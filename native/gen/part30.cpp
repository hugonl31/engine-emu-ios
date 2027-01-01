#include "game.hpp"
// lug 14889
Value f138(Value P15_9506, double x_9507, double r4_9508, double w_9509, Value small11_9510) { Globals& G = *now_; 
(void)({ const Value t1809 = P15_9506; ({ const Value t1810[] = {Value(x_9507), Value(r4_9508), Value(w_9509)}; invoke(t1809, NM(150), SITE(824), t1810, uint32_t(3)); }); });
Value d_9511 = ({ const Value t1811[] = {Value((x_9507 - (w_9509 / 2.0))), Value(0.0), Value((x_9507 + (w_9509 / 2.0))), Value((2.0 * r4_9508)), Value((w_9509 * 0.22))}; call(G.bx3_445, undefined, t1811, uint32_t(5)); });
(void)({ const Value t1812 = P15_9506; ({ const Value t1813[] = {d_9511, TX(154)}; invoke(t1812, NM(129), SITE(825), t1813, uint32_t(2)); }); });
double n3_9512 = (truthy(small11_9510) ? 9.0 : 11.0);
{ double i_9513 = 0.0;
for (; (i_9513 < n3_9512); (i_9513 = (i_9513 + 1.0))) {
{
Value y_9514 = ({ const Value t1815[] = {Value(4.0), Value(((2.0 * r4_9508) - 8.0)), Value((i_9513 / (n3_9512 - 1.0)))}; call(G.I_443, undefined, t1815, uint32_t(3)); }); double k_9515 = (std::cos((((num(y_9514) / r4_9508) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t1816 = P15_9506; ({ const Value t1817[] = {glue({TX(89), Value(((x_9507 - (w_9509 / 2.0)) + 1.0)), TX(1), ({ const Value t1818[] = {Value((num(y_9514) - (k_9515 * 0.2)))}; call(G.N2_442, undefined, t1818, uint32_t(1)); }), TX(69), Value((x_9507 - 1.0)), TX(1), ({ const Value t1819[] = {add(y_9514, Value(k_9515))}; call(G.N2_442, undefined, t1819, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1816, NM(128), SITE(826), t1817, uint32_t(4)); }); });
(void)({ const Value t1820 = P15_9506; ({ const Value t1821[] = {glue({TX(89), Value(((x_9507 + (w_9509 / 2.0)) - 1.0)), TX(1), ({ const Value t1822[] = {Value(((num(y_9514) - (k_9515 * 0.2)) + 3.0))}; call(G.N2_442, undefined, t1822, uint32_t(1)); }), TX(69), Value((x_9507 + 1.0)), TX(1), ({ const Value t1823[] = {add(add(y_9514, Value(k_9515)), Value(3.0))}; call(G.N2_442, undefined, t1823, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1820, NM(128), SITE(827), t1821, uint32_t(4)); }); });
}
} }
(void)({ const Value t1824 = P15_9506; ({ const Value t1825[] = {d_9511, Value(0.0), Value((2.0 * r4_9508)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1824, NM(135), SITE(828), t1825, uint32_t(4)); }); });
return undefined;
}
// bow 23413
Value f238(Value p_10310, Value a2_10311, Value b_10312) { 
double t_10313 = (4.0 * std::atan(num(get(b_10312, NM(129), SITE(1618))))); double d_10314 = ({ double t3274 = ({ Value t3272 = get(b_10312, NM(7), SITE(1619)); (num(t3272) - num(get(a2_10311, NM(7), SITE(1620)))); }); Jhypot(t3274, ({ Value t3273 = get(b_10312, NM(8), SITE(1621)); (num(t3273) - num(get(a2_10311, NM(8), SITE(1622)))); })); }); double R6_10315 = ((d_10314 / 2.0) / std::sin((t_10313 / 2.0))); double h4_10316 = ((({ double t3277 = ({ Value t3275 = get(b_10312, NM(8), SITE(1623)); (num(t3275) - num(get(a2_10311, NM(8), SITE(1624)))); }); std::atan2(t3277, ({ Value t3276 = get(b_10312, NM(7), SITE(1625)); (num(t3276) - num(get(a2_10311, NM(7), SITE(1626)))); })); }) + (M_PI / 2.0)) - (t_10313 / 2.0)); Value x_10317 = add(get(a2_10311, NM(7), SITE(1627)), Value((R6_10315 * std::cos(h4_10316)))); Value y_10318 = add(get(a2_10311, NM(8), SITE(1628)), Value((R6_10315 * std::sin(h4_10316)))); double s2_10319 = ({ double t3278 = (num(get(a2_10311, NM(8), SITE(1629))) - num(y_10318)); std::atan2(t3278, (num(get(a2_10311, NM(7), SITE(1630))) - num(x_10317))); });
(void)({ const Value t3279 = p_10310; ({ const Value t3280[] = {x_10317, y_10318, Value(std::fabs(R6_10315)), Value(s2_10319), Value((s2_10319 + t_10313)), Value((t_10313 < 0.0))}; invoke(t3279, NM(275), SITE(1631), t3280, uint32_t(6)); }); });
return undefined;
}
// parts4 23892
Value f282(Value i_10661) { Globals& G = *now_; 
if (truthy(element(G.cache_706, i_10661))) {
return element(G.cache_706, i_10661);
}
Value d_10662 = element(G.D_685, i_10661); Value a2_10663 = element(G.ART2_708, i_10661); Value ax2_10664 = get(a2_10663, NM(236), SITE(1980)); Value voids_10665 = construct(global(NM(274), SITE(1981)), nullptr, uint32_t(0)); Value c2_10667 = made(SHAPE(41), {voids_10665}); Value V5_10668 = ({ const Value t3879[] = {i_10661, d_10662}; call(G.ventsOf_670, undefined, t3879, uint32_t(2)); }); Value E2_10669 = f224(i_10661, d_10662);
for (Keys t3880(get(E2_10669, NM(143), SITE(1982))); t3880.next();) { Value k_10673 = t3880.now();
(void)({ Value t3885 = get(V5_10668, NM(143), SITE(1986)); ({ const Value t3884 = ({ const Value t3881[] = {({ Arr* t3882 = array(2); spread(t3882, ({ const Value t3883 = element(get(V5_10668, NM(143), SITE(1983)), k_10673); truthy(t3883) ? t3883 : Value(array()); })); spread(t3882, element(get(E2_10669, NM(143), SITE(1984)), k_10673)); Value{t3882}; })}; construct(global(NM(306), SITE(1985)), t3881, uint32_t(1)); }); put(t3885, k_10673, t3884); t3884; }); });
}
(void)({ const Value t3888 = ({ const Value t3886 = get(E2_10669, NM(63), SITE(1987)); ({ const Value t3887[] = {Value(function(w284, "", 1, {ax2_10664}, 2))}; invoke(t3886, NM(16), SITE(1988), t3887, uint32_t(1)); }); }); set(c2_10667, NM(63), t3888, SITE(1989)); t3888; });
(void)({ const Value t3889 = get(E2_10669, NM(308), SITE(1990)); set(c2_10667, NM(308), t3889, SITE(1991)); t3889; });
(void)({ const Value t3890 = ({ const Value t3895 = listed({({ const Value t3894[] = {get(d_10662, NM(312), SITE(1994)), get(get(V5_10668, NM(143), SITE(1995)), NM(312), SITE(1996))}; call(G.without_671, undefined, t3894, uint32_t(2)); }), get(d_10662, NM(323), SITE(1997))}); ({ const Value t3896[] = {Value(function(w285, "", 1, {ax2_10664}, 2))}; invoke(t3895, NM(16), SITE(1998), t3896, uint32_t(1)); }); }); const Value t3891 = listOf(t3890); ({ const Value t3892 = element(t3891, 0.0); set(c2_10667, NM(354), t3892, SITE(1992)); t3892; }); ({ const Value t3893 = element(t3891, 1.0); set(c2_10667, NM(355), t3893, SITE(1993)); t3893; }); t3890; });
if (truthy(lengthOf(get(V5_10668, NM(117), SITE(1999)), SITE(2000)))) {
(void)({ const Value t3899 = ({ const Value t3897 = get(V5_10668, NM(117), SITE(2001)); ({ const Value t3898[] = {Value(function(w288, "", 1, {ax2_10664}, 2))}; invoke(t3897, NM(16), SITE(2002), t3898, uint32_t(1)); }); }); set(c2_10667, NM(356), t3899, SITE(2003)); t3899; });
}
(void)({ const Value t3901 = ({ const Value t3900[] = {get(d_10662, NM(143), SITE(2004)), ax2_10664, voids_10665}; call(G.make2_690, undefined, t3900, uint32_t(3)); }); set(c2_10667, NM(143), t3901, SITE(2005)); t3901; });
for (Walk t3902(listed({TX(272), TX(273), TX(274), TX(275), TX(276), TX(277), TX(278), TX(279), TX(280), TX(281), TX(282), TX(283), TX(284), TX(285), TX(286), TX(287), TX(116), TX(70), TX(288), TX(149), TX(289), TX(290), TX(59), TX(291), TX(292), TX(293), TX(294)})); t3902.next();) { Value k_10690 = t3902.now();
(void)({ const Value t3904 = f283((truthy(element(get(V5_10668, NM(143), SITE(2007)), k_10690)) ? ({ const Value t3903[] = {element(d_10662, k_10690), element(get(V5_10668, NM(143), SITE(2006)), k_10690)}; call(G.without_671, undefined, t3903, uint32_t(2)); }) : element(d_10662, k_10690)), ax2_10664); put(c2_10667, k_10690, t3904); t3904; });
}
Value K2_10670 = ({ const Value t3905[] = {i_10661}; call(G.kindsOf_600, undefined, t3905, uint32_t(1)); }); Value S44_10671 = ({ const Value t3906 = made(SHAPE(42), {Value(array()), Value(array()), Value(array())}); set(c2_10667, NM(233), t3906, SITE(2008)); t3906; });
for (Walk t3907(listed({listed({TX(276), TX(295)}), listed({TX(274), TX(72)}), listed({TX(275), TX(74)})})); t3907.next();) { const Value t3908 = listOf(t3907.now()); Value k_10691 = element(t3908, 0.0); Value z_10692 = element(t3908, 1.0);
{
Value real3_10693 = Value(array());
(void)({ const Value t3916 = ({ const Value t3914 = ({ const Value t3912 = ({ const Value t3909 = Value(array()); ({ const Value t3910[] = {({ const Value t3911 = element(d_10662, k_10691); truthy(t3911) ? t3911 : Value(array()); })}; invoke(t3909, NM(358), SITE(2009), t3910, uint32_t(1)); }); }); ({ const Value t3913[] = {Value(function(w291, "", 1, {}, 2))}; invoke(t3912, NM(206), SITE(2010), t3913, uint32_t(1)); }); }); ({ const Value t3915[] = {Value(function(w292, "", 1, {}, 2))}; invoke(t3914, NM(70), SITE(2011), t3915, uint32_t(1)); }); }); ({ const Value t3917[] = {Value(function(w293, "", 2, {V5_10668, k_10691, K2_10670, z_10692, d_10662, real3_10693, ax2_10664, S44_10671}, 2))}; invoke(t3916, NM(21), SITE(2012), t3917, uint32_t(1)); }); });
(void)({ const Value t3918 = (truthy(lengthOf(real3_10693, SITE(2013))) ? f283(real3_10693, ax2_10664) : null); put(S44_10671, k_10691, t3918); t3918; });
}
}
{
Value F6_10703 = ({ const Value t3919[] = {i_10661}; call(G.formsOf_607, undefined, t3919, uint32_t(1)); });
(void)({ const Value t3924 = ({ const Value t3922 = ({ const Value t3920 = F6_10703; ({ const Value t3921[] = {Value(function(w298, "", 1, {}, 2))}; invoke(t3920, NM(70), SITE(2014), t3921, uint32_t(1)); }); }); ({ const Value t3923[] = {Value(function(w299, "", 1, {ax2_10664}, 2))}; invoke(t3922, NM(16), SITE(2015), t3923, uint32_t(1)); }); }); set(S44_10671, NM(234), t3924, SITE(2016)); t3924; });
(void)({ const Value t3925 = (truthy(lengthOf(f295(TX(296), F6_10703), SITE(2017))) ? f283(f295(TX(296), F6_10703), ax2_10664) : null); set(S44_10671, NM(359), t3925, SITE(2018)); t3925; });
(void)({ const Value t3926 = (truthy(lengthOf(f295(TX(297), F6_10703), SITE(2019))) ? f283(f295(TX(297), F6_10703), ax2_10664) : null); set(S44_10671, NM(360), t3926, SITE(2020)); t3926; });
}
if (truthy(get(d_10662, NM(311), SITE(2021)))) {
{
(void)({ const Value t3927 = f185(get(d_10662, NM(311), SITE(2022))); set(c2_10667, NM(361), t3927, SITE(2023)); t3927; });
(void)({ const Value t3929 = ({ const Value t3928[] = {get(c2_10667, NM(361), SITE(2024))}; call(G.lines_646, undefined, t3928, uint32_t(1)); }); set(c2_10667, NM(311), t3929, SITE(2025)); t3929; });
}
}
if (truthy(get(d_10662, NM(362), SITE(2026)))) {
{
(void)({ const Value t3930 = f185(get(d_10662, NM(362), SITE(2027))); set(c2_10667, NM(361), t3930, SITE(2028)); t3930; });
(void)({ const Value t3932 = ({ const Value t3931[] = {get(c2_10667, NM(361), SITE(2029))}; call(G.lines_646, undefined, t3931, uint32_t(1)); }); set(c2_10667, NM(363), t3932, SITE(2030)); t3932; });
}
}
for (Walk t3933(listed({TX(298), TX(299), TX(300), TX(301), TX(302), TX(303)})); t3933.next();) { Value k_10711 = t3933.now();
(void)({ const Value t3935 = ({ const Value t3934[] = {element(d_10662, k_10711), ax2_10664}; call(G.kitOf2_693, undefined, t3934, uint32_t(2)); }); put(c2_10667, k_10711, t3935); t3935; });
}
if (truthy(element(G.MOTOR_692, i_10661))) {
{
const Value t3936 = listOf(element(G.MOTOR_692, i_10661)); Value a3_10712 = element(t3936, 0.0); Value b_10713 = element(t3936, 1.0); Value e_10714 = element(t3936, 2.0); Value f3_10715 = element(t3936, 3.0);
for (Walk t3937(listed({TX(298), TX(299), TX(300)})); t3937.next();) { Value k_10716 = t3937.now();
for (Walk t3938(({ const Value t3939 = element(c2_10667, k_10716); truthy(t3939) ? t3939 : Value(array()); })); t3938.next();) { Value q2_10717 = t3938.now();
(void)({ const bool t3940 = ((((!equal(get(q2_10717, NM(364), SITE(2031)), TX(304)) && less(element(get(q2_10717, NM(365), SITE(2032)), 0.0), a3_10712, 3)) && less(element(get(q2_10717, NM(365), SITE(2033)), 1.0), b_10713, 3)) && less(element(get(q2_10717, NM(365), SITE(2034)), 2.0), e_10714, 2)) && less(element(get(q2_10717, NM(365), SITE(2035)), 3.0), f3_10715, 2)); set(q2_10717, NM(366), Value(t3940), SITE(2036)); t3940; });
}
}
}
}
(void)({ const Value t3943 = ({ const Value t3941 = ax2_10664; ({ const Value t3942[] = {Value(function(w300, "", 1, {}, 2))}; invoke(t3941, NM(16), SITE(2037), t3942, uint32_t(1)); }); }); set(c2_10667, NM(367), t3943, SITE(2038)); t3943; });
return ({ const Value t3944 = c2_10667; put(G.cache_706, i_10661, t3944); t3944; });
}
// put7 24072
Value f304(Value q2_10794, Value f3_10795, Value w_10796, Value al_10797, Value base11_10747, Value ctx_10719, Value P15_10736, Value grey2_10758, Value edge7_10752, Value ink2_10738, double u_10745) { Globals& G = *now_; 
if (!truthy(q2_10794)) {
return undefined;
}
if (truthy(f3_10795)) {
{
(void)({ const Value t4324 = base11_10747; set(ctx_10719, NM(30), t4324, SITE(2410)); t4324; });
(void)({ const Value t4325 = f3_10795; set(ctx_10719, NM(27), t4325, SITE(2411)); t4325; });
(void)({ const Value t4326 = ctx_10719; ({ const Value t4327[] = {q2_10794}; invoke(t4326, NM(204), SITE(2412), t4327, uint32_t(1)); }); });
}
}
if (truthy(w_10796)) {
{
(void)f303(w_10796, al_10797, u_10745, ctx_10719, base11_10747);
(void)({ const Value t4328 = (truthy(P15_10736) ? (((equal(q2_10794, G.hat_696) || equal(q2_10794, G.visor_697)) || equal(q2_10794, G.peak_698)) ? grey2_10758 : edge7_10752) : ink2_10738); set(ctx_10719, NM(289), t4328, SITE(2413)); t4328; });
(void)({ const Value t4329 = ctx_10719; ({ const Value t4330[] = {q2_10794}; invoke(t4329, NM(291), SITE(2414), t4330, uint32_t(1)); }); });
}
}
return undefined;
}
// ring7 24489
Value f332(double r0_10937, double r12_10938, Value f3_10939, Value ctx_10719) { Globals& G = *now_; 
(void)({ const Value t4908 = ctx_10719; invoke(t4908, NM(119), SITE(2887), nullptr, uint32_t(0)); });
(void)({ const Value t4909 = ctx_10719; ({ const Value t4910[] = {Value(0.0), Value(0.0), Value(r12_10938), Value(0.0), Value(G.TAU6_678)}; invoke(t4909, NM(275), SITE(2888), t4910, uint32_t(5)); }); });
if (truthy(r0_10937)) {
{
(void)({ const Value t4911 = ctx_10719; ({ const Value t4912[] = {Value(r0_10937), Value(0.0)}; invoke(t4911, NM(326), SITE(2889), t4912, uint32_t(2)); }); });
(void)({ const Value t4913 = ctx_10719; ({ const Value t4914[] = {Value(0.0), Value(0.0), Value(r0_10937), Value(0.0), Value(G.TAU6_678), Value(true)}; invoke(t4913, NM(275), SITE(2890), t4914, uint32_t(6)); }); });
}
}
(void)({ const Value t4915 = f3_10939; set(ctx_10719, NM(27), t4915, SITE(2891)); t4915; });
(void)({ const Value t4916 = ctx_10719; ({ const Value t4917[] = {TX(194)}; invoke(t4916, NM(204), SITE(2892), t4917, uint32_t(1)); }); });
return undefined;
}
// disc2 24917
Value f347(double R6_11047, Value S44_11048, Value ctx_10719, double turn8_11042, Value tone3_10737) { Globals& G = *now_; 
(void)({ const Value t5386 = ctx_10719; invoke(t5386, NM(35), SITE(3218), nullptr, uint32_t(0)); });
(void)({ const Value t5387 = ctx_10719; ({ const Value t5388[] = {Value(turn8_11042)}; invoke(t5387, NM(279), SITE(3219), t5388, uint32_t(1)); }); });
Value g_11049 = ({ const Value t5389 = ctx_10719; ({ const Value t5390[] = {Value(0.0), Value(R6_11047), Value(0.0), Value((-R6_11047))}; invoke(t5389, NM(301), SITE(3220), t5390, uint32_t(4)); }); });
(void)({ const Value t5391 = S44_11048; ({ const Value t5392[] = {Value(function(w348, "", 2, {g_11049, S44_11048, tone3_10737}, 2))}; invoke(t5391, NM(21), SITE(3221), t5392, uint32_t(1)); }); });
(void)({ const Value t5393 = ctx_10719; invoke(t5393, NM(119), SITE(3222), nullptr, uint32_t(0)); });
(void)({ const Value t5394 = ctx_10719; ({ const Value t5395[] = {Value(0.0), Value(0.0), Value(R6_11047), Value(0.0), Value(G.TAU6_678)}; invoke(t5394, NM(275), SITE(3223), t5395, uint32_t(5)); }); });
(void)({ const Value t5396 = g_11049; set(ctx_10719, NM(27), t5396, SITE(3224)); t5396; });
(void)({ const Value t5397 = ctx_10719; invoke(t5397, NM(204), SITE(3225), nullptr, uint32_t(0)); });
(void)({ const Value t5398 = ctx_10719; invoke(t5398, NM(291), SITE(3226), nullptr, uint32_t(0)); });
(void)({ const Value t5399 = ctx_10719; invoke(t5399, NM(40), SITE(3227), nullptr, uint32_t(0)); });
return undefined;
}
// function 25264
Value w361(const Call& c) { (void)c;     Value t_11119 = c[0]; 
return ({ const Value t5707 = regex(TX(466), ""); ({ const Value t5708[] = {t_11119}; invoke(t5707, NM(72), SITE(3442), t5708, uint32_t(1)); }); });
}
// function 39271
Value w440(const Call& c) { (void)c;     Value a2_11684 = c[0]; Value b_11685 = c[1]; 
return Value(({ const double t6472 = ({ Value t6470 = element(a2_11684, 0.0); (num(t6470) - num(element(b_11685, 0.0))); }); truthy(t6472) ? t6472 : ({ Value t6471 = element(a2_11684, 1.0); (num(t6471) - num(element(b_11685, 1.0))); }); }));
}
// function 39409
Value w450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value soft9_11718 = c.fn->held_()[0]; const Value add11_11733 = c.fn->held_()[1];  Value t_11734 = c[0]; Value q2_11735 = c[1]; 
if ((less(t_11734, Value(1.0), 3) && (equal(q2_11735, TX(534)) || less(element(({ const Value t6526[] = {q2_11735}; call(G.colourOf_1143, undefined, t6526, uint32_t(1)); }), 1.0), Value(0.02), 0)))) {
(void)({ const Value t6527 = soft9_11718; ({ const Value t6528[] = {self}; invoke(t6527, NM(307), SITE(4099), t6528, uint32_t(1)); }); });
}
(void)({ const Value t6529 = add11_11733; ({ const Value t6530[] = {self, t_11734, q2_11735}; invoke(t6529, NM(516), SITE(4100), t6530, uint32_t(3)); }); });
return undefined;
}
// path4 40344
Value f529(Value c2_12331, Value P15_12353) { 
(void)({ const Value t7692 = c2_12331; invoke(t7692, NM(119), SITE(4844), nullptr, uint32_t(0)); });
(void)({ const Value t7693 = P15_12353; ({ const Value t7694[] = {Value(function(w530, "", 2, {c2_12331}, 2))}; invoke(t7693, NM(21), SITE(4845), t7694, uint32_t(1)); }); });
{ Value i_12392 = lengthOf(P15_12353, SITE(4846));
for (; truthy(({ const double t7696 = num(i_12392); i_12392 = Value((t7696 - 1.0)); t7696; })); ) {
(void)({ const Value t7697 = c2_12331; ({ const Value t7698[] = {element(element(P15_12353, i_12392), 0.0), element(element(P15_12353, i_12392), 1.0)}; invoke(t7697, NM(276), SITE(4847), t7698, uint32_t(2)); }); });
} }
(void)({ const Value t7699 = c2_12331; invoke(t7699, NM(277), SITE(4848), nullptr, uint32_t(0)); });
return undefined;
}
// function 40915
Value w542(const Call& c) { (void)c;   const Value c2_12494 = c.fn->held_()[0];  const Value t7916 = listOf(c[0]); Value x_12519 = element(t7916, 0.0); Value y_12520 = element(t7916, 1.0); Value e_12521 = c[1]; 
return ({ const Value t7917 = c2_12494; const Value t7918 = element(t7917, (truthy(e_12521) ? TX(257) : TX(258))); ({ const Value t7919[] = {x_12519, y_12520}; call(t7918, t7917, t7919, uint32_t(2)); }); });
}
// function 46434
Value w635(const Call& c) { (void)c;     Value v_13240 = c[0]; 
return Value((num(v_13240) * 0.78));
}
// grade 48662
Value f681(double m3_13519, Value H7_13523, Value X_13517, Value G22_13524) { 
{ double i_13595 = 0.0;
for (; (i_13595 < m3_13519); (i_13595 = (i_13595 + 1.0))) {
(void)({ double t10457 = i_13595; ({ const double t10456 = ({ double t10455 = ({ Value t10453 = element(H7_13523, (i_13595 + 1.0)); (num(t10453) - num(element(H7_13523, i_13595))); }); (t10455 / ({ Value t10454 = element(X_13517, (i_13595 + 1.0)); (num(t10454) - num(element(X_13517, i_13595))); })); }); put(G22_13524, Value(t10457), Value(t10456)); t10456; }); });
} }
return undefined;
}
// placeName 48561
Value f745(Value r4_13868, Value type_13869, Box* NAMES14_13435) { 
return (truthy(({ Value t10746; t10746 = ({ const Value t10747 = get(NAMES14_13435->v, NM(760), SITE(6703)); if (t10747.none()) goto L10745; element(t10747, type_13869); }); L10745: t10746; })) ? ({ Value t10737 = add(({ const Value t10733 = r4_13868; ({ const Value t10734[] = {element(element(get(NAMES14_13435->v, NM(760), SITE(6693)), type_13869), 0.0)}; invoke(t10733, NM(267), SITE(6694), t10734, uint32_t(1)); }); }), TX(67)); add(t10737, ({ const Value t10735 = r4_13868; ({ const Value t10736[] = {element(element(get(NAMES14_13435->v, NM(760), SITE(6695)), type_13869), 1.0)}; invoke(t10735, NM(267), SITE(6696), t10736, uint32_t(1)); }); })); }) : ({ Value t10744 = ({ const Value t10738 = r4_13868; ({ const Value t10739[] = {get(NAMES14_13435->v, NM(60), SITE(6697))}; invoke(t10738, NM(267), SITE(6698), t10739, uint32_t(1)); }); }); add(t10744, ({ const Value t10740 = r4_13868; ({ const Value t10741[] = {({ const Value t10743 = element(get(NAMES14_13435->v, NM(129), SITE(6699)), type_13869); truthy(t10743) ? t10743 : ({ Value t10742 = get(NAMES14_13435->v, NM(129), SITE(6700)); element(t10742, get(NAMES14_13435->v, NM(715), SITE(6701))); }); })}; invoke(t10740, NM(267), SITE(6702), t10741, uint32_t(1)); }); })); }));
}
// function 49243
Value w831(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14156 = c.fn->held_()[0];  Value i_14170 = c[0]; 
return Value(less(({ Value t11078 = get(i_14170, NM(103), SITE(6971)); add(t11078, get(G.FUEL_1487, NM(776), SITE(6972))); }), a2_14156, 1));
}
// postsIn 51162
Value f887(Value w_14727, double k_14728) { Globals& G = *now_; 
Value m3_14729 = ({ const Value t12396 = w_14727; Value t12395 = get(t12396, NM(843), SITE(8035)); if (!truthy(t12395)) { t12395 = construct(global(NM(679), SITE(8037)), nullptr, uint32_t(0)); set(t12396, NM(843), t12395, SITE(8036)); } t12395; });
Value l_14730 = ({ const Value t12397 = m3_14729; ({ const Value t12398[] = {Value(k_14728)}; invoke(t12397, NM(75), SITE(8038), t12398, uint32_t(1)); }); });
if (truthy(l_14730)) {
return l_14730;
}
if (less(get(m3_14729, NM(111), SITE(8039)), Value(900.0), 1)) {
(void)({ const Value t12399 = m3_14729; invoke(t12399, NM(530), SITE(8040), nullptr, uint32_t(0)); });
}
(void)(l_14730 = Value(array()));
{ Value a2_14731 = Value(0.0);
for (; less(a2_14731, Value(100.0), 0); ) {
{
Value X_14732 = add(Value((k_14728 * 100.0)), a2_14731); Value kind3_14733 = ({ const Value t12401[] = {w_14727, add(X_14732, Value(5.0))}; call(G.postKind_1652, undefined, t12401, uint32_t(2)); }); Value e_14734 = (equal(kind3_14733, TX(305)) ? Value(0.0) : f884(w_14727, add(X_14732, Value(5.0)), kind3_14733));
if (!truthy(e_14734)) {
{
(void)(a2_14731 = add(a2_14731, Value(10.0)));
continue;
}
}
Value at19_14735 = add(X_14732, Value((Jmin(num(e_14734), 50.0) / 2.0)));
(void)(a2_14731 = add(a2_14731, e_14734));
if ((less(at19_14735, Value(((k_14728 * 100.0) + 100.0)), 3) || ((equal(kind3_14733, TX(25)) && !truthy(get(({ Value t12404 = get(get(w_14727, NM(104), SITE(8041)), NM(675), SITE(8042)); element(t12404, element(({ const Value t12402 = w_14727; ({ const Value t12403[] = {at19_14735}; invoke(t12402, NM(684), SITE(8043), t12403, uint32_t(1)); }); }), 0.0)); }), NM(699), SITE(8044)))) && less(({ const Value t12405[] = {get(w_14727, NM(492), SITE(8045)), Value(623.0), Value((num(at19_14735) / 260.0))}; call(G.noise_269, undefined, t12405, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_14733, TX(761))) {
(void)({ const Value t12406 = l_14730; ({ const Value t12407[] = {made(SHAPE(149), {at19_14735, kind3_14733, Value((less(get(({ const Value t12408 = w_14727; ({ const Value t12409[] = {at19_14735, Value(12.0)}; invoke(t12408, NM(81), SITE(8046), t12409, uint32_t(2)); }); }), NM(747), SITE(8047)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t12406, NM(2), SITE(8048), t12407, uint32_t(1)); }); });
} else {
(void)({ const Value t12410 = l_14730; ({ const Value t12411[] = {made(SHAPE(149), {at19_14735, kind3_14733, Value(0.0), Value(false)})}; invoke(t12410, NM(2), SITE(8049), t12411, uint32_t(1)); }); });
}
}
} }
if (truthy(get(w_14727, NM(680), SITE(8050)))) {
{
Value own9_14736 = l_14730;
(void)(l_14730 = ({ const Value t12412 = own9_14736; ({ const Value t12413[] = {Value(function(w888, "", 1, {}, 2))}; invoke(t12412, NM(70), SITE(8051), t12413, uint32_t(1)); }); }));
Value n3_14737 = lengthOf(l_14730, SITE(8052)); Value b_14738 = Value(array());
(void)({ const Value t12414[] = {w_14727, Value(k_14728), b_14738}; call(G.boards3_1657, undefined, t12414, uint32_t(3)); });
{ double i_14740 = 0.0;
for (; less(Value(i_14740), n3_14737, 0); (i_14740 = (i_14740 + 1.0))) {
{
Value q2_14741 = f885(w_14727, get(({ Value t12416 = l_14730; element(t12416, i_14740); }), NM(477), SITE(8053))); Value kind3_14742 = get(({ Value t12417 = l_14730; element(t12417, i_14740); }), NM(83), SITE(8054));
if (truthy(({ const Value t12419 = ({ const Value t12418 = q2_14741; !truthy(t12418) ? t12418 : Value(less(get(q2_14741, NM(61), SITE(8055)), Value(400.0), 0)); }); !truthy(t12419) ? t12419 : Value(!equal(kind3_14742, TX(25))); }))) {
{
Value e_14743 = (less(Value((i_14740 + 1.0)), n3_14737, 0) ? get(({ Value t12420 = l_14730; element(t12420, (i_14740 + 1.0)); }), NM(477), SITE(8056)) : Value(((k_14728 * 100.0) + 100.0))); double g_14744 = (less(get(q2_14741, NM(61), SITE(8057)), Value(200.0), 0) ? 12.0 : 20.0); double d_14745 = ({ double t12423 = (num(e_14743) - num(get(({ Value t12421 = l_14730; element(t12421, i_14740); }), NM(477), SITE(8058)))); (t12423 / Jmax(1.0, Jround(((num(e_14743) - num(get(({ Value t12422 = l_14730; element(t12422, i_14740); }), NM(477), SITE(8059)))) / g_14744)))); });
{ Value X_14746 = add(get(({ Value t12425 = l_14730; element(t12425, i_14740); }), NM(477), SITE(8060)), Value(d_14745));
for (; ({ Value t12426 = X_14746; less(t12426, Value((num(e_14743) - 1.0)), 0); }); (void)(X_14746 = add(X_14746, Value(d_14745)))) {
(void)({ const Value t12427 = l_14730; ({ const Value t12428[] = {made(SHAPE(149), {X_14746, kind3_14742, Value(0.0), Value(false)})}; invoke(t12427, NM(2), SITE(8061), t12428, uint32_t(1)); }); });
} }
}
}
}
} }
(void)(l_14730 = ({ Arr* t12429 = array(2); spread(t12429, ({ const Value t12430 = l_14730; ({ const Value t12431[] = {Value(function(w889, "", 1, {b_14738}, 2))}; invoke(t12430, NM(206), SITE(8062), t12431, uint32_t(1)); }); })); spread(t12429, b_14738); Value{t12429}; }));
}
}
(void)({ const Value t12432 = m3_14729; ({ const Value t12433[] = {Value(k_14728), l_14730}; invoke(t12432, NM(76), SITE(8063), t12433, uint32_t(2)); }); });
return l_14730;
}
// hat 57550
Value w1028(const Call& c) { (void)c;   const Value area6_15330 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value o_15333 = c.fn->held_()[4];   
return ({ const Value t14134[] = {listed({listed({Value((num(x_15335) - 0.1)), add(y_15336, Value(0.02))}), listed({add(x_15335, Value(0.16)), add(y_15336, Value(0.02))}), listed({add(x_15335, Value(0.1)), Value((num(y_15336) - 0.1))}), listed({Value((num(x_15335) - 0.04)), Value((num(y_15336) - 0.1))})}), ({ const Value t14135[] = {({ const Value t14136 = get(o_15333, NM(512), SITE(9139)); truthy(t14136) ? t14136 : TX(821); })}; call(tint4_15327, undefined, t14135, uint32_t(1)); })}; call(area6_15330, undefined, t14134, uint32_t(2)); });
}
// drum 57628
Value w1048(const Call& c) { (void)c;   const Value area6_15330 = c.fn->held_()[0]; const Value tint4_15327 = c.fn->held_()[1];   
return ({ const Value t14246[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t14247[] = {TX(522)}; call(tint4_15327, undefined, t14247, uint32_t(1)); })}; call(area6_15330, undefined, t14246, uint32_t(2)); });
}
// iguana 60038
Value f1131(Value c2_16089_p, Value x_16090, Value y_16091, Value m0_16092, Value o_16093) { Globals& G = *now_; Box* c2_16089 = box(c2_16089_p); 
(void)call(G.iguanaReady_1941, undefined, nullptr, uint32_t(0));
Value K2_16094 = f1113(c2_16089->v, x_16090, y_16091, m0_16092, o_16093); const Value t17091 = K2_16094; needObject(t17091); Value id_16095 = get(t17091, NM(80), SITE(10825)); Value T6_16096 = get(t17091, NM(790), SITE(10826)); Value base11_16097 = get(t17091, NM(481), SITE(10827)); Value near15_16098 = get(t17091, NM(450), SITE(10828)); Value fine2_16099 = get(t17091, NM(285), SITE(10829)); Value close3_16100 = get(t17091, NM(1049), SITE(10830)); Value al_16101 = get(t17091, NM(265), SITE(10831)); Value eat_16102 = get(t17091, NM(990), SITE(10832)); bool go4_16103 = ({ Value t17092 = get(o_16093, NM(496), SITE(10833)); !equal(t17092, ({ 0.0; undefined; })); }); double ph_16104 = (go4_16103 ? ({ Value t17093 = get(o_16093, NM(496), SITE(10834)); (num(t17093) / G.TAU18_1915); }) : 0.0); Value bob_16105 = (truthy(({ const Value t17096 = ({ const Value t17095 = near15_16098; !truthy(t17095) ? t17095 : Value(!go4_16103); }); !truthy(t17096) ? t17096 : Value(!truthy(eat_16102)); })) ? ({ const Value t17094[] = {T6_16096, id_16095, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_1903, undefined, t17094, uint32_t(8)); }) : Value(0.0)); double flap_16106 = ({ double t17097 = (0.35 + (0.65 * num(bob_16105))); (t17097 * (1.0 - (0.8 * num(eat_16102)))); }); Value dark5_16107 = ({ const Value t17098[] = {base11_16097, TX(1039), Value(0.55)}; call(G.blend3_1878, undefined, t17098, uint32_t(3)); }); Value pale2_16108 = ({ const Value t17099[] = {base11_16097, TX(1040), Value(0.45)}; call(G.blend3_1878, undefined, t17099, uint32_t(3)); }); double up6_16109 = (go4_16103 ? (0.012 * num(({ const Value t17100[] = {({ const Value t17101[] = {Value((ph_16104 * G.TAU18_1915))}; call(G.sin5_1916, undefined, t17101, uint32_t(1)); })}; call(G.abs4_1920, undefined, t17100, uint32_t(1)); }))) : 0.0);

(void)f1132(1.0, go4_16103, ph_16104, c2_16089, fine2_16099, K2_16094, base11_16097);
if (truthy(up6_16109)) {
(void)({ const Value t17102 = c2_16089->v; ({ const Value t17103[] = {Value(0.0), Value(up6_16109)}; invoke(t17102, NM(187), SITE(10835), t17103, uint32_t(2)); }); });
}
Value N8_16111 = listed({({ const Value t17104[] = {Value(0.245), Value(0.275), eat_16102}; call(G.mix3_265, undefined, t17104, uint32_t(3)); }), ({ const Value t17105[] = {Value(0.262), Value(0.175), eat_16102}; call(G.mix3_265, undefined, t17105, uint32_t(3)); })}); double turn8_16112 = ({ double t17111 = ({ double t17108 = (0.1 - (0.5 * num(eat_16102))); (t17108 + ({ double t17107 = (0.16 * num(bob_16105)); (t17107 * num(({ const Value t17106[] = {Value((num(T6_16096) * 7.5))}; call(G.sin5_1916, undefined, t17106, uint32_t(1)); }))); })); }); (t17111 - (truthy(eat_16102) ? (0.08 * num(({ const Value t17109[] = {({ const Value t17110[] = {Value((num(T6_16096) * 5.0))}; call(G.sin5_1916, undefined, t17110, uint32_t(1)); })}; call(G.abs4_1920, undefined, t17109, uint32_t(1)); }))) : 0.0)); });
Box* A3_16113 = box(al_16101);

(void)({ Value t17112 = add(TX(74), get(K2_16094, NM(49), SITE(10836))); Value t17113 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f1134(t17112, t17113, Value(function(w1136, "", 0, {fine2_16099, Value(reinterpret_cast<uint64_t>(A3_16113), 0), K2_16094, Value(reinterpret_cast<uint64_t>(c2_16089), 0), base11_16097, close3_16100}, 2)), c2_16089, base11_16097, fine2_16099, near15_16098, close3_16100, al_16101, A3_16113, K2_16094); });
Value chin_16116 = f1137(0.135, (-0.036), N8_16111, turn8_16112); Value thr_16117 = f1137((-0.02), (-0.05), N8_16111, turn8_16112);
(void)({ const Value t17114 = c2_16089->v; invoke(t17114, NM(119), SITE(10837), nullptr, uint32_t(0)); });
(void)({ Value t17116 = c2_16089->v; Value t17117 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t17115[] = {Value(0.225), Value(0.17), eat_16102}; call(G.mix3_265, undefined, t17115, uint32_t(3)); })}), f1137((-0.005), 0.0, N8_16111, turn8_16112)}); f1060(t17116, t17117, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t17118 = K2_16094; ({ const Value t17119[] = {base11_16097}; invoke(t17118, NM(204), SITE(10838), t17119, uint32_t(1)); }); });
(void)({ const Value t17120 = c2_16089->v; invoke(t17120, NM(119), SITE(10839), nullptr, uint32_t(0)); });
(void)({ const Value t17121 = c2_16089->v; ({ const Value t17122[] = {element(chin_16116, 0.0), element(chin_16116, 1.0)}; invoke(t17121, NM(326), SITE(10840), t17122, uint32_t(2)); }); });
(void)({ const Value t17123 = c2_16089->v; ({ const Value t17124[] = {add(element(chin_16116, 0.0), Value(0.01)), ({ const Value t17125[] = {Value(0.03), Value(((num(element(chin_16116, 1.0)) - 0.06) - (0.05 * flap_16106)))}; call(G.max5_1918, undefined, t17125, uint32_t(2)); }), Value((num(element(chin_16116, 0.0)) - 0.045)), ({ const Value t17126[] = {Value(0.012), Value(((num(element(chin_16116, 1.0)) - 0.075) - (0.085 * flap_16106)))}; call(G.max5_1918, undefined, t17126, uint32_t(2)); })}; invoke(t17123, NM(327), SITE(10841), t17124, uint32_t(4)); }); });
(void)({ const Value t17127 = c2_16089->v; ({ const Value t17128[] = {Value((num(element(thr_16117, 0.0)) - 0.01)), ({ const Value t17129[] = {Value(0.02), Value(((num(element(thr_16117, 1.0)) - 0.05) - (0.05 * flap_16106)))}; call(G.max5_1918, undefined, t17129, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t17127, NM(327), SITE(10842), t17128, uint32_t(4)); }); });
(void)({ const Value t17130 = c2_16089->v; ({ const Value t17131[] = {element(thr_16117, 0.0), add(element(thr_16117, 1.0), Value(0.02))}; invoke(t17130, NM(276), SITE(10843), t17131, uint32_t(2)); }); });
(void)({ const Value t17132 = c2_16089->v; invoke(t17132, NM(277), SITE(10844), nullptr, uint32_t(0)); });
(void)({ const Value t17133 = K2_16094; invoke(t17133, NM(48), SITE(10845), nullptr, uint32_t(0)); });
(void)({ const Value t17134 = K2_16094; ({ const Value t17135[] = {({ const Value t17136[] = {base11_16097, TX(1041), Value(0.3)}; call(G.blend3_1878, undefined, t17136, uint32_t(3)); })}; invoke(t17134, NM(204), SITE(10846), t17135, uint32_t(1)); }); });
if (truthy(near15_16098)) {
{
(void)({ const Value t17137 = c2_16089->v; invoke(t17137, NM(119), SITE(10847), nullptr, uint32_t(0)); });
for (Walk t17138(listed({Value(0.2), Value(0.42), Value(0.64)})); t17138.next();) { Value k_16147 = t17138.now();
{
double X_16148 = ({ Value t17139 = add(element(chin_16116, 0.0), Value(0.004)); (num(t17139) - (0.02 * num(k_16147))); }); double Y_16149 = ({ Value t17140 = element(chin_16116, 1.0); (num(t17140) - ((0.09 + (0.1 * flap_16106)) * num(k_16147))); });
(void)({ const Value t17141 = c2_16089->v; ({ const Value t17142[] = {Value(X_16148), Value(Y_16149)}; invoke(t17141, NM(326), SITE(10848), t17142, uint32_t(2)); }); });
(void)({ const Value t17143 = c2_16089->v; ({ const Value t17144[] = {Value((X_16148 + 0.02)), Value((Y_16149 - 0.012))}; invoke(t17143, NM(276), SITE(10849), t17144, uint32_t(2)); }); });
(void)({ const Value t17145 = c2_16089->v; ({ const Value t17146[] = {Value((X_16148 - 0.003)), Value((Y_16149 - 0.02))}; invoke(t17145, NM(276), SITE(10850), t17146, uint32_t(2)); }); });
}
}
(void)({ const Value t17147 = K2_16094; ({ const Value t17148[] = {({ const Value t17149[] = {base11_16097, TX(1042), Value(0.4)}; call(G.blend3_1878, undefined, t17149, uint32_t(3)); })}; invoke(t17147, NM(204), SITE(10851), t17148, uint32_t(1)); }); });
}
}
if (truthy(fine2_16099)) {
{
Value a2_16150 = f1137(0.035, 0.08, N8_16111, turn8_16112); Value b_16151 = listed({Value(0.14), Value(0.296)}); double n3_16152 = 8.0;
(void)({ const Value t17150 = c2_16089->v; invoke(t17150, NM(119), SITE(10852), nullptr, uint32_t(0)); });
{ double i_16153 = 0.0;
for (; (i_16153 <= n3_16152); (i_16153 = (i_16153 + 1.0))) {
{
double u_16154 = (i_16153 / n3_16152); Value X_16155 = ({ const Value t17152[] = {element(a2_16150, 0.0), element(b_16151, 0.0), Value(u_16154)}; call(G.mix3_265, undefined, t17152, uint32_t(3)); }); Value Y_16156 = ({ Value t17155 = ({ const Value t17153[] = {element(a2_16150, 1.0), element(b_16151, 1.0), Value(u_16154)}; call(G.mix3_265, undefined, t17153, uint32_t(3)); }); add(t17155, Value((0.012 * num(({ const Value t17154[] = {Value((u_16154 * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t17154, uint32_t(1)); }))))); }); double h4_16157 = (0.034 + (0.03 * u_16154));
(void)({ const Value t17156 = c2_16089->v; ({ const Value t17157[] = {add(X_16155, Value(0.012)), Value((num(Y_16156) - 0.012))}; invoke(t17156, NM(326), SITE(10853), t17157, uint32_t(2)); }); });
(void)({ const Value t17158 = c2_16089->v; ({ const Value t17159[] = {add(X_16155, Value(0.002)), add(Y_16156, Value((h4_16157 * 0.6))), Value((num(X_16155) - (h4_16157 * 0.6))), add(Y_16156, Value(h4_16157))}; invoke(t17158, NM(327), SITE(10854), t17159, uint32_t(4)); }); });
(void)({ const Value t17160 = c2_16089->v; ({ const Value t17161[] = {Value((num(X_16155) - 0.012)), add(Y_16156, Value((h4_16157 * 0.3))), Value((num(X_16155) - 0.012)), Value((num(Y_16156) - 0.012))}; invoke(t17160, NM(327), SITE(10855), t17161, uint32_t(4)); }); });
}
} }
(void)({ const Value t17162 = K2_16094; ({ const Value t17163[] = {({ const Value t17164[] = {base11_16097, TX(1043), Value(0.5)}; call(G.blend3_1878, undefined, t17164, uint32_t(3)); })}; invoke(t17162, NM(204), SITE(10856), t17163, uint32_t(1)); }); });
}
}
(void)({ const Value t17165 = c2_16089->v; invoke(t17165, NM(35), SITE(10857), nullptr, uint32_t(0)); });
(void)({ const Value t17166 = c2_16089->v; ({ const Value t17167[] = {element(N8_16111, 0.0), element(N8_16111, 1.0)}; invoke(t17166, NM(187), SITE(10858), t17167, uint32_t(2)); }); });
(void)({ const Value t17168 = c2_16089->v; ({ const Value t17169[] = {Value(turn8_16112)}; invoke(t17168, NM(279), SITE(10859), t17169, uint32_t(1)); }); });
if (truthy(fine2_16099)) {
{
(void)({ Value t17171 = c2_16089->v; ({ const double t17170 = (num(al_16101) * num(get(K2_16094, NM(452), SITE(10860)))); set(t17171, NM(30), Value(t17170), SITE(10861)); t17170; }); });
(void)({ Value t17173 = c2_16089->v; ({ const Value t17172 = get(K2_16094, NM(49), SITE(10862)); set(t17173, NM(289), t17172, SITE(10863)); t17172; }); });
(void)({ Value t17175 = c2_16089->v; ({ const double t17174 = (num(get(K2_16094, NM(1048), SITE(10864))) * 2.0); set(t17175, NM(290), Value(t17174), SITE(10865)); t17174; }); });
(void)({ const Value t17176 = c2_16089->v; ({ const Value t17177[] = {get(G.IG_1940, NM(140), SITE(10866))}; invoke(t17176, NM(291), SITE(10867), t17177, uint32_t(1)); }); });
(void)({ const Value t17178 = al_16101; set(c2_16089->v, NM(30), t17178, SITE(10868)); t17178; });
}
}
Value hc_16118 = ({ const Value t17179[] = {base11_16097, TX(1044), Value(0.12)}; call(G.blend3_1878, undefined, t17179, uint32_t(3)); });
(void)({ const Value t17180 = hc_16118; set(c2_16089->v, NM(27), t17180, SITE(10869)); t17180; });
(void)({ const Value t17181 = c2_16089->v; ({ const Value t17182[] = {get(G.IG_1940, NM(140), SITE(10870))}; invoke(t17181, NM(204), SITE(10871), t17182, uint32_t(1)); }); });
(void)({ const Value t17183 = c2_16089->v; invoke(t17183, NM(119), SITE(10872), nullptr, uint32_t(0)); });
(void)({ const Value t17184 = c2_16089->v; ({ const Value t17185[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU18_1915)}; invoke(t17184, NM(324), SITE(10873), t17185, uint32_t(7)); }); });
(void)({ const Value t17186 = K2_16094; ({ const Value t17187[] = {base11_16097}; invoke(t17186, NM(204), SITE(10874), t17187, uint32_t(1)); }); });
if (truthy(near15_16098)) {
{
(void)({ const Value t17188 = c2_16089->v; invoke(t17188, NM(119), SITE(10875), nullptr, uint32_t(0)); });
(void)({ const Value t17189[] = {c2_16089->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace3_1925, undefined, t17189, uint32_t(2)); });
(void)({ const Value t17190 = K2_16094; ({ const Value t17191[] = {({ const Value t17192[] = {hc_16118, TX(1045), Value(0.16)}; call(G.blend3_1878, undefined, t17192, uint32_t(3)); })}; invoke(t17190, NM(204), SITE(10876), t17191, uint32_t(1)); }); });
(void)({ const Value t17193 = c2_16089->v; invoke(t17193, NM(119), SITE(10877), nullptr, uint32_t(0)); });
(void)({ const Value t17194 = c2_16089->v; ({ const Value t17195[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU18_1915)}; invoke(t17194, NM(275), SITE(10878), t17195, uint32_t(5)); }); });
(void)({ const Value t17196 = K2_16094; ({ const Value t17197[] = {pale2_16108}; invoke(t17196, NM(204), SITE(10879), t17197, uint32_t(1)); }); });
(void)({ const Value t17198 = K2_16094; ({ const Value t17199[] = {TX(1046), get(K2_16094, NM(1048), SITE(10880))}; invoke(t17198, NM(451), SITE(10881), t17199, uint32_t(2)); }); });
(void)({ const Value t17200 = c2_16089->v; invoke(t17200, NM(119), SITE(10882), nullptr, uint32_t(0)); });
(void)({ const Value t17201 = c2_16089->v; ({ const Value t17202[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU18_1915)}; invoke(t17201, NM(324), SITE(10883), t17202, uint32_t(7)); }); });
(void)({ const Value t17203 = K2_16094; ({ const Value t17204[] = {dark5_16107}; invoke(t17203, NM(204), SITE(10884), t17204, uint32_t(1)); }); });
(void)({ const Value t17205 = c2_16089->v; invoke(t17205, NM(119), SITE(10885), nullptr, uint32_t(0)); });
(void)({ const Value t17206 = c2_16089->v; ({ const Value t17207[] = {Value(0.205), Value(((-0.006) - (truthy(eat_16102) ? (0.004 * num(({ const Value t17208[] = {Value((num(T6_16096) * 9.0))}; call(G.sin5_1916, undefined, t17208, uint32_t(1)); }))) : 0.0)))}; invoke(t17206, NM(326), SITE(10886), t17207, uint32_t(2)); }); });
(void)({ const Value t17209 = c2_16089->v; ({ const Value t17210[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t17209, NM(327), SITE(10887), t17210, uint32_t(4)); }); });
(void)({ const Value t17211 = K2_16094; ({ const Value t17212[] = {TX(1047), Value(0.006)}; invoke(t17211, NM(451), SITE(10888), t17212, uint32_t(2)); }); });
(void)({ const Value t17213 = c2_16089->v; invoke(t17213, NM(119), SITE(10889), nullptr, uint32_t(0)); });
(void)({ const Value t17214 = c2_16089->v; ({ const Value t17215[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU18_1915)}; invoke(t17214, NM(275), SITE(10890), t17215, uint32_t(5)); }); });
(void)({ const Value t17216 = K2_16094; ({ const Value t17217[] = {TX(1048)}; invoke(t17216, NM(204), SITE(10891), t17217, uint32_t(1)); }); });
(void)({ const Value t17218 = c2_16089->v; invoke(t17218, NM(119), SITE(10892), nullptr, uint32_t(0)); });
(void)({ const Value t17219 = c2_16089->v; ({ const Value t17220[] = {Value(0.09), Value(0.058)}; invoke(t17219, NM(326), SITE(10893), t17220, uint32_t(2)); }); });
(void)({ const Value t17221 = c2_16089->v; ({ const Value t17222[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t17221, NM(327), SITE(10894), t17222, uint32_t(4)); }); });
(void)({ const Value t17223 = K2_16094; ({ const Value t17224[] = {dark5_16107, Value(0.008)}; invoke(t17223, NM(451), SITE(10895), t17224, uint32_t(2)); }); });
}
}
(void)({ const Value t17225 = K2_16094; ({ const Value t17226[] = {Value(0.114), Value(0.04), Value(0.0125), TX(1049)}; invoke(t17225, NM(287), SITE(10896), t17226, uint32_t(4)); }); });
(void)({ const Value t17227 = c2_16089->v; invoke(t17227, NM(40), SITE(10897), nullptr, uint32_t(0)); });
if (truthy(up6_16109)) {
(void)({ const Value t17228 = c2_16089->v; ({ const Value t17229[] = {Value(0.0), Value((-up6_16109))}; invoke(t17228, NM(187), SITE(10898), t17229, uint32_t(2)); }); });
}
(void)f1132(0.0, go4_16103, ph_16104, c2_16089, fine2_16099, K2_16094, base11_16097);
if (truthy(fine2_16099)) {
{
(void)({ const Value t17230 = c2_16089->v; invoke(t17230, NM(119), SITE(10899), nullptr, uint32_t(0)); });
(void)({ Value t17231 = c2_16089->v; Value t17232 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f1060(t17231, t17232, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t17233 = c2_16089->v; invoke(t17233, NM(40), SITE(10900), nullptr, uint32_t(0)); });
return undefined;
}
Value w1131(const Call& c) { (void)c;  return Value(f1131(c[0], c[1], c[2], c[3], c[4])); }
// function 61097
Value w1161(const Call& c) { Globals& G = *now_; (void)c;   const Value i_16381 = c.fn->held_()[0]; const Value side8_16392 = c.fn->held_()[1];  Value X_16394 = c[0]; 
return Value((({ double t18004 = ((num(X_16394) - num(get(i_16381, NM(103), SITE(11408)))) * num(side8_16392)); less(Value(t18004), add(get(G.STOP_1480, NM(428), SITE(11409)), Value(2.0)), 1); }) && ({ Value t18006 = ({ const Value t18005[] = {Value((num(X_16394) - num(get(i_16381, NM(103), SITE(11410)))))}; call(G.abs5_1992, undefined, t18005, uint32_t(1)); }); less(t18006, add(get(G.STOP_1480, NM(123), SITE(11411)), Value(30.0)), 0); })));
}
// function 61384
Value w1172(const Call& c) { (void)c;     Value u_16491 = c[0]; 
return Value(!equal(get(u_16491, NM(152), SITE(11561)), TX(1088)));
}
// glow 62604
Value w1251(const Call& c) { (void)c;   const Value css12_16950 = c.fn->held_()[0]; const Value L5_16952 = c.fn->held_()[1];  Value t19296 = c[0]; if (t19296.undef()) t19296 = Value(1.0); Value al_16965 = t19296; 
return ({ const Value t19297[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_16952, NM(65), SITE(12256))))) * num(al_16965)))}; call(css12_16950, undefined, t19297, uint32_t(2)); });
}
// function 64212
Value w1396(const Call& c) { (void)c;     Value b_17482 = c[0]; 
return Value(({ const double t21207 = (-1.0); set(b_17482, NM(370), Value(t21207), SITE(13402)); t21207; }));
}
// function 64663
static Sleeper g1471(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17633 = c[0]; 
Value l_17634 = ({ const Value t22134[] = {S44_17633, Value(function(w1472, "", 1, {}, 2)), Value(4.0), TX(13), Value(0.8)}; call(G.group2_2133, undefined, t22134, uint32_t(5)); }); Value d_17635 = ({ const Value t22135 = S44_17633; ({ const Value t22136[] = {({ Obj* t22137 = object(2); copyInto(t22137, ({ const Value t22138 = S44_17633; ({ const Value t22139[] = {TX(1119)}; invoke(t22138, NM(425), SITE(14069), t22139, uint32_t(1)); }); })); t22137->put(NM(460), TX(1160)); Value{t22137}; }), TX(9)}; invoke(t22135, NM(1129), SITE(14070), t22136, uint32_t(2)); }); });
(void)({ const Value t22140 = TX(1105); set(d_17635, NM(84), t22140, SITE(14071)); t22140; });
(void)(co_await Each{({ const Value t22141 = S44_17633; ({ Arr* t22142 = array(2); t22142->push(({ const Value t22143 = d_17635; ({ const Value t22144[] = {add(get(S44_17633, NM(7), SITE(14072)), Value(2.6)), get(S44_17633, NM(493), SITE(14073))}; invoke(t22143, NM(1127), SITE(14074), t22144, uint32_t(2)); }); })); spread(t22142, ({ const Value t22145 = l_17634; ({ const Value t22146[] = {Value(function(w1473, "", 2, {S44_17633}, 2))}; invoke(t22145, NM(16), SITE(14075), t22146, uint32_t(1)); }); })); const Value t22142r = invoke(t22141, NM(292), SITE(14076), t22142->a, uint32_t(t22142->n)); keep(t22142); t22142r; }); })});
Value t_17636 = ({ const Value t22147 = S44_17633; ({ const Value t22148[] = {TX(1497), get(d_17635, NM(7), SITE(14077)), add(get(d_17635, NM(493), SITE(14078)), Value(0.05))}; invoke(t22147, NM(411), SITE(14079), t22148, uint32_t(3)); }); });
(void)({ const double t22149 = (-1.0); set(d_17635, NM(370), Value(t22149), SITE(14080)); t22149; });
(void)({ const Value t22151 = ({ const Value t22150 = TX(1105); set(d_17635, NM(361), t22150, SITE(14081)); t22150; }); set(d_17635, NM(723), t22151, SITE(14082)); t22151; });
Value o_17637 = ({ const Value t22152 = S44_17633; ({ const Value t22153[] = {TX(1316), d_17635, Value((-12.0))}; invoke(t22152, NM(1144), SITE(14083), t22153, uint32_t(3)); }); });
{ Box* i_17641 = box(Value(0.0));
for (bool t22154 = false;; t22154 = true) { if (t22154) { i_17641 = box(i_17641->v); (i_17641->v = Value((num(i_17641->v) + 1.0)));
 } if (!less(i_17641->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t22155 = S44_17633; ({ Arr* t22156 = array(1); spread(t22156, ({ const Value t22157 = l_17634; ({ const Value t22158[] = {Value(function(w1474, "", 1, {Value(reinterpret_cast<uint64_t>(i_17641), 0)}, 2))}; invoke(t22157, NM(16), SITE(14084), t22158, uint32_t(1)); }); })); const Value t22156r = invoke(t22155, NM(292), SITE(14085), t22156->a, uint32_t(t22156->n)); keep(t22156); t22156r; }); })});
} }
(void)call(o_17637, undefined, nullptr, uint32_t(0));
(void)({ const double t22159 = 0.0; set(d_17635, NM(723), Value(t22159), SITE(14086)); t22159; });
(void)({ const Value t22160 = TX(500); set(d_17635, NM(361), t22160, SITE(14087)); t22160; });
(void)({ const bool t22161 = true; set(t_17636, NM(1135), Value(t22161), SITE(14088)); t22161; });
(void)({ const Value t22162 = S44_17633; ({ const Value t22163[] = {TX(1236), Value((-16.0)), element(l_17634, 1.0)}; invoke(t22162, NM(1113), SITE(14089), t22163, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22164 = S44_17633; ({ Arr* t22165 = array(1); spread(t22165, ({ const Value t22166 = l_17634; ({ const Value t22167[] = {Value(function(w1475, "", 1, {}, 2))}; invoke(t22166, NM(16), SITE(14090), t22167, uint32_t(1)); }); })); const Value t22165r = invoke(t22164, NM(292), SITE(14091), t22165->a, uint32_t(t22165->n)); keep(t22165); t22165r; }); })});
(void)(co_await Each{({ const Value t22168 = S44_17633; ({ Arr* t22169 = array(2); t22169->push(({ const Value t22170 = d_17635; ({ const Value t22171[] = {Value(1.0)}; invoke(t22170, NM(143), SITE(14092), t22171, uint32_t(1)); }); })); spread(t22169, ({ const Value t22172 = l_17634; ({ const Value t22173[] = {Value(function(w1476, "", 1, {}, 2))}; invoke(t22172, NM(16), SITE(14093), t22173, uint32_t(1)); }); })); const Value t22169r = invoke(t22168, NM(292), SITE(14094), t22169->a, uint32_t(t22169->n)); keep(t22169); t22169r; }); })});
co_return undefined;
}
Value w1471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65403
Value w1574(const Call& c) { (void)c;   const Value S44_17868 = c.fn->held_()[0];  Value i_17873 = c[0]; 
return ({ const Value t23858 = S44_17868; ({ const Value t23859[] = {TX(1588), null, made(SHAPE(274), {Value(({ double t23860 = (num(element(get(S44_17868, NM(603), SITE(15202)), 0.0)) - 1.0); (t23860 - (num(i_17873) * 0.8)); })), Value((num(get(S44_17868, NM(493), SITE(15203))) - 0.06)), Value((truthy(i_17873) ? 0.75 : 1.0))})}; invoke(t23858, NM(1130), SITE(15204), t23859, uint32_t(3)); }); });
}
// function 65894
static Sleeper g1624(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_17985 = c.fn->held_()[0]; const Value S44_17973 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24857 = b_17985; ({ const Value t24858[] = {Value((num(element(get(S44_17973, NM(603), SITE(15902)), 0.0)) - 3.0)), get(b_17985, NM(493), SITE(15903)), made(SHAPE(270), {Value(4.0)})}; invoke(t24857, NM(1127), SITE(15904), t24858, uint32_t(3)); }); })});
(void)({ const bool t24859 = true; set(b_17985, NM(1135), Value(t24859), SITE(15905)); t24859; });
co_return undefined;
}
Value w1624(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1624(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66104
static Sleeper g1650(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18033 = c[0]; 
Value v_18034 = (co_await Each{({ const Value t25260 = S44_18033; ({ const Value t25261[] = {made(SHAPE(333), {TX(1561), TX(1614)})}; invoke(t25260, NM(1137), SITE(16204), t25261, uint32_t(1)); }); })});
if (!truthy(v_18034)) {
co_return undefined;
}
Value l_18035 = Value(array());
{ Box* i_18036 = box(Value(0.0));
for (bool t25262 = false;; t25262 = true) { if (t25262) { i_18036 = box(i_18036->v); (i_18036->v = Value((num(i_18036->v) + 1.0)));
 } if (!less(i_18036->v, Value(7.0), 0)) break;
{
Value a2_18037 = ({ const Value t25263 = S44_18033; ({ const Value t25264[] = {({ const Value t25265 = S44_18033; ({ const Value t25266[] = {({ const Value t25267 = S44_18033; ({ const Value t25268[] = {TX(1399), TX(1168), TX(1165), TX(1119), TX(1342), TX(1118)}; invoke(t25267, NM(1128), SITE(16205), t25268, uint32_t(6)); }); })}; invoke(t25265, NM(425), SITE(16206), t25266, uint32_t(1)); }); }), Value(({ Value t25269 = add(get(v_18034, NM(7), SITE(16207)), Value(0.1)); (num(t25269) - (num(i_18036->v) * 0.08)); })), get(v_18034, NM(271), SITE(16208))}; invoke(t25263, NM(716), SITE(16209), t25264, uint32_t(3)); }); });
(void)({ const Value t25270 = l_18035; ({ const Value t25271[] = {a2_18037}; invoke(t25270, NM(2), SITE(16210), t25271, uint32_t(1)); }); });
(void)({ const Value t25272 = S44_18033; ({ const Value t25273[] = {({ const Value t25274 = Value(function(w1651, "", 0, {a2_18037, v_18034, Value(reinterpret_cast<uint64_t>(i_18036), 0), S44_18033}, 0)); call(t25274, undefined, nullptr, uint32_t(0)); })}; invoke(t25272, NM(453), SITE(16211), t25273, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25275 = S44_18033; ({ const Value t25276[] = {Value(0.8)}; invoke(t25275, NM(1069), SITE(16212), t25276, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25277 = S44_18033; ({ const Value t25278[] = {TX(1412), Value((-14.0)), element(l_18035, 1.0)}; invoke(t25277, NM(1113), SITE(16213), t25278, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25279 = S44_18033; ({ const Value t25280[] = {Value(17.0)}; invoke(t25279, NM(1069), SITE(16214), t25280, uint32_t(1)); }); })});
for (Walk t25281(l_18035); t25281.next();) { Value a2_18038 = t25281.now();
(void)({ const Value t25282 = S44_18033; ({ const Value t25283[] = {({ const Value t25284 = Value(function(w1652, "", 0, {a2_18038, v_18034}, 0)); call(t25284, undefined, nullptr, uint32_t(0)); })}; invoke(t25282, NM(453), SITE(16215), t25283, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25285 = S44_18033; ({ const Value t25286[] = {Value(function(w1653, "", 0, {l_18035}, 2)), Value(20.0)}; invoke(t25285, NM(1142), SITE(16216), t25286, uint32_t(2)); }); })});
(void)({ const Value t25287 = v_18034; invoke(t25287, NM(1139), SITE(16217), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t25288 = S44_18033; ({ const Value t25289[] = {Value(1.2)}; invoke(t25288, NM(1069), SITE(16218), t25289, uint32_t(1)); }); })});
(void)({ const Value t25290 = v_18034; invoke(t25290, NM(1140), SITE(16219), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1650(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1650(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66196
Value w1667(const Call& c) { (void)c;     Value a2_18067 = c[0]; 
return ({ const Value t25487 = TX(286); set(a2_18067, NM(361), t25487, SITE(16348)); t25487; });
}
// trip2 66206
static Sleeper g1669(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18069 = c[0]; Value kind3_18070 = c[1]; 
Value me_18071 = get(S44_18069, NM(1062), SITE(16350)); Value z_18072 = ({ Value t25492 = get(me_18071, NM(493), SITE(16351)); add(t25492, Value((truthy(({ const Value t25490 = G.RIGHT_2138; ({ const Value t25491[] = {get(get(S44_18069, NM(219), SITE(16352)), NM(104), SITE(16353))}; invoke(t25490, NM(443), SITE(16354), t25491, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_18073 = add(get(me_18071, NM(7), SITE(16355)), Value(0.25));
(void)({ const Value t25493 = S44_18069; ({ const Value t25494[] = {TX(1580), Value((-13.0)), me_18071}; invoke(t25493, NM(1113), SITE(16356), t25494, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25495 = S44_18069; ({ const Value t25496[] = {Value(0.75)}; invoke(t25495, NM(1069), SITE(16357), t25496, uint32_t(1)); }); })});
Value a2_18074 = ({ const Value t25500 = ({ const Value t25497 = S44_18069; ({ const Value t25498[] = {({ Obj* t25499 = object(2); copyInto(t25499, G.DRIVER_2102); t25499->put(NM(83), TX(1083)); Value{t25499}; }), x_18073, z_18072}; invoke(t25497, NM(716), SITE(16358), t25498, uint32_t(3)); }); }); set(S44_18069, NM(60), t25500, SITE(16359)); t25500; });
(void)({ const double t25501 = 1.0; set(a2_18074, NM(370), Value(t25501), SITE(16360)); t25501; });
(void)({ const Value t25502 = S44_18069; ({ const Value t25503[] = {TX(1519), Value((-13.0)), me_18071, Value(0.7)}; invoke(t25502, NM(1113), SITE(16361), t25503, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25504 = S44_18069; ({ const Value t25505[] = {Value(1.0)}; invoke(t25504, NM(1069), SITE(16362), t25505, uint32_t(1)); }); })});
if (equal(kind3_18070, TX(1111))) {
{
(void)(co_await Each{({ const Value t25506 = a2_18074; ({ const Value t25507[] = {get(G.WC_2107, NM(1073), SITE(16363)), get(G.Z_2151, NM(621), SITE(16364))}; invoke(t25506, NM(1127), SITE(16365), t25507, uint32_t(2)); }); })});
(void)({ const Value t25508 = S44_18069; ({ const Value t25509[] = {TX(1580), Value((-22.0)), a2_18074}; invoke(t25508, NM(1113), SITE(16366), t25509, uint32_t(3)); }); });
(void)({ const bool t25510 = true; set(a2_18074, NM(1158), Value(t25510), SITE(16367)); t25510; });
(void)({ const Value t25511 = S44_18069; ({ const Value t25512[] = {TX(1617), Value((-24.0)), made(SHAPE(287), {get(G.WC_2107, NM(1073), SITE(16368)), Value(25.0)}), Value(9.0)}; invoke(t25511, NM(1113), SITE(16369), t25512, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25513 = S44_18069; ({ const Value t25514[] = {({ const Value t25515 = S44_18069; ({ const Value t25516[] = {Value(15.0), Value(26.0)}; invoke(t25515, NM(126), SITE(16370), t25516, uint32_t(2)); }); })}; invoke(t25513, NM(1069), SITE(16371), t25514, uint32_t(1)); }); })});
(void)({ const Value t25517 = S44_18069; ({ const Value t25518[] = {TX(1618), Value((-20.0)), a2_18074}; invoke(t25517, NM(1113), SITE(16372), t25518, uint32_t(3)); }); });
(void)({ const bool t25519 = false; set(a2_18074, NM(1158), Value(t25519), SITE(16373)); t25519; });
(void)(co_await Each{({ const Value t25520 = a2_18074; ({ const Value t25521[] = {TX(1133), Value(1.8), made(SHAPE(272), {Value((-1.0))})}; invoke(t25520, NM(1131), SITE(16374), t25521, uint32_t(3)); }); })});
}
} else {
{
Value T6_18075 = ({ const Value t25522 = get(S44_18069, NM(1083), SITE(16375)); ({ const Value t25523[] = {S44_18069, x_18073}; invoke(t25522, NM(1165), SITE(16376), t25523, uint32_t(2)); }); }); Value left_18076 = (truthy(T6_18075) ? Value(({ Value t25524 = get(a2_18074, NM(7), SITE(16377)); less(t25524, get(T6_18075, NM(7), SITE(16378)), 0); })) : Value(1.0)); Value X_18077 = (truthy(T6_18075) ? ({ Value t25525 = get(T6_18075, NM(7), SITE(16379)); add(t25525, Value((truthy(left_18076) ? (-G.SEAT2_2105) : G.SEAT2_2105))); }) : get(a2_18074, NM(7), SITE(16380))); Value back6_18078 = Value(function(w1670, "back6", 0, {S44_18069}, 2));
(void)(co_await Each{({ const Value t25526 = a2_18074; ({ const Value t25527[] = {X_18077, Value((G.TZ_2106 - 0.04)), made(SHAPE(334), {back6_18078})}; invoke(t25526, NM(1127), SITE(16381), t25527, uint32_t(3)); }); })});
if (!truthy(get(S44_18069, NM(158), SITE(16382)))) {
{
(void)({ const double t25528 = (truthy(left_18076) ? 1.0 : (-1.0)); set(a2_18074, NM(370), Value(t25528), SITE(16383)); t25528; });

(void)({ const Value t25530 = ({ const Value t25529 = (truthy(T6_18075) ? TX(1320) : TX(1079)); set(a2_18074, NM(361), t25529, SITE(16384)); t25529; }); set(a2_18074, NM(723), t25530, SITE(16385)); t25530; });
(void)({ const bool t25531 = true; set(S44_18069, NM(1166), Value(t25531), SITE(16386)); t25531; });
Value cup4_18080 = ({ const Value t25532 = S44_18069; ({ const Value t25533[] = {TX(1074), (truthy(T6_18075) ? ({ Value t25534 = get(T6_18075, NM(7), SITE(16387)); add(t25534, Value((truthy(left_18076) ? (-0.2) : 0.2))); }) : add(get(a2_18074, NM(7), SITE(16388)), Value(0.4))), Value((G.TZ_2106 - 0.06)), made(SHAPE(8), {Value((truthy(T6_18075) ? 0.77 : 0.0))})}; invoke(t25532, NM(411), SITE(16389), t25533, uint32_t(4)); }); });
if (truthy(T6_18075)) {
{
(void)(co_await Each{f1671(TX(1320), Value(3.0), undefined, S44_18069, a2_18074)});
while (!truthy(get(S44_18069, NM(158), SITE(16390)))) {
{
Value t_18085 = get(S44_18069, NM(174), SITE(16391)); Value L5_18086 = listed({TX(1320), TX(1320), TX(1463), TX(1463), TX(1619), TX(1464), TX(1320), (less(t_18085, Value(110.0), 1) ? TX(1465) : TX(1320)), (less(t_18085, Value(200.0), 1) ? TX(1465) : TX(1463))}); Value p_18087 = ({ const Value t25535 = S44_18069; ({ const Value t25536[] = {L5_18086}; invoke(t25535, NM(1128), SITE(16392), t25536, uint32_t(1)); }); });
(void)({ const bool t25537 = equal(p_18087, TX(1463)); set(cup4_18080, NM(1158), Value(t25537), SITE(16393)); t25537; });
(void)(co_await Each{({ Value t25542 = (equal(p_18087, TX(1465)) ? ({ const Value t25538 = S44_18069; ({ const Value t25539[] = {Value(18.0), Value(40.0)}; invoke(t25538, NM(126), SITE(16394), t25539, uint32_t(2)); }); }) : ({ const Value t25540 = S44_18069; ({ const Value t25541[] = {Value(5.0), Value(12.0)}; invoke(t25540, NM(126), SITE(16395), t25541, uint32_t(2)); }); })); f1671(p_18087, t25542, made(SHAPE(184), {(equal(p_18087, TX(1463)) ? TX(1074) : (equal(p_18087, TX(1619)) ? TX(1123) : (equal(p_18087, TX(1464)) ? TX(498) : ({ 0.0; undefined; })))), (equal(p_18087, TX(1619)) ? TX(1620) : ({ 0.0; undefined; }))}), S44_18069, a2_18074); })});
(void)({ const bool t25543 = false; set(cup4_18080, NM(1158), Value(t25543), SITE(16396)); t25543; });
}
}
}
} else {
while (!truthy(get(S44_18069, NM(158), SITE(16397)))) {
(void)(co_await Each{f1671(TX(1079), Value(8.0), undefined, S44_18069, a2_18074)});
}
}
(void)({ const bool t25544 = true; set(cup4_18080, NM(1135), Value(t25544), SITE(16398)); t25544; });
(void)({ const double t25545 = 0.0; set(a2_18074, NM(723), Value(t25545), SITE(16399)); t25545; });
(void)({ const Value t25546 = TX(500); set(a2_18074, NM(361), t25546, SITE(16400)); t25546; });
(void)({ const bool t25547 = false; set(S44_18069, NM(1166), Value(t25547), SITE(16401)); t25547; });
(void)(co_await Each{({ const Value t25548 = a2_18074; ({ const Value t25549[] = {TX(1178), Value(1.9)}; invoke(t25548, NM(1131), SITE(16402), t25549, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t25550 = true; set(S44_18069, NM(1167), Value(t25550), SITE(16403)); t25550; });
(void)(co_await Each{({ const Value t25551 = a2_18074; ({ const Value t25552[] = {x_18073, z_18072}; invoke(t25551, NM(1127), SITE(16404), t25552, uint32_t(2)); }); })});
(void)({ const double t25553 = 1.0; set(a2_18074, NM(370), Value(t25553), SITE(16405)); t25553; });
(void)({ const Value t25554 = S44_18069; ({ const Value t25555[] = {TX(1580), Value((-13.0)), me_18071}; invoke(t25554, NM(1113), SITE(16406), t25555, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25556 = S44_18069; ({ const Value t25557[] = {Value(0.8)}; invoke(t25556, NM(1069), SITE(16407), t25557, uint32_t(1)); }); })});
(void)({ const bool t25558 = true; set(a2_18074, NM(1135), Value(t25558), SITE(16408)); t25558; });
(void)({ const Value t25559 = S44_18069; ({ const Value t25560[] = {TX(1519), Value((-12.0)), me_18071, Value(0.15)}; invoke(t25559, NM(1113), SITE(16409), t25560, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25561 = S44_18069; ({ const Value t25562[] = {Value(0.5)}; invoke(t25561, NM(1069), SITE(16410), t25562, uint32_t(1)); }); })});
co_return undefined;
}
Value w1669(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1669(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66618
static Sleeper g1715(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_18205 = c.fn->held_()[0]; const Value p_18207 = c.fn->held_()[1];  
while (!truthy(get(a2_18205, NM(1135), SITE(16843)))) {
{
(void)({ const Value t26319 = ({ Value t26318 = get(a2_18205, NM(7), SITE(16844)); add(t26318, Value((num(get(a2_18205, NM(370), SITE(16845))) * 0.8))); }); set(p_18207, NM(7), t26319, SITE(16846)); t26319; });
(void)({ const Value t26320 = get(a2_18205, NM(370), SITE(16847)); set(p_18207, NM(370), t26320, SITE(16848)); t26320; });
(void)({ const Value t26321 = get(a2_18205, NM(1158), SITE(16849)); set(p_18207, NM(1158), t26321, SITE(16850)); t26321; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t26322 = true; set(p_18207, NM(1135), Value(t26322), SITE(16851)); t26322; });
co_return undefined;
}
Value w1715(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1715(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67179
Value w1771(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18391 = c[0]; Value i_18392 = c[1]; 
return ({ const Value t27479 = a2_18391; ({ const Value t27480[] = {Value(({ double t27481 = G.BOARD2_2110; (t27481 + (truthy(i_18392) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_2145}; invoke(t27479, NM(1127), SITE(17604), t27480, uint32_t(3)); }); });
}
// function 68831
Value w1830(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18606 = c[0]; 
return ({ const Value t28774 = a2_18606; ({ const Value t28775[] = {Value(1.0), G.slow3_2163}; invoke(t28774, NM(143), SITE(18443), t28775, uint32_t(2)); }); });
}
// function 68896
static Sleeper g1845(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18636 = c[0]; 
const Value t28939 = listOf(({ const Value t28938[] = {S44_18636, TX(1126), Value(2.0), TX(13), Value(1.7)}; call(G.group5_2164, undefined, t28938, uint32_t(5)); })); Value a2_18637 = element(t28939, 0.0); Value b_18638 = element(t28939, 1.0); Value c2_18639 = ({ const Value t28940 = S44_18636; ({ const Value t28941[] = {TX(1119), TX(13)}; invoke(t28940, NM(1129), SITE(18544), t28941, uint32_t(2)); }); }); Value g_18640 = ({ const Value t28942 = S44_18636; ({ const Value t28943[] = {TX(1771), Value((num(get(a2_18637, NM(7), SITE(18545))) - 0.85)), get(S44_18636, NM(493), SITE(18546)), made(SHAPE(8), {Value(0.5)})}; invoke(t28942, NM(411), SITE(18547), t28943, uint32_t(4)); }); });
(void)({ const Value t28947 = ({ const Value t28946 = ({ const Value t28945 = ({ const Value t28944 = TX(1375); set(b_18638, NM(361), t28944, SITE(18548)); t28944; }); set(a2_18637, NM(361), t28945, SITE(18549)); t28945; }); set(b_18638, NM(723), t28946, SITE(18550)); t28946; }); set(a2_18637, NM(723), t28947, SITE(18551)); t28947; });
(void)({ const Value t28948 = c2_18639; const Value t28950 = get(t28948, NM(7), SITE(18552)); const double t28951 = (num(t28950) - 5.0); set(t28948, NM(7), Value(t28951), SITE(18553)); t28951; });
Value tie_18641 = ({ const Value t28952 = S44_18636; ({ const Value t28953[] = {({ const Value t28954 = Value(function(w1846, "", 0, {g_18640, a2_18637, b_18638}, 0)); call(t28954, undefined, nullptr, uint32_t(0)); })}; invoke(t28952, NM(453), SITE(18554), t28953, uint32_t(1)); }); });
(void)({ tie_18641; undefined; });
(void)(co_await Each{({ const Value t28955 = S44_18636; ({ const Value t28956[] = {({ const Value t28957 = a2_18637; ({ const Value t28958[] = {add(get(S44_18636, NM(7), SITE(18555)), Value(0.85)), get(S44_18636, NM(493), SITE(18556)), made(SHAPE(292), {Value(0.6), Value(true)})}; invoke(t28957, NM(1127), SITE(18557), t28958, uint32_t(3)); }); }), ({ const Value t28959 = b_18638; ({ const Value t28960[] = {Value((num(get(S44_18636, NM(7), SITE(18558))) - 0.85)), get(S44_18636, NM(493), SITE(18559)), made(SHAPE(292), {Value(0.6), Value(true)})}; invoke(t28959, NM(1127), SITE(18560), t28960, uint32_t(3)); }); })}; invoke(t28955, NM(292), SITE(18561), t28956, uint32_t(2)); }); })});
(void)({ const double t28961 = 0.02; set(g_18640, NM(145), Value(t28961), SITE(18562)); t28961; });
(void)({ const double t28963 = ({ const double t28962 = 0.0; set(b_18638, NM(723), Value(t28962), SITE(18563)); t28962; }); set(a2_18637, NM(723), Value(t28963), SITE(18564)); t28963; });
(void)(co_await Each{({ const Value t28964 = S44_18636; ({ const Value t28965[] = {({ const Value t28966 = a2_18637; ({ const Value t28967[] = {TX(1507), Value(3.0)}; invoke(t28966, NM(1131), SITE(18565), t28967, uint32_t(2)); }); }), ({ const Value t28968 = b_18638; ({ const Value t28969[] = {TX(1129), Value(3.0)}; invoke(t28968, NM(1131), SITE(18566), t28969, uint32_t(2)); }); })}; invoke(t28964, NM(292), SITE(18567), t28965, uint32_t(2)); }); })});
(void)({ const Value t28970 = S44_18636; ({ const Value t28971[] = {({ const Value t28972 = c2_18639; ({ const Value t28973[] = {Value((num(get(S44_18636, NM(7), SITE(18568))) - 2.4)), get(S44_18636, NM(493), SITE(18569)), G.slow3_2163}; invoke(t28972, NM(1127), SITE(18570), t28973, uint32_t(3)); }); })}; invoke(t28970, NM(453), SITE(18571), t28971, uint32_t(1)); }); });
(void)({ const double t28974 = 1.0; set(g_18640, NM(66), Value(t28974), SITE(18572)); t28974; });
(void)({ const Value t28975 = S44_18636; ({ const Value t28976[] = {TX(1583), Value((-20.0)), g_18640}; invoke(t28975, NM(1113), SITE(18573), t28976, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28977 = S44_18636; ({ const Value t28978[] = {({ const Value t28979 = a2_18637; ({ const Value t28980[] = {TX(286), Value(1.6)}; invoke(t28979, NM(1131), SITE(18574), t28980, uint32_t(2)); }); }), ({ const Value t28981 = b_18638; ({ const Value t28982[] = {TX(286), Value(1.6)}; invoke(t28981, NM(1131), SITE(18575), t28982, uint32_t(2)); }); })}; invoke(t28977, NM(292), SITE(18576), t28978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28983 = c2_18639; ({ const Value t28984[] = {TX(925), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28983, NM(1131), SITE(18577), t28984, uint32_t(3)); }); })});
(void)({ const double t28985 = 0.0; set(g_18640, NM(66), Value(t28985), SITE(18578)); t28985; });
(void)({ const double t28986 = 0.5; set(g_18640, NM(145), Value(t28986), SITE(18579)); t28986; });
(void)({ const Value t28988 = ({ const Value t28987 = TX(1375); set(b_18638, NM(723), t28987, SITE(18580)); t28987; }); set(a2_18637, NM(723), t28988, SITE(18581)); t28988; });
(void)(co_await Each{({ const Value t28989 = S44_18636; ({ const Value t28990[] = {({ const Value t28991 = a2_18637; ({ const Value t28992[] = {add(element(get(S44_18636, NM(603), SITE(18582)), 1.0), Value(4.0)), get(S44_18636, NM(493), SITE(18583)), made(SHAPE(292), {Value(1.0), Value(true)})}; invoke(t28991, NM(1127), SITE(18584), t28992, uint32_t(3)); }); }), ({ const Value t28993 = b_18638; ({ const Value t28994[] = {add(element(get(S44_18636, NM(603), SITE(18585)), 1.0), Value(2.3)), get(S44_18636, NM(493), SITE(18586)), made(SHAPE(292), {Value(1.0), Value(true)})}; invoke(t28993, NM(1127), SITE(18587), t28994, uint32_t(3)); }); }), ({ const Value t28995 = Value(function(w1847, "", 0, {S44_18636, c2_18639}, 0)); call(t28995, undefined, nullptr, uint32_t(0)); })}; invoke(t28989, NM(292), SITE(18588), t28990, uint32_t(3)); }); })});
(void)({ const bool t28998 = ({ const bool t28997 = ({ const bool t28996 = true; set(b_18638, NM(1135), Value(t28996), SITE(18589)); t28996; }); set(a2_18637, NM(1135), Value(t28997), SITE(18590)); t28997; }); set(g_18640, NM(1135), Value(t28998), SITE(18591)); t28998; });
(void)(co_await Each{({ const Value t28999 = c2_18639; ({ const Value t29000[] = {Value(1.0), G.slow3_2163}; invoke(t28999, NM(143), SITE(18592), t29000, uint32_t(2)); }); })});
co_return undefined;
}
Value w1845(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1845(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68928
static Sleeper g1848(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18642 = c[0]; 
Value v_18643 = ({ const Value t29010 = S44_18642; ({ const Value t29011[] = {({ Obj* t29012 = object(4); copyInto(t29012, ({ const Value t29013 = S44_18642; ({ const Value t29014[] = {TX(1119)}; invoke(t29013, NM(425), SITE(18601), t29014, uint32_t(1)); }); })); t29012->put(NM(297), Value(0.0)); t29012->put(NM(506), Value(0.0)); t29012->put(NM(507), Value(0.0)); Value{t29012}; }), TX(9)}; invoke(t29010, NM(1129), SITE(18602), t29011, uint32_t(2)); }); });
(void)({ const double t29015 = 0.82; set(v_18643, NM(152), Value(t29015), SITE(18603)); t29015; });
(void)({ const double t29016 = 1.0; set(v_18643, NM(1176), Value(t29016), SITE(18604)); t29016; });
(void)(co_await Each{({ const Value t29017 = v_18643; ({ const Value t29018[] = {add(get(S44_18642, NM(7), SITE(18605)), Value(1.6)), get(S44_18642, NM(493), SITE(18606)), made(SHAPE(270), {Value(0.5)})}; invoke(t29017, NM(1127), SITE(18607), t29018, uint32_t(3)); }); })});
(void)({ const double t29019 = (-1.0); set(v_18643, NM(370), Value(t29019), SITE(18608)); t29019; });
Value a2_18644 = ({ const Value t29020 = S44_18642; ({ const Value t29021[] = {TX(1126), TX(13), Value(14.1)}; invoke(t29020, NM(1129), SITE(18609), t29021, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29022 = S44_18642; ({ const Value t29023[] = {({ const Value t29024 = v_18643; ({ const Value t29025[] = {TX(500), Value(9.0)}; invoke(t29024, NM(1131), SITE(18610), t29025, uint32_t(2)); }); }), ({ const Value t29026 = a2_18644; ({ const Value t29027[] = {Value((num(get(S44_18642, NM(7), SITE(18611))) - 3.0)), Value(14.1), G.slow3_2163}; invoke(t29026, NM(1127), SITE(18612), t29027, uint32_t(3)); }); })}; invoke(t29022, NM(292), SITE(18613), t29023, uint32_t(2)); }); })});
(void)({ const double t29028 = 1.0; set(a2_18644, NM(370), Value(t29028), SITE(18614)); t29028; });
(void)(co_await Each{({ const Value t29029 = a2_18644; ({ const Value t29030[] = {TX(1382), Value(1.6)}; invoke(t29029, NM(1131), SITE(18615), t29030, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29031 = S44_18642; ({ const Value t29032[] = {({ const Value t29033 = v_18643; ({ const Value t29034[] = {TX(286), Value(2.6)}; invoke(t29033, NM(1131), SITE(18616), t29034, uint32_t(2)); }); }), ({ const Value t29035 = a2_18644; ({ const Value t29036[] = {TX(499), Value(3.0)}; invoke(t29035, NM(1131), SITE(18617), t29036, uint32_t(2)); }); })}; invoke(t29031, NM(292), SITE(18618), t29032, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29037 = a2_18644; ({ const Value t29038[] = {TX(1413), Value(2.4)}; invoke(t29037, NM(1131), SITE(18619), t29038, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29039 = v_18643; ({ const Value t29040[] = {TX(1364), Value(2.2)}; invoke(t29039, NM(1131), SITE(18620), t29040, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29041 = a2_18644; ({ const Value t29042[] = {TX(1183), Value(4.0), made(SHAPE(276), {Value((-1.0)), TX(498)})}; invoke(t29041, NM(1131), SITE(18621), t29042, uint32_t(3)); }); })});
(void)({ const double t29043 = 1.0; set(v_18643, NM(370), Value(t29043), SITE(18622)); t29043; });
(void)(co_await Each{({ const Value t29044 = v_18643; ({ const Value t29045[] = {add(element(get(S44_18642, NM(603), SITE(18623)), 1.0), Value(3.0)), get(S44_18642, NM(493), SITE(18624)), made(SHAPE(270), {Value(0.9)})}; invoke(t29044, NM(1127), SITE(18625), t29045, uint32_t(3)); }); })});
(void)({ const bool t29046 = true; set(v_18643, NM(1135), Value(t29046), SITE(18626)); t29046; });
(void)(co_await Each{({ const Value t29047 = a2_18644; ({ const Value t29048[] = {TX(1129), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t29047, NM(1131), SITE(18627), t29048, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29049 = a2_18644; ({ const Value t29050[] = {TX(1442), Value(2.4)}; invoke(t29049, NM(1131), SITE(18628), t29050, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29051 = a2_18644; ({ const Value t29052[] = {TX(1237), Value(2.0)}; invoke(t29051, NM(1131), SITE(18629), t29052, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29053 = a2_18644; ({ const Value t29054[] = {Value((-1.0)), G.slow3_2163}; invoke(t29053, NM(143), SITE(18630), t29054, uint32_t(2)); }); })});
co_return undefined;
}
Value w1848(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1848(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 75439
Value w2012(const Call& c) { (void)c;   const Value stop2_20236 = c.fn->held_()[0];   
return ({ const Value t32498 = stop2_20236; invoke(t32498, NM(1330), SITE(21038), nullptr, uint32_t(0)); });
}
// pace 75493
Value f2023(Value world_20285, Value kind3_20286, Value t_20287) { Globals& G = *now_; 
if (!equal(kind3_20286, Value(4.0))) {
return ({ const Value t32563 = element(G.RATES_2369, kind3_20286); !t32563.none() ? t32563 : Value(1.0); });
}
double day17_20288 = std::floor((num(t_20287) / 24.0)); double h4_20289 = (num(t_20287) - (day17_20288 * 24.0)); Value m3_20290 = ({ const Value t32564 = G.SUNS_2370; ({ const Value t32565[] = {world_20285}; invoke(t32564, NM(75), SITE(21098), t32565, uint32_t(1)); }); }); const Value t32571 = listOf((equal(({ Value t32569; t32569 = ({ const Value t32570 = m3_20290; if (t32570.none()) goto L32568; get(t32570, NM(576), SITE(21100)); }); L32568: t32569; }), Value(day17_20288)) ? get(m3_20290, NM(117), SITE(21099)) : ({ const Value t32566 = Value(function(w2024, "", 1, {world_20285, Value(day17_20288)}, 2)); ({ const Value t32567[] = {f2018(world_20285, day17_20288, 2.0)}; call(t32566, undefined, t32567, uint32_t(1)); }); }))); Value a2_20291 = element(t32571, 0.0); Value b_20292 = element(t32571, 1.0);
if ((equal(a2_20291, null) || equal(b_20292, null))) {
return Value(72.0);
}
Value night11_20293 = add(Value((24.0 - num(b_20292))), a2_20291);
return Value(((less(Value(h4_20289), b_20292, 1) || less(Value(h4_20289), a2_20291, 0)) ? (num(night11_20293) * 6.0) : 30.0));
}
// cutface 78927
Value f2064(Value K2_20536, Value q2_20537, Value o_20538) { Globals& G = *now_; 
const Value t33211 = K2_20536; needObject(t33211); Value c2_20539 = get(t33211, NM(186), SITE(21418)); Value css12_20540 = get(t33211, NM(555), SITE(21419)); Value mixc18_20541 = get(t33211, NM(556), SITE(21420)); Value L5_20542 = get(t33211, NM(207), SITE(21421)); Value PX_20543 = get(t33211, NM(592), SITE(21422)); Value PY_20544 = get(t33211, NM(593), SITE(21423)); Value world_20545 = get(t33211, NM(500), SITE(21424)); Value frost_20546 = get(t33211, NM(584), SITE(21425)); Value white2_20547 = get(t33211, NM(613), SITE(21426)); const Value t33212 = o_20538; needObject(t33212); Value pts3_20548 = get(t33212, NM(616), SITE(21427)); Value z_20549 = get(t33212, NM(493), SITE(21428)); Value m3_20550 = get(t33212, NM(302), SITE(21429)); Value a2_20551 = get(t33212, NM(60), SITE(21430)); Value b_20552 = get(t33212, NM(129), SITE(21431)); Value top3_20553 = get(t33212, NM(13), SITE(21432)); Value col_20554 = get(t33212, NM(178), SITE(21433)); Value ground8_20555 = get(t33212, NM(640), SITE(21434)); Value sno_20556 = get(t33212, NM(1397), SITE(21435)); Value crisp_20557 = get(t33212, NM(1398), SITE(21436)); Value blur3_20558 = get(t33212, NM(1399), SITE(21437)); bool soil_20559 = ({ Value t33214 = ({ const Value t33213[] = {get(get(world_20545, NM(104), SITE(21438)), NM(80), SITE(21439)), get(q2_20537, NM(83), SITE(21440))}; call(G.soilOf2_2518, undefined, t33213, uint32_t(2)); }); !equal(t33214, ({ 0.0; undefined; })); }); Value sd_20560 = get(world_20545, NM(492), SITE(21441)); Value dip2_20562 = (soil_20559 ? Value(0.0) : get(q2_20537, NM(1058), SITE(21442))); double mid6_20563 = (num(({ Value t33215 = get(q2_20537, NM(60), SITE(21443)); add(t33215, get(q2_20537, NM(129), SITE(21444))); })) / 2.0); double day17_20564 = (0.3 + (0.7 * num(get(L5_20542, NM(576), SITE(21445))))); double high4_20565 = ((num(get(q2_20537, NM(227), SITE(21446))) * 1.35) + 0.4);
double yt_20566 = 1000000000.0; double yb_20567 = (-1000000000.0);
for (Walk t33216(pts3_20548); t33216.next();) { Value p_20577 = t33216.now();
{
(void)(yt_20566 = ({ double t33218 = yt_20566; Jmin(t33218, ({ Value t33217 = element(p_20577, 1.0); (num(t33217) - num(element(p_20577, 2.0))); })); }));
(void)(yb_20567 = ({ double t33219 = yb_20567; Jmax(t33219, num(element(p_20577, 1.0))); }));
}
}
Value x02_20568 = element(element(pts3_20548, 0.0), 0.0); Value x12_20569 = element(({ const Value t33220 = pts3_20548; ({ const Value t33221[] = {Value((-1.0))}; invoke(t33220, NM(81), SITE(21447), t33221, uint32_t(1)); }); }), 0.0);
{
Value g_20578 = ({ const Value t33222 = c2_20539; ({ const Value t33223[] = {Value(0.0), Value(yt_20566), Value(0.0), Value(yb_20567)}; invoke(t33222, NM(301), SITE(21448), t33223, uint32_t(4)); }); });
(void)({ const Value t33224 = g_20578; ({ const Value t33225[] = {Value(0.0), ({ const Value t33226[] = {({ const Value t33227[] = {col_20554, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc18_20541, undefined, t33227, uint32_t(3)); }), Value((0.55 * day17_20564))}; call(css12_20540, undefined, t33226, uint32_t(2)); })}; invoke(t33224, NM(45), SITE(21449), t33225, uint32_t(2)); }); });
(void)({ const Value t33228 = g_20578; ({ const Value t33229[] = {Value(0.45), ({ const Value t33230[] = {col_20554, Value(0.0)}; call(css12_20540, undefined, t33230, uint32_t(2)); })}; invoke(t33228, NM(45), SITE(21450), t33229, uint32_t(2)); }); });
(void)({ const Value t33231 = g_20578; ({ const Value t33232[] = {Value(1.0), ({ const Value t33233[] = {({ const Value t33234[] = {col_20554, G.BLACK7_2516, Value(0.55)}; call(mixc18_20541, undefined, t33234, uint32_t(3)); }), Value(0.62)}; call(css12_20540, undefined, t33233, uint32_t(2)); })}; invoke(t33231, NM(45), SITE(21451), t33232, uint32_t(2)); }); });
(void)({ const Value t33235 = g_20578; set(c2_20539, NM(27), t33235, SITE(21452)); t33235; });
(void)({ const Value t33236 = c2_20539; ({ const Value t33237[] = {x02_20568, Value((yt_20566 - 1.0)), Value((num(x12_20569) - num(x02_20568))), Value((({ double t33238 = yb_20567; (t33238 - yt_20566); }) + 4.0))}; invoke(t33236, NM(46), SITE(21453), t33237, uint32_t(4)); }); });
}

if (soil_20559) {
{
double v_20585 = (1.1 + (2.2 * num(({ const Value t33239[] = {get(q2_20537, NM(495), SITE(21454)), Value(31.0)}; call(G.hash_268, undefined, t33239, uint32_t(2)); }))));
(void)({ Value t33242 = Value(function(w2068, "", 1, {Value(v_20585), sd_20560, m3_20550}, 2)); Value t33243 = Value(function(w2069, "", 1, {sd_20560}, 2)); f2066(t33242, t33243, ({ const Value t33240[] = {({ const Value t33241[] = {col_20554, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc18_20541, undefined, t33241, uint32_t(3)); }), Value((0.3 * day17_20564))}; call(css12_20540, undefined, t33240, uint32_t(2)); }), c2_20539, pts3_20548, m3_20550); });
if (less(({ const Value t33244[] = {get(q2_20537, NM(495), SITE(21455)), Value(32.0)}; call(G.hash_268, undefined, t33244, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t33247 = Value(function(w2070, "", 1, {Value(v_20585), sd_20560, m3_20550}, 2)); Value t33248 = Value(function(w2071, "", 1, {sd_20560}, 2)); f2066(t33247, t33248, ({ const Value t33245[] = {({ const Value t33246[] = {col_20554, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc18_20541, undefined, t33246, uint32_t(3)); }), Value((0.3 * day17_20564))}; call(css12_20540, undefined, t33245, uint32_t(2)); }), c2_20539, pts3_20548, m3_20550); });
}
}
} else {
{ Box* e_20590 = box(Value((-9.0)));
for (bool t33249 = false;; t33249 = true) { if (t33249) { e_20590 = box(e_20590->v); (e_20590->v = Value((num(e_20590->v) + 1.0)));
 } if (!less(e_20590->v, Value(14.0), 0)) break;
{
double base11_20591 = ({ double t33251 = (num(e_20590->v) * 1.35); (t33251 + (0.7 * num(({ const Value t33250[] = {get(q2_20537, NM(495), SITE(21456)), e_20590->v}; call(G.hash_268, undefined, t33250, uint32_t(2)); })))); }); Value t_20592 = ({ const Value t33252[] = {get(q2_20537, NM(495), SITE(21457)), e_20590->v, Value(2.0)}; call(G.hash_268, undefined, t33252, uint32_t(3)); });
(void)({ Value t33256 = Value(function(w2072, "", 1, {Value(base11_20591), Value(mid6_20563), dip2_20562, sd_20560, Value(reinterpret_cast<uint64_t>(e_20590), 0), m3_20550}, 2)); Value t33257 = Value(function(w2073, "", 1, {t_20592, sd_20560, Value(reinterpret_cast<uint64_t>(e_20590), 0)}, 2)); f2066(t33256, t33257, ({ const Value t33253[] = {(less(t_20592, Value(0.5), 0) ? ({ const Value t33254[] = {col_20554, G.BLACK7_2516, Value(0.4)}; call(mixc18_20541, undefined, t33254, uint32_t(3)); }) : ({ const Value t33255[] = {col_20554, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc18_20541, undefined, t33255, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_20592) - 0.5))) * 2.0)) * day17_20564))}; call(css12_20540, undefined, t33253, uint32_t(2)); }), c2_20539, pts3_20548, m3_20550); });
}
} }
}
double side8_20571 = ({ Value t33262 = ({ const Value t33258[] = {({ const Value t33259 = get(L5_20542, NM(271), SITE(21458)); truthy(t33259) ? t33259 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t33258, uint32_t(3)); }); (num(t33262) * num(({ const Value t33260[] = {add(({ const Value t33261 = get(L5_20542, NM(585), SITE(21459)); truthy(t33261) ? t33261 : Value(0.0); }), Value(0.3))}; call(G.clamp4_264, undefined, t33260, uint32_t(1)); }))); }); double see3_20572 = ((0.4 + (0.6 * num(crisp_20557))) * day17_20564); Value tones_20573 = listed({Value(array()), Value(array())});
if (!soil_20559) {
{
double G22_20601 = 3.4; Value joints_20602 = Value(array());
{ double e_20605 = (-9.0);
for (; (e_20605 < 14.0); (e_20605 = (e_20605 + 1.0))) {
{ double i_20606 = (std::floor((num(a2_20551) / G22_20601)) - 1.0);
for (; ({ double t33265 = i_20606; (t33265 <= (num(b_20552) / G22_20601)); }); (i_20606 = (i_20606 + 1.0))) {
{
Value R6_20607 = ({ const Value t33266[] = {get(q2_20537, NM(495), SITE(21460)), Value(e_20605), Value(i_20606)}; call(G.hash_268, undefined, t33266, uint32_t(3)); });
if (less(R6_20607, Value(0.3), 1)) {
{
if (less(R6_20607, Value(0.62), 0)) {
(void)({ const Value t33267 = joints_20602; ({ const Value t33268[] = {listed({Value((({ double t33270 = i_20606; (t33270 + (0.5 * num(({ const Value t33269[] = {add(sd_20560, Value(e_20605)), Value(1090.0), Value(i_20606)}; call(G.hash_268, undefined, t33269, uint32_t(3)); })))); }) * G22_20601)), Value(e_20605), Value(((num(({ const Value t33271[] = {add(sd_20560, Value(e_20605)), Value(1092.0), Value(i_20606)}; call(G.hash_268, undefined, t33271, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t33267, NM(2), SITE(21461), t33268, uint32_t(1)); }); });
}
continue;
}
}
double X_20608 = (({ double t33273 = i_20606; (t33273 + (0.5 * num(({ const Value t33272[] = {add(sd_20560, Value(e_20605)), Value(1090.0), Value(i_20606)}; call(G.hash_268, undefined, t33272, uint32_t(3)); })))); }) * G22_20601); double W9_20609 = (G22_20601 * (0.45 + (0.8 * num(({ const Value t33274[] = {add(sd_20560, Value(e_20605)), Value(1091.0), Value(i_20606)}; call(G.hash_268, undefined, t33274, uint32_t(3)); }))))); double lo_20610 = f2077(Value(e_20605), Value(X_20608), q2_20537, mid6_20563, dip2_20562, sd_20560); double hi_20611 = f2077(Value((e_20605 + 1.0)), Value(X_20608), q2_20537, mid6_20563, dip2_20562, sd_20560); double lean6_20612 = ((num(({ const Value t33275[] = {add(sd_20560, Value(e_20605)), Value(1092.0), Value(i_20606)}; call(G.hash_268, undefined, t33275, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_20611 < 0.0) || (lo_20610 > high4_20565)) || ((hi_20611 - lo_20610) < 0.4))) {
continue;
}
double mid__20613 = (X_20608 + (W9_20609 * (0.35 + (0.3 * num(({ const Value t33276[] = {add(sd_20560, Value(e_20605)), Value(1093.0), Value(i_20606)}; call(G.hash_268, undefined, t33276, uint32_t(3)); }))))));
(void)({ const Value t33277 = element(tones_20573, (less(R6_20607, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t33278[] = {listed({f2074(Value(X_20608), Value(lo_20610), PX_20543, z_20549, m3_20550, PY_20544, world_20545), f2074(Value(mid__20613), Value(f2077(Value(e_20605), Value(mid__20613), q2_20537, mid6_20563, dip2_20562, sd_20560)), PX_20543, z_20549, m3_20550, PY_20544, world_20545), f2074(Value((X_20608 + W9_20609)), Value(f2077(Value(e_20605), Value((X_20608 + W9_20609)), q2_20537, mid6_20563, dip2_20562, sd_20560)), PX_20543, z_20549, m3_20550, PY_20544, world_20545), f2074(Value(((X_20608 + W9_20609) + lean6_20612)), Value(f2077(Value((e_20605 + 1.0)), Value(((X_20608 + W9_20609) + lean6_20612)), q2_20537, mid6_20563, dip2_20562, sd_20560)), PX_20543, z_20549, m3_20550, PY_20544, world_20545), f2074(Value((X_20608 + lean6_20612)), Value(f2077(Value((e_20605 + 1.0)), Value((X_20608 + lean6_20612)), q2_20537, mid6_20563, dip2_20562, sd_20560)), PX_20543, z_20549, m3_20550, PY_20544, world_20545)})}; invoke(t33277, NM(2), SITE(21462), t33278, uint32_t(1)); }); });
}
} }
} }
{ Box* e_20614 = box(Value((-9.0)));
for (bool t33279 = false;; t33279 = true) { if (t33279) { e_20614 = box(e_20614->v); (e_20614->v = Value((num(e_20614->v) + 1.0)));
 } if (!less(e_20614->v, Value(14.0), 0)) break;
if (less(({ const Value t33280[] = {get(q2_20537, NM(495), SITE(21463)), e_20614->v, Value(5.0)}; call(G.hash_268, undefined, t33280, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t33281 = c2_20539; invoke(t33281, NM(119), SITE(21464), nullptr, uint32_t(0)); });
(void)({ const Value t33282 = pts3_20548; ({ const Value t33283[] = {Value(function(w2079, "", 2, {c2_20539, Value(reinterpret_cast<uint64_t>(e_20614), 0), m3_20550, q2_20537, Value(mid6_20563), dip2_20562, sd_20560}, 2))}; invoke(t33282, NM(21), SITE(21465), t33283, uint32_t(1)); }); });
{ Value i_20619 = lengthOf(pts3_20548, SITE(21466));
for (; truthy(({ const double t33285 = num(i_20619); i_20619 = Value((t33285 - 1.0)); t33285; })); ) {
(void)({ const Value t33286 = c2_20539; ({ const Value t33287[] = {element(element(pts3_20548, i_20619), 0.0), Value(({ Value t33290 = element(element(pts3_20548, i_20619), 1.0); (num(t33290) - (({ double t33289 = ({ Value t33288 = e_20614->v; f2077(t33288, element(element(pts3_20548, i_20619), 3.0), q2_20537, mid6_20563, dip2_20562, sd_20560); }); (t33289 - f2078(element(element(pts3_20548, i_20619), 3.0), sd_20560, e_20614)); }) * num(m3_20550))); }))}; invoke(t33286, NM(276), SITE(21467), t33287, uint32_t(2)); }); });
} }
(void)({ const Value t33291 = c2_20539; invoke(t33291, NM(277), SITE(21468), nullptr, uint32_t(0)); });
(void)({ const Value t33294 = ({ const Value t33292[] = {({ const Value t33293[] = {col_20554, G.BLACK7_2516, Value(0.6)}; call(mixc18_20541, undefined, t33293, uint32_t(3)); }), Value((0.55 * see3_20572))}; call(css12_20540, undefined, t33292, uint32_t(2)); }); set(c2_20539, NM(27), t33294, SITE(21469)); t33294; });
(void)({ const Value t33295 = c2_20539; invoke(t33295, NM(204), SITE(21470), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t33296 = c2_20539; invoke(t33296, NM(119), SITE(21471), nullptr, uint32_t(0)); });
for (Walk t33297(joints_20602); t33297.next();) { const Value t33298 = listOf(t33297.now()); Value X_20620 = element(t33298, 0.0); Value e_20621 = element(t33298, 1.0); Value lean6_20622 = element(t33298, 2.0);
{
double v_20623 = f2077(e_20621, X_20620, q2_20537, mid6_20563, dip2_20562, sd_20560); double v2_20624 = ({ Value t33299 = add(e_20621, Value(1.0)); f2077(t33299, add(X_20620, lean6_20622), q2_20537, mid6_20563, dip2_20562, sd_20560); });
if (((v2_20624 < 0.0) || (v_20623 > high4_20565))) {
continue;
}
Value p_20625 = f2074(X_20620, Value(v_20623), PX_20543, z_20549, m3_20550, PY_20544, world_20545); Value q__20626 = f2074(add(add(X_20620, Value((num(lean6_20622) * 0.3))), Value(0.12)), Value(((v_20623 + v2_20624) / 2.0)), PX_20543, z_20549, m3_20550, PY_20544, world_20545); Value n3_20627 = f2074(add(X_20620, lean6_20622), Value(v2_20624), PX_20543, z_20549, m3_20550, PY_20544, world_20545);
(void)({ const Value t33300 = c2_20539; ({ const Value t33301[] = {element(p_20625, 0.0), element(p_20625, 1.0)}; invoke(t33300, NM(326), SITE(21472), t33301, uint32_t(2)); }); });
(void)({ const Value t33302 = c2_20539; ({ const Value t33303[] = {element(q__20626, 0.0), element(q__20626, 1.0)}; invoke(t33302, NM(276), SITE(21473), t33303, uint32_t(2)); }); });
(void)({ const Value t33304 = c2_20539; ({ const Value t33305[] = {element(n3_20627, 0.0), element(n3_20627, 1.0)}; invoke(t33304, NM(276), SITE(21474), t33305, uint32_t(2)); }); });
}
}
(void)({ const Value t33308 = ({ const Value t33306[] = {({ const Value t33307[] = {col_20554, G.BLACK7_2516, Value(0.5)}; call(mixc18_20541, undefined, t33307, uint32_t(3)); }), Value((0.5 * see3_20572))}; call(css12_20540, undefined, t33306, uint32_t(2)); }); set(c2_20539, NM(289), t33308, SITE(21475)); t33308; });
(void)({ const double t33309 = Jmax(0.6, (0.05 * num(m3_20550))); set(c2_20539, NM(290), Value(t33309), SITE(21476)); t33309; });
(void)({ const Value t33310 = c2_20539; invoke(t33310, NM(291), SITE(21477), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33311 = c2_20539; invoke(t33311, NM(119), SITE(21478), nullptr, uint32_t(0)); });
double G22_20628 = 4.4;
{ double i_20629 = (std::floor((num(a2_20551) / G22_20628)) - 1.0);
for (; ({ double t33313 = i_20629; (t33313 <= ((num(b_20552) / G22_20628) + 1.0)); }); (i_20629 = (i_20629 + 1.0))) {
{
if (less(({ const Value t33314[] = {get(q2_20537, NM(495), SITE(21479)), Value(i_20629), Value(7.0)}; call(G.hash_268, undefined, t33314, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_20630 = (({ double t33316 = i_20629; (t33316 + (0.7 * num(({ const Value t33315[] = {sd_20560, Value(1095.0), Value(i_20629)}; call(G.hash_268, undefined, t33315, uint32_t(3)); })))); }) * G22_20628); Value t_20631 = ({ const Value t33317[] = {Value(X_20630)}; call(top3_20553, undefined, t33317, uint32_t(1)); }); Value h4_20632 = ({ const Value t33318[] = {sd_20560, Value(1096.0), Value(i_20629)}; call(G.hash_268, undefined, t33318, uint32_t(3)); }); double H7_20633 = (num(t_20631) * (0.4 + (0.42 * num(({ const Value t33319[] = {sd_20560, Value(1097.0), Value(i_20629)}; call(G.hash_268, undefined, t33319, uint32_t(3)); }))))); double sw_20634 = (num(({ const Value t33320[] = {sd_20560, Value(1098.0), Value(i_20629)}; call(G.hash_268, undefined, t33320, uint32_t(3)); })) - 0.5); double w_20635 = (0.05 + (0.09 * num(h4_20632)));
if (less(t_20631, Value(2.0), 0)) {
continue;
}
Value P15_20636 = ({ const Value t33321 = listed({listed({Value((sw_20634 * 0.9)), Value(H7_20633)}), listed({Value(((sw_20634 * 0.5) + 0.16)), Value((H7_20633 * 0.74))}), listed({Value(((sw_20634 * 0.5) - 0.1)), Value((H7_20633 * 0.5))}), listed({Value(((sw_20634 * 0.1) + 0.12)), Value((H7_20633 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t33322[] = {Value(function(w2080, "", 1, {Value(X_20630)}, 2))}; invoke(t33321, NM(16), SITE(21480), t33322, uint32_t(1)); }); });
(void)({ const Value t33323 = P15_20636; ({ const Value t33324[] = {Value(function(w2081, "", 2, {Value(w_20635), c2_20539, PX_20543, z_20549, m3_20550, PY_20544, world_20545}, 2))}; invoke(t33323, NM(21), SITE(21481), t33324, uint32_t(1)); }); });
{ double e_20643 = 4.0;
for (; (e_20643 >= 0.0); (e_20643 = (e_20643 - 1.0))) {
{
Value g_20644 = ({ Value t33327 = ({ Value t33326 = element(element(P15_20636, e_20643), 0.0); add(t33326, Value(((w_20635 * e_20643) / 4.0))); }); f2074(t33327, element(element(P15_20636, e_20643), 1.0), PX_20543, z_20549, m3_20550, PY_20544, world_20545); });
(void)({ const Value t33328 = c2_20539; ({ const Value t33329[] = {element(g_20644, 0.0), element(g_20644, 1.0)}; invoke(t33328, NM(276), SITE(21482), t33329, uint32_t(2)); }); });
}
} }
if (less(h4_20632, Value(0.45), 1)) {
{
Value u_20645 = ({ Value t33330 = element(element(P15_20636, 2.0), 0.0); f2074(t33330, element(element(P15_20636, 2.0), 1.0), PX_20543, z_20549, m3_20550, PY_20544, world_20545); }); Value v_20646 = f2074(Value((X_20630 + (((sw_20634 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_20632)))))), Value((H7_20633 * 0.8)), PX_20543, z_20549, m3_20550, PY_20544, world_20545); Value k_20647 = ({ Value t33331 = add(element(element(P15_20636, 2.0), 0.0), Value(0.1)); f2074(t33331, Value((num(element(element(P15_20636, 2.0), 1.0)) - 0.3)), PX_20543, z_20549, m3_20550, PY_20544, world_20545); });
(void)({ const Value t33332 = c2_20539; ({ const Value t33333[] = {element(u_20645, 0.0), element(u_20645, 1.0)}; invoke(t33332, NM(326), SITE(21483), t33333, uint32_t(2)); }); });
(void)({ const Value t33334 = c2_20539; ({ const Value t33335[] = {element(v_20646, 0.0), element(v_20646, 1.0)}; invoke(t33334, NM(276), SITE(21484), t33335, uint32_t(2)); }); });
(void)({ const Value t33336 = c2_20539; ({ const Value t33337[] = {element(k_20647, 0.0), element(k_20647, 1.0)}; invoke(t33336, NM(276), SITE(21485), t33337, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33340 = ({ const Value t33338[] = {({ const Value t33339[] = {col_20554, G.BLACK7_2516, Value(0.45)}; call(mixc18_20541, undefined, t33339, uint32_t(3)); }), Value((0.38 * see3_20572))}; call(css12_20540, undefined, t33338, uint32_t(2)); }); set(c2_20539, NM(27), t33340, SITE(21486)); t33340; });
(void)({ const Value t33341 = c2_20539; invoke(t33341, NM(204), SITE(21487), nullptr, uint32_t(0)); });
for (Walk t33342(listed({Value(0.0), Value(1.0)})); t33342.next();) { Value o2_20648 = t33342.now();
{
(void)({ const Value t33343 = c2_20539; invoke(t33343, NM(119), SITE(21488), nullptr, uint32_t(0)); });
double G23_20649 = 7.5;
{ double i_20650 = (std::floor((num(a2_20551) / G23_20649)) - 1.0);
for (; ({ double t33345 = i_20650; (t33345 <= ((num(b_20552) / G23_20649) + 1.0)); }); (i_20650 = (i_20650 + 1.0))) {
{
if (less(({ const Value t33346[] = {get(q2_20537, NM(495), SITE(21489)), Value(i_20650), Value(8.0)}; call(G.hash_268, undefined, t33346, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_20651 = (({ double t33348 = i_20650; (t33348 + (0.6 * num(({ const Value t33347[] = {sd_20560, Value(1099.0), Value(i_20650)}; call(G.hash_268, undefined, t33347, uint32_t(3)); })))); }) * G23_20649); Value t_20652 = ({ const Value t33349[] = {Value(X_20651)}; call(top3_20553, undefined, t33349, uint32_t(1)); }); double W9_20653 = (1.6 + (2.4 * num(({ const Value t33350[] = {sd_20560, Value(1100.0), Value(i_20650)}; call(G.hash_268, undefined, t33350, uint32_t(3)); })))); double H7_20654 = ({ double t33352 = (num(t_20652) * 0.5); Jmin(t33352, (W9_20653 * (0.24 + (0.16 * num(({ const Value t33351[] = {sd_20560, Value(1101.0), Value(i_20650)}; call(G.hash_268, undefined, t33351, uint32_t(3)); })))))); }); Value l_20655 = f2074(Value((X_20651 - W9_20653)), Value((-0.1)), PX_20543, z_20549, m3_20550, PY_20544, world_20545); Value r__20656 = f2074(Value((X_20651 + W9_20653)), Value((-0.1)), PX_20543, z_20549, m3_20550, PY_20544, world_20545); Value h4_20657 = f2074(Value(X_20651), Value(H7_20654), PX_20543, z_20549, m3_20550, PY_20544, world_20545); Value f__20658 = f2074(Value((X_20651 + (0.25 * W9_20653))), Value((-0.1)), PX_20543, z_20549, m3_20550, PY_20544, world_20545);
if (less(t_20652, Value(2.0), 0)) {
continue;
}
(void)({ const Value t33353 = c2_20539; ({ const Value t33354[] = {element(h4_20657, 0.0), element(h4_20657, 1.0)}; invoke(t33353, NM(326), SITE(21490), t33354, uint32_t(2)); }); });
if (equal(o2_20648, Value(((side8_20571 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t33355 = c2_20539; ({ const Value t33356[] = {Value(({ Value t33357 = element(h4_20657, 0.0); (num(t33357) - ((W9_20653 * 0.42) * num(m3_20550))); })), element(h4_20657, 1.0), Value(({ Value t33358 = element(h4_20657, 0.0); (num(t33358) - ((W9_20653 * 0.55) * num(m3_20550))); })), ({ Value t33359 = element(h4_20657, 1.0); add(t33359, Value(((H7_20654 * 0.92) * num(m3_20550)))); }), element(l_20655, 0.0), element(l_20655, 1.0)}; invoke(t33355, NM(338), SITE(21491), t33356, uint32_t(6)); }); });
(void)({ const Value t33360 = c2_20539; ({ const Value t33361[] = {element(f__20658, 0.0), element(f__20658, 1.0)}; invoke(t33360, NM(276), SITE(21492), t33361, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t33362 = c2_20539; ({ const Value t33363[] = {({ Value t33364 = element(h4_20657, 0.0); add(t33364, Value(((W9_20653 * 0.42) * num(m3_20550)))); }), element(h4_20657, 1.0), ({ Value t33365 = element(h4_20657, 0.0); add(t33365, Value(((W9_20653 * 0.55) * num(m3_20550)))); }), ({ Value t33366 = element(h4_20657, 1.0); add(t33366, Value(((H7_20654 * 0.92) * num(m3_20550)))); }), element(r__20656, 0.0), element(r__20656, 1.0)}; invoke(t33362, NM(338), SITE(21493), t33363, uint32_t(6)); }); });
(void)({ const Value t33367 = c2_20539; ({ const Value t33368[] = {element(f__20658, 0.0), element(f__20658, 1.0)}; invoke(t33367, NM(276), SITE(21494), t33368, uint32_t(2)); }); });
}
}
(void)({ const Value t33369 = c2_20539; invoke(t33369, NM(277), SITE(21495), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t33373 = ({ const Value t33370[] = {(truthy(o2_20648) ? ({ const Value t33371[] = {col_20554, G.BLACK7_2516, Value(0.16)}; call(mixc18_20541, undefined, t33371, uint32_t(3)); }) : ({ const Value t33372[] = {col_20554, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_20564))}; call(mixc18_20541, undefined, t33372, uint32_t(3)); })), Value(0.92)}; call(css12_20540, undefined, t33370, uint32_t(2)); }); set(c2_20539, NM(27), t33373, SITE(21496)); t33373; });
(void)({ const Value t33374 = c2_20539; invoke(t33374, NM(204), SITE(21497), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t33375 = tones_20573; ({ const Value t33376[] = {Value(function(w2082, "", 2, {Value(side8_20571), Value(see3_20572), c2_20539, css12_20540, mixc18_20541, col_20554}, 2))}; invoke(t33375, NM(21), SITE(21498), t33376, uint32_t(1)); }); });
if (less(crisp_20557, Value(0.04), 1)) {
{
Value deep4_20664 = ({ const Value t33377[] = {col_20554, G.BLACK7_2516, Value(0.52)}; call(mixc18_20541, undefined, t33377, uint32_t(3)); }); Value up6_20665 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_20559) {
for (Walk t33378(listed({Value(0.0), Value(1.0)})); t33378.next();) { Value lit8_20677 = t33378.now();
{
(void)({ const Value t33379 = c2_20539; invoke(t33379, NM(119), SITE(21499), nullptr, uint32_t(0)); });
(void)f2084(3.1, 1020.0, 0.34, Value(function(w2085, "", 3, {sd_20560, m3_20550, lit8_20677, dip2_20562, c2_20539, PX_20543, z_20549, PY_20544, world_20545}, 2)), a2_20551, b_20552, sd_20560, top3_20553, q2_20537);
(void)({ const Value t33382 = ({ const Value t33380[] = {(truthy(lit8_20677) ? ({ const Value t33381[] = {col_20554, up6_20665, Value((0.4 * day17_20564))}; call(mixc18_20541, undefined, t33381, uint32_t(3)); }) : deep4_20664), Value(((truthy(lit8_20677) ? 0.35 : 0.62) * num(crisp_20557)))}; call(css12_20540, undefined, t33380, uint32_t(2)); }); set(c2_20539, NM(27), t33382, SITE(21500)); t33382; });
(void)({ const Value t33383 = c2_20539; invoke(t33383, NM(204), SITE(21501), nullptr, uint32_t(0)); });
}
}
}
if (soil_20559) {
{
Value S44_20688 = Value(array()); double line10_20689 = (1.1 + (2.2 * num(({ const Value t33384[] = {get(q2_20537, NM(495), SITE(21502)), Value(31.0)}; call(G.hash_268, undefined, t33384, uint32_t(2)); }))));
(void)f2084(0.62, 1030.0, 0.5, Value(function(w2086, "", 3, {sd_20560, Value(line10_20689), S44_20688}, 2)), a2_20551, b_20552, sd_20560, top3_20553, q2_20537);
(void)f2084(1.25, 1040.0, 0.55, Value(function(w2087, "", 3, {sd_20560, S44_20688}, 2)), a2_20551, b_20552, sd_20560, top3_20553, q2_20537);
Value tint4_20691 = listed({({ const Value t33385[] = {({ const Value t33386[] = {({ const Value t33387 = L5_20542; ({ const Value t33388[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t33387, NM(193), SITE(21503), t33388, uint32_t(1)); }); }), Value(0.2)}; call(frost_20546, undefined, t33386, uint32_t(2)); }), col_20554, Value(0.35)}; call(mixc18_20541, undefined, t33385, uint32_t(3)); }), ({ const Value t33389[] = {({ const Value t33390[] = {({ const Value t33391 = L5_20542; ({ const Value t33392[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t33391, NM(193), SITE(21504), t33392, uint32_t(1)); }); }), Value(0.2)}; call(frost_20546, undefined, t33390, uint32_t(2)); }), col_20554, Value(0.35)}; call(mixc18_20541, undefined, t33389, uint32_t(3)); })});
(void)({ const Value t33393 = c2_20539; invoke(t33393, NM(119), SITE(21505), nullptr, uint32_t(0)); });
for (Walk t33394(S44_20688); t33394.next();) { Value s2_20718 = t33394.now();
(void)f2088(s2_20718, 0.0, (num(element(s2_20718, 2.0)) * 0.28), 1.18, m3_20550, c2_20539, PX_20543, z_20549, PY_20544, world_20545);
}
(void)({ const Value t33396 = ({ const Value t33395[] = {deep4_20664, Value((0.55 * num(crisp_20557)))}; call(css12_20540, undefined, t33395, uint32_t(2)); }); set(c2_20539, NM(27), t33396, SITE(21506)); t33396; });
(void)({ const Value t33397 = c2_20539; invoke(t33397, NM(204), SITE(21507), nullptr, uint32_t(0)); });
for (Walk t33398(listed({Value(0.0), Value(1.0)})); t33398.next();) { Value e_20719 = t33398.now();
{
(void)({ const Value t33399 = c2_20539; invoke(t33399, NM(119), SITE(21508), nullptr, uint32_t(0)); });
for (Walk t33400(S44_20688); t33400.next();) { Value s2_20720 = t33400.now();
if (equal(Value(double(i32(num(element(s2_20720, 3.0))) & i32(1.0))), e_20719)) {
(void)f2088(s2_20720, 0.0, 0.0, 1.0, m3_20550, c2_20539, PX_20543, z_20549, PY_20544, world_20545);
}
}
(void)({ const Value t33402 = ({ const Value t33401[] = {element(tint4_20691, e_20719), crisp_20557}; call(css12_20540, undefined, t33401, uint32_t(2)); }); set(c2_20539, NM(27), t33402, SITE(21509)); t33402; });
(void)({ const Value t33403 = c2_20539; invoke(t33403, NM(204), SITE(21510), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33404 = c2_20539; invoke(t33404, NM(119), SITE(21511), nullptr, uint32_t(0)); });
for (Walk t33405(S44_20688); t33405.next();) { Value s2_20721 = t33405.now();
(void)({ double t33406 = ((-0.12) * num(element(s2_20721, 2.0))); f2088(s2_20721, t33406, ((-0.26) * num(element(s2_20721, 2.0))), 0.6, m3_20550, c2_20539, PX_20543, z_20549, PY_20544, world_20545); });
}
(void)({ const Value t33409 = ({ const Value t33407[] = {({ const Value t33408[] = {element(tint4_20691, 0.0), up6_20665, Value((0.5 * day17_20564))}; call(mixc18_20541, undefined, t33408, uint32_t(3)); }), Value((0.5 * num(crisp_20557)))}; call(css12_20540, undefined, t33407, uint32_t(2)); }); set(c2_20539, NM(27), t33409, SITE(21512)); t33409; });
(void)({ const Value t33410 = c2_20539; invoke(t33410, NM(204), SITE(21513), nullptr, uint32_t(0)); });
}
}
if (soil_20559) {
{
for (Walk t33411(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t33411.next();) { const Value t33412 = listOf(t33411.now()); Value d_20722 = element(t33412, 0.0); Value al_20723 = element(t33412, 1.0);
{
(void)({ const Value t33413 = c2_20539; invoke(t33413, NM(119), SITE(21514), nullptr, uint32_t(0)); });
(void)({ const Value t33414 = pts3_20548; ({ const Value t33415[] = {Value(function(w2089, "", 2, {c2_20539}, 2))}; invoke(t33414, NM(21), SITE(21515), t33415, uint32_t(1)); }); });
{ Value i_20726 = lengthOf(pts3_20548, SITE(21516));
for (; truthy(({ const double t33417 = num(i_20726); i_20726 = Value((t33417 - 1.0)); t33417; })); ) {
{
Value p_20727 = element(pts3_20548, i_20726); Value X_20728 = element(p_20727, 3.0);
(void)({ const Value t33418 = c2_20539; ({ const Value t33419[] = {element(p_20727, 0.0), Value(({ double t33425 = ({ Value t33420 = element(p_20727, 1.0); (num(t33420) - num(element(p_20727, 2.0))); }); (t33425 + ({ Value t33424 = element(p_20727, 2.0); Jmin(num(t33424), ((num(d_20722) * ({ double t33423 = (0.62 + (0.22 * num(({ const Value t33421[] = {sd_20560, Value(987.0), Value((num(X_20728) / 2.6))}; call(G.noise_269, undefined, t33421, uint32_t(3)); })))); (t33423 + (0.16 * num(({ const Value t33422[] = {sd_20560, Value(988.0), Value((num(X_20728) / 0.9))}; call(G.noise_269, undefined, t33422, uint32_t(3)); })))); })) * num(m3_20550))); })); }))}; invoke(t33418, NM(276), SITE(21517), t33419, uint32_t(2)); }); });
}
} }
(void)({ const Value t33426 = c2_20539; invoke(t33426, NM(277), SITE(21518), nullptr, uint32_t(0)); });
(void)({ const Value t33429 = ({ const Value t33427[] = {({ const Value t33428[] = {col_20554, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc18_20541, undefined, t33428, uint32_t(3)); }), al_20723}; call(css12_20540, undefined, t33427, uint32_t(2)); }); set(c2_20539, NM(27), t33429, SITE(21519)); t33429; });
(void)({ const Value t33430 = c2_20539; invoke(t33430, NM(204), SITE(21520), nullptr, uint32_t(0)); });
}
}
if ((less(white2_20547, Value(0.4), 2) && less(m3_20550, Value(6.0), 1))) {
{
(void)({ const Value t33431 = c2_20539; invoke(t33431, NM(119), SITE(21521), nullptr, uint32_t(0)); });
(void)f2084(0.8, 1050.0, 0.5, Value(function(w2090, "", 3, {sd_20560, c2_20539, m3_20550, PX_20543, z_20549, PY_20544, world_20545}, 2)), a2_20551, b_20552, sd_20560, top3_20553, q2_20537);
(void)({ const Value t33434 = ({ const Value t33432[] = {({ const Value t33433[] = {col_20554, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc18_20541, undefined, t33433, uint32_t(3)); }), Value((0.6 * num(crisp_20557)))}; call(css12_20540, undefined, t33432, uint32_t(2)); }); set(c2_20539, NM(289), t33434, SITE(21522)); t33434; });
(void)({ const double t33435 = Jmax(0.7, (0.045 * num(m3_20550))); set(c2_20539, NM(290), Value(t33435), SITE(21523)); t33435; });
(void)({ const Value t33436 = c2_20539; invoke(t33436, NM(291), SITE(21524), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33437 = c2_20539; invoke(t33437, NM(119), SITE(21525), nullptr, uint32_t(0)); });
(void)f2084(2.3, 1060.0, 0.42, Value(function(w2091, "", 3, {sd_20560, c2_20539, m3_20550, PX_20543, z_20549, PY_20544, world_20545}, 2)), a2_20551, b_20552, sd_20560, top3_20553, q2_20537);
(void)({ const Value t33440 = ({ const Value t33438[] = {({ const Value t33439[] = {ground8_20555, G.BLACK7_2516, Value(0.12)}; call(mixc18_20541, undefined, t33439, uint32_t(3)); }), Value((0.9 * num(crisp_20557)))}; call(css12_20540, undefined, t33438, uint32_t(2)); }); set(c2_20539, NM(27), t33440, SITE(21526)); t33440; });
(void)({ const Value t33441 = c2_20539; invoke(t33441, NM(204), SITE(21527), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_20547, Value(0.4), 1)) {
{
(void)({ const Value t33442 = c2_20539; invoke(t33442, NM(119), SITE(21528), nullptr, uint32_t(0)); });
{ double e_20744 = (-9.0);
for (; (e_20744 < 14.0); (e_20744 = (e_20744 + 1.0))) {
{
double base11_20745 = (soil_20559 ? (0.6 + ((e_20744 + 9.0) * 1.5)) : ({ double t33445 = (e_20744 * 1.35); (t33445 + (0.7 * num(({ const Value t33444[] = {get(q2_20537, NM(495), SITE(21529)), Value(e_20744)}; call(G.hash_268, undefined, t33444, uint32_t(2)); })))); })); double th2_20746 = ((0.12 + (0.26 * num(({ const Value t33446[] = {get(q2_20537, NM(495), SITE(21530)), Value(e_20744), Value(3.0)}; call(G.hash_268, undefined, t33446, uint32_t(3)); })))) * num(white2_20547));
if ((soil_20559 && (base11_20745 > high4_20565))) {
break;
}
Value run9_20748 = Value(array()); double was_20749 = 0.0; Value last4_20750 = null;
for (Walk t33447(pts3_20548); t33447.next();) { Value p_20757 = t33447.now();
{
Value X_20758 = element(p_20757, 3.0); double on14_20759 = (num(({ const Value t33448[] = {sd_20560, Value((996.0 + double(i32(e_20744) & i32(3.0)))), Value(({ double t33449 = (num(X_20758) / (soil_20559 ? 2.4 : 5.0)); (t33449 + (e_20744 * 3.0)); }))}; call(G.noise_269, undefined, t33448, uint32_t(3)); })) - (soil_20559 ? 0.42 : (-0.06))); double y_20760 = ({ Value t33454 = element(p_20757, 1.0); (num(t33454) - (({ double t33453 = (base11_20745 + ((num(X_20758) - mid6_20563) * num(dip2_20562))); (t33453 + (soil_20559 ? (1.1 * num(({ const Value t33450[] = {sd_20560, Value((1070.0 + double(i32(e_20744) & i32(7.0)))), Value((num(X_20758) / 4.0))}; call(G.noise_269, undefined, t33450, uint32_t(3)); }))) : (0.5 * num(({ const Value t33451[] = {sd_20560, Value(995.0), Value(({ double t33452 = (num(X_20758) / 14.0); (t33452 + (e_20744 * 0.3)); }))}; call(G.noise_269, undefined, t33451, uint32_t(3)); }))))); }) * num(m3_20550))); });
if (truthy(({ const Value t33455 = last4_20750; !truthy(t33455) ? t33455 : Value(!((on14_20759 > 0.0) == (was_20749 > 0.0))); }))) {
{
double u_20761 = ({ double t33456 = was_20749; (t33456 / (was_20749 - on14_20759)); });
(void)({ const Value t33457 = run9_20748; ({ const Value t33458[] = {listed({({ const Value t33459[] = {element(last4_20750, 0.0), element(p_20757, 0.0), Value(u_20761)}; call(G.mix3_265, undefined, t33459, uint32_t(3)); }), ({ const Value t33460[] = {element(last4_20750, 1.0), Value(y_20760), Value(u_20761)}; call(G.mix3_265, undefined, t33460, uint32_t(3)); }), Value(0.0)})}; invoke(t33457, NM(2), SITE(21531), t33458, uint32_t(1)); }); });
if ((on14_20759 <= 0.0)) {
{
(void)f2092(run9_20748, c2_20539);
(void)(run9_20748 = Value(array()));
}
}
}
}
if ((on14_20759 > 0.0)) {
(void)({ const Value t33461 = run9_20748; ({ const Value t33462[] = {listed({element(p_20757, 0.0), Value(y_20760), Value(({ double t33464 = (th2_20746 * num(m3_20550)); (t33464 * num(({ const Value t33463[] = {Value(on14_20759), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t33463, uint32_t(3)); }))); }))})}; invoke(t33461, NM(2), SITE(21532), t33462, uint32_t(1)); }); });
}
(void)(was_20749 = on14_20759);
(void)(last4_20750 = listed({element(p_20757, 0.0), Value(y_20760)}));
}
}
(void)f2092(run9_20748, c2_20539);
}
} }
(void)({ const Value t33466 = ({ const Value t33465[] = {sno_20556, Value(0.85)}; call(css12_20540, undefined, t33465, uint32_t(2)); }); set(c2_20539, NM(27), t33466, SITE(21533)); t33466; });
(void)({ const Value t33467 = c2_20539; invoke(t33467, NM(204), SITE(21534), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t33468 = c2_20539; invoke(t33468, NM(119), SITE(21535), nullptr, uint32_t(0)); });
(void)({ const Value t33469 = c2_20539; ({ const Value t33470[] = {x02_20568, Value((yb_20567 + 4.0))}; invoke(t33469, NM(326), SITE(21536), t33470, uint32_t(2)); }); });
for (Walk t33471(pts3_20548); t33471.next();) { Value p_20764 = t33471.now();
(void)({ const Value t33472 = c2_20539; ({ const Value t33473[] = {element(p_20764, 0.0), Value(({ Value t33475 = element(p_20764, 1.0); (num(t33475) - ({ Value t33474 = element(p_20764, 2.0); Jmin(num(t33474), (f2094(element(p_20764, 3.0), sd_20560) * num(m3_20550))); })); }))}; invoke(t33472, NM(276), SITE(21537), t33473, uint32_t(2)); }); });
}
(void)({ const Value t33476 = c2_20539; ({ const Value t33477[] = {x12_20569, Value((yb_20567 + 4.0))}; invoke(t33476, NM(276), SITE(21538), t33477, uint32_t(2)); }); });
(void)({ const Value t33478 = c2_20539; invoke(t33478, NM(277), SITE(21539), nullptr, uint32_t(0)); });
(void)({ const Value t33481 = ({ const Value t33479[] = {(less(white2_20547, Value(0.4), 1) ? sno_20556 : ({ const Value t33480[] = {col_20554, G.BLACK7_2516, Value(0.18)}; call(mixc18_20541, undefined, t33480, uint32_t(3)); })), Value((less(white2_20547, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_20540, undefined, t33479, uint32_t(2)); }); set(c2_20539, NM(27), t33481, SITE(21540)); t33481; });
(void)({ const Value t33482 = c2_20539; invoke(t33482, NM(204), SITE(21541), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 80054
Value w2199(const Call& c) { (void)c;   const Value z0_21319 = c.fn->held_()[0]; const Value Q6_21158 = c.fn->held_()[1]; const Value c2_21146 = c.fn->held_()[2]; const Value PX_21147 = c.fn->held_()[3]; const Value X0_21160 = c.fn->held_()[4]; const Value dX_21162 = c.fn->held_()[5]; const Value PY_21148 = c.fn->held_()[6]; const Value P15_21163 = c.fn->held_()[7]; const double a2_21321 = num(c.fn->held_()[8]);  Value i_21325 = c[0]; Value n3_21326 = c[1]; 
Value z_21327 = ({ const Value t34518[] = {element(Q6_21158, i_21325)}; call(z0_21319, undefined, t34518, uint32_t(1)); });
(void)({ const Value t34519 = c2_21146; const Value t34520 = element(t34519, (truthy(n3_21326) ? TX(257) : TX(258))); ({ const Value t34521[] = {({ const Value t34522[] = {add(X0_21160, Value((num(i_21325) * num(dX_21162)))), z_21327}; call(PX_21147, undefined, t34522, uint32_t(2)); }), ({ const Value t34523[] = {add(element(P15_21163, i_21325), Value(a2_21321)), z_21327}; call(PY_21148, undefined, t34523, uint32_t(2)); })}; call(t34520, t34519, t34521, uint32_t(2)); }); });
return undefined;
}
// function 80197
Value w2218(const Call& c) { Globals& G = *now_; (void)c;   const bool flat12_21438 = truthy(c.fn->held_()[0]); const double X0_21443 = num(c.fn->held_()[1]); const double soft9_21434 = num(c.fn->held_()[2]); const double W9_21441 = num(c.fn->held_()[3]); const Value hx7_21439 = c.fn->held_()[4]; const double Y0_21444 = num(c.fn->held_()[5]); const double Hh_21442 = num(c.fn->held_()[6]); const Value css12_21407 = c.fn->held_()[7]; const Value mixc18_21408 = c.fn->held_()[8]; const Value BLACK23_21413 = c.fn->held_()[9]; const Value c2_21403 = c.fn->held_()[10]; const double r4_21445 = num(c.fn->held_()[11]); const Value L5_21409 = c.fn->held_()[12]; const Value now4_21422 = c.fn->held_()[13];  Value k_21446 = c[0]; Value n3_21447 = c[1]; 
Value cx_21448 = (flat12_21438 ? Value(((X0_21443 + (soft9_21434 / 2.0)) + ((W9_21441 * num(add(n3_21447, Value(0.5)))) / 3.0))) : hx7_21439); double cy_21449 = (flat12_21438 ? (Y0_21444 + (Hh_21442 / 2.0)) : (Y0_21444 + ((Hh_21442 * num(add(n3_21447, Value(0.5)))) / 3.0))); bool on14_21450 = f2215(k_21446, now4_21422);
(void)({ const Value t34678 = (on14_21450 ? ({ const Value t34675[] = {element(G.LAMP3_2545, k_21446)}; call(css12_21407, undefined, t34675, uint32_t(1)); }) : ({ const Value t34676[] = {({ const Value t34677[] = {element(G.LAMP3_2545, k_21446), BLACK23_21413, Value(0.82)}; call(mixc18_21408, undefined, t34677, uint32_t(3)); })}; call(css12_21407, undefined, t34676, uint32_t(1)); })); set(c2_21403, NM(27), t34678, SITE(22361)); t34678; });
(void)({ const Value t34679 = c2_21403; invoke(t34679, NM(119), SITE(22362), nullptr, uint32_t(0)); });
(void)({ const Value t34680 = c2_21403; ({ const Value t34681[] = {cx_21448, Value(cy_21449), Value(r4_21445), Value(0.0), Value(7.0)}; invoke(t34680, NM(275), SITE(22363), t34681, uint32_t(5)); }); });
(void)({ const Value t34682 = c2_21403; invoke(t34682, NM(204), SITE(22364), nullptr, uint32_t(0)); });
if (on14_21450) {
{
double R6_21451 = (r4_21445 * (3.0 + (4.5 * num(get(L5_21409, NM(65), SITE(22365)))))); Value g_21452 = ({ const Value t34683 = c2_21403; ({ const Value t34684[] = {cx_21448, Value(cy_21449), Value(0.0), cx_21448, Value(cy_21449), Value(R6_21451)}; invoke(t34683, NM(44), SITE(22366), t34684, uint32_t(6)); }); });
(void)({ const Value t34685 = g_21452; ({ const Value t34686[] = {Value(0.0), ({ const Value t34687[] = {element(G.LAMP3_2545, k_21446), Value(0.55)}; call(css12_21407, undefined, t34687, uint32_t(2)); })}; invoke(t34685, NM(45), SITE(22367), t34686, uint32_t(2)); }); });
(void)({ const Value t34688 = g_21452; ({ const Value t34689[] = {Value(0.4), ({ const Value t34690[] = {element(G.LAMP3_2545, k_21446), Value(0.2)}; call(css12_21407, undefined, t34690, uint32_t(2)); })}; invoke(t34688, NM(45), SITE(22368), t34689, uint32_t(2)); }); });
(void)({ const Value t34691 = g_21452; ({ const Value t34692[] = {Value(1.0), ({ const Value t34693[] = {element(G.LAMP3_2545, k_21446), Value(0.0)}; call(css12_21407, undefined, t34693, uint32_t(2)); })}; invoke(t34691, NM(45), SITE(22369), t34692, uint32_t(2)); }); });
(void)({ const Value t34694 = g_21452; set(c2_21403, NM(27), t34694, SITE(22370)); t34694; });
(void)({ const Value t34695 = c2_21403; ({ const Value t34696[] = {Value((num(cx_21448) - R6_21451)), Value((cy_21449 - R6_21451)), Value((2.0 * R6_21451)), Value((2.0 * R6_21451))}; invoke(t34695, NM(46), SITE(22371), t34696, uint32_t(4)); }); });
}
}
return undefined;
}
// edge8 82339
Value f2275(double dir_22436, Value own__22431, Box* s2_22042, double wide4_22430) { 
double q2_22437 = 0.0;
{ double i_22440 = 1.0;
for (; (i_22440 <= 8.0); (i_22440 = (i_22440 + 1.0))) {
if (({ Value t37449 = ({ const Value t37447[] = {add(s2_22042->v, Value((((dir_22436 * wide4_22430) * i_22440) / 8.0)))}; call(own__22431, undefined, t37447, uint32_t(1)); }); !equal(t37449, ({ const Value t37448[] = {s2_22042->v}; call(own__22431, undefined, t37448, uint32_t(1)); })); })) {
{
(void)(q2_22437 = i_22440);
break;
}
}
} }
if (!truthy(q2_22437)) {
return null;
}
double lo_22438 = ((wide4_22430 * (q2_22437 - 1.0)) / 8.0); double hi_22439 = ((wide4_22430 * q2_22437) / 8.0);
{ double i_22441 = 0.0;
for (; (i_22441 < 9.0); (i_22441 = (i_22441 + 1.0))) {
{
double m3_22442 = (({ double t37451 = lo_22438; (t37451 + hi_22439); }) / 2.0);
if (({ Value t37454 = ({ const Value t37452[] = {add(s2_22042->v, Value((dir_22436 * m3_22442)))}; call(own__22431, undefined, t37452, uint32_t(1)); }); !equal(t37454, ({ const Value t37453[] = {s2_22042->v}; call(own__22431, undefined, t37453, uint32_t(1)); })); })) { (void)(hi_22439 = m3_22442);
 } else { (void)(lo_22438 = m3_22442);
 }
}
} }
return add(s2_22042->v, Value((dir_22436 * hi_22439)));
}
// face8 83433
Value f2338(double a3_22960, double b_22961, double m3_22956, Box* B14_22188, Box* Y_22187, Value RIM3_22191, Box* RG_22033, Box* ra_22072, Box* rb_22073, Value world_22021, double n3_22950, double i0_22953, Box* c2_22019, Value x02_22955, Box* SP_22122, Value r4_22957, Value z_22951, Box* airy2_22118, Box* time_22034, Box* L5_22077, Value st6_22022, Box* here3_22047) { Globals& G = *now_; 
if (((b_22961 - a3_22960) < 2.0)) {
return undefined;
}
Value cap6_22962 = ({ const Value t38545[] = {Value((3.4 * m3_22956)), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t38545, uint32_t(3)); });
(void)({ const Value t38546 = c2_22019->v; invoke(t38546, NM(119), SITE(24560), nullptr, uint32_t(0)); });
{ double i_22966 = a3_22960;
for (; (i_22966 <= b_22961); (i_22966 = (i_22966 + 1.0))) {
(void)({ const Value t38548 = c2_22019->v; ({ const Value t38549[] = {add(x02_22955, Value(({ double t38550 = i_22966; (t38550 * num(SP_22122->v)); }))), f2339(i_22966, B14_22188, Y_22187, RIM3_22191, cap6_22962, RG_22033, ra_22072, rb_22073, world_22021, n3_22950, i0_22953)}; invoke(t38548, NM(276), SITE(24561), t38549, uint32_t(2)); }); });
} }
{ double i_22967 = b_22961;
for (; (i_22967 >= a3_22960); (i_22967 = (i_22967 - 1.0))) {
(void)({ const Value t38552 = c2_22019->v; ({ const Value t38553[] = {add(x02_22955, Value(({ double t38554 = i_22967; (t38554 * num(SP_22122->v)); }))), element(B14_22188->v, i_22967)}; invoke(t38552, NM(276), SITE(24562), t38553, uint32_t(2)); }); });
} }
(void)({ const Value t38555 = c2_22019->v; invoke(t38555, NM(277), SITE(24563), nullptr, uint32_t(0)); });
(void)({ Value t38558 = c2_22019->v; ({ const Value t38557 = ({ const Value t38556[] = {r4_22957}; call(G.css2_2554, undefined, t38556, uint32_t(1)); }); set(t38558, NM(27), t38557, SITE(24564)); t38557; }); });
(void)({ const Value t38559[] = {Value(function(w2340, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; call(G.row_1084, undefined, t38559, uint32_t(1)); });
(void)({ const Value t38560 = c2_22019->v; invoke(t38560, NM(119), SITE(24565), nullptr, uint32_t(0)); });
{ double e_22968 = 1.0;
for (; (e_22968 < 6.0); (e_22968 = (e_22968 + 1.0))) {
{
bool pen7_22969 = false;
{ double i_22970 = a3_22960;
for (; (i_22970 <= b_22961); (i_22970 = (i_22970 + 1.0))) {
{
double hh_22971 = ({ Value t38563 = element(B14_22188->v, i_22970); (num(t38563) - num(f2339(i_22970, B14_22188, Y_22187, RIM3_22191, cap6_22962, RG_22033, ra_22072, rb_22073, world_22021, n3_22950, i0_22953))); }); double d_22972 = ({ double t38566 = ({ double t38564 = ((e_22968 / 6.0) * 34.0); (t38564 * (less(z_22951, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_22951)) + 0.25))); }); (t38566 + (3.0 * num(({ const Value t38565[] = {get(world_22021, NM(492), SITE(24566)), Value((744.0 + e_22968)), Value(((i0_22953 + i_22970) / 6.0))}; call(G.noise_269, undefined, t38565, uint32_t(3)); })))); });
if (((d_22972 > (hh_22971 - 1.5)) || less(({ const Value t38567[] = {get(world_22021, NM(492), SITE(24567)), Value((750.0 + e_22968)), Value((((i0_22953 + i_22970) / 7.0) + (n3_22950 * 9.0)))}; call(G.noise_269, undefined, t38567, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_22969 = false);
continue;
}
}
if (pen7_22969) { (void)({ const Value t38568 = c2_22019->v; ({ const Value t38569[] = {add(x02_22955, Value(({ double t38570 = i_22970; (t38570 * num(SP_22122->v)); }))), add(f2339(i_22970, B14_22188, Y_22187, RIM3_22191, cap6_22962, RG_22033, ra_22072, rb_22073, world_22021, n3_22950, i0_22953), Value(d_22972))}; invoke(t38568, NM(276), SITE(24568), t38569, uint32_t(2)); }); });
 } else { (void)({ const Value t38571 = c2_22019->v; ({ const Value t38572[] = {add(x02_22955, Value(({ double t38573 = i_22970; (t38573 * num(SP_22122->v)); }))), add(f2339(i_22970, B14_22188, Y_22187, RIM3_22191, cap6_22962, RG_22033, ra_22072, rb_22073, world_22021, n3_22950, i0_22953), Value(d_22972))}; invoke(t38571, NM(326), SITE(24569), t38572, uint32_t(2)); }); });
 }
(void)(pen7_22969 = true);
}
} }
}
} }
{ double i_22973 = (a3_22960 + 1.0);
for (; (i_22973 < b_22961); (i_22973 = (i_22973 + 1.0))) {
if (less(({ const Value t38575[] = {get(world_22021, NM(492), SITE(24570)), Value(757.0), Value((i0_22953 + i_22973)), Value(n3_22950)}; call(G.hash_268, undefined, t38575, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_22974 = ({ Value t38576 = element(B14_22188->v, i_22973); (num(t38576) - num(f2339(i_22973, B14_22188, Y_22187, RIM3_22191, cap6_22962, RG_22033, ra_22072, rb_22073, world_22021, n3_22950, i0_22953))); });
(void)({ const Value t38577 = c2_22019->v; ({ const Value t38578[] = {add(x02_22955, Value(({ double t38579 = i_22973; (t38579 * num(SP_22122->v)); }))), add(f2339(i_22973, B14_22188, Y_22187, RIM3_22191, cap6_22962, RG_22033, ra_22072, rb_22073, world_22021, n3_22950, i0_22953), Value((hh_22974 * 0.1)))}; invoke(t38577, NM(326), SITE(24571), t38578, uint32_t(2)); }); });
(void)({ const Value t38580 = c2_22019->v; ({ const Value t38581[] = {add(add(x02_22955, Value(({ double t38582 = i_22973; (t38582 * num(SP_22122->v)); }))), Value(2.0)), ({ Value t38584 = f2339(i_22973, B14_22188, Y_22187, RIM3_22191, cap6_22962, RG_22033, ra_22072, rb_22073, world_22021, n3_22950, i0_22953); add(t38584, Value((hh_22974 * (0.3 + (0.5 * num(({ const Value t38583[] = {get(world_22021, NM(492), SITE(24572)), Value(758.0), Value((i0_22953 + i_22973))}; call(G.hash_268, undefined, t38583, uint32_t(3)); }))))))); })}; invoke(t38580, NM(276), SITE(24573), t38581, uint32_t(2)); }); });
}
}
} }
(void)({ Value t38588 = c2_22019->v; ({ const Value t38587 = ({ const Value t38585[] = {({ const Value t38586[] = {r4_22957, G.BLACK8_2634, Value(0.55)}; call(G.mixc3_2555, undefined, t38586, uint32_t(3)); }), Value((0.5 * (1.0 - f2590(z_22951, st6_22022, here3_22047))))}; call(G.css2_2554, undefined, t38585, uint32_t(2)); }); set(t38588, NM(289), t38587, SITE(24574)); t38587; }); });
(void)({ const double t38589 = 0.8; set(c2_22019->v, NM(290), Value(t38589), SITE(24575)); t38589; });
(void)({ const Value t38590 = c2_22019->v; invoke(t38590, NM(291), SITE(24576), nullptr, uint32_t(0)); });
(void)({ const Value t38591 = c2_22019->v; invoke(t38591, NM(119), SITE(24577), nullptr, uint32_t(0)); });

{ double i_22976 = a3_22960;
for (; (i_22976 <= b_22961); (i_22976 = (i_22976 + 1.0))) {
(void)({ const Value t38593 = c2_22019->v; ({ const Value t38594[] = {add(x02_22955, Value(({ double t38595 = i_22976; (t38595 * num(SP_22122->v)); }))), Value(({ Value t38596 = element(B14_22188->v, i_22976); (num(t38596) - (f2341(i_22976, world_22021, n3_22950, i0_22953, time_22034, z_22951) * 1.5)); }))}; invoke(t38593, NM(276), SITE(24578), t38594, uint32_t(2)); }); });
} }
{ double i_22977 = b_22961;
for (; (i_22977 >= a3_22960); (i_22977 = (i_22977 - 1.0))) {
(void)({ const Value t38598 = c2_22019->v; ({ const Value t38599[] = {add(x02_22955, Value(({ double t38600 = i_22977; (t38600 * num(SP_22122->v)); }))), ({ Value t38601 = element(B14_22188->v, i_22977); add(t38601, Value((f2341(i_22977, world_22021, n3_22950, i0_22953, time_22034, z_22951) * 0.5))); })}; invoke(t38598, NM(276), SITE(24579), t38599, uint32_t(2)); }); });
} }
(void)({ const Value t38602 = c2_22019->v; invoke(t38602, NM(277), SITE(24580), nullptr, uint32_t(0)); });
(void)({ Value t38606 = c2_22019->v; ({ const Value t38605 = ({ const Value t38603[] = {({ const Value t38604[] = {get(L5_22077->v, NM(49), SITE(24581)), G.WHITE10_2631, Value((0.8 * num(get(L5_22077->v, NM(576), SITE(24582)))))}; call(G.mixc3_2555, undefined, t38604, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L5_22077->v, NM(576), SITE(24583))))))}; call(G.css2_2554, undefined, t38603, uint32_t(2)); }); set(t38606, NM(27), t38605, SITE(24584)); t38605; }); });
(void)({ const Value t38607 = c2_22019->v; invoke(t38607, NM(204), SITE(24585), nullptr, uint32_t(0)); });
return undefined;
}
// under_2 83496
Value w2345(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_22998 = c.fn->held_()[0]; const double SP__23000 = num(c.fn->held_()[1]); const double N8_22999 = num(c.fn->held_()[2]); const Value Y2_22997 = c.fn->held_()[3];  Value p_23025 = c[0]; 
if (!truthy(p_23025)) {
return Value(9.0);
}
Value i_23026 = ({ const Value t38752[] = {Value(((num(element(p_23025, 0.0)) - num(x02_22998)) / SP__23000)), Value(0.0), Value((N8_22999 - 1.001))}; call(G.clamp4_264, undefined, t38752, uint32_t(3)); }); double j_23027 = double(i32(num(i_23026)) | i32(0.0));
return Value(({ double t38754 = (num(element(p_23025, 1.0)) - 2.0); (t38754 - num(({ const Value t38753[] = {element(Y2_22997, j_23027), element(Y2_22997, Jmin((N8_22999 - 1.0), (j_23027 + 1.0))), Value((num(i_23026) - j_23027))}; call(G.mix3_265, undefined, t38753, uint32_t(3)); }))); }));
}
// board10 85720
Value f2511(Value X_24188, Value z_24189, Value up6_24190, Value W9_24191, Value H7_24192, Value fill_24193, Value rim4_24194, Value line_2_24195, Box* f3_22040, Box* dz_22032, Box* PX_22055, Box* PY_22056, Value world_22021, Box* smear_22121, Box* line10_22116, Box* c2_22019, Box* carX_22050, Box* s2_22042, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; if (missing(line_2_24195)) line_2_24195 = Value(1.0); 
double m3_24196 = (num(f3_22040->v) / num(add(z_24189, dz_22032->v))); Value x_24197 = f2571(X_24188, z_24189, carX_22050, s2_22042, f3_22040, dz_22032); double y_24198 = f2572(({ const Value t41896 = world_22021; ({ const Value t41897[] = {X_24188}; invoke(t41896, NM(42), SITE(26480), t41897, uint32_t(1)); }); }), z_24189, yh_22052, H0_22049, f3_22040, dz_22032); double blur3_24199 = ((num(smear_22121->v) * m3_24196) * 0.4);
(void)({ Value t41900 = c2_22019->v; ({ const Value t41899 = ({ const Value t41898[] = {line10_22116->v, Value(0.9)}; call(G.css2_2554, undefined, t41898, uint32_t(2)); }); set(t41900, NM(289), t41899, SITE(26481)); t41899; }); });
(void)({ const double t41901 = Jmax(1.4, (0.07 * m3_24196)); set(c2_22019->v, NM(290), Value(t41901), SITE(26482)); t41901; });
(void)({ const Value t41902 = c2_22019->v; invoke(t41902, NM(119), SITE(26483), nullptr, uint32_t(0)); });
(void)({ const Value t41903 = c2_22019->v; ({ const Value t41904[] = {x_24197, Value(y_24198)}; invoke(t41903, NM(326), SITE(26484), t41904, uint32_t(2)); }); });
(void)({ const Value t41905 = c2_22019->v; ({ const Value t41906[] = {x_24197, Value((y_24198 - (num(up6_24190) * m3_24196)))}; invoke(t41905, NM(276), SITE(26485), t41906, uint32_t(2)); }); });
(void)({ const Value t41907 = c2_22019->v; invoke(t41907, NM(291), SITE(26486), nullptr, uint32_t(0)); });
(void)({ Value t41910 = c2_22019->v; ({ const double t41909 = (1.0 - (0.55 * num(({ const Value t41908[] = {Value((blur3_24199 / 22.0))}; call(G.clamp4_264, undefined, t41908, uint32_t(1)); })))); set(t41910, NM(30), Value(t41909), SITE(26487)); t41909; }); });
(void)({ const Value t41911 = c2_22019->v; invoke(t41911, NM(119), SITE(26488), nullptr, uint32_t(0)); });
(void)({ const Value t41912 = c2_22019->v; ({ const Value t41913[] = {Value(((num(x_24197) - (num(W9_24191) / 2.0)) - (blur3_24199 / 2.0))), Value(((y_24198 - (num(up6_24190) * m3_24196)) - num(H7_24192))), add(W9_24191, Value(blur3_24199)), H7_24192}; invoke(t41912, NM(120), SITE(26489), t41913, uint32_t(4)); }); });
(void)({ const Value t41914 = fill_24193; set(c2_22019->v, NM(27), t41914, SITE(26490)); t41914; });
(void)({ const Value t41915 = c2_22019->v; invoke(t41915, NM(204), SITE(26491), nullptr, uint32_t(0)); });
(void)({ const Value t41916 = rim4_24194; set(c2_22019->v, NM(289), t41916, SITE(26492)); t41916; });
(void)({ const Value t41917 = line_2_24195; set(c2_22019->v, NM(290), t41917, SITE(26493)); t41917; });
(void)({ const Value t41918 = c2_22019->v; invoke(t41918, NM(291), SITE(26494), nullptr, uint32_t(0)); });
return listed({x_24197, Value(({ double t41919 = (y_24198 - (num(up6_24190) * m3_24196)); (t41919 - (num(H7_24192) / 2.0)); }))});
}
Value w2511(const Call& c) { (void)c; Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22021 = c.fn->held_()[4]; Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2511(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_22040, dz_22032, PX_22055, PY_22056, world_22021, smear_22121, line10_22116, c2_22019, carX_22050, s2_22042, yh_22052, H0_22049)); }
// shines 86028
Value f2536(Value q2_24372, Value T_2_24357, Box* L5_22077, Value z_24339, Box* airy2_22118, Value st6_22022, Box* here3_22047, double kin6_24343, Box* tone3_22120, Value o_24338, double lit__24344, Box* ground8_22113) { Globals& G = *now_; 
Value b_24373 = f2532(q2_24372, L5_22077, z_24339, airy2_22118, st6_22022, here3_22047); Value l_24374 = listed({made(SHAPE(486), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t42459[] = {({ const Value t42460[] = {b_24373, f2532(f2531(TX(309), kin6_24343, tone3_22120, z_24339, L5_22077, o_24338, lit__24344, ground8_22113, airy2_22118, st6_22022, here3_22047), L5_22077, z_24339, airy2_22118, st6_22022, here3_22047), Value(0.55)}; call(G.mixc3_2555, undefined, t42460, uint32_t(3)); })}; call(G.css2_2554, undefined, t42459, uint32_t(1)); })})});
if (truthy(T_2_24357)) {
(void)({ const Value t42461 = l_24374; ({ const Value t42462[] = {made(SHAPE(487), {get(T_2_24357, NM(7), SITE(26892)), get(T_2_24357, NM(8), SITE(26893)), get(T_2_24357, NM(152), SITE(26894)), ({ const Value t42463[] = {({ const Value t42464[] = {b_24373, ({ const Value t42465[] = {get(T_2_24357, NM(186), SITE(26895))}; call(G.hex5_2553, undefined, t42465, uint32_t(1)); }), Value(0.55)}; call(G.mixc3_2555, undefined, t42464, uint32_t(3)); })}; call(G.css2_2554, undefined, t42463, uint32_t(1)); })})}; invoke(t42461, NM(2), SITE(26896), t42462, uint32_t(1)); }); });
}
return l_24374;
}
// function 82512
Value w2625(const Call& c) { (void)c;     Value i_24827 = c[0]; 
return Value((equal(get(i_24827, NM(83), SITE(27375)), TX(54)) || (equal(get(i_24827, NM(83), SITE(27376)), TX(55)) && ({ Value t43358 = get(i_24827, NM(492), SITE(27377)); !equal(t43358, ({ 0.0; undefined; })); }))));
}
// function 86083
Value w2684(const Call& c) { (void)c;     Value a2_25098 = c[0]; Value b_25099 = c[1]; 
return Value(({ Value t43546 = element(b_25099, 0.0); (num(t43546) - num(element(a2_25098, 0.0))); }));
}
// function 86622
Value w2711(const Call& c) { (void)c;     Value q2_25274 = c[0]; 
return get(q2_25274, NM(91), SITE(27865));
}
// function 96969
Value w2953(const Call& c) { Globals& G = *now_; (void)c;   const double H7_26869 = num(c.fn->held_()[0]); const double W9_26867 = num(c.fn->held_()[1]); Box* g_26864 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_26881 = c.fn->held_()[3];  Value K4_26889 = c[0]; Value P16_26890 = c[1]; 
return ({ const Value t47365 = P16_26890; ({ const Value t47366[] = {listed({listed({listed({Value(0.0), Value((H7_26869 * 0.7))}), listed({Value(W9_26867), Value((H7_26869 * 0.7))})})}), ({ const Value t47367 = K4_26889; ({ const Value t47368[] = {({ const Value t47369[] = {K4_26889, Value(double(i32(num(g_26864->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2912, undefined, t47369, uint32_t(3)); }), Value((0.8 * num(l_26881)))}; invoke(t47367, NM(555), SITE(29931), t47368, uint32_t(2)); }); }), Value(1.2)}; invoke(t47365, NM(210), SITE(29932), t47366, uint32_t(3)); }); });
}
// kraalRing 97745
Value f2975(Value K2_26996, Value P15_26997, Value mat5_26998, double x_26999, double r4_27000, Value s2_27001) { 
Value wood5_27002 = ({ const Value t47620[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_26998, undefined, t47620, uint32_t(1)); });
return made(SHAPE(519), {Value(function(w2977, "back", 0, {Value(x_26999), Value(r4_27000), s2_27001, P15_26997, wood5_27002}, 2)), Value(function(w2978, "front", 0, {Value(x_26999), Value(r4_27000), s2_27001, P15_26997, wood5_27002}, 2))});
}
// bazaar 100388
Value f3055(Value K2_27635, Value P15_27636, Value r4_27637, Value mat5_27638, Value i_27639, Value W9_27640, Value X_27641, Value kind3_27642) { Globals& G = *now_; if (missing(kind3_27642)) kind3_27642 = TX(2177); 
const Value t48887 = K2_27635; needObject(t48887); Value L5_27643 = get(t48887, NM(207), SITE(30894)); Value w_27644 = add(W9_27640, Value(0.03)); Value u_27645 = ({ const Value t48888[] = {Value(1.0)}; call(r4_27637, undefined, t48888, uint32_t(1)); }); Value q2_27646 = ({ Value t48890 = G.STRONG_3088; element(t48890, double(i32((num(({ const Value t48889[] = {Value(2.0)}; call(r4_27637, undefined, t48889, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_27647 = ({ Value t48894 = G.STRONG_3088; element(t48894, Jmod(({ double t48893 = (double(i32((num(({ const Value t48891[] = {Value(2.0)}; call(r4_27637, undefined, t48891, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t48893 + double(i32((num(({ const Value t48892[] = {Value(3.0)}; call(r4_27637, undefined, t48892, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_27648 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big4_27649 = less(get(P15_27636, NM(302), SITE(30895)), Value(4.0), 1); Value name_27651 = ({ const Value t48895[] = {({ const Value t48897 = ({ const Value t48896[] = {get(K2_27635, NM(500), SITE(30896)), X_27641, TX(2173)}; call(G.wordAt_998, undefined, t48896, uint32_t(3)); }); truthy(t48897) ? t48897 : listed({TX(2174)}); }), i_27639}; call(G.pickOf_1000, undefined, t48895, uint32_t(2)); });
(void)({ const Value t48898 = P15_27636; ({ const Value t48899[] = {Value(0.0), Value(0.0), w_27644, Value(0.16), ({ const Value t48900[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_27638, undefined, t48900, uint32_t(1)); })}; invoke(t48898, NM(476), SITE(30897), t48899, uint32_t(5)); }); });
if (less(u_27645, Value(0.4), 0)) {
{
double H7_27668 = (6.8 + (0.5 * num(({ const Value t48901[] = {Value(4.0)}; call(r4_27637, undefined, t48901, uint32_t(1)); })))); double n3_27669 = 2.0;
(void)({ const Value t48902 = P15_27636; ({ const Value t48903[] = {Value(0.0), Value(0.1), w_27644, Value(H7_27668), ({ const Value t48904[] = {q2_27646}; call(mat5_27638, undefined, t48904, uint32_t(1)); })}; invoke(t48902, NM(476), SITE(30898), t48903, uint32_t(5)); }); });
(void)({ const Value t48905 = P15_27636; ({ const Value t48906[] = {Value(0.0), Value(0.1), w_27644, Value(0.9), ({ const Value t48907[] = {q22_27647}; call(mat5_27638, undefined, t48907, uint32_t(1)); }), Value(false)}; invoke(t48905, NM(476), SITE(30899), t48906, uint32_t(6)); }); });
{ double e_27670 = 0.0;
for (; (e_27670 < n3_27669); (e_27670 = (e_27670 + 1.0))) {
(void)({ double t48909 = ((num(w_27644) * (e_27670 + 0.16)) / n3_27669); double t48910 = ((num(w_27644) / n3_27669) * 0.7); f3058(t48909, t48910, 2.4, e_27670, P15_27636, K2_27635, L5_27643, r4_27637, big4_27649, mat5_27638, q22_27647, i_27639); });
} }
(void)({ const Value t48911 = P15_27636; ({ const Value t48912[] = {Value((-0.4)), Value(3.05), add(w_27644, Value(0.8)), Value(0.28), ({ const Value t48913[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_27638, undefined, t48913, uint32_t(1)); })}; invoke(t48911, NM(476), SITE(30900), t48912, uint32_t(5)); }); });
(void)({ const Value t48914 = P15_27636; ({ const Value t48915[] = {({ const Value t48916 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t48917[] = {Value(function(w3061, "", 1, {w_27644}, 2))}; invoke(t48916, NM(16), SITE(30901), t48917, uint32_t(1)); }); }), ({ const Value t48918[] = {pale2_27648}; call(mat5_27638, undefined, t48918, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P15_27636, NM(302), SITE(30902))))))}; invoke(t48914, NM(210), SITE(30903), t48915, uint32_t(3)); }); });
(void)({ const Value t48919 = P15_27636; ({ const Value t48920[] = {Value(0.2), Value(3.42), Value((num(w_27644) - 0.4)), Value(0.92), ({ const Value t48921[] = {pale2_27648}; call(mat5_27638, undefined, t48921, uint32_t(1)); })}; invoke(t48919, NM(476), SITE(30904), t48920, uint32_t(5)); }); });
(void)({ double t48922 = (num(w_27644) / 2.0); f3057(name_27651, t48922, 3.62, 0.62, pale2_27648, (num(w_27644) * 0.9), P15_27636, K2_27635, L5_27643); });
if (big4_27649) {
(void)({ const Value t48923 = P15_27636; ({ const Value t48924[] = {({ Arr* t48925 = array(2); t48925->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_27644, Value(0.3)), Value(4.5)})})); spread(t48925, ({ const Value t48926 = global(NM(122), SITE(30905)); ({ const Value t48927[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w3062, "", 2, {w_27644}, 2))}; invoke(t48926, NM(123), SITE(30906), t48927, uint32_t(2)); }); })); Value{t48925}; }), ({ const Value t48928 = K2_27635; ({ const Value t48929[] = {({ const Value t48930 = L5_27643; ({ const Value t48931[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t48930, NM(193), SITE(30907), t48931, uint32_t(1)); }); }), Value(0.55)}; invoke(t48928, NM(555), SITE(30908), t48929, uint32_t(2)); }); }), Value(0.9)}; invoke(t48923, NM(210), SITE(30909), t48924, uint32_t(3)); }); });
}
{ double e_27674 = 0.0;
for (; (e_27674 < 3.0); (e_27674 = (e_27674 + 1.0))) {
{
double a2_27675 = (num(w_27644) * (0.1 + (0.3 * e_27674)));
(void)({ const Value t48933 = P15_27636; ({ const Value t48934[] = {Value(a2_27675), Value(4.75), Value(1.1), Value(1.25), ({ const Value t48935[] = {K2_27635, ({ const Value t48936[] = {Value((12.0 + e_27674))}; call(r4_27637, undefined, t48936, uint32_t(1)); })}; call(G.pane6_2824, undefined, t48935, uint32_t(2)); })}; invoke(t48933, NM(476), SITE(30910), t48934, uint32_t(5)); }); });
if (big4_27649) {
(void)({ const Value t48937 = P15_27636; ({ const Value t48938[] = {listed({listed({listed({Value((a2_27675 + 0.55)), Value(4.75)}), listed({Value((a2_27675 + 0.55)), Value(6.0)})})}), ({ const Value t48939[] = {pale2_27648}; call(mat5_27638, undefined, t48939, uint32_t(1)); }), Value(0.9)}; invoke(t48937, NM(210), SITE(30911), t48938, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t48940 = P15_27636; ({ const Value t48941[] = {listed({listed({Value((-0.2)), Value(H7_27668)}), listed({Value((-0.2)), Value((H7_27668 + 0.5))}), listed({Value((num(w_27644) * 0.3)), Value((H7_27668 + 0.5))}), listed({Value((num(w_27644) * 0.35)), Value((H7_27668 + 1.1))}), listed({Value((num(w_27644) * 0.65)), Value((H7_27668 + 1.1))}), listed({Value((num(w_27644) * 0.7)), Value((H7_27668 + 0.5))}), listed({add(w_27644, Value(0.2)), Value((H7_27668 + 0.5))}), listed({add(w_27644, Value(0.2)), Value(H7_27668)})}), ({ const Value t48942[] = {q22_27647}; call(mat5_27638, undefined, t48942, uint32_t(1)); })}; invoke(t48940, NM(562), SITE(30912), t48941, uint32_t(2)); }); });
if (big4_27649) {
(void)({ const Value t48943 = P15_27636; ({ const Value t48944[] = {glue({Value((1950.0 + double(i32((num(({ const Value t48945[] = {Value(6.0)}; call(r4_27637, undefined, t48945, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_27644) / 2.0)), Value((H7_27668 + 0.4)), Value(0.5), ({ const Value t48946 = K2_27635; ({ const Value t48947[] = {(f3056(q22_27647) ? G.WHITE13_3135 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t48946, NM(555), SITE(30913), t48947, uint32_t(2)); }); })}; invoke(t48943, NM(39), SITE(30914), t48944, uint32_t(5)); }); });
}
}
} else {
if (less(u_27645, Value(0.72), 0)) {
{
double H7_27676 = 4.3;
(void)({ const Value t48948 = P15_27636; ({ const Value t48949[] = {Value(0.0), Value(0.1), w_27644, Value(H7_27676), ({ const Value t48950[] = {q2_27646}; call(mat5_27638, undefined, t48950, uint32_t(1)); })}; invoke(t48948, NM(476), SITE(30915), t48949, uint32_t(5)); }); });
{ double e_27677 = 0.0;
for (; (e_27677 < 2.0); (e_27677 = (e_27677 + 1.0))) {
{
(void)({ double t48952 = ((num(w_27644) * (e_27677 + 0.16)) / 2.0); double t48953 = ((num(w_27644) / 2.0) * 0.68); f3058(t48952, t48953, 2.2, e_27677, P15_27636, K2_27635, L5_27643, r4_27637, big4_27649, mat5_27638, q22_27647, i_27639); });
}
} }
(void)({ const Value t48954 = P15_27636; ({ const Value t48955[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_27644, Value(3.3)}), listed({add(w_27644, Value(0.5)), Value(2.7)})}), ({ const Value t48956[] = {({ Value t48958 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t48958, double(i32((num(({ const Value t48957[] = {Value(5.0)}; call(r4_27637, undefined, t48957, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27638, undefined, t48956, uint32_t(1)); })}; invoke(t48954, NM(562), SITE(30916), t48955, uint32_t(2)); }); });
if (big4_27649) {
(void)({ const Value t48959 = P15_27636; ({ const Value t48960[] = {({ const Value t48961 = global(NM(122), SITE(30917)); ({ const Value t48962[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w3063, "", 2, {w_27644}, 2))}; invoke(t48961, NM(123), SITE(30918), t48962, uint32_t(2)); }); }), ({ const Value t48963 = K2_27635; ({ const Value t48964[] = {G.BLACK11_3136, Value(0.14)}; invoke(t48963, NM(555), SITE(30919), t48964, uint32_t(2)); }); }), Value(0.7)}; invoke(t48959, NM(210), SITE(30920), t48960, uint32_t(3)); }); });
}
(void)({ const Value t48965 = P15_27636; ({ const Value t48966[] = {({ const Value t48967 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t48968[] = {Value(function(w3064, "", 1, {w_27644}, 2))}; invoke(t48967, NM(16), SITE(30921), t48968, uint32_t(1)); }); }), ({ const Value t48969[] = {mat5_27638}; call(G.S_wood_3160, undefined, t48969, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P15_27636, NM(302), SITE(30922))))))}; invoke(t48965, NM(210), SITE(30923), t48966, uint32_t(3)); }); });
(void)({ const Value t48970 = P15_27636; ({ const Value t48971[] = {Value((-0.1)), Value(3.3), add(w_27644, Value(0.2)), Value(1.4), ({ const Value t48972[] = {q22_27647}; call(mat5_27638, undefined, t48972, uint32_t(1)); })}; invoke(t48970, NM(476), SITE(30924), t48971, uint32_t(5)); }); });
(void)({ double t48973 = (num(w_27644) / 2.0); f3057(name_27651, t48973, 3.62, 0.8, q22_27647, (num(w_27644) * 0.92), P15_27636, K2_27635, L5_27643); });
}
} else {
if (less(u_27645, Value(0.86), 0)) {
{
double H7_27681 = 3.4;
(void)({ const Value t48974 = P15_27636; ({ const Value t48975[] = {Value(0.0), Value(0.1), w_27644, Value(H7_27681), ({ const Value t48976[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_27638, undefined, t48976, uint32_t(1)); })}; invoke(t48974, NM(476), SITE(30925), t48975, uint32_t(5)); }); });
(void)({ double t48977 = (num(w_27644) * 0.1); f3058(t48977, (num(w_27644) * 0.34), 2.3, 0.0, P15_27636, K2_27635, L5_27643, r4_27637, big4_27649, mat5_27638, q22_27647, i_27639); });
(void)({ double t48978 = (num(w_27644) * 0.56); f3058(t48978, (num(w_27644) * 0.34), 2.3, 1.0, P15_27636, K2_27635, L5_27643, r4_27637, big4_27649, mat5_27638, q22_27647, i_27639); });
(void)({ const Value t48979 = P15_27636; ({ const Value t48980[] = {Value((-0.2)), Value(H7_27681), add(w_27644, Value(0.4)), Value(0.3), ({ const Value t48981[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_27638, undefined, t48981, uint32_t(1)); })}; invoke(t48979, NM(476), SITE(30926), t48980, uint32_t(5)); }); });
(void)({ const Value t48982 = P15_27636; ({ const Value t48983[] = {({ const Value t48984 = global(NM(122), SITE(30927)); ({ const Value t48985[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3065, "", 2, {w_27644, Value(H7_27681)}, 2))}; invoke(t48984, NM(123), SITE(30928), t48985, uint32_t(2)); }); }), ({ const Value t48986[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_27638, undefined, t48986, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_27636, NM(302), SITE(30929))))))}; invoke(t48982, NM(210), SITE(30930), t48983, uint32_t(3)); }); });
if (big4_27649) {
(void)({ const Value t48987 = P15_27636; ({ const Value t48988[] = {({ const Value t48989 = global(NM(122), SITE(30931)); ({ const Value t48990[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3066, "", 2, {w_27644, Value(H7_27681)}, 2))}; invoke(t48989, NM(123), SITE(30932), t48990, uint32_t(2)); }); }), ({ const Value t48991 = K2_27635; ({ const Value t48992[] = {({ const Value t48993 = L5_27643; ({ const Value t48994[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t48993, NM(193), SITE(30933), t48994, uint32_t(1)); }); }), Value(0.7)}; invoke(t48991, NM(555), SITE(30934), t48992, uint32_t(2)); }); }), Value(0.8)}; invoke(t48987, NM(210), SITE(30935), t48988, uint32_t(3)); }); });
}
{ double e_27686 = 0.0;
for (; (e_27686 < 3.0); (e_27686 = (e_27686 + 1.0))) {
(void)({ const Value t48996 = P15_27636; ({ const Value t48997[] = {Value(({ double t48998 = (num(w_27644) * 0.08); (t48998 + (e_27686 * 1.3)); })), Value((H7_27681 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_27686))), ({ const Value t48999[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_27638, undefined, t48999, uint32_t(1)); })}; invoke(t48996, NM(476), SITE(30936), t48997, uint32_t(5)); }); });
} }
(void)({ const Value t49000 = P15_27636; ({ const Value t49001[] = {Value((num(w_27644) * 0.2)), Value(2.7), Value((num(w_27644) * 0.6)), Value(0.6), ({ const Value t49002[] = {pale2_27648}; call(mat5_27638, undefined, t49002, uint32_t(1)); })}; invoke(t49000, NM(476), SITE(30937), t49001, uint32_t(5)); }); });
(void)({ double t49003 = (num(w_27644) / 2.0); f3057(name_27651, t49003, 2.84, 0.42, pale2_27648, (num(w_27644) * 0.56), P15_27636, K2_27635, L5_27643); });
}
} else {
{
(void)({ Value t49008 = (less(({ const Value t49004[] = {Value(7.0)}; call(r4_27637, undefined, t49004, uint32_t(1)); }), Value(0.5), 0) ? TX(2176) : TX(2175)); Value t49009 = add(X_27641, Value((num(w_27644) / 2.0))); double t49010 = (7.0 + (2.4 * num(({ const Value t49005[] = {Value(8.0)}; call(r4_27637, undefined, t49005, uint32_t(1)); })))); Value t49011 = ({ 0.0; undefined; }); f2980(K2_27635, t49008, t49009, Value(60.4), Value(t49010), i_27639, mat5_27638, t49011, ({ const Value t49006 = P15_27636; ({ const Value t49007[] = {Value(0.0)}; invoke(t49006, NM(560), SITE(30938), t49007, uint32_t(1)); }); })); });
(void)({ const Value t49012[] = {K2_27635, ({ const Value t49013[] = {K2_27635, i_27639, Value((-2.0))}; call(G.day10_3080, undefined, t49013, uint32_t(3)); }), Value(function(w3067, "", 0, {K2_27635, X_27641, i_27639}, 2))}; call(G.show_3082, undefined, t49012, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w3055(const Call& c) { (void)c;  return Value(f3055(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// mudhouse 105316
Value f3227(Value K2_29144, Value P15_29145, Value mat5_29146, Value r4_29147, Value w_29148, Value h4_29149, Value col_29150, bool big4_29151) { Globals& G = *now_; 
Value c1_29152 = ({ const Value t52107[] = {col_29150}; call(mat5_29146, undefined, t52107, uint32_t(1)); });
(void)({ const Value t52108 = P15_29145; ({ const Value t52109[] = {listed({listed({Value((((-num(w_29148)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_29148)) / 2.0)), h4_29149}), listed({Value((num(w_29148) / 2.0)), h4_29149}), listed({Value(((num(w_29148) / 2.0) + 0.2)), Value(0.0)})}), c1_29152}; invoke(t52108, NM(562), SITE(32687), t52109, uint32_t(2)); }); });
if (big4_29151) {
{
{ double e_29153 = 0.0;
for (; ({ double t52111 = e_29153; (t52111 < (num(w_29148) / 1.1)); }); (e_29153 = (e_29153 + 1.0))) {
(void)({ const Value t52112 = P15_29145; ({ const Value t52113[] = {Value((({ double t52114 = ((-num(w_29148)) / 2.0); (t52114 + (e_29153 * 1.1)); }) + 0.1)), h4_29149, Value(0.55), Value(0.45), c1_29152}; invoke(t52112, NM(476), SITE(32688), t52113, uint32_t(5)); }); });
} }
(void)({ const Value t52115 = P15_29145; ({ const Value t52116[] = {listed({listed({listed({Value(((-num(w_29148)) / 2.0)), Value((num(h4_29149) - 0.3))}), listed({Value((num(w_29148) / 2.0)), Value((num(h4_29149) - 0.3))})})}), ({ const Value t52117[] = {K2_29144, Value(0.2)}; call(G.shade8_3292, undefined, t52117, uint32_t(2)); }), Value(0.8)}; invoke(t52115, NM(210), SITE(32689), t52116, uint32_t(3)); }); });
}
}
(void)({ const Value t52118 = P15_29145; ({ const Value t52119[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t52120[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_29146, undefined, t52120, uint32_t(1)); })}; invoke(t52118, NM(747), SITE(32690), t52119, uint32_t(2)); }); });
for (Walk t52121(listed({Value((-1.0)), Value(1.0)})); t52121.next();) { Value d_29154 = t52121.now();
if (less(w_29148, Value(5.0), 1)) {
(void)({ const Value t52122 = P15_29145; ({ const Value t52123[] = {Value((((num(d_29154) * num(w_29148)) * 0.32) - 0.3)), Value((num(h4_29149) * 0.6)), Value(0.6), Value(0.7), ({ const Value t52124[] = {K2_29144, ({ const Value t52125[] = {add(Value(30.0), d_29154)}; call(r4_29147, undefined, t52125, uint32_t(1)); })}; call(G.pane7_3173, undefined, t52124, uint32_t(2)); })}; invoke(t52122, NM(476), SITE(32691), t52123, uint32_t(5)); }); });
}
}
return undefined;
}
// hotel2 111274
Value f3305(Value K2_29852, Value P15_29853, Value r4_29854, Value mat5_29855, Value i_29856, Value G22_29857, Value X_29858) { Globals& G = *now_; 
const Value t53550 = K2_29852; needObject(t53550); Value L5_29859 = get(t53550, NM(207), SITE(33555)); double fl_29860 = (2.0 + double(i32((num(({ const Value t53551[] = {Value(1.0)}; call(r4_29854, undefined, t53551, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_29861 = 3.1; double y02_29862 = 4.0; double top3_29863 = (y02_29862 + (fl_29860 * h4_29861)); double a2_29864 = 0.7; double w_29865 = ({ double t53553 = (num(G22_29857) - 1.6); (t53553 - (2.4 * num(({ const Value t53552[] = {Value(2.0)}; call(r4_29854, undefined, t53552, uint32_t(1)); })))); }); double mid__29866 = (a2_29864 + (w_29865 / 2.0)); double kind3_29867 = double(i32((num(({ const Value t53554[] = {Value(3.0)}; call(r4_29854, undefined, t53554, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall6_29868 = ({ const Value t53555[] = {({ Value t53557 = G.PASTEL_3414; element(t53557, double(i32((num(({ const Value t53556[] = {Value(4.0)}; call(r4_29854, undefined, t53556, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_29855, undefined, t53555, uint32_t(1)); }); Value trim_29869 = ({ const Value t53558[] = {({ Value t53560 = G.TRIM_3415; element(t53560, double(i32((num(({ const Value t53559[] = {Value(5.0)}; call(r4_29854, undefined, t53559, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_29855, undefined, t53558, uint32_t(1)); }); Value pale2_29870 = ({ const Value t53561[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_29855, undefined, t53561, uint32_t(1)); }); Value col_29871 = ({ Value t53564 = G.NEON3_3169; element(t53564, ({ Value t53563 = G.TUBES_3416; element(t53563, double(i32((num(({ const Value t53562[] = {Value(6.0)}; call(r4_29854, undefined, t53562, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two11_29872 = ({ Value t53567 = G.NEON3_3169; element(t53567, ({ Value t53566 = G.TUBES_3416; element(t53566, double(i32((num(({ const Value t53565[] = {Value(7.0)}; call(r4_29854, undefined, t53565, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_29873 = ({ Value t53569 = G.HOTELS_3469; element(t53569, Jmod((Jmod(({ double t53568 = (num(i_29856) * 5.0); (t53568 + double(i32(num(get(get(K2_29852, NM(500), SITE(33556)), NM(492), SITE(33557)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big4_29874 = less(get(P15_29853, NM(302), SITE(33558)), Value(4.0), 1); bool vert_29875 = ((kind3_29867 == 2.0) || ((!(kind3_29867 == 1.0) && less(lengthOf(name_29873, SITE(33559)), Value(8.0), 0)) && less(({ const Value t53570[] = {Value(15.0)}; call(r4_29854, undefined, t53570, uint32_t(1)); }), Value(0.6), 0))); Value sign4_29876 = ({ const Value t53571 = K2_29852; ({ const Value t53572[] = {({ const Value t53573 = col_29871; ({ const Value t53574[] = {Value(function(w3306, "", 1, {}, 2))}; invoke(t53573, NM(16), SITE(33560), t53574, uint32_t(1)); }); }), col_29871, ({ const Value t53575[] = {get(L5_29859, NM(65), SITE(33561)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t53575, uint32_t(3)); })}; invoke(t53571, NM(556), SITE(33562), t53572, uint32_t(3)); }); }); double W9_29877 = ((kind3_29867 == 2.0) ? (w_29865 * 0.3) : (w_29865 * 0.26)); bool night11_29878 = less(get(L5_29859, NM(65), SITE(33563)), Value(0.01), 1);
if ((kind3_29867 == 1.0)) {
(void)({ const Value t53576 = P15_29853; ({ const Value t53577[] = {listed({listed({Value(a2_29864), Value(0.0)}), listed({Value(a2_29864), Value(top3_29863)}), listed({Value(((a2_29864 + w_29865) - 2.4)), Value(top3_29863)}), listed({Value((a2_29864 + w_29865)), Value(top3_29863), Value((a2_29864 + w_29865)), Value((top3_29863 - 2.4))}), listed({Value((a2_29864 + w_29865)), Value(0.0)})}), wall6_29868}; invoke(t53576, NM(747), SITE(33564), t53577, uint32_t(2)); }); });
} else {
(void)({ const Value t53578 = P15_29853; ({ const Value t53579[] = {Value(a2_29864), Value(0.0), Value(w_29865), Value(top3_29863), wall6_29868}; invoke(t53578, NM(476), SITE(33565), t53579, uint32_t(5)); }); });
}
double cx_29879 = ((kind3_29867 == 2.0) ? ((a2_29864 + (W9_29877 / 2.0)) + 0.6) : mid__29866); double H7_29880 = ((kind3_29867 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t53580[] = {Value(9.0)}; call(r4_29854, undefined, t53580, uint32_t(1)); })))));
(void)({ const Value t53581 = P15_29853; ({ const Value t53582[] = {Value((a2_29864 - 0.1)), Value((top3_29863 - 0.15)), Value((w_29865 + ((kind3_29867 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_29869}; invoke(t53581, NM(476), SITE(33566), t53582, uint32_t(5)); }); });
if (!(kind3_29867 == 1.0)) {
{
(void)({ const Value t53583 = P15_29853; ({ const Value t53584[] = {listed({listed({Value((cx_29879 - W9_29877)), Value(top3_29863)}), listed({Value((cx_29879 - W9_29877)), Value((top3_29863 + (H7_29880 * 0.4)))}), listed({Value((cx_29879 - (W9_29877 * 0.62))), Value((top3_29863 + (H7_29880 * 0.4)))}), listed({Value((cx_29879 - (W9_29877 * 0.62))), Value((top3_29863 + (H7_29880 * 0.75)))}), listed({Value((cx_29879 - (W9_29877 * 0.3))), Value((top3_29863 + (H7_29880 * 0.75)))}), listed({Value((cx_29879 - (W9_29877 * 0.3))), Value((top3_29863 + H7_29880))}), listed({Value((cx_29879 + (W9_29877 * 0.3))), Value((top3_29863 + H7_29880))}), listed({Value((cx_29879 + (W9_29877 * 0.3))), Value((top3_29863 + (H7_29880 * 0.75)))}), listed({Value((cx_29879 + (W9_29877 * 0.62))), Value((top3_29863 + (H7_29880 * 0.75)))}), listed({Value((cx_29879 + (W9_29877 * 0.62))), Value((top3_29863 + (H7_29880 * 0.4)))}), listed({Value((cx_29879 + W9_29877)), Value((top3_29863 + (H7_29880 * 0.4)))}), listed({Value((cx_29879 + W9_29877)), Value(top3_29863)})}), wall6_29868}; invoke(t53583, NM(562), SITE(33567), t53584, uint32_t(2)); }); });
(void)({ const Value t53585 = P15_29853; ({ const Value t53586[] = {Value((cx_29879 - (W9_29877 * 0.62))), Value((y02_29862 - 0.4)), Value((W9_29877 * 1.24)), Value(((top3_29863 - y02_29862) + (H7_29880 * 0.75))), wall6_29868, Value(true)}; invoke(t53585, NM(476), SITE(33568), t53586, uint32_t(6)); }); });
}
}
{ double e_29886 = 0.0;
for (; (e_29886 < fl_29860); (e_29886 = (e_29886 + 1.0))) {
{
double y_29887 = ((y02_29862 + (e_29886 * h4_29861)) + 0.75);
if ((kind3_29867 == 1.0)) {
{
{ double q2_29888 = 0.0;
for (; (q2_29888 < 6.0); (q2_29888 = (q2_29888 + 1.0))) {
(void)({ const Value t53589 = P15_29853; ({ const Value t53590[] = {Value(((a2_29864 + 0.8) + ((q2_29888 * (w_29865 - 1.6)) / 6.0))), Value(y_29887), Value((((w_29865 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t53591[] = {K2_29852, ({ const Value t53592[] = {i_29856, Value(e_29886), Value(q2_29888)}; call(G.hash_268, undefined, t53592, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53591, uint32_t(2)); }), Value(big4_29874)}; invoke(t53589, NM(476), SITE(33569), t53590, uint32_t(6)); }); });
} }
(void)({ const Value t53593 = P15_29853; ({ const Value t53594[] = {Value((a2_29864 - 0.1)), Value((y_29887 + 1.62)), Value((w_29865 + 0.3)), Value(0.22), trim_29869}; invoke(t53593, NM(476), SITE(33570), t53594, uint32_t(5)); }); });
(void)({ const Value t53595 = P15_29853; ({ const Value t53596[] = {Value((a2_29864 - 0.1)), Value((y_29887 - 0.3)), Value((w_29865 + 0.3)), Value(0.16), pale2_29870, Value(false)}; invoke(t53595, NM(476), SITE(33571), t53596, uint32_t(6)); }); });
}
} else {
{
Value l_29889 = listed({listed({Value((a2_29864 + 0.8)), Value(((cx_29879 - (W9_29877 * 0.62)) - 0.4))}), listed({Value(((cx_29879 + (W9_29877 * 0.62)) + 0.4)), Value(((a2_29864 + w_29865) - 0.8))})});
for (Walk t53597(l_29889); t53597.next();) { const Value t53598 = listOf(t53597.now()); Value p_29890 = element(t53598, 0.0); Value q2_29891 = element(t53598, 1.0);
{
double n3_29892 = Jmax(0.0, std::floor(((num(q2_29891) - num(p_29890)) / 2.3)));
{ double v_29893 = 0.0;
for (; (v_29893 < n3_29892); (v_29893 = (v_29893 + 1.0))) {
{
double x_29894 = (num(add(p_29890, Value((({ double t53600 = (v_29893 + 0.5); (t53600 * (num(q2_29891) - num(p_29890))); }) / n3_29892)))) - 0.85);
(void)({ const Value t53601 = P15_29853; ({ const Value t53602[] = {Value(x_29894), Value(y_29887), Value(1.7), Value(1.5), ({ const Value t53603[] = {K2_29852, ({ const Value t53604[] = {i_29856, Value(e_29886), Value(double(i32(num(add(Value(v_29893), p_29890))) | i32(0.0)))}; call(G.hash_268, undefined, t53604, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53603, uint32_t(2)); }), Value(big4_29874)}; invoke(t53601, NM(476), SITE(33572), t53602, uint32_t(6)); }); });
if (big4_29874) {
(void)({ const Value t53605 = P15_29853; ({ const Value t53606[] = {listed({listed({listed({Value((x_29894 + 0.85)), Value(y_29887)}), listed({Value((x_29894 + 0.85)), Value((y_29887 + 1.5))})})}), ({ const Value t53607 = K2_29852; ({ const Value t53608[] = {G.BLACK15_3412, Value(0.3)}; invoke(t53607, NM(555), SITE(33573), t53608, uint32_t(2)); }); }), Value(0.7)}; invoke(t53605, NM(210), SITE(33574), t53606, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_29892)) {
(void)({ const Value t53609 = P15_29853; ({ const Value t53610[] = {Value((num(p_29890) - 0.2)), Value((y_29887 + 1.62)), Value(((num(q2_29891) - num(p_29890)) + 0.4)), Value(0.24), pale2_29870}; invoke(t53609, NM(476), SITE(33575), t53610, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t53611[] = {Value(10.0)}; call(r4_29854, undefined, t53611, uint32_t(1)); }), Value(0.5), 0) && !(kind3_29867 == 2.0)) && !(less(lengthOf(name_29873, SITE(33576)), Value(8.0), 0) && less(({ const Value t53612[] = {Value(15.0)}; call(r4_29854, undefined, t53612, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t53613 = P15_29853; ({ const Value t53614[] = {Value((cx_29879 - 0.9)), Value(y_29887), Value(1.8), Value(1.5), ({ const Value t53615[] = {K2_29852, ({ const Value t53616[] = {i_29856, Value(e_29886), Value(77.0)}; call(G.hash_268, undefined, t53616, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53615, uint32_t(2)); }), Value(big4_29874)}; invoke(t53613, NM(476), SITE(33577), t53614, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_29867 == 1.0)) {
{
Value fins2_29895 = (less(({ const Value t53617[] = {Value(10.0)}; call(r4_29854, undefined, t53617, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W9_29877) * 0.5)), Value((W9_29877 * 0.5))}) : (vert_29875 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t53618 = P15_29853; ({ const Value t53619[] = {({ const Value t53620 = fins2_29895; ({ const Value t53621[] = {Value(function(w3307, "", 1, {Value(cx_29879), Value(y02_29862), Value(top3_29863), Value(H7_29880)}, 2))}; invoke(t53620, NM(16), SITE(33578), t53621, uint32_t(1)); }); }), trim_29869, Value(Jmax(1.4, (0.26 * num(get(P15_29853, NM(302), SITE(33579))))))}; invoke(t53618, NM(210), SITE(33580), t53619, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t53622 = P15_29853; ({ const Value t53623[] = {({ Arr* t53624 = array(3); t53624->push(listed({listed({Value((a2_29864 + 1.0)), Value((top3_29863 + 1.1))}), listed({Value(((a2_29864 + w_29865) - 3.0)), Value((top3_29863 + 1.1))})})); t53624->push(listed({listed({Value((a2_29864 + 1.0)), Value((top3_29863 + 0.6))}), listed({Value(((a2_29864 + w_29865) - 3.0)), Value((top3_29863 + 0.6))})})); spread(t53624, ({ const Value t53625 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t53626[] = {Value(function(w3308, "", 1, {Value(a2_29864), Value(w_29865), Value(top3_29863)}, 2))}; invoke(t53625, NM(16), SITE(33581), t53626, uint32_t(1)); }); })); Value{t53624}; }), pale2_29870, Value(1.1)}; invoke(t53622, NM(210), SITE(33582), t53623, uint32_t(3)); }); });
(void)({ const Value t53627 = P15_29853; ({ const Value t53628[] = {listed({listed({listed({Value((a2_29864 + 3.0)), Value((top3_29863 + 0.4))}), listed({Value((a2_29864 + 3.0)), Value((top3_29863 + 6.0))})})}), trim_29869, Value(1.5)}; invoke(t53627, NM(210), SITE(33583), t53628, uint32_t(3)); }); });
for (Walk t53629(listed({Value(1.4), Value(2.8)})); t53629.next();) { Value x_29898 = t53629.now();
(void)({ const Value t53630 = P15_29853; ({ const Value t53631[] = {Value(((a2_29864 + w_29865) - num(x_29898))), Value(2.2), Value(0.45), ({ const Value t53632[] = {K2_29852, ({ const Value t53633[] = {Value(11.0)}; call(r4_29854, undefined, t53633, uint32_t(1)); })}; call(G.pane7_3173, undefined, t53632, uint32_t(2)); })}; invoke(t53630, NM(349), SITE(33584), t53631, uint32_t(4)); }); });
}
}
}
(void)({ const Value t53634 = P15_29853; ({ const Value t53635[] = {Value((a2_29864 + 0.5)), Value(0.5), Value((w_29865 - 1.0)), Value(2.6), ({ const Value t53636 = K2_29852; ({ const Value t53637[] = {({ const Value t53638 = K2_29852; ({ const Value t53639[] = {({ const Value t53640 = L5_29859; ({ const Value t53641[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t53640, NM(193), SITE(33585), t53641, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L5_29859, NM(65), SITE(33586)))))}; invoke(t53638, NM(556), SITE(33587), t53639, uint32_t(3)); }); })}; invoke(t53636, NM(555), SITE(33588), t53637, uint32_t(1)); }); })}; invoke(t53634, NM(476), SITE(33589), t53635, uint32_t(5)); }); });
{ double e_29899 = 0.0;
for (; (e_29899 < 4.0); (e_29899 = (e_29899 + 1.0))) {
(void)({ const Value t53643 = P15_29853; ({ const Value t53644[] = {Value(((a2_29864 + 1.2) + ((e_29899 * (w_29865 - 2.6)) / 4.0))), Value(0.7), Value((((w_29865 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t53645 = K2_29852; ({ const Value t53646[] = {({ const Value t53647 = K2_29852; ({ const Value t53648[] = {({ const Value t53649 = L5_29859; ({ const Value t53650[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t53649, NM(193), SITE(33590), t53650, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_29859, NM(65), SITE(33591)))))}; invoke(t53647, NM(556), SITE(33592), t53648, uint32_t(3)); }); })}; invoke(t53645, NM(555), SITE(33593), t53646, uint32_t(1)); }); }), Value(false)}; invoke(t53643, NM(476), SITE(33594), t53644, uint32_t(6)); }); });
} }
(void)f615(K2_29852, P15_29853, Value((a2_29864 + 1.0)), 0.7, (w_29865 - 2.4), 2.1, i_29856, get(L5_29859, NM(65), SITE(33595)));
(void)({ const Value t53651 = P15_29853; ({ const Value t53652[] = {Value((a2_29864 - 0.5)), Value(3.1), Value((w_29865 + 1.0)), Value(0.5), pale2_29870}; invoke(t53651, NM(476), SITE(33596), t53652, uint32_t(5)); }); });
(void)({ const Value t53653 = P15_29853; ({ const Value t53654[] = {Value((a2_29864 - 0.5)), Value(3.1), Value((w_29865 + 1.0)), Value(0.16), trim_29869, Value(false)}; invoke(t53653, NM(476), SITE(33597), t53654, uint32_t(6)); }); });
(void)({ const Value t53655 = P15_29853; ({ const Value t53656[] = {({ const Value t53657 = global(NM(122), SITE(33598)); ({ const Value t53658[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3309, "", 2, {Value(a2_29864), Value(w_29865)}, 2))}; invoke(t53657, NM(123), SITE(33599), t53658, uint32_t(2)); }); }), pale2_29870, Value(Jmax(1.3, (0.2 * num(get(P15_29853, NM(302), SITE(33600))))))}; invoke(t53655, NM(210), SITE(33601), t53656, uint32_t(3)); }); });
(void)({ const Value t53659 = P15_29853; ({ const Value t53660[] = {Value((a2_29864 - 0.3)), Value(0.0), Value((w_29865 + 0.6)), Value(0.75), ({ const Value t53661[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_29855, undefined, t53661, uint32_t(1)); })}; invoke(t53659, NM(476), SITE(33602), t53660, uint32_t(5)); }); });
if (less(({ const Value t53662[] = {Value(12.0)}; call(r4_29854, undefined, t53662, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_29902 = ({ const Value t53663[] = {({ Value t53665 = G.SHADE_3417; element(t53665, double(i32((num(({ const Value t53664[] = {Value(13.0)}; call(r4_29854, undefined, t53664, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_29855, undefined, t53663, uint32_t(1)); });
{ double e_29903 = 0.0;
for (; (e_29903 < 3.0); (e_29903 = (e_29903 + 1.0))) {
(void)({ const Value t53667[] = {K2_29852, P15_29853, Value(((a2_29864 + 2.0) + ((e_29903 * (w_29865 - 4.0)) / 2.0))), Value(2.9), q2_29902, Value(0.0)}; call(G.parasol2_3457, undefined, t53667, uint32_t(6)); });
} }
}
}
if (less(get(L5_29859, NM(65), SITE(33603)), Value(0.97), 0)) {
{
{ double e_29904 = 0.0;
for (; (e_29904 < 3.0); (e_29904 = (e_29904 + 1.0))) {
if (less(({ const Value t53669[] = {Value((20.0 + e_29904))}; call(r4_29854, undefined, t53669, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t53670 = K2_29852; ({ const Value t53671[] = {({ Value t53672 = add(add(X_29858, Value(a2_29864)), Value(2.6)); add(t53672, Value(((e_29904 * w_29865) * 0.3))); }), Value(58.6), ({ Obj* t53673 = object(3); copyInto(t53673, ({ const Value t53674 = K2_29852; ({ const Value t53675[] = {Value(({ double t53676 = (num(i_29856) * 3.0); (t53676 + e_29904); }))}; invoke(t53674, NM(631), SITE(33604), t53675, uint32_t(1)); }); })); t53673->put(NM(361), (truthy(double(i32(e_29904) & i32(1.0))) ? TX(1320) : TX(500))); t53673->put(NM(370), Value((less(({ const Value t53677[] = {Value((24.0 + e_29904))}; call(r4_29854, undefined, t53677, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t53673}; })}; invoke(t53670, NM(505), SITE(33605), t53671, uint32_t(3)); }); });
}
} }
}
}
double t_29881 = Jmod((Jmod(num(get(get(K2_29852, NM(268), SITE(33606)), NM(174), SITE(33607))), 24.0) + 24.0), 24.0); double on14_29882 = ({ Value t53682 = ({ const Value t53678[] = {Value(t_29881), Value(16.5), Value(17.5)}; call(G.ease_267, undefined, t53678, uint32_t(3)); }); Jmax(num(t53682), (1.0 - num(({ const Value t53679[] = {Value(t_29881), Value((3.0 + (2.0 * num(({ const Value t53680[] = {Value(14.0)}; call(r4_29854, undefined, t53680, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t53681[] = {Value(14.0)}; call(r4_29854, undefined, t53681, uint32_t(1)); })))))}; call(G.ease_267, undefined, t53679, uint32_t(3)); })))); }); double wink_29883 = ((less(({ const Value t53683[] = {i_29856, Value(5.0)}; call(G.hash_268, undefined, t53683, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t53684[] = {i_29856, Value(std::floor((num(get(K2_29852, NM(502), SITE(33608))) * 7.0)))}; call(G.hash_268, undefined, t53684, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit8_29884 = (on14_29882 * wink_29883);
if ((kind3_29867 == 1.0)) {
(void)({ const Value t53685[] = {K2_29852, P15_29853, name_29873, Value((mid__29866 - 0.6)), Value((top3_29863 + 1.5)), Value(1.35), sign4_29876, Value(lit8_29884)}; call(G.neonText2_3177, undefined, t53685, uint32_t(8)); });
} else {
if (vert_29875) {
{
Value n3_29905 = lengthOf(name_29873, SITE(33609)); double sh4_29906 = Jmin(1.1, ((((top3_29863 + (H7_29880 * 0.6)) - y02_29862) - 0.4) / num(n3_29905)));
{ double q2_29907 = 0.0;
for (; less(Value(q2_29907), n3_29905, 0); (q2_29907 = (q2_29907 + 1.0))) {
(void)({ const Value t53687[] = {K2_29852, P15_29853, element(name_29873, q2_29907), Value(cx_29879), Value(((top3_29863 + (H7_29880 * 0.62)) - ((q2_29907 + 1.0) * sh4_29906))), Value((sh4_29906 * 0.92)), sign4_29876, Value(lit8_29884)}; call(G.neonText2_3177, undefined, t53687, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t53688[] = {K2_29852, P15_29853, name_29873, Value(cx_29879), Value(3.75), Value(1.15), sign4_29876, Value(lit8_29884)}; call(G.neonText2_3177, undefined, t53688, uint32_t(8)); });
}
}
if ((night11_29878 || (kind3_29867 == 1.0))) {
{ double e_29908 = 0.0;
for (; (e_29908 < fl_29860); (e_29908 = (e_29908 + 1.0))) {
{
double y_29909 = ((y02_29862 + (e_29908 * h4_29861)) + 2.4);
(void)({ const Value t53690[] = {K2_29852, P15_29853, ((kind3_29867 == 1.0) ? listed({listed({listed({Value(a2_29864), Value((y_29909 + 0.3))}), listed({Value((a2_29864 + w_29865)), Value((y_29909 + 0.3))})})}) : listed({listed({listed({Value((a2_29864 + 0.6)), Value((y_29909 + 0.24))}), listed({Value(((cx_29879 - (W9_29877 * 0.62)) - 0.2)), Value((y_29909 + 0.24))})}), listed({listed({Value(((cx_29879 + (W9_29877 * 0.62)) + 0.2)), Value((y_29909 + 0.24))}), listed({Value(((a2_29864 + w_29865) - 0.6)), Value((y_29909 + 0.24))})})})), (truthy(double(i32(e_29908) & i32(1.0))) ? two11_29872 : col_29871), Value(1.2), Value(lit8_29884)}; call(G.tube6_3176, undefined, t53690, uint32_t(6)); });
}
} }
}
if (night11_29878) {
{
(void)({ const Value t53691[] = {K2_29852, P15_29853, listed({listed({listed({Value((a2_29864 - 0.5)), Value(3.06)}), listed({Value(((a2_29864 + w_29865) + 0.5)), Value(3.06)})})}), two11_29872, Value(1.3), Value(lit8_29884)}; call(G.tube6_3176, undefined, t53691, uint32_t(6)); });
if (!(kind3_29867 == 1.0)) {
(void)({ const Value t53692[] = {K2_29852, P15_29853, listed({listed({listed({Value((cx_29879 - W9_29877)), Value((top3_29863 + 0.1))}), listed({Value((cx_29879 - W9_29877)), Value((top3_29863 + (H7_29880 * 0.4)))}), listed({Value((cx_29879 - (W9_29877 * 0.62))), Value((top3_29863 + (H7_29880 * 0.4)))}), listed({Value((cx_29879 - (W9_29877 * 0.62))), Value((top3_29863 + (H7_29880 * 0.75)))}), listed({Value((cx_29879 - (W9_29877 * 0.3))), Value((top3_29863 + (H7_29880 * 0.75)))}), listed({Value((cx_29879 - (W9_29877 * 0.3))), Value((top3_29863 + H7_29880))}), listed({Value((cx_29879 + (W9_29877 * 0.3))), Value((top3_29863 + H7_29880))}), listed({Value((cx_29879 + (W9_29877 * 0.3))), Value((top3_29863 + (H7_29880 * 0.75)))}), listed({Value((cx_29879 + (W9_29877 * 0.62))), Value((top3_29863 + (H7_29880 * 0.75)))}), listed({Value((cx_29879 + (W9_29877 * 0.62))), Value((top3_29863 + (H7_29880 * 0.4)))}), listed({Value((cx_29879 + W9_29877)), Value((top3_29863 + (H7_29880 * 0.4)))}), listed({Value((cx_29879 + W9_29877)), Value((top3_29863 + 0.1))})})}), col_29871, Value(1.3), Value(lit8_29884)}; call(G.tube6_3176, undefined, t53692, uint32_t(6)); });
}
(void)({ const Value t53693[] = {K2_29852, ({ const Value t53694 = P15_29853; ({ const Value t53695[] = {Value(cx_29879)}; invoke(t53694, NM(477), SITE(33610), t53695, uint32_t(1)); }); }), ({ const Value t53696 = P15_29853; ({ const Value t53697[] = {Value((top3_29863 - 2.0))}; invoke(t53696, NM(560), SITE(33611), t53697, uint32_t(1)); }); }), Value((9.0 * num(get(P15_29853, NM(302), SITE(33612))))), col_29871, Value(((0.24 * num(get(L5_29859, NM(65), SITE(33613)))) * lit8_29884))}; call(G.glow3_3175, undefined, t53693, uint32_t(6)); });
}
}
(void)({ double t53701 = (9.0 + (4.0 * num(({ const Value t53698[] = {Value(16.0)}; call(r4_29854, undefined, t53698, uint32_t(1)); })))); double t53702 = ((num(i_29856) * 7.0) + 1.0); Value t53703 = ({ const Value t53699[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_29855, undefined, t53699, uint32_t(1)); }); f3284(K2_29852, P15_29853, Value((-0.4)), Value(t53701), Value(t53702), t53703, (less(({ const Value t53700[] = {Value(17.0)}; call(r4_29854, undefined, t53700, uint32_t(1)); }), Value(0.6), 0) ? TX(2239) : TX(2240))); });
return undefined;
}
Value w3305(const Call& c) { (void)c;  return Value(f3305(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r4 117092
Value f3451(double i_31116, double sd_31105) { Globals& G = *now_; 
return ({ const Value t56585[] = {Value(sd_31105), Value(80.0), Value(i_31116)}; call(G.hash_268, undefined, t56585, uint32_t(3)); });
}
// under6 118292
Value f3580(Value K2_31896, Value Q6_31897, Value far8_31898, Value z_31899, Value z2_31900, Value P15_31901) { Globals& G = *now_; 
{ double i_31902 = 0.0;
for (; ({ double t58577 = i_31902; less(Value(t58577), lengthOf(G.DZ_3720, SITE(36495)), 0); }); (i_31902 = (i_31902 + 1.0))) {
{
Value Z7_31903 = ({ Value t58578 = G.DZ_3720; element(t58578, i_31902); });
if (((less(Z7_31903, z_31899, 3) || less(Z7_31903, z2_31900, 0)) || less(Z7_31903, Value((num(far8_31898) - 90.0)), 1))) {
continue;
}
double u_31904 = (num(Z7_31903) / 1500.0);
(void)({ Value t58580 = add(Z7_31903, Value(24.0)); f3426(K2_31896, Q6_31897, t58580, ({ const Value t58579[] = {((Jmod(i_31902, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_31902, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P15_31901, undefined, t58579, uint32_t(1)); }), MISSING); });
if ((i_31902 == 4.0)) {
(void)f3584(K2_31896, Q6_31897, add(Z7_31903, Value(30.0)));
}
if (truthy(Jmod(i_31902, 2.0))) {
(void)f3433(K2_31896, Q6_31897, add(Z7_31903, Value(18.0)), 0.6);
}
if (less(Z7_31903, Value(200.0), 1)) {
(void)f3417(K2_31896, Q6_31897, Z7_31903, made(SHAPE(567), {Value((40.0 + (num(Z7_31903) * 0.02))), Value((0.82 - (0.3 * double((i_31902 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_31904)) + 40.0))}), Value(0.12)}));
} else {
(void)f3417(K2_31896, Q6_31897, Z7_31903, made(SHAPE(571), {(less(Z7_31903, Value(120.0), 1) ? TX(273) : TX(117)), Value(46.0), Value(0.6), (less(Z7_31903, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t58581 = (num(Z7_31903) - 10.0); f3532(K2_31896, Q6_31897, t58581, (less(Z7_31903, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_31902 == 5.0)) {
(void)f3434(K2_31896, Q6_31897, (num(Z7_31903) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// function 118439
Value w3610(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58783[] = {Value(0.014)}; call(G.space_3731, undefined, t58783, uint32_t(1)); });
}
// wood5 122473
Value f3771(double e_33375, Value W_2_33352, Value world_33342) { 
Value v_33376 = ({ const Value t61707 = W_2_33352; ({ const Value t61708[] = {Value(e_33375)}; invoke(t61707, NM(75), SITE(38412), t61708, uint32_t(1)); }); });
if (({ Value t61709 = v_33376; equal(t61709, ({ 0.0; undefined; })); })) {
(void)({ const Value t61710 = W_2_33352; ({ const Value t61711[] = {Value(e_33375), (v_33376 = ({ const Value t61712 = world_33342; ({ const Value t61713[] = {Value((e_33375 * 160.0)), Value(function(w3772, "", 1, {}, 2))}; invoke(t61712, NM(267), SITE(38413), t61713, uint32_t(2)); }); }))}; invoke(t61710, NM(76), SITE(38414), t61711, uint32_t(2)); }); });
}
return v_33376;
}
// H7 123768
Value f3902(Value X_34311, Value world_34304) { 
return ({ const Value t63922 = world_34304; ({ const Value t63923[] = {X_34311}; invoke(t63922, NM(42), SITE(39535), t63923, uint32_t(1)); }); });
}
// signal 124319
Value f3944(Value K2_34579, Value P15_34580, double a2_34581, double kind3_34582, Value s2_34583) { Globals& G = *now_; 
Value f3_34584 = ({ const Value t64662[] = {K2_34579}; call(G.near6_3171, undefined, t64662, uint32_t(1)); }); Value st6_34585 = ({ const Value t64668 = ({ Value t64664; t64664 = ({ const Value t64665 = get(K2_34579, NM(500), SITE(39869)); const Value t64666 = get(t64665, NM(1774), SITE(39870)); if (t64666.none()) goto L64663; ({ const Value t64667[] = {get(K2_34579, NM(103), SITE(39871)), s2_34583}; call(t64666, t64665, t64667, uint32_t(2)); }); }); L64663: t64664; }); !t64668.none() ? t64668 : Value(0.0); });
if (!truthy(kind3_34582)) {
{
(void)({ const Value t64669 = P15_34580; ({ const Value t64670[] = {listed({listed({listed({Value(a2_34581), Value(0.0)}), listed({Value(a2_34581), Value(5.7)})}), listed({listed({Value(a2_34581), Value(5.5)}), listed({Value((a2_34581 + 2.6)), Value(5.7)})})}), ({ const Value t64671[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34584, undefined, t64671, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P15_34580, NM(302), SITE(39872))))))}; invoke(t64669, NM(210), SITE(39873), t64670, uint32_t(3)); }); });
(void)({ const Value t64672 = P15_34580; ({ const Value t64673[] = {Value((a2_34581 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t64674[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34584, undefined, t64674, uint32_t(1)); })}; invoke(t64672, NM(476), SITE(39874), t64673, uint32_t(5)); }); });
(void)({ const Value t64675 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t64676[] = {Value(function(w3945, "", 2, {Value(a2_34581), st6_34585, P15_34580, K2_34579, f3_34584}, 2))}; invoke(t64675, NM(21), SITE(39875), t64676, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t64677 = P15_34580; ({ const Value t64678[] = {listed({listed({listed({Value(a2_34581), Value(0.0)}), listed({Value(a2_34581), Value(3.3)})})}), ({ const Value t64679[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34584, undefined, t64679, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_34580, NM(302), SITE(39876))))))}; invoke(t64677, NM(210), SITE(39877), t64678, uint32_t(3)); }); });
(void)({ const Value t64680 = P15_34580; ({ const Value t64681[] = {Value((a2_34581 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t64682[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34584, undefined, t64682, uint32_t(1)); })}; invoke(t64680, NM(476), SITE(39878), t64681, uint32_t(5)); }); });
bool go4_34590 = equal(st6_34585, Value(0.0));
(void)({ const Value t64683 = P15_34580; ({ const Value t64684[] = {Value((a2_34581 - 0.15)), Value((go4_34590 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t64685 = K2_34579; ({ const Value t64686[] = {(go4_34590 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t64685, NM(555), SITE(39879), t64686, uint32_t(1)); }); }), Value(false)}; invoke(t64683, NM(476), SITE(39880), t64684, uint32_t(6)); }); });
(void)({ const Value t64687[] = {K2_34579, ({ const Value t64688 = P15_34580; ({ const Value t64689[] = {Value(a2_34581)}; invoke(t64688, NM(477), SITE(39881), t64689, uint32_t(1)); }); }), ({ const Value t64690 = P15_34580; ({ const Value t64691[] = {Value((go4_34590 ? 2.7 : 3.1))}; invoke(t64690, NM(560), SITE(39882), t64691, uint32_t(1)); }); }), Value((1.1 * num(get(P15_34580, NM(302), SITE(39883))))), (go4_34590 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t64692[] = {K2_34579}; call(G.eve3_3904, undefined, t64692, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t64687, uint32_t(6)); });
}
}
return undefined;
}
// tunnelmouth 124385
Value f3951(Value K2_34631, Value i_34632, Value T6_34633) { Globals& G = *now_; 
Value P15_34634 = ({ const Value t64826[] = {K2_34631, T6_34633}; call(G.at10_4012, undefined, t64826, uint32_t(2)); }); Value f3_34635 = ({ const Value t64827[] = {K2_34631}; call(G.near6_3171, undefined, t64827, uint32_t(1)); }); const Value t64828 = K2_34631; needObject(t64828); Value L5_34636 = get(t64828, NM(207), SITE(39949)); Value n3_34637 = ({ const Value t64829[] = {K2_34631}; call(G.eve3_3904, undefined, t64829, uint32_t(1)); });
(void)({ const Value t64830 = P15_34634; ({ const Value t64831[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t64832 = K2_34631; ({ const Value t64833[] = {({ const Value t64834 = K2_34631; ({ const Value t64835[] = {({ const Value t64836 = K2_34631; ({ const Value t64837[] = {({ const Value t64838 = L5_34636; ({ const Value t64839[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t64838, NM(193), SITE(39950), t64839, uint32_t(1)); }); }), get(L5_34636, NM(579), SITE(39951)), Value(0.3)}; invoke(t64836, NM(556), SITE(39952), t64837, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_34637)))}; invoke(t64834, NM(556), SITE(39953), t64835, uint32_t(3)); }); }), Value(0.9)}; invoke(t64832, NM(555), SITE(39954), t64833, uint32_t(2)); }); })}; invoke(t64830, NM(476), SITE(39955), t64831, uint32_t(5)); }); });
(void)({ const Value t64840 = P15_34634; ({ const Value t64841[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t64842 = K2_34631; ({ const Value t64843[] = {({ const Value t64844 = K2_34631; ({ const Value t64845[] = {({ const Value t64846 = L5_34636; ({ const Value t64847[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t64846, NM(193), SITE(39956), t64847, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_34637))))}; invoke(t64844, NM(556), SITE(39957), t64845, uint32_t(3)); }); })}; invoke(t64842, NM(555), SITE(39958), t64843, uint32_t(1)); }); })}; invoke(t64840, NM(476), SITE(39959), t64841, uint32_t(5)); }); });
(void)({ const Value t64848 = P15_34634; ({ const Value t64849[] = {({ const Value t64850 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t64851[] = {Value(function(w3952, "", 1, {}, 2))}; invoke(t64850, NM(16), SITE(39960), t64851, uint32_t(1)); }); }), ({ const Value t64852[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_34635, undefined, t64852, uint32_t(1)); }), Value(1.0)}; invoke(t64848, NM(210), SITE(39961), t64849, uint32_t(3)); }); });
(void)({ const Value t64853 = P15_34634; ({ const Value t64854[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t64855[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_34635, undefined, t64855, uint32_t(1)); })}; invoke(t64853, NM(476), SITE(39962), t64854, uint32_t(5)); }); });
(void)({ const Value t64856[] = {K2_34631, P15_34634, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2488), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate5_3910, undefined, t64856, uint32_t(9)); });
(void)({ const Value t64857[] = {K2_34631, P15_34634, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2489), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole2_4018, undefined, t64857, uint32_t(8)); });
Value t_34638 = ({ const Value t64858[] = {K2_34631}; call(G.hourOf_3893, undefined, t64858, uint32_t(1)); });
if ((less(t_34638, Value(5.5), 1) || less(t_34638, Value(0.5), 0))) {
{ double e_34640 = 0.0;
for (; (e_34640 < 3.0); (e_34640 = (e_34640 + 1.0))) {
(void)({ const Value t64860[] = {K2_34631, add(get(i_34632, NM(103), SITE(39963)), Value(3.0)), Value((num(get(i_34632, NM(493), SITE(39964))) - 0.5)), Value(({ double t64861 = (num(get(i_34632, NM(492), SITE(39965))) * 5.0); (t64861 + e_34640); })), Value(26.0), Value(1.2)}; call(G.goes_4016, undefined, t64860, uint32_t(6)); });
} }
}
(void)({ const Value t64862[] = {K2_34631, P15_34634, Value((-8.0)), Value(6.5), TX(2431), ({ const Value t64863[] = {get(i_34632, NM(492), SITE(39966)), Value(6.0)}; call(G.mod2_3958, undefined, t64863, uint32_t(2)); })}; call(G.grow2_3945, undefined, t64862, uint32_t(6)); });
return undefined;
}
Value w3951(const Call& c) { (void)c;  return Value(f3951(c[0], c[1], c[2])); }
// function 124590
Value w3968(const Call& c) { (void)c;     Value a2_34804 = c[0]; 
return listed({listed({a2_34804, Value(0.0)}), listed({a2_34804, Value(6.6)})});
}
// function 129076
Value w4033(const Call& c) { (void)c;     Value q2_35381 = c[0]; 
return Value((truthy(get(q2_35381, NM(1671), SITE(40926))) ? 1.0 : 0.0));
}
// farms 129242
Value f4060(Value sc_35586, Value L5_35587, Value out10_35588, double S03_35589, Value len3_35590, Value free4_35591) { Globals& G = *now_; 
Value w_35592 = get(sc_35586, NM(4), SITE(41115)); Value F6_35593 = ({ Value t67019 = G.FORM3_4175; element(t67019, get(get(w_35592, NM(104), SITE(41116)), NM(80), SITE(41117))); }); Value sd_35594 = get(w_35592, NM(492), SITE(41118));
if (truthy(({ const bool t67020 = !truthy(F6_35593); t67020 ? Value(t67020) : get(w_35592, NM(482), SITE(41119)); }))) {
return undefined;
}
Value snow2_35597 = (less(get(sc_35586, NM(613), SITE(41120)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t67021(listed({Value((-1.0)), Value(1.0)})); t67021.next();) { Value side8_35602 = t67021.now();
{ double n3_35603 = 5.0;
for (; (n3_35603 <= 7.0); (n3_35603 = (n3_35603 + 1.0))) {
{
Value z_35604 = ({ Value t67023 = G.Z4_4160; element(t67023, n3_35603); }); Value G22_35605 = ({ const Value t67024[] = {z_35604, Value(1.0)}; call(G.HOME4_4174, undefined, t67024, uint32_t(2)); });
{ double i_35606 = std::ceil((S03_35589 / num(G22_35605)));
for (; ({ double t67026 = (i_35606 * num(G22_35605)); less(Value(t67026), add(Value(S03_35589), len3_35590), 0); }); (i_35606 = (i_35606 + 1.0))) {
{
double X_35607 = (i_35606 * num(G22_35605)); double k_35608 = ({ double t67027 = i_35606; (t67027 + (less(side8_35602, Value(0.0), 1) ? G.OTHER2_4161 : 0.0)); }); Value r4_35609 = ({ const Value t67028[] = {sd_35594, Value((760.0 + n3_35603)), Value(k_35608)}; call(G.hash_268, undefined, t67028, uint32_t(3)); }); double p_35610 = (num(({ const Value t67029 = w_35592; ({ const Value t67030[] = {Value(X_35607), Value(function(w4063, "", 1, {}, 2))}; invoke(t67029, NM(267), SITE(41121), t67030, uint32_t(2)); }); })) * 0.8);
if (((((less(r4_35609, Value(0.85), 1) || less(r4_35609, Value(p_35610), 1)) || ({ Value t67031 = f833(w_35592, Value(X_35607), side8_35602); less(t67031, Value((num(z_35604) - 20.0)), 0); })) || !truthy(({ const Value t67032[] = {Value(X_35607), Value(30.0)}; call(free4_35591, undefined, t67032, uint32_t(2)); }))) || !truthy(({ const Value t67033 = get(sc_35586, NM(104), SITE(41122)); ({ const Value t67034[] = {Value(X_35607), z_35604, side8_35602}; invoke(t67033, NM(1536), SITE(41123), t67034, uint32_t(3)); }); })))) {
continue;
}
Value q0_35611 = ({ const Value t67035 = sc_35586; ({ const Value t67036[] = {Value(X_35607), out10_35588}; invoke(t67035, NM(178), SITE(41124), t67036, uint32_t(2)); }); }); double o_35612 = (num(side8_35602) * (less(side8_35602, Value(0.0), 0) ? (num(z_35604) - 30.0) : (num(add(get(q0_35611, NM(1785), SITE(41125)), z_35604)) - 47.5))); Value q2_35613 = ({ const Value t67037[] = {q0_35611, Value(o_35612)}; call(G.square_4149, undefined, t67037, uint32_t(2)); });
if ((less(side8_35602, Value(0.0), 0) && !equal(({ const Value t67038 = sc_35586; ({ const Value t67039[] = {Value(X_35607), z_35604, ({ const Value t67040 = sc_35586; ({ const Value t67041[] = {q2_35613, side8_35602, Value(std::fabs(o_35612)), Value(X_35607)}; invoke(t67040, NM(1264), SITE(41126), t67041, uint32_t(4)); }); })}; invoke(t67038, NM(1592), SITE(41127), t67039, uint32_t(3)); }); }), null))) {
continue;
}
const Value t67042 = listOf(F6_35593); Value walls2_35615 = element(t67042, 0.0); Value roofs_35616 = element(t67042, 1.0); Value H7_35617 = element(t67042, 2.0); Value R6_35618 = element(t67042, 3.0); Value w0_35619 = element(t67042, 4.0); Value w1_35620 = element(t67042, 5.0); Value eaves_35621 = element(t67042, 6.0); Value wood5_35622 = element(t67042, 7.0); bool big4_35623 = less(r4_35609, Value((p_35610 * 0.5)), 0);
Value v_35624 = ({ const Value t67043[] = {q2_35613, Value(o_35612)}; call(G.bow2_4151, undefined, t67043, uint32_t(2)); });
Box* y02_35626 = box(Value(0.0));
{
double lo_35640 = 1000000000.0; double hi_35641 = (-1000000000.0);
for (Walk t67044(listed({Value((-8.0)), add(w0_35619, Value(6.0)), Value(((2.0 * num(w0_35619)) + 12.0))})); t67044.next();) { Value a2_35642 = t67044.now();
for (Walk t67045(listed({Value((-10.0)), Value(4.0), Value(20.0)})); t67045.next();) { Value b_35643 = t67045.now();
{
Value g_35644 = f4065(a2_35642, b_35643, sc_35586, out10_35588, q2_35613, v_35624, side8_35602, X_35607);
(void)(lo_35640 = Jmin(lo_35640, num(g_35644)));
(void)(hi_35641 = Jmax(hi_35641, num(g_35644)));
}
}
}
if (({ double t67047 = ({ double t67046 = hi_35641; (t67046 - lo_35640); }); (t67047 > (equal(get(get(w_35592, NM(104), SITE(41128)), NM(80), SITE(41129)), TX(56)) ? 13.0 : 7.5)); })) {
continue;
}
}

Value W9_35630 = add(w0_35619, Value((num(w1_35620) * num(f4064(0.0, sd_35594, k_35608))))); Value u_35631 = f4064(1.0, sd_35594, k_35608); Value wall6_35632 = f4061(walls2_35615, u_35631); Value roof6_35633 = f4061(roofs_35616, f4064(2.0, sd_35594, k_35608)); double deep4_35634 = (truthy(eaves_35621) ? 8.0 : 11.0);
(void)f4068(Value(0.0), W9_35630, 0.0, deep4_35634, H7_35617, R6_35618, wall6_35632, roof6_35633, eaves_35621, snow2_35597, y02_35626, out10_35588, L5_35587, wood5_35622, sc_35586, q2_35613, v_35624, side8_35602, X_35607);
Value lamp8_35635 = f4066(Value((num(W9_35630) * 0.3)), (-0.3), Value(1.7), q2_35613, v_35624, side8_35602, y02_35626, out10_35588);
if ((big4_35623 && !equal(get(get(w_35592, NM(104), SITE(41130)), NM(80), SITE(41131)), TX(493)))) {
(void)({ Value t67049 = add(W9_35630, Value(3.0)); Value t67050 = ({ Value t67048 = add(W9_35630, Value(3.0)); add(t67048, Value((num(W9_35630) * 1.1))); }); double t67051 = (num(H7_35617) * 0.8); f4068(t67049, t67050, 2.0, 11.0, Value(t67051), Value(2.2), ((equal(get(get(w_35592, NM(104), SITE(41132)), NM(80), SITE(41133)), TX(49)) && less(u_35631, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f4062(wall6_35632, 0.86)), roof6_35633, Value(1.0), snow2_35597, y02_35626, out10_35588, L5_35587, wood5_35622, sc_35586, q2_35613, v_35624, side8_35602, X_35607); });
} else {
if (big4_35623) {
(void)({ Value t67052 = add(W9_35630, Value(3.0)); Value t67053 = add(W9_35630, Value(7.5)); f4068(t67052, t67053, 1.0, 6.0, Value(2.5), Value(2.0), f4062(wall6_35632, 0.96), roof6_35633, eaves_35621, snow2_35597, y02_35626, out10_35588, L5_35587, wood5_35622, sc_35586, q2_35613, v_35624, side8_35602, X_35607); });
}
}
if (less(({ const Value t67054[] = {sd_35594, Value(761.0), Value(k_35608), Value(n3_35603)}; call(G.hash_268, undefined, t67054, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t67055 = get(out10_35588, NM(197), SITE(41134)); ({ const Value t67056[] = {made(SHAPE(659), {lamp8_35635, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t67055, NM(2), SITE(41135), t67056, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// box11 129407
Value f4084(double x02_35796, Value x12_35797, double y02_35798, double y12_35799, Value t_35800, Value col_35801, double k_35802, Value F6_35766, Value s2_35769, Value R6_35767, Value H7_35776, Value out10_35771, Value L5_35765) { Globals& G = *now_; if (missing(k_35802)) k_35802 = 1.0; 
Value a2_35803 = ({ const Value t67275[] = {Value((num(s2_35769) - (num(t_35800) / 2.0)))}; call(F6_35766, undefined, t67275, uint32_t(1)); }); Value c2_35804 = ({ const Value t67276[] = {add(s2_35769, Value((num(t_35800) / 2.0)))}; call(F6_35766, undefined, t67276, uint32_t(1)); }); Value a22_35805 = ({ const Value t67277[] = {Value((num(s2_35769) - ((num(t_35800) / 2.0) * k_35802)))}; call(F6_35766, undefined, t67277, uint32_t(1)); }); Value c22_35806 = ({ const Value t67278[] = {add(s2_35769, Value(((num(t_35800) / 2.0) * k_35802)))}; call(F6_35766, undefined, t67278, uint32_t(1)); }); double m3_35807 = (num(add(Value(x02_35796), x12_35797)) / 2.0); double u0_35808 = (m3_35807 + ((x02_35796 - m3_35807) * k_35802)); double u1_35809 = (m3_35807 + ((num(x12_35797) - m3_35807) * k_35802));
(void)({ Value t67280 = f4085(a22_35805, Value(u0_35808), y02_35798, R6_35767, H7_35776, out10_35771); Value t67281 = f4085(a22_35805, Value(u1_35809), y02_35798, R6_35767, H7_35776, out10_35771); Value t67282 = f4085(a2_35803, x12_35797, y12_35799, R6_35767, H7_35776, out10_35771); Value t67283 = f4085(a2_35803, Value(x02_35796), y12_35799, R6_35767, H7_35776, out10_35771); f4083(t67280, t67281, t67282, t67283, ({ const Value t67279[] = {col_35801, Value(0.86)}; call(G.dim4_4184, undefined, t67279, uint32_t(2)); }), L5_35765); });
(void)({ Value t67285 = f4085(c22_35806, Value(u1_35809), y02_35798, R6_35767, H7_35776, out10_35771); Value t67286 = f4085(c22_35806, Value(u0_35808), y02_35798, R6_35767, H7_35776, out10_35771); Value t67287 = f4085(c2_35804, Value(x02_35796), y12_35799, R6_35767, H7_35776, out10_35771); Value t67288 = f4085(c2_35804, x12_35797, y12_35799, R6_35767, H7_35776, out10_35771); f4083(t67285, t67286, t67287, t67288, ({ const Value t67284[] = {col_35801, Value(0.86)}; call(G.dim4_4184, undefined, t67284, uint32_t(2)); }), L5_35765); });
(void)({ Value t67290 = f4085(c22_35806, Value(u0_35808), y02_35798, R6_35767, H7_35776, out10_35771); Value t67291 = f4085(a22_35805, Value(u0_35808), y02_35798, R6_35767, H7_35776, out10_35771); Value t67292 = f4085(a2_35803, Value(x02_35796), y12_35799, R6_35767, H7_35776, out10_35771); Value t67293 = f4085(c2_35804, Value(x02_35796), y12_35799, R6_35767, H7_35776, out10_35771); f4083(t67290, t67291, t67292, t67293, ({ const Value t67289[] = {col_35801, Value(0.98)}; call(G.dim4_4184, undefined, t67289, uint32_t(2)); }), L5_35765); });
(void)({ Value t67295 = f4085(a22_35805, Value(u1_35809), y02_35798, R6_35767, H7_35776, out10_35771); Value t67296 = f4085(c22_35806, Value(u1_35809), y02_35798, R6_35767, H7_35776, out10_35771); Value t67297 = f4085(c2_35804, x12_35797, y12_35799, R6_35767, H7_35776, out10_35771); Value t67298 = f4085(a2_35803, x12_35797, y12_35799, R6_35767, H7_35776, out10_35771); f4083(t67295, t67296, t67297, t67298, ({ const Value t67294[] = {col_35801, Value(0.76)}; call(G.dim4_4184, undefined, t67294, uint32_t(2)); }), L5_35765); });
return undefined;
}
// function 129675
Value w4118(const Call& c) { (void)c;     Value e_36056 = c[0]; 
return get(get(e_36056, NM(1195), SITE(41635)), NM(334), SITE(41636));
}
// function 129800
Value w4150(const Call& c) { (void)c;   const Value A3_36153 = c.fn->held_()[0];  Value e_36168 = c[0]; 
double v_36169 = f4123(A3_36153, e_36168); bool is_36170 = (!!truthy(get(get(e_36168, NM(1195), SITE(41875)), NM(586), SITE(41876))) && ({ Value t68040 = get(get(get(e_36168, NM(1195), SITE(41877)), NM(586), SITE(41878)), NM(80), SITE(41879)); equal(t68040, get(A3_36153, NM(80), SITE(41880))); }));
return Value((is_36170 ? Jmax(v_36169, 0.3) : Jmin(v_36169, (-0.3))));
}
// W9 130521
Value f4301(Value X_37188, Value d_37189) { 
return listed({X_37188, d_37189});
}
// at19 130522
Value f4302(double X_37190, Value d_37191, Value side8_37192, Value sc_37173, Value out10_37175, Value w_37179, Value keep4_37183) { Globals& G = *now_; 
Value p_37193 = ({ const Value t69769 = sc_37173; ({ const Value t69770[] = {Value(X_37190), out10_37175}; invoke(t69769, NM(178), SITE(43133), t69770, uint32_t(2)); }); }); Value o_37194 = add((less(side8_37192, Value(0.0), 0) ? get(p_37193, NM(1784), SITE(43134)) : get(p_37193, NM(1785), SITE(43135))), d_37191); Value h4_37195 = ({ const Value t69771 = sc_37173; ({ const Value t69772[] = {p_37193, side8_37192, o_37194, Value(X_37190)}; invoke(t69771, NM(1264), SITE(43136), t69772, uint32_t(4)); }); }); Value v_37196 = ({ const Value t69773[] = {p_37193, Value((num(side8_37192) * num(o_37194)))}; call(G.lay3_4147, undefined, t69773, uint32_t(2)); }); Value F6_37197 = get(({ const Value t69774 = sc_37173; ({ const Value t69775[] = {Value(X_37190), add(({ const Value t69776[] = {w_37179, Value(X_37190), side8_37192}; call(G.tarAt_1498, undefined, t69776, uint32_t(3)); }), d_37191), h4_37195, side8_37192}; invoke(t69774, NM(1787), SITE(43137), t69775, uint32_t(4)); }); }), NM(586), SITE(43138));
return made(SHAPE(670), {h4_37195, F6_37197, Value(function(w4303, "p", 1, {p_37193, v_37196, out10_37175}, 2)), Value((less(({ const Value t69777 = get(sc_37173, NM(104), SITE(43139)); ({ const Value t69778[] = {Value(X_37190), add(({ const Value t69779[] = {w_37179, Value(X_37190), side8_37192}; call(G.tarAt_1498, undefined, t69779, uint32_t(3)); }), d_37191), side8_37192}; invoke(t69777, NM(599), SITE(43140), t69778, uint32_t(3)); }); }), Value(1.0), 0) && !truthy(({ const Value t69780[] = {keep4_37183, Value(X_37190), d_37191, side8_37192}; call(G.held3_4242, undefined, t69780, uint32_t(4)); }))))});
}
// quad2 130527
Value f4304(Value a2_37202, Value b_37203, Value c2_37204, Value d_37205, Value col_37206, Value wa_37207, Value wb_37208, Value wc2_37209, Value wd_37210, Value c22_37211, Value side8_37199, Value L5_37174) { 
return (less(side8_37199, Value(0.0), 0) ? ({ const Value t69783 = L5_37174; ({ const Value t69784[] = {a2_37202, b_37203, c2_37204, d_37205, col_37206, Value(0.0), wa_37207, wb_37208, wc2_37209, wd_37210, c22_37211}; invoke(t69783, NM(1749), SITE(43144), t69784, uint32_t(11)); }); }) : ({ const Value t69785 = L5_37174; ({ const Value t69786[] = {b_37203, a2_37202, d_37205, c2_37204, ({ const Value t69787 = c22_37211; truthy(t69787) ? t69787 : col_37206; }), Value(0.0), wb_37208, wa_37207, wd_37210, wc2_37209, (truthy(c22_37211) ? col_37206 : ({ 0.0; undefined; }))}; invoke(t69785, NM(1749), SITE(43145), t69786, uint32_t(11)); }); }));
}
// function 131310
Value w4347(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_37609 = c.fn->held_()[0];  Value v_37620 = c[0]; Value k2_37621 = c[1]; 
return ({ const Value t70361[] = {Value((num(v_37620) / Jmax(0.04, num(element(lit8_37609, k2_37621))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t70361, uint32_t(3)); });
}
// bank5 131361
Value f4348(Value w_37633, Value X_37634, Value z_37635, Value h4_37636) { Globals& G = *now_; 
for (Walk t70362(({ const Value t70363[] = {w_37633, X_37634}; call(G.near9_4314, undefined, t70363, uint32_t(2)); })); t70362.next();) { Value g_37637 = t70362.now();
{
if ((less(X_37634, Value(({ Value t70364 = get(g_37637, NM(103), SITE(43489)); (num(t70364) - G.REACH6_4306); })), 0) || less(X_37634, ({ Value t70365 = get(g_37637, NM(101), SITE(43490)); add(t70365, Value(G.REACH6_4306)); }), 1))) {
continue;
}
double d_37638 = (num(z_37635) - num(({ const Value t70366[] = {({ const Value t70367 = w_37633; ({ const Value t70368[] = {X_37634}; invoke(t70367, NM(497), SITE(43491), t70368, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t70366, uint32_t(1)); })));
if (((d_37638 <= 0.6) || (d_37638 > 170.0))) {
continue;
}
bool inn_37639 = (less(X_37634, get(g_37637, NM(103), SITE(43492)), 3) && less(X_37634, get(g_37637, NM(101), SITE(43493)), 2)); Value H7_37640 = ({ const Value t70369 = w_37633; ({ const Value t70370[] = {X_37634}; invoke(t70369, NM(42), SITE(43494), t70370, uint32_t(1)); }); }); double n3_37641 = ({ double t70373 = (1.6 * num(({ const Value t70371[] = {get(w_37633, NM(492), SITE(43495)), Value(850.0), Value((num(X_37634) / 60.0))}; call(G.noise_269, undefined, t70371, uint32_t(3)); }))); (t70373 + (0.7 * num(({ const Value t70372[] = {get(w_37633, NM(492), SITE(43496)), Value(851.0), Value((num(X_37634) / 13.0))}; call(G.noise_269, undefined, t70372, uint32_t(3)); })))); }); double up6_37642 = ((17.0 * (1.0 - std::exp(((-d_37638) / 24.0)))) + (n3_37641 * num(({ const Value t70374[] = {Value(d_37638), Value(3.0), Value(14.0)}; call(G.ease_267, undefined, t70374, uint32_t(3)); }))));
Value y_37643 = undefined;
if (inn_37639) {
(void)(y_37643 = Value(((num(add(H7_37640, Value(G.TOP5_4308))) - 0.1) + up6_37642)));
} else {
{
Value k_37644 = (less(X_37634, get(g_37637, NM(103), SITE(43501)), 0) ? ({ const Value t70375[] = {X_37634, Value(({ Value t70376 = get(g_37637, NM(103), SITE(43497)); (num(t70376) - G.REACH6_4306); })), get(g_37637, NM(103), SITE(43498))}; call(G.ease_267, undefined, t70375, uint32_t(3)); }) : Value((1.0 - num(({ const Value t70377[] = {X_37634, get(g_37637, NM(101), SITE(43499)), ({ Value t70378 = get(g_37637, NM(101), SITE(43500)); add(t70378, Value(G.REACH6_4306)); })}; call(G.ease_267, undefined, t70377, uint32_t(3)); })))));
(void)(y_37643 = add(H7_37640, Value((num(k_37644) * (({ double t70380 = G.TOP5_4308; (t70380 * num(({ const Value t70379[] = {Value(d_37638), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_37644)))))}; call(G.ease_267, undefined, t70379, uint32_t(3)); }))); }) + up6_37642)))));
if (less(k_37644, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_37636 = Value(({ Value t70384 = h4_37636; Jmax(num(t70384), num(({ const Value t70381[] = {y_37643, Value(({ Value t70382 = y_37643; Jmin(num(t70382), num(h4_37636)); })), ({ const Value t70383[] = {Value(d_37638), Value(55.0), Value(160.0)}; call(G.ease_267, undefined, t70383, uint32_t(3)); })}; call(G.mix3_265, undefined, t70381, uint32_t(3)); }))); })));
}
}
return h4_37636;
}
// M7 132207
double f4413(Value f3_38149, Value w_37905) { Globals& G = *now_; 
Value x_38150 = ({ const Value t71325 = w_37905; ({ const Value t71326[] = {get(f3_38149, NM(103), SITE(43940))}; invoke(t71325, NM(497), SITE(43941), t71326, uint32_t(1)); }); });
return ((-({ double t71328 = ({ double t71327 = G.LANE_288; (t71327 * num(get(x_38150, NM(126), SITE(43942)))); }); (t71328 + (num(get(x_38150, NM(1422), SITE(43943))) / 2.0)); })) + 1.85);
}
// each4 134554
Value f4449(double d_38472, double e_38473, Value fn_38474, Value a2_38455, Value b_38456) { 
{ Box* i_38475 = box(Value((std::floor((num(a2_38455) / d_38472)) - 1.0)));
for (bool t71761 = false;; t71761 = true) { if (t71761) { i_38475 = box(i_38475->v); (i_38475->v = Value((num(i_38475->v) + 1.0)));
 } if (!less(Value((num(i_38475->v) * d_38472)), b_38456, 0)) break;
(void)({ const Value t71762[] = {i_38475->v, Value((num(i_38475->v) * d_38472)), Value(function(w4450, "", 0, {Value(reinterpret_cast<uint64_t>(i_38475), 0), Value(e_38473)}, 2))}; call(fn_38474, undefined, t71762, uint32_t(3)); });
} }
return undefined;
}
// function 134663
Value w4471(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38459 = c.fn->held_()[0]; const Value R6_38460 = c.fn->held_()[1]; const Value EARTH3_38513 = c.fn->held_()[2]; const Value out10_38458 = c.fn->held_()[3];  Value i_38606 = c[0]; Value X_38607 = c[1]; Value h4_38608 = c[2]; 
for (Walk t71914(listed({listed({L5_38459, Value(1.0), Value(0.0)}), listed({R6_38460, Value((-1.0)), Value(1.0)})})); t71914.next();) { const Value t71915 = listOf(t71914.now()); Value e_38609 = element(t71915, 0.0); Value g_38610 = element(t71915, 1.0); Value j_38611 = element(t71915, 2.0);
{
double d0_38613 = (f4472(i_38606, j_38611) * num(g_38610)); double d1_38614 = (f4472(add(i_38606, Value(1.0)), j_38611) * num(g_38610));
(void)({ Value t71920 = listed({listed({X_38607, Value(({ Value t71916 = add(e_38609, Value(d0_38613)); (num(t71916) - (0.01 * num(g_38610))); }))}), listed({add(X_38607, Value(1.6)), Value(({ Value t71917 = add(e_38609, Value(d1_38614)); (num(t71917) - (0.01 * num(g_38610))); }))}), listed({add(X_38607, Value(1.6)), ({ Value t71918 = add(e_38609, Value(d1_38614)); add(t71918, Value((0.09 * num(g_38610)))); })}), listed({X_38607, ({ Value t71919 = add(e_38609, Value(d0_38613)); add(t71919, Value((0.07 * num(g_38610)))); })})}); f4459(t71920, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_38458); });
(void)({ Value t71923 = listed({listed({X_38607, Value((num(e_38609) - (0.1 * num(g_38610))))}), listed({add(X_38607, Value(1.6)), Value((num(e_38609) - (0.1 * num(g_38610))))}), listed({add(X_38607, Value(1.6)), add(e_38609, Value(d1_38614))}), listed({X_38607, add(e_38609, Value(d0_38613))})}); f4459(t71923, ({ const Value t71921[] = {EARTH3_38513, Value((less(({ const Value t71922[] = {j_38611}; call(h4_38608, undefined, t71922, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim10_4378, undefined, t71921, uint32_t(2)); }), 4.0, undefined, out10_38458); });
}
}
return undefined;
}
// function 134858
Value w4501(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38773 = c.fn->held_()[0]; const double k_38776 = num(c.fn->held_()[1]); const Value c2_38775 = c.fn->held_()[2];  Value v_38777 = c[0]; Value i_38778 = c[1]; 
return ({ const Value t72162[] = {Value(1.95), Value(({ double t72164 = (num(v_38777) * num(element(t_38773, i_38778))); (t72164 / ({ double t72163 = (k_38776 * num(element(c2_38775, i_38778))); (t72163 + ((1.0 - k_38776) * num(element(t_38773, i_38778)))); })); }))}; call(G.min10_4405, undefined, t72162, uint32_t(2)); });
}
// function 134928
Value w4511(const Call& c) { Globals& G = *now_; (void)c;   const double S03_38740 = num(c.fn->held_()[0]); const Value S110_38741 = c.fn->held_()[1]; const Value P15_38738 = c.fn->held_()[2]; const double step5_38745 = num(c.fn->held_()[3]); const Value at19_38739 = c.fn->held_()[4];  Value q2_38851 = c[0]; 
return ((less(element(q2_38851, 0.0), Value((S03_38740 - 0.000001)), 3) && ({ Value t72264 = element(q2_38851, 0.0); less(t72264, add(S110_38741, Value(0.000001)), 2); })) ? ({ Value t72263 = ({ const Value t72261[] = {Value(S03_38740), ({ const Value t72262[] = {S110_38741, element(q2_38851, 0.0)}; call(G.min10_4405, undefined, t72262, uint32_t(2)); })}; call(G.max10_4406, undefined, t72261, uint32_t(2)); }); f4495(t72263, element(q2_38851, 1.0), P15_38738, S03_38740, step5_38745, at19_38739); }) : null);
}
// pt 135362
Value f4554(double x_39296, double z_39297, double y_39298, Value a2_39225, Value s2_39292, double o_39293, Value g_39294) { 
return ({ const Value t72856[] = {add(s2_39292, Value(x_39296)), Value((o_39293 + z_39297)), add(g_39294, Value(y_39298))}; call(a2_39225, undefined, t72856, uint32_t(3)); });
}
// at19 140142
Value f4899(Value X_41400, Value o_41401, Value h4_41402, Value out10_41375, Value cache2_41380, Value sc_41373) { 
Value p_41403 = f4898(X_41400, cache2_41380, sc_41373, out10_41375);
return listed({({ Value t76970 = get(p_41403, NM(7), SITE(47840)); add(t76970, Value((num(get(p_41403, NM(186), SITE(47841))) * num(o_41401)))); }), add(Value(({ Value t76971 = get(p_41403, NM(542), SITE(47842)); (num(t76971) - num(get(out10_41375, NM(8), SITE(47843)))); })), h4_41402), ({ Value t76972 = get(p_41403, NM(493), SITE(47844)); add(t76972, Value((num(get(p_41403, NM(126), SITE(47845))) * num(o_41401)))); })});
}
// F6 140412
double f4935(Value p_41663) { Globals& G = *now_; 
return ({ double t77247 = (-num(get(p_41663, NM(1784), SITE(48037)))); (t77247 - G.ARCH_4657); });
}
Value w4935(const Call& c) { (void)c;  return Value(f4935(c[0])); }
// hh 140491
double f4942(Value X_41730, double H7_41709, Value a0_41721, Value b0_41722) { Globals& G = *now_; 
return (H7_41709 * num(({ const Value t77306[] = {Value(({ double t77307 = (num(X_41730) - num(a0_41721)); Jmin(t77307, (num(b0_41722) - num(X_41730))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t77306, uint32_t(3)); })));
}
Value w4942(const Call& c) { (void)c; const double H7_41709 = num(c.fn->held_()[0]); const Value a0_41721 = c.fn->held_()[1]; const Value b0_41722 = c.fn->held_()[2]; return Value(f4942(c[0], H7_41709, a0_41721, b0_41722)); }
// wetland 140637
Value f4974(Value sc_41895, Value L5_41896, Value P15_41897, Value at19_41898, Value out10_41899, Value fine2_41900, Value free4_41901) { Globals& G = *now_; 
Value w_41902 = get(sc_41895, NM(4), SITE(48190)); Value sd_41903 = get(w_41902, NM(492), SITE(48191)); Value S03_41904 = get(out10_41899, NM(103), SITE(48192)); Value S110_41905 = add(S03_41904, get(out10_41899, NM(85), SITE(48193)));

for (Keys t77501(G.STRIP4_4673); t77501.next();) { Value k_41952 = t77501.now();
if (f4982(k_41952, S03_41904, S110_41905, w_41902)) {
{
const Value t77502 = listOf(element(G.STRIP4_4673, k_41952)); Value z0_41953 = element(t77502, 0.0); Value z1_41954 = element(t77502, 1.0); Value near15_41955 = element(t77502, 2.0); Value far8_41956 = element(t77502, 3.0);
{ double i_41962 = 0.0;
for (; ({ double t77504 = (i_41962 + 1.0); less(Value(t77504), lengthOf(P15_41897, SITE(48194)), 0); }); (i_41962 = (i_41962 + 1.0))) {
{
Value a2_41963 = element(P15_41897, i_41962); Value b_41964 = element(P15_41897, (i_41962 + 1.0));
if (truthy(({ const Value t77506 = ({ const bool t77505 = (less(f4980(get(a2_41963, NM(103), SITE(48195)), k_41952, w_41902), Value(0.6), 0) || less(f4980(get(b_41964, NM(103), SITE(48196)), k_41952, w_41902), Value(0.6), 0)); t77505 ? Value(t77505) : get(a2_41963, NM(1793), SITE(48197)); }); truthy(t77506) ? t77506 : get(b_41964, NM(1793), SITE(48198)); }))) {
continue;
}
Value m3_41965 = ({ const Value t77507[] = {z0_41953, z1_41954, Value(0.55)}; call(G.mix3_265, undefined, t77507, uint32_t(3)); }); Value mid6_41967 = ({ const Value t77508 = near15_41955; ({ const Value t77509[] = {Value(function(w4988, "", 2, {far8_41956}, 2))}; invoke(t77508, NM(16), SITE(48199), t77509, uint32_t(1)); }); });
(void)({ const Value t77510 = L5_41896; ({ const Value t77511[] = {f4987(a2_41963, z0_41953, at19_41898, sc_41895), f4987(b_41964, z0_41953, at19_41898, sc_41895), f4987(b_41964, m3_41965, at19_41898, sc_41895), f4987(a2_41963, m3_41965, at19_41898, sc_41895), near15_41955, Value(1.0), f4986(a2_41963, z0_41953, S03_41904), f4986(b_41964, z0_41953, S03_41904), f4986(b_41964, m3_41965, S03_41904), f4986(a2_41963, m3_41965, S03_41904), mid6_41967}; invoke(t77510, NM(1749), SITE(48200), t77511, uint32_t(11)); }); });
(void)({ const Value t77512 = L5_41896; ({ const Value t77513[] = {f4987(a2_41963, m3_41965, at19_41898, sc_41895), f4987(b_41964, m3_41965, at19_41898, sc_41895), f4987(b_41964, z1_41954, at19_41898, sc_41895), f4987(a2_41963, z1_41954, at19_41898, sc_41895), mid6_41967, Value(1.0), f4986(a2_41963, m3_41965, S03_41904), f4986(b_41964, m3_41965, S03_41904), f4986(b_41964, z1_41954, S03_41904), f4986(a2_41963, z1_41954, S03_41904), far8_41956}; invoke(t77512, NM(1749), SITE(48201), t77513, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_41910 = ({ const Value t77514 = sc_41895; ({ const Value t77515[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t77514, NM(584), SITE(48202), t77515, uint32_t(1)); }); });
if (truthy(fine2_41900)) {
{
for (Keys t77516(G.POOLS2_4674); t77516.next();) { Value k_42001 = t77516.now();
if (f4982(k_42001, S03_41904, S110_41905, w_41902)) {
for (Walk t77517(listed({Value((-1.0)), Value(1.0)})); t77517.next();) { Value side8_42002 = t77517.now();
for (Keys t77518(element(G.POOLS2_4674, k_42001)); t77518.next();) { Value key7_42003 = t77518.now();
{
double z_42004 = num(key7_42003); Value G22_42005 = element(element(G.POOLS2_4674, k_42001), z_42004); Value n3_42006 = ({ const Value t77519[] = {Value(z_42004)}; call(G.rowOf2_4165, undefined, t77519, uint32_t(1)); }); bool swamp2_42007 = equal(k_42001, TX(2248));
{ double i_42008 = (std::floor((num(S03_41904) / num(G22_42005))) - 1.0);
for (; less(Value((i_42008 * num(G22_42005))), S110_41905, 0); (i_42008 = (i_42008 + 1.0))) {
{
double j_42009 = ({ double t77521 = i_42008; (t77521 + (less(side8_42002, Value(0.0), 1) ? G.OTHER4_4676 : 0.0)); });
if (less(f4993(0.0, sd_41903, swamp2_42007, n3_42006, j_42009), Value((swamp2_42007 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_42011 = (num(({ double t77522 = i_42008; add(Value(t77522), f4993(1.0, sd_41903, swamp2_42007, n3_42006, j_42009)); })) * num(G22_42005));
if ((((less(Value(X_42011), S03_41904, 0) || less(Value(X_42011), S110_41905, 3)) || less(f4980(Value(X_42011), k_42001, w_41902), Value((swamp2_42007 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t77523[] = {Value(X_42011), Value(30.0)}; call(free4_41901, undefined, t77523, uint32_t(2)); })))) {
continue;
}
double wide4_42012 = (num(G22_42005) * (swamp2_42007 ? (0.4 + (0.4 * num(f4993(2.0, sd_41903, swamp2_42007, n3_42006, j_42009)))) : (0.22 + (0.3 * num(f4993(2.0, sd_41903, swamp2_42007, n3_42006, j_42009)))))); double v_42013 = (z_42004 * (swamp2_42007 ? (0.97 - (0.14 * num(f4993(3.0, sd_41903, swamp2_42007, n3_42006, j_42009)))) : (0.9 - (0.1 * num(f4993(3.0, sd_41903, swamp2_42007, n3_42006, j_42009)))))); Value s2_42014 = f4983(X_42011, Value(v_42013), side8_42002, sc_41895, out10_41899);
if ((({ double t77525 = std::fabs(num(({ const Value t77524[] = {get(s2_42014, NM(124), SITE(48203)), Value((num(side8_42002) * num(get(s2_42014, NM(171), SITE(48204)))))}; call(G.bow2_4151, undefined, t77524, uint32_t(2)); }))); (t77525 < (num(get(s2_42014, NM(171), SITE(48205))) * 0.7)); }) || less(get(s2_42014, NM(140), SITE(48206)), Value(1.5), 0))) {
continue;
}
(void)f4989(X_42011, v_42013, side8_42002, wide4_42012, Jmin((z_42004 * 0.085), (wide4_42012 * 0.7)), (swamp2_42007 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_41910, L5_41896, sc_41895, out10_41899);
}
} }
}
}
}
}
}
}
}
if (f4982(TX(2237), S03_41904, S110_41905, w_41902)) {
for (Walk t77526(listed({Value((-1.0)), Value(1.0)})); t77526.next();) { Value side8_42016 = t77526.now();
for (Keys t77527(G.DOME2_4675); t77527.next();) { Value key7_42017 = t77527.now();
{
double z_42018 = num(key7_42017); Value G22_42019 = element(G.DOME2_4675, z_42018); Value n3_42020 = ({ const Value t77528[] = {Value(z_42018)}; call(G.rowOf2_4165, undefined, t77528, uint32_t(1)); });
{ double i_42021 = (std::floor((num(S03_41904) / num(G22_42019))) - 1.0);
for (; less(Value((i_42021 * num(G22_42019))), S110_41905, 0); (i_42021 = (i_42021 + 1.0))) {
{
double j_42022 = ({ double t77530 = i_42021; (t77530 + (less(side8_42016, Value(0.0), 1) ? G.OTHER4_4676 : 0.0)); });
if (less(f4994(0.0, sd_41903, n3_42020, j_42022), Value(0.52), 1)) {
continue;
}
double X_42024 = (num(({ double t77531 = i_42021; add(Value(t77531), f4994(1.0, sd_41903, n3_42020, j_42022)); })) * num(G22_42019));
if (((less(Value(X_42024), S03_41904, 0) || less(Value(X_42024), S110_41905, 3)) || less(f4980(Value(X_42024), TX(2237), w_41902), Value(0.5), 0))) {
continue;
}
Value s2_42025 = f4983(X_42024, Value(z_42018), side8_42016, sc_41895, out10_41899);
if (({ double t77533 = std::fabs(num(({ const Value t77532[] = {get(s2_42025, NM(124), SITE(48207)), Value((num(side8_42016) * num(get(s2_42025, NM(171), SITE(48208)))))}; call(G.bow2_4151, undefined, t77532, uint32_t(2)); }))); (t77533 < (num(get(s2_42025, NM(171), SITE(48209))) * 0.7)); })) {
continue;
}
(void)({ double t77534 = (num(G22_42019) * (0.16 + (0.26 * num(f4994(2.0, sd_41903, n3_42020, j_42022))))); double t77535 = ((z_42018 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4994(3.0, sd_41903, n3_42020, j_42022))))); f4975(X_42024, z_42018, side8_42016, t77534, t77535, add(Value((j_42022 * 7.0)), n3_42020), sc_41895, L5_41896, out10_41899); });
}
} }
}
}
}
}
if (truthy(({ const Value t77536 = fine2_41900; !truthy(t77536) ? t77536 : Value(f4982(TX(2251), S03_41904, S110_41905, w_41902)); }))) {
for (Walk t77537(listed({Value((-1.0)), Value(1.0)})); t77537.next();) { Value side8_42027 = t77537.now();
for (Walk t77538(listed({Value(68.0), Value(150.0)})); t77538.next();) { Value z_42028 = t77538.now();
{
Value n3_42029 = ({ const Value t77539[] = {z_42028}; call(G.rowOf2_4165, undefined, t77539, uint32_t(1)); }); double D11_42030 = 5.0;
{ double X_42034 = (std::ceil((num(S03_41904) / D11_42030)) * D11_42030);
for (; less(Value(X_42034), S110_41905, 0); (void)(X_42034 = (X_42034 + D11_42030))) {
{
double q2_42035 = f4995(X_42034, side8_42027, sd_41903, n3_42029, free4_41901, sc_41895, z_42028, w_41902);
if (!truthy(q2_42035)) {
continue;
}
Value col_42036 = ({ const Value t77541 = sc_41895; ({ const Value t77542[] = {((q2_42035 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t77541, NM(584), SITE(48210), t77542, uint32_t(2)); }); }); Value a2_42037 = f4983(X_42034, z_42028, side8_42027, sc_41895, out10_41899); Value post2_42038 = ({ Obj* t77543 = object(2); copyInto(t77543, get(a2_42037, NM(124), SITE(48211))); t77543->put(NM(542), get(a2_42037, NM(140), SITE(48212))); Value{t77543}; });
(void)({ const Value t77544 = sc_41895; ({ const Value t77545[] = {L5_41896, post2_42038, at19_41898, Value((num(side8_42027) * num(get(a2_42037, NM(171), SITE(48213))))), Value(0.16), Value(1.5), Value(0.16), col_42036}; invoke(t77544, NM(1097), SITE(48214), t77545, uint32_t(8)); }); });
if (!(f4995((X_42034 + D11_42030), side8_42027, sd_41903, n3_42029, free4_41901, sc_41895, z_42028, w_41902) == q2_42035)) {
continue;
}
Value b_42039 = f4983((X_42034 + D11_42030), z_42028, side8_42027, sc_41895, out10_41899);
for (Walk t77546((less(z_42028, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t77546.next();) { Value h4_42040 = t77546.now();
(void)({ const Value t77547 = L5_41896; ({ const Value t77548[] = {({ const Value t77549 = a2_42037; ({ const Value t77550[] = {Value((num(add(get(a2_42037, NM(140), SITE(48215)), h4_42040)) - 0.08))}; invoke(t77549, NM(549), SITE(48216), t77550, uint32_t(1)); }); }), ({ const Value t77551 = b_42039; ({ const Value t77552[] = {Value((num(add(get(b_42039, NM(140), SITE(48217)), h4_42040)) - 0.08))}; invoke(t77551, NM(549), SITE(48218), t77552, uint32_t(1)); }); }), ({ const Value t77553 = b_42039; ({ const Value t77554[] = {add(add(get(b_42039, NM(140), SITE(48219)), h4_42040), Value(0.08))}; invoke(t77553, NM(549), SITE(48220), t77554, uint32_t(1)); }); }), ({ const Value t77555 = a2_42037; ({ const Value t77556[] = {add(add(get(a2_42037, NM(140), SITE(48221)), h4_42040), Value(0.08))}; invoke(t77555, NM(549), SITE(48222), t77556, uint32_t(1)); }); }), ({ const Value t77557 = col_42036; ({ const Value t77558[] = {Value(function(w4996, "", 1, {}, 2))}; invoke(t77557, NM(16), SITE(48223), t77558, uint32_t(1)); }); }), Value(3.0)}; invoke(t77547, NM(1749), SITE(48224), t77548, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// function 143948
Value w5035(const Call& c) { (void)c;   const Value q2_42230 = c.fn->held_()[0];  Value x_42256 = c[0]; 
return Value((Jround((num(x_42256) - num(element(get(q2_42230, NM(7), SITE(48420)), 0.0)))) * 4.0));
}
// function 144589
Value w5157(const Call& c) { (void)c;     Value p_42897 = c[0]; 
return element(get(p_42897, NM(124), SITE(49361)), 1.0);
}
// see3 144974
double f5250(double a3_43462, double m3_43457, double y02_43458, Box* hood_42476, Value len3_42456, Value Ol_42464) { 
double q2_43463 = 9.0;
{ double d_43464 = 0.15;
for (; (d_43464 < (m3_43457 - 0.02)); (void)(d_43464 = (d_43464 + 0.05))) {
(void)(q2_43463 = ({ double t79826 = q2_43463; Jmin(t79826, ({ double t79825 = ((y02_43458 + a3_43462) - f5249(Value(({ Value t79824 = get(hood_42476->v, NM(302), SITE(49461)); (num(t79824) - (d_43464 * 100.0)); })), len3_42456, Ol_42464)); (t79825 / d_43464); })); }));
} }
return q2_43463;
}
// edge7 150803
Value f5346(double e_44176, Value L5_44166, Value P15_44106) { 
return ({ const Value t81271 = L5_44166; ({ const Value t81272[] = {Value(function(w5347, "", 1, {P15_44106, Value(e_44176)}, 2))}; invoke(t81271, NM(16), SITE(50526), t81272, uint32_t(1)); }); });
}
// function 164968
Value w5518(const Call& c) { (void)c;   const Value fx2_45319 = c.fn->held_()[0]; const Value i_45330 = c.fn->held_()[1]; const Value fy2_45320 = c.fn->held_()[2];  Value j_45331 = c[0]; 
return glue({TX(2999), ({ const Value t83427 = add(fx2_45319, Value((num(i_45330) * 3.0))); ({ const Value t83428[] = {Value(1.0)}; invoke(t83427, NM(437), SITE(52111), t83428, uint32_t(1)); }); }), TX(2987), ({ const Value t83430 = Value(({ double t83429 = (num(fy2_45320) - 13.0); (t83429 + (num(j_45331) * 3.5)); })); ({ const Value t83431[] = {Value(1.0)}; invoke(t83430, NM(437), SITE(52112), t83431, uint32_t(1)); }); }), TX(3000), (truthy(Jmod(num(add(i_45330, j_45331)), 2.0)) ? TX(376) : TX(2892)), TX(3001)});
}
// putBack 170607
Value f5539(Value c2_45547, Value kept17_45548, Box* FAULTS2_45462, Box* OWNED2_45519, Box* bodily_45520) { 
Value o_45549 = get(c2_45547, NM(456), SITE(52376)); Value box11_45550 = get(c2_45547, NM(2007), SITE(52377)); Value whine_45551 = ({ const Value t83730 = get(c2_45547, NM(2132), SITE(52378)); ({ const Value t83731[] = {Value(function(w5540, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0), o_45549, c2_45547}, 2))}; invoke(t83730, NM(70), SITE(52379), t83731, uint32_t(1)); }); });
for (Walk t83732(OWNED2_45519->v); t83732.next();) { Value f3_45554 = t83732.now();
if (({ Value t83733 = element(o_45549, f3_45554); !equal(t83733, ({ 0.0; undefined; })); })) {
(void)({ const Value t83734 = element(o_45549, f3_45554); put(c2_45547, f3_45554, t83734); t83734; });
} else {
(void)eraseAt(c2_45547, f3_45554);
}
}
(void)({ const Value t83741 = ({ Arr* t83735 = array(2); spread(t83735, ({ const Value t83736 = get(c2_45547, NM(2132), SITE(52380)); ({ const Value t83737[] = {bodily_45520->v}; invoke(t83736, NM(70), SITE(52381), t83737, uint32_t(1)); }); })); spread(t83735, (truthy(kept17_45548) ? ({ Arr* t83738 = array(2); spread(t83738, ({ const Value t83739 = get(o_45549, NM(2132), SITE(52382)); ({ const Value t83740[] = {Value(function(w5542, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0)}, 2))}; invoke(t83739, NM(70), SITE(52383), t83740, uint32_t(1)); }); })); spread(t83738, whine_45551); Value{t83738}; }) : get(o_45549, NM(2132), SITE(52384)))); Value{t83735}; }); set(c2_45547, NM(2132), t83741, SITE(52385)); t83741; });
if (truthy(kept17_45548)) {
(void)({ const Value t83742 = box11_45550; set(c2_45547, NM(2007), t83742, SITE(52386)); t83742; });
}
(void)({ const Value t83743 = get(o_45549, NM(2089), SITE(52387)); set(c2_45547, NM(2089), t83743, SITE(52388)); t83743; });
(void)eraseName(get(c2_45547, NM(798), SITE(52389)), NM(2054));
if (truthy(get(get(o_45549, NM(798), SITE(52390)), NM(2054), SITE(52391)))) {
(void)({ Value t83745 = get(c2_45547, NM(798), SITE(52394)); ({ const Value t83744 = get(get(o_45549, NM(798), SITE(52392)), NM(2054), SITE(52393)); set(t83745, NM(2054), t83744, SITE(52395)); t83744; }); });
}
(void)eraseName(c2_45547, NM(456));
(void)eraseName(c2_45547, NM(717));
(void)eraseName(c2_45547, NM(81));
(void)({ const Value t83746 = null; set(c2_45547, NM(2133), t83746, SITE(52396)); t83746; });
return undefined;
}
// late3 172072
Value f5669(Value s2_45924, Box* waiting_45882, Box* ctx_45880, Value D11_45878, Box* n3_45879) { Globals& G = *now_; 
if (!truthy(get(s2_45924, NM(2197), SITE(53428)))) {
return undefined;
}
double guard2_45925 = 0.0;
{ Value id_45927 = f5689(s2_45924, n3_45879, ctx_45880, D11_45878);
for (; truthy(({ const Value t84749 = id_45927; !truthy(t84749) ? t84749 : Value((({ const double t84748 = guard2_45925; guard2_45925 = (t84748 + 1.0); t84748; }) < 6.0)); })); (void)(id_45927 = f5689(s2_45924, n3_45879, ctx_45880, D11_45878))) {
{
Value c2_45928 = ({ Value t84750 = G.SCENES_5669; element(t84750, id_45927); }); Value x2_45929 = f5684(s2_45924, n3_45879, D11_45878);
if (truthy(({ const Value t84753 = ({ const Value t84752 = get(c2_45928, NM(1081), SITE(53429)); !truthy(t84752) ? t84752 : Value(({ Value t84751 = get(x2_45929, NM(126), SITE(53430)); less(t84751, get(c2_45928, NM(1081), SITE(53431)), 0); })); }); !truthy(t84753) ? t84753 : Value(!truthy(get(get(s2_45924, NM(2197), SITE(53432)), NM(142), SITE(53433)))); }))) {
{
(void)({ Value t84755 = get(x2_45929, NM(550), SITE(53434)); ({ const double t84754 = 1.0; put(t84755, add(TX(3058), id_45927), Value(t84754)); t84754; }); });
(void)({ const Value t84756 = D11_45878; ({ const Value t84757[] = {s2_45924, ({ const Value t84758 = c2_45928; ({ const Value t84759[] = {x2_45929, D11_45878}; invoke(t84758, NM(1890), SITE(53435), t84759, uint32_t(2)); }); })}; invoke(t84756, NM(742), SITE(53436), t84757, uint32_t(2)); }); });
break;
}
}
(void)({ Value t84761 = get(x2_45929, NM(550), SITE(53437)); ({ const Value t84760 = TX(2); put(t84761, id_45927, t84760); t84760; }); });
if ((equal(id_45927, TX(3246)) || equal(id_45927, TX(769)))) {
(void)({ Value t84763 = get(x2_45929, NM(116), SITE(53438)); ({ const double t84762 = (equal(id_45927, TX(3246)) ? 1.0 : 0.0); set(t84763, NM(154), Value(t84762), SITE(53439)); t84762; }); });
}
Value t_45930 = (truthy(({ Value t84766 = get(x2_45929, NM(550), SITE(53441)); element(t84766, add(TX(3058), id_45927)); })) ? TX(2) : ({ const Value t84764 = c2_45928; ({ const Value t84765[] = {x2_45929, D11_45878}; invoke(t84764, NM(1890), SITE(53440), t84765, uint32_t(2)); }); }));
if (truthy(t_45930)) {
(void)({ const Value t84767 = D11_45878; ({ const Value t84768[] = {s2_45924, t_45930}; invoke(t84767, NM(742), SITE(53442), t84768, uint32_t(2)); }); });
}
}
} }
Value x_45926 = f5684(s2_45924, n3_45879, D11_45878);
if (truthy(({ const bool t84769 = equal(get(x_45926, NM(126), SITE(53443)), Value(5.0)); !t84769 ? Value(t84769) : get(get(x_45926, NM(116), SITE(53444)), NM(2210), SITE(53445)); }))) {
(void)f5670(s2_45924, x_45926, D11_45878);
}
(void)({ const Value t84770 = TX(2); set(get(s2_45924, NM(2197), SITE(53446)), NM(2162), t84770, SITE(53447)); t84770; });
(void)({ const Value t84771 = TX(2); set(get(s2_45924, NM(2197), SITE(53448)), NM(1173), t84771, SITE(53449)); t84771; });
if (less(get(x_45926, NM(126), SITE(53450)), Value(17.0), 3)) {
(void)eraseName(get(s2_45924, NM(2197), SITE(53451)), NM(142));
}
return undefined;
}
Value w5669(const Call& c) { (void)c; Box* waiting_45882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_45880 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45878 = c.fn->held_()[2]; Box* n3_45879 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5669(c[0], waiting_45882, ctx_45880, D11_45878, n3_45879)); }
// function 172277
Value w5725(const Call& c) { (void)c;   const Value home2_46101 = c.fn->held_()[0];  Value l2_46111 = c[0]; 
return Value(!equal(l2_46111, home2_46101));
}
// R6 172876
Value f5774(bool win3_46304, Value why_46305, double margin_46306) { Globals& G = *now_; if (missing(margin_46306)) margin_46306 = 0.0; 
return made(SHAPE(915), {Value(win3_46304), why_46305, Value((truthy(margin_46306) ? Jmax(0.001, num(({ const Value t85708[] = {Value(std::fabs(margin_46306))}; call(G.r3_5705, undefined, t85708, uint32_t(1)); }))) : 0.0))});
}
// function 173067
Value w5805(const Call& c) { (void)c;   const Value trip4_46383 = c.fn->held_()[0];  Value x_46414 = c[0]; 
return Value(({ Value t86189 = get(x_46414, NM(80), SITE(54750)); equal(t86189, Value(num(get(trip4_46383, NM(2133), SITE(54751))))); }));
}
// winter2 175269
Value f5942(Value s2_46927, Value k_46928) { Globals& G = *now_; 
Value w_46929 = element(made(SHAPE(977), {Value(function(w5943, "work", 0, {s2_46927}, 2)), Value(function(w5944, "build", 0, {s2_46927}, 2)), Value(function(w5947, "south", 0, {s2_46927}, 2))}), k_46928);
(void)({ const Value t88220[] = {w_46929, TX(3909)}; call(G.need2_5894, undefined, t88220, uint32_t(2)); });
(void)call(w_46929, undefined, nullptr, uint32_t(0));
(void)({ const Value t88221 = null; set(s2_46927, NM(159), t88221, SITE(56829)); t88221; });
({ const Value t88222 = s2_46927; const Value t88224 = get(t88222, NM(678), SITE(56830)); const double t88225 = (num(t88224) + 1.0); set(t88222, NM(678), Value(t88225), SITE(56831)); t88225; });
(void)({ const double t88226 = 1.0; set(s2_46927, NM(2121), Value(t88226), SITE(56832)); t88226; });
(void)({ const Value t88227 = Value(object()); set(s2_46927, NM(2164), t88227, SITE(56833)); t88227; });
(void)({ const Value t88230 = ({ const Value t88228 = global(NM(50), SITE(56834)); ({ const Value t88229[] = {G.CLASSES_5754}; invoke(t88228, NM(112), SITE(56835), t88229, uint32_t(1)); }); }); ({ const Value t88231[] = {Value(function(w5949, "", 1, {s2_46927}, 2))}; invoke(t88230, NM(21), SITE(56836), t88231, uint32_t(1)); }); });
for (Keys t88232(get(s2_46927, NM(2166), SITE(56837))); t88232.next();) { Value id_46943 = t88232.now();
{
Value m3_46944 = element(get(s2_46927, NM(2166), SITE(56838)), id_46943);
(void)({ const Value t88233 = get(element(G.RIVALS_5771, id_46943), NM(2233), SITE(56839)); set(m3_46944, NM(2233), t88233, SITE(56840)); t88233; });
(void)({ const double t88234 = 0.0; set(m3_46944, NM(143), Value(t88234), SITE(56841)); t88234; });
(void)({ const double t88235 = 0.0; set(m3_46944, NM(2284), Value(t88235), SITE(56842)); t88235; });
(void)({ const double t88236 = 0.0; set(m3_46944, NM(2376), Value(t88236), SITE(56843)); t88236; });
(void)({ const double t88237 = Jmax(0.0, (num(get(m3_46944, NM(2282), SITE(56844))) - 1.0)); set(m3_46944, NM(2282), Value(t88237), SITE(56845)); t88237; });
}
}
(void)({ const double t88238 = Jmax(0.0, (num(get(s2_46927, NM(2271), SITE(56846))) - 1.0)); set(s2_46927, NM(2271), Value(t88238), SITE(56847)); t88238; });
(void)({ const double t88239 = 0.0; set(s2_46927, NM(2272), Value(t88239), SITE(56848)); t88239; });
(void)({ const Value t88240 = Value(array()); set(s2_46927, NM(2145), t88240, SITE(56849)); t88240; });
(void)({ const Value t88241 = Value(array()); set(s2_46927, NM(2144), t88241, SITE(56850)); t88241; });
(void)({ const double t88242 = 0.0; set(s2_46927, NM(2277), Value(t88242), SITE(56851)); t88242; });
for (Walk t88243(get(s2_46927, NM(1508), SITE(56852))); t88243.next();) { Value c2_46945 = t88243.now();
{
(void)({ const double t88244 = 0.0; set(c2_46945, NM(143), Value(t88244), SITE(56853)); t88244; });
(void)({ const Value t88245 = null; set(c2_46945, NM(2098), t88245, SITE(56854)); t88245; });
(void)eraseName(c2_46945, NM(2319));
if (truthy(({ const Value t88246 = get(c2_46945, NM(2133), SITE(56855)); !truthy(t88246) ? t88246 : Value(!equal(get(get(c2_46945, NM(2133), SITE(56856)), NM(478), SITE(56857)), TX(3019))); }))) {
(void)({ Value t88248 = get(c2_46945, NM(2133), SITE(56860)); ({ const double t88247 = Jmax(1.0, num(get(get(c2_46945, NM(2133), SITE(56858)), NM(12), SITE(56859)))); set(t88248, NM(12), Value(t88247), SITE(56861)); t88247; }); });
}
}
}
for (Walk t88249(({ const Value t88250 = global(NM(50), SITE(56862)); ({ const Value t88251[] = {get(s2_46927, NM(2143), SITE(56863))}; invoke(t88250, NM(112), SITE(56864), t88251, uint32_t(1)); }); })); t88249.next();) { Value x_46946 = t88249.now();
if (truthy(({ const Value t88254 = ({ const Value t88252 = x_46946; ({ const Value t88253[] = {TX(3058)}; invoke(t88252, NM(201), SITE(56865), t88253, uint32_t(1)); }); }); !truthy(t88254) ? t88254 : Value(!equal(x_46946, TX(3910))); }))) {
(void)eraseAt(get(s2_46927, NM(2143), SITE(56866)), x_46946);
}
}
(void)f5822(s2_46927);
(void)({ const Value t88255[] = {s2_46927, glue({TX(3911), get(s2_46927, NM(678), SITE(56867)), TX(3038), ({ const Value t88256[] = {s2_46927, TX(2864), listed({TX(3912), TX(3913), TX(3914)})}; call(G.say3_5716, undefined, t88256, uint32_t(3)); })})}; call(G.note_5784, undefined, t88255, uint32_t(2)); });
return undefined;
}
// function 175415
Value w5962(const Call& c) { (void)c;   const Value s2_46962 = c.fn->held_()[0];  Value k_46983 = c[0]; 
return f5860(s2_46962, k_46983);
}
// function 175418
Value w5972(const Call& c) { (void)c;     Value x_46997 = c[0]; Value y_46998 = c[1]; 
return Value(({ const double t88583 = ({ bool t88581 = !!truthy(get(x_46997, NM(442), SITE(57129))); (double(t88581) - double(!!truthy(get(y_46998, NM(442), SITE(57130))))); }); truthy(t88583) ? t88583 : ({ Value t88582 = get(y_46998, NM(2391), SITE(57131)); (num(t88582) - num(get(x_46997, NM(2391), SITE(57132)))); }); }));
}
// pipe3 177497
Value f6125(Value c2_47535) { Globals& G = *now_; 
const Value t89755 = c2_47535; needObject(t89755); Value G22_47536 = get(t89755, NM(703), SITE(57938)); Value up6_47537 = ({ const Value t89756[] = {G22_47536}; call(G.heightFor_6045, undefined, t89756, uint32_t(1)); }); double X_47538 = ({ Value t89758 = add(get(G22_47536, NM(394), SITE(57939)), Value(0.5)); Jmax(num(t89758), (({ Value t89757 = get(get(G22_47536, NM(158), SITE(57940)), NM(7), SITE(57941)); (num(t89757) - num(get(get(G22_47536, NM(158), SITE(57942)), NM(61), SITE(57943)))); }) - 0.02)); }); double y02_47539 = (num(add(up6_47537, get(G22_47536, NM(796), SITE(57944)))) - 0.08); double d_47540 = 1.0; double x_47541 = (X_47538 + 0.86); double fl_47542 = (num(get(G22_47536, NM(394), SITE(57945))) - 0.5); Value HITS_47543 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1003), {TX(4240), listed({Value((X_47538 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t89759 = get(c2_47535, NM(1473), SITE(57946)); truthy(t89759) ? t89759 : get(c2_47535, NM(425), SITE(57947)); }), TX(4240)})}), ({ Arr* t89760 = array(3); spread(t89760, ({ const Value t89761[] = {HITS_47543, TX(4245)}; call(G.cue_6033, undefined, t89761, uint32_t(2)); })); t89760->push(listed({Value(1.08), TX(4246)})); spread(t89760, ({ const Value t89762[] = {({ const Value t89763[] = {Value(2.95), Value(4.8)}; call(G.backs2_6029, undefined, t89763, uint32_t(2)); }), TX(4241)}; call(G.cue_6033, undefined, t89762, uint32_t(2)); })); Value{t89760}; }), Value(function(w6126, "at", 1, {c2_47535, Value(x_47541), Value(d_47540), Value(y02_47539), Value(X_47538), HITS_47543, up6_47537, Value(fl_47542)}, 0))});
}
// function 178083
Value w6184(const Call& c) { (void)c;   const Value z_47729 = c.fn->held_()[0]; const Value t_47723 = c.fn->held_()[1]; const Value d_47724 = c.fn->held_()[2];  Value p3_47735 = c[0]; 
(void)({ const Value t90288 = p3_47735; ({ const Value t90289[] = {TX(4370), Value(0.0), f6179(listed({Value(84.0), Value(64.0), Value(48.0)}), d_47724), Value(0.03)}; invoke(t90288, NM(550), SITE(58196), t90289, uint32_t(4)); }); });
if (!equal(z_47729, TX(4371))) {
for (Walk t90290(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t90290.next();) { const Value t90291 = listOf(t90290.now()); Value a2_47736 = element(t90291, 0.0); Value b_47737 = element(t90291, 1.0); Value r4_47738 = element(t90291, 2.0);
(void)({ const Value t90292 = p3_47735; ({ const Value t90293[] = {add(a2_47736, Value((0.005 * std::sin(num(add(t_47723, Value((num(b_47737) * 9.0)))))))), b_47737, r4_47738, f6179((equal(z_47729, TX(4372)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_47729, TX(4369)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_47724), Value(0.0)}; invoke(t90292, NM(171), SITE(58197), t90293, uint32_t(5)); }); });
}
}
if ((equal(z_47729, TX(4369)) || equal(z_47729, TX(4373)))) {
{ double n3_47739 = 0.0;
for (; (n3_47739 < 6.0); (n3_47739 = (n3_47739 + 1.0))) {
(void)({ const Value t90295 = p3_47735; ({ const Value t90296[] = {Value(((-0.16) + (n3_47739 * 0.06))), Value((0.44 + (Jmod((n3_47739 * 5.0), 4.0) * 0.045))), Value(0.014), f6179(listed({Value(190.0), Value(52.0), Value(38.0)}), d_47724), Value(0.0)}; invoke(t90295, NM(171), SITE(58198), t90296, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 178912
Value w6253(const Call& c) { Globals& G = *now_; (void)c;     Value p3_48004 = c[0]; 
return ({ const Value t91048[] = {p3_48004, made(SHAPE(1033), {TX(4382)})}; call(G.mug_2441, undefined, t91048, uint32_t(2)); });
}
// function 180731
Value w6371(const Call& c) { (void)c;     Value p2_48319 = c[0]; 
(void)({ const Value t92101 = p2_48319; ({ const Value t92102[] = {TX(4674), TX(4665)}; invoke(t92101, NM(550), SITE(59138), t92102, uint32_t(2)); }); });
return undefined;
}
// function 181619
Value w6585(const Call& c) { (void)c;   const Value h4_49067 = c.fn->held_()[0]; const Value i_49063 = c.fn->held_()[1]; const double swing3_49068 = num(c.fn->held_()[2]); const Value c2_49058 = c.fn->held_()[3];  Value p_49070 = c[0]; 
return ({ const Value t93449 = h4_49067; ({ const Value t93450[] = {p_49070, i_49063, made(SHAPE(1030), {Value(swing3_49068), ({ const bool t93451 = equal(get(c2_49058, NM(425), SITE(60033)), TX(3158)); !t93451 ? Value(t93451) : Value(0.0); })})}; invoke(t93449, NM(451), SITE(60034), t93450, uint32_t(3)); }); });
}
// at 181805
Value w6632(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49235 = c.fn->held_()[0]; const Value d_49239 = c.fn->held_()[1]; const Value G22_49238 = c.fn->held_()[2]; const Value far8_49247 = c.fn->held_()[3]; const double y02_49243 = num(c.fn->held_()[4]); const double y12_49244 = num(c.fn->held_()[5]); const double s2_49245 = num(c.fn->held_()[6]); const double away3_49248 = num(c.fn->held_()[7]); const Value mx_49246 = c.fn->held_()[8]; const double F6_49241 = num(c.fn->held_()[9]); const Value X_49242 = c.fn->held_()[10]; const double up6_49240 = num(c.fn->held_()[11]); const Value i1_49236 = c.fn->held_()[12]; const Value i2_49237 = c.fn->held_()[13];  Value t_49250 = c[0]; 
bool old3_49251 = less(t_49250, Value(3.75), 0); Value o_49252 = ({ const Value t93726[] = {t_49250, c2_49235, d_49239, Value(({ Value t93727 = (less(d_49239, Value(0.0), 1) ? get(G22_49238, NM(394), SITE(60198)) : get(G22_49238, NM(166), SITE(60199))); (num(t93727) - (num(d_49239) * 0.5)); }))}; call(G.onlooker_6265, undefined, t93726, uint32_t(4)); }); bool run9_49253 = less(t_49250, Value(10.6), 1); Value turn8_49254 = ({ const Value t93728[] = {t_49250, Value(9.7), Value(10.6)}; call(G.on9_6252, undefined, t93728, uint32_t(3)); });
if (less(t_49250, Value(8.7), 3)) {
return made(SHAPE(1145), {made(SHAPE(1146), {Value((truthy(turn8_49254) ? (std::sin((num(t_49250) * 24.0)) * 0.018) : (run9_49253 ? ({ double t93729 = (std::sin((num(t_49250) * 61.0)) * 0.012); (t93729 * (1.0 + (2.0 * std::exp(((-(num(t_49250) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_49253)}), listed({({ const Value t93730[] = {t_49250, c2_49235, far8_49247, d_49239}; call(G.standBack_6264, undefined, t93730, uint32_t(4)); }), o_49252}), (run9_49253 ? made(SHAPE(927), {Value((num(t_49250) - 10.6))}) : null)});
}
Value y_49255 = (old3_49251 ? ({ const Value t93731[] = {Value(y02_49243), Value(y12_49244), ({ const Value t93732[] = {t_49250, Value(0.9), Value(2.1)}; call(G.S39_6251, undefined, t93732, uint32_t(3)); })}; call(G.mix26_6247, undefined, t93731, uint32_t(3)); }) : ({ const Value t93733[] = {Value(y12_49244), Value(y02_49243), Value((num(({ Value t93738 = ({ Value t93736 = ({ const Value t93734[] = {t_49250, Value(5.14), Value(5.5)}; call(G.S39_6251, undefined, t93734, uint32_t(3)); }); add(t93736, ({ const Value t93735[] = {t_49250, Value(5.6), Value(5.96)}; call(G.S39_6251, undefined, t93735, uint32_t(3)); })); }); add(t93738, ({ const Value t93737[] = {t_49250, Value(6.06), Value(6.42)}; call(G.S39_6251, undefined, t93737, uint32_t(3)); })); })) / 3.0))}; call(G.mix26_6247, undefined, t93733, uint32_t(3)); })); double u_49256 = ((s2_49245 * away3_49248) * num((old3_49251 ? ({ const Value t93739[] = {t_49250, Value(2.3), Value(3.6)}; call(G.S39_6251, undefined, t93739, uint32_t(3)); }) : Value((1.0 - num(({ const Value t93740[] = {t_49250, Value(3.8), Value(5.0)}; call(G.S39_6251, undefined, t93740, uint32_t(3)); }))))))); double jack2_49257 = ((old3_49251 || less(t_49250, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t93741[] = {t_49250, Value(7.9), Value(8.5)}; call(G.S39_6251, undefined, t93741, uint32_t(3)); })) * s2_49245) * 0.5)); bool bolts2_49258 = (old3_49251 ? less(t_49250, Value(0.85), 0) : less(t_49250, Value(6.7), 1)); Value m3_49259 = made(SHAPE(1147), {get(c2_49235, NM(425), SITE(60200)), add(add(mx_49246, Value(u_49256)), Value(jack2_49257)), Value((-s2_49245)), t_49250, Value(F6_49241), (bolts2_49258 ? TX(283) : TX(4391)), (bolts2_49258 ? TX(4241) : ({ 0.0; undefined; }))});
if (bolts2_49258) {
(void)({ Value t93743 = add(X_49242, Value((s2_49245 * 0.24))); f6105(m3_49259, t93743, Value((Jmin((y02_49243 + 0.06), (F6_49241 + 1.9)) + (0.035 * num(({ const Value t93742[] = {t_49250, Value((old3_49251 ? 0.02 : 6.72))}; call(G.swing2_6028, undefined, t93742, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t93744 = add(add(X_49242, Value(u_49256)), Value((s2_49245 * 0.42))); Value t93745 = add(y_49255, Value(0.14)); f6105(m3_49259, t93744, t93745, made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t93748 = ({ const Value t93746[] = {t_49250, Value(2.3), Value(3.6)}; call(G.on9_6252, undefined, t93746, uint32_t(3)); }); truthy(t93748) ? t93748 : ({ const Value t93747[] = {t_49250, Value(3.8), Value(5.0)}; call(G.on9_6252, undefined, t93747, uint32_t(3)); }); }))) {
(void)({ const double t93749 = ((-u_49256) * 4.2); set(m3_49259, NM(496), Value(t93749), SITE(60201)); t93749; });
}
return made(SHAPE(1124), {made(SHAPE(8), {Value(up6_49240)}), Value(up6_49240), Value(!truthy(up6_49240)), listed({m3_49259, o_49252}), listed({Value(function(w6633, "", 1, {X_49242, Value(u_49256), Value(jack2_49257), Value(F6_49241), Value(y02_49243), Value(y12_49244), t_49250, y_49255, Value(old3_49251), i1_49236, i2_49237, c2_49235, G22_49238}, 2))})});
}
// function 184601
Value w6749(const Call& c) { (void)c;   const Value show4_49742 = c.fn->held_()[0];  Value c3_49748 = c[0]; 
return Value(({ Value t94636 = get(c3_49748, NM(80), SITE(60893)); equal(t94636, get(show4_49742, NM(80), SITE(60894))); }));
}
// crease 188948
Value f6778(double x_49906, Value y_49907, Value p_49889) { 
return ({ const Value t94999 = p_49889; ({ const Value t95000[] = {listed({listed({Value(x_49906), Value((num(y_49907) - 0.006))}), listed({Value((x_49906 + 0.004)), add(y_49907, Value(0.006))})}), TX(5015), Value(0.0022)}; invoke(t94999, NM(117), SITE(61190), t95000, uint32_t(3)); }); });
}
// back 190244
Value w6781(const Call& c) { Globals& G = *now_; (void)c;   const double held6_49921 = num(c.fn->held_()[0]);  Value p_49922 = c[0]; Value w_49923 = c[1]; Value h4_49924 = c[2]; 
(void)({ const Value t95032[] = {p_49922, w_49923, h4_49924, ({ Obj* t95033 = object(4); copyInto(t95033, G.NIGHTFIELD_6615); t95033->put(NM(2513), Value(1.0)); t95033->put(NM(2514), Value(0.8)); t95033->put(NM(2515), Value(0.22)); Value{t95033}; })}; call(G.strip3_6610, undefined, t95032, uint32_t(4)); });
if (truthy(held6_49921)) {
{
(void)({ const Value t95034[] = {p_49922, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_6586, undefined, t95034, uint32_t(4)); });
(void)({ const Value t95035[] = {p_49922, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_6586, undefined, t95035, uint32_t(4)); });
(void)({ const Value t95036 = p_49922; ({ const Value t95037[] = {TX(5022), ({ const Value t95038 = p_49922; ({ const Value t95039[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(5023)}), listed({Value(0.45), TX(5024)}), listed({Value(1.0), TX(1829)})}; invoke(t95038, NM(127), SITE(61202), t95039, uint32_t(7)); }); })}; invoke(t95036, NM(550), SITE(61203), t95037, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t95040[] = {p_49922, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6586, undefined, t95040, uint32_t(5)); });
(void)({ const Value t95041[] = {p_49922, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6586, undefined, t95041, uint32_t(5)); });
(void)({ const Value t95042 = p_49922; ({ const Value t95043[] = {Value(1.7), Value(0.62), Value(function(w6782, "", 1, {}, 2)), Value((-0.55))}; invoke(t95042, NM(664), SITE(61204), t95043, uint32_t(4)); }); });
(void)({ const Value t95044 = p_49922; ({ const Value t95045[] = {Value(4.1), Value(0.62), Value(function(w6783, "", 1, {}, 2)), Value(0.5)}; invoke(t95044, NM(664), SITE(61205), t95045, uint32_t(4)); }); });
}
}
(void)({ const Value t95046[] = {p_49922, w_49923, Value(0.08), TX(5025), TX(5026), Value(80.0)}; call(G.grass2_6581, undefined, t95046, uint32_t(6)); });
return undefined;
}
// pad 197653
Value w6915(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_7150, NM(220), SITE(63969))) ? made(SHAPE(1250), {({ const Value t97569 = G.pad2_7150; ({ const Value t97570[] = {add(TX(74), ({ const Value t97571 = G.pad2_7150; invoke(t97571, NM(2161), SITE(63954), nullptr, uint32_t(0)); }))}; invoke(t97569, NM(91), SITE(63955), t97570, uint32_t(1)); }); }), ({ const Value t97572 = G.pad2_7150; ({ const Value t97573[] = {add(TX(74), ({ const Value t97574 = G.pad2_7150; invoke(t97574, NM(1283), SITE(63956), nullptr, uint32_t(0)); }))}; invoke(t97572, NM(91), SITE(63957), t97573, uint32_t(1)); }); }), ({ const Value t97575 = G.pad2_7150; ({ const Value t97576[] = {TX(5239)}; invoke(t97575, NM(91), SITE(63958), t97576, uint32_t(1)); }); }), f6911(get(get(G.pad2_7150, NM(16), SITE(63959)), NM(2026), SITE(63960))), f6911(get(get(G.pad2_7150, NM(16), SITE(63961)), NM(392), SITE(63962))), f6911(get(get(G.pad2_7150, NM(16), SITE(63963)), NM(145), SITE(63964))), f6911(get(get(G.pad2_7150, NM(16), SITE(63965)), NM(993), SITE(63966))), f6911(get(get(G.pad2_7150, NM(16), SITE(63967)), NM(2611), SITE(63968)))}) : null);
}
// passOn 323
Value w6966(const Call& c) { (void)c;     Value F6_50460 = c[0]; 
for (Walk t97885(listed({TX(5108), TX(5109), TX(5110), TX(5111), TX(4713), TX(5383)})); t97885.next();) { Value k_50461 = t97885.now();
(void)({ const Value t97886 = get(F6_50460, NM(872), SITE(64260)); ({ const Value t97887[] = {k_50461, Value(function(w6967, "", 1, {F6_50460, k_50461}, 2))}; invoke(t97886, NM(2561), SITE(64261), t97887, uint32_t(2)); }); });
}
return undefined;
}
// begin 392
Value w6975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(64373)))) {
return null;
}
if (truthy(({ const Value t97981 = get(G.CHIP_48, NM(586), SITE(64374)); !truthy(t97981) ? t97981 : Value(equal(get(get(G.CHIP_48, NM(586), SITE(64375)), NM(2415), SITE(64376)), self)); }))) {
{
Value x2_50485 = ({ const Value t97982 = get(G.CHIP_48, NM(586), SITE(64377)); ({ const Value t97983[] = {Value(Jround(({ Value t97984 = get(self, NM(4), SITE(64378)); (num(t97984) * num(get(self, NM(550), SITE(64379)))); }))), Value(Jround(({ Value t97986 = ({ Value t97985 = get(self, NM(140), SITE(64380)); add(t97985, get(self, NM(394), SITE(64381))); }); (num(t97986) * num(get(self, NM(550), SITE(64382)))); })))}; invoke(t97982, NM(1285), SITE(64383), t97983, uint32_t(2)); }); });
(void)({ const Value t97987 = x2_50485; ({ const Value t97988[] = {get(self, NM(550), SITE(64384)), Value(0.0), Value(0.0), get(self, NM(550), SITE(64385)), Value(0.0), Value(0.0)}; invoke(t97987, NM(118), SITE(64386), t97988, uint32_t(6)); }); });
return x2_50485;
}
}
Value x_50482 = get(self, NM(7), SITE(64387)); double W9_50483 = Jround(({ Value t97989 = get(self, NM(4), SITE(64388)); (num(t97989) * num(get(self, NM(550), SITE(64389)))); })); double H7_50484 = Jround(({ Value t97991 = ({ Value t97990 = get(self, NM(140), SITE(64390)); add(t97990, get(self, NM(394), SITE(64391))); }); (num(t97991) * num(get(self, NM(550), SITE(64392)))); }));
if ((!equal(get(get(self, NM(605), SITE(64393)), NM(29), SITE(64394)), Value(W9_50483)) || !equal(get(get(self, NM(605), SITE(64395)), NM(42), SITE(64396)), Value(H7_50484)))) {
{
(void)({ const double t97992 = W9_50483; set(get(self, NM(605), SITE(64397)), NM(29), Value(t97992), SITE(64398)); t97992; });
(void)({ const double t97993 = H7_50484; set(get(self, NM(605), SITE(64399)), NM(42), Value(t97993), SITE(64400)); t97993; });
}
}
(void)({ const Value t97994 = x_50482; ({ const Value t97995[] = {get(self, NM(550), SITE(64401)), Value(0.0), Value(0.0), get(self, NM(550), SITE(64402)), Value(0.0), Value(0.0)}; invoke(t97994, NM(118), SITE(64403), t97995, uint32_t(6)); }); });
(void)({ const Value t97996 = x_50482; ({ const Value t97997[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(64404)), ({ Value t97998 = get(self, NM(140), SITE(64405)); add(t97998, get(self, NM(394), SITE(64406))); })}; invoke(t97996, NM(1927), SITE(64407), t97997, uint32_t(4)); }); });
return x_50482;
}
// setCar 1260
Value w7112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51046 = c[0]; 
(void)({ const Value t99204 = car3_51046; set(self, NM(1137), t99204, SITE(65500)); t99204; });
(void)({ const Value t99212 = listed({listed({TX(5464), TX(5467), Value((num(get(car3_51046, NM(2005), SITE(65501))) * 1.1)), get(G.C_30, NM(211), SITE(65502)), Value(0.0), Value(1.0), TX(5429)}), listed({TX(5465), TX(5468), get(car3_51046, NM(2525), SITE(65503)), get(G.C_30, NM(1110), SITE(65504)), Value(0.0), get(G.U_21, NM(152), SITE(65505)), get(G.U_21, NM(126), SITE(65506))}), listed({TX(5466), TX(5282), Value(1.0), get(G.C_30, NM(2026), SITE(65507)), Value(0.0), Value(100.0), TX(5113)}), listed({TX(5217), TX(5469), Value(1.0), get(G.C_30, NM(392), SITE(65508)), Value(0.0), Value(100.0), TX(5113)}), (equal(get(car3_51046, NM(2058), SITE(65524)), TX(1326)) ? (truthy(get(car3_51046, NM(1565), SITE(65515))) ? listed({TX(5387), TX(2825), get(car3_51046, NM(2522), SITE(65509)), get(G.C_30, NM(2054), SITE(65510)), Value(0.0), element(get(get(G.U_21, NM(806), SITE(65511)), NM(2660), SITE(65512)), 0.0), ({ const Value t99205 = G.U_21; ({ const Value t99206[] = {TX(2826)}; invoke(t99205, NM(91), SITE(65513), t99206, uint32_t(1)); }); })}) : listed({TX(199), TX(5470), Value(1.6), get(G.C_30, NM(2054), SITE(65514)), Value((-1.6)), Value(1.0), TX(199)})) : listed({TX(5227), TX(5403), Value((num(get(car3_51046, NM(2054), SITE(65516))) * 1.8)), get(G.C_30, NM(2054), SITE(65517)), Value(0.0), element(get(get(G.U_21, NM(806), SITE(65518)), NM(2054), SITE(65519)), 0.0), ({ const Value t99207 = G.U_21; ({ const Value t99208[] = {TX(5227)}; invoke(t99207, NM(91), SITE(65520), t99208, uint32_t(1)); }); }), ({ const Value t99209 = element(get(get(G.U_21, NM(806), SITE(65521)), NM(2054), SITE(65522)), 2.0); truthy(t99209) ? t99209 : Value(0.0); }), ({ const Value t99210 = G.U_21; ({ const Value t99211[] = {TX(5227), Value(2.0)}; invoke(t99210, NM(2664), SITE(65523), t99211, uint32_t(2)); }); })}))}); set(self, NM(685), t99212, SITE(65525)); t99212; });
(void)({ const Value t99213 = self; invoke(t99213, NM(530), SITE(65526), nullptr, uint32_t(0)); });
(void)({ const bool t99214 = true; set(get(self, NM(103), SITE(65527)), NM(2569), Value(t99214), SITE(65528)); t99214; });
return undefined;
}
// X 5273
Value w7460(const Call& c) { (void)c;     Value f3_53197 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_53197))));
}
// V 6059
Value w7513(const Call& c) { Globals& G = *now_; (void)c;     Value D11_53526 = c[0]; 
double top3_53527 = ({ Value t105360 = ({ const Value t105359 = get(get(D11_53526, NM(1137), SITE(69343)), NM(2525), SITE(69344)); truthy(t105359) ? t105359 : Value(256.0); }); (num(t105360) * num(get(G.U_21, NM(152), SITE(69345)))); }); double st6_53528 = ((top3_53527 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1366), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top3_53527 / st6_53528)) * st6_53528)), Value(st6_53528), Value(1.0), Value(1000000000.0)});
}
// function 6253
Value w7535(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53622 = c.fn->held_()[0]; const Value S44_53620 = c.fn->held_()[1]; const Value p_53619 = c.fn->held_()[2];  Value i_53624 = c[0]; Value f3_53625 = c[1]; 
if (truthy(({ const Value t105663 = v_53622; ({ const Value t105664[] = {Value((num(f3_53625) * num(get(S44_53620, NM(130), SITE(69549)))))}; invoke(t105663, NM(66), SITE(69550), t105664, uint32_t(1)); }); }))) {
(void)({ const Value t105665 = self; ({ const Value t105666[] = {p_53619, f3_53625, (({ double t105667 = (num(f3_53625) * num(get(S44_53620, NM(130), SITE(69551)))); less(Value(t105667), get(S44_53620, NM(24), SITE(69552)), 3); }) ? TX(6226) : TX(6281))}; invoke(t105665, NM(1726), SITE(69553), t105666, uint32_t(3)); }); });
}
return undefined;
}
// function 8041
Value w7736(const Call& c) { (void)c;   const Value put7_54525 = c.fn->held_()[0];  Value c3_54529 = c[0]; 
return Value(({ Value t107851 = get(c3_54529, NM(152), SITE(71471)); equal(t107851, element(put7_54525, 3.0)); }));
}
// function 8646
Value w7808(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t108830 = self; ({ const Value t108831[] = {TX(6815)}; invoke(t108830, NM(2240), SITE(72414), t108831, uint32_t(1)); }); });
}
// stop 8727
Value w7820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72493)))) {
return undefined;
}
Value t_54915 = call(G.now_242, undefined, nullptr, uint32_t(0)); double own9_54916 = (num(t_54915) - num(get(self, NM(1237), SITE(72494))));
(void)({ const Value t108910 = get(self, NM(484), SITE(72495)); ({ const Value t108911[] = {Value(own9_54916)}; invoke(t108910, NM(2), SITE(72496), t108911, uint32_t(1)); }); });
for (Keys t108912(get(self, NM(124), SITE(72497))); t108912.next();) { Value k_54919 = t108912.now();
{
Value e_54920 = ({ const Value t108914 = get(self, NM(798), SITE(72498)); const Value t108915 = k_54919; Value t108913 = element(t108914, t108915); if (!truthy(t108913)) { t108913 = listed({Value(0.0), Value(0.0)}); put(t108914, t108915, t108913); } t108913; });
(void)({ const Value t108916 = e_54920; const Value t108917 = Value(0.0); const Value t108918 = element(t108916, t108917); const Value t108919 = add(t108918, element(get(self, NM(124), SITE(72499)), k_54919)); put(t108916, t108917, t108919); t108919; });
(void)({ const double t108921 = ({ Value t108920 = element(e_54920, 1.0); Jmax(num(t108920), num(element(get(self, NM(124), SITE(72500)), k_54919))); }); put(e_54920, Value(1.0), Value(t108921)); t108921; });
}
}
double up6_54917 = 0.0; Value sh4_54918 = Value(0.0);
{ try {
const Value t108924 = ({ const Value t108923 = self; invoke(t108923, NM(2804), SITE(72501), nullptr, uint32_t(0)); }); needObject(t108924); Value F6_54921 = get(t108924, NM(586), SITE(72502)); Value A3_54922 = get(t108924, NM(1502), SITE(72503)); Value ride6_54923 = get(t108924, NM(1595), SITE(72504)); Value chip3_54924 = (truthy(({ const Value t108931 = ({ Value t108929; t108929 = ({ const Value t108930 = ride6_54923; if (t108930.none()) goto L108928; get(t108930, NM(2630), SITE(72507)); }); L108928: t108929; }); !truthy(t108931) ? t108931 : A3_54922; })) ? get(A3_54922, NM(522), SITE(72505)) : (truthy(({ Value t108926; t108926 = ({ const Value t108927 = F6_54921; if (t108927.none()) goto L108925; get(t108927, NM(2415), SITE(72506)); }); L108925: t108926; })) ? F6_54921 : null));
if (truthy(F6_54921)) {
{
(void)(up6_54917 = ({ Value t108933 = get(get(F6_54921, NM(2830), SITE(72508)), NM(145), SITE(72509)); (num(t108933) - num(({ const Value t108932 = get(self, NM(2831), SITE(72510)); truthy(t108932) ? t108932 : Value(0.0); }))); }));
(void)({ const Value t108934 = get(get(F6_54921, NM(2830), SITE(72511)), NM(145), SITE(72512)); set(self, NM(2831), t108934, SITE(72513)); t108934; });
(void)(sh4_54918 = ({ const Value t108938 = ({ Value t108936; t108936 = ({ const Value t108937 = get(F6_54921, NM(2415), SITE(72514)); if (t108937.none()) goto L108935; get(t108937, NM(2832), SITE(72515)); }); L108935: t108936; }); truthy(t108938) ? t108938 : Value(0.0); }));
}
}
if (truthy(({ const Value t108940 = ({ const Value t108939 = ride6_54923; !truthy(t108939) ? t108939 : Value(less(get(ride6_54923, NM(152), SITE(72516)), Value(1.0), 3)); }); !truthy(t108940) ? t108940 : Value(!truthy(get(ride6_54923, NM(2246), SITE(72517)))); }))) {
{
if ((({ const Value t108941 = self; const Value t108943 = get(t108941, NM(1567), SITE(72518)); const double t108944 = (num(t108943) + 1.0); set(t108941, NM(1567), Value(t108944), SITE(72519)); t108944; }) == 4.0)) {
(void)({ const Value t108945 = self; ({ const Value t108946[] = {TX(3232), made(SHAPE(1399), {(truthy(({ Value t108948; t108948 = ({ const Value t108949 = A3_54922; if (t108949.none()) goto L108947; get(t108949, NM(173), SITE(72531)); }); L108947: t108948; })) ? listed({get(get(get(A3_54922, NM(173), SITE(72520)), NM(450), SITE(72521)), NM(111), SITE(72522)), get(get(get(A3_54922, NM(173), SITE(72523)), NM(53), SITE(72524)), NM(111), SITE(72525)), lengthOf(get(get(A3_54922, NM(173), SITE(72526)), NM(806), SITE(72527)), SITE(72528)), get(get(A3_54922, NM(173), SITE(72529)), NM(1973), SITE(72530))}) : Value(0.0)), get(ride6_54923, NM(2360), SITE(72532))})}; invoke(t108945, NM(2240), SITE(72533), t108946, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1567), SITE(72534)))) {
{
if (less(get(self, NM(1567), SITE(72535)), Value(3.0), 1)) {
(void)({ const Value t108950 = self; ({ const Value t108951[] = {TX(272), made(SHAPE(1400), {get(self, NM(1567), SITE(72536))})}; invoke(t108950, NM(2240), SITE(72537), t108951, uint32_t(2)); }); });
}
(void)({ const double t108952 = 0.0; set(self, NM(1567), Value(t108952), SITE(72538)); t108952; });
}
}
}
Value g_54925 = ({ Value t108954; t108954 = ({ const Value t108955 = chip3_54924; if (t108955.none()) goto L108953; get(t108955, NM(127), SITE(72539)); }); L108953: t108954; });
if (truthy(({ const Value t108960 = ({ Value t108957; t108957 = ({ const Value t108958 = g_54925; if (t108958.none()) goto L108956; get(t108958, NM(2834), SITE(72540)); }); L108956: t108957; }); !truthy(t108960) ? t108960 : Value(!truthy(({ const Value t108959 = g_54925; invoke(t108959, NM(2835), SITE(72541), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_54926 = ({ const Value t108961 = g_54925; ({ const Value t108962[] = {get(g_54925, NM(2836), SITE(72542)), Value(0.0)}; invoke(t108961, NM(2834), SITE(72543), t108962, uint32_t(2)); }); });
(void)({ const Value t108963 = g_54925; invoke(t108963, NM(2837), SITE(72544), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(968), SITE(72545))) && ((num(t_54915) - num(({ const Value t108964 = get(self, NM(2838), SITE(72546)); truthy(t108964) ? t108964 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_54927 = box();
(void)({ const bool t108965 = true; set(self, NM(968), Value(t108965), SITE(72547)); t108965; });
(void)({ const Value t108966 = t_54915; set(self, NM(2838), t108966, SITE(72548)); t108966; });
look7_54927->v = Value(function(w7821, "look7", 0, {g_54925, s2_54926, t_54915, Value(reinterpret_cast<uint64_t>(look7_54927), 0), self}, 2));
(void)({ const Value t108967[] = {look7_54927->v, Value(1.0)}; call(global(NM(223), SITE(72549)), undefined, t108967, uint32_t(2)); });
}
} else {
(void)({ const Value t108968 = made(SHAPE(1401), {g_54925, s2_54926}); set(self, NM(2824), t108968, SITE(72550)); t108968; });
}
}
}
}
 catch (Thrown& t108922) { (void)t108922; 
} }
(void)({ const Value t108969 = self; const Value t108971 = get(t108969, NM(145), SITE(72551)); const Value t108972 = add(t108971, Value(up6_54917)); set(t108969, NM(145), t108972, SITE(72552)); t108972; });
(void)({ const Value t108973 = self; const Value t108975 = get(t108973, NM(2796), SITE(72553)); const Value t108976 = add(t108975, sh4_54918); set(t108973, NM(2796), t108976, SITE(72554)); t108976; });
(void)({ const Value t108989 = ({ const Value t108987 = ({ Arr* t108977 = array(4); t108977->push(Value(Jround(own9_54916))); spread(t108977, ({ const Value t108984 = ({ const Value t108982 = ({ const Value t108980 = ({ const Value t108978 = global(NM(50), SITE(72555)); ({ const Value t108979[] = {get(self, NM(124), SITE(72556))}; invoke(t108978, NM(71), SITE(72557), t108979, uint32_t(1)); }); }); ({ const Value t108981[] = {Value(function(w7822, "", 2, {}, 2))}; invoke(t108980, NM(78), SITE(72558), t108981, uint32_t(1)); }); }); ({ const Value t108983[] = {Value(0.0), Value(2.0)}; invoke(t108982, NM(74), SITE(72559), t108983, uint32_t(2)); }); }); ({ const Value t108985[] = {Value(function(w7823, "", 1, {}, 2))}; invoke(t108984, NM(16), SITE(72560), t108985, uint32_t(1)); }); })); t108977->push(((up6_54917 > 0.0) ? add(TX(286), ({ const Value t108986[] = {Value((up6_54917 / 1000000.0))}; call(G.r1_244, undefined, t108986, uint32_t(1)); })) : TX(2))); t108977->push((truthy(sh4_54918) ? add(TX(6820), sh4_54918) : TX(2))); Value{t108977}; }); ({ const Value t108988[] = {Value(function(w7824, "", 1, {}, 2))}; invoke(t108987, NM(70), SITE(72561), t108988, uint32_t(1)); }); }); set(self, NM(1305), t108989, SITE(72562)); t108989; });
if (({ double t108990 = (num(t_54915) - num(get(self, NM(123), SITE(72563)))); (t108990 > G.EVERY_240); })) {
{
(void)({ const Value t108991 = self; invoke(t108991, NM(49), SITE(72564), nullptr, uint32_t(0)); });
(void)({ const Value t108992 = self; invoke(t108992, NM(2528), SITE(72565), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(1314), SITE(72566)))) {
(void)({ const Value t108993 = self; invoke(t108993, NM(2528), SITE(72567), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mix3 9032
Value w7863(const Call& c) { (void)c;     Value a2_55061 = c[0]; Value b_55062 = c[1]; Value t_55063 = c[2]; 
return add(a2_55061, Value(((num(b_55062) - num(a2_55061)) * num(t_55063))));
}
// function 11263
Value w8059(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56075 = c.fn->held_()[0];  Value s2_56077 = c[0]; 
(void)({ const Value t111197[] = {K2_56075, listed({Value(200.0), Value(30.0), Value((num(s2_56077) * 7.0))}), listed({Value(178.0), Value(92.0), Value((num(s2_56077) * 7.0))}), Value(2.0), G.CHROME_417}; call(G.rod_433, undefined, t111197, uint32_t(5)); });
(void)({ const Value t111198[] = {K2_56075, listed({Value(75.0), Value(30.0), Value((num(s2_56077) * 8.0))}), listed({Value(118.0), Value(48.0), Value((num(s2_56077) * 6.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111198, uint32_t(5)); });
(void)({ const Value t111199[] = {K2_56075, listed({Value(75.0), Value(34.0), Value((num(s2_56077) * 9.0))}), listed({Value(90.0), Value(78.0), Value((num(s2_56077) * 8.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111199, uint32_t(5)); });
return undefined;
}
// drv 11384
Value w8083(const Call& c) { (void)c;     Value P15_56161 = c[0]; Value q2_56162 = c[1]; 
return Value((equal(({ const Value t111345 = ({ const Value t111344 = get(get(P15_56161, NM(171), SITE(73986)), NM(271), SITE(73987)); truthy(t111344) ? t111344 : ({ const bool t111343 = !equal(get(get(P15_56161, NM(171), SITE(73988)), NM(813), SITE(73989)), TX(722)); !t111343 ? Value(t111343) : get(q2_56162, NM(271), SITE(73990)); }); }); truthy(t111345) ? t111345 : TX(13); }), TX(13)) ? (-1.0) : 1.0));
}
// first 12460
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56368 = c[0]; 
(void)({ const Value t112259 = P15_56368; ({ const Value t112260[] = {({ const Value t112261[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112261, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t112259, NM(116), SITE(74257), t112260, uint32_t(2)); }); });
(void)({ const Value t112262 = P15_56368; ({ const Value t112263[] = {({ const Value t112264[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112264, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112262, NM(127), SITE(74258), t112263, uint32_t(4)); }); });
(void)({ const Value t112265 = P15_56368; ({ const Value t112266[] = {({ const Value t112267[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112267, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112265, NM(117), SITE(74259), t112266, uint32_t(4)); }); });
return undefined;
}
// back 13165
Value w8209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56474 = c[0]; 
Value g_56475 = ({ const Value t113157[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t113157, uint32_t(7)); });
(void)({ const Value t113158[] = {P15_56474, g_56475, Value(130.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t113158, uint32_t(5)); });
(void)({ const Value t113159[] = {P15_56474, g_56475, Value(function(w8210, "", 0, {P15_56474}, 2))}; call(G.inside3_452, undefined, t113159, uint32_t(3)); });
(void)({ const Value t113160 = P15_56474; ({ const Value t113161[] = {TX(60), ({ const Value t113162[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t113162, uint32_t(5)); })}; invoke(t113160, NM(133), SITE(74515), t113161, uint32_t(2)); }); });
(void)({ const Value t113163 = P15_56474; ({ const Value t113164[] = {TX(143), ({ const Value t113165[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113165, uint32_t(5)); })}; invoke(t113163, NM(133), SITE(74516), t113164, uint32_t(2)); }); });
(void)({ const Value t113166 = P15_56474; ({ const Value t113167[] = {TX(144), ({ const Value t113168[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113168, uint32_t(5)); })}; invoke(t113166, NM(133), SITE(74517), t113167, uint32_t(2)); }); });
(void)({ const Value t113169 = P15_56474; ({ const Value t113170[] = {TX(287), ({ const Value t113171[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx3_445, undefined, t113171, uint32_t(5)); })}; invoke(t113169, NM(133), SITE(74518), t113170, uint32_t(2)); }); });
(void)({ const Value t113172 = P15_56474; ({ const Value t113173[] = {TX(7059), Value(0.6), TX(123), Value(0.5)}; invoke(t113172, NM(117), SITE(74519), t113173, uint32_t(4)); }); });
(void)({ const Value t113174[] = {P15_56474, ({ const Value t113175[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t113175, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113174, uint32_t(4)); });
return undefined;
}
// nose 13927
Value w8265(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56591 = c[0]; 
(void)({ const Value t113795 = P15_56591; ({ const Value t113796[] = {({ const Value t113797[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx3_445, undefined, t113797, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t113795, NM(116), SITE(74692), t113796, uint32_t(3)); }); });
(void)({ const Value t113798[] = {P15_56591, Value(100.0), Value(312.0), TX(149)}; call(G.tops_524, undefined, t113798, uint32_t(4)); });
(void)f130(P15_56591, made(SHAPE(1422), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w8266, "lamps", 1, {}, 0))}));
(void)({ const Value t113799 = P15_56591; ({ const Value t113800[] = {({ const Value t113801[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t113801, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t113799, NM(117), SITE(74693), t113800, uint32_t(4)); }); });
(void)({ const Value t113802 = P15_56591; ({ const Value t113803[] = {({ const Value t113804[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx3_445, undefined, t113804, uint32_t(5)); }), TX(149), Value(0.9)}; invoke(t113802, NM(116), SITE(74694), t113803, uint32_t(3)); }); });
return undefined;
}
// pts 16238
Value w8446(const Call& c) { (void)c;     Value t_57060 = c[0]; 
return ({ const Value t116425 = ({ const Value t116423 = ({ const Value t116422 = t_57060; invoke(t116422, NM(328), SITE(75581), nullptr, uint32_t(0)); }); ({ const Value t116424[] = {regex(TX(244), "")}; invoke(t116423, NM(20), SITE(75582), t116424, uint32_t(1)); }); }); ({ const Value t116426[] = {Value(function(w8447, "", 1, {}, 2))}; invoke(t116425, NM(16), SITE(75583), t116426, uint32_t(1)); }); });
}
// box3 16267
Value w8457(const Call& c) { (void)c;     Value x_57080 = c[0]; Value y_57081 = c[1]; Value w_57082 = c[2]; Value h4_57083 = c[3]; Value t116459 = c[4]; if (t116459.undef()) t116459 = Value(0.0); Value r4_57084 = t116459; 
return glue({TX(89), add(Value((num(x_57080) - (num(w_57082) / 2.0))), r4_57084), TX(1), Value((num(y_57081) - (num(h4_57083) / 2.0))), TX(2725), Value((num(w_57082) - (2.0 * num(r4_57084)))), TX(483), r4_57084, TX(484), r4_57084, TX(1), r4_57084, TX(2726), Value((num(h4_57083) - (2.0 * num(r4_57084)))), TX(7252), r4_57084, TX(67), Value((-num(r4_57084))), TX(1), r4_57084, TX(2725), Value(((2.0 * num(r4_57084)) - num(w_57082))), TX(483), Value((-num(r4_57084))), TX(484), Value((-num(r4_57084))), TX(1), Value((-num(r4_57084))), TX(2726), Value(((2.0 * num(r4_57084)) - num(h4_57083))), TX(7252), Value((-num(r4_57084))), TX(67), r4_57084, TX(1), Value((-num(r4_57084))), TX(91)});
}
// constructor 18504
Value w8525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t120893 = Value(array()); set(self, NM(292), t120893, SITE(77143)); t120893; });
return self;
}
// function 19997
Value w8586(const Call& c) { (void)c;   const Value g_57814 = c.fn->held_()[0];  Value v_57816 = c[0]; 
return listed({element(v_57816, 0.0), element(v_57816, 1.0), Value(0.0), add(element(v_57816, 3.0), g_57814), Value(0.0)});
}
// function 20035
Value w8606(const Call& c) { (void)c;     Value v_57867 = c[0]; 
return f191(v_57867, 1.0, 0.0, 0.0, Value(false), Value(3.0));
}
// rear 27660
Value w8820(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58697 = c[0]; 
(void)({ const Value t126097[] = {P15_58697, glue({TX(8904)})}; call(G.draw_786, undefined, t126097, uint32_t(2)); });
(void)({ const Value t126098 = P15_58697; ({ const Value t126099[] = {({ const Value t126100[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126100, uint32_t(4)); }), TX(128)}; invoke(t126098, NM(129), SITE(79152), t126099, uint32_t(2)); }); });
(void)({ const Value t126101 = P15_58697; ({ const Value t126102[] = {({ const Value t126103[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126103, uint32_t(4)); }), Value(114.0), Value(122.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126101, NM(135), SITE(79153), t126102, uint32_t(4)); }); });
(void)({ const Value t126104[] = {P15_58697, glue({TX(8905)})}; call(G.draw_786, undefined, t126104, uint32_t(2)); });
{ double y_58698 = 49.0;
for (; (y_58698 < 65.0); (void)(y_58698 = (y_58698 + 2.2))) {
(void)({ const Value t126106 = P15_58697; ({ const Value t126107[] = {glue({TX(7080), ({ const Value t126108[] = {Value(y_58698)}; call(G.R2_778, undefined, t126108, uint32_t(1)); }), TX(7341), ({ const Value t126109[] = {Value((19.0 - (std::fabs((y_58698 - 54.0)) * 0.22)))}; call(G.R2_778, undefined, t126109, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t126106, NM(128), SITE(79154), t126107, uint32_t(4)); }); });
} }
for (Walk t126110(listed({listed({Value(19.4), Value(17.4), Value(4.2)}), listed({Value(18.6), Value(29.6), Value(4.7)})})); t126110.next();) { const Value t126111 = listOf(t126110.now()); Value x_58699 = element(t126111, 0.0); Value y_58700 = element(t126111, 1.0); Value r4_58701 = element(t126111, 2.0);
{
(void)({ const Value t126112 = P15_58697; ({ const Value t126113[] = {({ const Value t126114[] = {x_58699, y_58700, r4_58701}; call(G.ov4_741, undefined, t126114, uint32_t(3)); }), TX(116)}; invoke(t126112, NM(116), SITE(79155), t126113, uint32_t(2)); }); });
(void)({ const Value t126115 = P15_58697; ({ const Value t126116[] = {({ const Value t126117[] = {x_58699, y_58700, r4_58701}; call(G.ov4_741, undefined, t126117, uint32_t(3)); }), Value((num(y_58700) - num(r4_58701))), add(y_58700, r4_58701), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t126115, NM(127), SITE(79156), t126116, uint32_t(4)); }); });
(void)({ const Value t126118 = P15_58697; ({ const Value t126119[] = {({ const Value t126120[] = {x_58699, y_58700, r4_58701}; call(G.ov4_741, undefined, t126120, uint32_t(3)); }), Value(0.35), TX(70), Value(0.65)}; invoke(t126118, NM(117), SITE(79157), t126119, uint32_t(4)); }); });
(void)({ const Value t126121 = P15_58697; ({ const Value t126122[] = {({ const Value t126123[] = {x_58699, y_58700, Value((num(r4_58701) * 0.7))}; call(G.ov4_741, undefined, t126123, uint32_t(3)); }), TX(70)}; invoke(t126121, NM(116), SITE(79158), t126122, uint32_t(2)); }); });
(void)({ const Value t126124 = P15_58697; ({ const Value t126125[] = {({ const Value t126126[] = {x_58699, y_58700, Value((num(r4_58701) * 0.7))}; call(G.ov4_741, undefined, t126126, uint32_t(3)); }), Value(0.4), TX(128), Value(0.8)}; invoke(t126124, NM(117), SITE(79159), t126125, uint32_t(4)); }); });
}
}
(void)({ const Value t126127[] = {P15_58697, Value(32.2), Value(14.0), Value(2.0)}; call(G.tyre2_788, undefined, t126127, uint32_t(4)); });
(void)({ const Value t126128 = P15_58697; ({ const Value t126129[] = {TX(8906), Value(0.5), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126128, NM(128), SITE(79160), t126129, uint32_t(4)); }); });
(void)({ const Value t126130[] = {P15_58697, glue({TX(8907)})}; call(G.draw_786, undefined, t126130, uint32_t(2)); });
(void)({ const Value t126131 = P15_58697; ({ const Value t126132[] = {({ const Value t126133[] = {TX(8908)}; call(G.half_737, undefined, t126133, uint32_t(1)); }), Value(33.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126131, NM(127), SITE(79161), t126132, uint32_t(4)); }); });
(void)({ const Value t126134 = P15_58697; ({ const Value t126135[] = {TX(8909), Value(0.8), TX(92), Value(0.1)}; invoke(t126134, NM(128), SITE(79162), t126135, uint32_t(4)); }); });
(void)({ const Value t126136 = P15_58697; ({ const Value t126137[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t126136, NM(136), SITE(79163), t126137, uint32_t(4)); }); });
return undefined;
}
// front 29926
Value w8933(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59273 = c[0]; 
(void)({ const Value t129384 = P15_59273; ({ const Value t129385[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t129384, NM(150), SITE(80423), t129385, uint32_t(3)); }); });
(void)({ const Value t129386 = P15_59273; ({ const Value t129387[] = {TX(9569), TX(70)}; invoke(t129386, NM(116), SITE(80424), t129387, uint32_t(2)); }); });
Value O2_59274 = ({ const Value t129388[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull2_835, undefined, t129388, uint32_t(1)); });
(void)({ const Value t129389[] = {P15_59273, O2_59274, Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129389, uint32_t(4)); });
(void)({ const Value t129390[] = {P15_59273, ({ const Value t129391[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t129391, uint32_t(1)); }), ({ const Value t129392[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t129392, uint32_t(1)); }), Value(89.0), Value(130.0)}; call(G.pane4_840, undefined, t129390, uint32_t(5)); });
(void)({ const Value t129393 = P15_59273; ({ const Value t129394[] = {TX(9570), Value(0.9), TX(70)}; invoke(t129393, NM(117), SITE(80425), t129394, uint32_t(3)); }); });
(void)({ const Value t129395 = P15_59273; ({ const Value t129396[] = {TX(9571), Value(0.9), TX(70)}; invoke(t129395, NM(117), SITE(80426), t129396, uint32_t(3)); }); });
(void)({ const Value t129397 = P15_59273; ({ const Value t129398[] = {({ const Value t129399[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull2_835, undefined, t129399, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t129397, NM(127), SITE(80427), t129398, uint32_t(4)); }); });
(void)({ const Value t129400 = P15_59273; ({ const Value t129401[] = {TX(9572), Value(0.55), TX(123), Value(0.8)}; invoke(t129400, NM(128), SITE(80428), t129401, uint32_t(4)); }); });
(void)({ const Value t129402 = P15_59273; ({ const Value t129403[] = {TX(9573), Value(0.6), TX(123), Value(0.5)}; invoke(t129402, NM(128), SITE(80429), t129403, uint32_t(4)); }); });
(void)({ const Value t129404 = P15_59273; ({ const Value t129405[] = {TX(9574), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.05)})})}; invoke(t129404, NM(135), SITE(80430), t129405, uint32_t(4)); }); });
(void)({ const Value t129406 = P15_59273; ({ const Value t129407[] = {TX(9575), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t129406, NM(135), SITE(80431), t129407, uint32_t(4)); }); });
Value G22_59275 = ({ const Value t129408[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t129408, uint32_t(1)); });
(void)({ const Value t129409 = P15_59273; ({ const Value t129410[] = {G22_59275, TX(70)}; invoke(t129409, NM(116), SITE(80432), t129410, uint32_t(2)); }); });
{ double y_59276 = 54.0;
for (; (y_59276 < 70.0); (void)(y_59276 = (y_59276 + 2.0))) {
(void)({ const Value t129412 = P15_59273; ({ const Value t129413[] = {glue({TX(9576), Value(y_59276), TX(69), Value((((y_59276 < 57.0) || (y_59276 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_59276)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t129412, NM(128), SITE(80433), t129413, uint32_t(4)); }); });
} }
(void)({ const Value t129414[] = {P15_59273, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_845, undefined, t129414, uint32_t(4)); });
(void)({ const Value t129415[] = {P15_59273, Value(61.4), Value(61.4), Value(7.5), TX(117)}; call(G.glassRound_845, undefined, t129415, uint32_t(5)); });
(void)({ const Value t129416 = P15_59273; ({ const Value t129417[] = {({ const Value t129418[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129418, uint32_t(5)); }), TX(116)}; invoke(t129416, NM(129), SITE(80434), t129417, uint32_t(2)); }); });
(void)({ const Value t129419 = P15_59273; ({ const Value t129420[] = {({ const Value t129421[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129421, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129419, NM(135), SITE(80435), t129420, uint32_t(4)); }); });
(void)({ const Value t129422 = P15_59273; ({ const Value t129423[] = {({ const Value t129424[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_837, undefined, t129424, uint32_t(5)); }), TX(70)}; invoke(t129422, NM(129), SITE(80436), t129423, uint32_t(2)); }); });
for (Walk t129425(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t129425.next();) { Value x_59277 = t129425.now();
(void)({ const Value t129426 = P15_59273; ({ const Value t129427[] = {glue({TX(89), x_59277, TX(9577), x_59277, TX(9578)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129426, NM(128), SITE(80437), t129427, uint32_t(4)); }); });
}
(void)({ const Value t129428 = P15_59273; ({ const Value t129429[] = {TX(9579), Value(1.0), TX(123), Value(0.95)}; invoke(t129428, NM(117), SITE(80438), t129429, uint32_t(4)); }); });
(void)({ const Value t129430 = P15_59273; ({ const Value t129431[] = {({ const Value t129432[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull2_835, undefined, t129432, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(120), Value(0.0)}), listed({Value(0.75), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129430, NM(127), SITE(80439), t129431, uint32_t(4)); }); });
(void)({ const Value t129433 = P15_59273; ({ const Value t129434[] = {TX(9580), TX(70)}; invoke(t129433, NM(116), SITE(80440), t129434, uint32_t(2)); }); });
(void)({ const Value t129435 = P15_59273; ({ const Value t129436[] = {TX(9581), TX(70)}; invoke(t129435, NM(129), SITE(80441), t129436, uint32_t(2)); }); });
(void)({ const Value t129437 = P15_59273; ({ const Value t129438[] = {({ const Value t129439[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t129439, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t129437, NM(129), SITE(80442), t129438, uint32_t(3)); }); });
(void)({ const Value t129440 = P15_59273; ({ const Value t129441[] = {TX(143), ({ const Value t129442[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_837, undefined, t129442, uint32_t(5)); })}; invoke(t129440, NM(133), SITE(80443), t129441, uint32_t(2)); }); });
for (Walk t129443(listed({Value(57.0), Value(60.4), Value(63.8)})); t129443.next();) { Value x_59278 = t129443.now();
(void)({ const Value t129444 = P15_59273; ({ const Value t129445[] = {glue({TX(89), x_59278, TX(9582), x_59278, TX(9583)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t129444, NM(128), SITE(80444), t129445, uint32_t(4)); }); });
}
(void)({ const Value t129446 = P15_59273; ({ const Value t129447[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t129446, NM(136), SITE(80445), t129447, uint32_t(4)); }); });
(void)({ const Value t129448 = P15_59273; ({ const Value t129449[] = {TX(9584), Value(0.5), TX(123), Value(0.55)}; invoke(t129448, NM(117), SITE(80446), t129449, uint32_t(4)); }); });
(void)({ const Value t129450 = P15_59273; ({ const Value t129451[] = {({ const Value t129452[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_837, undefined, t129452, uint32_t(5)); }), TX(70)}; invoke(t129450, NM(129), SITE(80447), t129451, uint32_t(2)); }); });
(void)({ const Value t129453 = P15_59273; ({ const Value t129454[] = {({ const Value t129455[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_837, undefined, t129455, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t129453, NM(129), SITE(80448), t129454, uint32_t(2)); }); });
{ double x_59279 = 56.4;
for (; (x_59279 < 69.0); (void)(x_59279 = (x_59279 + 1.8))) {
(void)({ const Value t129457 = P15_59273; ({ const Value t129458[] = {glue({TX(89), Value(x_59279), TX(9585), Value(x_59279), TX(9586)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t129457, NM(128), SITE(80449), t129458, uint32_t(4)); }); });
} }
for (Walk t129459(listed({Value(28.0), Value(30.4), Value(32.8)})); t129459.next();) { Value y_59280 = t129459.now();
(void)({ const Value t129460 = P15_59273; ({ const Value t129461[] = {glue({TX(9587), y_59280, TX(8003), y_59280}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t129460, NM(128), SITE(80450), t129461, uint32_t(4)); }); });
}
(void)({ const Value t129462 = P15_59273; ({ const Value t129463[] = {({ const Value t129464[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_837, undefined, t129464, uint32_t(5)); }), TX(70)}; invoke(t129462, NM(116), SITE(80451), t129463, uint32_t(2)); }); });
(void)({ const Value t129465 = P15_59273; ({ const Value t129466[] = {({ const Value t129467[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129467, uint32_t(5)); }), TX(70)}; invoke(t129465, NM(116), SITE(80452), t129466, uint32_t(2)); }); });
for (Walk t129468(listed({Value((-7.6)), Value(7.6)})); t129468.next();) { Value x_59281 = t129468.now();
(void)({ const Value t129469 = P15_59273; ({ const Value t129470[] = {glue({TX(89), x_59281, TX(9588), x_59281, TX(9589)}), Value(0.7), TX(120), Value(0.9)}; invoke(t129469, NM(117), SITE(80453), t129470, uint32_t(4)); }); });
}
(void)({ const Value t129471 = P15_59273; ({ const Value t129472[] = {({ const Value t129473[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull2_835, undefined, t129473, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(0.55), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t129471, NM(127), SITE(80454), t129472, uint32_t(4)); }); });
(void)({ const Value t129474 = P15_59273; ({ const Value t129475[] = {({ const Value t129476[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129476, uint32_t(5)); }), TX(70)}; invoke(t129474, NM(116), SITE(80455), t129475, uint32_t(2)); }); });
for (Walk t129477(listed({Value((-7.6)), Value(7.6)})); t129477.next();) { Value x_59282 = t129477.now();
(void)({ const Value t129478 = P15_59273; ({ const Value t129479[] = {glue({TX(89), x_59282, TX(9588), x_59282, TX(9589)}), Value(0.7), TX(281), Value(1.0)}; invoke(t129478, NM(117), SITE(80456), t129479, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 29971
Value w8934(const Call& c) { (void)c;     Value P15_59283 = c[0]; 
Value d_59284 = TX(9590);
(void)({ const Value t129480 = P15_59283; ({ const Value t129481[] = {d_59284, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129480, NM(127), SITE(80457), t129481, uint32_t(4)); }); });
(void)({ const Value t129482 = P15_59283; ({ const Value t129483[] = {TX(9591), Value(0.5), TX(123), Value(0.5)}; invoke(t129482, NM(117), SITE(80458), t129483, uint32_t(4)); }); });
(void)({ const Value t129484 = P15_59283; ({ const Value t129485[] = {TX(9592), Value(0.5), TX(123), Value(0.5)}; invoke(t129484, NM(117), SITE(80459), t129485, uint32_t(4)); }); });
return undefined;
}
// rear 30007
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59289 = c[0]; 
(void)({ const Value t129521 = P15_59289; ({ const Value t129522[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t129521, NM(150), SITE(80470), t129522, uint32_t(3)); }); });
(void)({ const Value t129523 = P15_59289; ({ const Value t129524[] = {TX(9600), TX(70)}; invoke(t129523, NM(116), SITE(80471), t129524, uint32_t(2)); }); });
(void)({ const Value t129525[] = {P15_59289, ({ const Value t129526[] = {G.S26_854}; call(G.hull2_835, undefined, t129526, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(1469), {Value(0.34)})}; call(G.shell2_839, undefined, t129525, uint32_t(5)); });
(void)({ const Value t129527[] = {P15_59289, ({ const Value t129528[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull2_835, undefined, t129528, uint32_t(1)); }), ({ const Value t129529[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull2_835, undefined, t129529, uint32_t(1)); }), Value(97.0), Value(135.0)}; call(G.pane4_840, undefined, t129527, uint32_t(5)); });
(void)({ const Value t129530 = P15_59289; ({ const Value t129531[] = {({ const Value t129532[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull2_835, undefined, t129532, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.7), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129530, NM(127), SITE(80472), t129531, uint32_t(4)); }); });
(void)({ const Value t129533 = P15_59289; ({ const Value t129534[] = {TX(9601), Value(0.5), TX(123), Value(0.75)}; invoke(t129533, NM(128), SITE(80473), t129534, uint32_t(4)); }); });
(void)({ const Value t129535 = P15_59289; ({ const Value t129536[] = {({ const Value t129537[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull2_835, undefined, t129537, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t129535, NM(127), SITE(80474), t129536, uint32_t(4)); }); });
(void)({ const Value t129538 = P15_59289; ({ const Value t129539[] = {TX(9602), Value(0.4), TX(123), Value(0.6)}; invoke(t129538, NM(128), SITE(80475), t129539, uint32_t(4)); }); });
(void)({ const Value t129540 = P15_59289; ({ const Value t129541[] = {({ const Value t129542[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_837, undefined, t129542, uint32_t(5)); }), TX(70)}; invoke(t129540, NM(116), SITE(80476), t129541, uint32_t(2)); }); });
(void)({ const Value t129543 = P15_59289; ({ const Value t129544[] = {({ const Value t129545[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_838, undefined, t129545, uint32_t(3)); }), TX(152)}; invoke(t129543, NM(116), SITE(80477), t129544, uint32_t(2)); }); });
(void)({ const Value t129546 = P15_59289; ({ const Value t129547[] = {TX(9603), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t129546, NM(127), SITE(80478), t129547, uint32_t(4)); }); });
(void)({ const Value t129548 = P15_59289; ({ const Value t129549[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t129548, NM(136), SITE(80479), t129549, uint32_t(4)); }); });
(void)({ const Value t129550 = P15_59289; ({ const Value t129551[] = {TX(9604), TX(70)}; invoke(t129550, NM(129), SITE(80480), t129551, uint32_t(2)); }); });
(void)({ const Value t129552 = P15_59289; ({ const Value t129553[] = {TX(9605), Value(0.7), TX(116), Value(0.85)}; invoke(t129552, NM(128), SITE(80481), t129553, uint32_t(4)); }); });
(void)({ const Value t129554 = P15_59289; ({ const Value t129555[] = {TX(9606), Value(0.7), TX(116), Value(0.85)}; invoke(t129554, NM(128), SITE(80482), t129555, uint32_t(4)); }); });
(void)({ const Value t129556 = P15_59289; ({ const Value t129557[] = {TX(143), TX(9607)}; invoke(t129556, NM(133), SITE(80483), t129557, uint32_t(2)); }); });
(void)({ const Value t129558 = P15_59289; ({ const Value t129559[] = {TX(144), TX(9608)}; invoke(t129558, NM(133), SITE(80484), t129559, uint32_t(2)); }); });
(void)({ const Value t129560 = P15_59289; ({ const Value t129561[] = {TX(9609), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t129560, NM(129), SITE(80485), t129561, uint32_t(2)); }); });
(void)({ const Value t129562 = P15_59289; ({ const Value t129563[] = {TX(9610), Value(0.4), TX(116), Value(0.55)}; invoke(t129562, NM(128), SITE(80486), t129563, uint32_t(4)); }); });
(void)({ const Value t129564 = P15_59289; ({ const Value t129565[] = {TX(5217), TX(9611)}; invoke(t129564, NM(133), SITE(80487), t129565, uint32_t(2)); }); });
(void)({ const Value t129566 = P15_59289; ({ const Value t129567[] = {TX(279), TX(9612)}; invoke(t129566, NM(133), SITE(80488), t129567, uint32_t(2)); }); });
(void)({ const Value t129568 = P15_59289; ({ const Value t129569[] = {TX(9613), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129568, NM(129), SITE(80489), t129569, uint32_t(2)); }); });
for (Walk t129570(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t129570.next();) { Value y_59290 = t129570.now();
(void)({ const Value t129571 = P15_59289; ({ const Value t129572[] = {glue({TX(9614), y_59290, TX(9615), y_59290}), Value(0.22), TX(70), Value(0.28)}; invoke(t129571, NM(128), SITE(80490), t129572, uint32_t(4)); }); });
}
(void)({ const Value t129573 = P15_59289; ({ const Value t129574[] = {TX(9616), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129573, NM(135), SITE(80491), t129574, uint32_t(4)); }); });
(void)({ const Value t129575 = P15_59289; ({ const Value t129576[] = {TX(9617), Value(0.7), TX(123), Value(0.8)}; invoke(t129575, NM(117), SITE(80492), t129576, uint32_t(4)); }); });
(void)({ const Value t129577 = P15_59289; ({ const Value t129578[] = {({ const Value t129579[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull2_835, undefined, t129579, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t129577, NM(127), SITE(80493), t129578, uint32_t(4)); }); });
(void)({ const Value t129580 = P15_59289; ({ const Value t129581[] = {({ const Value t129582[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull2_835, undefined, t129582, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t129580, NM(127), SITE(80494), t129581, uint32_t(4)); }); });
(void)({ const Value t129583 = P15_59289; ({ const Value t129584[] = {TX(9618), Value(0.4), TX(123), Value(0.5)}; invoke(t129583, NM(117), SITE(80495), t129584, uint32_t(4)); }); });
(void)({ const Value t129585 = P15_59289; ({ const Value t129586[] = {TX(9619), Value(0.35), TX(123), Value(0.3)}; invoke(t129585, NM(117), SITE(80496), t129586, uint32_t(4)); }); });
(void)({ const Value t129587 = P15_59289; ({ const Value t129588[] = {TX(9620), TX(70)}; invoke(t129587, NM(116), SITE(80497), t129588, uint32_t(2)); }); });
(void)({ const Value t129589 = P15_59289; ({ const Value t129590[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129589, NM(153), SITE(80498), t129590, uint32_t(5)); }); });
(void)({ const Value t129591 = P15_59289; ({ const Value t129592[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129591, NM(153), SITE(80499), t129592, uint32_t(5)); }); });
(void)({ const Value t129593 = P15_59289; ({ const Value t129594[] = {TX(9621), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129593, NM(135), SITE(80500), t129594, uint32_t(4)); }); });
return undefined;
}
// rear 31140
Value w8975(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59511 = c[0]; 
(void)({ const Value t131488 = P15_59511; ({ const Value t131489[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t131488, NM(150), SITE(81231), t131489, uint32_t(3)); }); });
(void)({ const Value t131490 = P15_59511; ({ const Value t131491[] = {TX(10000), TX(70)}; invoke(t131490, NM(116), SITE(81232), t131491, uint32_t(2)); }); });
(void)({ const Value t131492[] = {P15_59511, ({ const Value t131493[] = {G.S33_861}; call(G.hull2_835, undefined, t131493, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(1416), {Value(0.5)})}; call(G.shell2_839, undefined, t131492, uint32_t(5)); });
(void)({ const Value t131494[] = {P15_59511, TX(10001), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t131494, uint32_t(5)); });
Value g_59512 = TX(10002);
(void)({ const Value t131495 = P15_59511; ({ const Value t131496[] = {g_59512, TX(70)}; invoke(t131495, NM(129), SITE(81233), t131496, uint32_t(2)); }); });
(void)({ const Value t131497 = P15_59511; ({ const Value t131498[] = {g_59512, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t131497, NM(135), SITE(81234), t131498, uint32_t(4)); }); });
(void)({ const Value t131499 = P15_59511; ({ const Value t131500[] = {g_59512, Value(0.8), TX(70), Value(1.0)}; invoke(t131499, NM(128), SITE(81235), t131500, uint32_t(4)); }); });
(void)({ const Value t131501 = P15_59511; ({ const Value t131502[] = {TX(10003), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t131501, NM(129), SITE(81236), t131502, uint32_t(2)); }); });
{ double x_59520 = 17.0;
for (; (x_59520 < 36.0); (void)(x_59520 = (x_59520 + 1.7))) {
(void)({ const Value t131504 = P15_59511; ({ const Value t131505[] = {glue({TX(89), Value(x_59520), TX(10004), Value((x_59520 - 0.3)), TX(10005)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t131504, NM(128), SITE(81237), t131505, uint32_t(4)); }); });
} }
Value d_59513 = TX(10006);
(void)({ const Value t131506 = P15_59511; ({ const Value t131507[] = {d_59513, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131506, NM(116), SITE(81238), t131507, uint32_t(2)); }); });
(void)({ const Value t131508 = P15_59511; ({ const Value t131509[] = {d_59513, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t131508, NM(131), SITE(81239), t131509, uint32_t(4)); }); });
(void)({ const Value t131510 = P15_59511; ({ const Value t131511[] = {d_59513, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131510, NM(127), SITE(81240), t131511, uint32_t(4)); }); });
(void)({ const Value t131512 = P15_59511; ({ const Value t131513[] = {d_59513, Value(0.45), TX(70), Value(0.9)}; invoke(t131512, NM(117), SITE(81241), t131513, uint32_t(4)); }); });
(void)({ const Value t131514 = P15_59511; ({ const Value t131515[] = {TX(10007), Value(0.8), TX(70), Value(1.0)}; invoke(t131514, NM(117), SITE(81242), t131515, uint32_t(4)); }); });
(void)({ const Value t131516 = P15_59511; ({ const Value t131517[] = {TX(10008), Value(0.8), TX(70), Value(1.0)}; invoke(t131516, NM(117), SITE(81243), t131517, uint32_t(4)); }); });
Value t_59514 = ({ const Value t131518[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull2_835, undefined, t131518, uint32_t(1)); });
(void)({ const Value t131519 = P15_59511; ({ const Value t131520[] = {t_59514, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t131519, NM(116), SITE(81244), t131520, uint32_t(2)); }); });
(void)({ const Value t131521 = P15_59511; ({ const Value t131522[] = {t_59514, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t131521, NM(127), SITE(81245), t131522, uint32_t(4)); }); });
(void)({ const Value t131523 = P15_59511; ({ const Value t131524[] = {t_59514, Value(0.5), TX(70), Value(0.9)}; invoke(t131523, NM(117), SITE(81246), t131524, uint32_t(4)); }); });
Value m3_59515 = TX(10009);
(void)({ const Value t131525 = P15_59511; ({ const Value t131526[] = {m3_59515, TX(70)}; invoke(t131525, NM(129), SITE(81247), t131526, uint32_t(2)); }); });

(void)({ const Value t131527 = P15_59511; ({ const Value t131528[] = {TX(10010), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t131527, NM(129), SITE(81248), t131528, uint32_t(3)); }); });
(void)({ const Value t131529 = P15_59511; ({ const Value t131530[] = {TX(10011), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t131529, NM(128), SITE(81249), t131530, uint32_t(4)); }); });
(void)f8976(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P15_59511);
(void)f8976(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P15_59511);
(void)({ const Value t131531 = P15_59511; ({ const Value t131532[] = {TX(10012), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t131531, NM(128), SITE(81250), t131532, uint32_t(4)); }); });
(void)({ const Value t131533 = P15_59511; ({ const Value t131534[] = {TX(10013), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t131533, NM(128), SITE(81251), t131534, uint32_t(4)); }); });
(void)({ const Value t131535 = P15_59511; ({ const Value t131536[] = {({ const Value t131537[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_838, undefined, t131537, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131535, NM(129), SITE(81252), t131536, uint32_t(2)); }); });
(void)({ const Value t131538 = P15_59511; ({ const Value t131539[] = {({ const Value t131540[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_838, undefined, t131540, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t131538, NM(129), SITE(81253), t131539, uint32_t(2)); }); });
(void)({ const Value t131541 = P15_59511; ({ const Value t131542[] = {({ const Value t131543[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_838, undefined, t131543, uint32_t(3)); }), TX(70)}; invoke(t131541, NM(129), SITE(81254), t131542, uint32_t(2)); }); });
(void)({ const Value t131544 = P15_59511; ({ const Value t131545[] = {TX(10014), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t131544, NM(129), SITE(81255), t131545, uint32_t(3)); }); });
(void)({ const Value t131546 = P15_59511; ({ const Value t131547[] = {({ const Value t131548[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_838, undefined, t131548, uint32_t(3)); }), TX(70)}; invoke(t131546, NM(129), SITE(81256), t131547, uint32_t(2)); }); });
(void)({ const Value t131549 = P15_59511; ({ const Value t131550[] = {({ const Value t131551[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131551, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t131549, NM(129), SITE(81257), t131550, uint32_t(2)); }); });
for (Walk t131552(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t131552.next();) { const Value t131553 = listOf(t131552.now()); Value a2_59538 = element(t131553, 0.0); Value b_59539 = element(t131553, 1.0);
(void)({ const Value t131554 = P15_59511; ({ const Value t131555[] = {TX(60), ({ const Value t131556[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_59538, b_59539}; call(G.arc_852, undefined, t131556, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t131554, NM(133), SITE(81258), t131555, uint32_t(3)); }); });
}
(void)({ const Value t131557 = P15_59511; ({ const Value t131558[] = {TX(143), ({ const Value t131559[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131559, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t131557, NM(133), SITE(81259), t131558, uint32_t(3)); }); });
(void)({ const Value t131560 = P15_59511; ({ const Value t131561[] = {TX(144), ({ const Value t131562[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_838, undefined, t131562, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t131560, NM(133), SITE(81260), t131561, uint32_t(3)); }); });
(void)({ const Value t131563 = P15_59511; ({ const Value t131564[] = {({ const Value t131565[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_838, undefined, t131565, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t131563, NM(129), SITE(81261), t131564, uint32_t(3)); }); });
(void)({ const Value t131566 = P15_59511; ({ const Value t131567[] = {TX(10015), TX(92), Value(0.3)}; invoke(t131566, NM(129), SITE(81262), t131567, uint32_t(3)); }); });
(void)({ const Value t131568 = P15_59511; ({ const Value t131569[] = {({ const Value t131570[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_838, undefined, t131570, uint32_t(3)); }), TX(70)}; invoke(t131568, NM(116), SITE(81263), t131569, uint32_t(2)); }); });
(void)({ const Value t131571 = P15_59511; ({ const Value t131572[] = {({ const Value t131573[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131573, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131571, NM(116), SITE(81264), t131572, uint32_t(2)); }); });
(void)({ const Value t131574 = P15_59511; ({ const Value t131575[] = {({ const Value t131576[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131576, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131574, NM(127), SITE(81265), t131575, uint32_t(4)); }); });
(void)({ const Value t131577 = P15_59511; ({ const Value t131578[] = {({ const Value t131579[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131579, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t131577, NM(116), SITE(81266), t131578, uint32_t(2)); }); });
for (Walk t131580(listed({Value(6.4), Value(9.6), Value(12.8)})); t131580.next();) { Value r4_59540 = t131580.now();
(void)({ const Value t131581 = P15_59511; ({ const Value t131582[] = {({ const Value t131583[] = {Value(0.0), Value(79.4), r4_59540}; call(G.el_838, undefined, t131583, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t131581, NM(117), SITE(81267), t131582, uint32_t(4)); }); });
}
{ double i_59541 = 0.0;
for (; (i_59541 < 8.0); (i_59541 = (i_59541 + 1.0))) {
{
double a2_59542 = ((((i_59541 * 45.0) + 14.0) * M_PI) / 180.0); double x_59543 = std::cos(a2_59542); double y_59544 = std::sin(a2_59542); double n3_59545 = 0.42;
(void)({ const Value t131585 = P15_59511; ({ const Value t131586[] = {glue({TX(89), Value(((2.0 * x_59543) - (n3_59545 * y_59544))), TX(1), Value(((79.4 + (2.0 * y_59544)) + (n3_59545 * x_59543))), TX(69), Value(((15.6 * x_59543) - (0.2 * y_59544))), TX(1), Value(((79.4 + (15.6 * y_59544)) + (0.2 * x_59543))), TX(69), Value(((15.6 * x_59543) + (0.2 * y_59544))), TX(1), Value(((79.4 + (15.6 * y_59544)) - (0.2 * x_59543))), TX(69), Value(((2.0 * x_59543) + (n3_59545 * y_59544))), TX(1), Value(((79.4 + (2.0 * y_59544)) - (n3_59545 * x_59543))), TX(91)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t131585, NM(116), SITE(81268), t131586, uint32_t(2)); }); });
}
} }
(void)({ const Value t131587 = P15_59511; ({ const Value t131588[] = {({ const Value t131589[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131589, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t131587, NM(117), SITE(81269), t131588, uint32_t(4)); }); });
(void)({ const Value t131590 = P15_59511; ({ const Value t131591[] = {({ const Value t131592[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_838, undefined, t131592, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131590, NM(116), SITE(81270), t131591, uint32_t(2)); }); });
(void)({ const Value t131593 = P15_59511; ({ const Value t131594[] = {({ const Value t131595[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_838, undefined, t131595, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t131593, NM(116), SITE(81271), t131594, uint32_t(3)); }); });
(void)({ const Value t131596 = P15_59511; ({ const Value t131597[] = {({ const Value t131598[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t131598, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131596, NM(116), SITE(81272), t131597, uint32_t(2)); }); });
Value c2_59517 = TX(10016);
(void)({ const Value t131599 = P15_59511; ({ const Value t131600[] = {c2_59517, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131599, NM(116), SITE(81273), t131600, uint32_t(2)); }); });
(void)f8976(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P15_59511);
(void)({ const Value t131601 = P15_59511; ({ const Value t131602[] = {c2_59517, Value(0.6), TX(70), Value(0.9)}; invoke(t131601, NM(117), SITE(81274), t131602, uint32_t(4)); }); });
(void)({ const Value t131603 = P15_59511; ({ const Value t131604[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t131603, NM(136), SITE(81275), t131604, uint32_t(4)); }); });
Value u_59518 = TX(10017);
(void)({ const Value t131605 = P15_59511; ({ const Value t131606[] = {u_59518, TX(70)}; invoke(t131605, NM(129), SITE(81276), t131606, uint32_t(2)); }); });
(void)({ const Value t131607 = P15_59511; ({ const Value t131608[] = {TX(10018), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t131607, NM(128), SITE(81277), t131608, uint32_t(4)); }); });
(void)f8976(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P15_59511);
(void)({ const Value t131609 = P15_59511; ({ const Value t131610[] = {TX(10019), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t131609, NM(129), SITE(81278), t131610, uint32_t(2)); }); });
(void)({ const Value t131611 = P15_59511; ({ const Value t131612[] = {TX(10019), Value(0.3), TX(70), Value(0.8)}; invoke(t131611, NM(128), SITE(81279), t131612, uint32_t(4)); }); });
Value f3_59519 = TX(10020);
(void)({ const Value t131613 = P15_59511; ({ const Value t131614[] = {f3_59519, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131613, NM(116), SITE(81280), t131614, uint32_t(2)); }); });
(void)({ const Value t131615 = P15_59511; ({ const Value t131616[] = {f3_59519, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t131615, NM(127), SITE(81281), t131616, uint32_t(4)); }); });
(void)({ const Value t131617 = P15_59511; ({ const Value t131618[] = {({ const Value t131619[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_837, undefined, t131619, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t131617, NM(116), SITE(81282), t131618, uint32_t(3)); }); });
(void)({ const Value t131620 = P15_59511; ({ const Value t131621[] = {({ const Value t131622[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_838, undefined, t131622, uint32_t(3)); }), TX(70)}; invoke(t131620, NM(129), SITE(81283), t131621, uint32_t(2)); }); });
(void)({ const Value t131623 = P15_59511; ({ const Value t131624[] = {({ const Value t131625[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131625, uint32_t(3)); }), TX(59)}; invoke(t131623, NM(129), SITE(81284), t131624, uint32_t(2)); }); });
(void)({ const Value t131626 = P15_59511; ({ const Value t131627[] = {({ const Value t131628[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131628, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t131626, NM(135), SITE(81285), t131627, uint32_t(4)); }); });
for (Walk t131629(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t131629.next();) { Value y_59546 = t131629.now();
(void)({ const Value t131630 = P15_59511; ({ const Value t131631[] = {glue({TX(7204), y_59546, TX(69), Value((less(y_59546, Value(50.0), 0) ? (82.6 - ((num(y_59546) - 44.0) * 0.5)) : 78.4)), TX(1), y_59546}), Value(0.35), TX(70), Value(0.8)}; invoke(t131630, NM(128), SITE(81286), t131631, uint32_t(4)); }); });
}
(void)({ const Value t131632[] = {P15_59511, TX(10021), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.35), TX(113), Value(0.7)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.35)})})}; call(G.side3_843, undefined, t131632, uint32_t(5)); });
return undefined;
}
// bonnet 32634
Value w9033(const Call& c) { (void)c;     Value P15_59943 = c[0]; 
Value N8_59944 = TX(10509);
(void)({ const Value t134029 = P15_59943; ({ const Value t134030[] = {N8_59944, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134029, NM(127), SITE(82240), t134030, uint32_t(4)); }); });
(void)({ const Value t134031 = P15_59943; ({ const Value t134032[] = {TX(10510), Value(0.4), TX(123), Value(0.6)}; invoke(t134031, NM(117), SITE(82241), t134032, uint32_t(4)); }); });
(void)({ const Value t134033 = P15_59943; ({ const Value t134034[] = {TX(10511), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t134033, NM(127), SITE(82242), t134034, uint32_t(4)); }); });
(void)({ const Value t134035 = P15_59943; ({ const Value t134036[] = {TX(10512), Value(0.5), TX(281), Value(0.5)}; invoke(t134035, NM(117), SITE(82243), t134036, uint32_t(4)); }); });
(void)({ const Value t134037 = P15_59943; ({ const Value t134038[] = {TX(10513), TX(70), Value(0.85)}; invoke(t134037, NM(116), SITE(82244), t134038, uint32_t(3)); }); });
return undefined;
}
// bonnet 33065
Value w9046(const Call& c) { (void)c;     Value P15_60070 = c[0]; 
Value N8_60071 = TX(10639); Value T6_60072 = ({ const Value t134770 = N8_60071; ({ const Value t134771[] = {Value(0.0), Value((-2.0))}; invoke(t134770, NM(74), SITE(82533), t134771, uint32_t(2)); }); });
(void)({ const Value t134772 = P15_60070; ({ const Value t134773[] = {N8_60071, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134772, NM(127), SITE(82534), t134773, uint32_t(4)); }); });
(void)({ const Value t134774 = P15_60070; ({ const Value t134775[] = {T6_60072, Value(0.4), TX(123), Value(0.6)}; invoke(t134774, NM(117), SITE(82535), t134775, uint32_t(4)); }); });
for (Walk t134776(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t134776.next();) { const Value t134777 = listOf(t134776.now()); Value a2_60073 = element(t134777, 0.0); Value b_60074 = element(t134777, 1.0);
{
Value V5_60075 = glue({TX(89), Value((num(a2_60073) - (7.0 * num(b_60074)))), TX(10640), add(a2_60073, Value((7.0 * num(b_60074)))), TX(10641), add(a2_60073, Value((9.0 * num(b_60074)))), TX(10642), Value((num(a2_60073) - (6.0 * num(b_60074)))), TX(10643)});
(void)({ const Value t134778 = P15_60070; ({ const Value t134779[] = {V5_60075, TX(70), Value(0.9)}; invoke(t134778, NM(116), SITE(82536), t134779, uint32_t(3)); }); });
}
}
return undefined;
}
// dim2 35062
Value w9124(const Call& c) { (void)c;     Value P15_60550 = c[0]; Value d_60551 = c[1]; Value w_60552 = c[2]; Value a2_60553 = c[3]; 
if (!truthy(get(get(P15_60550, NM(171), SITE(83850)), NM(655), SITE(83851)))) {
(void)({ const Value t138555 = P15_60550; ({ const Value t138556[] = {d_60551, w_60552, TX(70), a2_60553}; invoke(t138555, NM(128), SITE(83852), t138556, uint32_t(4)); }); });
}
return undefined;
}
// draw 35182
Value w9146(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60680 = c[0]; Value L5_60681 = c[1]; Value X_60682 = c[2]; 
const Value t138829 = listOf(({ const Value t138828[] = {P15_60680, L5_60681, X_60682, made(SHAPE(1477), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap_926, undefined, t138828, uint32_t(4)); })); Value x_60683 = element(t138829, 0.0); Value y_60684 = element(t138829, 1.0);
(void)({ const Value t138830[] = {P15_60680, ({ const Value t138831[] = {Value((num(x_60683) * 0.44)), Value(0.0), Value((num(x_60683) * 0.3)), Value((num(y_60684) - 4.0)), Value(4.0)}; call(G.between_937, undefined, t138831, uint32_t(5)); }), Value(0.0), y_60684, Value(0.1)}; call(G.raise_929, undefined, t138830, uint32_t(5)); });
(void)({ const Value t138832[] = {P15_60680, ({ const Value t138833[] = {Value((num(x_60683) * 0.44)), Value(0.0), Value((num(x_60683) * 0.3)), Value((num(y_60684) - 4.0)), Value(4.0)}; call(G.two3_935, undefined, t138833, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_928, undefined, t138832, uint32_t(4)); });
(void)({ const Value t138834[] = {P15_60680, Value((num(x_60683) * 0.6)), Value((num(x_60683) * 0.52)), Value((num(y_60684) * 0.26)), Value((num(y_60684) * 0.92)), Value((-2.4)), Value((num(x_60683) * 0.24)), made(SHAPE(1478), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_924, undefined, t138834, uint32_t(8)); });
(void)({ const Value t138835[] = {P15_60680, Value((num(x_60683) * 1.16)), Value((num(x_60683) * 1.2)), Value(0.0), add(L5_60681, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138835, uint32_t(8)); });
(void)({ const Value t138836[] = {P15_60680, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(1479), {Value(0.3)})}; call(G.hole3_930, undefined, t138836, uint32_t(3)); });
return undefined;
}
// draw 35318
Value w9163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60768 = c[0]; Value L5_60769 = c[1]; Value X_60770 = c[2]; 
Value q2_60771 = ({ const Value t139054[] = {Value((num(L5_60769) * 0.5))}; call(X_60770, undefined, t139054, uint32_t(1)); }); double y_60772 = (num(L5_60769) * 0.34);
for (Walk t139055(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t139055.next();) { Value e_60773 = t139055.now();
(void)({ const Value t139056[] = {P15_60768, Value((num(e_60773) * 24.0)), Value(y_60772), Value((y_60772 + (num(L5_60769) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_931, undefined, t139056, uint32_t(7)); });
}
(void)({ const Value t139057[] = {P15_60768, Value((num(q2_60771) * 0.86)), Value((num(q2_60771) * 0.84)), Value(0.0), add(L5_60769, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139057, uint32_t(8)); });
(void)({ const Value t139058[] = {P15_60768, glue({TX(89), ({ const Value t139059[] = {Value((num(q2_60771) * 0.74))}; call(G.N3_922, undefined, t139059, uint32_t(1)); }), TX(6916), ({ const Value t139060[] = {Value((num(q2_60771) * 0.62))}; call(G.N3_922, undefined, t139060, uint32_t(1)); }), TX(1), ({ const Value t139061[] = {Value((num(L5_60769) - 12.0))}; call(G.N3_922, undefined, t139061, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_928, undefined, t139058, uint32_t(4)); });
(void)({ const Value t139062[] = {P15_60768, Value((num(q2_60771) * 0.44)), Value((num(q2_60771) * 0.8)), Value((num(L5_60769) * 0.7)), Value((num(L5_60769) * 0.9))}; call(G.lid3_933, undefined, t139062, uint32_t(5)); });
return undefined;
}
// draw 35359
Value w9168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60796 = c[0]; Value L5_60797 = c[1]; Value X_60798 = c[2]; 
const Value t139109 = listOf(({ const Value t139108[] = {P15_60796, L5_60797, X_60798, made(SHAPE(1477), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap_926, undefined, t139108, uint32_t(4)); })); Value x_60799 = element(t139109, 0.0); Value y_60800 = element(t139109, 1.0);
(void)({ const Value t139110[] = {P15_60796, ({ const Value t139111[] = {Value((num(x_60799) * 0.72)), Value(0.0), Value((num(x_60799) * 0.34)), Value((num(y_60800) - 5.0)), Value(6.0)}; call(G.between_937, undefined, t139111, uint32_t(5)); }), Value(0.0), y_60800, Value(0.12)}; call(G.raise_929, undefined, t139110, uint32_t(5)); });
(void)({ const Value t139112[] = {P15_60796, ({ const Value t139113[] = {Value((num(x_60799) * 0.72)), Value(0.0), Value((num(x_60799) * 0.34)), Value((num(y_60800) - 5.0)), Value(6.0)}; call(G.two3_935, undefined, t139113, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_928, undefined, t139112, uint32_t(4)); });
return undefined;
}
// l 35678
Value w9223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61055 = c[0]; Value t139642 = c[1]; if (t139642.undef()) t139642 = Value(0.4); Value w_61056 = t139642; Value t139643 = c[2]; if (t139643.undef()) t139643 = TX(70); Value col_61057 = t139643; Value t139644 = c[3]; if (t139644.undef()) t139644 = Value(0.8); Value a2_61058 = t139644; Value t139645 = c[4]; if (t139645.undef()) t139645 = Value(0.0); Value o_61059 = t139645; 
(void)({ const Value t139646 = get(self, NM(876), SITE(84075)); ({ const Value t139647[] = {({ const Value t139648 = self; ({ const Value t139649[] = {t_61055, Value(false), o_61059}; invoke(t139648, NM(550), SITE(84076), t139649, uint32_t(3)); }); }), w_61056, col_61057, a2_61058}; invoke(t139646, NM(117), SITE(84077), t139647, uint32_t(4)); }); });
return undefined;
}
// door 35986
Value w9265(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61276 = c[0]; 
(void)({ const Value t140163 = D11_61276; ({ const Value t140164[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t140163, NM(117), SITE(84365), t140164, uint32_t(4)); }); });
Value I2_61277 = TX(11359);
(void)({ const Value t140165 = D11_61276; ({ const Value t140166[] = {I2_61277, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t140165, NM(116), SITE(84366), t140166, uint32_t(2)); }); });
(void)({ const Value t140167 = D11_61276; ({ const Value t140168[] = {I2_61277, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t140167, NM(127), SITE(84367), t140168, uint32_t(2)); }); });
(void)({ const Value t140169 = D11_61276; ({ const Value t140170[] = {I2_61277, Value(0.4), TX(70), Value(0.7)}; invoke(t140169, NM(48), SITE(84368), t140170, uint32_t(4)); }); });
(void)({ const Value t140171 = D11_61276; ({ const Value t140172[] = {({ const Value t140173 = D11_61276; ({ const Value t140174[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t140173, NM(476), SITE(84369), t140174, uint32_t(5)); }); }), TX(70)}; invoke(t140171, NM(116), SITE(84370), t140172, uint32_t(2)); }); });
(void)({ const Value t140175 = D11_61276; ({ const Value t140176[] = {({ const Value t140177 = D11_61276; ({ const Value t140178[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t140177, NM(476), SITE(84371), t140178, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140175, NM(116), SITE(84372), t140176, uint32_t(4)); }); });
(void)({ const Value t140179 = D11_61276; ({ const Value t140180[] = {TX(11360), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t140179, NM(116), SITE(84373), t140180, uint32_t(4)); }); });
(void)({ const Value t140181 = D11_61276; ({ const Value t140182[] = {TX(11361), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t140181, NM(117), SITE(84374), t140182, uint32_t(5)); }); });
(void)({ const Value t140183 = D11_61276; ({ const Value t140184[] = {({ const Value t140185 = D11_61276; ({ const Value t140186[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t140185, NM(476), SITE(84375), t140186, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t140183, NM(116), SITE(84376), t140184, uint32_t(4)); }); });
(void)({ const Value t140187[] = {D11_61276, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_952, undefined, t140187, uint32_t(4)); });
return undefined;
}
// niche 37792
Value w9392(const Call& c) { (void)c;     Value q2_61693 = c[0]; 
return (equal(get(q2_61693, NM(478), SITE(85309)), TX(490)) ? made(SHAPE(1506), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_61693, NM(478), SITE(85308)), TX(491)) ? made(SHAPE(1506), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// function 38570
Value w9452(const Call& c) { (void)c;   const double a2_61885 = num(c.fn->held_()[0]); const double b_61886 = num(c.fn->held_()[1]);  Value r4_61887 = c[0]; 
return Value((less(Value(a2_61885), add(element(r4_61887, 0.0), Value(5.0)), 1) && (b_61886 < (num(element(r4_61887, 1.0)) - 5.0))));
}
// KB 38672
Value w9473(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_61998 = c[0]; 
return ({ double t142647 = G.KERB_1088; add(Value(t142647), ({ const Value t142645 = self; ({ const Value t142646[] = {X_61998}; invoke(t142645, NM(1500), SITE(85733), t142646, uint32_t(1)); }); })); });
}
// pt 38674
Value f9476(Value X_62010, Value zb_61963, Value edge7_61977, Value d_62002, Value c2_61970, Box* on14_62004, Value PX_61975, Value PY_61976, Value high4_61978, Value up6_62003) { 
double z_62011 = Jmax(num(zb_61963), ({ Value t142651 = ({ const Value t142649[] = {X_62010}; call(edge7_61977, undefined, t142649, uint32_t(1)); }); (num(t142651) - num((equal(Value(kindOf(d_62002)), TX(1960)) ? d_62002 : ({ const Value t142650[] = {X_62010}; call(d_62002, undefined, t142650, uint32_t(1)); })))); }));
(void)({ const Value t142652 = c2_61970; const Value t142653 = element(t142652, (truthy(on14_62004->v) ? TX(257) : TX(258))); ({ const Value t142654[] = {({ const Value t142655[] = {X_62010, Value(z_62011)}; call(PX_61975, undefined, t142655, uint32_t(2)); }), ({ const Value t142656[] = {add(({ const Value t142657[] = {X_62010}; call(high4_61978, undefined, t142657, uint32_t(1)); }), up6_62003), Value(z_62011)}; call(PY_61976, undefined, t142656, uint32_t(2)); })}; call(t142653, t142652, t142654, uint32_t(2)); }); });
(void)(on14_62004->v = Value(true));
return undefined;
}
// function 38713
Value w9479(const Call& c) { (void)c;   const Value KB_61984 = c.fn->held_()[0];  Value X_62031 = c[0]; 
return Value((num(({ const Value t142665[] = {X_62031}; call(KB_61984, undefined, t142665, uint32_t(1)); })) - 0.02));
}
// parts5 38735
Value f9482(Value p_62046, double d0_62047, double d1_62048, Value fn_62049) { 
if (!truthy(get(p_62046, NM(1932), SITE(85739)))) {
(void)({ const Value t142678[] = {get(p_62046, NM(60), SITE(85740)), get(p_62046, NM(129), SITE(85741)), Value(d0_62047), Value(d1_62048)}; call(fn_62049, undefined, t142678, uint32_t(4)); });
} else {
{
(void)({ const Value t142679[] = {get(p_62046, NM(60), SITE(85742)), Value((num(get(p_62046, NM(1932), SITE(85743))) - 0.7)), Value(d0_62047), Value(d1_62048)}; call(fn_62049, undefined, t142679, uint32_t(4)); });
(void)({ const Value t142680[] = {add(get(p_62046, NM(1932), SITE(85744)), Value(0.7)), get(p_62046, NM(129), SITE(85745)), Value(d0_62047), Value(d1_62048)}; call(fn_62049, undefined, t142680, uint32_t(4)); });
}
}
return undefined;
}
// function 38840
Value w9497(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_62124 = c.fn->held_()[0];   
return ({ const Value t142859[] = {Value(function(w9498, "", 0, {c2_62124}, 2))}; call(G.plain2_1087, undefined, t142859, uint32_t(1)); });
}
// paintChurch 41340
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62992 = c[0]; Value kind3_62993 = c[1]; Value G22_62994 = c[2]; Value r4_62995 = c[3]; Value seed2_62996 = c[4]; 
return ({ const Value t144712 = P15_62992; ({ const Value t144713[] = {Value(Jmax(0.0, ((num(G22_62994) - num(get(element(G.CHURCH_1226, kind3_62993), NM(4), SITE(87168)))) / 2.0))), Value(function(w9657, "", 0, {kind3_62993, P15_62992, r4_62995, seed2_62996}, 2))}; invoke(t144712, NM(224), SITE(87169), t144713, uint32_t(2)); }); });
}
// brickOf 42104
Value w9725(const Call& c) { Globals& G = *now_; (void)c;     Value i_63390 = c[0]; 
return (truthy(({ const Value t145691 = G.LOWLAND_1278; ({ const Value t145692[] = {get(i_63390, NM(650), SITE(87835))}; invoke(t145691, NM(84), SITE(87836), t145692, uint32_t(1)); }); })) ? listed({Value(143.0), Value(74.0), Value(56.0)}) : listed({Value(221.0), Value(211.0), Value(186.0)}));
}
// familyOf 42108
Value w9728(const Call& c) { Globals& G = *now_; (void)c;     Value i_63394 = c[0]; 
bool alp2_63395 = (equal(get(i_63394, NM(650), SITE(87839)), TX(11664)) || equal(get(i_63394, NM(650), SITE(87840)), TX(622))); bool slate_63396 = (equal(get(i_63394, NM(650), SITE(87841)), TX(11665)) || equal(get(i_63394, NM(650), SITE(87842)), TX(11666)));
return made(SHAPE(1537), {Value(alp2_63395), (truthy(({ const Value t145695 = G.LOWLAND_1278; ({ const Value t145696[] = {get(i_63394, NM(650), SITE(87843))}; invoke(t145695, NM(84), SITE(87844), t145696, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_63396 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_63395 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t145697 = G.LOWLAND_1278; ({ const Value t145698[] = {get(i_63394, NM(650), SITE(87845))}; invoke(t145697, NM(84), SITE(87846), t145698, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_63395 ? 7.7 : 10.3))});
}
// function 43134
Value w9869(const Call& c) { (void)c;   const Value top4_63997 = c.fn->held_()[0]; const Value T6_63949 = c.fn->held_()[1]; const Value k_63995 = c.fn->held_()[2]; const double peak3_63953 = num(c.fn->held_()[3]); const double W9_63952 = num(c.fn->held_()[4]); const double h4_63951 = num(c.fn->held_()[5]); const Value i_63948 = c.fn->held_()[6]; const Value K2_63947 = c.fn->held_()[7]; const Value P15_63950 = c.fn->held_()[8];  Value a3_64000 = c[0]; Value e_64001 = c[1]; 
return ({ Value t147335 = ({ const Value t147331[] = {a3_64000}; call(top4_63997, undefined, t147331, uint32_t(1)); }); add(t147335, Value(({ double t147334 = (truthy(double(i32(num(e_64001)) & i32(1.0))) ? 0.0 : (7.0 + (5.0 * num(({ const Value t147332 = T6_63949; ({ const Value t147333[] = {add(Value(20.0), k_63995), e_64001}; invoke(t147332, NM(61), SITE(88879), t147333, uint32_t(2)); }); }))))); (t147334 * Jmin(1.0, (f9863(a3_64000, peak3_63953, W9_63952, h4_63951, i_63948, K2_63947, P15_63950) / 40.0))); }))); });
}
// kirk 45723
Value w10021(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65230 = c[0]; Value k_65231 = c[1]; Value wall6_65232 = c[2]; Value roof6_65233 = c[3]; 
double h4_65234 = (13.0 + (Jmod(num(k_65231), 5.0) * 1.4)); double w_65235 = 5.6; double t_65236 = Jmod(num(k_65231), 4.0);
(void)({ const Value t151190 = P15_65230; ({ const Value t151191[] = {Value((w_65235 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall6_65232, roof6_65233, Value(1.6)}; invoke(t151190, NM(282), SITE(91501), t151191, uint32_t(8)); }); });
(void)({ const Value t151192 = P15_65230; ({ const Value t151193[] = {Value((w_65235 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_65231, made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t151192, NM(569), SITE(91502), t151193, uint32_t(10)); }); });
(void)({ const Value t151194 = P15_65230; ({ const Value t151195[] = {Value(0.0), Value((-1.0)), Value(w_65235), Value((h4_65234 + 1.0)), wall6_65232}; invoke(t151194, NM(476), SITE(91503), t151195, uint32_t(5)); }); });
(void)({ const Value t151196 = P15_65230; ({ const Value t151197[] = {Value(1.9), Value((h4_65234 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_65231, Value(1.0)), made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t151196, NM(569), SITE(91504), t151197, uint32_t(10)); }); });
(void)({ const Value t151198 = P15_65230; ({ const Value t151199[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t151198, NM(476), SITE(91505), t151199, uint32_t(6)); }); });
if ((t_65236 == 0.0)) {
(void)({ const Value t151200 = P15_65230; ({ const Value t151201[] = {listed({listed({Value((-0.4)), Value((h4_65234 - 0.2))}), listed({Value((w_65235 / 2.0)), Value((h4_65234 + 14.0))}), listed({Value((w_65235 + 0.4)), Value((h4_65234 - 0.2))})}), ({ const Value t151202 = P15_65230; ({ const Value t151203[] = {G.SLATE_1160}; invoke(t151202, NM(565), SITE(91506), t151203, uint32_t(1)); }); })}; invoke(t151200, NM(562), SITE(91507), t151201, uint32_t(2)); }); });
} else {
if ((t_65236 == 1.0)) {
(void)({ const Value t151204 = P15_65230; ({ const Value t151205[] = {listed({listed({Value((-0.4)), Value((h4_65234 - 0.2))}), listed({Value(0.5), Value((h4_65234 + 2.0))}), listed({Value((-0.1)), Value((h4_65234 + 4.0))}), listed({Value(1.6), Value((h4_65234 + 6.4))}), listed({Value((w_65235 / 2.0)), Value((h4_65234 + 10.0))}), listed({Value((w_65235 - 1.6)), Value((h4_65234 + 6.4))}), listed({Value((w_65235 + 0.1)), Value((h4_65234 + 4.0))}), listed({Value((w_65235 - 0.5)), Value((h4_65234 + 2.0))}), listed({Value((w_65235 + 0.4)), Value((h4_65234 - 0.2))})}), ({ const Value t151206 = P15_65230; ({ const Value t151207[] = {G.COPPER2_1376}; invoke(t151206, NM(565), SITE(91508), t151207, uint32_t(1)); }); })}; invoke(t151204, NM(562), SITE(91509), t151205, uint32_t(2)); }); });
} else {
if ((t_65236 == 2.0)) {
{
(void)({ const Value t151208 = P15_65230; ({ const Value t151209[] = {listed({listed({Value(0.0), Value((h4_65234 - 0.1))}), listed({Value((w_65235 / 2.0)), Value((h4_65234 + 5.0))}), listed({Value(w_65235), Value((h4_65234 - 0.1))})}), wall6_65232}; invoke(t151208, NM(562), SITE(91510), t151209, uint32_t(2)); }); });
(void)({ const Value t151210 = P15_65230; ({ const Value t151211[] = {listed({listed({Value((-0.5)), Value((h4_65234 - 0.6))}), listed({Value((w_65235 / 2.0)), Value((h4_65234 + 5.6))}), listed({Value((w_65235 + 0.5)), Value((h4_65234 - 0.6))}), listed({Value((w_65235 + 0.5)), Value(h4_65234)}), listed({Value((w_65235 / 2.0)), Value((h4_65234 + 6.4))}), listed({Value((-0.5)), Value(h4_65234)})}), ({ const Value t151212 = P15_65230; ({ const Value t151213[] = {roof6_65233}; invoke(t151212, NM(565), SITE(91511), t151213, uint32_t(1)); }); })}; invoke(t151210, NM(562), SITE(91512), t151211, uint32_t(2)); }); });
}
} else {
(void)({ const Value t151214 = P15_65230; ({ const Value t151215[] = {listed({listed({Value((-0.5)), Value((h4_65234 - 0.2))}), listed({Value(1.2), Value((h4_65234 + 4.0))}), listed({Value((w_65235 / 2.0)), Value((h4_65234 + 12.0))}), listed({Value((w_65235 - 1.2)), Value((h4_65234 + 4.0))}), listed({Value((w_65235 + 0.5)), Value((h4_65234 - 0.2))})}), ({ const Value t151216 = P15_65230; ({ const Value t151217[] = {roof6_65233}; invoke(t151216, NM(565), SITE(91513), t151217, uint32_t(1)); }); })}; invoke(t151214, NM(562), SITE(91514), t151215, uint32_t(2)); }); });
}
}
}
Value top3_65237 = add(Value(h4_65234), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_65236));
(void)({ const Value t151218 = P15_65230; ({ const Value t151219[] = {listed({listed({listed({Value((w_65235 / 2.0)), top3_65237}), listed({Value((w_65235 / 2.0)), add(top3_65237, Value(1.8))})}), listed({listed({Value(((w_65235 / 2.0) - 0.5)), add(top3_65237, Value(1.2))}), listed({Value(((w_65235 / 2.0) + 0.5)), add(top3_65237, Value(1.2))})})}), get(P15_65230, NM(190), SITE(91515)), Value(0.9)}; invoke(t151218, NM(210), SITE(91516), t151219, uint32_t(3)); }); });
if (less(get(P15_65230, NM(302), SITE(91517)), Value(0.9), 1)) {
{
(void)({ const Value t151220 = P15_65230; ({ const Value t151221[] = {Value((w_65235 / 2.0)), Value((h4_65234 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t151220, NM(349), SITE(91518), t151221, uint32_t(4)); }); });
}
}
(void)({ const Value t151222 = P15_65230; ({ const Value t151223[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_65234)}), listed({Value(w_65235), Value(h4_65234)}), listed({Value(w_65235), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t151222, NM(567), SITE(91519), t151223, uint32_t(3)); }); });
return undefined;
}
// fruit 45965
Value w10052(const Call& c) { (void)c;     Value kind3_65424 = c[0]; 
return Value(function(w10053, "", 3, {kind3_65424}, 2));
}
// r 46718
Value w10110(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_65757 = c.fn->held_()[0];  Value n3_65760 = c[0]; 
return ({ const Value t152437[] = {Value(double(i32((num(h4_65757) * 999.0)) | i32(0.0))), n3_65760}; call(G.hash_268, undefined, t152437, uint32_t(2)); });
}
// pigeons 47334
Value w10160(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65911 = c[0]; Value q2_65912 = c[1]; Value T6_65913 = c[2]; 
Value P15_65914 = f477(K2_65911, T6_65913, undefined);
(void)({ const Value t152680 = P15_65914; ({ const Value t152681[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t152680, NM(568), SITE(92408), t152681, uint32_t(8)); }); });
(void)({ const Value t152682 = P15_65914; ({ const Value t152683[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_65912, NM(495), SITE(92409))}; invoke(t152682, NM(569), SITE(92410), t152683, uint32_t(9)); }); });
if (!truthy(({ const Value t152684[] = {K2_65911}; call(G.out_1443, undefined, t152684, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t152685[] = {K2_65911, q2_65912, Value(3.4), made(SHAPE(1582), {TX(1413), Value((-1.0)), Value(1.0), TX(11749)})}; call(G.one5_1445, undefined, t152685, uint32_t(4)); });
const Value t152686 = K2_65911; needObject(t152686); Value c2_65915 = get(t152686, NM(186), SITE(92411));
(void)({ const Value t152687 = c2_65915; invoke(t152687, NM(119), SITE(92412), nullptr, uint32_t(0)); });
{ double e_65916 = 0.0;
for (; (e_65916 < 14.0); (e_65916 = (e_65916 + 1.0))) {
{
double a2_65917 = ({ double t152690 = ({ double t152689 = (num(get(K2_65911, NM(502), SITE(92413))) * 0.7); (t152689 + (e_65916 * 0.19)); }); (t152690 + (0.3 * std::sin((e_65916 * 3.0)))); }); double R6_65918 = (7.0 + (1.6 * std::sin((e_65916 * 2.1))));
(void)({ const Value t152691 = K2_65911; ({ const Value t152692[] = {c2_65915, ({ const Value t152693 = P15_65914; ({ const Value t152694[] = {Value((std::cos(a2_65917) * R6_65918))}; invoke(t152693, NM(477), SITE(92414), t152694, uint32_t(1)); }); }), ({ const Value t152695 = P15_65914; ({ const Value t152696[] = {Value((9.0 + (2.4 * std::sin(((a2_65917 * 1.02) + (e_65916 * 0.1))))))}; invoke(t152695, NM(560), SITE(92415), t152696, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P15_65914, NM(302), SITE(92416)))))), Value(({ double t152697 = (num(get(K2_65911, NM(502), SITE(92417))) * 35.0); (t152697 + (e_65916 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t152691, NM(1604), SITE(92418), t152692, uint32_t(8)); }); });
}
} }
(void)({ const Value t152698 = get(T6_65913, NM(190), SITE(92419)); set(c2_65915, NM(289), t152698, SITE(92420)); t152698; });
(void)({ const double t152699 = 1.0; set(c2_65915, NM(290), Value(t152699), SITE(92421)); t152699; });
(void)({ const Value t152700 = c2_65915; invoke(t152700, NM(291), SITE(92422), nullptr, uint32_t(0)); });
return undefined;
}
// function 47862
Value w10204(const Call& c) { (void)c;     Value e_66220 = c[0]; 
return listed({listed({Value(((-num(e_66220)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_66220) * 0.8))), Value(0.05)})});
}
// scouts 47999
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66291 = c[0]; Value q2_66292 = c[1]; Value T6_66293 = c[2]; 
Value P15_66294 = f477(K2_66291, T6_66293, undefined);
for (Walk t153812(listed({Value((-5.0)), Value(1.6)})); t153812.next();) { Value a2_66295 = t153812.now();
{
(void)({ const Value t153813 = P15_66294; ({ const Value t153814[] = {listed({listed({Value((num(a2_66295) - 2.3)), Value(0.0)}), listed({Value((num(a2_66295) - 1.7)), Value(1.7)}), listed({Value((num(a2_66295) - 0.15)), Value(3.0)}), listed({add(a2_66295, Value(0.15)), Value(3.0)}), listed({add(a2_66295, Value(1.7)), Value(1.7)}), listed({add(a2_66295, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t153813, NM(562), SITE(93140), t153814, uint32_t(2)); }); });
(void)({ const Value t153815 = P15_66294; ({ const Value t153816[] = {listed({listed({Value((num(a2_66295) - 0.4)), Value(0.0)}), listed({a2_66295, Value(1.9)}), listed({add(a2_66295, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153815, NM(562), SITE(93141), t153816, uint32_t(2)); }); });
(void)({ const Value t153817 = P15_66294; ({ const Value t153818[] = {listed({listed({listed({Value((num(a2_66295) - 0.3)), Value(2.8)}), listed({add(a2_66295, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_66295, Value(0.3)), Value(2.8)}), listed({Value((num(a2_66295) - 0.4)), Value(3.5)})})}), get(P15_66294, NM(190), SITE(93142)), Value(1.0)}; invoke(t153817, NM(210), SITE(93143), t153818, uint32_t(3)); }); });
}
}
(void)({ const Value t153819 = P15_66294; ({ const Value t153820[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_66294, NM(190), SITE(93144)), Value(1.2)}; invoke(t153819, NM(210), SITE(93145), t153820, uint32_t(3)); }); });
(void)({ const Value t153821 = P15_66294; ({ const Value t153822[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K2_66291, NM(502), SITE(93146))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K2_66291, NM(502), SITE(93147))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t153821, NM(562), SITE(93148), t153822, uint32_t(2)); }); });
if (truthy(({ const Value t153824 = ({ const Value t153823[] = {K2_66291}; call(G.warm3_1444, undefined, t153823, uint32_t(1)); }); !truthy(t153824) ? t153824 : Value(less(get(get(K2_66291, NM(207), SITE(93149)), NM(630), SITE(93150)), Value((-12.0)), 1)); }))) {
{
{ double e_66296 = 0.0;
for (; (e_66296 < 5.0); (e_66296 = (e_66296 + 1.0))) {
(void)({ const Value t153826 = K2_66291; ({ const Value t153827[] = {Value(({ double t153828 = (num(get(q2_66292, NM(103), SITE(93151))) - 2.0); (t153828 + (e_66296 * 1.4)); })), get(q2_66292, NM(493), SITE(93152)), ({ const Value t153829[] = {K2_66291, ({ Value t153830 = get(q2_66292, NM(495), SITE(93153)); add(t153830, Value(e_66296)); }), made(SHAPE(1600), {TX(11795), TX(11796), Value(0.0), (truthy(double(i32(e_66296) & i32(1.0))) ? TX(1320) : TX(500)), TX(2171), Value(((e_66296 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_1166, undefined, t153829, uint32_t(3)); })}; invoke(t153826, NM(505), SITE(93154), t153827, uint32_t(3)); }); });
} }
(void)({ const Value t153831 = P15_66294; ({ const Value t153832[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t153831, NM(572), SITE(93155), t153832, uint32_t(6)); }); });
(void)({ const Value t153833 = P15_66294; ({ const Value t153834[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t153833, NM(133), SITE(93156), t153834, uint32_t(6)); }); });
}
}
return undefined;
}
// box7 49912
Value w10312(const Call& c) { Globals& G = *now_; (void)c;     Value more8_66585 = c[0]; 
return ({ Obj* t154231 = object(9); t154231->put(NM(166), Value(1.5)); t154231->put(NM(158), Value((-12.1))); t154231->put(NM(227), Value(4.0)); t154231->put(NM(129), TX(11802)); t154231->put(NM(807), G.UNDER2_1585); t154231->put(NM(117), TX(11803)); t154231->put(NM(4), G.BOG_1584); t154231->put(NM(394), listed({Value((-12.1)), Value(1.0)})); copyInto(t154231, more8_66585); Value{t154231}; });
}
// postKind 51085
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value w_66789 = c[0]; Value X_66790 = c[1]; 
Value id_66791 = element(({ const Value t154760 = w_66789; ({ const Value t154761[] = {X_66790}; invoke(t154760, NM(684), SITE(93788), t154761, uint32_t(1)); }); }), 0.0); Value R6_66792 = element(get(get(w_66789, NM(104), SITE(93789)), NM(675), SITE(93790)), id_66791); Value k_66793 = ({ const Value t154763 = ({ const Value t154762 = get(R6_66792, NM(1088), SITE(93791)); !t154762.none() ? t154762 : get(get(w_66789, NM(104), SITE(93792)), NM(1088), SITE(93793)); }); !t154763.none() ? t154763 : TX(121); });
return (truthy(get(R6_66792, NM(487), SITE(93795))) ? TX(305) : (equal(k_66793, TX(121)) ? ({ const Value t154766 = ({ Value t154765 = G.NEAR2_1651; element(t154765, ({ const Value t154764[] = {get(w_66789, NM(104), SITE(93794)), id_66791}; call(G.kitOf4_1642, undefined, t154764, uint32_t(2)); })); }); truthy(t154766) ? t154766 : TX(1114); }) : k_66793));
}
// z 52469
Value w10507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67420 = c[0]; 
return ({ const Value t156413 = get(get(self, NM(790), SITE(95527)), NM(4), SITE(95528)); ({ const Value t156414[] = {get(o_67420, NM(103), SITE(95529)), get(o_67420, NM(81), SITE(95530)), get(o_67420, NM(370), SITE(95531))}; invoke(t156413, NM(493), SITE(95532), t156414, uint32_t(3)); }); });
}
// may 53853
Value w10619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68146 = c[0]; Value gap3_68147 = c[1]; Value need3_68148 = c[2]; Value want_68149 = c[3]; Value t158407 = c[4]; if (t158407.undef()) t158407 = Value(false); Value on14_68150 = t158407; 
Value T6_68151 = get(self, NM(790), SITE(97541)); Value w_68152 = get(T6_68151, NM(4), SITE(97542)); Value v_68153 = get(T6_68151, NM(296), SITE(97543)); bool creeps_68154 = less(v_68153, Value(3.0), 0); double L5_68155 = ((num(({ const Value t158410 = get(({ const Value t158408 = get(T6_68151, NM(474), SITE(97544)); ({ const Value t158409[] = {add(get(o_68146, NM(103), SITE(97545)), Value(60.0))}; invoke(t158408, NM(81), SITE(97546), t158409, uint32_t(1)); }); }), NM(733), SITE(97547)); truthy(t158410) ? t158410 : Value(90.0); })) / 3.6) * 1.05); double top3_68156 = (creeps_68154 ? Jmin(num(want_68149), (truthy(({ const Value t158411[] = {o_68146}; call(G.heavy_1729, undefined, t158411, uint32_t(1)); })) ? 7.0 : 8.5)) : ({ Value t158412 = get(o_68146, NM(440), SITE(97548)); Jmin(num(t158412), Jmax(num(want_68149), Jmin(num(add(v_68153, Value(4.5))), (L5_68155 * 1.04)))); })); double push_68157 = ({ double t158419 = (truthy(({ const Value t158413[] = {o_68146}; call(G.heavy_1729, undefined, t158413, uint32_t(1)); })) ? 0.8 : 1.5); Jmin(t158419, (0.8 * ({ Value t158418 = ({ const Value t158414[] = {o_68146}; call(G.drive_1637, undefined, t158414, uint32_t(1)); }); (num(t158418) - ({ double t158417 = G.G5_1724; (t158417 * num(get(({ const Value t158415 = get(T6_68151, NM(474), SITE(97549)); ({ const Value t158416[] = {get(o_68146, NM(103), SITE(97550))}; invoke(t158415, NM(81), SITE(97551), t158416, uint32_t(1)); }); }), NM(674), SITE(97552)))); })); }))); });
if ((less(Value(top3_68156), add(v_68153, Value(1.2)), 0) || ((push_68157 < 0.2) && ({ Value t158420 = get(o_68146, NM(296), SITE(97553)); less(t158420, add(v_68153, Value(1.5)), 0); })))) {
return Value(!truthy(({ const double t158421 = 1.0; set(o_68146, NM(1283), Value(t158421), SITE(97554)); t158421; })));
}
Value place9_68158 = ({ const Value t158422[] = {add(need3_68148, Value(0.06)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t158422, uint32_t(3)); }); bool small11_68159 = less(({ double t158424 = (num(place9_68158) * G.LANE4_1723); add(Value(t158424), ({ const Value t158423[] = {o_68146}; call(G.halfOf_1700, undefined, t158423, uint32_t(1)); })); }), Value(1.9), 0); double miss_68160 = Jmax(0.0, (num(need3_68148) - num(get(o_68146, NM(81), SITE(97555))))); Value D11_68161 = add(add(({ Value t158427 = ({ double t158426 = Jmax(num(gap3_68147), ({ double t158425 = (-num(get(o_68146, NM(85), SITE(97556)))); (t158425 - num(get(T6_68151, NM(85), SITE(97557)))); })); add(Value(t158426), get(o_68146, NM(85), SITE(97558))); }); add(t158427, get(T6_68151, NM(85), SITE(97559))); }), Value(3.0)), Value((0.35 * Jmax(0.0, num(v_68153))))); Value x12_68162 = ({ const Value t158428 = self; ({ const Value t158429[] = {o_68146, Value(miss_68160)}; invoke(t158428, NM(617), SITE(97560), t158429, uint32_t(2)); }); });
double t_68163 = 0.0; double x_68164 = 0.0; Value u_68165 = get(o_68146, NM(296), SITE(97561)); double rel_68166 = 0.0;
while ((less(Value(rel_68166), D11_68161, 0) && (t_68163 < 24.0))) {
{
double k_68173 = ((((miss_68160 > 0.05) && less(Value(x_68164), x12_68162, 0)) && less(u_68165, Value(4.0), 0)) ? 2.4 : top3_68156);
(void)(u_68165 = ({ Value t158431 = u_68165; add(t158431, ({ const Value t158430[] = {Value((k_68173 - num(u_68165))), Value(((-2.0) * 0.2)), Value((Jmax(0.2, push_68157) * 0.2))}; call(G.clamp4_264, undefined, t158430, uint32_t(3)); })); }));
(void)(x_68164 = ({ double t158432 = x_68164; (t158432 + (num(u_68165) * 0.2)); }));
(void)(rel_68166 = ({ double t158433 = rel_68166; (t158433 + ((num(u_68165) - num(v_68153)) * 0.2)); }));
(void)(t_68163 = (t_68163 + 0.2));
}
}
if ((less(Value(rel_68166), D11_68161, 0) || (!creeps_68154 && (t_68163 > 15.0)))) {
return Value(!truthy(({ const double t158434 = 2.0; set(o_68146, NM(1283), Value(t158434), SITE(97562)); t158434; })));
}
Value end2_68167 = ({ Value t158436 = ({ Value t158435 = get(o_68146, NM(103), SITE(97563)); add(t158435, Value(x_68164)); }); add(t158436, Value((num(get(o_68146, NM(85), SITE(97564))) / 2.0))); }); double over25_68168 = ({ double t158438 = t_68163; (t158438 + (truthy(on14_68150) ? 0.2 : (truthy(({ const Value t158437[] = {o_68146}; call(G.heavy_1729, undefined, t158437, uint32_t(1)); })) ? 1.6 : 1.0))); }); double t0_68169 = (Jmax(0.0, num(gap3_68147)) / Jmax(0.5, (num(get(o_68146, NM(296), SITE(97565))) - num(v_68153)))); double wait_68170 = (less(get(o_68146, NM(296), SITE(97567)), Value(4.0), 1) ? Jmax(0.0, ((t0_68169 - num(({ const Value t158439 = self; ({ const Value t158440[] = {o_68146, Value(miss_68160)}; invoke(t158439, NM(2743), SITE(97566), t158440, uint32_t(2)); }); }))) - 1.0)) : 0.0);
bool rail4_68171 = !equal(({ const Value t158441 = get(T6_68151, NM(1512), SITE(97568)); ({ const Value t158442[] = {Value(({ Value t158443 = get(o_68146, NM(103), SITE(97569)); Jmin(num(t158443), num(get(T6_68151, NM(103), SITE(97570)))); })), Value(Jmax(40.0, (num(end2_68167) - num(get(o_68146, NM(103), SITE(97571))))))}; invoke(t158441, NM(763), SITE(97572), t158442, uint32_t(2)); }); }), null);
if ((rail4_68171 && less(add(({ double t158445 = (num(place9_68158) * G.LANE4_1723); add(Value(t158445), ({ const Value t158444[] = {o_68146}; call(G.halfOf_1700, undefined, t158444, uint32_t(1)); })); }), Value(0.1)), Value(1.9), 1))) {
return Value(!truthy(({ const double t158446 = 3.0; set(o_68146, NM(1283), Value(t158446), SITE(97573)); t158446; })));
}
Value host5_68172 = (truthy(({ const Value t158451 = get(o_68146, NM(2415), SITE(97575)); !truthy(t158451) ? t158451 : Value(({ Value t158450 = get(T6_68151, NM(502), SITE(97576)); less(t158450, ({ Value t158448; t158448 = ({ const Value t158449 = get(get(o_68146, NM(2415), SITE(97577)), NM(3047), SITE(97578)); if (t158449.none()) goto L158447; get(t158449, NM(1081), SITE(97579)); }); L158447: t158448; }), 0); })); })) ? get(o_68146, NM(2415), SITE(97574)) : null);
for (Walk t158452(get(T6_68151, NM(117), SITE(97580))); t158452.next();) { Value q2_68174 = t158452.now();
{
if (truthy(({ const bool t158454 = equal(q2_68174, o_68146); t158454 ? Value(t158454) : ({ const Value t158453 = get(q2_68174, NM(780), SITE(97581)); !truthy(t158453) ? t158453 : Value(less(get(q2_68174, NM(370), SITE(97582)), Value(0.0), 1)); }); }))) {
continue;
}
double h4_68175 = (num(get(q2_68174, NM(85), SITE(97583))) / 2.0);
if (less(get(q2_68174, NM(370), SITE(97584)), Value(0.0), 0)) {
{
if (truthy(({ const Value t158456 = host5_68172; !truthy(t158456) ? t158456 : Value(({ Value t158455 = get(q2_68174, NM(103), SITE(97585)); less(t158455, get(host5_68172, NM(103), SITE(97586)), 3); })); }))) {
{
if (({ Value t158459 = add(end2_68167, Value((truthy(on14_68150) ? 1.0 : 2.5))); less(t158459, Value(({ Value t158458 = get(get(host5_68172, NM(3047), SITE(97587)), NM(704), SITE(97588)); Jmin(num(t158458), ({ Value t158457 = get(host5_68172, NM(103), SITE(97589)); (num(t158457) - (num(get(host5_68172, NM(85), SITE(97590))) / 2.0)); })); })), 1); })) {
return Value(!truthy(({ const double t158460 = 4.0; set(o_68146, NM(1283), Value(t158460), SITE(97591)); t158460; })));
}
continue;
}
}
if (truthy(({ const Value t158466 = ({ const bool t158465 = ({ Value t158462 = add(get(q2_68174, NM(103), SITE(97592)), Value(h4_68175)); less(t158462, Value(({ Value t158461 = get(o_68146, NM(103), SITE(97593)); (num(t158461) - (num(get(o_68146, NM(85), SITE(97594))) / 2.0)); })), 0); }); t158465 ? Value(t158465) : ({ const Value t158463 = self; ({ const Value t158464[] = {o_68146, place9_68158, q2_68174}; invoke(t158463, NM(1849), SITE(97595), t158464, uint32_t(3)); }); }); }); truthy(t158466) ? t158466 : get(q2_68174, NM(780), SITE(97596)); }))) {
continue;
}
double vx_68176 = (less(get(q2_68174, NM(296), SITE(97599)), Value(0.5), 1) ? ({ Value t158468 = get(q2_68174, NM(296), SITE(97597)); Jmax(num(t158468), Jmin(num(({ const Value t158467 = get(q2_68174, NM(2526), SITE(97598)); truthy(t158467) ? t158467 : Value(0.0); })), L5_68155)); }) : 0.0);
if (({ double t158472 = ({ Value t158469 = add(get(q2_68174, NM(103), SITE(97600)), Value(h4_68175)); (num(t158469) - (num(get(q2_68174, NM(296), SITE(97601))) * wait_68170)); }); (t158472 < (({ Value t158471 = ({ Value t158470 = get(o_68146, NM(103), SITE(97602)); add(t158470, Value((num(get(o_68146, NM(296), SITE(97603))) * wait_68170))); }); (num(t158471) - (num(get(o_68146, NM(85), SITE(97604))) / 2.0)); }) - 1.0)); })) {
continue;
}
if (({ double t158473 = ((num(get(q2_68174, NM(103), SITE(97605))) - h4_68175) - (vx_68176 * over25_68168)); less(Value(t158473), add(end2_68167, Value((truthy(on14_68150) ? 1.0 : 3.0))), 0); })) {
return Value(!truthy(({ const double t158474 = 4.0; set(o_68146, NM(1283), Value(t158474), SITE(97606)); t158474; })));
}
}
} else {
if (({ Value t158475 = get(q2_68174, NM(103), SITE(97607)); less(t158475, get(T6_68151, NM(103), SITE(97608)), 1); })) {
{
if (((less(get(q2_68174, NM(81), SITE(97609)), Value(0.6), 0) && ({ double t158478 = ({ double t158477 = (num(get(q2_68174, NM(103), SITE(97610))) - h4_68175); (t158477 + ({ Value t158476 = get(q2_68174, NM(296), SITE(97611)); (num(t158476) * t_68163); })); }); less(Value(t158478), add(end2_68167, Value(2.0)), 0); })) && !(equal(get(q2_68174, NM(2986), SITE(97612)), Value(2.0)) && ({ Value t158479 = get(q2_68174, NM(296), SITE(97613)); less(t158479, add(v_68153, Value(1.0)), 1); })))) {
return Value(!truthy(({ const double t158480 = 5.0; set(o_68146, NM(1283), Value(t158480), SITE(97614)); t158480; })));
}
}
} else {
if (({ Value t158481 = get(q2_68174, NM(103), SITE(97615)); less(t158481, get(o_68146, NM(103), SITE(97616)), 1); })) {
{
if ((((!equal(get(q2_68174, NM(2986), SITE(97617)), Value(2.0)) || (less(get(q2_68174, NM(296), SITE(97618)), Value(1.5), 0) && !truthy(on14_68150))) && ({ Value t158482 = get(q2_68174, NM(81), SITE(97619)); less(t158482, Value((num(need3_68148) - 0.1)), 0); })) && less(get(q2_68174, NM(81), SITE(97620)), Value((-0.5)), 1))) {
return Value(!truthy(({ const double t158483 = 6.0; set(o_68146, NM(1283), Value(t158483), SITE(97621)); t158483; })));
}
}
} else {
if ((less(get(q2_68174, NM(81), SITE(97622)), Value(0.4), 1) && !small11_68159)) {
{
double g_68177 = ({ double t158486 = ({ Value t158484 = get(o_68146, NM(103), SITE(97623)); (num(t158484) - num(get(q2_68174, NM(103), SITE(97624)))); }); (t158486 - (num(({ Value t158485 = get(q2_68174, NM(85), SITE(97625)); add(t158485, get(o_68146, NM(85), SITE(97626))); })) / 2.0)); });
if ((g_68177 < (3.0 + (Jmax(0.0, ({ Value t158487 = get(q2_68174, NM(296), SITE(97627)); (num(t158487) - num(get(o_68146, NM(296), SITE(97628)))); })) * 3.0)))) {
return Value(!truthy(({ const double t158488 = 7.0; set(o_68146, NM(1283), Value(t158488), SITE(97629)); t158488; })));
}
}
}
}
}
}
}
}
if (!small11_68159) {
{
for (Walk t158489(get(T6_68151, NM(2985), SITE(97630))); t158489.next();) { Value h4_68178 = t158489.now();
if ((({ Value t158490 = get(h4_68178, NM(103), SITE(97631)); less(t158490, Value((num(get(o_68146, NM(103), SITE(97632))) - 5.0)), 1); }) && ({ double t158492 = ({ Value t158491 = get(h4_68178, NM(103), SITE(97633)); (num(t158491) - num(get(h4_68178, NM(295), SITE(97634)))); }); less(Value(t158492), add(end2_68167, Value(14.0)), 0); }))) {
return Value(!truthy(({ const double t158493 = 8.0; set(o_68146, NM(1283), Value(t158493), SITE(97635)); t158493; })));
}
}
}
}
if (!small11_68159) {
{
Value tunnel_68179 = ({ const Value t158498 = get(({ const Value t158494 = get(T6_68151, NM(474), SITE(97636)); ({ const Value t158495[] = {get(T6_68151, NM(103), SITE(97637))}; invoke(t158494, NM(81), SITE(97638), t158495, uint32_t(1)); }); }), NM(720), SITE(97639)); truthy(t158498) ? t158498 : get(({ const Value t158496 = get(T6_68151, NM(474), SITE(97640)); ({ const Value t158497[] = {get(o_68146, NM(103), SITE(97641))}; invoke(t158496, NM(81), SITE(97642), t158497, uint32_t(1)); }); }), NM(720), SITE(97643)); }); Value see3_68180 = (truthy(({ const Value t158504 = ({ const Value t158503 = tunnel_68179; !truthy(t158503) ? t158503 : Value(creeps_68154); }); !truthy(t158504) ? t158504 : Value(less(get(o_68146, NM(3058), SITE(97650)), Value(6.0), 1)); })) ? Value(200.0) : ({ const Value t158499 = get(T6_68151, NM(15), SITE(97644)); ({ const Value t158500[] = {get(o_68146, NM(103), SITE(97645)), Value(1.0), Value(Jmax(60.0, ({ Value t158502 = get(T6_68151, NM(57), SITE(97646)); (num(t158502) - ({ Value t158501 = get(o_68146, NM(103), SITE(97647)); (num(t158501) - num(get(T6_68151, NM(103), SITE(97648)))); })); })))}; invoke(t158499, NM(2416), SITE(97649), t158500, uint32_t(3)); }); })); double full_68181 = ((num(end2_68167) - num(get(o_68146, NM(103), SITE(97651)))) + (L5_68155 * over25_68168));
if (less(see3_68180, Value((creeps_68154 ? Jmin(full_68181, ((20.0 + (L5_68155 * 1.1)) + ((L5_68155 * L5_68155) / 7.0))) : full_68181)), 0)) {
return Value(!truthy(({ const double t158505 = 9.0; set(o_68146, NM(1283), Value(t158505), SITE(97652)); t158505; })));
}
}
}
(void)({ const double t158506 = top3_68156; set(o_68146, NM(3059), Value(t158506), SITE(97653)); t158506; });
(void)({ const Value t158507 = place9_68158; set(o_68146, NM(1136), t158507, SITE(97654)); t158507; });
(void)({ const Value t158508 = add(get(T6_68151, NM(502), SITE(97655)), Value(over25_68168)); set(o_68146, NM(3060), t158508, SITE(97656)); t158508; });
(void)({ const Value t158509 = end2_68167; set(o_68146, NM(3061), t158509, SITE(97657)); t158509; });
return Value(true);
}
// mixAt 54266
Value w10652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68286 = c[0]; 
Value M7_68287 = get(get(self, NM(790), SITE(98071)), NM(829), SITE(98072)); Value k_68288 = get(({ Value t158902 = get(get(get(self, NM(4), SITE(98073)), NM(104), SITE(98074)), NM(675), SITE(98075)); element(t158902, get(p_68286, NM(650), SITE(98076))); }), NM(829), SITE(98077));
return element(M7_68287, (truthy(({ const Value t158905 = get(p_68286, NM(487), SITE(98081)); truthy(t158905) ? t158905 : Value(equal(get(p_68286, NM(695), SITE(98082)), TX(492))); })) ? TX(492) : (truthy(({ const Value t158904 = ({ const Value t158903 = k_68288; !truthy(t158903) ? t158903 : element(M7_68287, k_68288); }); !truthy(t158904) ? t158904 : Value(!equal(get(p_68286, NM(695), SITE(98080)), TX(621))); })) ? k_68288 : (truthy(element(M7_68287, get(p_68286, NM(695), SITE(98079)))) ? get(p_68286, NM(695), SITE(98078)) : TX(41)))));
}
// whiteAt 55987
Value w10737(const Call& c) { Globals& G = *now_; (void)c;     Value w_68870 = c[0]; Value X_68871 = c[1]; 
return Value(less(({ const Value t160927[] = {get(w_68870, NM(492), SITE(100587)), Value(4831.0), Value(std::floor((num(X_68871) / 1400.0)))}; call(G.hash_268, undefined, t160927, uint32_t(3)); }), Value(0.5), 0));
}
// squeeze 56655
Value w10910(const Call& c) { Globals& G = *now_; (void)c;     Value t_69513 = c[0]; 
double u_69514 = (0.5 + (0.5 * num(({ const Value t162093[] = {Value((num(t_69513) * 2.6))}; call(G.sin3_1842, undefined, t162093, uint32_t(1)); }))));
return made(SHAPE(1714), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_69514))), Value((-0.26))}), Value((0.08 * num(({ const Value t162094[] = {Value((num(t_69513) * 5.0))}; call(G.sin3_1842, undefined, t162094, uint32_t(1)); })))), Value((0.03 * num(({ const Value t162095[] = {Value((num(t_69513) * 2.6))}; call(G.sin3_1842, undefined, t162095, uint32_t(1)); }))))});
}
// function 60411
Value w11037(const Call& c) { (void)c;     Value p_69837 = c[0]; 
return element(p_69837, 0.0);
}
// nozzle 61083
Value w11104(const Call& c) { (void)c;     Value off3_70119 = c[0]; 
return Value((less(off3_70119, Value(11.8), 0) ? 18.95 : 17.35));
}
// neon 62221
Value f11207(Value x_70541, Value l_70542, Value L5_70536, Value B14_70533) { 
if (less(get(L5_70536, NM(65), SITE(102499)), Value(0.05), 1)) {
(void)({ const Value t164552 = B14_70533; ({ const Value t164553[] = {l_70542, Value(Jmax(1.4, (0.1 * num(get(B14_70533, NM(302), SITE(102500)))))), get(L5_70536, NM(65), SITE(102501)), x_70541}; invoke(t164552, NM(210), SITE(102502), t164553, uint32_t(4)); }); });
}
return undefined;
}
// function 63587
static Sleeper g11302(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_70950 = c.fn->held_()[0]; const Value kind3_70949 = c.fn->held_()[1]; Value S44_70951 = c[0]; 
Value n3_70952 = (equal(Value(kindOf(get(o_70950, NM(126), SITE(103660)))), TX(543)) ? ({ const Value t165872 = o_70950; ({ const Value t165873[] = {S44_70951}; invoke(t165872, NM(126), SITE(103658), t165873, uint32_t(1)); }); }) : ({ const Value t165874 = get(o_70950, NM(126), SITE(103659)); truthy(t165874) ? t165874 : Value(1.0); })); Value s2_70953 = ({ const Value t165875 = S44_70951; ({ const Value t165876[] = {Value((-1.0)), Value(1.0)}; invoke(t165875, NM(1128), SITE(103661), t165876, uint32_t(2)); }); }); const Value t165877 = listOf(get(S44_70951, NM(603), SITE(103662))); Value a2_70954 = element(t165877, 0.0); Value b_70955 = element(t165877, 1.0); Value l_70956 = Value(array());
{ double i_70960 = 0.0;
for (; less(Value(i_70960), n3_70952, 0); (i_70960 = (i_70960 + 1.0))) {
{
Value c2_70961 = ({ const Value t165879 = S44_70951; ({ const Value t165880[] = {(truthy(({ const Value t165883 = global(NM(122), SITE(103664)); ({ const Value t165884[] = {kind3_70949}; invoke(t165883, NM(785), SITE(103665), t165884, uint32_t(1)); }); })) ? ({ const Value t165881 = S44_70951; ({ const Value t165882[] = {kind3_70949}; invoke(t165881, NM(1128), SITE(103663), t165882, uint32_t(1)); }); }) : kind3_70949), null, ({ Obj* t165885 = object(5); t165885->put(NM(7), (less(s2_70953, Value(0.0), 1) ? Value(({ double t165888 = (num(a2_70954) - 1.0); (t165888 - ({ double t165887 = i_70960; (t165887 * num(({ const Value t165886 = get(o_70950, NM(359), SITE(103666)); truthy(t165886) ? t165886 : Value(1.2); }))); })); })) : ({ Value t165891 = add(b_70955, Value(1.0)); add(t165891, Value(({ double t165890 = i_70960; (t165890 * num(({ const Value t165889 = get(o_70950, NM(359), SITE(103667)); truthy(t165889) ? t165889 : Value(1.2); }))); }))); }))); t165885->put(NM(493), ({ Value t165894 = get(S44_70951, NM(493), SITE(103668)); add(t165894, ({ const Value t165892 = S44_70951; ({ const Value t165893[] = {Value((-0.25)), Value(0.25)}; invoke(t165892, NM(126), SITE(103669), t165893, uint32_t(2)); }); })); })); t165885->put(NM(152), Value(({ Value t165898 = ({ const Value t165895 = S44_70951; ({ const Value t165896[] = {Value(0.9), Value(1.1)}; invoke(t165895, NM(126), SITE(103670), t165896, uint32_t(2)); }); }); (num(t165898) * (truthy(({ const double t165897 = i_70960; !truthy(t165897) ? Value(t165897) : get(o_70950, NM(1050), SITE(103671)); })) ? 0.6 : 1.0)); }))); copyInto(t165885, ({ const Value t165901 = get(o_70950, NM(178), SITE(103672)); !truthy(t165901) ? t165901 : made(SHAPE(578), {({ const Value t165899 = S44_70951; ({ const Value t165900[] = {get(o_70950, NM(178), SITE(103673))}; invoke(t165899, NM(1128), SITE(103674), t165900, uint32_t(1)); }); })}); })); copyInto(t165885, ({ const Value t165902 = get(o_70950, NM(986), SITE(103675)); !truthy(t165902) ? t165902 : made(SHAPE(1764), {get(o_70950, NM(986), SITE(103676))}); })); Value{t165885}; })}; invoke(t165879, NM(1130), SITE(103677), t165880, uint32_t(3)); }); });
(void)({ const Value t165903 = s2_70953; set(c2_70961, NM(370), t165903, SITE(103678)); t165903; });
(void)({ const Value t165904 = l_70956; ({ const Value t165905[] = {c2_70961}; invoke(t165904, NM(2), SITE(103679), t165905, uint32_t(1)); }); });
}
} }
Value v_70957 = ({ const Value t165906 = get(o_70950, NM(296), SITE(103680)); truthy(t165906) ? t165906 : Value(0.8); }); double gap3_70958 = ({ Value t165910 = ({ const Value t165907 = get(o_70950, NM(359), SITE(103681)); truthy(t165907) ? t165907 : Value(1.1); }); Jmax(num(t165910), ((2.0 * num(({ const Value t165908 = S44_70951; ({ const Value t165909[] = {element(l_70956, 0.0)}; invoke(t165908, NM(295), SITE(103682), t165909, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t165911 = l_70956; ({ const Value t165912[] = {Value(function(w11303, "", 2, {s2_70953, a2_70954, Value(gap3_70958), b_70955}, 2))}; invoke(t165911, NM(21), SITE(103683), t165912, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t165913 = S44_70951; ({ Arr* t165914 = array(1); spread(t165914, ({ const Value t165915 = l_70956; ({ const Value t165916[] = {Value(function(w11304, "", 2, {S44_70951, s2_70953, Value(gap3_70958), v_70957}, 2))}; invoke(t165915, NM(16), SITE(103684), t165916, uint32_t(1)); }); })); const Value t165914r = invoke(t165913, NM(292), SITE(103685), t165914->a, uint32_t(t165914->n)); keep(t165914); t165914r; }); })});
if (truthy(get(o_70950, NM(1113), SITE(103686)))) {
(void)({ const Value t165917 = S44_70951; ({ const Value t165918[] = {({ const Value t165919 = S44_70951; ({ const Value t165920[] = {get(o_70950, NM(1113), SITE(103687))}; invoke(t165919, NM(1128), SITE(103688), t165920, uint32_t(1)); }); }), ({ const Value t165921 = get(o_70950, NM(1114), SITE(103689)); truthy(t165921) ? t165921 : Value((-20.0)); }), element(l_70956, 0.0)}; invoke(t165917, NM(1113), SITE(103690), t165918, uint32_t(3)); }); });
}
{ double r4_70966 = 0.0;
for (; ({ double t165924 = r4_70966; less(Value(t165924), ({ const Value t165923 = get(o_70950, NM(1123), SITE(103691)); truthy(t165923) ? t165923 : Value(3.0); }), 0); }); (r4_70966 = (r4_70966 + 1.0))) {
{
(void)(co_await Each{({ const Value t165925 = S44_70951; ({ Arr* t165926 = array(1); spread(t165926, ({ const Value t165927 = l_70956; ({ const Value t165928[] = {Value(function(w11305, "", 1, {S44_70951, v_70957}, 2))}; invoke(t165927, NM(16), SITE(103692), t165928, uint32_t(1)); }); })); const Value t165926r = invoke(t165925, NM(292), SITE(103693), t165926->a, uint32_t(t165926->n)); keep(t165926); t165926r; }); })});
if (truthy(({ const bool t165929 = less(get(get(S44_70951, NM(219), SITE(103694)), NM(1153), SITE(103695)), Value(0.5), 1); t165929 ? Value(t165929) : get(get(S44_70951, NM(219), SITE(103696)), NM(1012), SITE(103697)); }))) {
{
if (truthy(get(o_70950, NM(1113), SITE(103698)))) {
(void)({ const Value t165930 = S44_70951; ({ const Value t165931[] = {({ const Value t165932 = S44_70951; ({ const Value t165933[] = {get(o_70950, NM(1113), SITE(103699))}; invoke(t165932, NM(1128), SITE(103700), t165933, uint32_t(1)); }); }), ({ const Value t165934 = get(o_70950, NM(1114), SITE(103701)); truthy(t165934) ? t165934 : Value((-18.0)); }), element(l_70956, 0.0)}; invoke(t165930, NM(1113), SITE(103702), t165931, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_70959 = ({ const bool t165935 = less(get(get(S44_70951, NM(219), SITE(103703)), NM(1153), SITE(103704)), Value(0.5), 1); t165935 ? Value(t165935) : get(get(S44_70951, NM(219), SITE(103705)), NM(1012), SITE(103706)); });
(void)(co_await Each{({ const Value t165936 = S44_70951; ({ Arr* t165937 = array(1); spread(t165937, ({ const Value t165938 = l_70956; ({ const Value t165939[] = {Value(function(w11307, "", 2, {S44_70951, s2_70953, scared_70959, v_70957}, 2))}; invoke(t165938, NM(16), SITE(103707), t165939, uint32_t(1)); }); })); const Value t165937r = invoke(t165936, NM(292), SITE(103708), t165937->a, uint32_t(t165937->n)); keep(t165937); t165937r; }); })});
co_return undefined;
}
Value w11302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66283
Value w11346(const Call& c) { (void)c;     Value a2_71073 = c[0]; 
(void)({ const Value t166536 = ({ const Value t166535 = TX(1619); set(a2_71073, NM(361), t166535, SITE(104133)); t166535; }); set(a2_71073, NM(723), t166536, SITE(104134)); t166536; });
return undefined;
}
// function 66289
Value w11347(const Call& c) { (void)c;   const Value S44_71059 = c.fn->held_()[0]; const Value eat_71066 = c.fn->held_()[1];  Value a2_71075 = c[0]; 
const Value t166543 = listOf((truthy(({ const Value t166541 = S44_71059; ({ const Value t166542[] = {Value(0.32)}; invoke(t166541, NM(124), SITE(104137), t166542, uint32_t(1)); }); })) ? listed({TX(1464)}) : (truthy(({ const Value t166539 = S44_71059; ({ const Value t166540[] = {Value(0.15)}; invoke(t166539, NM(124), SITE(104136), t166540, uint32_t(1)); }); })) ? listed({TX(1320)}) : ({ const Value t166537 = S44_71059; ({ const Value t166538[] = {eat_71066}; invoke(t166537, NM(1128), SITE(104135), t166538, uint32_t(1)); }); })))); Value p_71076 = element(t166543, 0.0); Value h4_71077 = element(t166543, 1.0); Value c2_71078 = element(t166543, 2.0);
return ({ const Value t166544 = a2_71075; ({ const Value t166545[] = {p_71076, ({ const Value t166546 = S44_71059; ({ const Value t166547[] = {Value(4.0), Value(9.0)}; invoke(t166546, NM(126), SITE(104138), t166547, uint32_t(2)); }); }), made(SHAPE(184), {h4_71077, c2_71078})}; invoke(t166544, NM(1131), SITE(104139), t166545, uint32_t(3)); }); });
}
// function 67911
static Sleeper g11378(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71158 = c[0]; 
Value a2_71159 = ({ const Value t166944 = S44_71158; ({ const Value t166945[] = {TX(1131), TX(13)}; invoke(t166944, NM(1129), SITE(104440), t166945, uint32_t(2)); }); }); Value b_71160 = ({ const Value t166946 = S44_71158; ({ const Value t166947[] = {TX(1131), TX(9)}; invoke(t166946, NM(1129), SITE(104441), t166947, uint32_t(2)); }); }); Value d_71161 = ({ const Value t166948 = S44_71158; ({ const Value t166949[] = {({ const Value t166950[] = {S44_71158}; call(G.breed_2154, undefined, t166950, uint32_t(1)); }), a2_71159}; invoke(t166948, NM(1130), SITE(104442), t166949, uint32_t(2)); }); }); Value e_71162 = ({ const Value t166951 = S44_71158; ({ const Value t166952[] = {({ const Value t166953[] = {S44_71158}; call(G.breed_2154, undefined, t166953, uint32_t(1)); }), b_71160}; invoke(t166951, NM(1130), SITE(104443), t166952, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166954 = S44_71158; ({ const Value t166955[] = {({ const Value t166956 = a2_71159; ({ const Value t166957[] = {Value((num(get(S44_71158, NM(7), SITE(104444))) - 1.4)), get(S44_71158, NM(493), SITE(104445))}; invoke(t166956, NM(1127), SITE(104446), t166957, uint32_t(2)); }); }), ({ const Value t166958 = b_71160; ({ const Value t166959[] = {add(get(S44_71158, NM(7), SITE(104447)), Value(1.4)), get(S44_71158, NM(493), SITE(104448))}; invoke(t166958, NM(1127), SITE(104449), t166959, uint32_t(2)); }); })}; invoke(t166954, NM(292), SITE(104450), t166955, uint32_t(2)); }); })});
(void)({ const bool t166961 = ({ const bool t166960 = true; set(e_71162, NM(1132), Value(t166960), SITE(104451)); t166960; }); set(d_71161, NM(1132), Value(t166961), SITE(104452)); t166961; });
Value D11_71163 = add(({ const Value t166962 = S44_71158; ({ const Value t166963[] = {d_71161}; invoke(t166962, NM(295), SITE(104453), t166963, uint32_t(1)); }); }), Value(0.08)); Value F6_71164 = add(({ const Value t166964 = S44_71158; ({ const Value t166965[] = {e_71162}; invoke(t166964, NM(295), SITE(104454), t166965, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t166966 = S44_71158; ({ const Value t166967[] = {({ const Value t166968 = d_71161; ({ const Value t166969[] = {Value((num(get(S44_71158, NM(7), SITE(104455))) - num(D11_71163))), Value((num(get(S44_71158, NM(493), SITE(104456))) - 0.5))}; invoke(t166968, NM(1127), SITE(104457), t166969, uint32_t(2)); }); }), ({ const Value t166970 = e_71162; ({ const Value t166971[] = {add(get(S44_71158, NM(7), SITE(104458)), F6_71164), Value((num(get(S44_71158, NM(493), SITE(104459))) - 0.5))}; invoke(t166970, NM(1127), SITE(104460), t166971, uint32_t(2)); }); })}; invoke(t166966, NM(292), SITE(104461), t166967, uint32_t(2)); }); })});
(void)({ const double t166972 = 1.0; set(d_71161, NM(370), Value(t166972), SITE(104462)); t166972; });
(void)({ const double t166973 = (-1.0); set(e_71162, NM(370), Value(t166973), SITE(104463)); t166973; });
(void)({ const double t166975 = ({ const double t166974 = 0.4; set(e_71162, NM(990), Value(t166974), SITE(104464)); t166974; }); set(d_71161, NM(990), Value(t166975), SITE(104465)); t166975; });
(void)({ const Value t166976[] = {S44_71158, d_71161, Value((-22.0))}; call(G.bark_2155, undefined, t166976, uint32_t(3)); });
Value q2_71165 = ({ const Value t166977 = S44_71158; ({ const Value t166978[] = {({ const Value t166979[] = {S44_71158, a2_71159, b_71160, ({ const Value t166980 = S44_71158; ({ const Value t166981[] = {Value(9.0), Value(18.0)}; invoke(t166980, NM(126), SITE(104466), t166981, uint32_t(2)); }); })}; call(G.chat_7505, undefined, t166979, uint32_t(4)); })}; invoke(t166977, NM(453), SITE(104467), t166978, uint32_t(1)); }); });
{ double i_71166 = 0.0;
for (; (i_71166 < 3.0); (i_71166 = (i_71166 + 1.0))) {
{
(void)(co_await Each{({ const Value t166983 = S44_71158; ({ const Value t166984[] = {({ const Value t166985 = S44_71158; ({ const Value t166986[] = {Value(1.0), Value(3.0)}; invoke(t166985, NM(126), SITE(104468), t166986, uint32_t(2)); }); })}; invoke(t166983, NM(1069), SITE(104469), t166984, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t166987 = S44_71158; ({ const Value t166988[] = {({ const Value t166989 = d_71161; ({ const Value t166990[] = {({ Value t166991 = get(S44_71158, NM(7), SITE(104470)); add(t166991, (truthy(double(i32(i_71166) & i32(1.0))) ? Value((-num(D11_71163))) : D11_71163)); }), Value((num(get(S44_71158, NM(493), SITE(104471))) - 0.5))}; invoke(t166989, NM(1127), SITE(104472), t166990, uint32_t(2)); }); }), ({ const Value t166992 = e_71162; ({ const Value t166993[] = {({ Value t166994 = get(S44_71158, NM(7), SITE(104473)); add(t166994, (truthy(double(i32(i_71166) & i32(1.0))) ? F6_71164 : Value((-num(F6_71164))))); }), Value((num(get(S44_71158, NM(493), SITE(104474))) - 0.9))}; invoke(t166992, NM(1127), SITE(104475), t166993, uint32_t(2)); }); })}; invoke(t166987, NM(292), SITE(104476), t166988, uint32_t(2)); }); })});
(void)({ const double t166996 = (({ Value t166995 = get(d_71161, NM(7), SITE(104477)); less(t166995, get(e_71162, NM(7), SITE(104478)), 0); }) ? 1.0 : (-1.0)); set(d_71161, NM(370), Value(t166996), SITE(104479)); t166996; });
(void)({ const double t166997 = (-num(get(d_71161, NM(370), SITE(104480)))); set(e_71162, NM(370), Value(t166997), SITE(104481)); t166997; });
}
} }
(void)(co_await Each{({ const Value t166998 = S44_71158; ({ const Value t166999[] = {Value(function(w11379, "", 0, {q2_71165}, 2))}; invoke(t166998, NM(1142), SITE(104482), t166999, uint32_t(1)); }); })});
(void)({ const double t167001 = ({ const double t167000 = 0.0; set(e_71162, NM(990), Value(t167000), SITE(104483)); t167000; }); set(d_71161, NM(990), Value(t167001), SITE(104484)); t167001; });
(void)({ const bool t167003 = ({ const bool t167002 = false; set(e_71162, NM(1132), Value(t167002), SITE(104485)); t167002; }); set(d_71161, NM(1132), Value(t167003), SITE(104486)); t167003; });
(void)(co_await Each{({ const Value t167004 = S44_71158; ({ const Value t167005[] = {({ const Value t167006 = a2_71159; ({ const Value t167007[] = {Value(1.0)}; invoke(t167006, NM(143), SITE(104487), t167007, uint32_t(1)); }); }), ({ const Value t167008 = b_71160; ({ const Value t167009[] = {Value((-1.0))}; invoke(t167008, NM(143), SITE(104488), t167009, uint32_t(1)); }); })}; invoke(t167004, NM(292), SITE(104489), t167005, uint32_t(2)); }); })});
co_return undefined;
}
Value w11378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68415
static Sleeper g11419(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71280 = c[0]; 
Value a2_71281 = ({ const Value t167960 = S44_71280; ({ const Value t167961[] = {({ const Value t167962 = S44_71280; ({ const Value t167963[] = {TX(1165), TX(1119), TX(1342)}; invoke(t167962, NM(1128), SITE(105159), t167963, uint32_t(3)); }); }), TX(13)}; invoke(t167960, NM(1129), SITE(105160), t167961, uint32_t(2)); }); });
(void)({ const Value t167964 = TX(11927); set(a2_71281, NM(510), t167964, SITE(105161)); t167964; });
Value c2_71282 = ({ const Value t167965 = S44_71280; ({ const Value t167966[] = {TX(1679), add(get(S44_71280, NM(7), SITE(105162)), Value(0.9)), get(S44_71280, NM(493), SITE(105163))}; invoke(t167965, NM(411), SITE(105164), t167966, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167967 = a2_71281; ({ const Value t167968[] = {get(S44_71280, NM(7), SITE(105165)), get(S44_71280, NM(493), SITE(105166))}; invoke(t167967, NM(1127), SITE(105167), t167968, uint32_t(2)); }); })});
(void)({ const double t167969 = 1.0; set(a2_71281, NM(370), Value(t167969), SITE(105168)); t167969; });
{ double i_71283 = 0.0;
for (; (i_71283 < 6.0); (i_71283 = (i_71283 + 1.0))) {
{
(void)(co_await Each{({ const Value t167971 = a2_71281; ({ const Value t167972[] = {TX(1261), ({ const Value t167973 = S44_71280; ({ const Value t167974[] = {Value(3.0), Value(7.0)}; invoke(t167973, NM(126), SITE(105169), t167974, uint32_t(2)); }); })}; invoke(t167971, NM(1131), SITE(105170), t167972, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167975 = a2_71281; ({ const Value t167976[] = {({ const Value t167977 = S44_71280; ({ const Value t167978[] = {TX(499), TX(498), TX(1209), TX(1121)}; invoke(t167977, NM(1128), SITE(105171), t167978, uint32_t(4)); }); }), ({ const Value t167979 = S44_71280; ({ const Value t167980[] = {Value(2.0), Value(5.0)}; invoke(t167979, NM(126), SITE(105172), t167980, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t167975, NM(1131), SITE(105173), t167976, uint32_t(3)); }); })});
}
} }
(void)({ const bool t167981 = true; set(c2_71282, NM(1135), Value(t167981), SITE(105174)); t167981; });
(void)(co_await Each{({ const Value t167982 = a2_71281; ({ const Value t167983[] = {TX(1237), Value(2.0)}; invoke(t167982, NM(1131), SITE(105175), t167983, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167984 = a2_71281; ({ const Value t167985[] = {Value(1.0)}; invoke(t167984, NM(143), SITE(105176), t167985, uint32_t(1)); }); })});
co_return undefined;
}
Value w11419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70171
Value w11554(const Call& c) { (void)c;     Value a2_71717 = c[0]; 
return Value((((!truthy(get(a2_71717, NM(1143), SITE(106673))) && !truthy(get(a2_71717, NM(1158), SITE(106674)))) && !truthy(get(a2_71717, NM(664), SITE(106675)))) && !truthy(get(a2_71717, NM(1135), SITE(106676)))));
}
// foldtable 70682
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72124 = c[0]; Value a2_72125 = c[1]; Value x_72126 = c[2]; Value y_72127 = c[3]; Value m3_72128 = c[4]; Value t_72129 = c[5]; Value line10_72130 = c[6]; 
Value P15_72131 = ({ const Value t170619[] = {K2_72124, a2_72125, x_72126, y_72127, m3_72128, line10_72130}; call(G.pen2_2212, undefined, t170619, uint32_t(6)); });
(void)({ const Value t170620 = P15_72131; ({ const Value t170621[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t170622[] = {TX(11992)}; call(t_72129, undefined, t170622, uint32_t(1)); })}; invoke(t170620, NM(476), SITE(107356), t170621, uint32_t(5)); }); });
(void)({ const Value t170623 = P15_72131; ({ const Value t170624[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t170625[] = {TX(851)}; call(t_72129, undefined, t170625, uint32_t(1)); })}; invoke(t170623, NM(49), SITE(107357), t170624, uint32_t(2)); }); });
(void)({ const Value t170626 = P15_72131; ({ const Value t170627[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t170628[] = {TX(851)}; call(t_72129, undefined, t170628, uint32_t(1)); })}; invoke(t170626, NM(49), SITE(107358), t170627, uint32_t(2)); }); });
for (Walk t170629(listed({listed({Value((-0.3)), TX(11990), Value(0.07)}), listed({Value((-0.08)), TX(887), Value(0.12)}), listed({Value(0.16), TX(519), Value(0.16)})})); t170629.next();) { const Value t170630 = listOf(t170629.now()); Value u_72132 = element(t170630, 0.0); Value q2_72133 = element(t170630, 1.0); Value h4_72134 = element(t170630, 2.0);
(void)({ const Value t170631 = P15_72131; ({ const Value t170632[] = {u_72132, Value(0.7), Value(0.11), h4_72134, ({ const Value t170633[] = {q2_72133}; call(t_72129, undefined, t170633, uint32_t(1)); })}; invoke(t170631, NM(476), SITE(107359), t170632, uint32_t(5)); }); });
}
return undefined;
}
// bike 70786
Value w11682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72331 = c[0]; Value a2_72332 = c[1]; Value x_72333 = c[2]; Value y_72334 = c[3]; Value m3_72335 = c[4]; Value t_72336 = c[5]; Value line10_72337 = c[6]; 
Value P15_72338 = ({ const Value t170810[] = {K2_72331, a2_72332, x_72333, y_72334, m3_72335, line10_72337}; call(G.pen2_2212, undefined, t170810, uint32_t(6)); }); Value q2_72339 = ({ const Value t170811[] = {({ const Value t170812 = get(a2_72332, NM(512), SITE(107422)); truthy(t170812) ? t170812 : TX(1395); })}; call(t_72336, undefined, t170811, uint32_t(1)); });
for (Walk t170813(listed({Value((-0.52)), Value(0.52)})); t170813.next();) { Value u_72340 = t170813.now();
{
(void)({ const Value t170814 = get(P15_72338, NM(186), SITE(107423)); invoke(t170814, NM(119), SITE(107424), nullptr, uint32_t(0)); });
(void)({ const Value t170815 = get(P15_72338, NM(186), SITE(107425)); ({ const Value t170816[] = {({ const Value t170817 = P15_72338; ({ const Value t170818[] = {u_72340}; invoke(t170817, NM(477), SITE(107426), t170818, uint32_t(1)); }); }), ({ const Value t170819 = P15_72338; ({ const Value t170820[] = {Value(0.34)}; invoke(t170819, NM(560), SITE(107427), t170820, uint32_t(1)); }); }), Value((0.33 * num(m3_72335))), Value(0.0), Value(G.TAU20_2193)}; invoke(t170815, NM(275), SITE(107428), t170816, uint32_t(5)); }); });
(void)({ Value t170823 = get(P15_72338, NM(186), SITE(107429)); ({ const Value t170822 = ({ const Value t170821[] = {TX(514)}; call(t_72336, undefined, t170821, uint32_t(1)); }); set(t170823, NM(289), t170822, SITE(107430)); t170822; }); });
(void)({ Value t170826 = get(P15_72338, NM(186), SITE(107431)); ({ const Value t170825 = ({ const Value t170824[] = {Value(1.2), Value((0.04 * num(m3_72335)))}; call(G.max9_2189, undefined, t170824, uint32_t(2)); }); set(t170826, NM(290), t170825, SITE(107432)); t170825; }); });
(void)({ const Value t170827 = get(P15_72338, NM(186), SITE(107433)); invoke(t170827, NM(291), SITE(107434), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t170828 = P15_72338; ({ const Value t170829[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_72339, Value(0.04)}; invoke(t170828, NM(49), SITE(107435), t170829, uint32_t(3)); }); });
(void)({ const Value t170830 = P15_72338; ({ const Value t170831[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_72339, Value(0.04)}; invoke(t170830, NM(49), SITE(107436), t170831, uint32_t(3)); }); });
(void)({ const Value t170832 = P15_72338; ({ const Value t170833[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_72339, Value(0.035)}; invoke(t170832, NM(49), SITE(107437), t170833, uint32_t(3)); }); });
(void)({ const Value t170834 = P15_72338; ({ const Value t170835[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_72339}; invoke(t170834, NM(49), SITE(107438), t170835, uint32_t(2)); }); });
(void)({ const Value t170836 = P15_72338; ({ const Value t170837[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t170838[] = {TX(514)}; call(t_72336, undefined, t170838, uint32_t(1)); }), Value(0.035)}; invoke(t170836, NM(49), SITE(107439), t170837, uint32_t(3)); }); });
if (truthy(get(a2_72332, NM(1174), SITE(107440)))) {
{
(void)({ const Value t170839 = P15_72338; ({ const Value t170840[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t170841[] = {TX(12002)}; call(t_72336, undefined, t170841, uint32_t(1)); })}; invoke(t170839, NM(476), SITE(107441), t170840, uint32_t(5)); }); });
(void)({ const Value t170842 = P15_72338; ({ const Value t170843[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t170844[] = {TX(12002)}; call(t_72336, undefined, t170844, uint32_t(1)); })}; invoke(t170842, NM(476), SITE(107442), t170843, uint32_t(5)); }); });
}
}
return undefined;
}
// skateboard 70827
Value w11685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72357 = c[0]; Value a2_72358 = c[1]; Value x_72359 = c[2]; Value y_72360 = c[3]; Value m3_72361 = c[4]; Value t_72362 = c[5]; 
Value P15_72363 = ({ const Value t170894[] = {K2_72357, a2_72358, x_72359, y_72360, m3_72361}; call(G.pen2_2212, undefined, t170894, uint32_t(5)); });
(void)({ const Value t170895 = P15_72363; ({ const Value t170896[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t170897[] = {TX(887)}; call(t_72362, undefined, t170897, uint32_t(1)); }), Value(0.035)}; invoke(t170895, NM(49), SITE(107477), t170896, uint32_t(3)); }); });
(void)({ const Value t170898 = P15_72363; ({ const Value t170899[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t170900[] = {TX(519)}; call(t_72362, undefined, t170900, uint32_t(1)); }), Value(false)}; invoke(t170898, NM(349), SITE(107478), t170899, uint32_t(5)); }); });
(void)({ const Value t170901 = P15_72363; ({ const Value t170902[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t170903[] = {TX(519)}; call(t_72362, undefined, t170903, uint32_t(1)); }), Value(false)}; invoke(t170901, NM(349), SITE(107479), t170902, uint32_t(5)); }); });
return undefined;
}
// water 70934
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72451 = c[0]; Value a2_72452 = c[1]; Value x_72453 = c[2]; Value y_72454 = c[3]; Value m3_72455 = c[4]; 
Value P15_72456 = ({ const Value t171069[] = {K2_72451, a2_72452, x_72453, y_72454, m3_72455}; call(G.pen2_2212, undefined, t171069, uint32_t(5)); }); Value u_72457 = ({ const Value t171070[] = {Value((num(get(a2_72452, NM(174), SITE(107586))) / 0.5))}; call(G.clamp7_2194, undefined, t171070, uint32_t(1)); });
(void)({ const Value t171071 = get(K2_72451, NM(186), SITE(107587)); invoke(t171071, NM(35), SITE(107588), nullptr, uint32_t(0)); });
(void)({ const Value t171072 = get(K2_72451, NM(186), SITE(107589)); const Value t171074 = get(t171072, NM(30), SITE(107590)); const double t171075 = (num(t171074) * (1.0 - num(({ const Value t171076[] = {Value(((num(get(a2_72452, NM(174), SITE(107591))) - 0.4) / 0.4))}; call(G.clamp7_2194, undefined, t171076, uint32_t(1)); })))); set(t171072, NM(30), Value(t171075), SITE(107592)); t171075; });
{ double i_72458 = 0.0;
for (; (i_72458 < 12.0); (i_72458 = (i_72458 + 1.0))) {
(void)({ const Value t171078 = P15_72456; ({ const Value t171079[] = {Value((0.1 + (num(u_72457) * (1.4 + (Jmod(i_72458, 4.0) * 0.2))))), Value(({ double t171081 = ({ double t171080 = (1.0 + (0.5 * num(u_72457))); (t171080 - ((1.6 * num(u_72457)) * num(u_72457))); }); (t171081 + (Jmod(i_72458, 5.0) * 0.1)); })), Value(0.05), ({ const Value t171082 = K2_72451; ({ const Value t171083[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t171082, NM(555), SITE(107593), t171083, uint32_t(2)); }); }), Value(false)}; invoke(t171078, NM(349), SITE(107594), t171079, uint32_t(5)); }); });
} }
(void)({ const Value t171084 = get(K2_72451, NM(186), SITE(107595)); invoke(t171084, NM(40), SITE(107596), nullptr, uint32_t(0)); });
return undefined;
}
// laptop 72604
Value w11813(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_2461;
}
// cu 72942
Value w11857(const Call& c) { Globals& G = *now_; (void)c;     Value W9_72981 = c[0]; Value seed2_72982 = c[1]; Value r4_72983 = c[2]; Value p_72984 = c[3]; 
Value l_72985 = Value(array()); Value look7_72986 = call(r4_72983, undefined, nullptr, uint32_t(0)); double n3_72987 = (1.0 + double(i32(({ Value t172373 = call(r4_72983, undefined, nullptr, uint32_t(0)); (num(t172373) * Jmax(2.4, (num(W9_72981) * 0.9))); })) | i32(0.0))); double foot8_72988 = 0.1;
if (truthy(({ Value t172375; t172375 = ({ const Value t172376 = p_72984; if (t172376.none()) goto L172374; get(t172376, NM(57), SITE(108512)); }); L172374: t172375; }))) {
{
double at19_72989 = (num(W9_72981) * 0.05);
while (({ double t172377 = at19_72989; (t172377 < (num(W9_72981) * 0.9)); })) {
{
double z_72990 = (0.16 / (1.0 - (num(call(r4_72983, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_72991 = (z_72990 * num(({ const Value t172378[] = {Value(0.9), Value(1.5)}; call(r4_72983, undefined, t172378, uint32_t(2)); }))); double x_72992 = (at19_72989 + wa_72991);
if (((x_72992 + wa_72991) > (num(W9_72981) * 0.96))) {
break;
}
(void)({ double t172382 = (z_72990 * num(({ const Value t172379[] = {Value(0.55), Value(0.95)}; call(r4_72983, undefined, t172379, uint32_t(2)); }))); Value t172383 = ({ const Value t172380[] = {Value(1.6), Value(2.4)}; call(r4_72983, undefined, t172380, uint32_t(2)); }); f1962(l_72985, r4_72983, Value(x_72992), Value(foot8_72988), Value(t172382), Value(wa_72991), t172383, ({ const Value t172381[] = {Value((-0.2)), Value(0.04)}; call(r4_72983, undefined, t172381, uint32_t(2)); }), undefined); });
(void)({ const Value t172384[] = {l_72985, r4_72983, Value((x_72992 - (wa_72991 * 1.1))), Value((x_72992 + (wa_72991 * 1.1))), Value(foot8_72988), Value((z_72990 * 0.22)), Value(5.0)}; call(G.bank2_2274, undefined, t172384, uint32_t(7)); });
(void)(at19_72989 = ((x_72992 + wa_72991) + (Jpow(num(({ const Value t172385[] = {Value(0.05), Value(1.0)}; call(r4_72983, undefined, t172385, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_72985, made(SHAPE(1823), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_72988), Value(1.1)}), made(SHAPE(1826), {Value(foot8_72988), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_72993 = 0.0;
for (; (i_72993 < n3_72987); (i_72993 = (i_72993 + 1.0))) {
{
double u_72994 = (num(({ double t172388 = i_72993; add(Value(t172388), ({ const Value t172387[] = {Value(0.0), Value(1.0)}; call(r4_72983, undefined, t172387, uint32_t(2)); })); })) / n3_72987); double k_72995 = ((i_72993 == double(i32(n3_72987) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t172389[] = {Value(0.22), Value(0.8)}; call(r4_72983, undefined, t172389, uint32_t(2)); })), 1.3) + 0.1));
{
double at19_72996 = (num(W9_72981) * num(({ const Value t172390[] = {Value(0.18), Value(0.82), ((n3_72987 > 1.0) ? Value(u_72994) : ({ const Value t172391[] = {Value(0.42), Value(0.58)}; call(r4_72983, undefined, t172391, uint32_t(2)); }))}; call(G.mix3_265, undefined, t172390, uint32_t(3)); }))); double t_72997 = (num(({ const Value t172392[] = {Value(0.34), Value(0.62)}; call(r4_72983, undefined, t172392, uint32_t(2)); })) * k_72995); double wa_72998 = (({ double t172395 = ((num(W9_72981) * num(({ const Value t172393[] = {Value(0.2), Value(0.3)}; call(r4_72983, undefined, t172393, uint32_t(2)); }))) / std::sqrt(n3_72987)); Jmin(t172395, num(({ const Value t172394[] = {Value(0.42), Value(0.62)}; call(r4_72983, undefined, t172394, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_72995)));
(void)({ Value t172399 = ({ const Value t172396[] = {W9_72981, Value(at19_72996), Value(wa_72998)}; call(G.within3_2273, undefined, t172396, uint32_t(3)); }); Value t172400 = ({ const Value t172397[] = {Value(1.6), Value(2.4)}; call(r4_72983, undefined, t172397, uint32_t(2)); }); f1962(l_72985, r4_72983, t172399, Value(foot8_72988), Value(t_72997), Value(wa_72998), t172400, ({ const Value t172398[] = {Value((-0.3)), Value(0.05)}; call(r4_72983, undefined, t172398, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t172401[] = {l_72985, r4_72983, Value((num(W9_72981) * num(({ const Value t172402[] = {Value(0.1), Value(0.2)}; call(r4_72983, undefined, t172402, uint32_t(2)); })))), Value((num(W9_72981) * num(({ const Value t172403[] = {Value(0.8), Value(0.9)}; call(r4_72983, undefined, t172403, uint32_t(2)); })))), Value(foot8_72988), ({ const Value t172404[] = {Value(0.12), Value(0.21)}; call(r4_72983, undefined, t172404, uint32_t(2)); }), Value((std::ceil((num(W9_72981) * 7.0)) + 2.0))}; call(G.bank2_2274, undefined, t172401, uint32_t(7)); });
if (less(look7_72986, Value(0.5), 0)) {
{ double i_72999 = 0.0;
for (; (i_72999 < 3.0); (i_72999 = (i_72999 + 1.0))) {
(void)({ const Value t172406 = l_72985; ({ const Value t172407[] = {listed({Value((num(W9_72981) * num(({ const Value t172408[] = {Value(0.06), Value(0.94)}; call(r4_72983, undefined, t172408, uint32_t(2)); })))), add(Value(foot8_72988), ({ const Value t172409[] = {Value(0.02), Value(0.12)}; call(r4_72983, undefined, t172409, uint32_t(2)); })), Value(0.0), ({ const Value t172410[] = {Value(0.02), Value(0.045)}; call(r4_72983, undefined, t172410, uint32_t(2)); })})}; invoke(t172406, NM(2), SITE(108513), t172407, uint32_t(1)); }); });
} }
}
return listed({l_72985, made(SHAPE(1823), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_72988), Value(1.35)}), made(SHAPE(1826), {Value(foot8_72988), Value(0.6), Value((0.6 + (0.5 * num(look7_72986)))), Value(0.5), Value(0.5)})});
}
// paper 74272
Value w11943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73649 = c[0]; 
Value id_73650 = ({ double t173590 = (num(get(q2_73649, NM(863), SITE(109180))) * 1000.0); add(Value(t173590), get(q2_73649, NM(1252), SITE(109181))); });
Value m3_73651 = ({ const Value t173591 = get(self, NM(1817), SITE(109182)); ({ const Value t173592[] = {id_73650}; invoke(t173591, NM(75), SITE(109183), t173592, uint32_t(1)); }); });
if (!truthy(get(q2_73649, NM(907), SITE(109184)))) {
{
Value e_73652 = ({ Value t173593 = get(q2_73649, NM(863), SITE(109185)); f1972(t173593, get(q2_73649, NM(1252), SITE(109186)), undefined, undefined); });
(void)({ const Value t173594 = get(e_73652, NM(907), SITE(109187)); set(q2_73649, NM(907), t173594, SITE(109188)); t173594; });
(void)({ const Value t173595 = get(e_73652, NM(127), SITE(109189)); set(q2_73649, NM(127), t173595, SITE(109190)); t173595; });
(void)({ const bool t173596 = true; set(q2_73649, NM(1390), Value(t173596), SITE(109191)); t173596; });
}
}
if (!truthy(m3_73651)) {
{
if (less(get(get(self, NM(1817), SITE(109192)), NM(111), SITE(109193)), Value(8.0), 1)) {
(void)({ const Value t173597 = get(self, NM(1817), SITE(109194)); invoke(t173597, NM(530), SITE(109195), nullptr, uint32_t(0)); });
}
(void)(m3_73651 = ({ Value t173599; t173599 = ({ const Value t173600 = get(q2_73649, NM(127), SITE(109196)); const Value t173601 = get(t173600, NM(871), SITE(109197)); if (t173601.none()) goto L173598; ({ const Value t173602[] = {get(q2_73649, NM(863), SITE(109198)), get(q2_73649, NM(1252), SITE(109199))}; call(t173601, t173600, t173602, uint32_t(2)); }); }); L173598: t173599; }));
if (!truthy(({ Value t173604; t173604 = ({ const Value t173605 = m3_73651; if (t173605.none()) goto L173603; get(t173605, NM(235), SITE(109200)); }); L173603: t173604; }))) {
return null;
}
(void)({ const Value t173606 = get(self, NM(1817), SITE(109201)); ({ const Value t173607[] = {id_73650, m3_73651}; invoke(t173606, NM(76), SITE(109202), t173607, uint32_t(2)); }); });
}
}
return m3_73651;
}
// gusty 75194
Value w11980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_73838 = c[0]; 
Value W9_73839 = get(self, NM(96), SITE(109874)); Value k_73840 = get(self, NM(1535), SITE(109875));
return Value(({ double t174321 = ({ Value t174317 = element(k_73840, 0.0); (num(t174317) * std::sin(({ Value t174316 = element(W9_73839, 0.0); (num(t174316) - ({ double t174315 = (num(x_73838) * num(element(G.GUSTS_2350, 0.0))); (t174315 / num(get(self, NM(617), SITE(109876)))); })); }))); }); (t174321 + ({ Value t174320 = element(k_73840, 1.0); (num(t174320) * std::sin(({ Value t174319 = element(W9_73839, 1.0); (num(t174319) - ({ double t174318 = (num(x_73838) * num(element(G.GUSTS_2350, 1.0))); (t174318 / num(get(self, NM(617), SITE(109877)))); })); }))); })); }));
}
// breath 76277
Value w12062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74242 = c[0]; Value x_74243 = c[1]; Value y_74244 = c[2]; Value m3_74245 = c[3]; Value d_74246 = c[4]; Value seed2_74247 = c[5]; Value t175846 = c[6]; if (t175846.undef()) t175846 = Value(1.0); Value big4_74248 = t175846; 
if (less(m3_74245, Value(6.0), 0)) {
return undefined;
}
double T6_74249 = 3.4; double u_74250 = Jmod(num(({ double t175848 = (num(get(K2_74242, NM(502), SITE(111059))) / T6_74249); add(Value(t175848), ({ const Value t175847[] = {Value(double(i32(num(seed2_74247)) | i32(0.0))), Value(7.0)}; call(G.hash_268, undefined, t175847, uint32_t(2)); })); })), 1.0); double a2_74251 = ({ double t175853 = ({ double t175851 = ((1.0 - num(({ const Value t175849[] = {get(get(K2_74242, NM(501), SITE(111060)), NM(490), SITE(111061)), Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t175849, uint32_t(3)); }))) * 0.95); (t175851 * num(({ const Value t175850[] = {Value(u_74250), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t175850, uint32_t(3)); }))); }); (t175853 * (1.0 - num(({ const Value t175852[] = {Value(u_74250), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t175852, uint32_t(3)); })))); });
if ((a2_74251 < 0.02)) {
return undefined;
}
(void)({ const Value t175854 = get(self, NM(296), SITE(111062)); ({ const Value t175855[] = {get(K2_74242, NM(186), SITE(111063)), Value(({ Value t175856 = add(x_74243, Value((((num(d_74246) * (0.12 + (0.9 * u_74250))) * num(m3_74245)) * num(big4_74248)))); (num(t175856) - (((num(get(get(K2_74242, NM(501), SITE(111064)), NM(578), SITE(111065))) * 0.05) * u_74250) * num(m3_74245))); })), Value((num(y_74244) - ((0.35 * u_74250) * num(m3_74245)))), Value((((0.12 + (0.55 * u_74250)) * num(m3_74245)) * num(big4_74248))), Value((((0.09 + (0.34 * u_74250)) * num(m3_74245)) * num(big4_74248))), ({ const Value t175857 = K2_74242; ({ const Value t175858[] = {get(get(K2_74242, NM(207), SITE(111066)), NM(579), SITE(111067)), get(K2_74242, NM(1225), SITE(111068)), Value(0.85)}; invoke(t175857, NM(556), SITE(111069), t175858, uint32_t(3)); }); }), Value(a2_74251)}; invoke(t175854, NM(211), SITE(111070), t175855, uint32_t(7)); }); });
return undefined;
}
// some2 76894
double f12121(Value X_74668, Value world_74624) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t176807[] = {get(world_74624, NM(492), SITE(111911)), Value(2116.0), Value(Jround(num(X_74668)))}; call(G.hash_268, undefined, t176807, uint32_t(3)); }))));
}
Value w12121(const Call& c) { (void)c; const Value world_74624 = c.fn->held_()[0]; return Value(f12121(c[0], world_74624)); }
// function 76895
Value w12122(const Call& c) { (void)c;   const Value R6_74614 = c.fn->held_()[0];  Value i_74669 = c[0]; 
return element(get(R6_74614, NM(1503), SITE(111912)), i_74669);
}
// at 77542
Value w12160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75327 = c[0]; Value Y_75328 = c[1]; Value f3_75329 = c[2]; Value t177816 = c[3]; if (t177816.undef()) t177816 = Value(object()); Value o_75330 = t177816; 
Value x_75331 = get(self, NM(7), SITE(112767));
(void)({ const Value t177817 = x_75331; invoke(t177817, NM(35), SITE(112768), nullptr, uint32_t(0)); });
(void)({ const Value t177818 = x_75331; ({ const Value t177819[] = {X_75327, Y_75328}; invoke(t177818, NM(187), SITE(112769), t177819, uint32_t(2)); }); });
(void)({ const Value t177820 = x_75331; ({ const Value t177821[] = {Value(({ double t177825 = ({ Value t177823 = get(self, NM(152), SITE(112770)); (num(t177823) * num(({ const Value t177822 = get(o_75330, NM(370), SITE(112771)); truthy(t177822) ? t177822 : Value(1.0); }))); }); (t177825 * num(({ const Value t177824 = get(o_75330, NM(103), SITE(112772)); truthy(t177824) ? t177824 : Value(1.0); }))); })), Value(({ double t177827 = (-num(get(self, NM(152), SITE(112773)))); (t177827 * num(({ const Value t177826 = get(o_75330, NM(103), SITE(112774)); truthy(t177826) ? t177826 : Value(1.0); }))); }))}; invoke(t177820, NM(188), SITE(112775), t177821, uint32_t(2)); }); });
if (truthy(get(o_75330, NM(878), SITE(112776)))) {
(void)({ const Value t177828 = x_75331; ({ const Value t177829[] = {get(o_75330, NM(878), SITE(112777))}; invoke(t177828, NM(279), SITE(112778), t177829, uint32_t(1)); }); });
}
Value was_75332 = get(self, NM(152), SITE(112779));
if (truthy(get(o_75330, NM(103), SITE(112780)))) {
(void)({ const Value t177830 = self; const Value t177832 = get(t177830, NM(152), SITE(112781)); const double t177833 = (num(t177832) * num(get(o_75330, NM(103), SITE(112782)))); set(t177830, NM(152), Value(t177833), SITE(112783)); t177833; });
}
(void)({ const Value t177835 = ({ const Value t177834 = TX(225); set(x_75331, NM(325), t177834, SITE(112784)); t177834; }); set(x_75331, NM(303), t177835, SITE(112785)); t177835; });
(void)({ const Value t177836[] = {self}; call(f3_75329, undefined, t177836, uint32_t(1)); });
(void)({ const Value t177837 = was_75332; set(self, NM(152), t177837, SITE(112786)); t177837; });
(void)({ const Value t177838 = x_75331; invoke(t177838, NM(40), SITE(112787), nullptr, uint32_t(0)); });
return undefined;
}
// vice 77996
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value p_75537 = c[0]; 
(void)({ const Value t178294 = p_75537; ({ const Value t178295[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5932)}; invoke(t178294, NM(61), SITE(113058), t178295, uint32_t(5)); }); });
(void)({ const Value t178296 = p_75537; ({ const Value t178297[] = {TX(12112), TX(1834)}; invoke(t178296, NM(550), SITE(113059), t178297, uint32_t(2)); }); });
(void)({ const Value t178298 = p_75537; ({ const Value t178299[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1834)}; invoke(t178298, NM(61), SITE(113060), t178299, uint32_t(5)); }); });
(void)({ const Value t178300 = p_75537; ({ const Value t178301[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL4_2406, Value(0.02)}; invoke(t178300, NM(570), SITE(113061), t178301, uint32_t(3)); }); });
(void)({ const Value t178302 = p_75537; ({ const Value t178303[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL4_2406, Value(0.012)}; invoke(t178302, NM(117), SITE(113062), t178303, uint32_t(3)); }); });
(void)({ const Value t178304 = p_75537; ({ const Value t178305[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2406}; invoke(t178304, NM(61), SITE(113063), t178305, uint32_t(5)); }); });
(void)({ const Value t178306 = p_75537; ({ const Value t178307[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2406}; invoke(t178306, NM(61), SITE(113064), t178307, uint32_t(5)); }); });
return undefined;
}
// dog 78235
Value w12238(const Call& c) { (void)c;     Value p_75644 = c[0]; Value t178695 = c[1]; if (t178695.undef()) t178695 = Value(object()); Value s2_75645 = t178695; 
Value f3_75646 = TX(12191); Value d_75647 = TX(12192); Value w_75648 = TX(12193); Value t_75649 = ({ const Value t178696 = get(s2_75645, NM(174), SITE(113273)); truthy(t178696) ? t178696 : Value(0.0); }); double br_75650 = (std::sin((num(t_75649) * 2.1)) * 0.008); double tail4_75651 = (truthy(get(s2_75645, NM(983), SITE(113275))) ? ({ double t178697 = (std::sin((num(t_75649) * 15.0)) * 0.12); (t178697 * num(get(s2_75645, NM(983), SITE(113274)))); }) : 0.0);
if ((equal(get(s2_75645, NM(1869), SITE(113276)), TX(501)) || equal(get(s2_75645, NM(1869), SITE(113277)), TX(1320)))) {
{
if (equal(get(s2_75645, NM(1869), SITE(113278)), TX(1320))) {
{
(void)({ const Value t178698 = p_75644; ({ const Value t178699[] = {glue({TX(12194), Value((0.04 + tail4_75651)), TX(12195), Value((0.1 + tail4_75651))}), Value(0.0), f3_75646, Value(0.035)}; invoke(t178698, NM(550), SITE(113279), t178699, uint32_t(4)); }); });
(void)({ const Value t178700 = p_75644; ({ const Value t178701[] = {TX(12196), f3_75646}; invoke(t178700, NM(550), SITE(113280), t178701, uint32_t(2)); }); });
(void)({ const Value t178702 = p_75644; ({ const Value t178703[] = {TX(12197), w_75648, Value(0.0)}; invoke(t178702, NM(550), SITE(113281), t178703, uint32_t(3)); }); });
(void)({ const Value t178704 = p_75644; ({ const Value t178705[] = {Value(0.12), Value(0.55), Value(function(w12239, "", 1, {s2_75645, f3_75646, d_75647, w_75648}, 2)), Value((truthy(get(s2_75645, NM(145), SITE(113282))) ? 0.35 : 0.0))}; invoke(t178704, NM(664), SITE(113283), t178705, uint32_t(4)); }); });
return undefined;
}
}
Value a2_75652 = ({ const Value t178706 = get(s2_75645, NM(496), SITE(113284)); truthy(t178706) ? t178706 : Value(0.0); });
for (Walk t178707(listed({listed({Value((-0.24)), Value(0.4), d_75647}), listed({Value(0.17), Value(1.9), d_75647}), listed({Value((-0.19)), Value(3.5), f3_75646}), listed({Value(0.22), Value(5.0), f3_75646})})); t178707.next();) { const Value t178708 = listOf(t178707.now()); Value x_75654 = element(t178708, 0.0); Value q2_75655 = element(t178708, 1.0); Value c2_75656 = element(t178708, 2.0);
{
double S44_75657 = (std::sin(num(add(a2_75652, q2_75655))) * 0.1);
(void)({ const Value t178709 = p_75644; ({ const Value t178710[] = {listed({listed({x_75654, Value(0.28)}), listed({Value((num(add(x_75654, Value((S44_75657 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_75654, Value(S44_75657)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_75652, q2_75655)))) * 0.04)))})}), c2_75656, Value(0.045)}; invoke(t178709, NM(570), SITE(113285), t178710, uint32_t(3)); }); });
}
}
(void)({ const Value t178711 = p_75644; ({ const Value t178712[] = {glue({TX(12198), Value((0.46 + tail4_75651)), TX(12199), Value((0.55 + tail4_75651))}), Value(0.0), f3_75646, Value(0.035)}; invoke(t178711, NM(550), SITE(113286), t178712, uint32_t(4)); }); });
(void)({ const Value t178713 = p_75644; ({ const Value t178714[] = {TX(12200), f3_75646}; invoke(t178713, NM(550), SITE(113287), t178714, uint32_t(2)); }); });
(void)({ const Value t178715 = p_75644; ({ const Value t178716[] = {TX(12201), w_75648, Value(0.0)}; invoke(t178715, NM(550), SITE(113288), t178716, uint32_t(3)); }); });
(void)({ const Value t178717 = p_75644; ({ const Value t178718[] = {Value(0.33), Value(0.47), Value(function(w12240, "", 1, {s2_75645, f3_75646, d_75647, w_75648}, 2)), Value((truthy(get(s2_75645, NM(433), SITE(113289))) ? (-0.6) : 0.0))}; invoke(t178717, NM(664), SITE(113290), t178718, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t178719 = p_75644; ({ const Value t178720[] = {glue({TX(12202), Value((0.04 + (tail4_75651 * 0.6))), TX(12203), Value((0.1 + tail4_75651))}), Value(0.0), f3_75646, Value(0.04)}; invoke(t178719, NM(550), SITE(113291), t178720, uint32_t(4)); }); });
(void)({ const Value t178721 = p_75644; ({ const Value t178722[] = {glue({TX(12204), Value((0.2 + br_75650)), TX(1850), Value((0.24 + br_75650)), TX(12205), Value((0.25 + br_75650)), TX(12206)}), f3_75646}; invoke(t178721, NM(550), SITE(113292), t178722, uint32_t(2)); }); });
(void)({ const Value t178723 = p_75644; ({ const Value t178724[] = {glue({TX(12207)}), f3_75646}; invoke(t178723, NM(550), SITE(113293), t178724, uint32_t(2)); }); });
(void)({ const Value t178725 = p_75644; ({ const Value t178726[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_75648, Value(0.045)}; invoke(t178725, NM(570), SITE(113294), t178726, uint32_t(3)); }); });
if (equal(get(s2_75645, NM(1869), SITE(113295)), TX(286))) {
(void)({ const Value t178727 = p_75644; ({ const Value t178728[] = {Value(0.55), Value(0.25), Value(function(w12241, "", 1, {s2_75645, f3_75646, d_75647, w_75648}, 2))}; invoke(t178727, NM(664), SITE(113296), t178728, uint32_t(3)); }); });
} else {
(void)({ const Value t178729 = p_75644; ({ const Value t178730[] = {Value(0.56), Value(0.1), Value(function(w12242, "", 1, {s2_75645, f3_75646, d_75647, w_75648}, 2)), Value((-0.12))}; invoke(t178729, NM(664), SITE(113297), t178730, uint32_t(4)); }); });
}
return undefined;
}
// function 78681
Value w12309(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75842 = c[0]; 
for (Walk t179148(listed({Value((-0.8)), Value(0.8)})); t179148.next();) { Value a2_75843 = t179148.now();
(void)({ const Value t179149 = p3_75842; ({ const Value t179150[] = {listed({listed({a2_75843, Value(0.0)}), listed({a2_75843, Value(0.9)})}), TX(1840), Value(0.04)}; invoke(t179149, NM(117), SITE(113538), t179150, uint32_t(3)); }); });
}
(void)({ const Value t179151 = p3_75842; ({ const Value t179152[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1913), G.INK5_2470, Value(0.02)}; invoke(t179151, NM(61), SITE(113539), t179152, uint32_t(7)); }); });
(void)({ const Value t179153 = p3_75842; ({ const Value t179154[] = {TX(12319), Value(0.0), Value(0.7), Value(0.36), TX(12320)}; invoke(t179153, NM(174), SITE(113540), t179154, uint32_t(5)); }); });
return undefined;
}
// ease1 79316
Value w12345(const Call& c) { Globals& G = *now_; (void)c;     Value x_75963 = c[0]; Value a2_75964 = c[1]; Value b_75965 = c[2]; 
Value t_75966 = ({ const Value t179323[] = {Value(({ double t179324 = (num(x_75963) - num(a2_75964)); (t179324 / (num(b_75965) - num(a2_75964))); }))}; call(G.clamp4_264, undefined, t179323, uint32_t(1)); });
return Value(({ double t179325 = (num(t_75966) * num(t_75966)); (t179325 * (3.0 - (2.0 * num(t_75966)))); }));
}
// put7 79370
Value w12353(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value kind3_75977 = c.fn->held_()[0]; const Value rnd5_75986 = c.fn->held_()[1]; const Value ds_75981 = c.fn->held_()[2]; const double a2_75988 = num(c.fn->held_()[3]); const Value H7_75987 = c.fn->held_()[4]; const Value X_75978 = c.fn->held_()[5]; const Value dir_75984 = c.fn->held_()[6]; const Value z_75979 = c.fn->held_()[7]; const Value v_75980 = c.fn->held_()[8]; const Value col_75983 = c.fn->held_()[9];  Value hard_75992 = c[0]; Value n3_75993 = c[1]; 
{ for (; ((less(n3_75993, Value(0.0), 1) && ({ Value t179368 = lengthOf(get(self, NM(117), SITE(113610)), SITE(113611)); less(t179368, Value(G.MOST8_2527), 0); })) && ((!truthy(hard_75992) || ({ Value t179369 = get(self, NM(203), SITE(113612)); less(t179369, Value(G.CLODS_2531), 0); })) || equal(kind3_75977, TX(452)))); (n3_75993 = Value((num(n3_75993) - 1.0)))) {
{
if (truthy(hard_75992)) {
({ const Value t179370 = self; const Value t179372 = get(t179370, NM(203), SITE(113613)); const double t179373 = (num(t179372) + 1.0); set(t179370, NM(203), Value(t179373), SITE(113614)); t179373; });
}
double lag_75994 = (num(call(rnd5_75986, undefined, nullptr, uint32_t(0))) * num(ds_75981)); bool moon3_75995 = equal(kind3_75977, TX(452)); Value u_75996 = call(rnd5_75986, undefined, nullptr, uint32_t(0)); double f3_75997 = (truthy(hard_75992) ? (0.12 + ((0.55 * num(u_75996)) * num(u_75996))) : (0.1 + (0.3 * num(u_75996)))); double up6_75998 = (truthy(hard_75992) ? ({ double t179376 = (0.8 + ({ double t179375 = (4.2 * Jpow(num(call(rnd5_75986, undefined, nullptr, uint32_t(0))), 1.6)); (t179375 * num(({ const Value t179374[] = {Value((a2_75988 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_2523, undefined, t179374, uint32_t(3)); }))); })); (t179376 * num(get(H7_75987, NM(145), SITE(113615)))); }) : ({ double t179379 = ({ double t179377 = (0.25 + (0.9 * num(call(rnd5_75986, undefined, nullptr, uint32_t(0))))); (t179377 * num(get(H7_75987, NM(145), SITE(113616)))); }); (t179379 * num(({ const Value t179378[] = {Value((a2_75988 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_2523, undefined, t179378, uint32_t(3)); }))); }));
(void)({ const Value t179380 = get(self, NM(117), SITE(113617)); ({ const Value t179381[] = {made(SHAPE(1876), {Value((num(X_75978) - (num(dir_75984) * lag_75994))), add(z_75979, Value(((num(call(rnd5_75986, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_75986, undefined, nullptr, uint32_t(0)))))), Value((num(v_75980) * f3_75997)), Value((moon3_75995 ? (up6_75998 * 0.8) : up6_75998)), Value(0.0), Value((truthy(hard_75992) ? (moon3_75995 ? 9.0 : 2.2) : ({ double t179382 = (equal(kind3_75977, TX(1210)) ? 0.5 : 0.7); (t179382 + (0.8 * num(call(rnd5_75986, undefined, nullptr, uint32_t(0))))); }))), hard_75992, kind3_75977, col_75983, Value((truthy(hard_75992) ? (0.02 + (0.06 * Jpow(num(call(rnd5_75986, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_75986, undefined, nullptr, uint32_t(0))))))), call(rnd5_75986, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t179383 = self; const double t179385 = num(get(t179383, NM(126), SITE(113618))); const double t179386 = (t179385 + 1.0); set(t179383, NM(126), Value(t179386), SITE(113619)); t179385; }), 3.0)), Value((less(call(rnd5_75986, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t179387 = get(H7_75987, NM(152), SITE(113620)); (num(t179387) * (0.6 + (0.7 * num(call(rnd5_75986, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t179380, NM(2), SITE(113621), t179381, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 79455
Value w12362(const Call& c) { (void)c;     Value v_76072 = c[0]; 
return Value((num(v_76072) * 1.08));
}
// firm 81353
Value w12455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76608 = c[0]; Value z_76609 = c[1]; Value t180633 = c[2]; if (t180633.undef()) t180633 = Value(0.0); Value side8_76610 = t180633; 
Value id_76611 = add(add(Value((num(add(Value((Jround((num(X_76608) * 2.0)) * 1024.0)), z_76609)) * 3.0)), side8_76610), Value(1.0)); Value was_76612 = ({ const Value t180634 = get(self, NM(3249), SITE(114440)); ({ const Value t180635[] = {id_76611}; invoke(t180634, NM(75), SITE(114441), t180635, uint32_t(1)); }); });
if (!equal(was_76612, ({ 0.0; undefined; }))) {
return was_76612;
}
bool ok2_76613 = true;
if (less(get(get(self, NM(3249), SITE(114442)), NM(111), SITE(114443)), Value(3000.0), 1)) {
(void)({ const Value t180636 = get(self, NM(3249), SITE(114444)); invoke(t180636, NM(530), SITE(114445), nullptr, uint32_t(0)); });
}
if (less(side8_76610, Value(0.0), 2)) {
{
(void)({ const Value t180637 = self; ({ const Value t180638[] = {X_76608, Value(1000000000.0), Value(0.0)}; invoke(t180637, NM(622), SITE(114446), t180638, uint32_t(3)); }); });
for (Walk t180639(get(self, NM(530), SITE(114447))); t180639.next();) { Value i_76614 = t180639.now();
if (((equal(get(i_76614, NM(478), SITE(114448)), TX(12329)) && less(z_76609, add(get(i_76614, NM(493), SITE(114449)), Value(30.0)), 0)) && (std::fabs((num(X_76608) - num(get(i_76614, NM(103), SITE(114450))))) < 78.0))) {
(void)(ok2_76613 = false);
}
}
}
}
for (Walk t180640(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t180640.next();) { const Value t180641 = listOf(t180640.now()); Value a2_76615 = element(t180641, 0.0); Value b_76616 = element(t180641, 1.0);
if (truthy(({ const bool t180647 = (ok2_76613 && less(add(z_76609, b_76616), Value(30.0), 1)); !t180647 ? Value(t180647) : ({ const bool t180646 = less(({ const Value t180642 = self; ({ const Value t180643[] = {add(X_76608, a2_76615), add(z_76609, b_76616), side8_76610}; invoke(t180642, NM(599), SITE(114451), t180643, uint32_t(3)); }); }), Value(0.6), 1); t180646 ? Value(t180646) : ({ const Value t180644 = get(self, NM(615), SITE(114452)); ({ const Value t180645[] = {add(X_76608, a2_76615), add(z_76609, b_76616)}; invoke(t180644, NM(754), SITE(114453), t180645, uint32_t(2)); }); }); }); }))) {
(void)(ok2_76613 = false);
}
}
(void)({ const Value t180648 = get(self, NM(3249), SITE(114454)); ({ const Value t180649[] = {id_76611, Value(ok2_76613)}; invoke(t180648, NM(76), SITE(114455), t180649, uint32_t(2)); }); });
return Value(ok2_76613);
}
// function 81766
Value w12502(const Call& c) { (void)c;   const Value f3_76925 = c.fn->held_()[0];  Value __76926 = c[0]; Value i_76927 = c[1]; 
return ({ const Value t181210[] = {add(i_76927, Value(1.0))}; call(f3_76925, undefined, t181210, uint32_t(1)); });
}
// jags 88030
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77807 = c[0]; Value k_77808 = c[1]; Value X_77809 = c[2]; Value z_77810 = c[3]; 
return Value(({ double t183614 = (Jmax(0.0, num(({ const Value t183612[] = {sd_77807, add(Value(1664.0), k_77808), Value((num(X_77809) / (num(z_77810) * 0.055)))}; call(G.noise_269, undefined, t183612, uint32_t(3)); }))) * 1.5); (t183614 + (0.5 * num(({ const Value t183613[] = {sd_77807, add(Value(1666.0), k_77808), Value((num(X_77809) / (num(z_77810) * 0.02)))}; call(G.noise_269, undefined, t183613, uint32_t(3)); })))); }));
}
// heartsOf2 88324
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value world_78038 = c[0]; Value t_78039 = c[1]; 
if (({ Value t184007 = get(t_78039, NM(2926), SITE(116509)); equal(t184007, ({ 0.0; undefined; })); })) {
(void)({ const Value t184009 = ({ const Value t184008[] = {world_78038, t_78039}; call(G.middle_2767, undefined, t184008, uint32_t(2)); }); set(t_78039, NM(2926), t184009, SITE(116510)); t184009; });
}
return (truthy(get(t_78039, NM(2926), SITE(116512))) ? listed({get(t_78039, NM(2926), SITE(116511))}) : Value(array()));
}
// umbrella2 88684
Value w12726(const Call& c) { (void)c;     Value P15_78105 = c[0]; Value a2_78106 = c[1]; Value h4_78107 = c[2]; Value w_78108 = c[3]; Value q2_78109 = c[4]; 
(void)({ const Value t184080 = P15_78105; ({ const Value t184081[] = {listed({listed({listed({a2_78106, Value(0.0)}), listed({a2_78106, h4_78107})})}), get(P15_78105, NM(190), SITE(116603)), Value(1.0)}; invoke(t184080, NM(210), SITE(116604), t184081, uint32_t(3)); }); });
(void)({ const Value t184082 = P15_78105; ({ const Value t184083[] = {listed({listed({Value((num(a2_78106) - num(w_78108))), Value((num(h4_78107) - 0.5))}), listed({Value((num(a2_78106) - (num(w_78108) * 0.5))), Value((num(h4_78107) - 0.05))}), listed({a2_78106, add(h4_78107, Value(0.15))}), listed({add(a2_78106, Value((num(w_78108) * 0.5))), Value((num(h4_78107) - 0.05))}), listed({add(a2_78106, w_78108), Value((num(h4_78107) - 0.5))})}), q2_78109}; invoke(t184082, NM(562), SITE(116605), t184083, uint32_t(2)); }); });
return undefined;
}
// rock 89196
Value w12784(const Call& c) { (void)c;     Value r4_78417 = c[0]; 
return (less(r4_78417, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r4_78417, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// paloverde 89722
Value w12835(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78611 = c[0]; 
Value m3_78612 = listed({({ const Value t185153[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2833, undefined, t185153, uint32_t(6)); }), ({ const Value t185154[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2833, undefined, t185154, uint32_t(6)); })});
{ double i_78613 = 0.0;
for (; (i_78613 < 6.0); (i_78613 = (i_78613 + 1.0))) {
{
double x_78614 = ((num(({ const Value t185156[] = {s2_78611, Value(i_78613)}; call(G.hash_268, undefined, t185156, uint32_t(2)); })) - 0.5) * 0.74); double y_78615 = ((0.5 + (0.3 * num(({ const Value t185157[] = {s2_78611, Value(i_78613), Value(2.0)}; call(G.hash_268, undefined, t185157, uint32_t(3)); })))) - (std::fabs(x_78614) * 0.3)); Value l_78616 = Value(array());
{ double e_78617 = 0.0;
for (; (e_78617 < 13.0); (e_78617 = (e_78617 + 1.0))) {
{
double a2_78618 = ({ double t185159 = (e_78617 / 13.0); (t185159 * G.TAU36_2817); }); double r4_78619 = (truthy(double(i32(e_78617) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t185160 = l_78616; ({ const Value t185161[] = {listed({Value((x_78614 + ((std::cos(a2_78618) * 0.24) * r4_78619))), Value((y_78615 + ((std::sin(a2_78618) * 0.15) * r4_78619)))})}; invoke(t185160, NM(2), SITE(117231), t185161, uint32_t(1)); }); });
}
} }
(void)({ const Value t185162 = m3_78612; ({ const Value t185163[] = {l_78616}; invoke(t185162, NM(2), SITE(117232), t185163, uint32_t(1)); }); });
}
} }
return ({ const Value t185164[] = {m3_78612}; call(G.many_2831, undefined, t185164, uint32_t(1)); });
}
// crater 90418
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78827 = c[0]; Value i_78828 = c[1]; Value T6_78829 = c[2]; 
const Value t185687 = T6_78829; needObject(t185687); Value r4_78830 = get(t185687, NM(61), SITE(117485)); const Value t185688 = K2_78827; needObject(t185688); Value c2_78831 = get(t185688, NM(186), SITE(117486)); Value css12_78832 = get(t185688, NM(555), SITE(117487)); Value mixc18_78833 = get(t185688, NM(556), SITE(117488)); Value L5_78834 = get(t185688, NM(207), SITE(117489)); double m3_78835 = (num(get(T6_78829, NM(302), SITE(117490))) * 1.7); Value P15_78836 = ({ const Value t185689[] = {K2_78827, get(T6_78829, NM(477), SITE(117491)), add(get(T6_78829, NM(8), SITE(117492)), Value(2.0)), Value(m3_78835), get(T6_78829, NM(49), SITE(117493))}; call(G.pen4_2825, undefined, t185689, uint32_t(5)); }); double w_78837 = 230.0; double h4_78838 = 78.0; Value col_78839 = ({ const Value t185690[] = {({ const Value t185691[] = {({ const Value t185692 = K2_78827; ({ const Value t185693[] = {get(i_78828, NM(493), SITE(117494)), ({ const Value t185694 = L5_78834; ({ const Value t185695[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t185694, NM(193), SITE(117495), t185695, uint32_t(1)); }); })}; invoke(t185692, NM(372), SITE(117496), t185693, uint32_t(2)); }); }), get(L5_78834, NM(104), SITE(117497)), Value(0.2)}; call(mixc18_78833, undefined, t185691, uint32_t(3)); })}; call(css12_78832, undefined, t185690, uint32_t(1)); });
(void)({ const Value t185696 = P15_78836; ({ const Value t185697[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t185698[] = {({ const Value t185699[] = {({ const Value t185700 = K2_78827; ({ const Value t185701[] = {get(i_78828, NM(493), SITE(117498)), ({ const Value t185702 = L5_78834; ({ const Value t185703[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t185702, NM(193), SITE(117499), t185703, uint32_t(1)); }); })}; invoke(t185700, NM(372), SITE(117500), t185701, uint32_t(2)); }); }), get(L5_78834, NM(104), SITE(117501)), Value(0.2)}; call(mixc18_78833, undefined, t185699, uint32_t(3)); })}; call(css12_78832, undefined, t185698, uint32_t(1)); }), Value(false)}; invoke(t185696, NM(562), SITE(117502), t185697, uint32_t(3)); }); });
(void)({ const Value t185704 = P15_78836; ({ const Value t185705[] = {listed({listed({Value((-w_78837)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_78838 - 6.0))}), listed({Value((-70.0)), Value(h4_78838)}), listed({Value((-30.0)), Value((h4_78838 - 9.0))}), listed({Value(24.0), Value((h4_78838 - 12.0))}), listed({Value(66.0), Value((h4_78838 - 3.0))}), listed({Value(80.0), Value((h4_78838 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_78837), Value(4.0)})}), col_78839}; invoke(t185704, NM(562), SITE(117503), t185705, uint32_t(2)); }); });
(void)({ const Value t185706 = P15_78836; ({ const Value t185707[] = {listed({listed({Value((-70.0)), Value(h4_78838)}), listed({Value((-30.0)), Value((h4_78838 - 9.0))}), listed({Value(24.0), Value((h4_78838 - 12.0))}), listed({Value(66.0), Value((h4_78838 - 3.0))}), listed({Value(30.0), Value((h4_78838 - 20.0))}), listed({Value((-34.0)), Value((h4_78838 - 17.0))})}), ({ const Value t185708[] = {G.BLACK9_2820, Value(0.35)}; call(css12_78832, undefined, t185708, uint32_t(2)); }), Value(false)}; invoke(t185706, NM(562), SITE(117504), t185707, uint32_t(3)); }); });
Value l_78840 = Value(array());
{ double e_78841 = 0.0;
for (; (e_78841 < 9.0); (e_78841 = (e_78841 + 1.0))) {
{
double a2_78842 = ((-1.0) + (e_78841 / 4.0));
(void)({ const Value t185710 = l_78840; ({ const Value t185711[] = {listed({listed({Value((a2_78842 * 66.0)), Value((h4_78838 - 12.0))}), listed({Value((a2_78842 * (120.0 + (20.0 * num(({ const Value t185712[] = {Value(e_78841)}; call(r4_78830, undefined, t185712, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_78842 * (170.0 + (30.0 * num(({ const Value t185713[] = {Value((e_78841 + 9.0))}; call(r4_78830, undefined, t185713, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t185710, NM(2), SITE(117505), t185711, uint32_t(1)); }); });
}
} }
(void)({ const Value t185714 = P15_78836; ({ const Value t185715[] = {l_78840, ({ const Value t185716[] = {G.BLACK9_2820, Value(0.22)}; call(css12_78832, undefined, t185716, uint32_t(2)); }), Value(0.8)}; invoke(t185714, NM(210), SITE(117506), t185715, uint32_t(3)); }); });
(void)({ const Value t185717[] = {({ const Value t185718[] = {K2_78827}; call(G.sunSide_1153, undefined, t185718, uint32_t(1)); }), Value(function(w12879, "", 2, {P15_78836, Value(h4_78838), Value(w_78837), css12_78832, L5_78834}, 2))}; call(G.halves_1154, undefined, t185717, uint32_t(2)); });
return undefined;
}
// nap 90964
Value w12938(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79214 = c[0]; Value q2_79215 = c[1]; Value T6_79216 = c[2]; 
Value P15_79217 = ({ const Value t186995[] = {K2_79214, q2_79215, T6_79216}; call(G.straight2_2864, undefined, t186995, uint32_t(3)); });
(void)({ const Value t186996 = T6_79216; ({ const Value t186997[] = {get(T6_79216, NM(7), SITE(118368)), get(T6_79216, NM(8), SITE(118369)), Value(0.9)}; invoke(t186996, NM(239), SITE(118370), t186997, uint32_t(3)); }); });
(void)({ const Value t186998[] = {K2_79214, P15_79217, Value((-0.3)), Value(Jmod(num(get(q2_79215, NM(495), SITE(118371))), 71.0))}; call(G.sleeper_2868, undefined, t186998, uint32_t(4)); });
if (less(({ const Value t186999 = T6_79216; ({ const Value t187000[] = {Value(3.0)}; invoke(t186999, NM(61), SITE(118372), t187000, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t187001[] = {K2_79214, P15_79217, Value(2.0), get(q2_79215, NM(495), SITE(118373))}; call(G.lyingDog_2869, undefined, t187001, uint32_t(4)); });
}
if (less(({ const Value t187002 = T6_79216; ({ const Value t187003[] = {Value(4.0)}; invoke(t187002, NM(61), SITE(118374), t187003, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t187004 = P15_79217; ({ const Value t187005[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t187006 = T6_79216; ({ const Value t187007[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t187006, NM(204), SITE(118375), t187007, uint32_t(1)); }); })}; invoke(t187004, NM(562), SITE(118376), t187005, uint32_t(2)); }); });
(void)({ const Value t187008 = P15_79217; ({ const Value t187009[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T6_79216, NM(190), SITE(118377)), Value(0.8)}; invoke(t187008, NM(210), SITE(118378), t187009, uint32_t(3)); }); });
(void)({ const Value t187010 = P15_79217; ({ const Value t187011[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t187012 = T6_79216; ({ const Value t187013[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t187012, NM(204), SITE(118379), t187013, uint32_t(1)); }); })}; invoke(t187010, NM(476), SITE(118380), t187011, uint32_t(5)); }); });
}
}
return undefined;
}
// wagons 91144
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79358 = c[0]; Value q2_79359 = c[1]; Value T6_79360 = c[2]; 
{ double j_79361 = 0.0;
for (; (j_79361 < 3.0); (j_79361 = (j_79361 + 1.0))) {
{
Value X_79362 = ({ Value t187426 = ({ Value t187425 = get(q2_79359, NM(103), SITE(118646)); add(t187425, Value((j_79361 * 9.0))); }); add(t187426, Value((3.0 * std::sin((num(get(K2_79358, NM(502), SITE(118647))) * 0.01))))); }); const Value t187429 = listOf(({ const Value t187427 = T6_79360; ({ const Value t187428[] = {X_79362}; invoke(t187427, NM(81), SITE(118648), t187428, uint32_t(1)); }); })); Value x_79363 = element(t187429, 0.0); Value y_79364 = element(t187429, 1.0); Value P15_79365 = ({ const Value t187430[] = {K2_79358, x_79363, y_79364, get(T6_79360, NM(302), SITE(118649)), get(T6_79360, NM(190), SITE(118650))}; call(G.pen4_2825, undefined, t187430, uint32_t(5)); });
(void)({ const Value t187431 = P15_79365; ({ const Value t187432[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t187433 = T6_79360; ({ const Value t187434[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t187433, NM(204), SITE(118651), t187434, uint32_t(1)); }); })}; invoke(t187431, NM(562), SITE(118652), t187432, uint32_t(2)); }); });
(void)({ const Value t187435 = P15_79365; ({ const Value t187436[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t187437 = T6_79360; ({ const Value t187438[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t187437, NM(204), SITE(118653), t187438, uint32_t(1)); }); })}; invoke(t187435, NM(562), SITE(118654), t187436, uint32_t(2)); }); });
(void)({ const Value t187439 = P15_79365; ({ const Value t187440[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t187441 = K2_79358; ({ const Value t187442[] = {G.BLACK9_2820, Value(0.25)}; invoke(t187441, NM(555), SITE(118655), t187442, uint32_t(2)); }); }), Value(0.8)}; invoke(t187439, NM(210), SITE(118656), t187440, uint32_t(3)); }); });
for (Walk t187443(listed({Value((-1.3)), Value(1.2)})); t187443.next();) { Value a2_79366 = t187443.now();
{
(void)({ const Value t187444 = P15_79365; ({ const Value t187445[] = {a2_79366, Value(0.6), Value(0.6), null, Value(true)}; invoke(t187444, NM(349), SITE(118657), t187445, uint32_t(5)); }); });
(void)({ const Value t187446 = P15_79365; ({ const Value t187447[] = {({ const Value t187448 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t187449[] = {Value(function(w12961, "", 1, {a2_79366}, 2))}; invoke(t187448, NM(16), SITE(118658), t187449, uint32_t(1)); }); }), get(T6_79360, NM(190), SITE(118659)), Value(0.7)}; invoke(t187446, NM(210), SITE(118660), t187447, uint32_t(3)); }); });
}
}
(void)({ const Value t187450 = K2_79358; ({ const Value t187451[] = {TX(1431), add(X_79362, Value(3.9)), get(q2_79359, NM(493), SITE(118661)), made(SHAPE(1927), {Value(1.0), Value((truthy(j_79361) ? 1.0 : 0.0)), TX(12535), TX(1022), ({ Value t187452 = get(K2_79358, NM(502), SITE(118662)); add(t187452, Value(j_79361)); })})}; invoke(t187450, NM(1152), SITE(118663), t187451, uint32_t(4)); }); });
(void)({ const Value t187453 = P15_79365; ({ const Value t187454[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t187455 = T6_79360; ({ const Value t187456[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t187455, NM(204), SITE(118664), t187456, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T6_79360, NM(302), SITE(118665))))))}; invoke(t187453, NM(210), SITE(118666), t187454, uint32_t(3)); }); });
}
} }
(void)({ const Value t187457 = K2_79358; ({ const Value t187458[] = {Value((num(get(q2_79359, NM(103), SITE(118667))) - 4.0)), Value((num(get(q2_79359, NM(493), SITE(118668))) - 1.0)), ({ Obj* t187459 = object(2); copyInto(t187459, ({ const Value t187460[] = {K2_79358, Value(Jmod(num(get(q2_79359, NM(495), SITE(118669))), 50.0))}; call(G.cowboy_2866, undefined, t187460, uint32_t(2)); })); t187459->put(NM(361), TX(1413)); Value{t187459}; })}; invoke(t187457, NM(505), SITE(118670), t187458, uint32_t(3)); }); });
return undefined;
}
// function 91450
Value w12987(const Call& c) { Globals& G = *now_; (void)c;   const Value near__79465 = c.fn->held_()[0]; const Value far_2_79466 = c.fn->held_()[1]; const Value w_79467 = c.fn->held_()[2];  Value X_79468 = c[0]; Value z_79469 = c[1]; Value base11_79470 = c[2]; Value k_79471 = c[3]; Value sd_79472 = c[4]; 
Value top3_79473 = (less(z_79469, Value(9000.0), 0) ? near__79465 : (less(z_79469, Value(20000.0), 0) ? far_2_79466 : Value((num(far_2_79466) * 1.6)))); double u_79474 = ({ double t187721 = (num(w_79467) * 0.34); (t187721 + (num(z_79469) * 0.06)); }); double a2_79475 = (1.0 - std::fabs(num(({ const Value t187722[] = {sd_79472, add(k_79471, Value(100.0)), Value((num(X_79468) / u_79474))}; call(G.noise_269, undefined, t187722, uint32_t(3)); })))); double b_79476 = (1.0 - std::fabs(num(({ const Value t187723[] = {sd_79472, add(k_79471, Value(120.0)), Value((num(X_79468) / (u_79474 * 0.36)))}; call(G.noise_269, undefined, t187723, uint32_t(3)); })))); double d_79477 = (1.0 - std::fabs(num(({ const Value t187724[] = {sd_79472, add(k_79471, Value(140.0)), Value((num(X_79468) / (u_79474 * 0.13)))}; call(G.noise_269, undefined, t187724, uint32_t(3)); })))); Value on14_79478 = ({ const Value t187725[] = {({ const Value t187726[] = {sd_79472, add(k_79471, Value(160.0)), Value((num(X_79468) / (num(w_79467) * 1.4)))}; call(G.noise_269, undefined, t187726, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t187725, uint32_t(3)); });
return add(base11_79470, Value(((num(top3_79473) * num(on14_79478)) * (((0.16 + (0.58 * Jpow(a2_79475, 3.0))) + (((0.3 * b_79476) * b_79476) * a2_79475)) + ((0.13 * d_79477) * b_79476)))));
}
// reservoir 91485
Value w12994(const Call& c) { Globals& G = *now_; (void)c;     Value X_79519 = c[0]; Value z_79520 = c[1]; Value base11_79521 = c[2]; Value k_79522 = c[3]; Value sd_79523 = c[4]; Value more8_79524 = restArgs(c, 5); 
Value h4_79525 = ({ Arr* t187767 = array(6); t187767->push(X_79519); t187767->push(z_79520); t187767->push(base11_79521); t187767->push(k_79522); t187767->push(sd_79523); spread(t187767, more8_79524); const Value t187767r = call(G.shore2_2890, undefined, t187767->a, uint32_t(t187767->n)); keep(t187767); t187767r; }); double up6_79526 = (num(h4_79525) - num(get(G.LEVEL5_2882, NM(1642), SITE(118832))));
if ((less(z_79520, Value(460.0), 0) || (up6_79526 < 4.0))) {
return h4_79525;
}
double w_79527 = ((num(z_79520) * 0.26) + 90.0); double a2_79528 = (1.0 - std::fabs(num(({ const Value t187768[] = {sd_79523, add(Value(1750.0), k_79522), Value((num(X_79519) / w_79527))}; call(G.noise_269, undefined, t187768, uint32_t(3)); })))); double b_79529 = (1.0 - std::fabs(num(({ const Value t187769[] = {sd_79523, add(Value(1755.0), k_79522), Value((num(X_79519) / (w_79527 * 0.34)))}; call(G.noise_269, undefined, t187769, uint32_t(3)); })))); double d_79530 = (1.0 - std::fabs(num(({ const Value t187770[] = {sd_79523, add(Value(1758.0), k_79522), Value((num(X_79519) / (w_79527 * 0.12)))}; call(G.noise_269, undefined, t187770, uint32_t(3)); }))));
return Value((num(h4_79525) - (Jmin((up6_79526 - 3.0), (w_79527 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_79528, 2.2))) - (((0.26 * b_79529) * b_79529) * a2_79528)) - ((0.12 * d_79530) * b_79529)))));
}
// aspencarving 95560
Value w13343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81285 = c[0]; Value q2_81286 = c[1]; Value T6_81287 = c[2]; 
Value P15_81288 = f477(K2_81285, T6_81287, undefined); double q0_81289 = std::fabs(num(get(q2_81286, NM(495), SITE(121388)))); Value S44_81290 = get(get(K2_81285, NM(580), SITE(121389)), NM(1639), SITE(121390)); Value leafy_81291 = ({ const Value t191981 = K2_81285; ({ const Value t191982[] = {({ const Value t191983 = K2_81285; ({ const Value t191984[] = {({ const Value t191985 = K2_81285; ({ const Value t191986[] = {get(q2_81286, NM(493), SITE(121391)), ({ const Value t191987 = K2_81285; ({ const Value t191988[] = {({ const Value t191989 = get(K2_81285, NM(207), SITE(121392)); ({ const Value t191990[] = {get(({ Value t191992 = G.leaf2_2903; f2820(t191992, ({ const Value t191991[] = {K2_81285}; call(G.doyOf_1165, undefined, t191991, uint32_t(1)); })); }), NM(1639), SITE(121393))}; invoke(t191989, NM(193), SITE(121394), t191990, uint32_t(1)); }); }), Value(0.45)}; invoke(t191987, NM(584), SITE(121395), t191988, uint32_t(2)); }); })}; invoke(t191985, NM(372), SITE(121396), t191986, uint32_t(2)); }); }), get(get(K2_81285, NM(207), SITE(121397)), NM(104), SITE(121398)), Value((0.5 * (1.0 - num(get(get(K2_81285, NM(207), SITE(121399)), NM(576), SITE(121400))))))}; invoke(t191983, NM(556), SITE(121401), t191984, uint32_t(3)); }); })}; invoke(t191981, NM(555), SITE(121402), t191982, uint32_t(1)); }); });
for (Walk t191993(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t191993.next();) { const Value t191994 = listOf(t191993.now()); Value a2_81292 = element(t191994, 0.0); Value w_81293 = element(t191994, 1.0); Value h4_81294 = element(t191994, 2.0); Value j_81295 = element(t191994, 3.0);
{
(void)({ const Value t191995 = get(K2_81285, NM(186), SITE(121403)); invoke(t191995, NM(119), SITE(121404), nullptr, uint32_t(0)); });
(void)({ const Value t191996 = K2_81285; ({ const Value t191997[] = {get(K2_81285, NM(186), SITE(121405)), element(S44_81290, ({ Value t191998 = add(Value(q0_81289), j_81295); Jmod(num(t191998), num(lengthOf(S44_81290, SITE(121406)))); })), ({ const Value t191999 = P15_81288; ({ const Value t192000[] = {a2_81292}; invoke(t191999, NM(477), SITE(121407), t192000, uint32_t(1)); }); }), ({ const Value t192001 = P15_81288; ({ const Value t192002[] = {Value(0.0)}; invoke(t192001, NM(560), SITE(121408), t192002, uint32_t(1)); }); }), Value((num(h4_81294) * num(get(T6_81287, NM(302), SITE(121409)))))}; invoke(t191996, NM(581), SITE(121410), t191997, uint32_t(5)); }); });
(void)({ const Value t192003 = leafy_81291; set(get(K2_81285, NM(186), SITE(121411)), NM(27), t192003, SITE(121412)); t192003; });
(void)({ const Value t192004 = get(K2_81285, NM(186), SITE(121413)); invoke(t192004, NM(204), SITE(121414), nullptr, uint32_t(0)); });
(void)({ Value t192006 = get(K2_81285, NM(186), SITE(121416)); ({ const Value t192005 = get(P15_81288, NM(190), SITE(121415)); set(t192006, NM(289), t192005, SITE(121417)); t192005; }); });
(void)({ const double t192007 = 0.7; set(get(K2_81285, NM(186), SITE(121418)), NM(290), Value(t192007), SITE(121419)); t192007; });
(void)({ const Value t192008 = get(K2_81285, NM(186), SITE(121420)); invoke(t192008, NM(35), SITE(121421), nullptr, uint32_t(0)); });
(void)({ const Value t192009 = get(K2_81285, NM(186), SITE(121422)); const Value t192011 = get(t192009, NM(30), SITE(121423)); const double t192012 = (num(t192011) * 0.5); set(t192009, NM(30), Value(t192012), SITE(121424)); t192012; });
(void)({ const Value t192013 = get(K2_81285, NM(186), SITE(121425)); invoke(t192013, NM(291), SITE(121426), nullptr, uint32_t(0)); });
(void)({ const Value t192014 = get(K2_81285, NM(186), SITE(121427)); invoke(t192014, NM(40), SITE(121428), nullptr, uint32_t(0)); });
(void)({ const Value t192015 = P15_81288; ({ const Value t192016[] = {listed({listed({Value((num(a2_81292) - (num(w_81293) / 2.0))), Value(0.0)}), listed({Value((num(a2_81292) - (num(w_81293) * 0.34))), Value((num(h4_81294) * 0.46))}), listed({add(a2_81292, Value((num(w_81293) * 0.34))), Value((num(h4_81294) * 0.46))}), listed({add(a2_81292, Value((num(w_81293) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t192015, NM(562), SITE(121429), t192016, uint32_t(2)); }); });
{ double e_81296 = 0.0;
for (; (e_81296 < 7.0); (e_81296 = (e_81296 + 1.0))) {
(void)({ const Value t192018 = P15_81288; ({ const Value t192019[] = {listed({listed({listed({Value((num(a2_81292) - (num(w_81293) * 0.36))), Value((0.7 + ((e_81296 * num(h4_81294)) * 0.06)))}), listed({Value(({ double t192020 = (num(a2_81292) - (num(w_81293) * 0.36)); (t192020 + (num(w_81293) * 0.4)); })), Value((0.74 + ((e_81296 * num(h4_81294)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t192018, NM(210), SITE(121430), t192019, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t192021 = P15_81288; ({ const Value t192022[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t192021, NM(210), SITE(121431), t192022, uint32_t(3)); }); });
if (truthy(({ const Value t192023[] = {K2_81285}; call(G.out5_3001, undefined, t192023, uint32_t(1)); }))) {
{
(void)({ const Value t192024[] = {K2_81285, q2_81286, Value((-3.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}; call(G.one7_3004, undefined, t192024, uint32_t(4)); });
(void)({ const Value t192025[] = {K2_81285, q2_81286, Value(1.2), made(SHAPE(1579), {Value((-1.0)), TX(1413)}), Value(1.0)}; call(G.one7_3004, undefined, t192025, uint32_t(5)); });
}
}
return undefined;
}
// cropduster 96016
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81588 = c[0]; Value q2_81589 = c[1]; Value T6_81590 = c[2]; 
Value D11_81591 = ({ const Value t192704[] = {({ Value t192707 = get(K2_81588, NM(502), SITE(121824)); add(t192707, Value((num(({ const Value t192705 = T6_81590; ({ const Value t192706[] = {Value(1.0)}; invoke(t192705, NM(61), SITE(121825), t192706, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2975, undefined, t192704, uint32_t(1)); }); Value z_81592 = ({ Value t192708 = get(q2_81589, NM(493), SITE(121826)); add(t192708, get(D11_81591, NM(442), SITE(121827))); }); Value x_81593 = ({ const Value t192709 = K2_81588; ({ const Value t192710[] = {({ Value t192711 = get(q2_81589, NM(103), SITE(121828)); add(t192711, get(D11_81591, NM(7), SITE(121829))); }), z_81592}; invoke(t192709, NM(592), SITE(121830), t192710, uint32_t(2)); }); }); Value y_81594 = ({ const Value t192712 = K2_81588; ({ const Value t192713[] = {({ Value t192715 = ({ const Value t192714[] = {K2_81588, get(q2_81589, NM(103), SITE(121831)), z_81592}; call(G.floorOf2_2976, undefined, t192714, uint32_t(3)); }); add(t192715, get(D11_81591, NM(145), SITE(121832))); }), z_81592}; invoke(t192712, NM(593), SITE(121833), t192713, uint32_t(2)); }); }); Value k_81595 = ({ const Value t192716[] = {get(D11_81591, NM(140), SITE(121834)), Value(0.3)}; call(G.broad_2974, undefined, t192716, uint32_t(2)); }); Value P15_81596 = ({ Value t192718 = ({ Obj* t192717 = object(3); copyInto(t192717, T6_81590); t192717->put(NM(7), Value(0.0)); t192717->put(NM(8), Value(0.0)); Value{t192717}; }); f477(K2_81588, t192718, made(SHAPE(272), {k_81595})); });
if ((less(x_81593, Value(({ Value t192719 = get(get(K2_81588, NM(476), SITE(121835)), NM(7), SITE(121836)); (num(t192719) - (60.0 * num(get(T6_81590, NM(302), SITE(121837))))); })), 0) || less(x_81593, ({ Value t192720 = get(K2_81588, NM(595), SITE(121838)); add(t192720, Value((60.0 * num(get(T6_81590, NM(302), SITE(121839)))))); }), 1))) {
return undefined;
}
(void)({ const Value t192721 = get(K2_81588, NM(186), SITE(121840)); invoke(t192721, NM(35), SITE(121841), nullptr, uint32_t(0)); });
(void)({ const Value t192722 = get(K2_81588, NM(186), SITE(121842)); ({ const Value t192723[] = {x_81593, y_81594}; invoke(t192722, NM(187), SITE(121843), t192723, uint32_t(2)); }); });
(void)({ const Value t192724 = get(K2_81588, NM(186), SITE(121844)); ({ const Value t192725[] = {Value(({ double t192726 = (less(k_81595, Value(0.0), 0) ? 1.0 : (-1.0)); (t192726 * num(get(D11_81591, NM(1228), SITE(121845)))); }))}; invoke(t192724, NM(279), SITE(121846), t192725, uint32_t(1)); }); });
if (less(get(D11_81591, NM(1288), SITE(121847)), Value(0.02), 1)) {
{ double e_81597 = 12.0;
for (; (e_81597 > 0.0); (e_81597 = (e_81597 - 1.0))) {
(void)({ Value t192736 = get(K2_81588, NM(186), SITE(121848)); Value t192737 = ({ const Value t192728 = P15_81596; ({ const Value t192729[] = {Value(((-4.0) - (e_81597 * 3.4)))}; invoke(t192728, NM(477), SITE(121849), t192729, uint32_t(1)); }); }); Value t192738 = ({ const Value t192730 = P15_81596; ({ const Value t192731[] = {Value(((-0.6) - (e_81597 * 0.06)))}; invoke(t192730, NM(560), SITE(121850), t192731, uint32_t(1)); }); }); double t192739 = ({ double t192732 = (1.0 + (e_81597 * 0.22)); (t192732 * num(get(P15_81596, NM(302), SITE(121851)))); }); Value t192740 = ({ const Value t192733 = K2_81588; ({ const Value t192734[] = {get(get(K2_81588, NM(207), SITE(121852)), NM(579), SITE(121853)), G.WHITE3_1156, Value((0.3 * num(get(get(K2_81588, NM(207), SITE(121854)), NM(576), SITE(121855)))))}; invoke(t192733, NM(556), SITE(121856), t192734, uint32_t(3)); }); }); double t192741 = ({ double t192735 = (0.3 * num(get(D11_81591, NM(1288), SITE(121857)))); (t192735 * (1.0 - (e_81597 / 13.0))); }); f425(t192736, t192737, t192738, t192739, t192740, Value(t192741), Value(e_81597)); });
} }
}
(void)({ const Value t192742 = P15_81596; ({ const Value t192743[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t192742, NM(562), SITE(121858), t192743, uint32_t(2)); }); });
(void)({ const Value t192744 = P15_81596; ({ const Value t192745[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t192744, NM(562), SITE(121859), t192745, uint32_t(2)); }); });
(void)({ const Value t192746 = P15_81596; ({ const Value t192747[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t192746, NM(562), SITE(121860), t192747, uint32_t(2)); }); });
(void)({ const Value t192748 = P15_81596; ({ const Value t192749[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t192748, NM(476), SITE(121861), t192749, uint32_t(5)); }); });
(void)({ const Value t192750 = P15_81596; ({ const Value t192751[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192750, NM(349), SITE(121862), t192751, uint32_t(4)); }); });
(void)({ const Value t192752 = P15_81596; ({ const Value t192753[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t192754 = K2_81588; ({ const Value t192755[] = {get(get(K2_81588, NM(207), SITE(121863)), NM(104), SITE(121864)), Value(0.35)}; invoke(t192754, NM(555), SITE(121865), t192755, uint32_t(2)); }); }), Value(false)}; invoke(t192752, NM(564), SITE(121866), t192753, uint32_t(6)); }); });
(void)({ const Value t192756 = get(K2_81588, NM(186), SITE(121867)); invoke(t192756, NM(40), SITE(121868), nullptr, uint32_t(0)); });
return undefined;
}
// night3 97014
Value w13473(const Call& c) { (void)c;     Value e_82085 = c[0]; 
return Value(less(get(e_82085, NM(65), SITE(122701)), Value(0.75), 1));
}
// h4 97528
Value f13510(double n3_82261, Value s2_82257) { Globals& G = *now_; 
return ({ const Value t194299[] = {s2_82257, Value(n3_82261)}; call(G.hash_268, undefined, t194299, uint32_t(2)); });
}
// r 98020
Value w13591(const Call& c) { (void)c;   const Value T6_82572 = c.fn->held_()[0];  Value n3_82574 = c[0]; 
return (equal(n3_82574, Value(33.0)) ? Value(0.0) : ({ const Value t194682 = T6_82572; ({ const Value t194683[] = {n3_82574}; invoke(t194682, NM(61), SITE(122905), t194683, uint32_t(1)); }); }));
}
// vulturetree 98049
Value w13600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82604 = c[0]; Value q2_82605 = c[1]; Value T6_82606 = c[2]; 
Value P15_82607 = ({ const Value t194726[] = {K2_82604, q2_82605, T6_82606}; call(G.straight3_3097, undefined, t194726, uint32_t(3)); }); Value wood5_82608 = ({ const Value t194727 = T6_82606; ({ const Value t194728[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t194727, NM(204), SITE(122932), t194728, uint32_t(1)); }); }); double h4_82609 = 5.4;
(void)({ const Value t194729 = P15_82607; ({ const Value t194730[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_82609)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood5_82608, Value(Jmax(1.8, (0.16 * num(get(P15_82607, NM(302), SITE(122933))))))}; invoke(t194729, NM(210), SITE(122934), t194730, uint32_t(3)); }); });
(void)({ const Value t194731 = listed({listed({Value((-0.6)), Value(h4_82609)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t194732[] = {Value(function(w13601, "", 2, {T6_82606, K2_82604, q2_82605, P15_82607}, 2))}; invoke(t194731, NM(21), SITE(122935), t194732, uint32_t(1)); }); });
if ((std::fabs(({ Value t194733 = get(q2_82605, NM(103), SITE(122936)); (num(t194733) - num(get(K2_82604, NM(103), SITE(122937)))); })) < 90.0)) {
{
double u_82613 = Jmod(num(({ double t194736 = (num(get(K2_82604, NM(502), SITE(122938))) * 0.06); add(Value(t194736), ({ const Value t194734 = T6_82606; ({ const Value t194735[] = {Value(2.0)}; invoke(t194734, NM(61), SITE(122939), t194735, uint32_t(1)); }); })); })), 1.0); double a2_82614 = (u_82613 * G.TAU39_3084);
(void)({ const Value t194737 = get(K2_82604, NM(186), SITE(122940)); invoke(t194737, NM(119), SITE(122941), nullptr, uint32_t(0)); });
(void)({ const Value t194738 = K2_82604; ({ const Value t194739[] = {get(K2_82604, NM(186), SITE(122942)), ({ const Value t194740 = P15_82607; ({ const Value t194741[] = {Value((9.0 * std::cos(a2_82614)))}; invoke(t194740, NM(477), SITE(122943), t194741, uint32_t(1)); }); }), ({ const Value t194742 = P15_82607; ({ const Value t194743[] = {Value((11.0 + (1.5 * std::sin(a2_82614))))}; invoke(t194742, NM(560), SITE(122944), t194743, uint32_t(1)); }); }), Value((1.1 * num(get(P15_82607, NM(302), SITE(122945))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_82614))), Value(2.0)}; invoke(t194738, NM(1604), SITE(122946), t194739, uint32_t(8)); }); });
(void)({ Value t194747 = get(K2_82604, NM(186), SITE(122948)); ({ const Value t194746 = ({ const Value t194744 = K2_82604; ({ const Value t194745[] = {G.BLACK10_3087, Value(0.85)}; invoke(t194744, NM(555), SITE(122947), t194745, uint32_t(2)); }); }); set(t194747, NM(289), t194746, SITE(122949)); t194746; }); });
(void)({ Value t194749 = get(K2_82604, NM(186), SITE(122951)); ({ const double t194748 = Jmax(1.6, (0.16 * num(get(P15_82607, NM(302), SITE(122950))))); set(t194749, NM(290), Value(t194748), SITE(122952)); t194748; }); });
(void)({ const Value t194750 = get(K2_82604, NM(186), SITE(122953)); invoke(t194750, NM(291), SITE(122954), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 98052
Value w13601(const Call& c) { (void)c;   const Value T6_82606 = c.fn->held_()[0]; const Value K2_82604 = c.fn->held_()[1]; const Value q2_82605 = c.fn->held_()[2]; const Value P15_82607 = c.fn->held_()[3];  const Value t194751 = listOf(c[0]); Value a2_82610 = element(t194751, 0.0); Value b_82611 = element(t194751, 1.0); Value j_82612 = c[1]; 
return ({ const bool t194759 = less(({ const Value t194752 = T6_82606; ({ const Value t194753[] = {add(Value(9.0), j_82612)}; invoke(t194752, NM(61), SITE(122955), t194753, uint32_t(1)); }); }), Value(0.85), 0); !t194759 ? Value(t194759) : ({ const Value t194754 = K2_82604; ({ const Value t194755[] = {TX(13034), add(get(q2_82605, NM(103), SITE(122956)), a2_82610), get(q2_82605, NM(493), SITE(122957)), made(SHAPE(2031), {Value((truthy(double(i32(num(j_82612)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t194756 = P15_82607; ({ const Value t194757[] = {b_82611}; invoke(t194756, NM(560), SITE(122958), t194757, uint32_t(1)); }); }), Value(((std::sin(({ double t194758 = (num(get(K2_82604, NM(502), SITE(122959))) * 0.5); (t194758 + (num(j_82612) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t194754, NM(1152), SITE(122960), t194755, uint32_t(4)); }); }); });
}
// springboks 98118
Value w13618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82669 = c[0]; Value q2_82670 = c[1]; Value T6_82671 = c[2]; 
Value n3_82672 = ({ const Value t194850[] = {T6_82671, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_3098, undefined, t194850, uint32_t(4)); });
(void)f2981(K2_82669, q2_82670, T6_82671, TX(13043), n3_82672, 28.0, undefined);
double t_82673 = Jmod(num(({ double t194853 = (num(get(K2_82669, NM(502), SITE(123010))) * 0.045); add(Value(t194853), ({ const Value t194851 = T6_82671; ({ const Value t194852[] = {Value(3.0)}; invoke(t194851, NM(61), SITE(123011), t194852, uint32_t(1)); }); })); })), 1.0);
if ((t_82673 < 0.3)) {
{ double j_82674 = 0.0;
for (; (j_82674 < 3.0); (j_82674 = (j_82674 + 1.0))) {
{
double d_82675 = (less(({ const Value t194855 = T6_82671; ({ const Value t194856[] = {Value(4.0)}; invoke(t194855, NM(61), SITE(123012), t194856, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_82676 = (((t_82673 / 0.3) * 60.0) + (j_82674 * (-3.6))); double h4_82677 = std::fabs(std::sin(({ double t194857 = (num(get(K2_82669, NM(502), SITE(123013))) * 3.6); (t194857 + j_82674); })));
if (((a2_82676 > 0.0) && (a2_82676 < 52.0))) {
(void)({ const Value t194858 = K2_82669; ({ const Value t194859[] = {TX(13043), add(get(q2_82670, NM(103), SITE(123014)), Value((d_82675 * (a2_82676 - 26.0)))), Value((num(get(q2_82670, NM(493), SITE(123015))) - 1.0)), made(SHAPE(2039), {Value(d_82675), Value((1.5 * h4_82677)), ({ 0.0; undefined; })})}; invoke(t194858, NM(1152), SITE(123016), t194859, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 99298
Value w13755(const Call& c) { (void)c;     Value a2_83474 = c[0]; 
return listed({listed({a2_83474, Value(0.4)}), listed({add(a2_83474, Value(0.4)), Value(4.6)})});
}
// shoes 100169
Value w13834(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83754 = c[0]; 
const Value t198232 = S44_83754; needObject(t198232); Value P15_83755 = get(t198232, NM(876), SITE(125238)); Value mat5_83756 = get(t198232, NM(559), SITE(125239)); Value r4_83757 = get(t198232, NM(61), SITE(125240));
(void)({ const Value t198233 = P15_83755; ({ const Value t198234[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t198235[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_83756, undefined, t198235, uint32_t(1)); })}; invoke(t198233, NM(562), SITE(125241), t198234, uint32_t(2)); }); });
(void)({ const Value t198236 = S44_83754; ({ const Value t198237[] = {Value(function(w13835, "", 0, {P15_83755, mat5_83756, S44_83754}, 2))}; invoke(t198236, NM(233), SITE(125242), t198237, uint32_t(1)); }); });
(void)({ const Value t198238[] = {S44_83754, Value((-0.7))}; call(G.seller_3152, undefined, t198238, uint32_t(2)); });
(void)({ const Value t198239[] = {S44_83754, listed({Value(1.2)})}; call(G.buyers_3153, undefined, t198239, uint32_t(2)); });
if (less(({ const Value t198240[] = {Value(9.0)}; call(r4_83757, undefined, t198240, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t198241[] = {S44_83754, Value(1.6), ({ const Value t198242 = S44_83754; ({ const Value t198243[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198242, NM(1128), SITE(125243), t198243, uint32_t(2)); }); })}; call(G.sunshade_7675, undefined, t198241, uint32_t(3)); });
}
return undefined;
}
// function 100515
Value w13875(const Call& c) { (void)c;   const Value K2_83886 = c.fn->held_()[0];  Value q2_83887 = c[0]; 
return ({ const Value t198673 = K2_83886; ({ const Value t198674[] = {({ const Value t198675 = K2_83886; ({ const Value t198676[] = {({ const Value t198677 = get(K2_83886, NM(207), SITE(125487)); ({ const Value t198678[] = {q2_83887}; invoke(t198677, NM(193), SITE(125488), t198678, uint32_t(1)); }); }), get(get(K2_83886, NM(207), SITE(125489)), NM(104), SITE(125490)), Value(0.14)}; invoke(t198675, NM(556), SITE(125491), t198676, uint32_t(3)); }); })}; invoke(t198673, NM(555), SITE(125492), t198674, uint32_t(1)); }); });
}
// banana 100890
Value w13930(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199187[] = {Value(6.0), ({ const Value t199188[] = {G.banana2_3191}; call(G.mid3_3204, undefined, t199188, uint32_t(1)); })}; call(G.set7_3181, undefined, t199187, uint32_t(2)); });
}
// function 101587
Value w13961(const Call& c) { (void)c;   const Value G22_84283 = c.fn->held_()[0];  Value g_84288 = c[0]; 
return Value(!equal(g_84288, get(G22_84283, NM(52), SITE(125801))));
}
// junk 102087
Value w13994(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84651 = c[0]; Value i_84652 = c[1]; Value T6_84653 = c[2]; 
const Value t200449 = T6_84653; needObject(t200449); Value r4_84654 = get(t200449, NM(61), SITE(126502)); const Value t200450 = K2_84651; needObject(t200450); Value c2_84655 = get(t200450, NM(186), SITE(126503)); Value css12_84656 = get(t200450, NM(555), SITE(126504)); Value L5_84657 = get(t200450, NM(207), SITE(126505)); const Value t200454 = listOf(({ const Value t200451[] = {({ Value t200453 = get(K2_84651, NM(502), SITE(126506)); add(t200453, Value((400.0 * num(({ const Value t200452[] = {Value(1.0)}; call(r4_84654, undefined, t200452, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2972, undefined, t200451, uint32_t(4)); })); Value u_84658 = element(t200454, 0.0); Value off3_84659 = element(t200454, 1.0); Value turned3_84660 = element(t200454, 2.0); Value y_84661 = ({ const Value t200455 = K2_84651; ({ const Value t200456[] = {Value(0.0), add(get(i_84652, NM(493), SITE(126507)), off3_84659)}; invoke(t200455, NM(593), SITE(126508), t200456, uint32_t(2)); }); }); Value x_84662 = ({ const Value t200457 = K2_84651; ({ const Value t200458[] = {add(get(i_84652, NM(103), SITE(126509)), u_84658), add(get(i_84652, NM(493), SITE(126510)), off3_84659)}; invoke(t200457, NM(592), SITE(126511), t200458, uint32_t(2)); }); }); double m3_84663 = Jmax((({ Value t200460 = get(K2_84651, NM(116), SITE(126512)); (num(t200460) / num(({ Value t200459 = add(get(i_84652, NM(493), SITE(126513)), off3_84659); add(t200459, get(K2_84651, NM(587), SITE(126514))); }))); }) * 1.25), 0.5); Value P15_84664 = ({ const Value t200461[] = {K2_84651, x_84662, y_84661, Value(m3_84663), get(T6_84653, NM(49), SITE(126515)), ({ const Value t200462[] = {turned3_84660, Value(0.3)}; call(G.broad_2974, undefined, t200462, uint32_t(2)); })}; call(G.pen5_3174, undefined, t200461, uint32_t(6)); });
(void)({ const double t200463 = 0.9; set(c2_84655, NM(290), Value(t200463), SITE(126516)); t200463; });
(void)({ const Value t200464[] = {K2_84651, x_84662, y_84661, Value((27.0 * m3_84663)), Value((3.0 * m3_84663)), Value(0.3)}; call(G.mirrorOf_3231, undefined, t200464, uint32_t(6)); });
(void)({ const Value t200465 = P15_84664; ({ const Value t200466[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t200467 = T6_84653; ({ const Value t200468[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t200467, NM(559), SITE(126517), t200468, uint32_t(1)); }); })}; invoke(t200465, NM(747), SITE(126518), t200466, uint32_t(2)); }); });
(void)({ const Value t200469 = P15_84664; ({ const Value t200470[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t200471 = T6_84653; ({ const Value t200472[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t200471, NM(559), SITE(126519), t200472, uint32_t(1)); }); })}; invoke(t200469, NM(476), SITE(126520), t200470, uint32_t(5)); }); });
if ((m3_84663 > 0.8)) {
{ double e_84670 = 0.0;
for (; (e_84670 < 7.0); (e_84670 = (e_84670 + 1.0))) {
(void)({ const Value t200474 = P15_84664; ({ const Value t200475[] = {Value(((-8.4) + (e_84670 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t200476[] = {K2_84651, ({ const Value t200477[] = {Value((10.0 + e_84670))}; call(r4_84654, undefined, t200477, uint32_t(1)); })}; call(G.pane7_3173, undefined, t200476, uint32_t(2)); }), Value(false)}; invoke(t200474, NM(476), SITE(126521), t200475, uint32_t(6)); }); });
} }
}
(void)f13995((-7.0), 14.0, 6.5, P15_84664, T6_84653, m3_84663, css12_84656);
(void)f13995(0.6, 19.0, 8.6, P15_84664, T6_84653, m3_84663, css12_84656);
(void)f13995(8.8, 13.0, 6.0, P15_84664, T6_84653, m3_84663, css12_84656);
if (less(get(L5_84657, NM(65), SITE(126522)), Value(0.01), 1)) {
{
(void)({ const Value t200478[] = {K2_84651, P15_84664, ({ const Value t200479 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t200480[] = {Value(function(w13997, "", 1, {}, 2))}; invoke(t200479, NM(16), SITE(126523), t200480, uint32_t(1)); }); }), G.WARM15_3165, Value(1.0), Value(1.4)}; call(G.lampRow_3234, undefined, t200478, uint32_t(6)); });
(void)({ const Value t200482 = ({ const Value t200481[] = {G.WARM15_3165, Value((0.2 * num(get(L5_84657, NM(65), SITE(126524)))))}; call(css12_84656, undefined, t200481, uint32_t(2)); }); set(c2_84655, NM(27), t200482, SITE(126525)); t200482; });
for (Walk t200483(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t200483.next();) { Value a2_84672 = t200483.now();
(void)({ const Value t200484 = c2_84655; ({ const Value t200485[] = {({ const Value t200486 = P15_84664; ({ const Value t200487[] = {a2_84672}; invoke(t200486, NM(477), SITE(126526), t200487, uint32_t(1)); }); }), add(y_84661, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t200484, NM(46), SITE(126527), t200485, uint32_t(4)); }); });
}
}
}
return undefined;
}
// fleet 102107
Value w13998(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84673 = c[0]; Value i_84674 = c[1]; Value T6_84675 = c[2]; 
const Value t200497 = T6_84675; needObject(t200497); Value r4_84676 = get(t200497, NM(61), SITE(126532)); const Value t200498 = K2_84673; needObject(t200498); Value c2_84677 = get(t200498, NM(186), SITE(126533)); Value css12_84678 = get(t200498, NM(555), SITE(126534)); Value L5_84679 = get(t200498, NM(207), SITE(126535)); double n3_84680 = 5.0;
{ double j_84681 = 0.0;
for (; (j_84681 < n3_84680); (j_84681 = (j_84681 + 1.0))) {
{
Value z_84682 = ({ Value t200500 = get(i_84674, NM(493), SITE(126536)); add(t200500, Value((truthy(double(i32(j_84681) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_84683 = ({ Value t200501 = get(K2_84673, NM(116), SITE(126537)); (num(t200501) / num(add(z_84682, get(K2_84673, NM(587), SITE(126538))))); }); Value P15_84684 = ({ const Value t200502[] = {K2_84673, ({ const Value t200503 = K2_84673; ({ const Value t200504[] = {({ Value t200507 = ({ Value t200505 = get(i_84674, NM(103), SITE(126539)); add(t200505, Value(((j_84681 - (n3_84680 / 2.0)) * 21.0))); }); add(t200507, Value((6.0 * num(({ const Value t200506[] = {Value(j_84681)}; call(r4_84676, undefined, t200506, uint32_t(1)); }))))); }), z_84682}; invoke(t200503, NM(592), SITE(126540), t200504, uint32_t(2)); }); }), ({ Value t200511 = ({ const Value t200508 = K2_84673; ({ const Value t200509[] = {Value(0.0), z_84682}; invoke(t200508, NM(593), SITE(126541), t200509, uint32_t(2)); }); }); add(t200511, Value((std::sin(({ double t200510 = (num(get(K2_84673, NM(502), SITE(126542))) * 0.8); (t200510 + (j_84681 * 2.0)); })) * 0.5))); }), Value(m3_84683), get(T6_84675, NM(49), SITE(126543)), Value((less(({ const Value t200512[] = {Value((10.0 + j_84681))}; call(r4_84676, undefined, t200512, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t200502, uint32_t(6)); });
(void)({ const double t200513 = 0.9; set(c2_84677, NM(290), Value(t200513), SITE(126544)); t200513; });
(void)({ const Value t200514[] = {K2_84673, ({ const Value t200515 = P15_84684; ({ const Value t200516[] = {Value(0.0)}; invoke(t200515, NM(477), SITE(126545), t200516, uint32_t(1)); }); }), ({ const Value t200517 = P15_84684; ({ const Value t200518[] = {Value(0.0)}; invoke(t200517, NM(560), SITE(126546), t200518, uint32_t(1)); }); }), Value((13.0 * m3_84683)), Value((0.8 * m3_84683))}; call(G.mirrorOf_3231, undefined, t200514, uint32_t(5)); });
(void)({ const Value t200519 = P15_84684; ({ const Value t200520[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t200521 = T6_84675; ({ const Value t200522[] = {({ Value t200524 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t200524, double(i32((num(({ const Value t200523[] = {Value((20.0 + j_84681))}; call(r4_84676, undefined, t200523, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200521, NM(559), SITE(126547), t200522, uint32_t(1)); }); })}; invoke(t200519, NM(747), SITE(126548), t200520, uint32_t(2)); }); });
(void)({ const Value t200525 = P15_84684; ({ const Value t200526[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t200527 = T6_84675; ({ const Value t200528[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t200527, NM(559), SITE(126549), t200528, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_84683)))}; invoke(t200525, NM(210), SITE(126550), t200526, uint32_t(3)); }); });
(void)({ const Value t200529 = P15_84684; ({ const Value t200530[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t200531 = T6_84675; ({ const Value t200532[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t200531, NM(559), SITE(126551), t200532, uint32_t(1)); }); })}; invoke(t200529, NM(476), SITE(126552), t200530, uint32_t(5)); }); });
(void)({ const Value t200533 = P15_84684; ({ const Value t200534[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t200535 = T6_84675; ({ const Value t200536[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t200535, NM(559), SITE(126553), t200536, uint32_t(1)); }); })}; invoke(t200533, NM(476), SITE(126554), t200534, uint32_t(5)); }); });
(void)({ const Value t200537 = P15_84684; ({ const Value t200538[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t200539[] = {K2_84673, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200539, uint32_t(3)); })}; invoke(t200537, NM(476), SITE(126555), t200538, uint32_t(5)); }); });
(void)({ const Value t200540 = P15_84684; ({ const Value t200541[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t200542[] = {K2_84673, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200542, uint32_t(3)); })}; invoke(t200540, NM(476), SITE(126556), t200541, uint32_t(5)); }); });
(void)({ const Value t200543 = P15_84684; ({ const Value t200544[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t200543, NM(210), SITE(126557), t200544, uint32_t(3)); }); });
(void)({ const Value t200545 = P15_84684; ({ const Value t200546[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t200547 = (num(get(K2_84673, NM(502), SITE(126558))) * 3.0); (t200547 + j_84681); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t200548 = T6_84675; ({ const Value t200549[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t200548, NM(559), SITE(126559), t200549, uint32_t(1)); }); }), Value(false)}; invoke(t200545, NM(562), SITE(126560), t200546, uint32_t(3)); }); });
(void)({ const Value t200550 = P15_84684; ({ const Value t200551[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t200552 = T6_84675; ({ const Value t200553[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t200552, NM(559), SITE(126561), t200553, uint32_t(1)); }); })}; invoke(t200550, NM(349), SITE(126562), t200551, uint32_t(4)); }); });
(void)({ const Value t200554 = P15_84684; ({ const Value t200555[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t200556 = T6_84675; ({ const Value t200557[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t200556, NM(559), SITE(126563), t200557, uint32_t(1)); }); }), Value(false)}; invoke(t200554, NM(349), SITE(126564), t200555, uint32_t(5)); }); });
if (less(get(L5_84679, NM(65), SITE(126565)), Value(0.01), 1)) {
(void)({ const Value t200558[] = {K2_84673, P15_84684, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_84681, 2.0)) ? G.WARM15_3165 : get(G.NEON3_3169, NM(97), SITE(126566))), Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t200558, uint32_t(6)); });
}
}
} }
{ double j_84685 = 0.0;
for (; (j_84685 < 3.0); (j_84685 = (j_84685 + 1.0))) {
{
double z_84686 = (num(get(i_84674, NM(493), SITE(126567))) - 45.0); Value P15_84687 = ({ const Value t200560[] = {K2_84673, ({ const Value t200561 = K2_84673; ({ const Value t200562[] = {Value(({ double t200565 = ({ double t200563 = (num(get(i_84674, NM(103), SITE(126568))) - 14.0); (t200563 + (j_84685 * 14.0)); }); (t200565 + (6.0 * std::sin(({ double t200564 = (num(get(K2_84673, NM(502), SITE(126569))) * 0.05); (t200564 + j_84685); })))); })), Value(z_84686)}; invoke(t200561, NM(592), SITE(126570), t200562, uint32_t(2)); }); }), ({ const Value t200566 = K2_84673; ({ const Value t200567[] = {Value(0.0), Value(z_84686)}; invoke(t200566, NM(593), SITE(126571), t200567, uint32_t(2)); }); }), Value(({ Value t200568 = get(K2_84673, NM(116), SITE(126572)); (num(t200568) / num(add(Value(z_84686), get(K2_84673, NM(587), SITE(126573))))); })), get(T6_84675, NM(49), SITE(126574))}; call(G.pen5_3174, undefined, t200560, uint32_t(5)); });
(void)({ const Value t200569 = P15_84687; ({ const Value t200570[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t200571 = T6_84675; ({ const Value t200572[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t200571, NM(559), SITE(126575), t200572, uint32_t(1)); }); })}; invoke(t200569, NM(747), SITE(126576), t200570, uint32_t(2)); }); });
}
} }
(void)({ css12_84678; undefined; });
return undefined;
}
// dogs 102484
Value w14026(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84936 = c[0]; Value q2_84937 = c[1]; Value T6_84938 = c[2]; 
const Value t201377 = T6_84938; needObject(t201377); Value r4_84939 = get(t201377, NM(61), SITE(127105)); Value m3_84940 = get(t201377, NM(302), SITE(127106)); double n3_84941 = (1.0 + double(i32((num(({ const Value t201378[] = {Value(1.0)}; call(r4_84939, undefined, t201378, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P15_84942 = ({ const Value t201379[] = {K2_84936, get(T6_84938, NM(7), SITE(127107)), get(T6_84938, NM(8), SITE(127108)), m3_84940, get(T6_84938, NM(190), SITE(127109))}; call(G.pen5_3174, undefined, t201379, uint32_t(5)); }); Value f3_84943 = get(T6_84938, NM(204), SITE(127110));
{ double j_84944 = 0.0;
for (; (j_84944 < n3_84941); (j_84944 = (j_84944 + 1.0))) {
{
double u_84945 = Jmod(double(i32(({ double t201382 = (num(({ const Value t201381[] = {Value(8.0)}; call(r4_84939, undefined, t201381, uint32_t(1)); })) * 3.0); (t201382 + j_84944); })) | i32(0.0)), 3.0); Value c0_84946 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_84945);
if (less(({ const Value t201383[] = {Value((3.0 + j_84944))}; call(r4_84939, undefined, t201383, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_84947 = (j_84944 * 1.6);
(void)({ const Value t201384 = P15_84942; ({ const Value t201385[] = {listed({listed({Value((a2_84947 - 0.5)), Value(0.02)}), listed({Value((a2_84947 - 0.5)), Value(0.34), Value((a2_84947 - 0.1)), Value(0.34)}), listed({Value((a2_84947 + 0.3)), Value(0.32), Value((a2_84947 + 0.38)), Value(0.02)})}), ({ const Value t201386[] = {c0_84946}; call(f3_84943, undefined, t201386, uint32_t(1)); })}; invoke(t201384, NM(747), SITE(127111), t201385, uint32_t(2)); }); });
(void)({ const Value t201387 = P15_84942; ({ const Value t201388[] = {listed({listed({Value((a2_84947 + 0.3)), Value(0.04)}), listed({Value((a2_84947 + 0.4)), Value(0.26), Value((a2_84947 + 0.6)), Value(0.16)}), listed({Value((a2_84947 + 0.74)), Value(0.06)}), listed({Value((a2_84947 + 0.6)), Value(0.0)})}), ({ const Value t201389[] = {c0_84946}; call(f3_84943, undefined, t201389, uint32_t(1)); })}; invoke(t201387, NM(747), SITE(127112), t201388, uint32_t(2)); }); });
(void)({ const Value t201390 = P15_84942; ({ const Value t201391[] = {listed({listed({listed({Value((a2_84947 - 0.48)), Value(0.06)}), listed({Value((a2_84947 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t201392 = (num(get(K2_84936, NM(502), SITE(127113))) * 2.0); (t201392 + j_84944); })))))})})}), ({ const Value t201393[] = {c0_84946}; call(f3_84943, undefined, t201393, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_84940))))}; invoke(t201390, NM(210), SITE(127114), t201391, uint32_t(3)); }); });
}
} else {
{
double w_84948 = ({ double t201395 = (num(get(K2_84936, NM(502), SITE(127115))) * 0.2); (t201395 + (num(({ const Value t201394[] = {Value(5.0)}; call(r4_84939, undefined, t201394, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t201396 = K2_84936; ({ const Value t201397[] = {TX(966), ({ Value t201398 = add(get(q2_84937, NM(103), SITE(127116)), Value((std::sin(w_84948) * 3.0))); add(t201398, Value((j_84944 * 1.4))); }), get(q2_84937, NM(493), SITE(127117)), made(SHAPE(481), {Value(((std::cos(w_84948) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_84936, NM(502), SITE(127118))) * 5.0)), element(listed({TX(13129), TX(13130), TX(13131)}), u_84945), Value((num(get(K2_84936, NM(502), SITE(127119))) * 5.0))})}; invoke(t201396, NM(1152), SITE(127120), t201397, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 107879
Value w14394(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87257 = c.fn->held_()[0]; const Value K2_87260 = c.fn->held_()[1];   
{ double e_87261 = 0.0;
for (; (e_87261 < 5.0); (e_87261 = (e_87261 + 1.0))) {
{
double x_87262 = ((-1.55) + (e_87261 * 0.7));
(void)f3047(S44_87257, x_87262, 0.04, 0.64, 0.16, undefined);
(void)({ double t207686 = (0.24 + (0.14 * num(({ const Value t207682 = S44_87257; ({ const Value t207683[] = {Value((20.0 + e_87261))}; invoke(t207682, NM(61), SITE(130953), t207683, uint32_t(1)); }); })))); Value t207687 = ({ Value t207685 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t207685, Jmod(double(i32(num(({ double t207684 = e_87261; add(Value(t207684), get(S44_87257, NM(495), SITE(130954))); }))) & i32(31.0)), 5.0)); }); f3045(S44_87257, x_87262, 0.18, 0.56, t207686, t207687, 5.0, (e_87261 * 7.0)); });
}
} }
(void)({ const Value t207688[] = {K2_87260, add(get(S44_87257, NM(477), SITE(130955)), Value(2.2)), add(get(S44_87257, NM(493), SITE(130956)), Value(0.2)), Value(double(i32(num(get(S44_87257, NM(495), SITE(130957)))) & i32(4095.0))), made(SHAPE(1579), {Value((-1.0)), TX(1320)})}; call(G.farmer_3227, undefined, t207688, uint32_t(5)); });
return undefined;
}
// function 107961
Value w14406(const Call& c) { (void)c;   const Value S44_87291 = c.fn->held_()[0];   
(void)f3049(S44_87291, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f3049(S44_87291, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// back2 108104
Value w14423(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87347 = c[0]; Value z_87348 = c[1]; 
if (!equal(z_87348, Value(95.0))) {
return undefined;
}
(void)({ const Value t207967[] = {K2_87347, Value(84.0), Value(6.4), Value(function(w14424, "", 3, {K2_87347}, 2))}; call(G.each2_3369, undefined, t207967, uint32_t(4)); });
return undefined;
}
// guardtower 110610
Value w14620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88382 = c[0]; Value q2_88383 = c[1]; Value T6_88384 = c[2]; 
const Value t210838 = T6_88384; needObject(t210838); Value r4_88385 = get(t210838, NM(61), SITE(132762)); Value m3_88386 = get(t210838, NM(302), SITE(132763)); Value P15_88387 = ({ const Value t210839[] = {K2_88382, T6_88384}; call(G.small6_3422, undefined, t210839, uint32_t(2)); }); Value f3_88388 = get(T6_88384, NM(204), SITE(132764)); Value a2_88389 = ({ Value t210841 = G.SHADE_3417; element(t210841, double(i32((num(({ const Value t210840[] = {Value(1.0)}; call(r4_88385, undefined, t210840, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_88390 = ({ Value t210843 = G.PASTEL_3414; element(t210843, double(i32((num(({ const Value t210842[] = {Value(2.0)}; call(r4_88385, undefined, t210842, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_88391 = (less(get(get(K2_88382, NM(207), SITE(132765)), NM(65), SITE(132766)), Value(0.4), 0) && less(get(get(K2_88382, NM(501), SITE(132767)), NM(489), SITE(132768)), Value(0.4), 0));
(void)({ const Value t210844 = T6_88384; ({ const Value t210845[] = {get(T6_88384, NM(7), SITE(132769)), get(T6_88384, NM(8), SITE(132770)), Value(2.4)}; invoke(t210844, NM(239), SITE(132771), t210845, uint32_t(3)); }); });
(void)({ const Value t210846 = P15_88387; ({ const Value t210847[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t210848[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_88388, undefined, t210848, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_88386))))}; invoke(t210846, NM(210), SITE(132772), t210847, uint32_t(3)); }); });
(void)({ const Value t210849 = P15_88387; ({ const Value t210850[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t210851[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_88388, undefined, t210851, uint32_t(1)); })}; invoke(t210849, NM(476), SITE(132773), t210850, uint32_t(5)); }); });
(void)({ const Value t210852 = P15_88387; ({ const Value t210853[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t210854[] = {b_88390}; call(f3_88388, undefined, t210854, uint32_t(1)); })}; invoke(t210852, NM(476), SITE(132774), t210853, uint32_t(5)); }); });
{ double e_88392 = 0.0;
for (; (e_88392 < 3.0); (e_88392 = (e_88392 + 1.0))) {
(void)({ const Value t210856 = P15_88387; ({ const Value t210857[] = {Value(((-1.3) + (e_88392 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t210858[] = {a2_88389}; call(f3_88388, undefined, t210858, uint32_t(1)); }), Value(false)}; invoke(t210856, NM(476), SITE(132775), t210857, uint32_t(6)); }); });
} }
(void)({ const Value t210859 = P15_88387; ({ const Value t210860[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t210861 = K2_88382; ({ const Value t210862[] = {({ const Value t210863 = K2_88382; ({ const Value t210864[] = {({ const Value t210865 = get(K2_88382, NM(207), SITE(132776)); ({ const Value t210866[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t210865, NM(193), SITE(132777), t210866, uint32_t(1)); }); }), get(get(K2_88382, NM(207), SITE(132778)), NM(104), SITE(132779)), Value(0.3)}; invoke(t210863, NM(556), SITE(132780), t210864, uint32_t(3)); }); })}; invoke(t210861, NM(555), SITE(132781), t210862, uint32_t(1)); }); }), Value(true)}; invoke(t210859, NM(476), SITE(132782), t210860, uint32_t(6)); }); });
if (less(({ const Value t210867[] = {Value(3.0)}; call(r4_88385, undefined, t210867, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t210868 = P15_88387; ({ const Value t210869[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t210870[] = {a2_88389}; call(f3_88388, undefined, t210870, uint32_t(1)); })}; invoke(t210868, NM(562), SITE(132783), t210869, uint32_t(2)); }); });
 } else { (void)({ const Value t210871 = P15_88387; ({ const Value t210872[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t210873[] = {a2_88389}; call(f3_88388, undefined, t210873, uint32_t(1)); })}; invoke(t210871, NM(562), SITE(132784), t210872, uint32_t(2)); }); });
 }
(void)({ const Value t210874 = P15_88387; ({ const Value t210875[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T6_88384, NM(190), SITE(132785))}; invoke(t210874, NM(210), SITE(132786), t210875, uint32_t(2)); }); });
(void)({ const Value t210876 = P15_88387; ({ const Value t210877[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K2_88382, NM(502), SITE(132787))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t210878[] = {(less(({ const Value t210879[] = {Value(4.0)}; call(r4_88385, undefined, t210879, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_88388, undefined, t210878, uint32_t(1)); }), Value(false)}; invoke(t210876, NM(562), SITE(132788), t210877, uint32_t(3)); }); });
if (day_2_88391) {
{
const Value t210884 = listOf(listed({({ const Value t210880 = P15_88387; ({ const Value t210881[] = {Value(1.7)}; invoke(t210880, NM(477), SITE(132789), t210881, uint32_t(1)); }); }), ({ const Value t210882 = P15_88387; ({ const Value t210883[] = {Value(1.8)}; invoke(t210882, NM(560), SITE(132790), t210883, uint32_t(1)); }); })})); Value x_88393 = element(t210884, 0.0); Value y_88394 = element(t210884, 1.0);
(void)({ x_88393; undefined; });
(void)({ y_88394; undefined; });
(void)({ const Value t210885 = P15_88387; ({ const Value t210886[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t210887[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_88388, undefined, t210887, uint32_t(1)); }), Value(false)}; invoke(t210885, NM(476), SITE(132791), t210886, uint32_t(6)); }); });
(void)({ const Value t210888 = P15_88387; ({ const Value t210889[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t210890[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_88388, undefined, t210890, uint32_t(1)); }), Value(false)}; invoke(t210888, NM(349), SITE(132792), t210889, uint32_t(5)); }); });
}
}
(void)({ const Value t210891 = P15_88387; ({ const Value t210892[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t210893[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_88388, undefined, t210893, uint32_t(1)); })}; invoke(t210891, NM(562), SITE(132793), t210892, uint32_t(2)); }); });
return undefined;
}
// function 110651
Value w14624(const Call& c) { (void)c;     Value __88419 = c[0]; Value e_88420 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_88420) * 0.175))), Value((1.6 - (num(e_88420) * 0.025)))}), listed({Value(((-0.7) + (num(e_88420) * 0.175))), Value((2.5 - (num(e_88420) * 0.025)))})});
}
// surfers 110681
Value w14627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88442 = c[0]; Value q2_88443 = c[1]; Value T6_88444 = c[2]; 
const Value t210998 = K2_88442; needObject(t210998); Value c2_88445 = get(t210998, NM(186), SITE(132851)); Value css12_88446 = get(t210998, NM(555), SITE(132852)); Value L5_88447 = get(t210998, NM(207), SITE(132853));
{ double j_88448 = 0.0;
for (; (j_88448 < 4.0); (j_88448 = (j_88448 + 1.0))) {
{
double z_88449 = ({ Value t211000 = get(q2_88443, NM(493), SITE(132854)); (num(t211000) * (1.0 + (0.09 * j_88448))); }); double m3_88450 = ({ Value t211001 = get(K2_88442, NM(116), SITE(132855)); (num(t211001) / num(add(Value(z_88449), get(K2_88442, NM(587), SITE(132856))))); }); double t_88451 = Jmod(num(({ double t211004 = (num(get(K2_88442, NM(502), SITE(132857))) * 0.06); add(Value(t211004), ({ const Value t211002 = T6_88444; ({ const Value t211003[] = {Value(j_88448)}; invoke(t211002, NM(61), SITE(132858), t211003, uint32_t(1)); }); })); })), 1.0); bool go4_88452 = (t_88451 > 0.6); double u_88453 = ((t_88451 - 0.6) / 0.4); double X_88454 = (({ double t211005 = (num(get(q2_88443, NM(103), SITE(132859))) - 12.0); (t211005 + (j_88448 * 7.0)); }) + (go4_88452 ? (u_88453 * 26.0) : 0.0)); Value x_88455 = ({ const Value t211006 = K2_88442; ({ const Value t211007[] = {Value(X_88454), Value(z_88449)}; invoke(t211006, NM(592), SITE(132860), t211007, uint32_t(2)); }); }); double y_88456 = ({ Value t211011 = ({ const Value t211008 = K2_88442; ({ const Value t211009[] = {Value(0.0), Value(z_88449)}; invoke(t211008, NM(593), SITE(132861), t211009, uint32_t(2)); }); }); (num(t211011) - (go4_88452 ? ((0.5 * std::sin((M_PI * u_88453))) * m3_88450) : ((0.1 * m3_88450) * std::sin(num(({ Value t211010 = get(K2_88442, NM(502), SITE(132862)); add(t211010, Value(j_88448)); })))))); }); Value P15_88457 = ({ const Value t211012[] = {K2_88442, x_88455, Value(y_88456), Value(m3_88450), get(T6_88444, NM(190), SITE(132863))}; call(G.pen5_3174, undefined, t211012, uint32_t(5)); });
if (go4_88452) {
{
double a2_88459 = std::sin((M_PI * Jmin(1.0, (u_88453 * 1.1))));
(void)({ const Value t211013 = P15_88457; ({ const Value t211014[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_88459)), Value(1.4), Value((1.1 * a2_88459))}), listed({Value(5.0), Value((0.9 * a2_88459)), Value(9.0), Value((-0.1))})}), ({ const Value t211015[] = {({ const Value t211016 = K2_88442; ({ const Value t211017[] = {({ const Value t211018 = K2_88442; ({ const Value t211019[] = {get(L5_88447, NM(579), SITE(132864)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L5_88447, NM(576), SITE(132865)))))}; invoke(t211018, NM(556), SITE(132866), t211019, uint32_t(3)); }); }), G.WHITE17_3410, Value((0.3 * num(get(L5_88447, NM(576), SITE(132867)))))}; invoke(t211016, NM(556), SITE(132868), t211017, uint32_t(3)); }); }), Value((0.8 * a2_88459))}; call(css12_88446, undefined, t211015, uint32_t(2)); }), Value(false)}; invoke(t211013, NM(747), SITE(132869), t211014, uint32_t(3)); }); });
(void)({ const Value t211020 = P15_88457; ({ const Value t211021[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_88459))}), listed({Value(2.0), Value((0.7 * a2_88459))})})}), ({ const Value t211022[] = {G.WHITE17_3410, Value(((0.7 * a2_88459) * (0.3 + (0.7 * num(get(L5_88447, NM(576), SITE(132870)))))))}; call(css12_88446, undefined, t211022, uint32_t(2)); }), Value(1.6)}; invoke(t211020, NM(210), SITE(132871), t211021, uint32_t(3)); }); });
}
}
(void)({ const Value t211023 = P15_88457; ({ const Value t211024[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_88452 ? 0.32 : 0.16))})})}), ({ const Value t211025 = T6_88444; ({ const Value t211026[] = {({ Value t211027 = G.SHADE_3417; element(t211027, Jmod(j_88448, 6.0)); })}; invoke(t211025, NM(204), SITE(132872), t211026, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_88450)))}; invoke(t211023, NM(210), SITE(132873), t211024, uint32_t(3)); }); });
Value skin4_88458 = ({ const Value t211028 = T6_88444; ({ const Value t211029[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t211028, NM(204), SITE(132874), t211029, uint32_t(1)); }); });
if ((go4_88452 && (u_88453 < 0.94))) {
{
(void)({ const Value t211030 = P15_88457; ({ const Value t211031[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin4_88458, Value(Jmax(1.2, (0.16 * m3_88450)))}; invoke(t211030, NM(210), SITE(132875), t211031, uint32_t(3)); }); });
(void)({ const Value t211032 = P15_88457; ({ const Value t211033[] = {Value(0.1), Value(1.55), Value(0.15), skin4_88458, Value(false)}; invoke(t211032, NM(349), SITE(132876), t211033, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t211034 = P15_88457; ({ const Value t211035[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t211036 = T6_88444; ({ const Value t211037[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t211036, NM(204), SITE(132877), t211037, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_88450)))}; invoke(t211034, NM(210), SITE(132878), t211035, uint32_t(3)); }); });
(void)({ const Value t211038 = P15_88457; ({ const Value t211039[] = {Value(0.03), Value(0.95), Value(0.15), skin4_88458, Value(false)}; invoke(t211038, NM(349), SITE(132879), t211039, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 112336
Value w14743(const Call& c) { (void)c;   const double W9_89165 = num(c.fn->held_()[0]);  Value __89170 = c[0]; Value e_89171 = c[1]; 
double x_89172 = (((-W9_89165) + 8.0) + ((num(e_89171) * ((W9_89165 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_89172), Value(2.0)}), listed({Value((x_89172 * 1.02)), Value((26.0 - (Jpow((x_89172 / W9_89165), 2.0) * 7.0)))})});
}
// function 113099
Value w14815(const Call& c) { (void)c;   const Value K2_89691 = c.fn->held_()[0]; const Value i_89692 = c.fn->held_()[1];  Value X_89708 = c[0]; 
return ({ const Value t214735 = get(K2_89691, NM(104), SITE(135036)); ({ const Value t214736[] = {X_89708, Value((num(get(i_89692, NM(493), SITE(135037))) - 1.0))}; invoke(t214735, NM(81), SITE(135038), t214736, uint32_t(2)); }); });
}
// frisbee 116411
Value w15147(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91173 = c[0]; 
if ((!truthy(get(E2_91173, NM(576), SITE(136909))) || less(get(E2_91173, NM(1132), SITE(136910)), Value(0.3), 0))) {
return undefined;
}
double T6_91174 = 3.4; Value b_91175 = ({ const Value t218099[] = {({ Value t218102 = get(E2_91173, NM(174), SITE(136911)); add(t218102, Value((4.0 * num(({ const Value t218100 = E2_91173; ({ const Value t218101[] = {Value(5.0)}; invoke(t218100, NM(61), SITE(136912), t218101, uint32_t(1)); }); }))))); }), Value(T6_91174)}; call(G.flight2_3666, undefined, t218099, uint32_t(2)); }); double l_91176 = double(i32(num(get(b_91175, NM(126), SITE(136913)))) & i32(1.0)); Value u_91177 = (truthy(l_91176) ? Value((1.0 - num(get(b_91175, NM(125), SITE(136914))))) : get(b_91175, NM(125), SITE(136915)));
(void)({ const Value t218103 = E2_91173; ({ const Value t218104[] = {Value(1.0), Value((-4.0)), made(SHAPE(2146), {(truthy(l_91176) ? TX(286) : TX(1390)), Value(1.0), Value(0.0)})}; invoke(t218103, NM(425), SITE(136916), t218104, uint32_t(3)); }); });
(void)({ const Value t218105 = E2_91173; ({ const Value t218106[] = {Value(2.0), Value(4.0), made(SHAPE(2146), {(truthy(l_91176) ? TX(1390) : TX(286)), Value((-1.0)), Value(0.0)})}; invoke(t218105, NM(425), SITE(136917), t218106, uint32_t(3)); }); });
Value x_91178 = ({ const Value t218107 = get(E2_91173, NM(876), SITE(136918)); ({ const Value t218108[] = {({ const Value t218109[] = {Value((-3.6)), Value(3.6), u_91177}; call(G.mix3_265, undefined, t218109, uint32_t(3)); })}; invoke(t218107, NM(477), SITE(136919), t218108, uint32_t(1)); }); }); Value y_91179 = ({ const Value t218110 = get(E2_91173, NM(876), SITE(136920)); ({ const Value t218111[] = {Value((1.3 + (num(get(b_91175, NM(140), SITE(136921))) * 0.34)))}; invoke(t218110, NM(560), SITE(136922), t218111, uint32_t(1)); }); }); Value c2_91180 = get(get(E2_91173, NM(1195), SITE(136923)), NM(186), SITE(136924));
(void)({ const Value t218112 = c2_91180; invoke(t218112, NM(119), SITE(136925), nullptr, uint32_t(0)); });
(void)({ const Value t218113 = c2_91180; ({ const Value t218114[] = {x_91178, y_91179, Value((0.2 * num(get(E2_91173, NM(302), SITE(136926))))), Value((0.06 * num(get(E2_91173, NM(302), SITE(136927))))), Value(0.12), Value(0.0), Value(G.TAU48_3642)}; invoke(t218113, NM(324), SITE(136928), t218114, uint32_t(7)); }); });
(void)({ const Value t218117 = ({ const Value t218115 = E2_91173; ({ const Value t218116[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t218115, NM(178), SITE(136929), t218116, uint32_t(1)); }); }); set(c2_91180, NM(27), t218117, SITE(136930)); t218117; });
(void)({ const Value t218118 = c2_91180; invoke(t218118, NM(204), SITE(136931), nullptr, uint32_t(0)); });
return undefined;
}
// guide 116579
Value w15164(const Call& c) { (void)c;     Value E2_91252 = c[0]; 
if (less(get(E2_91252, NM(1132), SITE(137077)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t218317 = E2_91252; ({ const Value t218318[] = {Value(1.0), Value((-2.0)), made(SHAPE(2170), {TX(925), Value(1.0), TX(1777), Value(4.0), TX(12896), Value(0.0)})}; invoke(t218317, NM(425), SITE(137078), t218318, uint32_t(3)); }); });
{ double k_91253 = 0.0;
for (; (k_91253 < 5.0); (k_91253 = (k_91253 + 1.0))) {
(void)({ const Value t218320 = E2_91252; ({ const Value t218321[] = {Value((2.0 + k_91253)), Value(((-0.4) + (k_91253 * 0.8))), ({ Obj* t218322 = object(3); t218322->put(NM(361), ({ Value t218324 = listed({TX(500), TX(1071), TX(499), TX(497), TX(286)}); element(t218324, Jmod((({ double t218323 = k_91253; (t218323 + Jmod(num(get(E2_91252, NM(495), SITE(137079))), 5.0)); }) + 5.0), 5.0)); })); t218322->put(NM(370), Value((truthy(double(i32(k_91253) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t218322, ((k_91253 == 2.0) ? made(SHAPE(594), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t218322}; })}; invoke(t218320, NM(425), SITE(137080), t218321, uint32_t(3)); }); });
} }
return undefined;
}
// height 117464
Value w15222(const Call& c) { (void)c;      
return Value(0.0);
}
// function 118988
Value w15272(const Call& c) { (void)c;     Value p_91561 = c[0]; 
return ({ const Value t218894 = p_91561; ({ const Value t218895[] = {Value(0.0), Value(4.0)}; invoke(t218894, NM(74), SITE(137446), t218895, uint32_t(2)); }); });
}
// turn2 120494
Value w15373(const Call& c) { (void)c;     Value t_92143 = c[0]; Value v_92144 = c[1]; Value half6_92145 = c[2]; 
double T6_92146 = ((2.0 * num(half6_92145)) / num(v_92144)); double q2_92147 = Jmod((Jmod((num(t_92143) / T6_92146), 2.0) + 2.0), 2.0);
return ((q2_92147 < 1.0) ? listed({Value((((q2_92147 * 2.0) - 1.0) * num(half6_92145))), Value(1.0)}) : listed({Value(((3.0 - (q2_92147 * 2.0)) * num(half6_92145))), Value((-1.0))}));
}
// veil2 120686
Value w15382(const Call& c) { (void)c;     Value K2_92171 = c[0]; 
(void)f3593(K2_92171);
(void)f3669(K2_92171);
return undefined;
}
// footprints 121218
Value w15425(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92456 = c[0]; Value q2_92457 = c[1]; Value T6_92458 = c[2]; 
const Value t221348 = K2_92456; needObject(t221348); Value c2_92459 = get(t221348, NM(186), SITE(138880)); Value ink2_92460 = ({ const Value t221349 = K2_92456; ({ const Value t221350[] = {G.BLACK20_3829, Value((0.34 + (0.2 * num(get(get(K2_92456, NM(207), SITE(138881)), NM(576), SITE(138882))))))}; invoke(t221349, NM(555), SITE(138883), t221350, uint32_t(2)); }); }); Value rim4_92461 = ({ const Value t221351 = K2_92456; ({ const Value t221352[] = {G.WHITE24_3828, Value((0.1 + (0.1 * num(get(get(K2_92456, NM(207), SITE(138884)), NM(576), SITE(138885))))))}; invoke(t221351, NM(555), SITE(138886), t221352, uint32_t(2)); }); });
{ double e_92462 = 0.0;
for (; (e_92462 < 17.0); (e_92462 = (e_92462 + 1.0))) {
{
double X_92463 = ({ double t221355 = ({ double t221354 = (num(get(q2_92457, NM(103), SITE(138887))) - 8.0); (t221354 + (e_92462 * 1.12)); }); (t221355 + (truthy(double(i32(e_92462) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_92464 = ({ Value t221357 = ({ Value t221356 = get(q2_92457, NM(493), SITE(138888)); add(t221356, Value((truthy(double(i32(e_92462) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t221357, Value((0.12 * std::sin((e_92462 * 0.7))))); }); Value y_92465 = ({ const Value t221358 = K2_92456; ({ const Value t221359[] = {({ const Value t221360 = get(K2_92456, NM(500), SITE(138889)); ({ const Value t221361[] = {Value(X_92463)}; invoke(t221360, NM(42), SITE(138890), t221361, uint32_t(1)); }); }), z_92464}; invoke(t221358, NM(593), SITE(138891), t221359, uint32_t(2)); }); }); double m3_92466 = ({ Value t221362 = get(K2_92456, NM(116), SITE(138892)); (num(t221362) / num(add(z_92464, get(K2_92456, NM(587), SITE(138893))))); }); Value x_92467 = ({ const Value t221363 = K2_92456; ({ const Value t221364[] = {Value(X_92463), z_92464}; invoke(t221363, NM(592), SITE(138894), t221364, uint32_t(2)); }); }); double L5_92468 = (0.36 * m3_92466); double h4_92469 = Jmax(1.0, ((0.15 * m3_92466) * 0.42));
(void)({ const Value t221365 = rim4_92461; set(c2_92459, NM(27), t221365, SITE(138895)); t221365; });
(void)({ const Value t221366 = c2_92459; invoke(t221366, NM(119), SITE(138896), nullptr, uint32_t(0)); });
(void)({ const Value t221367 = c2_92459; ({ const Value t221368[] = {x_92467, add(y_92465, Value((h4_92469 * 0.28))), Value((L5_92468 * 0.54)), Value((h4_92469 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221367, NM(324), SITE(138897), t221368, uint32_t(7)); }); });
(void)({ const Value t221369 = c2_92459; invoke(t221369, NM(204), SITE(138898), nullptr, uint32_t(0)); });
(void)({ const Value t221370 = ink2_92460; set(c2_92459, NM(27), t221370, SITE(138899)); t221370; });
(void)({ const Value t221371 = c2_92459; invoke(t221371, NM(119), SITE(138900), nullptr, uint32_t(0)); });
(void)({ const Value t221372 = c2_92459; ({ const Value t221373[] = {add(x_92467, Value((L5_92468 * 0.14))), y_92465, Value((L5_92468 * 0.36)), Value((h4_92469 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221372, NM(324), SITE(138901), t221373, uint32_t(7)); }); });
(void)({ const Value t221374 = c2_92459; invoke(t221374, NM(204), SITE(138902), nullptr, uint32_t(0)); });
(void)({ const Value t221375 = c2_92459; invoke(t221375, NM(119), SITE(138903), nullptr, uint32_t(0)); });
(void)({ const Value t221376 = c2_92459; ({ const Value t221377[] = {Value((num(x_92467) - (L5_92468 * 0.32))), y_92465, Value((L5_92468 * 0.18)), Value((h4_92469 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221376, NM(324), SITE(138904), t221377, uint32_t(7)); }); });
(void)({ const Value t221378 = c2_92459; invoke(t221378, NM(204), SITE(138905), nullptr, uint32_t(0)); });
if ((L5_92468 > 13.0)) {
{
(void)({ const Value t221379 = rim4_92461; set(c2_92459, NM(289), t221379, SITE(138906)); t221379; });
(void)({ const double t221380 = Jmax(0.6, (L5_92468 * 0.03)); set(c2_92459, NM(290), Value(t221380), SITE(138907)); t221380; });
(void)({ const Value t221381 = c2_92459; invoke(t221381, NM(119), SITE(138908), nullptr, uint32_t(0)); });
{ double r4_92470 = (-1.0);
for (; (r4_92470 < 4.0); (r4_92470 = (r4_92470 + 1.0))) {
{
Value u_92471 = add(x_92467, Value((L5_92468 * (0.02 + (r4_92470 * 0.1)))));
(void)({ const Value t221383 = c2_92459; ({ const Value t221384[] = {u_92471, Value((num(y_92465) - (h4_92469 * 0.34)))}; invoke(t221383, NM(326), SITE(138909), t221384, uint32_t(2)); }); });
(void)({ const Value t221385 = c2_92459; ({ const Value t221386[] = {u_92471, add(y_92465, Value((h4_92469 * 0.34)))}; invoke(t221385, NM(276), SITE(138910), t221386, uint32_t(2)); }); });
}
} }
(void)({ const Value t221387 = c2_92459; invoke(t221387, NM(291), SITE(138911), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t221388 = q2_92457; ({ const Value t221389[] = {Value(1.0)}; invoke(t221388, NM(61), SITE(138912), t221389, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t221390[] = {K2_92456, add(get(q2_92457, NM(103), SITE(138913)), Value(12.0)), get(q2_92457, NM(493), SITE(138914)), made(SHAPE(1579), {Value(1.0), (less(({ const Value t221391 = q2_92457; ({ const Value t221392[] = {Value(2.0)}; invoke(t221391, NM(61), SITE(138915), t221392, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1413) : ({ 0.0; undefined; }))})}; call(G.who_3848, undefined, t221390, uint32_t(4)); });
}
(void)({ T6_92458; undefined; });
return undefined;
}
// mare 121468
Value w15445(const Call& c) { Globals& G = *now_; (void)c;     Value X_92561 = c[0]; Value z_92562 = c[1]; Value base11_92563 = c[2]; Value k_92564 = c[3]; Value sd_92565 = c[4]; 
Value n3_92566 = ({ const Value t221620[] = {sd_92565, k_92564, X_92561, Value(((num(z_92562) * 0.42) + 230.0)), Value(((num(z_92562) * 0.15) + 70.0)), Value(((num(z_92562) * 0.05) + 22.0))}; call(G.N34_3867, undefined, t221620, uint32_t(6)); }); double low9_92567 = (9.5 * num(({ const Value t221621[] = {z_92562, Value(64.0), Value(190.0)}; call(G.ease_267, undefined, t221621, uint32_t(3)); })));
return Value(({ double t221629 = ({ double t221623 = ({ double t221622 = ((num(base11_92563) - 0.4) - low9_92567); (t221622 + (Jmin(3.5, (num(z_92562) * 0.012)) * num(n3_92566))); }); (t221623 + (less(z_92562, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_92566, Value(0.1)))) * num(z_92562)) * 0.012) : 0.0)); }); (t221629 + (less(z_92562, Value(5000.0), 1) ? ({ double t221628 = (620.0 * num(({ const Value t221624[] = {({ const Value t221625[] = {({ Value t221627 = ({ const Value t221626[] = {sd_92565, add(k_92564, Value(300.0)), Value((num(X_92561) / (num(z_92562) * 0.3)))}; call(G.noise_269, undefined, t221626, uint32_t(3)); }); add(t221627, Value((0.4 * num(n3_92566)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_267, undefined, t221625, uint32_t(3)); })}; call(G.S18_3868, undefined, t221624, uint32_t(1)); }))); (t221628 * (less(z_92562, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// species 121621
Value w15454(const Call& c) { (void)c;     Value r4_92607 = c[0]; 
return (less(r4_92607, Value(0.8), 0) ? listed({TX(13656), Value(0.7), Value(3.4)}) : listed({TX(13657), Value(0.5), Value(1.6)}));
}
// signOn 122644
Value w15552(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93104 = c[0]; 
Value t_93105 = ({ const Value t222562[] = {K2_93104}; call(G.hourOf_3893, undefined, t222562, uint32_t(1)); });
return Value(((less(t_93105, Value(5.0), 1) && less(t_93105, Value(15.5), 0)) ? 0.35 : ((less(t_93105, Value(2.0), 0) || less(t_93105, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// whole 122659
Value w15554(const Call& c) { Globals& G = *now_; (void)c;     Value n3_93108 = c[0]; Value f3_93109 = c[1]; Value K2_93110 = c[2]; Value P15_93111 = c[3]; Value a2_93112 = c[4]; Value w_93113 = c[5]; Value s2_93114 = c[6]; Value X_93115 = c[7]; Value o_93116 = restArgs(c, 8); 
return ({ const Value t222564[] = {K2_93110, glue({n3_93108, s2_93114, TX(115), Value(Jround(num(add(X_93115, a2_93112))))}), ({ const Value t222565 = P15_93111; ({ const Value t222566[] = {Value(0.0)}; invoke(t222565, NM(477), SITE(139473), t222566, uint32_t(1)); }); }), ({ const Value t222567 = P15_93111; ({ const Value t222568[] = {Value(0.0)}; invoke(t222567, NM(560), SITE(139474), t222568, uint32_t(1)); }); }), get(P15_93111, NM(302), SITE(139475)), listed({Value((num(a2_93112) - 5.0)), Value(90.0), add(add(a2_93112, w_93113), Value(5.0)), Value(2.0)}), Value(function(w15555, "", 2, {f3_93109, a2_93112, w_93113, s2_93114, X_93115, o_93116}, 2)), Value(function(w15556, "", 1, {P15_93111}, 2))}; call(G.kept8_2610, undefined, t222564, uint32_t(8)); });
}
// pierAt 123520
Value w15595(const Call& c) { (void)c;     Value list5_93301 = c[0]; Value i_93302 = c[1]; 
return Value(((Jmod(num(i_93302), 3.0) == 0.0) && !truthy(({ const Value t222798 = list5_93301; ({ const Value t222799[] = {Value(function(w15596, "", 1, {i_93302}, 2))}; invoke(t222798, NM(73), SITE(139584), t222799, uint32_t(1)); }); }))));
}
// waterfall 125133
Value w15659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93719 = c[0]; Value i_93720 = c[1]; Value T6_93721 = c[2]; 
Value P15_93722 = ({ const Value t223777[] = {K2_93719, T6_93721}; call(G.at10_4012, undefined, t223777, uint32_t(2)); }); const Value t223778 = K2_93719; needObject(t223778); Value c2_93723 = get(t223778, NM(186), SITE(140096)); Value L5_93724 = get(t223778, NM(207), SITE(140097)); Value q2_93725 = get(T6_93721, NM(559), SITE(140098)); double H7_93726 = (34.0 + (26.0 * num(({ const Value t223779 = T6_93721; ({ const Value t223780[] = {Value(1.0)}; invoke(t223779, NM(61), SITE(140099), t223780, uint32_t(1)); }); })))); double W9_93727 = (5.0 + (4.0 * num(({ const Value t223781 = T6_93721; ({ const Value t223782[] = {Value(2.0)}; invoke(t223781, NM(61), SITE(140100), t223782, uint32_t(1)); }); })))); Value white2_93728 = ({ const Value t223783 = K2_93719; ({ const Value t223784[] = {({ const Value t223785 = K2_93719; ({ const Value t223786[] = {get(i_93720, NM(493), SITE(140101)), ({ const Value t223787 = get(K2_93719, NM(207), SITE(140102)); ({ const Value t223788[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t223787, NM(193), SITE(140103), t223788, uint32_t(1)); }); })}; invoke(t223785, NM(372), SITE(140104), t223786, uint32_t(2)); }); }), Value(0.92)}; invoke(t223783, NM(555), SITE(140105), t223784, uint32_t(2)); }); });
Value edge7_93730 = listed({listed({Value((-78.0)), Value((-6.0))})});
{ double x_93733 = (-74.0);
for (; (x_93733 <= 76.0); (void)(x_93733 = (x_93733 + 3.0))) {
(void)({ const Value t223790 = edge7_93730; ({ const Value t223791[] = {listed({Value(x_93733), Value(Jmax((-5.0), (f15660(x_93733, H7_93726, i_93720) - 5.0)))})}; invoke(t223790, NM(2), SITE(140106), t223791, uint32_t(1)); }); });
} }
(void)({ const Value t223792 = edge7_93730; ({ const Value t223793[] = {listed({Value(80.0), Value((-6.0))})}; invoke(t223792, NM(2), SITE(140107), t223793, uint32_t(1)); }); });
(void)({ const Value t223794 = P15_93722; ({ const Value t223795[] = {edge7_93730, ({ const Value t223796[] = {listed({Value(52.0), Value(76.0), Value(46.0)})}; call(q2_93725, undefined, t223796, uint32_t(1)); })}; invoke(t223794, NM(562), SITE(140108), t223795, uint32_t(2)); }); });
{ double row9_93734 = 0.0;
for (; (row9_93734 < 4.0); (row9_93734 = (row9_93734 + 1.0))) {
{ double e_93735 = 0.0;
for (; (e_93735 < 30.0); (e_93735 = (e_93735 + 1.0))) {
{
double x_93736 = ({ double t223803 = ({ double t223802 = ((-72.0) + (e_93735 * 5.0)); (t223802 + (3.4 * (num(({ const Value t223799 = T6_93721; ({ const Value t223800[] = {Value(({ double t223801 = (60.0 + e_93735); (t223801 + (31.0 * row9_93734)); }))}; invoke(t223799, NM(61), SITE(140109), t223800, uint32_t(1)); }); })) - 0.5))); }); (t223803 + (double(i32(row9_93734) & i32(1.0)) * 2.5)); }); double y_93737 = ({ double t223804 = (f15660(x_93736, H7_93726, i_93720) - 4.0); (t223804 - (11.0 * row9_93734)); });
if (((y_93737 < (truthy(row9_93734) ? 2.0 : (-3.0))) || ((std::fabs(x_93736) < (17.0 - (4.0 * (1.0 - (row9_93734 / 3.0))))) && (y_93737 < (H7_93726 * 0.98))))) {
continue;
}
(void)({ const Value t223805[] = {K2_93719, P15_93722, Value(x_93736), Value((9.0 + (7.0 * num(({ const Value t223806 = T6_93721; ({ const Value t223807[] = {Value(({ double t223808 = (190.0 + e_93735); (t223808 + (31.0 * row9_93734)); }))}; invoke(t223806, NM(61), SITE(140110), t223807, uint32_t(1)); }); }))))), ((Jmod(({ double t223809 = (e_93735 * 7.0); (t223809 + (row9_93734 * 3.0)); }), 5.0) < 3.0) ? TX(2387) : TX(2388)), ({ const Value t223810[] = {({ Value t223812 = ({ Value t223811 = get(i_93720, NM(492), SITE(140111)); add(t223811, Value(e_93735)); }); add(t223812, Value(row9_93734)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223810, uint32_t(2)); }), null, Value(Jmax((-1.0), y_93737))}; call(G.grow2_3945, undefined, t223805, uint32_t(8)); });
}
} }
} }
(void)({ const Value t223813 = P15_93722; ({ const Value t223814[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_93726 * 0.22))}), listed({Value((-18.0)), Value((H7_93726 * 0.38))}), listed({Value((-14.0)), Value((H7_93726 * 0.56))}), listed({Value((-14.5)), Value((H7_93726 * 0.7))}), listed({Value((-10.0)), Value((H7_93726 * 0.84))}), listed({Value((-8.0)), Value((H7_93726 + 1.0))}), listed({Value((-3.0)), Value((H7_93726 + 3.4))}), listed({Value(5.0), Value((H7_93726 + 4.0))}), listed({Value(9.0), Value((H7_93726 * 0.97))}), listed({Value(13.0), Value((H7_93726 * 0.84))}), listed({Value(13.6), Value((H7_93726 * 0.68))}), listed({Value(17.0), Value((H7_93726 * 0.5))}), listed({Value(16.4), Value((H7_93726 * 0.3))}), listed({Value(21.0), Value((H7_93726 * 0.12))}), listed({Value(22.0), Value((-4.0))})}), ({ const Value t223815[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_93725, undefined, t223815, uint32_t(1)); })}; invoke(t223813, NM(562), SITE(140112), t223814, uint32_t(2)); }); });
(void)({ const Value t223816 = P15_93722; ({ const Value t223817[] = {listed({listed({Value((-18.0)), Value((H7_93726 * 0.38))}), listed({Value((-14.0)), Value((H7_93726 * 0.56))}), listed({Value((-14.5)), Value((H7_93726 * 0.7))}), listed({Value((-10.0)), Value((H7_93726 * 0.84))}), listed({Value((-9.0)), Value((H7_93726 * 0.6))}), listed({Value((-12.0)), Value((H7_93726 * 0.46))}), listed({Value((-11.0)), Value((H7_93726 * 0.3))})}), ({ const Value t223818[] = {listed({Value(114.0), Value(113.0), Value(103.0)})}; call(q2_93725, undefined, t223818, uint32_t(1)); }), Value(false)}; invoke(t223816, NM(562), SITE(140113), t223817, uint32_t(3)); }); });
(void)({ const Value t223819 = P15_93722; ({ const Value t223820[] = {listed({listed({Value(9.0), Value((H7_93726 * 0.97))}), listed({Value(13.0), Value((H7_93726 * 0.84))}), listed({Value(13.6), Value((H7_93726 * 0.68))}), listed({Value(9.5), Value((H7_93726 * 0.6))}), listed({Value(7.5), Value((H7_93726 * 0.8))})}), ({ const Value t223821[] = {listed({Value(112.0), Value(111.0), Value(101.0)})}; call(q2_93725, undefined, t223821, uint32_t(1)); }), Value(false)}; invoke(t223819, NM(562), SITE(140114), t223820, uint32_t(3)); }); });
(void)({ const Value t223822 = P15_93722; ({ const Value t223823[] = {listed({listed({Value(17.0), Value((H7_93726 * 0.5))}), listed({Value(16.4), Value((H7_93726 * 0.3))}), listed({Value(21.0), Value((H7_93726 * 0.12))}), listed({Value(22.0), Value((-4.0))}), listed({Value(11.0), Value((-4.0))}), listed({Value(13.0), Value((H7_93726 * 0.26))})}), ({ const Value t223824[] = {listed({Value(80.0), Value(82.0), Value(76.0)})}; call(q2_93725, undefined, t223824, uint32_t(1)); }), Value(false)}; invoke(t223822, NM(562), SITE(140115), t223823, uint32_t(3)); }); });
(void)({ const Value t223825 = P15_93722; ({ const Value t223826[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_93726 * 0.22))}), listed({Value((-12.0)), Value((H7_93726 * 0.14))}), listed({Value((-9.0)), Value((-4.0))})}), ({ const Value t223827[] = {listed({Value(82.0), Value(84.0), Value(78.0)})}; call(q2_93725, undefined, t223827, uint32_t(1)); }), Value(false)}; invoke(t223825, NM(562), SITE(140116), t223826, uint32_t(3)); }); });
(void)({ const Value t223828 = P15_93722; ({ const Value t223829[] = {listed({listed({listed({Value((-12.0)), Value((H7_93726 * 0.7))}), listed({Value((-9.0)), Value((H7_93726 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H7_93726 * 0.74))}), listed({Value(10.0), Value((H7_93726 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H7_93726 * 0.4))}), listed({Value((-12.0)), Value((H7_93726 * 0.2))})})}), ({ const Value t223830[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_93725, undefined, t223830, uint32_t(1)); }), Value(1.0)}; invoke(t223828, NM(210), SITE(140117), t223829, uint32_t(3)); }); });
(void)({ const Value t223831 = P15_93722; ({ const Value t223832[] = {listed({listed({Value(((-W9_93727) / 2.0)), Value(H7_93726)}), listed({Value((W9_93727 / 2.0)), Value(H7_93726)}), listed({Value((W9_93727 * 0.62)), Value((H7_93726 * 0.5))}), listed({Value((W9_93727 * 0.8)), Value(0.0)}), listed({Value(((-W9_93727) * 0.8)), Value(0.0)}), listed({Value(((-W9_93727) * 0.56)), Value((H7_93726 * 0.5))})}), white2_93728, Value(false)}; invoke(t223831, NM(562), SITE(140118), t223832, uint32_t(3)); }); });
Value l_93731 = Value(array());
{ double e_93738 = 0.0;
for (; (e_93738 < 16.0); (e_93738 = (e_93738 + 1.0))) {
{
Value u_93739 = ({ Value t223834 = get(K2_93719, NM(502), SITE(140119)); double t223835 = e_93738; f417(t223834, 0.5, t223835, Value(16.0), get(i_93720, NM(492), SITE(140120))); }); double x_93740 = (((num(({ const Value t223836 = T6_93721; ({ const Value t223837[] = {Value((20.0 + e_93738))}; invoke(t223836, NM(61), SITE(140121), t223837, uint32_t(1)); }); })) - 0.5) * W9_93727) * 1.1);
(void)({ const Value t223838 = l_93731; ({ const Value t223839[] = {listed({listed({Value(x_93740), Value((H7_93726 * (1.0 - num(u_93739))))}), listed({Value((x_93740 * 1.05)), Value(Jmax(0.0, ((H7_93726 * (1.0 - num(u_93739))) - 4.0)))})})}; invoke(t223838, NM(2), SITE(140122), t223839, uint32_t(1)); }); });
}
} }
(void)({ const Value t223840 = P15_93722; ({ const Value t223841[] = {l_93731, ({ const Value t223842 = K2_93719; ({ const Value t223843[] = {({ const Value t223844 = K2_93719; ({ const Value t223845[] = {get(i_93720, NM(493), SITE(140123)), ({ const Value t223846 = get(K2_93719, NM(207), SITE(140124)); ({ const Value t223847[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t223846, NM(193), SITE(140125), t223847, uint32_t(1)); }); })}; invoke(t223844, NM(372), SITE(140126), t223845, uint32_t(2)); }); }), Value(0.7)}; invoke(t223842, NM(555), SITE(140127), t223843, uint32_t(2)); }); }), Value(1.0)}; invoke(t223840, NM(210), SITE(140128), t223841, uint32_t(3)); }); });
(void)({ const Value t223848[] = {K2_93719, P15_93722, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_93720, NM(492), SITE(140129))}; call(G.steam_3953, undefined, t223848, uint32_t(8)); });
{ double e_93741 = 0.0;
for (; (e_93741 < 10.0); (e_93741 = (e_93741 + 1.0))) {
{
double x_93742 = ((e_93741 < 5.0) ? ((-26.0) + (e_93741 * 4.0)) : (10.0 + ((e_93741 - 5.0) * 4.0)));
(void)({ const Value t223850[] = {K2_93719, P15_93722, Value(x_93742), Value((8.0 + (6.0 * num(({ const Value t223851 = T6_93721; ({ const Value t223852[] = {Value((40.0 + e_93741))}; invoke(t223851, NM(61), SITE(140130), t223852, uint32_t(1)); }); }))))), (truthy(Jmod(e_93741, 3.0)) ? TX(2387) : TX(2477)), ({ const Value t223853[] = {({ Value t223854 = get(i_93720, NM(492), SITE(140131)); add(t223854, Value(e_93741)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223853, uint32_t(2)); }), null, Value((H7_93726 * (0.1 + (0.72 * ((e_93741 < 5.0) ? (e_93741 / 5.0) : (1.0 - ((e_93741 - 5.0) / 5.0)))))))}; call(G.grow2_3945, undefined, t223850, uint32_t(8)); });
}
} }
if (less(({ const Value t223855 = T6_93721; ({ const Value t223856[] = {Value(5.0)}; invoke(t223855, NM(61), SITE(140132), t223856, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t223857[] = {K2_93719, P15_93722, Value(((-W9_93727) - 6.0)), Value(4.0), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t223857, uint32_t(6)); });
}
}
return undefined;
}
// goldhall 125527
Value w15689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93998 = c[0]; Value i_93999 = c[1]; Value T6_94000 = c[2]; 
Value P15_94001 = ({ const Value t224711[] = {K2_93998, T6_94000}; call(G.at10_4012, undefined, t224711, uint32_t(2)); }); Value f3_94002 = ({ const Value t224712[] = {K2_93998}; call(G.near6_3171, undefined, t224712, uint32_t(1)); }); Value gold2_94003 = ({ const Value t224713[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_94002, undefined, t224713, uint32_t(1)); }); Value dk_94004 = ({ const Value t224714[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_94002, undefined, t224714, uint32_t(1)); }); Value top3_94005 = ({ const Value t224715[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_94002, undefined, t224715, uint32_t(1)); }); double w_94006 = 14.0;
(void)({ const Value t224716 = P15_94001; ({ const Value t224717[] = {({ const Value t224718 = global(NM(122), SITE(140575)); ({ const Value t224719[] = {made(SHAPE(6), {Value(28.0)}), Value(function(w15690, "", 2, {}, 2))}; invoke(t224718, NM(123), SITE(140576), t224719, uint32_t(2)); }); }), ({ const Value t224720 = K2_93998; ({ const Value t224721[] = {({ const Value t224722 = K2_93998; ({ const Value t224723[] = {get(get(K2_93998, NM(207), SITE(140577)), NM(579), SITE(140578)), ({ const Value t224724 = get(K2_93998, NM(207), SITE(140579)); ({ const Value t224725[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t224724, NM(193), SITE(140580), t224725, uint32_t(1)); }); }), Value(0.42)}; invoke(t224722, NM(556), SITE(140581), t224723, uint32_t(3)); }); })}; invoke(t224720, NM(555), SITE(140582), t224721, uint32_t(1)); }); }), Value(false)}; invoke(t224716, NM(562), SITE(140583), t224717, uint32_t(3)); }); });
(void)({ const Value t224726[] = {K2_93998, P15_94001, listed({listed({Value((-22.0)), Value(15.0), TX(2387)}), listed({Value((-16.0)), Value(13.0), TX(2388)}), listed({Value(14.0), Value(14.0), TX(2387)}), listed({Value(21.0), Value(11.0), TX(2477)}), listed({Value(26.0), Value(13.0), TX(2439)})}), get(i_93999, NM(492), SITE(140584))}; call(G.trees_4017, undefined, t224726, uint32_t(4)); });
(void)({ const Value t224727 = P15_94001; ({ const Value t224728[] = {Value((((-w_94006) / 2.0) - 0.7)), Value((-0.1)), Value((w_94006 + 1.4)), Value(0.5), ({ const Value t224729[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_94002, undefined, t224729, uint32_t(1)); })}; invoke(t224727, NM(476), SITE(140585), t224728, uint32_t(5)); }); });
(void)({ const Value t224730 = P15_94001; ({ const Value t224731[] = {Value(((-w_94006) / 2.0)), Value(0.4), Value(w_94006), Value(3.4), ({ const Value t224732[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_94002, undefined, t224732, uint32_t(1)); })}; invoke(t224730, NM(476), SITE(140586), t224731, uint32_t(5)); }); });
(void)({ const Value t224733 = P15_94001; ({ const Value t224734[] = {({ const Value t224735 = global(NM(122), SITE(140587)); ({ const Value t224736[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15691, "", 2, {Value(w_94006)}, 2))}; invoke(t224735, NM(123), SITE(140588), t224736, uint32_t(2)); }); }), ({ const Value t224737[] = {element(G.WOOD5_4001, 1.0)}; call(f3_94002, undefined, t224737, uint32_t(1)); }), Value(1.6)}; invoke(t224733, NM(210), SITE(140589), t224734, uint32_t(3)); }); });
(void)({ const Value t224738 = P15_94001; ({ const Value t224739[] = {Value((((-w_94006) / 2.0) - 1.2)), Value(3.8), Value((w_94006 + 2.4)), Value(0.3), gold2_94003, Value(false)}; invoke(t224738, NM(476), SITE(140590), t224739, uint32_t(6)); }); });
(void)({ const Value t224740 = P15_94001; ({ const Value t224741[] = {Value(((-w_94006) / 2.0)), Value(4.1), Value(w_94006), Value(3.0), gold2_94003}; invoke(t224740, NM(476), SITE(140591), t224741, uint32_t(5)); }); });
(void)({ const Value t224742 = P15_94001; ({ const Value t224743[] = {({ const Value t224744 = global(NM(122), SITE(140592)); ({ const Value t224745[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15692, "", 2, {Value(w_94006)}, 2))}; invoke(t224744, NM(123), SITE(140593), t224745, uint32_t(2)); }); }), dk_94004, Value(1.2)}; invoke(t224742, NM(210), SITE(140594), t224743, uint32_t(3)); }); });
(void)({ const Value t224746 = P15_94001; ({ const Value t224747[] = {listed({listed({listed({Value((((-w_94006) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_94006 / 2.0) + 1.2)), Value(4.9)})})}), dk_94004, Value(1.0)}; invoke(t224746, NM(210), SITE(140595), t224747, uint32_t(3)); }); });
(void)({ const Value t224748[] = {K2_93998, P15_94001, Value(0.0), Value(w_94006), Value(7.0), Value(1.7), top3_94005, made(SHAPE(629), {TX(607), Value(2.0), Value(0.6)})}; call(G.roof4_3913, undefined, t224748, uint32_t(8)); });
(void)({ const Value t224749 = P15_94001; ({ const Value t224750[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_94003}; invoke(t224749, NM(476), SITE(140596), t224750, uint32_t(5)); }); });
(void)({ const Value t224751 = P15_94001; ({ const Value t224752[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_94004, Value(1.0)}; invoke(t224751, NM(210), SITE(140597), t224752, uint32_t(3)); }); });
(void)({ const Value t224753[] = {K2_93998, P15_94001, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_94005, made(SHAPE(629), {TX(607), Value(1.7), Value(0.5)})}; call(G.roof4_3913, undefined, t224753, uint32_t(8)); });
(void)({ const Value t224754 = P15_94001; ({ const Value t224755[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_94003}; invoke(t224754, NM(562), SITE(140598), t224755, uint32_t(2)); }); });
(void)({ const Value t224756[] = {K2_93998, ({ const Value t224757[] = {K2_93998, ({ const Value t224758 = P15_94001; ({ const Value t224759[] = {Value(0.0)}; invoke(t224758, NM(477), SITE(140599), t224759, uint32_t(1)); }); }), ({ const Value t224760 = P15_94001; ({ const Value t224761[] = {Value((-0.4))}; invoke(t224760, NM(560), SITE(140600), t224761, uint32_t(1)); }); }), get(P15_94001, NM(302), SITE(140601)), get(T6_94000, NM(49), SITE(140602))}; call(G.pen6_3895, undefined, t224757, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_4034, undefined, t224756, uint32_t(5)); });
if (less(({ const Value t224762[] = {K2_93998}; call(G.eve3_3904, undefined, t224762, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224763[] = {K2_93998, P15_94001, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3909, undefined, t224763, uint32_t(8)); });
}
return undefined;
}
// uni 126054
Value w15734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94278 = c[0]; Value i_94279 = c[1]; Value j_94280 = c[2]; 
bool summer3_94281 = (less(get(get(K2_94278, NM(501), SITE(140924)), NM(490), SITE(140925)), Value(19.0), 1) || (less(({ const Value t225377[] = {K2_94278}; call(G.dayOf2_3892, undefined, t225377, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t225378[] = {K2_94278}; call(G.dayOf2_3892, undefined, t225378, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t225379 = object(5); copyInto(t225379, ({ const Value t225380 = K2_94278; ({ const Value t225381[] = {add(Value((num(i_94279) * 5.0)), j_94280)}; invoke(t225380, NM(631), SITE(140926), t225381, uint32_t(1)); }); })); t225379->put(NM(460), (summer3_94281 ? TX(2521) : TX(13731))); t225379->put(NM(258), TX(13731)); t225379->put(NM(84), (truthy(Jmod(num(j_94280), 2.0)) ? TX(511) : ({ 0.0; undefined; }))); t225379->put(NM(510), TX(13732)); Value{t225379}; });
}
// frogs 126383
Value w15772(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94512 = c[0]; Value q2_94513 = c[1]; Value T6_94514 = c[2]; 
const Value t226106 = K2_94512; needObject(t226106); Value c2_94515 = get(t226106, NM(186), SITE(141311)); Value L5_94516 = get(t226106, NM(207), SITE(141312));
{ double e_94517 = 0.0;
for (; (e_94517 < 5.0); (e_94517 = (e_94517 + 1.0))) {
{
Value u_94518 = ({ Value t226108 = get(K2_94512, NM(502), SITE(141313)); double t226109 = e_94517; f417(t226108, 0.35, t226109, Value(5.0), get(q2_94513, NM(495), SITE(141314))); }); Value m3_94519 = get(T6_94514, NM(302), SITE(141315)); const Value t226114 = listOf(({ const Value t226110 = T6_94514; ({ const Value t226111[] = {({ Value t226113 = get(q2_94513, NM(103), SITE(141316)); add(t226113, Value(((num(({ const Value t226112[] = {get(q2_94513, NM(495), SITE(141317)), Value(e_94517)}; call(G.hash_268, undefined, t226112, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t226110, NM(81), SITE(141318), t226111, uint32_t(1)); }); })); Value x_94520 = element(t226114, 0.0); Value y_94521 = element(t226114, 1.0);
(void)({ const Value t226119 = ({ const Value t226115 = K2_94512; ({ const Value t226116[] = {({ const Value t226117 = K2_94512; ({ const Value t226118[] = {get(L5_94516, NM(579), SITE(141319)), G.WHITE25_3884, Value(0.3)}; invoke(t226117, NM(556), SITE(141320), t226118, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_94518))))}; invoke(t226115, NM(555), SITE(141321), t226116, uint32_t(2)); }); }); set(c2_94515, NM(289), t226119, SITE(141322)); t226119; });
(void)({ const double t226120 = 0.8; set(c2_94515, NM(290), Value(t226120), SITE(141323)); t226120; });
(void)({ const Value t226121 = c2_94515; invoke(t226121, NM(119), SITE(141324), nullptr, uint32_t(0)); });
(void)({ const Value t226122 = c2_94515; ({ const Value t226123[] = {x_94520, y_94521, Value(((0.1 + (0.6 * num(u_94518))) * num(m3_94519))), Value(((0.02 + (0.09 * num(u_94518))) * num(m3_94519))), Value(0.0), Value(0.0), Value(G.TAU54_3883)}; invoke(t226122, NM(324), SITE(141325), t226123, uint32_t(7)); }); });
(void)({ const Value t226124 = c2_94515; invoke(t226124, NM(291), SITE(141326), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// species 127842
Value w15917(const Call& c) { (void)c;     Value r4_95304 = c[0]; 
return (less(r4_95304, Value(0.36), 0) ? listed({TX(2387), Value(10.0), Value(18.0)}) : (less(r4_95304, Value(0.56), 0) ? listed({TX(2576), Value(8.0), Value(13.0)}) : (less(r4_95304, Value(0.74), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : (less(r4_95304, Value(0.88), 0) ? listed({TX(2538), Value(3.0), Value(5.0)}) : listed({TX(2388), Value(6.0), Value(11.0)})))));
}
// species 127944
Value w15919(const Call& c) { (void)c;     Value r4_95306 = c[0]; 
return (less(r4_95306, Value(0.74), 0) ? listed({TX(2439), Value(5.0), Value(12.0)}) : (less(r4_95306, Value(0.88), 0) ? listed({TX(2445), Value(5.0), Value(9.0)}) : listed({TX(2388), Value(5.0), Value(9.0)})));
}
// leftHand 128593
Value w15968(const Call& c) { (void)c;     Value w_95526 = c[0]; 
return Value((equal(({ Value t228568; t228568 = ({ const Value t228569 = get(w_95526, NM(104), SITE(142719)); if (t228569.none()) goto L228567; get(t228569, NM(271), SITE(142720)); }); L228567: t228568; }), TX(13)) && !truthy(get(w_95526, NM(482), SITE(142721)))));
}
// one 128876
Value w16006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95698 = c[0]; 
Value c2_95699 = get(get(self, NM(552), SITE(142993)), NM(186), SITE(142994)); double z_95700 = 150.0; double n3_95701 = 8.0; double T6_95702 = ({ double t228863 = G.TREE_4154; (t228863 * num(get(q2_95698, NM(111), SITE(142995)))); }); double high4_95703 = 10.0; double k_95704 = 2.0; double m3_95705 = ((T6_95702 / k_95704) / high4_95703); Value hour_95706 = get(self, NM(488), SITE(142996));
(void)({ const double t228864 = 12.4; set(self, NM(488), Value(t228864), SITE(142997)); t228864; });
(void)({ const Value t228865 = c2_95699; ({ const Value t228866[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t228865, NM(118), SITE(142998), t228866, uint32_t(6)); }); });
(void)({ const Value t228867 = c2_95699; ({ const Value t228868[] = {Value(0.0), Value(0.0), Value(G.TREE_4154), Value(G.TREE_4154)}; invoke(t228867, NM(1927), SITE(142999), t228868, uint32_t(4)); }); });
(void)({ const Value t228869 = c2_95699; invoke(t228869, NM(35), SITE(143000), nullptr, uint32_t(0)); });
(void)({ const Value t228870 = Value(function(w16007, "", 0, {}, 2)); set(c2_95699, NM(121), t228870, SITE(143001)); t228870; });
{ Finally fin_228871([&] {
(void)eraseName(c2_95699, NM(121));
(void)({ const Value t228872 = c2_95699; invoke(t228872, NM(40), SITE(143002), nullptr, uint32_t(0)); });
(void)({ const Value t228873 = hour_95706; set(self, NM(488), t228873, SITE(143003)); t228873; });
});
try {
(void)({ const Value t228875 = self; ({ const Value t228876[] = {c2_95699, Value(1200.0), Value(100000.0), made(SHAPE(2241), {({ const Value t228877 = get(self, NM(81), SITE(143004)); !t228877.none() ? t228877 : Value(0.0); }), Value(((m3_95705 * z_95700) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w16008, "", 1, {c2_95699, Value(n3_95701), Value(z_95700), q2_95698, Value(high4_95703), Value(k_95704)}, 2))}; invoke(t228875, NM(2040), SITE(143005), t228876, uint32_t(5)); }); });
}
 catch (Thrown& t228874) { (void)t228874; Value e_95740 = t228874.v;
(void)({ const Value t228878 = global(NM(2498), SITE(143006)); ({ const Value t228879[] = {TX(691), get(q2_95698, NM(91), SITE(143007)), get(e_95740, NM(2817), SITE(143008))}; invoke(t228878, NM(32), SITE(143009), t228879, uint32_t(3)); }); });
} }
(void)({ const Value t228880 = get(self, NM(522), SITE(143010)); ({ const Value t228881[] = {get(self, NM(2852), SITE(143011)), get(c2_95699, NM(1618), SITE(143012)), Value(({ double t228882 = Jmod(num(get(q2_95698, NM(126), SITE(143013))), 8.0); (t228882 * G.TREE_4154); })), Value(({ double t228883 = double(i32(num(get(q2_95698, NM(126), SITE(143014)))) >> (u32(3.0) & 31)); (t228883 * G.TREE_4154); })), Value(false)}; invoke(t228880, NM(204), SITE(143015), t228881, uint32_t(5)); }); });
return undefined;
}
// lerp32 129892
Value w16058(const Call& c) { (void)c;     Value a2_95866 = c[0]; Value b_95867 = c[1]; Value t_95868 = c[2]; 
return listed({({ Value t229130 = element(a2_95866, 0.0); add(t229130, Value((({ Value t229129 = element(b_95867, 0.0); (num(t229129) - num(element(a2_95866, 0.0))); }) * num(t_95868)))); }), ({ Value t229132 = element(a2_95866, 1.0); add(t229132, Value((({ Value t229131 = element(b_95867, 1.0); (num(t229131) - num(element(a2_95866, 1.0))); }) * num(t_95868)))); }), ({ Value t229134 = element(a2_95866, 2.0); add(t229134, Value((({ Value t229133 = element(b_95867, 2.0); (num(t229133) - num(element(a2_95866, 2.0))); }) * num(t_95868)))); })});
}
// function 131345
Value w16149(const Call& c) { (void)c;   const Value k_96411 = c.fn->held_()[0];  Value v_96412 = c[0]; 
return Value((num(v_96412) * num(k_96411)));
}
// frost 131516
Value f16168(Value q2_96502, Value c2_96495) { 
return ({ const Value t230130 = c2_96495; ({ const Value t230131[] = {q2_96502}; invoke(t230130, NM(584), SITE(143756), t230131, uint32_t(1)); }); });
}
// rise 131557
double f16175(double e_96553) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_96553 / 74.0), 2.0))));
}
// constructor 131593
Value w16181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_96590 = c[0]; 
(void)({ const Value t230153 = ({ const Value t230152[] = {Value(9000.0)}; construct(Heap2_96590, t230152, uint32_t(1)); }); set(self, NM(207), t230153, SITE(143771)); t230153; });
return self;
}
// car 132751
Value w16238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96927 = c[0]; Value d_96928 = c[1]; Value c2_96929 = c[2]; Value t230516 = c[3]; if (t230516.undef()) t230516 = Value(0.0); Value kind3_96930 = t230516; 
(void)({ const Value t230517 = self; ({ const Value t230518[] = {X_96927, d_96928}; invoke(t230517, NM(81), SITE(144014), t230518, uint32_t(2)); }); });
Value D11_96931 = add(d_96928, Value(1.75)); double L5_96932 = 4.3; double y_96933 = 0.88; double h4_96934 = 1.42; double a2_96935 = (truthy(kind3_96930) ? 0.15 : 0.75); double b_96936 = (truthy(kind3_96930) ? 2.9 : 3.15);
(void)({ const Value t230519 = self; ({ const Value t230520[] = {X_96927, add(X_96927, Value(L5_96932)), d_96928, D11_96931, Value(0.3), Value(y_96933), c2_96929}; invoke(t230519, NM(476), SITE(144015), t230520, uint32_t(7)); }); });
(void)({ const Value t230521 = self; ({ const Value t230522[] = {listed({listed({add(X_96927, Value(a2_96935)), Value(y_96933), add(d_96928, Value(0.08))}), listed({add(X_96927, Value(b_96936)), Value(y_96933), add(d_96928, Value(0.08))}), listed({Value((num(add(X_96927, Value(b_96936))) - 0.75)), Value(h4_96934), add(d_96928, Value(0.2))}), listed({add(add(X_96927, Value(a2_96935)), Value(0.45)), Value(h4_96934), add(d_96928, Value(0.2))})}), get(G.C2_4379, NM(228), SITE(144016))}; invoke(t230521, NM(169), SITE(144017), t230522, uint32_t(2)); }); });
(void)({ const Value t230523 = self; ({ const Value t230524[] = {add(add(X_96927, Value(a2_96935)), Value(0.45)), Value((num(add(X_96927, Value(b_96936))) - 0.75)), add(d_96928, Value(0.2)), Value((num(D11_96931) - 0.2)), Value(h4_96934), Value(h4_96934), c2_96929}; invoke(t230523, NM(700), SITE(144018), t230524, uint32_t(7)); }); });
(void)({ const Value t230525 = self; ({ const Value t230526[] = {listed({listed({add(X_96927, Value(b_96936)), Value(y_96933), add(d_96928, Value(0.08))}), listed({add(X_96927, Value(b_96936)), Value(y_96933), Value((num(D11_96931) - 0.08))}), listed({Value((num(add(X_96927, Value(b_96936))) - 0.75)), Value(h4_96934), Value((num(D11_96931) - 0.2))}), listed({Value((num(add(X_96927, Value(b_96936))) - 0.75)), Value(h4_96934), add(d_96928, Value(0.2))})}), get(G.C2_4379, NM(228), SITE(144019))}; invoke(t230525, NM(169), SITE(144020), t230526, uint32_t(2)); }); });
(void)({ const Value t230527 = self; ({ const Value t230528[] = {listed({listed({add(X_96927, Value(a2_96935)), Value(y_96933), add(d_96928, Value(0.08))}), listed({add(X_96927, Value(a2_96935)), Value(y_96933), Value((num(D11_96931) - 0.08))}), listed({add(add(X_96927, Value(a2_96935)), Value(0.45)), Value(h4_96934), Value((num(D11_96931) - 0.2))}), listed({add(add(X_96927, Value(a2_96935)), Value(0.45)), Value(h4_96934), add(d_96928, Value(0.2))})}), get(G.C2_4379, NM(228), SITE(144021))}; invoke(t230527, NM(169), SITE(144022), t230528, uint32_t(2)); }); });
(void)({ const Value t230529 = self; ({ const Value t230530[] = {listed({add(X_96927, Value(0.85)), Value((num(add(X_96927, Value(L5_96932))) - 0.85))}), Value((num(d_96928) - 0.03)), Value(0.32)}; invoke(t230529, NM(1555), SITE(144023), t230530, uint32_t(3)); }); });
return undefined;
}
// function 134094
Value w16357(const Call& c) { (void)c;   const Value K2_97732 = c.fn->held_()[0]; const Value SHEET4_97740 = c.fn->held_()[1];  Value q2_97779 = c[0]; 
return ({ const Value t232759 = K2_97732; ({ const Value t232760[] = {q2_97779, Value(3.1), element(SHEET4_97740, 3.0)}; invoke(t232759, NM(1671), SITE(145075), t232760, uint32_t(3)); }); });
}
// coat2 134831
Value w16388(const Call& c) { Globals& G = *now_; (void)c;     Value w_97905 = c[0]; Value a2_97906 = c[1]; Value b_97907 = c[2]; 
if (truthy(get(w_97905, NM(482), SITE(145297)))) {
{
Value t2_97914 = ({ const Value t233160 = get(({ const Value t233159[] = {w_97905}; call(G.siteOf_4402, undefined, t233159, uint32_t(1)); }), NM(168), SITE(145298)); truthy(t233160) ? t233160 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t233161 = array(2); spread(t233161, t2_97914); t233161->push(Value(250.0)); const Value t233161r = call(G.four2_4411, undefined, t233161->a, uint32_t(t233161->n)); keep(t233161); t233161r; }), ({ Arr* t233162 = array(2); spread(t233162, t2_97914); t233162->push(Value(100.0)); const Value t233162r = call(G.four2_4411, undefined, t233162->a, uint32_t(t233162->n)); keep(t233162); t233162r; }), ({ const Value t233163[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four2_4411, undefined, t233163, uint32_t(4)); })});
}
}
Value A3_97908 = ({ const Value t233164[] = {w_97905}; call(G.ageOf_1840, undefined, t233164, uint32_t(1)); }); double m3_97909 = (num(add(a2_97906, b_97907)) / 2.0); Value k_97910 = ({ const Value t233165 = A3_97908; ({ const Value t233166[] = {Value(m3_97909)}; invoke(t233165, NM(256), SITE(145299), t233166, uint32_t(1)); }); }); Value t_97911 = (less(get(({ const Value t233169 = w_97905; ({ const Value t233170[] = {Value(m3_97909)}; invoke(t233169, NM(497), SITE(145301), t233170, uint32_t(1)); }); }), NM(763), SITE(145302)), Value(0.5), 1) ? ({ const Value t233167 = A3_97908; ({ const Value t233168[] = {Value(m3_97909), Value((-1.0))}; invoke(t233167, NM(256), SITE(145300), t233168, uint32_t(2)); }); }) : k_97910); Value s2_97912 = ({ const Value t233173 = ({ const Value t233171 = A3_97908; ({ const Value t233172[] = {a2_97906, b_97907}; invoke(t233171, NM(1409), SITE(145303), t233172, uint32_t(2)); }); }); ({ const Value t233174[] = {Value(function(w16389, "", 1, {}, 2))}; invoke(t233173, NM(208), SITE(145304), t233174, uint32_t(1)); }); }); Value f3_97913 = (truthy(s2_97912) ? get(s2_97912, NM(116), SITE(145305)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t233175 = array(2); spread(t233175, get(k_97910, NM(168), SITE(145306))); t233175->push(Value((250.0 * num(get(k_97910, NM(193), SITE(145307)))))); const Value t233175r = call(G.four2_4411, undefined, t233175->a, uint32_t(t233175->n)); keep(t233175); t233175r; }), ({ Arr* t233176 = array(2); spread(t233176, get(t_97911, NM(168), SITE(145308))); t233176->push(Value((160.0 * num(get(k_97910, NM(150), SITE(145309)))))); const Value t233176r = call(G.four2_4411, undefined, t233176->a, uint32_t(t233176->n)); keep(t233176); t233176r; }), ({ const Value t233177[] = {Value((128.0 * num(element(f3_97913, 0.0)))), Value((128.0 * num(element(f3_97913, 1.0)))), Value((128.0 * num(element(f3_97913, 2.0)))), Value((truthy(s2_97912) ? 200.0 : 0.0))}; call(G.four2_4411, undefined, t233177, uint32_t(4)); })});
}
// function 135231
Value w16409(const Call& c) { (void)c;   const Value y02_97997 = c.fn->held_()[0];   
return y02_97997;
}
// near 135882
Value w16464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98252 = c[0]; Value b_98253 = c[1]; 
Value w_98254 = get(self, NM(4), SITE(145759)); Value T6_98255 = construct(global(NM(306), SITE(145760)), nullptr, uint32_t(0));
for (Walk t233789(listed({a2_98252, b_98253})); t233789.next();) { Value s2_98259 = t233789.now();
{
Value t2_98260 = get(({ const Value t233790 = w_98254; ({ const Value t233791[] = {s2_98259}; invoke(t233790, NM(480), SITE(145761), t233791, uint32_t(1)); }); }), NM(176), SITE(145762));
if (truthy(({ const Value t233795 = ({ const Value t233793 = t2_98260; !truthy(t233793) ? t233793 : Value(({ Value t233792 = get(t2_98260, NM(101), SITE(145763)); less(t233792, Value((num(a2_98252) - 60.0)), 1); })); }); !truthy(t233795) ? t233795 : Value(({ Value t233794 = get(t2_98260, NM(103), SITE(145764)); less(t233794, add(b_98253, Value(60.0)), 0); })); }))) {
(void)({ const Value t233796 = T6_98255; ({ const Value t233797[] = {t2_98260}; invoke(t233796, NM(307), SITE(145765), t233797, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T6_98255, NM(111), SITE(145766)))) {
{
for (Walk t233798(({ const Value t233799 = w_98254; ({ const Value t233800[] = {Value((num(a2_98252) - 60.0)), add(b_98253, Value(60.0)), TX(61)}; invoke(t233799, NM(100), SITE(145767), t233800, uint32_t(3)); }); })); t233798.next();) { Value t2_98261 = t233798.now();
if ((({ Value t233801 = get(t2_98261, NM(101), SITE(145768)); less(t233801, Value((num(a2_98252) - 60.0)), 1); }) && ({ Value t233802 = get(t2_98261, NM(103), SITE(145769)); less(t233802, add(b_98253, Value(60.0)), 0); }))) {
(void)({ const Value t233803 = T6_98255; ({ const Value t233804[] = {({ const Value t233805 = self; ({ const Value t233806[] = {t2_98261}; invoke(t233805, NM(424), SITE(145770), t233806, uint32_t(1)); }); })}; invoke(t233803, NM(307), SITE(145771), t233804, uint32_t(1)); }); });
}
}
}
}
Value domes2_98256 = ({ const Value t233808 = ({ const Value t233807[] = {w_98254, Value((num(a2_98252) - 60.0)), add(b_98253, Value(60.0))}; call(G.domesNear_3617, undefined, t233807, uint32_t(3)); }); ({ const Value t233809[] = {Value(function(w16465, "", 1, {a2_98252, b_98253}, 2))}; invoke(t233808, NM(70), SITE(145772), t233809, uint32_t(1)); }); }); Value locks2_98257 = ({ const Value t233810[] = {w_98254, Value((num(a2_98252) - 20.0)), add(b_98253, Value(20.0))}; call(G.locksNear_3590, undefined, t233810, uint32_t(3)); });
if (((!truthy(get(T6_98255, NM(111), SITE(145773))) && !truthy(lengthOf(domes2_98256, SITE(145774)))) && !truthy(lengthOf(locks2_98257, SITE(145775))))) {
return null;
}
Value t_98258 = ({ const Value t233812 = element(({ Arr* t233811 = array(1); spread(t233811, T6_98255); Value{t233811}; }), 0.0); truthy(t233812) ? t233812 : null; });
return made(SHAPE(2279), {t_98258, (truthy(t_98258) ? ({ const Value t233813 = get(t_98258, NM(102), SITE(145776)); ({ const Value t233814[] = {Value(function(w16466, "", 1, {a2_98252, b_98253}, 2))}; invoke(t233813, NM(70), SITE(145777), t233814, uint32_t(1)); }); }) : Value(array())), domes2_98256, locks2_98257});
}
// function 136238
Value w16547(const Call& c) { (void)c;   const Value pt_98557 = c.fn->held_()[0]; const Value q2_98685 = c.fn->held_()[1]; const Value o_98674 = c.fn->held_()[2]; const double R6_98675 = num(c.fn->held_()[3]);  Value e_98686 = c[0]; Value u_98687 = c[1]; 
return ({ const Value t234488[] = {q2_98685, add(({ const Value t234489[] = {q2_98685}; call(o_98674, undefined, t234489, uint32_t(1)); }), e_98686), add(Value(R6_98675), u_98687)}; call(pt_98557, undefined, t234488, uint32_t(3)); });
}
// without3 137545
Value w16755(const Call& c) { Globals& G = *now_; (void)c;     Value l_99722 = c[0]; Value q2_99723 = c[1]; 
Value left_99724 = Value(array()); Value gone2_99725 = Value(array());
for (Walk t235904(l_99722); t235904.next();) { Value p_99726 = t235904.now();
{
{ double i_99727 = 0.0;
for (; truthy(({ const bool t235907 = ({ double t235906 = i_99727; less(Value(t235906), lengthOf(q2_99723, SITE(147262)), 0); }); !t235907 ? Value(t235907) : p_99726; })); (i_99727 = (i_99727 + 1.0))) {
{
Value a2_99728 = element(q2_99723, i_99727); Value b_99729 = element(q2_99723, ({ double t235908 = (i_99727 + 1.0); Jmod(t235908, num(lengthOf(q2_99723, SITE(147263)))); })); Value o_99730 = ({ const Value t235909[] = {p_99726, a2_99728, b_99729, Value((-1.0))}; call(G.half2_4514, undefined, t235909, uint32_t(4)); });
if (truthy(o_99730)) {
(void)({ const Value t235910 = left_99724; ({ const Value t235911[] = {o_99730}; invoke(t235910, NM(2), SITE(147264), t235911, uint32_t(1)); }); });
}
(void)(p_99726 = ({ const Value t235912[] = {p_99726, a2_99728, b_99729, Value(1.0)}; call(G.half2_4514, undefined, t235912, uint32_t(4)); }));
}
} }
if (truthy(p_99726)) {
(void)({ const Value t235913 = gone2_99725; ({ const Value t235914[] = {p_99726}; invoke(t235913, NM(2), SITE(147265), t235914, uint32_t(1)); }); });
}
}
}
return listed({left_99724, gone2_99725});
}
// roam 138505
Value w16802(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_8114;
}
// wallAt 138833
Value w16826(const Call& c) { (void)c;     Value c2_99873 = c[0]; Value u_99874 = c[1]; 
return Value(({ Value t236153 = ({ Value t236151 = get(c2_99873, NM(127), SITE(147456)); add(t236151, Value((0.28 * Jmin(1.0, (num(u_99874) / Jmax(0.02, num(get(c2_99873, NM(790), SITE(147457))))))))); }); Jmax(Jmax(num(t236153), (({ Value t236152 = get(c2_99873, NM(557), SITE(147458)); (num(t236152) - num(get(c2_99873, NM(116), SITE(147459)))); }) + 0.08)), 0.0); }));
}
// constructor 139267
Value w16840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_99980 = c[0]; Value t236470 = c[1]; if (t236470.undef()) t236470 = Value(7.0); Value seed2_99981 = t236470; 
(void)({ const Value t236473 = ({ const Value t236472 = ({ Value t236471 = G.ACTS_4592; element(t236471, get(site_99980, NM(234), SITE(147598))); }); truthy(t236472) ? t236472 : null; }); set(self, NM(1914), t236473, SITE(147599)); t236473; });
(void)({ const Value t236474 = get(site_99980, NM(234), SITE(147600)); set(self, NM(1136), t236474, SITE(147601)); t236474; });
(void)({ const Value t236477 = ({ const Value t236476 = ({ Value t236475 = G.PLACE_4590; element(t236475, get(site_99980, NM(234), SITE(147602))); }); truthy(t236476) ? t236476 : Value(0.0); }); set(self, NM(81), t236477, SITE(147603)); t236477; });
(void)({ const Value t236478 = seed2_99981; set(self, NM(492), t236478, SITE(147604)); t236478; });
(void)({ const double t236479 = 0.0; set(self, NM(174), Value(t236479), SITE(147605)); t236479; });
(void)({ const double t236480 = 0.0; set(self, NM(126), Value(t236480), SITE(147606)); t236480; });
(void)({ const Value t236481 = Value(object()); set(self, NM(2778), t236481, SITE(147607)); t236481; });
(void)({ const Value t236482 = null; set(self, NM(2190), t236482, SITE(147608)); t236482; });
(void)({ const Value t236483 = Value(array()); set(self, NM(1331), t236483, SITE(147609)); t236483; });
(void)({ const double t236484 = 0.0; set(self, NM(1073), Value(t236484), SITE(147610)); t236484; });
(void)({ const double t236485 = 14.0; set(self, NM(113), Value(t236485), SITE(147611)); t236485; });
(void)({ const bool t236486 = false; set(self, NM(1132), Value(t236486), SITE(147612)); t236486; });
(void)({ const bool t236487 = false; set(self, NM(2123), Value(t236487), SITE(147613)); t236487; });
(void)({ const double t236488 = 200.0; set(self, NM(586), Value(t236488), SITE(147614)); t236488; });
return self;
}
// asia 140544
Value w16872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_100082 = c[0]; Value n3_100083 = c[1]; Value l_100084 = restArgs(c, 2); 
return ({ Arr* t236745 = array(2); t236745->push(K2_100082); spread(t236745, l_100084); const Value t236745r = call(G.skyline3_7704, undefined, t236745->a, uint32_t(t236745->n)); keep(t236745); t236745r; });
}
// a2 140947
double f16912(Value q2_100194, Value l_100191, Value X_100188, Value H7_100192) { 
return ({ Value t237090 = ({ const Value t237087 = l_100191; ({ const Value t237088[] = {X_100188, q2_100194}; invoke(t237087, NM(81), SITE(148146), t237088, uint32_t(2)); }); }); Jmin(num(t237090), num(({ Value t237089 = add(H7_100192, Value(5.0)); add(t237089, Value(((num(q2_100194) - 45.0) * 1.05))); }))); });
}
// colours 141366
Value w16962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100551 = c[0]; Value z_100552 = c[1]; Value h4_100553 = c[2]; Value side8_100554 = c[3]; Value s0_100555 = c[4]; 
Value w_100556 = get(self, NM(4), SITE(148644)); const Value t237743 = listOf(({ const Value t237741 = w_100556; ({ const Value t237742[] = {X_100551}; invoke(t237741, NM(684), SITE(148645), t237742, uint32_t(1)); }); })); Value a2_100557 = element(t237743, 0.0); Value b_100558 = element(t237743, 1.0); Value t_100559 = element(t237743, 2.0); Value R6_100560 = ({ Value t237744 = get(get(self, NM(104), SITE(148646)), NM(646), SITE(148647)); element(t237744, (less(t_100559, Value(0.5), 0) ? a2_100557 : b_100558)); }); Value both2_100561 = Value(function(w16963, "both2", 1, {a2_100557, t_100559, b_100558, self}, 2));
Value c2_100562 = undefined;
if (truthy(get(self, NM(606), SITE(148648)))) {
{
Value A3_100573 = element(get(get(self, NM(104), SITE(148649)), NM(646), SITE(148650)), a2_100557); Value B14_100574 = element(get(get(self, NM(104), SITE(148651)), NM(646), SITE(148652)), b_100558); double d2_100575 = ({ double t237749 = (1.0 + (0.07 * num(({ const Value t237745[] = {get(w_100556, NM(492), SITE(148653)), Value(22.0), Value((num(X_100551) / 52.0)), Value((num(z_100552) / 60.0))}; call(G.noise2_270, undefined, t237745, uint32_t(4)); })))); (t237749 + ({ double t237748 = (0.035 * (1.0 - num(({ const Value t237746[] = {z_100552, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t237746, uint32_t(3)); })))); (t237748 * num(({ const Value t237747[] = {get(w_100556, NM(492), SITE(148654)), Value(23.0), Value((num(X_100551) / 17.0)), Value((num(z_100552) / 19.0))}; call(G.noise2_270, undefined, t237747, uint32_t(4)); }))); })); });
Value g_100576 = ({ const Value t237750[] = {({ const Value t237751 = self; ({ const Value t237752[] = {get(A3_100573, NM(640), SITE(148655))}; invoke(t237751, NM(219), SITE(148656), t237752, uint32_t(1)); }); }), ({ const Value t237753 = self; ({ const Value t237754[] = {get(B14_100574, NM(640), SITE(148657))}; invoke(t237753, NM(219), SITE(148658), t237754, uint32_t(1)); }); }), t_100559}; call(G.mixc12_4698, undefined, t237750, uint32_t(3)); }); Value r4_100577 = ({ const Value t237755[] = {({ const Value t237758 = ({ const Value t237756 = self; ({ const Value t237757[] = {get(A3_100573, NM(619), SITE(148659))}; invoke(t237756, NM(219), SITE(148660), t237757, uint32_t(1)); }); }); truthy(t237758) ? t237758 : G.ROCK3_4703; }), ({ const Value t237761 = ({ const Value t237759 = self; ({ const Value t237760[] = {get(B14_100574, NM(619), SITE(148661))}; invoke(t237759, NM(219), SITE(148662), t237760, uint32_t(1)); }); }); truthy(t237761) ? t237761 : G.ROCK3_4703; }), t_100559}; call(G.mixc12_4698, undefined, t237755, uint32_t(3)); }); double q2_100578 = ({ Value t237766 = ({ Value t237763 = ({ Value t237762 = element(r4_100577, 0.0); add(t237762, element(r4_100577, 1.0)); }); add(t237763, element(r4_100577, 2.0)); }); (num(t237766) / num(({ Value t237765 = ({ Value t237764 = element(g_100576, 0.0); add(t237764, element(g_100576, 1.0)); }); add(t237765, element(g_100576, 2.0)); }))); });
return made(SHAPE(2313), {({ const Value t237767 = g_100576; ({ const Value t237768[] = {Value(function(w16964, "", 1, {Value(d2_100575)}, 2))}; invoke(t237767, NM(16), SITE(148663), t237768, uint32_t(1)); }); }), ({ const Value t237769 = g_100576; ({ const Value t237770[] = {Value(function(w16965, "", 1, {Value(q2_100578)}, 2))}; invoke(t237769, NM(16), SITE(148664), t237770, uint32_t(1)); }); }), ({ Value t237771 = get(get(self, NM(104), SITE(148665)), NM(646), SITE(148666)); element(t237771, (less(t_100559, Value(0.5), 0) ? a2_100557 : b_100558)); })});
}
}
Value over25_100563 = ({ const Value t237772[] = {w_100556, X_100551}; call(G.over19_4345, undefined, t237772, uint32_t(2)); }); Value gv_100564 = (truthy(over25_100563) ? Value(0.0) : ({ const Value t237773[] = {w_100556, X_100551, Value((num(z_100552) - num(({ const Value t237774[] = {w_100556, X_100551, side8_100554}; call(G.tarAt_1498, undefined, t237774, uint32_t(3)); })))), side8_100554}; call(G.woodAt_1499, undefined, t237773, uint32_t(4)); })); Value F6_100565 = (truthy(({ const Value t237784 = ({ const Value t237782 = ({ const bool t237781 = less(z_100552, Value(57.0), 1); t237781 ? Value(t237781) : ({ const Value t237780[] = {self, X_100551, z_100552, side8_100554}; call(G.closeTo_4168, undefined, t237780, uint32_t(4)); }); }); !truthy(t237782) ? t237782 : Value(less(gv_100564, Value(0.3), 0)); }); !truthy(t237784) ? t237784 : Value(!truthy(({ const Value t237783 = over25_100563; !truthy(t237783) ? t237783 : Value(less(z_100552, Value(280.0), 0)); }))); })) ? (truthy(({ const Value t237779 = get(R6_100560, NM(1695), SITE(148671)); !truthy(t237779) ? t237779 : Value(!truthy(get(R6_100560, NM(724), SITE(148672)))); })) ? ((less(z_100552, Value(1300.0), 0) && !truthy(get(w_100556, NM(482), SITE(148668)))) ? ({ const Value t237775 = self; ({ const Value t237776[] = {X_100551, z_100552, side8_100554}; invoke(t237775, NM(1310), SITE(148667), t237776, uint32_t(3)); }); }) : null) : (!truthy(get(R6_100560, NM(487), SITE(148670))) ? ({ const Value t237777 = self; ({ const Value t237778[] = {f4054(self, X_100551, z_100552, side8_100554), X_100551, z_100552, side8_100554}; invoke(t237777, NM(483), SITE(148669), t237778, uint32_t(4)); }); }) : null)) : null);
(void)(c2_100562 = (truthy(F6_100565) ? ({ const Value t237785[] = {({ const Value t237786 = self; ({ const Value t237787[] = {({ const Value t237788[] = {TX(1079)}; call(both2_100561, undefined, t237788, uint32_t(1)); })}; invoke(t237786, NM(628), SITE(148673), t237787, uint32_t(1)); }); }), get(F6_100565, NM(186), SITE(148674)), ({ const Value t237789 = get(F6_100565, NM(1783), SITE(148675)); truthy(t237789) ? t237789 : Value(0.85); })}; call(G.mixc12_4698, undefined, t237785, uint32_t(3)); }) : ({ const Value t237790 = self; ({ const Value t237791[] = {({ const Value t237792[] = {TX(1079)}; call(both2_100561, undefined, t237792, uint32_t(1)); })}; invoke(t237790, NM(628), SITE(148676), t237791, uint32_t(1)); }); })));
(void)(c2_100562 = ({ const Value t237793[] = {get(get(w_100556, NM(104), SITE(148677)), NM(80), SITE(148678)), c2_100562, get(self, NM(614), SITE(148679)), h4_100553}; call(G.straw2_1510, undefined, t237793, uint32_t(4)); }));
if (less(gv_100564, Value(0.01), 1)) {
(void)(c2_100562 = ({ const Value t237794[] = {c2_100562, ({ Value t237795 = G.FLOOR2_1491; element(t237795, get(get(w_100556, NM(104), SITE(148680)), NM(80), SITE(148681))); }), Value((0.8 * num(gv_100564)))}; call(G.mixc12_4698, undefined, t237794, uint32_t(3)); }));
}
Value sb_100566 = (truthy(F6_100565) ? null : ({ const Value t237796[] = {w_100556, X_100551}; call(G.shrubsAt_1502, undefined, t237796, uint32_t(2)); }));
if (truthy(sb_100566)) {
(void)(c2_100562 = ({ const Value t237797[] = {c2_100562, element(sb_100566, 2.0), Value(({ Value t237800 = element(sb_100566, 3.0); (num(t237800) * num(({ const Value t237798[] = {Value((num(z_100552) - num(({ const Value t237799[] = {w_100556, X_100551, side8_100554}; call(G.tarAt_1498, undefined, t237799, uint32_t(3)); })))), Value(8.0), Value(90.0)}; call(G.ease_267, undefined, t237798, uint32_t(3)); }))); }))}; call(G.mixc12_4698, undefined, t237797, uint32_t(3)); }));
}
double d_100567 = ({ double t237806 = (1.0 + ({ double t237802 = (less(z_100552, Value(57.0), 0) ? 0.03 : 0.06); (t237802 * num(({ const Value t237801[] = {get(w_100556, NM(492), SITE(148682)), Value(22.0), Value((num(X_100551) / (40.0 + (num(z_100552) * 0.12)))), Value((num(z_100552) / (36.0 + (num(z_100552) * 0.16))))}; call(G.noise2_270, undefined, t237801, uint32_t(4)); }))); })); (t237806 + ({ double t237805 = (0.025 * (1.0 - num(({ const Value t237803[] = {z_100552, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t237803, uint32_t(3)); })))); (t237805 * num(({ const Value t237804[] = {get(w_100556, NM(492), SITE(148683)), Value(23.0), Value((num(X_100551) / 15.0)), Value((num(z_100552) / 17.0))}; call(G.noise2_270, undefined, t237804, uint32_t(4)); }))); })); });
Value far8_100568 = (truthy(get(R6_100560, NM(1461), SITE(148686))) ? ({ Arr* t237807 = array(2); t237807->push(z_100552); spread(t237807, (truthy(get(R6_100560, NM(1408), SITE(148685))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R6_100560, NM(1493), SITE(148684))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t237807r = call(G.ease_267, undefined, t237807->a, uint32_t(t237807->n)); keep(t237807); t237807r; }) : Value(0.0));
if (less(far8_100568, Value(0.0), 1)) {
(void)(c2_100562 = ({ const Value t237808[] = {c2_100562, ({ const Value t237809[] = {TX(1081)}; call(both2_100561, undefined, t237809, uint32_t(1)); }), far8_100568}; call(G.mixc12_4698, undefined, t237808, uint32_t(3)); }));
}
(void)(c2_100562 = listed({Value((num(element(c2_100562, 0.0)) * d_100567)), Value((num(element(c2_100562, 1.0)) * d_100567)), Value((num(element(c2_100562, 2.0)) * d_100567))}));
Value rock3_100569 = ({ const Value t237810[] = {TX(1966)}; call(both2_100561, undefined, t237810, uint32_t(1)); });
return made(SHAPE(2314), {c2_100562, rock3_100569, R6_100560, over25_100563, F6_100565, ({ Value t237812; t237812 = ({ const Value t237813 = F6_100565; if (t237813.none()) goto L237811; get(t237813, NM(754), SITE(148687)); }); L237811: t237812; }), ({ Value t237815; t237815 = ({ const Value t237816 = F6_100565; if (t237816.none()) goto L237814; get(t237816, NM(855), SITE(148688)); }); L237814: t237815; }), ({ Value t237818; t237818 = ({ const Value t237819 = F6_100565; if (t237819.none()) goto L237817; get(t237819, NM(869), SITE(148689)); }); L237817: t237818; }), ({ Value t237821; t237821 = ({ const Value t237822 = F6_100565; if (t237822.none()) goto L237820; get(t237822, NM(993), SITE(148690)); }); L237820: t237821; })});
}
// function 141780
Value w17039(const Call& c) { (void)c;   const Value X2_100956 = c.fn->held_()[0]; const Value r4_100957 = c.fn->held_()[1];  Value q2_100961 = c[0]; 
return Value(({ double t238665 = std::fabs((num(X2_100956) - num(get(q2_100961, NM(103), SITE(149473))))); less(Value(t238665), add(Value(60.0), r4_100957), 0); }));
}
// function 141842
Value w17059(const Call& c) { (void)c;   const Value p_101006 = c.fn->held_()[0];  Value q2_101012 = c[0]; 
return Value((({ Value t238720 = get(p_101006, NM(103), SITE(149556)); less(t238720, Value((num(get(q2_101012, NM(60), SITE(149557))) - 0.1)), 1); }) && ({ Value t238721 = get(p_101006, NM(103), SITE(149558)); less(t238721, add(get(q2_101012, NM(129), SITE(149559)), Value(0.1)), 0); })));
}
// function 141962
Value w17075(const Call& c) { (void)c;   const Value b_101062 = c.fn->held_()[0];  Value q2_101071 = c[0]; 
return Value(({ Value t238878 = get(q2_101071, NM(127), SITE(149694)); less(t238878, add(get(b_101062, NM(207), SITE(149695)), Value(3.5)), 1); }));
}
// run9 142859
double f17206(double d_101961) { 
return (1.0 + (d_101961 * 1.5));
}
// foot8 142867
Value f17212(Value X_101978, Value o_101979, double dx_101980, Value dy_101981, Value F6_101947, Value land2_101953) { 
double r4_101982 = 0.0; Value h4_101983 = F6_101947;
{ double e_101984 = 0.0;
for (; (e_101984 < 3.0); (e_101984 = (e_101984 + 1.0))) {
{
(void)(h4_101983 = Value(({ double t240732 = (num(F6_101947) - 0.05); Jmin(t240732, num(({ const Value t240731[] = {add(X_101978, Value((dx_101980 * r4_101982))), add(o_101979, Value((num(dy_101981) * r4_101982)))}; call(land2_101953, undefined, t240731, uint32_t(2)); }))); })));
(void)(r4_101982 = f17206(Jmax(0.0, (num(F6_101947) - num(h4_101983)))));
}
} }
return listed({add(X_101978, Value((dx_101980 * r4_101982))), add(o_101979, Value((num(dy_101981) * r4_101982))), Value((num(h4_101983) - 0.15))});
}
// pt 143015
Value f17233(Value v_102185, double y_102186, Value P15_102181, Value O2_102182, Value i_102123, Value out10_102124) { Globals& G = *now_; 
Value o3_102187 = ({ const Value t241016[] = {P15_102181, add(O2_102182, Value((num(get(i_102123, NM(271), SITE(151838))) * num(v_102185))))}; call(G.lay3_4147, undefined, t241016, uint32_t(2)); });
return listed({({ Value t241017 = get(P15_102181, NM(7), SITE(151839)); add(t241017, element(o3_102187, 0.0)); }), Value((({ Value t241018 = get(P15_102181, NM(542), SITE(151840)); (num(t241018) - num(get(out10_102124, NM(8), SITE(151841)))); }) + y_102186)), ({ Value t241019 = get(P15_102181, NM(493), SITE(151842)); add(t241019, element(o3_102187, 1.0)); })});
}
// function 143133
Value w17245(const Call& c) { (void)c;   const Value g_102249 = c.fn->held_()[0];  Value K2_102252 = c[0]; 
return ({ const Value t241244 = K2_102252; ({ const Value t241245[] = {g_102249}; invoke(t241244, NM(1143), SITE(152073), t241245, uint32_t(1)); }); });
}
// r4 143570
double f17277(double k_102420, Value e_102412) { 
double x_102421 = (std::sin(((num(get(e_102412, NM(126), SITE(152768))) * 12.9898) + (k_102420 * 78.233))) * 43758.5453);
return (x_102421 - std::floor(x_102421));
}
// constructor 143611
Value w17284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102440 = c[0]; Value t241897 = c[1]; if (t241897.undef()) t241897 = Value(object()); Value o_102441 = t241897; 
(void)({ const Value t241898 = c2_102440; set(self, NM(186), t241898, SITE(152792)); t241898; });
(void)({ const Value t241899 = o_102441; set(self, NM(171), t241899, SITE(152793)); t241899; });
(void)({ const bool t241900 = false; set(self, NM(524), Value(t241900), SITE(152794)); t241900; });
(void)({ const bool t241901 = false; set(self, NM(1264), Value(t241901), SITE(152795)); t241901; });
(void)({ const Value t241902 = null; set(self, NM(284), t241902, SITE(152796)); t241902; });
Value b_102442 = ({ const Value t241903 = get(o_102441, NM(6), SITE(152797)); truthy(t241903) ? t241903 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t241910 = ({ Obj* t241904 = object(7); copyInto(t241904, G.INKS_4741); t241904->put(NM(6), b_102442); t241904->put(NM(328), ({ const Value t241905 = get(o_102441, NM(328), SITE(152798)); truthy(t241905) ? t241905 : get(G.INKS_4741, NM(3546), SITE(152799)); })); t241904->put(NM(64), ({ const Value t241906[] = {b_102442, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc13_4740, undefined, t241906, uint32_t(3)); })); t241904->put(NM(65), ({ const Value t241907[] = {b_102442, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc13_4740, undefined, t241907, uint32_t(3)); })); t241904->put(NM(189), ({ const Value t241908[] = {b_102442, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc13_4740, undefined, t241908, uint32_t(3)); })); t241904->put(NM(190), ({ const Value t241909[] = {b_102442, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc13_4740, undefined, t241909, uint32_t(3)); })); Value{t241904}; }); set(self, NM(152), t241910, SITE(152800)); t241910; });
(void)({ const Value t241912 = ({ const Value t241911 = TX(225); set(c2_102440, NM(325), t241911, SITE(152801)); t241911; }); set(c2_102440, NM(303), t241912, SITE(152802)); t241912; });
return self;
}
// function 145044
Value w17332(const Call& c) { (void)c;   const Value b_102623 = c.fn->held_()[0]; const Value k_102624 = c.fn->held_()[1];  Value v_102625 = c[0]; Value i_102626 = c[1]; 
return add(v_102625, Value((num(element(b_102623, i_102626)) * num(k_102624))));
}
// box 145115
Value w17356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_102700 = c[0]; Value x12_102701 = c[1]; Value y02_102702 = c[2]; Value y12_102703 = c[3]; Value z0_102704 = c[4]; Value z1_102705 = c[5]; Value col_102706 = c[6]; 

(void)({ const Value t242356 = self; ({ const Value t242357[] = {listed({f17357(z0_102704, x02_102700, y02_102702, x12_102701, y12_102703), f17357(z1_102705, x02_102700, y02_102702, x12_102701, y12_102703)}), col_102706}; invoke(t242356, NM(3551), SITE(153081), t242357, uint32_t(2)); }); });
return undefined;
}
// paintSky 145539
Value w17420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102953 = c[0]; 
(void)({ const Value t242858 = self; ({ const Value t242859[] = {TX(1718), get(q2_102953, NM(126), SITE(153551)), ({ const Value t242860 = get(self, NM(602), SITE(153552)); ({ const Value t242861[] = {q2_102953}; invoke(t242860, NM(193), SITE(153553), t242861, uint32_t(1)); }); })}; invoke(t242858, NM(1173), SITE(153554), t242859, uint32_t(3)); }); });
(void)({ const Value t242862 = get(self, NM(522), SITE(153555)); invoke(t242862, NM(172), SITE(153556), nullptr, uint32_t(0)); });
return undefined;
}
// throws 146025
Value w17477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103131 = c[0]; Value far8_103132 = c[1]; 
const Value t243434 = self; needObject(t243434); Value gl_103133 = get(t243434, NM(522), SITE(154099)); Value S44_103134 = ({ const Value t243436 = self; Value t243435 = get(t243436, NM(103), SITE(154100)); if (!truthy(t243435)) { t243435 = ({ const Value t243437[] = {Value(54.0)}; construct(global(NM(205), SITE(154102)), t243437, uint32_t(1)); }); set(t243436, NM(103), t243435, SITE(154101)); } t243435; });
if (truthy(get(self, NM(143), SITE(154103)))) {
for (Walk t243438(get(self, NM(143), SITE(154104))); t243438.next();) { Value q2_103135 = t243438.now();
{
if ((!truthy(get(q2_103135, NM(174), SITE(154105))) || less(get(q2_103135, NM(57), SITE(154106)), far8_103132, 1))) {
continue;
}
double W9_103136 = ({ Value t243439 = get(get(q2_103135, NM(174), SITE(154107)), NM(4), SITE(154108)); (num(t243439) / num(get(q2_103135, NM(1416), SITE(154109)))); });
double j_103137 = 0.0;
for (Walk t243440(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t243440.next();) { const Value t243441 = listOf(t243440.now()); Value u_103138 = element(t243441, 0.0); Value v_103139 = element(t243441, 1.0);
{
(void)({ double t243445 = ({ const double t243443 = j_103137; j_103137 = (t243443 + 1.0); t243443; }); ({ const double t243444 = ({ Value t243442 = get(q2_103135, NM(7), SITE(154110)); (num(t243442) - num(element(eye5_103131, 0.0))); }); put(S44_103134, Value(t243445), Value(t243444)); t243444; }); });
(void)({ double t243449 = ({ const double t243447 = j_103137; j_103137 = (t243447 + 1.0); t243447; }); ({ const double t243448 = ({ Value t243446 = get(q2_103135, NM(8), SITE(154111)); (num(t243446) - num(element(eye5_103131, 1.0))); }); put(S44_103134, Value(t243449), Value(t243448)); t243448; }); });
(void)({ double t243453 = ({ const double t243451 = j_103137; j_103137 = (t243451 + 1.0); t243451; }); ({ const double t243452 = ({ Value t243450 = get(q2_103135, NM(4), SITE(154112)); (num(t243450) - num(element(eye5_103131, 2.0))); }); put(S44_103134, Value(t243453), Value(t243452)); t243452; }); });
(void)({ const Value t243455 = u_103138; put(S44_103134, Value(({ const double t243454 = j_103137; j_103137 = (t243454 + 1.0); t243454; })), t243455); t243455; });
(void)({ double t243458 = ({ const double t243456 = j_103137; j_103137 = (t243456 + 1.0); t243456; }); ({ const double t243457 = (truthy(v_103139) ? (1.0 - (num(get(q2_103135, NM(3569), SITE(154113))) / W9_103136)) : 0.0); put(S44_103134, Value(t243458), Value(t243457)); t243457; }); });
(void)({ double t243461 = ({ const double t243459 = j_103137; j_103137 = (t243459 + 1.0); t243459; }); ({ const double t243460 = ((num(u_103138) - 0.5) * W9_103136); put(S44_103134, Value(t243461), Value(t243460)); t243460; }); });
(void)({ double t243464 = ({ const double t243462 = j_103137; j_103137 = (t243462 + 1.0); t243462; }); ({ const double t243463 = (truthy(v_103139) ? 0.0 : (W9_103136 - num(get(q2_103135, NM(3569), SITE(154114))))); put(S44_103134, Value(t243464), Value(t243463)); t243463; }); });
(void)({ const double t243466 = 0.0; put(S44_103134, Value(({ const double t243465 = j_103137; j_103137 = (t243465 + 1.0); t243465; })), Value(t243466)); t243466; });
(void)({ const double t243468 = 0.0; put(S44_103134, Value(({ const double t243467 = j_103137; j_103137 = (t243467 + 1.0); t243467; })), Value(t243468)); t243468; });
}
}
(void)({ const Value t243469 = gl_103133; ({ const Value t243470[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243469, NM(76), SITE(154115), t243470, uint32_t(2)); }); });
(void)({ const Value t243471 = gl_103133; ({ const Value t243472[] = {get(q2_103135, NM(174), SITE(154116))}; invoke(t243471, NM(1128), SITE(154117), t243472, uint32_t(1)); }); });
(void)({ const Value t243473 = gl_103133; ({ const Value t243474[] = {TX(198), S44_103134, Value(54.0)}; invoke(t243473, NM(1015), SITE(154118), t243474, uint32_t(3)); }); });
}
}
}
return undefined;
}
// pt 146138
Value f17494(double u_103260, Value y_103261, Value v_103262, Value C7_103239, Value U2_103237, Value V5_103238) { 
return listed({({ Value t243662 = ({ Value t243661 = element(C7_103239, 0.0); add(t243661, Value((num(element(U2_103237, 0.0)) * u_103260))); }); add(t243662, Value((num(element(V5_103238, 0.0)) * num(v_103262)))); }), add(({ Value t243663 = element(C7_103239, 1.0); add(t243663, Value((num(element(U2_103237, 1.0)) * u_103260))); }), y_103261), ({ Value t243665 = ({ Value t243664 = element(C7_103239, 2.0); add(t243664, Value((num(element(U2_103237, 2.0)) * u_103260))); }); add(t243665, Value((num(element(V5_103238, 2.0)) * num(v_103262)))); })});
}
// function 148556
Value w17648(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK15_4939;
}
// function 148652
Value w17669(const Call& c) { (void)c;   const Value L5_104340 = c.fn->held_()[0];  Value v_104346 = c[0]; Value i_104347 = c[1]; 
return Value(({ double t246434 = (0.6 * num(v_104346)); (t246434 + (0.4 * num(element(get(L5_104340, NM(524), SITE(156644)), i_104347)))); }));
}
// sure 148753
Value w17681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_104301 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_104426 = c[0]; Value f3_104427 = c[1]; 
{ try {
return call(f3_104427, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t246591) { (void)t246591; Value e_104428 = t246591.v;
Value T6_104429 = ({ const Value t246593 = _Ahead_104301->v; Value t246592 = get(t246593, NM(2236), SITE(156720)); if (!truthy(t246592)) { t246592 = construct(global(NM(679), SITE(156722)), nullptr, uint32_t(0)); set(t246593, NM(2236), t246592, SITE(156721)); } t246592; }); Value k_104430 = ({ Value t246594 = add(name_104426, TX(2953)); add(t246594, get(e_104428, NM(2817), SITE(156723))); }); Value n3_104431 = ({ const Value t246597 = ({ const Value t246595 = T6_104429; ({ const Value t246596[] = {k_104430}; invoke(t246595, NM(75), SITE(156724), t246596, uint32_t(1)); }); }); truthy(t246597) ? t246597 : Value(0.0); });
(void)({ const Value t246598 = T6_104429; ({ const Value t246599[] = {k_104430, add(n3_104431, Value(1.0))}; invoke(t246598, NM(76), SITE(156725), t246599, uint32_t(2)); }); });
if (!truthy(n3_104431)) {
(void)({ const Value t246600 = global(NM(2498), SITE(156726)); ({ const Value t246601[] = {TX(2903), k_104430, ({ const Value t246607 = ({ const Value t246605 = ({ const Value t246603 = ({ const Value t246602 = get(e_104428, NM(1612), SITE(156727)); truthy(t246602) ? t246602 : TX(2); }); ({ const Value t246604[] = {TX(2063)}; invoke(t246603, NM(20), SITE(156728), t246604, uint32_t(1)); }); }); ({ const Value t246606[] = {Value(1.0), Value(4.0)}; invoke(t246605, NM(74), SITE(156729), t246606, uint32_t(2)); }); }); ({ const Value t246608[] = {TX(67)}; invoke(t246607, NM(17), SITE(156730), t246608, uint32_t(1)); }); })}; invoke(t246600, NM(32), SITE(156731), t246601, uint32_t(3)); }); });
}
return null;
} }
}
// function 149075
Value w17712(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104483 = c.fn->held_()[0]; const Value st6_104448 = c.fn->held_()[1]; const Value s2_104452 = c.fn->held_()[2];   
return ({ const Value t247492 = get(self, NM(505), SITE(157599)); ({ const Value t247493[] = {self, K2_104483, st6_104448, s2_104452}; invoke(t247492, NM(451), SITE(157600), t247493, uint32_t(4)); }); });
}
// one11 149159
Value f17723(Value i_104619, Value gl_104611, Value lit8_104607) { 
(void)({ const Value t247548 = gl_104611; ({ const Value t247549[] = {get(i_104619, NM(174), SITE(157646))}; invoke(t247548, NM(1128), SITE(157647), t247549, uint32_t(1)); }); });
(void)({ const Value t247550 = gl_104611; ({ const Value t247551[] = {TX(3275), (truthy(({ const Value t247554 = get(i_104619, NM(66), SITE(157649)); !truthy(t247554) ? t247554 : Value(less(element(get(i_104619, NM(66), SITE(157650)), 0.0), Value(0.0), 3)); })) ? ({ const Value t247552 = lit8_104607; ({ const Value t247553[] = {Value(function(w17724, "", 2, {i_104619}, 2))}; invoke(t247552, NM(16), SITE(157648), t247553, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t247550, NM(76), SITE(157651), t247551, uint32_t(2)); }); });
(void)({ const Value t247555 = gl_104611; ({ const Value t247556[] = {get(i_104619, NM(713), SITE(157652))}; invoke(t247555, NM(451), SITE(157653), t247556, uint32_t(1)); }); });
return undefined;
}
// P15 149305
Value f17736(Value p_104720, Value O2_104717) { 
return listed({({ Value t247874 = element(p_104720, 0.0); add(t247874, element(O2_104717, 0.0)); }), ({ Value t247875 = element(p_104720, 1.0); add(t247875, element(O2_104717, 1.0)); }), ({ Value t247876 = element(p_104720, 2.0); add(t247876, element(O2_104717, 2.0)); })});
}
// P15 150680
Value f17858(Value A3_105656, double r4_105657, Value a2_105658, Value o_105659, Value p_105615) { 
(void)({ const Value t249945 = p_105615; ({ const Value t249946[] = {Value(({ Value t249947 = add(get(A3_105656, NM(125), SITE(159779)), Value((std::cos(num(a2_105658)) * r4_105657))); (num(t249947) - (std::sin(num(a2_105658)) * num(o_105659))); })), ({ Value t249948 = add(get(A3_105656, NM(4), SITE(159780)), Value((std::sin(num(a2_105658)) * r4_105657))); add(t249948, Value((std::cos(num(a2_105658)) * num(o_105659)))); })}; invoke(t249945, NM(428), SITE(159781), t249946, uint32_t(2)); }); });
return listed({get(p_105615, NM(477), SITE(159782)), get(p_105615, NM(560), SITE(159783))});
}
// pose3 151239
Value w17893(const Call& c) { Globals& G = *now_; (void)c;     Value o_105830 = c[0]; Value hip_105831 = c[1]; Value lean6_105832 = c[2]; Value nod_105833 = c[3]; Value l_105834 = c[4]; Value r4_105835 = c[5]; 
(void)({ const Value t250172 = hip_105831; put(o_105830, Value(0.0), t250172); t250172; });
(void)({ const double t250173 = (num(lean6_105832) * G.D6_5009); put(o_105830, Value(1.0), Value(t250173)); t250173; });
(void)({ const double t250174 = (num(nod_105833) * G.D6_5009); put(o_105830, Value(2.0), Value(t250174)); t250174; });
(void)({ const double t250175 = 0.0; put(o_105830, Value(3.0), Value(t250175)); t250175; });
(void)({ const double t250176 = G.AN_5028; put(o_105830, Value(4.0), Value(t250176)); t250176; });
(void)({ const double t250177 = 0.0; put(o_105830, Value(5.0), Value(t250177)); t250177; });
(void)({ const double t250178 = 0.0; put(o_105830, Value(6.0), Value(t250178)); t250178; });
(void)({ const double t250179 = G.AN_5028; put(o_105830, Value(7.0), Value(t250179)); t250179; });
(void)({ const double t250180 = 0.0; put(o_105830, Value(8.0), Value(t250180)); t250180; });
(void)({ const Value t250181[] = {o_105830, Value(0.0), l_105834}; call(G.hand_5049, undefined, t250181, uint32_t(3)); });
(void)({ const Value t250182[] = {o_105830, Value(1.0), r4_105835}; call(G.hand_5049, undefined, t250182, uint32_t(3)); });
return undefined;
}
// blend 151569
Value w17930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_105943 = c[0]; 
(void)(f3_105943 = ({ const Value t250566[] = {f3_105943}; call(G.ease10_5015, undefined, t250566, uint32_t(1)); }));
Value s2_105944 = get(self, NM(103), SITE(160123)); Value o_105945 = get(self, NM(171), SITE(160124)); Value n3_105946 = get(self, NM(126), SITE(160125));
if (less(f3_105943, Value(1.0), 3)) {
(void)({ const Value t250567 = s2_105944; ({ const Value t250568[] = {n3_105946}; invoke(t250567, NM(76), SITE(160126), t250568, uint32_t(1)); }); });
} else {
{
{ double i_105947 = 0.0;
for (; ({ double t250570 = i_105947; (t250570 < G.N6_5045); }); (i_105947 = (i_105947 + 1.0))) {
(void)({ double t250575 = i_105947; ({ const Value t250574 = ({ Value t250573 = element(o_105945, i_105947); add(t250573, Value(({ double t250572 = ({ Value t250571 = element(n3_105946, i_105947); (num(t250571) - num(element(o_105945, i_105947))); }); (t250572 * num(f3_105943)); }))); }); put(s2_105944, Value(t250575), t250574); t250574; }); });
} }
(void)({ double t250577 = G.N6_5045; ({ const Value t250576 = (less(f3_105943, Value(0.5), 1) ? element(n3_105946, G.N6_5045) : Value(0.0)); put(s2_105944, Value(t250577), t250576); t250576; }); });
}
}
return undefined;
}
// function 154334
Value w18103(const Call& c) { Globals& G = *now_; (void)c;     Value v_107338 = c[0]; 
return ({ const Value t254620[] = {Value(Jround(num(v_107338))), Value(0.0), Value(255.0)}; call(G.clamp20_5086, undefined, t254620, uint32_t(3)); });
}
// brow 154622
Value w18131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107408 = c[0]; Value r4_107409 = c[1]; 
return (truthy(get(self, NM(2630), SITE(163849))) ? ({ const Value t254789 = ({ const Value t254788 = get(get(self, NM(1573), SITE(163845)), NM(3711), SITE(163846)); truthy(t254788) ? t254788 : Value(array()); }); ({ const Value t254790[] = {Value(function(w18132, "", 2, {r4_107409, l_107408}, 2)), ({ const Value t254791 = self; ({ const Value t254792[] = {l_107408, r4_107409}; invoke(t254791, NM(565), SITE(163847), t254792, uint32_t(2)); }); })}; invoke(t254789, NM(132), SITE(163848), t254790, uint32_t(2)); }); }) : Value(9999.0));
}
// wetShare 156150
Value w18300(const Call& c) { Globals& G = *now_; (void)c;     Value v_108066 = c[0]; Value h4_108067 = c[1]; 
double mm_108068 = Jmin(60.0, num(h4_108067)); double vf_108069 = (22.2 * Jpow((Jmax(mm_108068, 0.3) / 7.0), (-0.259))); double swim2_108070 = ({ Value t257161 = ({ const Value t257159[] = {Value(mm_108068), Value(0.6), Value(1.8)}; call(G.ease_267, undefined, t257159, uint32_t(3)); }); (num(t257161) * num(({ const Value t257160[] = {v_108066, Value((0.66 * vf_108069)), Value((1.21 * vf_108069))}; call(G.ease_267, undefined, t257160, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_108068)) * Jmin(num(v_108066), 36.0)) / 36.0)) * (1.0 - ({ double t257163 = (0.09 * num(({ const Value t257162[] = {Value(mm_108068), Value(1.0), Value(2.5)}; call(G.ease_267, undefined, t257162, uint32_t(3)); }))); (t257163 * Jmin(1.0, (num(v_108066) / 14.0))); }))) * (1.0 - (0.9 * swim2_108070))));
}
// taken 157359
Value w18389(const Call& c) { Globals& G = *now_; (void)c;     Value i_108410 = c[0]; Value track3_108411 = c[1]; Value kg_108412 = c[2]; Value t258178 = c[3]; if (t258178.undef()) t258178 = Value(1.0); Value power2_108413 = t258178; 
return Value(({ Value t258179 = element(G.USED_5265, 0.0); f5442(i_108410, track3_108411, kg_108412, power2_108413, null, t258179, element(G.USED_5265, 1.0)); }));
}
// quiet 157863
Value w18422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(167790)), NM(2335), SITE(167791));
}
// them 157898
Value w18430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108697 = c[0]; Value slot_108698 = c[1]; 
Value i_108699 = get(n3_108697, NM(2027), SITE(167817)); Value k_108700 = ({ const Value t258806[] = {i_108699}; call(G.bodyOf_127, undefined, t258806, uint32_t(1)); }); double no_108701 = (truthy(get(n3_108697, NM(3933), SITE(167818))) ? 1.0 : 0.0);
return made(SHAPE(2542), {Value(no_108701), get(n3_108697, NM(2029), SITE(167819)), ({ const Value t258807 = get(self, NM(60), SITE(167820)); ({ const Value t258808[] = {i_108699}; invoke(t258807, NM(3934), SITE(167821), t258808, uint32_t(1)); }); }), k_108700, ({ const Value t258809[] = {({ const Value t258816 = ({ const double t258815 = num(({ const Value t258810 = n3_108697; ({ const Value t258811[] = {TX(14282)}; invoke(t258810, NM(2028), SITE(167822), t258811, uint32_t(1)); }); })); truthy(t258815) ? Value(t258815) : ({ Value t258813; t258813 = ({ const Value t258814 = f5440(k_108700); if (t258814.none()) goto L258812; get(t258814, NM(2010), SITE(167823)); }); L258812: t258813; }); }); truthy(t258816) ? t258816 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t258809, uint32_t(3)); }), ({ const Value t258817[] = {Value(({ const double t258820 = num(({ const Value t258818 = n3_108697; ({ const Value t258819[] = {TX(14283)}; invoke(t258818, NM(2028), SITE(167824), t258819, uint32_t(1)); }); })); truthy(t258820) ? t258820 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t258817, uint32_t(3)); }), ({ const Value t258821[] = {k_108700, ({ const Value t258822 = n3_108697; ({ const Value t258823[] = {TX(2590)}; invoke(t258822, NM(2028), SITE(167825), t258823, uint32_t(1)); }); })}; call(G.coatOf_5178, undefined, t258821, uint32_t(2)); }), slot_108698});
}
// hear 157980
Value w18439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108732 = get(get(self, NM(549), SITE(167955)), NM(1392), SITE(167956));
if (!truthy(n3_108732)) {
return undefined;
}
{ Value a2_108733 = ({ const Value t258951 = n3_108732; invoke(t258951, NM(2183), SITE(167958), nullptr, uint32_t(0)); }); double k_108734 = 0.0;
for (; truthy(({ const Value t258952 = a2_108733; !truthy(t258952) ? t258952 : Value((k_108734 < 300.0)); })); (void)(a2_108733 = (((k_108734 = (k_108734 + 1.0)) < 300.0) ? ({ const Value t258949 = n3_108732; invoke(t258949, NM(2183), SITE(167957), nullptr, uint32_t(0)); }) : null))) {
{
Value slot_108735 = element(a2_108733, 0.0); Value l_108736 = ({ const Value t258953 = a2_108733; ({ const Value t258954[] = {Value(1.0)}; invoke(t258953, NM(74), SITE(167959), t258954, uint32_t(1)); }); });
if ((less(slot_108735, Value(0.0), 3) || ({ Value t258955 = element(l_108736, 0.0); less(t258955, get(G.SAY4_5201, NM(3939), SITE(167960)), 1); }))) {
{
(void)({ Value t258957; t258957 = ({ const Value t258958 = get(self, NM(2597), SITE(167961)); if (t258958.none()) goto L258956; ({ const Value t258959[] = {slot_108735, l_108736}; invoke(t258958, NM(2183), SITE(167962), t258959, uint32_t(2)); }); }); L258956: t258957; });
continue;
}
}
if (({ Value t258960 = element(l_108736, 0.0); equal(t258960, get(G.SAY4_5201, NM(3935), SITE(167963))); })) {
{
(void)({ const bool t258961 = equal(element(l_108736, 2.0), Value(1.0)); set(self, NM(1892), Value(t258961), SITE(167964)); t258961; });
(void)({ const Value t258962 = get(self, NM(60), SITE(167965)); invoke(t258962, NM(3936), SITE(167966), nullptr, uint32_t(0)); });
(void)({ const Value t258963 = self; invoke(t258963, NM(1820), SITE(167967), nullptr, uint32_t(0)); });
Value H7_108737 = ({ const Value t258964 = get(self, NM(60), SITE(167968)); invoke(t258964, NM(2529), SITE(167969), nullptr, uint32_t(0)); });
if (truthy(({ const Value t258969 = ({ const Value t258967 = ({ const Value t258965 = get(self, NM(1892), SITE(167970)); !truthy(t258965) ? t258965 : Value(!truthy(get(self, NM(1891), SITE(167971)))); }); !truthy(t258967) ? t258967 : Value(!equal(({ const Value t258966 = get(self, NM(60), SITE(167972)); invoke(t258966, NM(1264), SITE(167973), nullptr, uint32_t(0)); }), TX(3026))); }); !truthy(t258969) ? t258969 : ({ const bool t258968 = !truthy(H7_108737); t258968 ? Value(t258968) : get(H7_108737, NM(610), SITE(167974)); }); }))) {
(void)({ const Value t258970 = get(self, NM(60), SITE(167975)); ({ const Value t258971[] = {(truthy(H7_108737) ? glue({get(get(self, NM(549), SITE(167976)), NM(424), SITE(167977)), TX(14287)}) : glue({get(get(self, NM(549), SITE(167978)), NM(424), SITE(167979)), TX(14288)})), TX(2), Value(4000.0)}; invoke(t258970, NM(1173), SITE(167980), t258971, uint32_t(3)); }); });
}
if (truthy(get(n3_108732, NM(3933), SITE(167981)))) {
(void)({ const Value t258972 = self; ({ const Value t258973[] = {n3_108732}; invoke(t258972, NM(99), SITE(167982), t258973, uint32_t(1)); }); });
}
}
} else {
if ((!truthy(get(n3_108732, NM(3933), SITE(167983))) && (({ Value t258974 = element(l_108736, 0.0); equal(t258974, get(G.SAY4_5201, NM(3938), SITE(167984))); }) || ({ Value t258975 = element(l_108736, 0.0); equal(t258975, get(G.SAY4_5201, NM(3939), SITE(167985))); })))) {
(void)({ const Value t258976 = self; ({ const Value t258977[] = {n3_108732, l_108736}; invoke(t258976, NM(304), SITE(167986), t258977, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// expect 158467
Value w18492(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108901 = c[0]; 
return ({ const bool t259498 = ({ Value t259496 = get(c2_108901, NM(2861), SITE(168698)); less(t259496, Value(G.RUN5_5302), 0); }); !t259498 ? Value(t259498) : Value(({ Value t259497 = get(get(get(c2_108901, NM(219), SITE(168699)), NM(2236), SITE(168700)), NM(1139), SITE(168701)); double(i32(num(t259497)) | i32(num(get(get(c2_108901, NM(219), SITE(168702)), NM(2248), SITE(168703))))); })); });
}
// chatter 159031
Value w18530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109001 = c[0]; 
Value n3_109002 = get(self, NM(219), SITE(169353)); Value W9_109003 = get(self, NM(110), SITE(169354)); Value S44_109004 = get(self, NM(3978), SITE(169355));
if (truthy(({ const Value t260206 = ({ const Value t260205 = ({ const Value t260204 = ({ const bool t260203 = less(get(t_109001, NM(2503), SITE(169356)), Value(0.0), 1); t260203 ? Value(t260203) : lengthOf(get(self, NM(1474), SITE(169357)), SITE(169358)); }); truthy(t260204) ? t260204 : lengthOf(get(self, NM(142), SITE(169359)), SITE(169360)); }); truthy(t260205) ? t260205 : Value(less(get(self, NM(3982), SITE(169361)), Value(0.2), 1)); }); truthy(t260206) ? t260206 : get(self, NM(2366), SITE(169362)); }))) {
{
(void)({ const Value t260207 = add(get(self, NM(174), SITE(169363)), Value(2.0)); set(self, NM(3988), t260207, SITE(169364)); t260207; });
return undefined;
}
}
double step5_109005 = ({ double t260210 = ({ double t260209 = (9.0 + (16.0 * num(({ const Value t260208 = self; invoke(t260208, NM(1383), SITE(169365), nullptr, uint32_t(0)); })))); (t260209 / num(add(Value(0.35), get(self, NM(3977), SITE(169366))))); }); (t260210 * (1.0 + (num(get(n3_109002, NM(3989), SITE(169367))) * 0.55))); });
(void)({ const Value t260211 = add(get(self, NM(174), SITE(169368)), Value(step5_109005)); set(self, NM(3988), t260211, SITE(169369)); t260211; });
if (({ Value t260212 = get(n3_109002, NM(3989), SITE(169370)); less(t260212, Value((2.0 + (5.0 * num(get(self, NM(3977), SITE(169371)))))), 1); })) {
return undefined;
}
if (((((less(W9_109003, Value(0.5), 3) && (({ Value t260213 = get(self, NM(174), SITE(169372)); (num(t260213) - num(get(n3_109002, NM(3990), SITE(169373)))); }) > 55.0)) && !truthy(get(get(n3_109002, NM(2236), SITE(169374)), NM(1154), SITE(169375)))) && (({ Value t260214 = get(self, NM(617), SITE(169376)); (num(t260214) - num(get(get(self, NM(3015), SITE(169377)), NM(3987), SITE(169378)))); }) > 3.0)) && less(S44_109004, Value(1.0), 1))) {
{
(void)({ const double t260215 = 1.0; set(get(n3_109002, NM(2236), SITE(169379)), NM(1154), Value(t260215), SITE(169380)); t260215; });
(void)({ Value t260217 = get(self, NM(3015), SITE(169382)); ({ const Value t260216 = get(self, NM(617), SITE(169381)); set(t260217, NM(3987), t260216, SITE(169383)); t260216; }); });
({ const Value t260218 = n3_109002; const Value t260220 = get(t260218, NM(3989), SITE(169384)); const double t260221 = (num(t260220) + 1.0); set(t260218, NM(3989), Value(t260221), SITE(169385)); t260221; });
return ({ const Value t260222 = self; ({ const Value t260223[] = {Value(0.0), TX(14418), made(SHAPE(2561), {Value(0.3)})}; invoke(t260222, NM(1103), SITE(169386), t260223, uint32_t(3)); }); });
}
}
Value bag2_109006 = listed({TX(14411), TX(14411), TX(1179), TX(1179), TX(14425), TX(1399), TX(966), TX(1428)});
if (less(W9_109003, Value(0.3), 1)) {
(void)({ const Value t260224 = bag2_109006; ({ const Value t260225[] = {TX(1672), TX(14408), TX(1236)}; invoke(t260224, NM(2), SITE(169387), t260225, uint32_t(3)); }); });
}
if (less(W9_109003, Value(0.6), 1)) {
(void)({ const Value t260226 = bag2_109006; ({ const Value t260227[] = {TX(774), TX(14420), TX(1672)}; invoke(t260226, NM(2), SITE(169388), t260227, uint32_t(3)); }); });
}
({ const Value t260228 = n3_109002; const Value t260230 = get(t260228, NM(3989), SITE(169389)); const double t260231 = (num(t260230) + 1.0); set(t260228, NM(3989), Value(t260231), SITE(169390)); t260231; });
(void)({ const Value t260232 = self; ({ const Value t260233[] = {Value(0.0), element(bag2_109006, double(i32(({ Value t260235 = ({ const Value t260234 = self; invoke(t260234, NM(1383), SITE(169391), nullptr, uint32_t(0)); }); (num(t260235) * num(lengthOf(bag2_109006, SITE(169392)))); })) | i32(0.0))), made(SHAPE(2571), {Value(0.0), Value(true)})}; invoke(t260232, NM(1103), SITE(169393), t260233, uint32_t(3)); }); });
return undefined;
}
// function 159179
Value w18561(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_109104 = c.fn->held_()[0];  Value o_109108 = c[0]; 
return Value((!equal(o_109108, v_109104) && ({ Value t260572 = get(o_109108, NM(428), SITE(169709)); less(t260572, get(self, NM(174), SITE(169710)), 1); })));
}
// hush 159198
Value w18564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t260583(({ Arr* t260584 = array(1); spread(t260584, get(self, NM(1474), SITE(169722))); Value{t260584}; })); t260583.next();) { Value v_109116 = t260583.now();
(void)({ const Value t260585 = self; ({ const Value t260586[] = {v_109116, Value(0.15)}; invoke(t260585, NM(1122), SITE(169723), t260586, uint32_t(2)); }); });
}
(void)({ const Value t260587 = Value(array()); set(self, NM(142), t260587, SITE(169724)); t260587; });
if (truthy(get(self, NM(819), SITE(169725)))) {
{
(void)({ const Value t260588 = self; ({ const Value t260589[] = {get(self, NM(819), SITE(169726)), Value(0.0), Value(0.15), Value(true)}; invoke(t260588, NM(1191), SITE(169727), t260589, uint32_t(4)); }); });
(void)({ const Value t260590 = null; set(self, NM(819), t260590, SITE(169728)); t260590; });
}
}
for (Keys t260591(get(self, NM(756), SITE(169729))); t260591.next();) { Value k_109117 = t260591.now();
if (truthy(get(element(get(self, NM(756), SITE(169730)), k_109117), NM(129), SITE(169731)))) {
{
(void)({ const Value t260592 = self; ({ const Value t260593[] = {get(element(get(self, NM(756), SITE(169732)), k_109117), NM(129), SITE(169733)), Value(0.0), Value(0.15), Value(true)}; invoke(t260592, NM(1191), SITE(169734), t260593, uint32_t(4)); }); });
(void)({ const Value t260594 = null; set(element(get(self, NM(756), SITE(169735)), k_109117), NM(129), t260594, SITE(169736)); t260594; });
}
}
}
return undefined;
}
// function 159547
Value w18645(const Call& c) { Globals& G = *now_; (void)c;     Value e_109281 = c[0]; 
return Value(({ double t261396 = ({ double t261394 = ({ Value t261391 = ({ Value t261388 = ({ const Value t261384[] = {e_109281, TX(2106)}; call(G.at16_5324, undefined, t261384, uint32_t(2)); }); add(t261388, Value(({ Value t261387 = ({ const Value t261385[] = {e_109281, TX(2104)}; call(G.at16_5324, undefined, t261385, uint32_t(2)); }); (num(t261387) * (truthy(({ const Value t261386 = get(e_109281, NM(1743), SITE(170344)); truthy(t261386) ? t261386 : get(e_109281, NM(1441), SITE(170345)); })) ? 1.0 : 0.3)); }))); }); (num(t261391) * num(({ Value t261390 = ({ Value t261389 = get(e_109281, NM(607), SITE(170346)); add(t261389, Value((0.7 * num(get(e_109281, NM(426), SITE(170347)))))); }); add(t261390, Value((truthy(get(e_109281, NM(1441), SITE(170349))) ? (0.3 * num(get(e_109281, NM(576), SITE(170348)))) : 0.0))); }))); }); (t261394 * num(({ const Value t261392 = e_109281; ({ const Value t261393[] = {Value(25.0), Value(190.0)}; invoke(t261392, NM(678), SITE(170350), t261393, uint32_t(2)); }); }))); }); (t261396 * num(({ const Value t261395[] = {get(e_109281, NM(490), SITE(170351)), Value(2.0), Value(8.0)}; call(G.up3_5322, undefined, t261395, uint32_t(3)); }))); }));
}
// function 159608
Value w18701(const Call& c) { (void)c;     Value e_109337 = c[0]; 
return Value((({ Value t261750 = ({ const Value t261747 = e_109337; ({ const Value t261748[] = {TX(34), TX(628), TX(3653), TX(2054)}; invoke(t261747, NM(81), SITE(170520), t261748, uint32_t(4)); }); }); (num(t261750) * num(({ Value t261749 = get(e_109337, NM(607), SITE(170521)); add(t261749, Value((0.3 * num(get(e_109337, NM(426), SITE(170522)))))); }))); }) * 0.8));
}
// function 159640
Value w18730(const Call& c) { Globals& G = *now_; (void)c;     Value e_109366 = c[0]; 
return Value((({ Value t261963 = ({ Value t261961 = ({ const Value t261959[] = {e_109366, TX(14467), TX(1289), TX(14463), TX(14468)}; call(G.at16_5324, undefined, t261959, uint32_t(5)); }); add(t261961, Value((equal(get(e_109366, NM(104), SITE(170618)), TX(2599)) ? (0.5 * num(({ const Value t261960[] = {e_109366, TX(34), TX(13264), TX(1289), TX(14457)}; call(G.at16_5324, undefined, t261960, uint32_t(5)); }))) : 0.0))); }); (num(t261963) * num(({ const Value t261962[] = {e_109366, Value(1.6), Value(3.5)}; call(G.airy_5329, undefined, t261962, uint32_t(3)); }))); }) * 0.8));
}
// function 159670
Value w18759(const Call& c) { Globals& G = *now_; (void)c;     Value e_109395 = c[0]; 
return Value((({ Value t262227 = ({ const Value t262224[] = {e_109395, TX(14457), TX(13264), TX(2100), TX(14459), TX(12671)}; call(G.at16_5324, undefined, t262224, uint32_t(6)); }); (num(t262227) * num(({ Value t262226 = ({ Value t262225 = get(e_109395, NM(576), SITE(170724)); add(t262225, get(e_109395, NM(426), SITE(170725))); }); add(t262226, Value((0.5 * num(get(e_109395, NM(4061), SITE(170726)))))); }))); }) * 0.7));
}
// function 159863
Value w18889(const Call& c) { (void)c;     Value e_109533 = c[0]; 
return Value((({ Value t262961 = ({ Value t262958 = ({ Value t262957 = get(e_109533, NM(607), SITE(171098)); add(t262957, Value((0.7 * num(get(e_109533, NM(426), SITE(171099)))))); }); add(t262958, Value((0.5 * num(get(e_109533, NM(4061), SITE(171100)))))); }); (num(t262961) * num(({ const Value t262959 = e_109533; ({ const Value t262960[] = {TX(24), TX(2100), TX(179), TX(2054)}; invoke(t262959, NM(81), SITE(171101), t262960, uint32_t(4)); }); }))); }) * 1.2));
}
// function 160023
Value w18977(const Call& c) { (void)c;   const Value tags_109629 = c.fn->held_()[0];  Value q2_109641 = c[0]; 
return ({ const Value t263680 = tags_109629; ({ const Value t263681[] = {q2_109641}; invoke(t263680, NM(84), SITE(171549), t263681, uint32_t(1)); }); });
}
// function 161099
Value w19107(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_110145 = c.fn->held_()[0]; const Value c2_110144 = c.fn->held_()[1]; const Value l_110143 = c.fn->held_()[2]; const Value top3_110142 = c.fn->held_()[3]; const Value dB_110141 = c.fn->held_()[4];  Value buf2_110146 = c[0]; 
if (truthy(({ const Value t265516 = ({ const bool t265515 = !truthy(buf2_110146); t265515 ? Value(t265515) : get(b_110145, NM(2360), SITE(173296)); }); truthy(t265516) ? t265516 : Value(!equal(c2_110144, get(self, NM(2205), SITE(173297)))); }))) {
return undefined;
}
Value s2_110147 = ({ const Value t265517 = c2_110144; invoke(t265517, NM(4046), SITE(173298), nullptr, uint32_t(0)); }); Value f3_110148 = ({ const Value t265518 = c2_110144; invoke(t265518, NM(4042), SITE(173299), nullptr, uint32_t(0)); }); Value g_110149 = ({ const Value t265519 = c2_110144; invoke(t265519, NM(4041), SITE(173300), nullptr, uint32_t(0)); }); const Value t265522 = listOf(({ const Value t265521 = get(({ Value t265520 = get(self, NM(3976), SITE(173301)); element(t265520, element(l_110143, 0.0)); }), NM(1144), SITE(173302)); truthy(t265521) ? t265521 : listed({Value(0.0), get(buf2_110146, NM(4050), SITE(173303))}); })); Value u_110150 = element(t265522, 0.0); Value v_110151 = element(t265522, 1.0);
(void)({ const Value t265523 = buf2_110146; set(s2_110147, NM(1781), t265523, SITE(173304)); t265523; });
(void)({ const bool t265524 = true; set(s2_110147, NM(1144), Value(t265524), SITE(173305)); t265524; });
(void)({ const Value t265525 = u_110150; set(s2_110147, NM(4055), t265525, SITE(173306)); t265525; });
(void)({ const Value t265526 = v_110151; set(s2_110147, NM(4056), t265526, SITE(173307)); t265526; });
(void)({ const Value t265527 = TX(14430); set(f3_110148, NM(199), t265527, SITE(173308)); t265527; });
(void)({ const Value t265528 = top3_110142; set(get(f3_110148, NM(4043), SITE(173309)), NM(114), t265528, SITE(173310)); t265528; });
(void)({ const double t265529 = 0.5; set(get(f3_110148, NM(1253), SITE(173311)), NM(114), Value(t265529), SITE(173312)); t265529; });
(void)({ const double t265530 = 0.0; set(get(g_110149, NM(870), SITE(173313)), NM(114), Value(t265530), SITE(173314)); t265530; });
(void)({ const Value t265531 = get(g_110149, NM(870), SITE(173315)); ({ const Value t265532[] = {Value(({ double t265535 = (({ Value t265534 = ({ const Value t265533[] = {add(dB_110141, Value(20.0))}; call(G.db2_5357, undefined, t265533, uint32_t(1)); }); (num(t265534) * num(get(self, NM(500), SITE(173316)))); }) / 0.8); (t265535 * num(get(self, NM(2539), SITE(173317)))); })), get(c2_110144, NM(4023), SITE(173318)), Value(0.5)}; invoke(t265531, NM(4025), SITE(173319), t265532, uint32_t(3)); }); });
(void)({ const Value t265536 = s2_110147; ({ const Value t265537[] = {f3_110148}; invoke(t265536, NM(4033), SITE(173320), t265537, uint32_t(1)); }); });
(void)({ const Value t265538 = f3_110148; ({ const Value t265539[] = {g_110149}; invoke(t265538, NM(4033), SITE(173321), t265539, uint32_t(1)); }); });
(void)({ const Value t265540 = g_110149; ({ const Value t265541[] = {get(c2_110144, NM(4031), SITE(173322))}; invoke(t265540, NM(4033), SITE(173323), t265541, uint32_t(1)); }); });
(void)({ const Value t265542 = Value(function(w19108, "", 0, {s2_110147, f3_110148, g_110149}, 2)); set(s2_110147, NM(4053), t265542, SITE(173324)); t265542; });
(void)({ const Value t265543 = s2_110147; ({ const Value t265544[] = {Value(0.0), u_110150}; invoke(t265543, NM(1139), SITE(173325), t265544, uint32_t(2)); }); });
(void)({ const Value t265545 = s2_110147; set(b_110145, NM(1061), t265545, SITE(173326)); t265545; });
(void)({ const Value t265546 = g_110149; set(b_110145, NM(870), t265546, SITE(173327)); t265546; });
return undefined;
}
// function 161114
Value w19108(const Call& c) { (void)c;   const Value s2_110147 = c.fn->held_()[0]; const Value f3_110148 = c.fn->held_()[1]; const Value g_110149 = c.fn->held_()[2];   
for (Walk t265547(listed({s2_110147, f3_110148, g_110149})); t265547.next();) { Value q2_110152 = t265547.now();
{ try {
(void)({ const Value t265549 = q2_110152; invoke(t265549, NM(3881), SITE(173328), nullptr, uint32_t(0)); });
}
 catch (Thrown& t265548) { (void)t265548; 
} }
}
return undefined;
}
// clock8 161764
Value w19168(const Call& c) { (void)c;      
return Value((num(({ const Value t266494 = global(NM(768), SITE(174254)); invoke(t266494, NM(219), SITE(174255), nullptr, uint32_t(0)); })) / 1000.0));
}
// clamp26 162345
Value w19302(const Call& c) { (void)c;     Value x_110801 = c[0]; Value t267546 = c[1]; if (t267546.undef()) t267546 = Value(0.0); Value a2_110802 = t267546; Value t267547 = c[2]; if (t267547.undef()) t267547 = Value(1.0); Value b_110803 = t267547; 
return (less(x_110801, a2_110802, 0) ? a2_110802 : (less(x_110801, b_110803, 1) ? b_110803 : x_110801));
}
// paint 163489
Value w19371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111260 = c[0]; Value light5_111261 = c[1]; 
Value x_111262 = ({ const Value t268971 = get(self, NM(103), SITE(176285)); invoke(t268971, NM(1285), SITE(176286), nullptr, uint32_t(0)); });
if ((!truthy(x_111262) || ({ Value t268972 = get(self, NM(495), SITE(176287)); equal(t268972, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t268973 = get(self, NM(103), SITE(176288)); needObject(t268973); Value w_111263 = get(t268973, NM(4), SITE(176289)); Value h4_111264 = get(t268973, NM(140), SITE(176290)); Value v_111265 = get(self, NM(296), SITE(176291));
(void)({ const Value t268974 = self; ({ const Value t268975[] = {w_111263, h4_111264}; invoke(t268974, NM(142), SITE(176292), t268975, uint32_t(2)); }); });
Value s2_111266 = get(self, NM(103), SITE(176293)); Value F6_111267 = (equal(get(x_111262, NM(522), SITE(176295)), Value(true)) ? get(x_111262, NM(586), SITE(176294)) : null); double PW2_111268 = Jround(({ Value t268976 = get(s2_111266, NM(4), SITE(176296)); (num(t268976) * num(get(s2_111266, NM(550), SITE(176297)))); })); double PH2_111269 = Jround(({ Value t268977 = get(s2_111266, NM(140), SITE(176298)); (num(t268977) * num(get(s2_111266, NM(550), SITE(176299)))); })); Value fresh5_111270 = ({ const Value t268980 = ({ const Value t268979 = ({ const Value t268978 = get(s2_111266, NM(2569), SITE(176300)); truthy(t268978) ? t268978 : Value(!truthy(get(self, NM(1961), SITE(176301)))); }); truthy(t268979) ? t268979 : Value(!equal(get(get(self, NM(1961), SITE(176302)), NM(29), SITE(176303)), Value(PW2_111268))); }); truthy(t268980) ? t268980 : Value(!equal(get(get(self, NM(1961), SITE(176304)), NM(42), SITE(176305)), Value(PH2_111269))); });
if (truthy(fresh5_111270)) {
{
(void)({ const bool t268981 = false; set(s2_111266, NM(2569), Value(t268981), SITE(176306)); t268981; });
(void)({ const Value t268984 = ({ const Value t268982 = global(NM(5), SITE(176307)); ({ const Value t268983[] = {TX(19)}; invoke(t268982, NM(41), SITE(176308), t268983, uint32_t(1)); }); }); set(self, NM(1961), t268984, SITE(176309)); t268984; });
(void)({ const double t268985 = PW2_111268; set(get(self, NM(1961), SITE(176310)), NM(29), Value(t268985), SITE(176311)); t268985; });
(void)({ const double t268986 = PH2_111269; set(get(self, NM(1961), SITE(176312)), NM(42), Value(t268986), SITE(176313)); t268986; });
Value b_111276 = ({ const Value t268987 = get(self, NM(1961), SITE(176314)); ({ const Value t268988[] = {TX(20)}; invoke(t268987, NM(43), SITE(176315), t268988, uint32_t(1)); }); });
(void)({ const Value t268989 = b_111276; ({ const Value t268990[] = {get(s2_111266, NM(550), SITE(176316)), Value(0.0), Value(0.0), get(s2_111266, NM(550), SITE(176317)), Value(0.0), Value(0.0)}; invoke(t268989, NM(118), SITE(176318), t268990, uint32_t(6)); }); });
(void)({ const Value t268991 = self; ({ const Value t268992[] = {b_111276, w_111263, h4_111264}; invoke(t268991, NM(673), SITE(176319), t268992, uint32_t(3)); }); });
(void)({ const double t268993 = 0.0; set(self, NM(2967), Value(t268993), SITE(176320)); t268993; });
}
}
if (truthy(({ const bool t269000 = (({ Value t268994 = get(self, NM(502), SITE(176321)); less(t268994, get(self, NM(2967), SITE(176322)), 3); }) || ({ Value t268995 = get(self, NM(2967), SITE(176323)); less(t268995, add(get(self, NM(502), SITE(176324)), Value(1.0)), 1); })); t269000 ? Value(t269000) : ({ const Value t268999 = F6_111267; !truthy(t268999) ? t268999 : Value(({ Value t268998 = ({ const Value t268996 = get(F6_111267, NM(1434), SITE(176325)); ({ const Value t268997[] = {get(self, NM(1961), SITE(176326))}; invoke(t268996, NM(75), SITE(176327), t268997, uint32_t(1)); }); }); !equal(t268998, get(self, NM(1520), SITE(176328))); })); }); }))) {
{
(void)({ const Value t269001 = add(get(self, NM(502), SITE(176329)), Value(0.08)); set(self, NM(2967), t269001, SITE(176330)); t269001; });
if (truthy(F6_111267)) {
(void)({ const Value t269002 = self; ({ const Value t269003[] = {F6_111267, t_111260}; invoke(t269002, NM(2939), SITE(176331), t269003, uint32_t(2)); }); });
} else {
(void)({ const Value t269004 = self; ({ Arr* t269005 = array(3); t269005->push(({ const Value t269006 = get(self, NM(1961), SITE(176332)); ({ const Value t269007[] = {TX(20)}; invoke(t269006, NM(43), SITE(176333), t269007, uint32_t(1)); }); })); t269005->push(t_111260); spread(t269005, get(self, NM(621), SITE(176334))); const Value t269005r = invoke(t269004, NM(2170), SITE(176335), t269005->a, uint32_t(t269005->n)); keep(t269005); t269005r; }); });
}
}
}
(void)({ const Value t269008 = x_111262; invoke(t269008, NM(35), SITE(176336), nullptr, uint32_t(0)); });
(void)({ const Value t269009 = x_111262; ({ const Value t269010[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t269009, NM(118), SITE(176337), t269010, uint32_t(6)); }); });
(void)({ const Value t269011 = x_111262; ({ const Value t269012[] = {get(self, NM(1961), SITE(176338)), Value(0.0), Value(0.0)}; invoke(t269011, NM(47), SITE(176339), t269012, uint32_t(3)); }); });
(void)({ const Value t269013 = x_111262; invoke(t269013, NM(40), SITE(176340), nullptr, uint32_t(0)); });
(void)({ const Value t269014 = self; ({ const Value t269015[] = {x_111262}; invoke(t269014, NM(2212), SITE(176341), t269015, uint32_t(1)); }); });
(void)({ const Value t269016 = self; ({ const Value t269017[] = {x_111262}; invoke(t269016, NM(3398), SITE(176342), t269017, uint32_t(1)); }); });
Value A3_111271 = ({ Value t269018 = G.ART2_708; element(t269018, get(self, NM(495), SITE(176343))); }); Value X_111272 = get(v_111265, NM(477), SITE(176344)); bool bike3_111273 = equal(get(get(self, NM(2202), SITE(176345)), NM(83), SITE(176346)), TX(772)); Value whirl_111274 = ({ const Value t269019[] = {Value(((num(get(self, NM(1110), SITE(176347))) - 12.0) / 20.0))}; call(G.clamp26_5399, undefined, t269019, uint32_t(1)); });
(void)({ Value t269023 = ({ const Value t269020[] = {Value((num(({ Value t269021 = get(A3_111271, NM(394), SITE(176348)); add(t269021, get(A3_111271, NM(166), SITE(176349))); })) / 2.0))}; call(X_111272, undefined, t269020, uint32_t(1)); }); double t269024 = (num(get(v_111265, NM(8), SITE(176350))) - 1.0); double t269025 = ({ double t269022 = (num(lengthOf(A3_111271, SITE(176351))) * 0.55); (t269022 * num(get(v_111265, NM(152), SITE(176352)))); }); double t269026 = (0.13 * num(get(v_111265, NM(152), SITE(176353)))); f2028(x_111262, t269023, Value(t269024), Value(t269025), Value(t269026), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t269027 = self; ({ const Value t269028[] = {x_111262}; invoke(t269027, NM(175), SITE(176354), t269028, uint32_t(1)); }); });
(void)({ const Value t269029 = self; ({ const Value t269030[] = {x_111262, t_111260}; invoke(t269029, NM(4161), SITE(176355), t269030, uint32_t(2)); }); });
(void)({ const Value t269031 = self; ({ const Value t269032[] = {x_111262, Value(true)}; invoke(t269031, NM(929), SITE(176356), t269032, uint32_t(2)); }); });
(void)({ const Value t269033 = self; ({ const Value t269034[] = {x_111262}; invoke(t269033, NM(4162), SITE(176357), t269034, uint32_t(1)); }); });
Value sc_111275 = get(self, NM(2202), SITE(176358));
(void)({ const Value t269035 = sc_111275; ({ const Value t269036[] = {x_111262, v_111265}; invoke(t269035, NM(1499), SITE(176359), t269036, uint32_t(2)); }); });
if (less(get(sc_111275, NM(702), SITE(176360)), Value(1.0), 1)) {
(void)({ const Value t269037 = sc_111275; ({ const Value t269038[] = {x_111262, ({ const Value t269039[] = {get(sc_111275, NM(321), SITE(176361))}; call(X_111272, undefined, t269039, uint32_t(1)); }), get(v_111265, NM(8), SITE(176362)), get(v_111265, NM(152), SITE(176363)), get(self, NM(1961), SITE(176364))}; invoke(t269037, NM(766), SITE(176365), t269038, uint32_t(5)); }); });
}
(void)({ const Value t269040 = sc_111275; ({ const Value t269041[] = {x_111262, v_111265, made(SHAPE(2673), {light5_111261, whirl_111274, Value(0.0)})}; invoke(t269040, NM(1137), SITE(176366), t269041, uint32_t(3)); }); });
(void)({ const Value t269042 = sc_111275; ({ const Value t269043[] = {x_111262, v_111265}; invoke(t269042, NM(149), SITE(176367), t269043, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1778), SITE(176368)), NM(1963), SITE(176369)))) {
(void)({ const Value t269044 = self; ({ const Value t269045[] = {x_111262}; invoke(t269044, NM(2192), SITE(176370), t269045, uint32_t(1)); }); });
}
(void)({ const Value t269046 = self; ({ const Value t269047[] = {x_111262, Value(false)}; invoke(t269046, NM(929), SITE(176371), t269047, uint32_t(2)); }); });
if ((bike3_111273 || equal(get(sc_111275, NM(83), SITE(176372)), TX(558)))) {
for (Walk t269048(listed({({ const Value t269049 = get(A3_111271, NM(236), SITE(176373)); ({ const Value t269050[] = {Value((-1.0))}; invoke(t269049, NM(81), SITE(176374), t269050, uint32_t(1)); }); })})); t269048.next();) { Value a2_111277 = t269048.now();
for (Walk t269051(listed({Value((-1.0)), Value(1.0)})); t269051.next();) { Value d_111278 = t269051.now();
{
Value q2_111279 = ({ const Value t269052[] = {({ Value t269054 = ({ Value t269053 = get(a2_111277, NM(7), SITE(176375)); add(t269053, (bike3_111273 ? Value(0.0) : get(sc_111275, NM(321), SITE(176376)))); }); add(t269054, Value(((num(d_111278) * num(get(a2_111277, NM(61), SITE(176377)))) * 0.82))); })}; call(X_111272, undefined, t269052, uint32_t(1)); }); double s3_111280 = (0.2 * num(get(v_111265, NM(152), SITE(176378))));
(void)({ const Value t269055 = (bike3_111273 ? TX(4223) : TX(14582)); set(x_111262, NM(27), t269055, SITE(176379)); t269055; });
(void)({ const Value t269056 = G.INK8_5402; set(x_111262, NM(289), t269056, SITE(176380)); t269056; });
(void)({ const double t269057 = 0.9; set(x_111262, NM(290), Value(t269057), SITE(176381)); t269057; });
(void)({ const Value t269058 = x_111262; invoke(t269058, NM(119), SITE(176382), nullptr, uint32_t(0)); });
(void)({ const Value t269059 = x_111262; ({ const Value t269060[] = {Value((num(q2_111279) - ({ double t269061 = (num(d_111278) * 0.02); (t269061 * num(get(v_111265, NM(152), SITE(176383)))); }))), get(v_111265, NM(8), SITE(176384))}; invoke(t269059, NM(326), SITE(176385), t269060, uint32_t(2)); }); });
(void)({ const Value t269062 = x_111262; ({ const Value t269063[] = {add(q2_111279, Value((num(d_111278) * s3_111280))), get(v_111265, NM(8), SITE(176386))}; invoke(t269062, NM(276), SITE(176387), t269063, uint32_t(2)); }); });
(void)({ const Value t269064 = x_111262; ({ const Value t269065[] = {add(q2_111279, Value((num(d_111278) * s3_111280))), Value(({ Value t269066 = get(v_111265, NM(8), SITE(176388)); (num(t269066) - (0.05 * num(get(v_111265, NM(152), SITE(176389))))); }))}; invoke(t269064, NM(276), SITE(176390), t269065, uint32_t(2)); }); });
(void)({ const Value t269067 = x_111262; ({ const Value t269068[] = {add(q2_111279, Value(({ double t269069 = (num(d_111278) * 0.06); (t269069 * num(get(v_111265, NM(152), SITE(176391)))); }))), Value(({ Value t269070 = get(v_111265, NM(8), SITE(176392)); (num(t269070) - (0.17 * num(get(v_111265, NM(152), SITE(176393))))); }))}; invoke(t269067, NM(276), SITE(176394), t269068, uint32_t(2)); }); });
(void)({ const Value t269071 = x_111262; invoke(t269071, NM(277), SITE(176395), nullptr, uint32_t(0)); });
(void)({ const Value t269072 = x_111262; invoke(t269072, NM(204), SITE(176396), nullptr, uint32_t(0)); });
(void)({ const Value t269073 = x_111262; invoke(t269073, NM(291), SITE(176397), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t269074 = self; ({ const Value t269075[] = {x_111262}; invoke(t269074, NM(4163), SITE(176398), t269075, uint32_t(1)); }); });
(void)({ const Value t269076 = self; ({ const Value t269077[] = {x_111262, w_111263}; invoke(t269076, NM(2323), SITE(176399), t269077, uint32_t(2)); }); });
return undefined;
}
// function 164330
Value w19485(const Call& c) { (void)c;   const Value base11_111885 = c.fn->held_()[0]; const double m4_111882 = num(c.fn->held_()[1]); const Value f3_111884 = c.fn->held_()[2]; const Value c2_111853 = c.fn->held_()[3]; const Value box11_111854 = c.fn->held_()[4]; const Value K2_111852 = c.fn->held_()[5]; const Value s2_111856 = c.fn->held_()[6]; const Value k_111851 = c.fn->held_()[7];  const Value t270509 = listOf(c[0]); Value a2_111887 = element(t270509, 0.0); Value h4_111888 = element(t270509, 1.0); Value d_111889 = element(t270509, 2.0); Value i_111890 = c[1]; 
Value x_111891 = f19480(a2_111887, box11_111854, K2_111852, s2_111856, k_111851); double y_111892 = ({ double t270510 = (num(base11_111885) - (num(h4_111888) * m4_111882)); (t270510 + (((num(element(get(f3_111884, NM(127), SITE(177630)), 1.0)) - num(d_111889)) * m4_111882) * 0.25)); });
if (truthy(i_111890)) { (void)({ const Value t270511 = c2_111853; ({ const Value t270512[] = {x_111891, Value(y_111892)}; invoke(t270511, NM(276), SITE(177631), t270512, uint32_t(2)); }); });
 } else { (void)({ const Value t270513 = c2_111853; ({ const Value t270514[] = {x_111891, Value(y_111892)}; invoke(t270513, NM(326), SITE(177632), t270514, uint32_t(2)); }); });
 }
return undefined;
}
// pools 164398
Value w19492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_111929 = c[0]; Value k_111930 = c[1]; 
(void)({ const Value t270561 = element(element(ys_111929, 0.0), 0.0); set(self, NM(57), t270561, SITE(177656)); t270561; });
(void)({ const Value t270562 = element(element(ys_111929, 1.0), 0.0); set(self, NM(450), t270562, SITE(177657)); t270562; });
const Value t270563 = get(self, NM(1195), SITE(177658)); needObject(t270563); Value c2_111931 = get(t270563, NM(186), SITE(177659)); Value lit8_111932 = get(t270563, NM(66), SITE(177660));
if (less(lit8_111932, Value(0.04), 0)) {
return undefined;
}
Value shut3_111933 = ({ Value t270565; t270565 = ({ const Value t270566 = get(get(self, NM(1195), SITE(177661)), NM(1902), SITE(177662)); if (t270566.none()) goto L270564; get(t270566, NM(565), SITE(177663)); }); L270564: t270565; });
if (truthy(shut3_111933)) {
{
for (Walk t270567(({ const Value t270569 = get(self, NM(1931), SITE(177664)); truthy(t270569) ? t270569 : Value(array()); })); t270567.next();) { const Value t270568 = listOf(t270567.now()); Value x_111934 = element(t270568, 0.0); Value e_111935 = element(t270568, 2.0);
if (truthy(({ Value t270571; t270571 = ({ const Value t270572 = get(e_111935, NM(147), SITE(177665)); if (t270572.none()) goto L270570; get(t270572, NM(228), SITE(177666)); }); L270570: t270571; }))) {
for (Walk t270573(ys_111929); t270573.next();) { const Value t270574 = listOf(t270573.now()); Value y_111936 = element(t270574, 0.0); Value r4_111937 = element(t270574, 1.0);
{
(void)({ double t270575 = ((num(r4_111937) * 0.9) * num(k_111930)); double t270576 = (0.9 * num(k_111930)); f2028(c2_111931, x_111934, y_111936, Value(t270575), Value(t270576), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t270577 = add(y_111936, Value((0.32 * num(k_111930)))); double t270578 = (1.5 * num(k_111930)); double t270579 = (0.13 * num(k_111930)); f2028(c2_111931, x_111934, t270577, Value(t270578), Value(t270579), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t270580(({ const Value t270582 = get(self, NM(1931), SITE(177667)); truthy(t270582) ? t270582 : Value(array()); })); t270580.next();) { const Value t270581 = listOf(t270580.now()); Value x_111938 = element(t270581, 0.0);
for (Walk t270583(ys_111929); t270583.next();) { const Value t270584 = listOf(t270583.now()); Value y_111939 = element(t270584, 0.0); Value r4_111940 = element(t270584, 1.0);
(void)({ double t270585 = (num(r4_111940) * num(k_111930)); double t270586 = (0.85 * num(k_111930)); Value t270587 = G.LAMP9_5415; f2028(c2_111931, x_111938, y_111939, Value(t270585), Value(t270586), t270587, Value((0.27 * num(lit8_111932)))); });
}
}
return undefined;
}
// function 164585
Value w19521(const Call& c) { (void)c;   const Value k_112040 = c.fn->held_()[0];  Value q2_112041 = c[0]; 
return Value(equal(get(q2_112041, NM(152), SITE(177772)), k_112040));
}
// function 166862
Value w19690(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_112799 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_112796 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_112795 = c.fn->held_()[2];  Value e_112802 = c[0]; 
if (!truthy(get(self, NM(1585), SITE(180599)))) {
{
(void)(go4_112799->v = made(SHAPE(2739), {get(e_112802, NM(2564), SITE(180600)), get(e_112802, NM(2559), SITE(180601)), get(e_112802, NM(2560), SITE(180602))}));
return undefined;
}
}
if (truthy(at19_112796->v)) {
return undefined;
}
(void)(at19_112796->v = made(SHAPE(2740), {get(e_112802, NM(2564), SITE(180603)), get(e_112802, NM(2559), SITE(180604)), get(self, NM(4197), SITE(180605)), ({ const Value t273476[] = {e_112802}; call(G.fingerTime_51, undefined, t273476, uint32_t(1)); })}));
{ try {
(void)({ const Value t273478 = el2_112795; ({ const Value t273479[] = {get(e_112802, NM(2564), SITE(180606))}; invoke(t273478, NM(2565), SITE(180607), t273479, uint32_t(1)); }); });
}
 catch (Thrown& t273477) { (void)t273477; 
} }
return undefined;
}
// function 167819
Value w19785(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113274 = c[0]; 
return listed({glue({element(q2_113274, 0.0), TX(67), element(q2_113274, 1.0), TX(67), element(q2_113274, 2.0)}), glue({element(q2_113274, 0.0), TX(67), element(q2_113274, 4.0), TX(67), element(q2_113274, 2.0)}), Value(2.0), (({ Value t275424 = element(q2_113274, 3.0); equal(t275424, get(G.C_30, NM(39), SITE(182995))); }) ? Value(0.0) : element(q2_113274, 3.0))});
}
// function 167874
Value w19794(const Call& c) { (void)c;     Value q3_113308 = c[0]; 
return element(q3_113308, 1.0);
}
// ease16 168365
Value w19835(const Call& c) { Globals& G = *now_; (void)c;     Value a2_113520 = c[0]; Value b_113521 = c[1]; Value x_113522 = c[2]; 
Value u_113523 = ({ const Value t275840[] = {Value(({ double t275841 = (num(x_113522) - num(a2_113520)); (t275841 / (num(b_113521) - num(a2_113520))); }))}; call(G.clamp36_5566, undefined, t275840, uint32_t(1)); });
return Value(({ double t275842 = (num(u_113523) * num(u_113523)); (t275842 * (3.0 - (2.0 * num(u_113523)))); }));
}
// go 168491
Value w19861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_113573 = c[0]; 
(void)(n3_113573 = ({ const Value t276003[] = {n3_113573, Value(0.0), Value((G.PAGES_5570 - 1.0))}; call(G.clamp36_5566, undefined, t276003, uint32_t(3)); }));
if (((equal(get(self, NM(2125), SITE(183457)), Value(0.0)) && less(n3_113573, Value(0.0), 1)) && !equal(get(self, NM(1221), SITE(183458)), TX(767)))) {
(void)({ const Value t276004 = self; invoke(t276004, NM(723), SITE(183459), nullptr, uint32_t(0)); });
}
(void)({ const Value t276005 = n3_113573; set(self, NM(2125), t276005, SITE(183460)); t276005; });
(void)({ const bool t276006 = true; set(self, NM(2967), Value(t276006), SITE(183461)); t276006; });
(void)({ const Value t276007 = self; invoke(t276007, NM(986), SITE(183462), nullptr, uint32_t(0)); });
return undefined;
}
// function 170084
Value w19992(const Call& c) { (void)c;     Value q3_114165 = c[0]; 
return get(q3_114165, NM(1747), SITE(185300));
}
// partsOf2 170582
Value w20029(const Call& c) { Globals& G = *now_; (void)c;     Value k_114322 = c[0]; 
return ({ const Value t278428 = get(element(G.KITS_130, k_114322), NM(869), SITE(185960)); ({ const Value t278429[] = {Value(function(w20030, "", 2, {}, 2)), Value(0.0)}; invoke(t278428, NM(132), SITE(185961), t278429, uint32_t(2)); }); });
}
// then 171809
Value w20248(const Call& c) { (void)c;     Value x_114537 = c[0]; Value k_114538 = c[1]; 
return ({ Arr* t278582 = array(4); spread(t278582, (equal(k_114538, TX(14939)) ? listed({listed({TX(2650), TX(15779), TX(14960)})}) : listed({listed({TX(2650), TX(15780), TX(14960)})}))); t278582->push(listed({TX(248), TX(15748)})); t278582->push(listed({TX(14929), TX(15781), TX(15782)})); t278582->push(listed({TX(2), TX(15783), TX(15671)})); Value{t278582}; });
}
// with 171866
Value w20270(const Call& c) { (void)c;      
return made(SHAPE(2804), {TX(15854)});
}
// function 171919
Value w20285(const Call& c) { (void)c;     Value x_114564 = c[0]; 
return Value(less(get(x_114564, NM(126), SITE(186281)), Value(40.0), 0));
}
// atHome 172818
Value w20406(const Call& c) { (void)c;     Value e_114762 = c[0]; 
return Value((!truthy(e_114762) || (!truthy(get(e_114762, NM(1571), SITE(186504))) && !equal(get(e_114762, NM(83), SITE(186505)), TX(3580)))));
}
// beat 173324
Value w20501(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114928 = c[0]; 
Value cls_114929 = ({ const Value t279185[] = {s2_114928}; call(G.classFor_5883, undefined, t279185, uint32_t(1)); }); Value l_114930 = ({ const Value t279188 = ({ const Value t279186 = global(NM(50), SITE(186729)); ({ const Value t279187[] = {G.RIVALS_5771}; invoke(t279186, NM(112), SITE(186730), t279187, uint32_t(1)); }); }); ({ const Value t279189[] = {Value(function(w20502, "", 1, {cls_114929}, 2))}; invoke(t279188, NM(70), SITE(186731), t279189, uint32_t(1)); }); }); Value id_114931 = ({ const Value t279190[] = {s2_114928, l_114930}; call(G.pick4_5712, undefined, t279190, uint32_t(2)); });
return made(SHAPE(2822), {TX(3501), id_114931, Value(2.0), glue({TX(3816), get(element(G.RIVALS_5771, id_114931), NM(126), SITE(186732)), TX(15952)})});
}
// text 173390
Value w20520(const Call& c) { (void)c;      
return TX(15962);
}
// title 173393
Value w20530(const Call& c) { (void)c;      
return TX(15970);
}
// ok 173402
Value w20549(const Call& c) { (void)c;     Value s2_114968 = c[0]; 
return ({ const Value t279251 = get(s2_114968, NM(1508), SITE(186785)); ({ const Value t279252[] = {Value(function(w20550, "", 1, {s2_114968}, 2))}; invoke(t279251, NM(73), SITE(186786), t279252, uint32_t(1)); }); });
}
// evening 173524
Value w20593(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115003 = c[0]; Value t279313 = c[1]; if (t279313.undef()) t279313 = Value(1.0); Value n3_115004 = t279313; 
(void)({ const Value t279314[] = {Value(less(get(s2_115003, NM(2173), SITE(186842)), n3_115004, 3)), TX(3199)}; call(G.need2_5894, undefined, t279314, uint32_t(2)); });
(void)({ const Value t279315 = s2_115003; const Value t279317 = get(t279315, NM(2173), SITE(186843)); const double t279318 = (num(t279317) - num(n3_115004)); set(t279315, NM(2173), Value(t279318), SITE(186844)); t279318; });
(void)({ const Value t279319 = G.TALE_5976; ({ const Value t279320[] = {s2_115003}; invoke(t279319, NM(2183), SITE(186845), t279320, uint32_t(1)); }); });
return undefined;
}
// part 173842
Value w20638(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115143 = c[0]; Value id_115144 = c[1]; Value k_115145 = c[2]; 
(void)({ const Value t279846[] = {s2_115143}; call(G.free2_5895, undefined, t279846, uint32_t(1)); });
(void)({ const Value t279847[] = {Value(!truthy(({ Value t279849; t279849 = ({ const Value t279851 = ({ const Value t279850[] = {s2_115143, id_115144}; call(G.own8_5822, undefined, t279850, uint32_t(2)); }); if (t279851.none()) goto L279848; get(t279851, NM(2146), SITE(187234)); }); L279848: t279849; }))), TX(16084)}; call(G.need2_5894, undefined, t279847, uint32_t(2)); });
Value c2_115146 = ({ const Value t279852[] = {s2_115143, id_115144}; call(G.own8_5822, undefined, t279852, uint32_t(2)); }); Value p_115147 = ({ const Value t279853 = element(G.PARTS2_5899, k_115145); ({ const Value t279854[] = {({ Value t279856; t279856 = ({ const Value t279857 = c2_115146; if (t279857.none()) goto L279855; get(t279857, NM(495), SITE(187235)); }); L279855: t279856; })}; invoke(t279853, NM(743), SITE(187236), t279854, uint32_t(1)); }); });
(void)({ const Value t279858[] = {({ const Value t279862 = ({ const Value t279859 = c2_115146; !truthy(t279859) ? t279859 : Value(!truthy(element(get(c2_115146, NM(798), SITE(187237)), k_115145))); }); !truthy(t279862) ? t279862 : ({ const Value t279860 = element(G.PARTS2_5899, k_115145); ({ const Value t279861[] = {get(c2_115146, NM(495), SITE(187238))}; invoke(t279860, NM(3006), SITE(187239), t279861, uint32_t(1)); }); }); }), TX(16070)}; call(G.need2_5894, undefined, t279858, uint32_t(2)); });
(void)({ const Value t279863[] = {s2_115143, p_115147}; call(G.cash_5897, undefined, t279863, uint32_t(2)); });
(void)f5763(s2_115143, Value((-num(p_115147))), TX(3193));
(void)({ const double t279864 = 1.0; put(get(c2_115146, NM(798), SITE(187240)), k_115145, Value(t279864)); t279864; });
if (equal(k_115145, TX(4820))) {
(void)({ const double t279865 = 5.0; set(c2_115146, NM(908), Value(t279865), SITE(187241)); t279865; });
}
return undefined;
}
// function 174039
Value w20661(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115200 = c.fn->held_()[0];  Value c3_115213 = c[0]; 
return ({ const Value t280320 = ({ const Value t280319[] = {s2_115200, c3_115213}; call(G.fit2_5886, undefined, t280319, uint32_t(2)); }); !truthy(t280320) ? t280320 : Value((f5767(c3_115213) > 1200.0)); });
}
// noRoof 174492
Value w20723(const Call& c) { Globals& G = *now_; (void)c;     Value i_115346 = c[0]; 
return ({ const Value t280624 = ({ const Value t280622 = ({ const Value t280616 = listed({TX(3355), TX(766)}); ({ const Value t280617[] = {({ Value t280619; t280619 = ({ const Value t280620 = element(G.CARS6_5718, i_115346); if (t280620.none()) goto L280618; get(t280620, NM(83), SITE(187832)); }); L280618: t280619; })}; invoke(t280616, NM(443), SITE(187833), t280617, uint32_t(1)); }); }); truthy(t280622) ? t280622 : Value(equal(({ const Value t280621[] = {i_115346}; call(G.bodyOf_127, undefined, t280621, uint32_t(1)); }), Value(15.0))); }); truthy(t280624) ? t280624 : Value(equal(({ const Value t280623[] = {i_115346}; call(G.bodyOf_127, undefined, t280623, uint32_t(1)); }), Value(22.0))); });
}
// function 175574
Value w20809(const Call& c) { (void)c;     Value x_115549 = c[0]; Value y_115550 = c[1]; 
return Value(({ Value t281415 = ({ const Value t281413 = get(y_115550, NM(2186), SITE(188665)); truthy(t281413) ? t281413 : Value(0.0); }); (num(t281415) - num(({ const Value t281414 = get(x_115549, NM(2186), SITE(188666)); truthy(t281414) ? t281414 : Value(0.0); }))); }));
}
// function 175632
Value w20868(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115594 = c.fn->held_()[0];  Value x_115644 = c[0]; 
return ({ const Value t281889[] = {get(element(G.GEAR_5823, x_115644), NM(91), SITE(189126)), listed({TX(2784), x_115644, get(c2_115594, NM(80), SITE(189127))}), made(SHAPE(2883), {get(element(G.GEAR_5823, x_115644), NM(743), SITE(189128)), glue({TX(16352), get(element(G.GEAR_5823, x_115644), NM(2292), SITE(189129)), TX(2883)})})}; call(G.ch_5964, undefined, t281889, uint32_t(3)); });
}
// function 175689
Value w20908(const Call& c) { (void)c;   const Value s2_115711 = c.fn->held_()[0];  Value v_115717 = c[0]; 
return Value((less(v_115717, add(get(get(s2_115711, NM(2175), SITE(189439)), NM(12), SITE(189440)), Value(1.0)), 2) && less(v_115717, Value(0.0), 1)));
}
// run 175763
Value w20944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t282254; t282254 = ({ const Value t282255 = get(get(get(self, NM(3849), SITE(189505)), NM(846), SITE(189506)), NM(680), SITE(189507)); if (t282255.none()) goto L282253; get(t282255, NM(617), SITE(189508)); }); L282253: t282254; });
}
// blip 176142
Value w21001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_115958 = c[0]; 
if (truthy(({ Value t282870; t282870 = ({ const Value t282871 = get(get(get(self, NM(3849), SITE(190345)), NM(846), SITE(190346)), NM(680), SITE(190347)); if (t282871.none()) goto L282869; get(t282871, NM(2179), SITE(190348)); }); L282869: t282870; }))) {
(void)({ const Value t282872 = get(get(self, NM(3849), SITE(190349)), NM(2415), SITE(190350)); ({ const Value t282873[] = {TX(5053), made(SHAPE(1215), {Value((truthy(on14_115958) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t282872, NM(2528), SITE(190351), t282873, uint32_t(2)); }); });
}
return undefined;
}
// function 176716
Value w21031(const Call& c) { (void)c;   const Value c2_115998 = c.fn->held_()[0];  Value p_115999 = c[0]; 
return ({ const Value t282961 = p_115999; ({ const Value t282962[] = {Value(0.19), Value(0.19), Value(function(w21032, "", 1, {c2_115998}, 2))}; invoke(t282961, NM(664), SITE(190437), t282962, uint32_t(3)); }); });
}
// cat2 177725
Value w21200(const Call& c) { (void)c;     Value p_116373 = c[0]; Value t_116374 = c[1]; Value t283915 = c[2]; if (t283915.undef()) t283915 = Value(object()); Value s2_116375 = t283915; 
Value f3_116376 = TX(16856); Value d_116377 = TX(16857); double br_116378 = (std::sin((num(t_116374) * 1.7)) * 0.006); double ear_116379 = ((Jmod(num(t_116374), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_116375, NM(244), SITE(191269)))) {
{
(void)({ const Value t283916 = p_116373; ({ const Value t283917[] = {glue({TX(16858), Value((0.06 + (0.03 * std::sin((num(t_116374) * 1.6)))))}), Value(0.0), f3_116376, Value(0.035)}; invoke(t283916, NM(550), SITE(191270), t283917, uint32_t(4)); }); });
(void)({ const Value t283918 = p_116373; ({ const Value t283919[] = {TX(16859), f3_116376}; invoke(t283918, NM(550), SITE(191271), t283919, uint32_t(2)); }); });
(void)({ const Value t283920 = p_116373; ({ const Value t283921[] = {Value((-0.03)), Value(0.34), Value(function(w21201, "", 1, {t_116374, f3_116376, d_116377, Value(ear_116379)}, 2))}; invoke(t283920, NM(664), SITE(191272), t283921, uint32_t(3)); }); });
(void)({ const Value t283922 = p_116373; ({ const Value t283923[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16860), Value(0.0)}; invoke(t283922, NM(61), SITE(191273), t283923, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t283924 = p_116373; ({ const Value t283925[] = {glue({TX(16861), Value((0.2 + br_116378)), TX(4044), Value((0.25 + br_116378)), TX(16862)}), f3_116376}; invoke(t283924, NM(550), SITE(191274), t283925, uint32_t(2)); }); });
for (Walk t283926(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t283926.next();) { const Value t283927 = listOf(t283926.now()); Value a2_116381 = element(t283927, 0.0); Value b_116382 = element(t283927, 1.0);
(void)({ const Value t283928 = p_116373; ({ const Value t283929[] = {listed({listed({a2_116381, add(b_116382, Value(br_116378))}), listed({add(a2_116381, Value(0.015)), Value((num(b_116382) - 0.07))})}), d_116377, Value(0.014)}; invoke(t283928, NM(117), SITE(191275), t283929, uint32_t(3)); }); });
}
(void)({ const Value t283930 = p_116373; ({ const Value t283931[] = {glue({TX(16863), Value(((-0.02) + (truthy(get(s2_116375, NM(2434), SITE(191276))) ? (0.02 * std::sin((num(t_116374) * 9.0))) : 0.0))), TX(16864)}), Value(0.0), f3_116376, Value(0.045)}; invoke(t283930, NM(550), SITE(191277), t283931, uint32_t(4)); }); });
(void)({ const Value t283932 = p_116373; ({ const Value t283933[] = {TX(16865), Value(0.0), TX(16860), Value(0.045)}; invoke(t283932, NM(550), SITE(191278), t283933, uint32_t(4)); }); });
(void)({ const Value t283934 = p_116373; ({ const Value t283935[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_116375, NM(145), SITE(191279))) ? 0.07 : 0.0))), Value(function(w21202, "", 1, {t_116374, f3_116376, d_116377, s2_116375, Value(ear_116379)}, 2))}; invoke(t283934, NM(664), SITE(191280), t283935, uint32_t(3)); }); });
return undefined;
}
// mixc16 178075
Value w21221(const Call& c) { (void)c;     Value a2_116448 = c[0]; Value b_116449 = c[1]; Value u_116450 = c[2]; 
return ({ const Value t284117 = a2_116448; ({ const Value t284118[] = {Value(function(w21222, "", 2, {b_116449, u_116450}, 2))}; invoke(t284117, NM(16), SITE(191378), t284118, uint32_t(1)); }); });
}
// function 178236
Value w21256(const Call& c) { (void)c;   const double u_116526 = num(c.fn->held_()[0]);  Value p_116528 = c[0]; 
double L5_116529 = (0.25 + (0.75 * u_116526));
(void)({ const Value t284310 = p_116528; ({ const Value t284311[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_116529))})}), TX(16916), Value(0.003)}; invoke(t284310, NM(117), SITE(191575), t284311, uint32_t(3)); }); });
(void)({ const Value t284312 = p_116528; ({ const Value t284313[] = {Value(0.0), Value((-L5_116529)), Value(0.012), TX(16917), Value(0.0)}; invoke(t284312, NM(171), SITE(191576), t284313, uint32_t(5)); }); });
for (Walk t284314(listed({Value((-1.0)), Value(1.0)})); t284314.next();) { Value d_116530 = t284314.now();
{ double n3_116531 = 0.0;
for (; (n3_116531 < 3.0); (n3_116531 = (n3_116531 + 1.0))) {
(void)({ const Value t284316 = p_116528; ({ const Value t284317[] = {listed({listed({Value(0.0), Value((-L5_116529))}), listed({Value((num(d_116530) * 0.02)), Value((((-L5_116529) + 0.012) - (n3_116531 * 0.01)))}), listed({Value((num(d_116530) * 0.028)), Value((((-L5_116529) - 0.008) - (n3_116531 * 0.01)))})}), TX(16917), Value(0.003)}; invoke(t284316, NM(117), SITE(191577), t284317, uint32_t(3)); }); });
} }
}
return undefined;
}
// weeks 178274
Value w21262(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116566 = c[0]; Value s2_116567 = c[1]; Value L5_116568 = c[2]; 
return made(SHAPE(2929), {Value((1.0 + Jmod(num(s2_116567), 5.0))), Value(Jmod(num(s2_116567), num(lengthOf(G.SAID_6084, SITE(191600))))), Value(Jmod(((num(s2_116567) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_116567), 20.0))), Value((1.0 + Jmod(num(s2_116567), 14.0))), ({ Value t284362 = listed({TX(2), TX(16918), TX(4615), TX(16919), TX(16920), TX(2)}); element(t284362, Jmod(num(s2_116567), 6.0)); })});
}
// function 178383
Value w21275(const Call& c) { Globals& G = *now_; (void)c;   const Value i_116602 = c.fn->held_()[0]; const Value h4_116611 = c.fn->held_()[1]; const Value t_116606 = c.fn->held_()[2]; const Value pull2_116607 = c.fn->held_()[3]; const Value d_116609 = c.fn->held_()[4];  Value p2_116613 = c[0]; 
return ({ const Value t284455[] = {p2_116613, (equal(i_116602, ({ 0.0; undefined; })) ? Value(({ double t284456 = (G.BEAM2_6064 - 0.7); Jmin(t284456, num(add(h4_116611, Value(0.3)))); })) : h4_116611), Value(0.0), t_116606, pull2_116607, d_116609}; call(G.blockAt_6098, undefined, t284455, uint32_t(6)); });
}
// function 178511
Value w21306(const Call& c) { (void)c;   const double x_116671 = num(c.fn->held_()[0]);  Value p_116675 = c[0]; 
return ({ const Value t284630 = p_116675; ({ const Value t284631[] = {listed({listed({Value((x_116671 + 0.18)), Value(1.86)}), listed({Value((x_116671 + 0.34)), Value(3.35)})}), TX(4354), Value(0.026)}; invoke(t284630, NM(570), SITE(191807), t284631, uint32_t(3)); }); });
}
// function 178580
Value w21328(const Call& c) { (void)c;      
return Value(1.0);
}
// function 179169
Value w21423(const Call& c) { (void)c;     Value t_116854 = c[0]; 
return get(t_116854, NM(91), SITE(192220));
}
// at 180102
Value w21542(const Call& c) { (void)c;   const Value w_117160 = c.fn->held_()[0];  Value t_117161 = c[0]; 
return made(SHAPE(2937), {({ const Value t286099 = w_117160; ({ const Value t286100[] = {t_117161}; invoke(t286099, NM(81), SITE(192893), t286100, uint32_t(1)); }); })});
}
// function 182516
Value w21836(const Call& c) { (void)c;     Value c2_117956 = c[0]; 
return Value((less(get(c2_117956, NM(488), SITE(194138)), Value(1.0), 3) && less(get(c2_117956, NM(488), SITE(194139)), Value(4.0), 0)));
}
// drift 183144
Value w21919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118168 = c[0]; 
return Value(({ double t288580 = ({ Value t288578 = ({ Value t288577 = ({ double t288574 = ({ Value t288573 = get(v_118168, NM(123), SITE(194705)); (num(t288573) - num(get(v_118168, NM(442), SITE(194706)))); }); add(Value(t288574), get(get(v_118168, NM(806), SITE(194707)), NM(140), SITE(194708))); }); add(t288577, ({ const Value t288576 = ({ const Value t288575 = get(get(v_118168, NM(2205), SITE(194709)), NM(4400), SITE(194710)); truthy(t288575) ? t288575 : get(get(v_118168, NM(2205), SITE(194711)), NM(4401), SITE(194712)); }); truthy(t288576) ? t288576 : Value(0.0); })); }); (num(t288578) - num(get(get(v_118168, NM(2205), SITE(194713)), NM(4023), SITE(194714)))); }); (t288580 - num(({ const Value t288579 = v_118168; invoke(t288579, NM(2967), SITE(194715), nullptr, uint32_t(0)); }))); }));
}
// function 183352
Value w21939(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t288861 = listOf(c[0]); Value t_118222 = element(t288861, 0.0); Value w_118223 = element(t288861, 1.0); Value when2_118224 = element(t288861, 2.0); 
return listed({t_118222, w_118223, (truthy(element(G.BY_6272, when2_118224)) ? when2_118224 : ({ Value t288864 = ({ const Value t288863 = get(self, NM(2841), SITE(195032)); Value t288862 = get(t288863, NM(2238), SITE(195030)); if (!truthy(t288862)) { t288862 = Value(object()); set(t288863, NM(2238), t288862, SITE(195031)); } t288862; }); f6644(t288864, w_118223, when2_118224, get(get(self, NM(296), SITE(195033)), NM(126), SITE(195034)), undefined); }))});
}
// function 183530
Value w21972(const Call& c) { (void)c;   Box* X_118286 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_118287 = c.fn->held_()[1];  Value q2_118290 = c[0]; 
double dx_118291 = ({ double t289221 = ({ Value t289218 = get(q2_118290, NM(7), SITE(195391)); (num(t289218) - num(X_118286->v)); }); Jmax(Jmax(t289221, 0.0), ({ double t289220 = ({ Value t289219 = X_118286->v; (num(t289219) - num(get(q2_118290, NM(7), SITE(195392)))); }); (t289220 - num(get(q2_118290, NM(4), SITE(195393)))); })); }); double dy_118292 = ({ double t289223 = (num(get(q2_118290, NM(8), SITE(195394))) - num(Y_118287)); Jmax(Jmax(t289223, 0.0), ({ double t289222 = (num(Y_118287) - num(get(q2_118290, NM(8), SITE(195395)))); (t289222 - num(get(q2_118290, NM(140), SITE(195396)))); })); });
return listed({Value(((Jhypot(dx_118291, dy_118292) * 40.0) + std::sqrt(({ Value t289224 = get(q2_118290, NM(4), SITE(195397)); (num(t289224) * num(get(q2_118290, NM(140), SITE(195398)))); })))), q2_118290, Value(Jhypot(dx_118291, dy_118292))});
}
// function 184825
Value w22199(const Call& c) { (void)c;   Box* s2_118898 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_118898->v = Value(Jmod((num(s2_118898->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 185320
Value w22272(const Call& c) { (void)c;   const double o_119263 = num(c.fn->held_()[0]);  Value h4_119265 = c[0]; 
return ({ const Value t291707 = add(TX(10), ({ const Value t291705 = Value(double(i32((num(({ const Value t291704[] = {h4_119265, Value(16.0)}; call(global(NM(414), SITE(197355)), undefined, t291704, uint32_t(2)); })) * o_119263)) | i32(0.0))); ({ const Value t291706[] = {Value(16.0)}; invoke(t291705, NM(1193), SITE(197356), t291706, uint32_t(1)); }); })); ({ const Value t291708[] = {Value((-2.0))}; invoke(t291707, NM(74), SITE(197357), t291708, uint32_t(1)); }); });
}
// quiet 185728
Value w22322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t292230; t292230 = ({ const Value t292231 = get(get(self, NM(3849), SITE(197748)), NM(1113), SITE(197749)); if (t292231.none()) goto L292229; invoke(t292231, NM(4398), SITE(197750), nullptr, uint32_t(0)); }); L292229: t292230; });
if (truthy(get(self, NM(2134), SITE(197751)))) {
{
(void)({ const Value t292232 = null; set(self, NM(2134), t292232, SITE(197752)); t292232; });
(void)({ Value t292234; t292234 = ({ const Value t292235 = get(get(self, NM(3849), SITE(197753)), NM(1139), SITE(197754)); if (t292235.none()) goto L292233; invoke(t292235, NM(1049), SITE(197755), nullptr, uint32_t(0)); }); L292233: t292234; });
}
}
return undefined;
}
// face7 186399
Value w22390(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_119798 = num(c.fn->held_()[0]); const double h4_119799 = num(c.fn->held_()[1]); const double rot_119800 = num(c.fn->held_()[2]);  Value z_119822 = c[0]; Value col_119823 = c[1]; Value t293344 = c[2]; if (t293344.undef()) t293344 = Value(1.0); Value line10_119824 = t293344; 
return ({ const Value t293345 = self; ({ const Value t293346[] = {Value(1.0), z_119822, Value(function(w22391, "", 1, {Value(w_119798), Value(h4_119799), col_119823, line10_119824, Value(rot_119800)}, 2))}; invoke(t293345, NM(1301), SITE(198751), t293346, uint32_t(3)); }); });
}
// M7 186453
Value f22409(Value a3_119894, Value b2_119895, Value up6_119867) { 
return ({ const Value t293445 = a3_119894; ({ const Value t293446[] = {Value(function(w22410, "", 2, {b2_119895, up6_119867}, 2))}; invoke(t293445, NM(16), SITE(198801), t293446, uint32_t(1)); }); });
}
// live 187572
Value w22558(const Call& c) { Globals& G = *now_; (void)c;   const double T6_120505 = num(c.fn->held_()[0]); const double C7_120507 = num(c.fn->held_()[1]); const Value q2_120503 = c.fn->held_()[2]; const bool big4_120504 = truthy(c.fn->held_()[3]); const double V5_120506 = num(c.fn->held_()[4]);  Value p_120514 = c[0]; Value t_120515 = c[1]; 
for (Walk t294953(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t294953.next();) { const Value t294954 = listOf(t294953.now()); Value a2_120517 = element(t294954, 0.0); Value b_120518 = element(t294954, 1.0); Value i_120519 = element(t294954, 2.0); Value y_120520 = element(t294954, 3.0);
{
double u_120521 = ((num(t_120515) - num(a2_120517)) / 1.5);
if (((u_120521 > 0.0) && (u_120521 < 1.0))) {
(void)({ const Value t294955 = p_120514; ({ const Value t294956[] = {i_120519, (less(b_120518, Value(0.0), 1) ? ({ const Value t294957[] = {Value((-3.0)), Value(14.0), Value(u_120521)}; call(G.mix37_6520, undefined, t294957, uint32_t(3)); }) : ({ const Value t294958[] = {Value(14.0), Value((-3.0)), Value(u_120521)}; call(G.mix37_6520, undefined, t294958, uint32_t(3)); })), y_120520, Value(0.9), made(SHAPE(3075), {Value(1.0), b_120518, Value(1.0), Value((num(t_120515) * 40.0)), Value(1.0)})}; invoke(t294955, NM(1137), SITE(199759), t294956, uint32_t(5)); }); });
}
}
}
(void)({ const Value t294959 = p_120514; ({ const Value t294960[] = {Value(T6_120505), Value(2.4), Value(0.5), Value(0.07)}; invoke(t294959, NM(239), SITE(199760), t294960, uint32_t(4)); }); });
double lean6_120516 = 0.03;
(void)({ const Value t294961 = p_120514; ({ const Value t294962[] = {Value((T6_120505 + 0.3)), Value(0.3), Value(function(w22559, "", 1, {Value(C7_120507), q2_120503}, 2)), Value((-lean6_120516))}; invoke(t294961, NM(664), SITE(199761), t294962, uint32_t(4)); }); });
(void)({ const Value t294963 = p_120514; ({ const Value t294964[] = {Value((T6_120505 + 0.1)), Value(0.0), Value(function(w22560, "", 1, {}, 2))}; invoke(t294963, NM(664), SITE(199762), t294964, uint32_t(3)); }); });
if (big4_120504) {
(void)({ const Value t294965[] = {p_120514, get(q2_120503, NM(2960), SITE(199763)), Value((V5_120506 + (num(({ const Value t294966[] = {get(q2_120503, NM(2960), SITE(199764))}; call(G.long3_6530, undefined, t294966, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_6532, undefined, t294965, uint32_t(4)); });
} else {
{
(void)({ const Value t294967 = p_120514; ({ const Value t294968[] = {Value((V5_120506 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t294967, NM(239), SITE(199765), t294968, uint32_t(4)); }); });
(void)({ const Value t294969 = p_120514; ({ const Value t294970[] = {glue({TX(89), Value(V5_120506), TX(17882), Value((V5_120506 + 5.0)), TX(17883), Value((V5_120506 + 0.12)), TX(393), Value(V5_120506), TX(17884), Value(V5_120506), TX(17885)}), ({ const Value t294971 = p_120514; ({ const Value t294972[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17886)}), listed({Value(0.6), TX(17140)}), listed({Value(1.0), TX(17846)})}; invoke(t294971, NM(127), SITE(199766), t294972, uint32_t(7)); }); })}; invoke(t294969, NM(550), SITE(199767), t294970, uint32_t(2)); }); });
(void)({ const Value t294973 = p_120514; ({ const Value t294974[] = {Value(V5_120506), Value(0.34), Value(5.0), Value(0.14), TX(5932)}; invoke(t294973, NM(61), SITE(199768), t294974, uint32_t(5)); }); });
(void)({ const Value t294975 = p_120514; ({ const Value t294976[] = {Value((V5_120506 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17887), G.INK21_6518, Value(0.04)}; invoke(t294975, NM(61), SITE(199769), t294976, uint32_t(7)); }); });
(void)({ const Value t294977 = p_120514; ({ const Value t294978[] = {listed({listed({Value((V5_120506 + 1.7)), Value(0.5)}), listed({Value((V5_120506 + 1.7)), Value(2.1)})}), TX(4420), Value(0.015)}; invoke(t294977, NM(117), SITE(199770), t294978, uint32_t(3)); }); });
(void)({ const Value t294979 = p_120514; ({ const Value t294980[] = {Value((V5_120506 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(4132)}; invoke(t294979, NM(61), SITE(199771), t294980, uint32_t(5)); }); });
(void)({ const Value t294981 = p_120514; ({ const Value t294982[] = {Value((V5_120506 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(6923)}; invoke(t294981, NM(61), SITE(199772), t294982, uint32_t(5)); }); });
(void)({ const Value t294983 = p_120514; ({ const Value t294984[] = {Value((V5_120506 + 1.25)), Value(0.33), Value(0.33), TX(5519)}; invoke(t294983, NM(171), SITE(199773), t294984, uint32_t(4)); }); });
(void)({ const Value t294985 = p_120514; ({ const Value t294986[] = {Value((V5_120506 + 1.25)), Value(0.33), Value(0.18), TX(1900)}; invoke(t294985, NM(171), SITE(199774), t294986, uint32_t(4)); }); });
}
}
(void)({ const Value t294987[] = {p_120514, Value((big4_120504 ? 2.75 : 6.35)), get(q2_120503, NM(80), SITE(199775)), ({ Obj* t294988 = object(5); t294988->put(NM(174), t_120515); t294988->put(NM(361), ((less(t_120515, Value(4.1), 1) && less(t_120515, Value(6.2), 0)) ? TX(1155) : TX(1183))); t294988->put(NM(84), TX(498)); t294988->put(NM(370), Value((-1.0))); copyInto(t294988, ((less(t_120515, Value(4.1), 1) && less(t_120515, Value(6.2), 0)) ? made(SHAPE(3076), {TX(1183), made(SHAPE(3077), {Value(({ double t294991 = (0.3 * num(({ const Value t294989[] = {t_120515, Value(4.1), Value(4.6)}; call(G.st5_6475, undefined, t294989, uint32_t(3)); }))); (t294991 * (1.0 - num(({ const Value t294990[] = {t_120515, Value(5.7), Value(6.2)}; call(G.st5_6475, undefined, t294990, uint32_t(3)); })))); })), Value(({ double t294994 = (0.12 * num(({ const Value t294992[] = {t_120515, Value(4.1), Value(4.6)}; call(G.st5_6475, undefined, t294992, uint32_t(3)); }))); (t294994 * (1.0 - num(({ const Value t294993[] = {t_120515, Value(5.7), Value(6.2)}; call(G.st5_6475, undefined, t294993, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t294988}; })}; call(G.man2_6528, undefined, t294987, uint32_t(4)); });
(void)({ const Value t294995[] = {p_120514, t_120515, Value(11.0), Value(26.0)}; call(G.splash_6534, undefined, t294995, uint32_t(4)); });
(void)({ const Value t294996[] = {p_120514, t_120515, Value(11.0), Value(2.8), Value(90.0), get(q2_120503, NM(492), SITE(199776))}; call(G.rain_6533, undefined, t294996, uint32_t(6)); });
return undefined;
}
// live 187666
Value w22567(const Call& c) { Globals& G = *now_; (void)c;     Value p_120545 = c[0]; Value t_120546 = c[1]; 
bool dead2_120547 = less(t_120546, Value(1.9), 1); Value on14_120548 = ({ const Value t295069[] = {Value((1.0 - ((num(t_120546) - 1.9) * 6.0)))}; call(G.clamp61_6519, undefined, t295069, uint32_t(1)); }); double hit3_120549 = ({ double t295070 = (1.0 - (std::fabs((num(t_120546) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t295070), (1.0 - (std::fabs((num(t_120546) - 4.37)) * 9.0))); });
(void)({ const Value t295071[] = {p_120545, Value(3.95), TX(2775), made(SHAPE(3081), {t_120546, Value((-1.0)), (less(t_120546, Value(5.0), 0) ? TX(1396) : TX(1381)), (less(t_120546, Value(5.0), 0) ? Value(0.0) : TX(1139))})}; call(G.man2_6528, undefined, t295071, uint32_t(4)); });
(void)({ const Value t295072[] = {p_120545, Value(1.55), TX(17898), made(SHAPE(3082), {TX(4384), TX(17899), TX(16966), Value(1.0), TX(17900), TX(16965), G.L_6526, t_120546, TX(1076), (less(t_120546, Value(3.2), 0) ? made(SHAPE(1694), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t295073[] = {Value((num(t_120546) * 13.0))}; call(G.sin10_6523, undefined, t295073, uint32_t(1)); }))) * (dead2_120547 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_120546, Value(4.9), 0) ? made(SHAPE(1694), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit3_120549)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1694), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t295074[] = {Value((num(t_120546) * 9.0))}; call(G.sin10_6523, undefined, t295074, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_6528, undefined, t295072, uint32_t(4)); });
(void)({ const Value t295075 = p_120545; ({ const Value t295076[] = {Value(1.85), Value(0.0), Value(function(w22568, "", 1, {Value(dead2_120547), Value(hit3_120549), on14_120548}, 2))}; invoke(t295075, NM(664), SITE(199801), t295076, uint32_t(3)); }); });
if (dead2_120547) {
(void)({ const Value t295077[] = {p_120545, t_120546, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t295078[] = {Value(((num(t_120546) - 1.9) * 2.0))}; call(G.clamp61_6519, undefined, t295078, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_6535, undefined, t295077, uint32_t(11)); });
}
return undefined;
}
// live 188016
Value w22627(const Call& c) { Globals& G = *now_; (void)c;     Value p_120693 = c[0]; Value t_120694 = c[1]; 
Value c2_120695 = made(SHAPE(1199), {Value(19.0), Value(1.0)}); double a2_120696 = 5.4; double n3_120697 = (a2_120696 + (num(({ const Value t295448[] = {c2_120695}; call(G.long3_6530, undefined, t295448, uint32_t(1)); })) / 2.0));
Value b_120698 = listed({Value((n3_120697 - 1.02)), Value(0.98)}); double u_120699 = 1.02;
(void)({ const Value t295449[] = {p_120693, c2_120695, Value(a2_120696)}; call(G.auto_6532, undefined, t295449, uint32_t(3)); });
(void)({ const Value t295450 = p_120693; ({ const Value t295451[] = {listed({listed({element(b_120698, 0.0), Value((num(element(b_120698, 1.0)) - 0.04))}), listed({Value((n3_120697 - 0.12)), Value(0.72)}), listed({Value((n3_120697 - 0.16)), Value(0.62)}), listed({add(element(b_120698, 0.0), Value(0.04)), Value(0.86)})}), TX(5799), Value(0.0)}; invoke(t295450, NM(124), SITE(199980), t295451, uint32_t(3)); }); });
(void)({ const Value t295452 = p_120693; ({ const Value t295453[] = {listed({listed({element(b_120698, 0.0), element(b_120698, 1.0)}), listed({add(element(b_120698, 0.0), Value((std::cos(u_120699) * 0.95))), add(element(b_120698, 1.0), Value((std::sin(u_120699) * 0.95)))}), listed({add(add(element(b_120698, 0.0), Value((std::cos(u_120699) * 0.95))), Value(0.05)), Value((num(add(element(b_120698, 1.0), Value((std::sin(u_120699) * 0.95)))) - 0.03))}), listed({add(element(b_120698, 0.0), Value(0.06)), Value((num(element(b_120698, 1.0)) - 0.02))})}), TX(1837)}; invoke(t295452, NM(124), SITE(199981), t295453, uint32_t(2)); }); });
(void)({ const Value t295454 = p_120693; ({ const Value t295455[] = {listed({listed({Value((n3_120697 - 0.3)), Value(0.74)}), listed({add(element(b_120698, 0.0), Value((std::cos(u_120699) * 0.8))), add(element(b_120698, 1.0), Value((std::sin(u_120699) * 0.8)))})}), TX(1840), Value(0.02)}; invoke(t295454, NM(117), SITE(199982), t295455, uint32_t(3)); }); });
(void)({ const Value t295456[] = {p_120693, t_120694, Value((n3_120697 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_6535, undefined, t295456, uint32_t(11)); });
(void)({ const Value t295457[] = {p_120693, Value((n3_120697 + 0.52)), TX(4729), made(SHAPE(3091), {t_120694, Value((-1.0)), (less(t_120694, Value(2.4), 0) ? TX(1563) : (less(t_120694, Value(5.0), 0) ? TX(1442) : TX(1237)))})}; call(G.man2_6528, undefined, t295457, uint32_t(4)); });
(void)({ const Value t295458[] = {p_120693, Value(0.95), TX(3154), made(SHAPE(3096), {t_120694, (less(t_120694, Value(4.0), 0) ? TX(500) : TX(4669)), (less(t_120694, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1694), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_6528, undefined, t295458, uint32_t(4)); });
return undefined;
}
// left 188601
Value f22727(Value p2_120948, double W9_120939, double H7_120940) { Globals& G = *now_; 
return ({ const Value t296232[] = {p2_120948, Value(W9_120939), Value(H7_120940), Value(10.0), Value(function(w22728, "", 1, {Value(W9_120939), Value(H7_120940)}, 2))}; call(G.page3_6551, undefined, t296232, uint32_t(5)); });
}
Value w22727(const Call& c) { (void)c; const double W9_120939 = num(c.fn->held_()[0]); const double H7_120940 = num(c.fn->held_()[1]); return Value(f22727(c[0], W9_120939, H7_120940)); }
// wetpits 189839
Value w22907(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(12054), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1965), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22908, "back", 3, {}, 2)), Value(function(w22909, "live", 3, {}, 2)), Value(function(w22910, "over", 1, {}, 2))});
}
// boards11 190335
Value w22982(const Call& c) { Globals& G = *now_; (void)c;     Value p_121693 = c[0]; Value w_121694 = c[1]; Value h4_121695 = c[2]; Value t298252 = c[3]; if (t298252.undef()) t298252 = TX(17859); Value c2_121696 = t298252; 
(void)({ const Value t298253 = p_121693; ({ const Value t298254[] = {Value((-0.1)), Value((-0.2)), add(w_121694, Value(0.2)), add(h4_121695, Value(0.4)), c2_121696, Value(0.0)}; invoke(t298253, NM(61), SITE(201245), t298254, uint32_t(6)); }); });
{ double i_121697 = 0.0;
for (; (i_121697 < 6.0); (i_121697 = (i_121697 + 1.0))) {
{
(void)({ const Value t298256 = p_121693; ({ const Value t298257[] = {listed({listed({Value((-0.1)), Value((((num(h4_121695) * i_121697) / 5.0) - 0.02))}), listed({add(w_121694, Value(0.1)), Value((((num(h4_121695) * i_121697) / 5.0) - 0.02))})}), TX(18396), Value(0.003)}; invoke(t298256, NM(117), SITE(201246), t298257, uint32_t(3)); }); });
{ double n3_121698 = 0.0;
for (; (n3_121698 < 7.0); (n3_121698 = (n3_121698 + 1.0))) {
(void)({ const Value t298259 = p_121693; ({ const Value t298260[] = {listed({listed({Value((num(({ const Value t298261[] = {Value(i_121697), Value(n3_121698)}; call(G.hash_268, undefined, t298261, uint32_t(2)); })) * num(w_121694))), Value(({ double t298264 = (((num(h4_121695) * i_121697) / 5.0) + 0.02); (t298264 + ({ double t298263 = (0.1 * num(h4_121695)); (t298263 * num(({ const Value t298262[] = {Value(n3_121698), Value(i_121697)}; call(G.hash_268, undefined, t298262, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t298265[] = {Value(i_121697), Value(n3_121698)}; call(G.hash_268, undefined, t298265, uint32_t(2)); })) * num(w_121694)) + 0.12)), Value(({ double t298268 = (((num(h4_121695) * i_121697) / 5.0) + 0.02); (t298268 + ({ double t298267 = (0.1 * num(h4_121695)); (t298267 * num(({ const Value t298266[] = {Value(n3_121698), Value(i_121697)}; call(G.hash_268, undefined, t298266, uint32_t(2)); }))); })); }))})}), TX(18397), Value(0.0016)}; invoke(t298259, NM(117), SITE(201247), t298260, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// live 190424
Value w23008(const Call& c) { Globals& G = *now_; (void)c;     Value p_121776 = c[0]; Value t_121777 = c[1]; Value q3_121778 = c[2]; 
Value gone2_121779 = (equal(get(q3_121778, NM(1128), SITE(201321)), TX(2680)) ? ({ const Value t298411[] = {({ const Value t298412[] = {q3_121778, t_121777}; call(G.now3_6623, undefined, t298412, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st5_6475, undefined, t298411, uint32_t(3)); }) : Value(0.0));
(void)({ double t298416 = (0.98 + (0.3 * num(gone2_121779))); Value t298417 = ({ const Value t298413[] = {q3_121778, Value(1.35)}; call(G.pit2_6621, undefined, t298413, uint32_t(2)); }); f6767(p_121776, TX(2651), t298416, t298417, 1.35, made(SHAPE(3178), {t_121777, (truthy(gone2_121779) ? TX(4997) : TX(1396)), Value((less(gone2_121779, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_121779) ? TX(3002) : TX(2)), Value((truthy(gone2_121779) ? 0.0 : (-0.6))), ({ const Value t298414 = q3_121778; ({ const Value t298415[] = {TX(2651), t_121777}; invoke(t298414, NM(2503), SITE(201322), t298415, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t298418[] = {p_121776, Value(1.7), get(q3_121778, NM(542), SITE(201323))}; call(G.link_6630, undefined, t298418, uint32_t(3)); });
(void)({ const Value t298419 = p_121776; ({ const Value t298420[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_121778, NM(542), SITE(201324))})}), TX(4470), Value(0.045)}; invoke(t298419, NM(570), SITE(201325), t298420, uint32_t(3)); }); });
(void)({ double t298421 = (num(get(q3_121778, NM(542), SITE(201326))) * 0.46); f6775(p_121776, TX(4984), Value(0.235), Value(t298421), Value(0.12), 1.1, get(G.CUFF_6626, NM(2296), SITE(201327))); });
return undefined;
}
// over 190462
Value w23016(const Call& c) { (void)c;     Value p_121803 = c[0]; 
return ({ const Value t298479 = p_121803; ({ const Value t298480[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t298479, NM(524), SITE(201350), t298480, uint32_t(5)); }); });
}
// over 190659
Value w23055(const Call& c) { (void)c;     Value p_121933 = c[0]; Value t_121934 = c[1]; Value q3_121935 = c[2]; 
return ({ const Value t298844 = p_121933; ({ const Value t298845[] = {Value(1.36), Value((num(get(q3_121935, NM(542), SITE(201516))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t298844, NM(524), SITE(201517), t298845, uint32_t(5)); }); });
}
// laughnear 191038
Value w23137(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122184 = c[0]; 
return ({ const Value t299422[] = {Value(1.7), Value(0.0), Value(function(w23138, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(5031), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w23139, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299422, uint32_t(4)); });
}
// live 191113
Value w23156(const Call& c) { Globals& G = *now_; (void)c;     Value p_122243 = c[0]; Value t_122244 = c[1]; Value q3_122245 = c[2]; 
double y_122246 = (num(get(q3_122245, NM(542), SITE(201848))) / 2.0);
(void)({ const Value t299537 = p_122243; ({ const Value t299538[] = {Value(0.28), Value(y_122246), Value(function(w23157, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t299539[] = {Value((num(t_122244) * 0.8))}; call(G.sin12_6576, undefined, t299539, uint32_t(1)); })))))}; invoke(t299537, NM(664), SITE(201849), t299538, uint32_t(4)); }); });
(void)f6775(p_122243, TX(5016), Value(0.06), Value((y_122246 - 0.1)), Value(0.35), 0.85, get(G.CUFF_6626, NM(2215), SITE(201850)));
(void)f6775(p_122243, TX(5016), Value(0.5), Value((y_122246 - 0.08)), Value(0.3), 0.85, ({ Obj* t299540 = object(2); copyInto(t299540, get(G.CUFF_6626, NM(2215), SITE(201851))); t299540->put(NM(370), Value((-1.0))); Value{t299540}; }));
return undefined;
}
// choose 191228
Value w23176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122291 = c[0]; 
(void)({ const Value t299696 = k_122291; set(self, NM(1128), t299696, SITE(201964)); t299696; });
(void)({ const Value t299697 = get(self, NM(174), SITE(201965)); set(self, NM(4446), t299697, SITE(201966)); t299697; });
(void)({ const Value t299698 = null; set(self, NM(481), t299698, SITE(201967)); t299698; });
(void)({ const bool t299699 = true; set(self, NM(1390), Value(t299699), SITE(201968)); t299699; });
return undefined;
}
// function 192401
Value w23391(const Call& c) { Globals& G = *now_; (void)c;     Value __122975 = c[0]; Value n3_122976 = c[1]; 
return glue({Value(Jround(({ Value t301462 = ({ const Value t301461[] = {n3_122976}; call(G.num6_6717, undefined, t301461, uint32_t(1)); }); (num(t301462) * num(element(get(get(G.U_21, NM(806), SITE(203273)), NM(1110), SITE(203274)), 0.0))); }))), TX(18869)});
}
// function 193007
Value w23521(const Call& c) { (void)c;     Value g_123227 = c[0]; 
return get(g_123227, NM(2168), SITE(204509));
}
// function 193066
Value w23548(const Call& c) { (void)c;   const Value b_123283 = c.fn->held_()[0];  const Value t302780 = listOf(c[0]); Value v_123284 = element(t302780, 0.0); Value n3_123285 = element(t302780, 1.0); 
return glue({TX(18705), v_123284, TX(5155), (equal(v_123284, b_123283) ? TX(2612) : TX(2)), TX(2980), Value(equal(v_123284, b_123283)), TX(5097), n3_123285, TX(5149)});
}
// hand7 193132
Value f23591(Value a2_123385) { 
return (equal(element(a2_123385, 0.0), TX(3010)) ? TX(3160) : (truthy(({ const Value t303064 = listed({TX(625), TX(3139)}); ({ const Value t303065[] = {element(a2_123385, 0.0)}; invoke(t303064, NM(443), SITE(204976), t303065, uint32_t(1)); }); })) ? TX(3154) : (truthy(({ const Value t303062 = listed({TX(1076), TX(4836), TX(4837)}); ({ const Value t303063[] = {element(a2_123385, 0.0)}; invoke(t303062, NM(443), SITE(204975), t303063, uint32_t(1)); }); })) ? element(a2_123385, 3.0) : (equal(element(a2_123385, 0.0), TX(2582)) ? element(a2_123385, 2.0) : null))));
}
// dress8 193414
Value w23644(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_123480 = ({ const Value t303388 = G.store4_5144; ({ const Value t303389[] = {TX(557), Value(object())}; invoke(t303388, NM(75), SITE(205288), t303389, uint32_t(2)); }); });
for (Walk t303390(({ Arr* t303391 = array(2); spread(t303391, G.cars5_6739); spread(t303391, G.swaps_6738); Value{t303391}; })); t303390.next();) { Value c2_123481 = t303390.now();
(void)({ const Value t303392[] = {get(c2_123481, NM(495), SITE(205289)), (({ Value t303405 = ({ Value t303403; t303403 = get(({ const Value t303404 = get(G.S43_6761, NM(680), SITE(205298)); if (t303404.none()) goto L303402; get(t303404, NM(1137), SITE(205299)); }), NM(495), SITE(205300)); L303402: t303403; }); equal(t303405, get(c2_123481, NM(495), SITE(205301))); }) ? ({ const Value t303393 = get(get(get(G.S43_6761, NM(680), SITE(205290)), NM(1137), SITE(205291)), NM(1223), SITE(205292)); !t303393.none() ? t303393 : Value(0.0); }) : ({ const Value t303401 = ({ const Value t303399 = element(own9_123480, get(c2_123481, NM(495), SITE(205293))); !t303399.none() ? t303399 : (less(get(c2_123481, NM(495), SITE(205296)), Value(0.0), 0) ? ({ Value t303395; t303395 = ({ const Value t303398 = ({ const Value t303396 = call(G.built2_6740, undefined, nullptr, uint32_t(0)); ({ const Value t303397[] = {Value(function(w23645, "", 1, {c2_123481}, 2))}; invoke(t303396, NM(208), SITE(205294), t303397, uint32_t(1)); }); }); if (t303398.none()) goto L303394; get(t303398, NM(1223), SITE(205295)); }); L303394: t303395; }) : null); }); !t303401.none() ? t303401 : ({ const Value t303400[] = {get(c2_123481, NM(495), SITE(205297))}; call(G.first_380, undefined, t303400, uint32_t(1)); }); }))}; call(G.wear2_382, undefined, t303392, uint32_t(2)); });
}
return undefined;
}
// function 193506
Value w23650(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6818();
(void)call(G.keepTank_6784, undefined, nullptr, uint32_t(0));
return undefined;
}
// live2 194404
Value w23726(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6761, NM(2537), SITE(205966)), NM(1015), SITE(205967))));
}
// cycBox 195049
Value w23828(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6761, NM(1221), SITE(206482)), TX(52)) ? f6853(TX(178), Value((equal(call(G.boxNow_6844, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S43_6761, NM(2537), SITE(206478)), NM(476), SITE(206479)), Value(0.0)) && less(get(get(G.S43_6761, NM(2537), SITE(206480)), NM(1487), SITE(206481)), Value(2.0), 0)) ? f6853(TX(307), add(get(get(G.S43_6761, NM(2537), SITE(206474)), NM(1487), SITE(206475)), Value(1.0))) : ({ ({ const bool t304624 = equal(get(get(G.S43_6761, NM(2537), SITE(206476)), NM(476), SITE(206477)), Value(2.0)); !t304624 ? Value(t304624) : f6853(TX(307), Value(0.0)); }); (({ const Value t304625[] = {TX(178), Value(3.0)}; call(G.flip3_6965, undefined, t304625, uint32_t(2)); })); })));
}
// R6 195338
Value f23918(Value k_123835) { Globals& G = *now_; 
return ({ const Value t305074 = G.RULES_4792; ({ const Value t305075[] = {Value(function(w23919, "", 1, {k_123835}, 2))}; invoke(t305074, NM(208), SITE(206862), t305075, uint32_t(1)); }); });
}
// function 195926
Value w24038(const Call& c) { Globals& G = *now_; (void)c;     Value e_123980 = c[0]; 
if (truthy(get(get(get(e_123980, NM(3868), SITE(207546)), NM(105), SITE(207547)), NM(2578), SITE(207548)))) {
(void)({ const Value t305925[] = {get(get(get(e_123980, NM(3868), SITE(207549)), NM(105), SITE(207550)), NM(2578), SITE(207551))}; call(G.toTab_7074, undefined, t305925, uint32_t(1)); });
}
return undefined;
}
// voices 196158
Value w24086(const Call& c) { Globals& G = *now_; (void)c;     Value room9_124013 = c[0]; 
return ({ const Value t306022 = get(G.S43_6761, NM(2547), SITE(207649)); !truthy(t306022) ? t306022 : ({ const Value t306020 = G.voice2_6299; ({ const Value t306021[] = {get(G.host4_6742, NM(2205), SITE(207650)), room9_124013}; invoke(t306020, NM(818), SITE(207651), t306021, uint32_t(2)); }); }); });
}
// chosenIn 196173
Value w24094(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124018 = c[0]; 
Value l_124019 = ({ const Value t306044[] = {n3_124018}; call(G.coursesIn_7092, undefined, t306044, uint32_t(1)); });
return ({ const Value t306047 = ({ const Value t306045 = l_124019; ({ const Value t306046[] = {Value(function(w24095, "", 1, {n3_124018}, 2))}; invoke(t306045, NM(208), SITE(207672), t306046, uint32_t(1)); }); }); truthy(t306047) ? t306047 : element(l_124019, 0.0); });
}
// function 196585
Value w24151(const Call& c) { (void)c;     Value e_124102 = c[0]; 
return ({ const Value t306406 = e_124102; ({ const Value t306407[] = {TX(19784)}; invoke(t306406, NM(2568), SITE(207958), t306407, uint32_t(1)); }); });
}
// hold3 196611
Value w24158(const Call& c) { (void)c;     Value down5_124114 = c[0]; Value up6_124115 = c[1]; 
return made(SHAPE(3295), {down5_124114, up6_124115});
}
// higher 197004
Value w24222(const Call& c) { Globals& G = *now_; (void)c;     Value t_124166 = c[0]; Value am_124167 = c[1]; 
return (less(get(t_124166, NM(38), SITE(208161)), Value(0.0), 0) ? TX(19797) : (truthy(am_124167) ? TX(5295) : (equal(get(t_124166, NM(38), SITE(208160)), Value(0.0)) ? TX(19799) : (truthy(call(G.pro_6846, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_6849, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t306718 = G.footOnly_6847; !truthy(t306718) ? t306718 : Value(less(get(G.S43_6761, NM(2137), SITE(208159)), Value(0.5), 1)); })) ? TX(19800) : TX(5161)) : TX(19801)) : TX(19668)))));
}
// safely 197421
Value w24231(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124189 = c[0]; 
{ try {
(void)call(f3_124189, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t306784) { (void)t306784; Value e_124190 = t306784.v;
(void)({ const Value t306785 = G.report_247; ({ const Value t306786[] = {TX(19820), ({ const Value t306787 = get(e_124190, NM(1612), SITE(208270)); truthy(t306787) ? t306787 : e_124190; })}; invoke(t306785, NM(2818), SITE(208271), t306786, uint32_t(2)); }); });
if (!truthy(({ const Value t306788 = G.told4_7187; ({ const Value t306789[] = {get(e_124190, NM(2817), SITE(208272))}; invoke(t306788, NM(84), SITE(208273), t306789, uint32_t(1)); }); }))) {
{
(void)({ const Value t306790 = G.told4_7187; ({ const Value t306791[] = {get(e_124190, NM(2817), SITE(208274))}; invoke(t306790, NM(307), SITE(208275), t306791, uint32_t(1)); }); });
(void)({ const Value t306792 = global(NM(2498), SITE(208276)); ({ const Value t306793[] = {({ const Value t306794 = get(e_124190, NM(1612), SITE(208277)); truthy(t306794) ? t306794 : e_124190; })}; invoke(t306792, NM(2819), SITE(208278), t306793, uint32_t(1)); }); });
}
}
for (Walk t306795(listed({G.tour_7079, G.strip5_6753, G.stage_6754})); t306795.next();) { Value q2_124191 = t306795.now();
{ double i_124192 = 0.0;
for (; (i_124192 < 40.0); (i_124192 = (i_124192 + 1.0))) {
(void)({ Value t306798; t306798 = ({ const Value t306800 = ({ const Value t306799 = get(q2_124191, NM(103), SITE(208279)); if (t306799.none()) goto L306797; get(t306799, NM(7), SITE(208280)); }); if (t306800.none()) goto L306797; const Value t306801 = get(t306800, NM(40), SITE(208281)); if (t306801.none()) goto L306797; call(t306801, t306800, nullptr, uint32_t(0)); }); L306797: t306798; });
} }
}
} }
return undefined;
}
// par 197801
Value w24254(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306906 = ({ Value t306904; t306904 = get(({ const Value t306905 = get(G.S43_6761, NM(1137), SITE(208402)); if (t306905.none()) goto L306903; get(t306905, NM(1556), SITE(208403)); }), NM(2021), SITE(208404)); L306903: t306904; }); truthy(t306906) ? t306906 : Value(0.0); });
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f138, "traffic.js:521 lug"},
{(const void*)f238, "carart.js:1337 bow"},
{(const void*)f282, "carart.js:1457 parts4"},
{(const void*)f304, "carart.js:1513 put7"},
{(const void*)f332, "carart.js:1576 ring7"},
{(const void*)f347, "carart.js:1605 disc2"},
{(const void*)w361, "carart.js:1650 function"},
{(const void*)w440, "shadows.js:40 function"},
{(const void*)w450, "mould.js:24 function"},
{(const void*)f529, "waterface.js:36 path4"},
{(const void*)w542, "germanyview.js:107 function"},
{(const void*)w635, "germanyland.js:115 function"},
{(const void*)f681, "road.js:75 grade"},
{(const void*)f745, "road.js:25 placeName"},
{(const void*)w831, "road.js:264 function"},
{(const void*)f887, "roadkit.js:54 postsIn"},
{(const void*)w1028, "figure.js:212 hat"},
{(const void*)w1048, "figure.js:215 drum"},
{(const void*)f1131, "wildkin.js:94 iguana"}, {(const void*)w1131, "wildkin.js:94 iguana"},
{(const void*)w1161, "roadyard.js:28 function"},
{(const void*)w1172, "stationroom.js:15 function"},
{(const void*)w1251, "roadstop.js:52 glow"},
{(const void*)w1396, "stationlocal.js:93 function"},
{(const void*)g1471, "stationlocal.js:139 function"}, {(const void*)w1471, "stationlocal.js:139 function"},
{(const void*)w1574, "stationwild.js:33 function"},
{(const void*)g1624, "stationwild.js:55 function"}, {(const void*)w1624, "stationwild.js:55 function"},
{(const void*)g1650, "stationwild.js:62 function"}, {(const void*)w1650, "stationwild.js:62 function"},
{(const void*)w1667, "stationwild.js:65 function"},
{(const void*)g1669, "stationrest.js:10 trip2"}, {(const void*)w1669, "stationrest.js:10 trip2"},
{(const void*)g1715, "stationrest.js:62 function"}, {(const void*)w1715, "stationrest.js:62 function"},
{(const void*)w1771, "stationmoonrest.js:32 function"},
{(const void*)w1830, "stationmoon.js:16 function"},
{(const void*)g1845, "stationmoon.js:21 function"}, {(const void*)w1845, "stationmoon.js:21 function"},
{(const void*)g1848, "stationmoon.js:23 function"}, {(const void*)w1848, "stationmoon.js:23 function"},
{(const void*)w2012, "weather.js:235 function"},
{(const void*)f2023, "weather.js:262 pace"},
{(const void*)f2064, "roadcut.js:11 cutface"},
{(const void*)w2199, "roadpaint.js:87 function"},
{(const void*)w2218, "roadpaint.js:113 function"},
{(const void*)f2275, "roadview.js:277 edge8"},
{(const void*)f2338, "roadview.js:467 face8"},
{(const void*)w2345, "roadview.js:479 under_2"},
{(const void*)f2511, "roadview.js:785 board10"}, {(const void*)w2511, "roadview.js:785 board10"},
{(const void*)f2536, "roadview.js:829 shines"},
{(const void*)w2625, "roadview.js:311 function"},
{(const void*)w2684, "roadview.js:840 function"},
{(const void*)w2711, "roadview.js:949 function"},
{(const void*)w2953, "nevadacity.js:155 function"},
{(const void*)f2975, "africahouses.js:31 kraalRing"},
{(const void*)f3055, "africamarket.js:62 bazaar"}, {(const void*)w3055, "africamarket.js:62 bazaar"},
{(const void*)f3227, "africaplaces.js:74 mudhouse"},
{(const void*)f3305, "floridaview.js:324 hotel2"}, {(const void*)w3305, "floridaview.js:324 hotel2"},
{(const void*)f3451, "mooncity.js:79 r4"},
{(const void*)f3580, "mooncity.js:219 under6"},
{(const void*)w3610, "moonsky.js:16 function"},
{(const void*)f3771, "japankit.js:170 wood5"},
{(const void*)f3902, "japantokyo.js:226 H7"},
{(const void*)f3944, "japansights.js:37 signal"},
{(const void*)f3951, "japansights.js:44 tunnelmouth"}, {(const void*)w3951, "japansights.js:44 tunnelmouth"},
{(const void*)w3968, "japansights.js:72 function"},
{(const void*)w4033, "coarse.js:25 function"},
{(const void*)f4060, "coarse.js:88 farms"},
{(const void*)f4084, "bridges.js:31 box11"},
{(const void*)w4118, "earth.js:47 function"},
{(const void*)w4150, "earth.js:82 function"},
{(const void*)f4301, "terraces.js:6 W9"},
{(const void*)f4302, "terraces.js:7 at19"},
{(const void*)f4304, "terraces.js:8 quad2"},
{(const void*)w4347, "steam.js:9 function"},
{(const void*)f4348, "gallery.js:7 bank5"},
{(const void*)f4413, "borewall.js:49 M7"},
{(const void*)f4449, "sites.js:312 each4"},
{(const void*)w4471, "sites.js:329 function"},
{(const void*)w4501, "mend.js:18 function"},
{(const void*)w4511, "mend.js:23 function"},
{(const void*)f4554, "stop.js:49 pt"},
{(const void*)f4899, "gate.js:26 at19"},
{(const void*)f4935, "tokyo.js:15 F6"}, {(const void*)w4935, "tokyo.js:15 F6"},
{(const void*)f4942, "tokyo.js:34 hh"}, {(const void*)w4942, "tokyo.js:34 hh"},
{(const void*)f4974, "wetland.js:9 wetland"},
{(const void*)w5035, "skin.js:30 function"},
{(const void*)w5157, "solid.js:81 function"},
{(const void*)f5250, "solid.js:155 see3"},
{(const void*)f5346, "fork.js:28 edge7"},
{(const void*)w5518, "board.js:142 function"},
{(const void*)f5539, "builder.js:22 putBack"},
{(const void*)f5669, "story.js:557 late3"}, {(const void*)w5669, "story.js:557 late3"},
{(const void*)w5725, "careerroad.js:33 function"},
{(const void*)f5774, "career.js:268 R6"},
{(const void*)w5805, "career.js:370 function"},
{(const void*)f5942, "career.js:891 winter2"},
{(const void*)w5962, "career.js:929 function"},
{(const void*)w5972, "career.js:929 function"},
{(const void*)f6125, "shopunder.js:35 pipe3"},
{(const void*)w6184, "shopollie.js:91 function"},
{(const void*)w6253, "shopdrive.js:48 function"},
{(const void*)w6371, "shopshed.js:138 function"},
{(const void*)w6585, "shopacts.js:67 function"},
{(const void*)w6632, "shopacts.js:158 at"},
{(const void*)w6749, "shopbig.js:72 function"},
{(const void*)f6778, "storynear.js:89 crease"},
{(const void*)w6781, "storyart.js:153 back"},
{(const void*)w6915, "main.js:819 pad"},
{(const void*)w6966, "draw.js:43 passOn"},
{(const void*)w6975, "draw.js:64 begin"},
{(const void*)w7112, "draw.js:317 setCar"},
{(const void*)w7460, "dials.js:211 X"},
{(const void*)w7513, "dials.js:343 V"},
{(const void*)w7535, "dials.js:383 function"},
{(const void*)w7736, "clocks.js:227 function"},
{(const void*)w7808, "report.js:18 function"},
{(const void*)w7820, "report.js:32 stop"},
{(const void*)w7863, "noise.js:2 mix3"},
{(const void*)w8059, "threewheel.js:64 function"},
{(const void*)w8083, "traffic.js:23 drv"},
{(const void*)w8158, "traffic.js:215 first"},
{(const void*)w8209, "traffic.js:289 back"},
{(const void*)w8265, "traffic.js:406 nose"},
{(const void*)w8446, "eight.js:4 pts"},
{(const void*)w8457, "eight.js:17 box3"},
{(const void*)w8525, "carlines.js:69 constructor"},
{(const void*)w8586, "dusk.js:19 function"},
{(const void*)w8606, "dusk.js:37 function"},
{(const void*)w8820, "bikes.js:181 rear"},
{(const void*)w8933, "icons.js:80 front"},
{(const void*)w8934, "icons.js:102 bonnet"},
{(const void*)w8936, "icons.js:120 rear"},
{(const void*)w8975, "icons.js:586 rear"},
{(const void*)w9033, "cars3.js:316 bonnet"},
{(const void*)w9046, "cars3.js:440 bonnet"},
{(const void*)w9124, "hoods.js:7 dim2"},
{(const void*)w9146, "hoods.js:41 draw"},
{(const void*)w9163, "hoods.js:68 draw"},
{(const void*)w9168, "hoods.js:74 draw"},
{(const void*)w9223, "room.js:28 l"},
{(const void*)w9265, "young.js:33 door"},
{(const void*)w9392, "tunnelwall.js:24 niche"},
{(const void*)w9452, "townside.js:30 function"},
{(const void*)w9473, "townside.js:59 KB"},
{(const void*)f9476, "townside.js:60 pt"},
{(const void*)w9479, "townside.js:64 function"},
{(const void*)f9482, "townside.js:68 parts5"},
{(const void*)w9497, "townside.js:87 function"},
{(const void*)w9656, "germanchurches.js:54 paintChurch"},
{(const void*)w9725, "pumproofs.js:13 brickOf"},
{(const void*)w9728, "pumproofs.js:18 familyOf"},
{(const void*)w9869, "alpsview.js:66 function"},
{(const void*)w10021, "germanysights.js:143 kirk"},
{(const void*)w10052, "germanyland.js:26 fruit"},
{(const void*)w10110, "germanyland.js:164 r"},
{(const void*)w10160, "germanylittles.js:22 pigeons"},
{(const void*)w10204, "germanylittles.js:101 function"},
{(const void*)w10215, "germanylittles.js:118 scouts"},
{(const void*)w10312, "roadcars.js:8 box7"},
{(const void*)w10381, "roadkit.js:36 postKind"},
{(const void*)w10507, "roadroom.js:25 z"},
{(const void*)w10619, "roadpast.js:27 may"},
{(const void*)w10652, "traffic.js:29 mixAt"},
{(const void*)w10737, "roadlamps.js:14 whiteAt"},
{(const void*)w10910, "figure.js:62 squeeze"},
{(const void*)w11037, "roadbeasts.js:31 function"},
{(const void*)w11104, "roadyard.js:15 nozzle"},
{(const void*)f11207, "stationkinds.js:109 neon"},
{(const void*)g11302, "stationlocal.js:8 function"}, {(const void*)w11302, "stationlocal.js:8 function"},
{(const void*)w11346, "stationrest.js:30 function"},
{(const void*)w11347, "stationrest.js:31 function"},
{(const void*)g11378, "stationplays.js:86 function"}, {(const void*)w11378, "stationplays.js:86 function"},
{(const void*)g11419, "stationplays.js:110 function"}, {(const void*)w11419, "stationplays.js:110 function"},
{(const void*)w11554, "stationlife.js:149 function"},
{(const void*)w11656, "stationlife.js:261 foldtable"},
{(const void*)w11682, "stationlife.js:264 bike"},
{(const void*)w11685, "stationlife.js:264 skateboard"},
{(const void*)w11696, "stationlife.js:267 water"},
{(const void*)w11813, "shopthings.js:1 laptop"},
{(const void*)w11857, "cloudpaint.js:103 cu"},
{(const void*)w11943, "clouds.js:191 paper"},
{(const void*)w11980, "weather.js:150 gusty"},
{(const void*)w12062, "wild.js:112 breath"},
{(const void*)f12121, "weatherview.js:89 some2"}, {(const void*)w12121, "weatherview.js:89 some2"},
{(const void*)w12122, "weatherview.js:89 function"},
{(const void*)w12160, "shopthings.js:21 at"},
{(const void*)w12208, "shopthings.js:96 vice"},
{(const void*)w12238, "shopthings.js:124 dog"},
{(const void*)w12309, "shopwrecks.js:110 function"},
{(const void*)w12345, "groundwork.js:28 ease1"},
{(const void*)w12353, "roaddust.js:22 put7"},
{(const void*)w12362, "roaddust.js:49 function"},
{(const void*)w12455, "roadview.js:70 firm"},
{(const void*)w12502, "roadview.js:158 function"},
{(const void*)w12645, "alpsland.js:8 jags"},
{(const void*)w12689, "alpsland.js:75 heartsOf2"},
{(const void*)w12726, "alpslittles.js:5 umbrella2"},
{(const void*)w12784, "alps.js:23 rock"},
{(const void*)w12835, "nevadaview.js:33 paloverde"},
{(const void*)w12878, "nevadaview.js:194 crater"},
{(const void*)w12938, "nevadaview.js:281 nap"},
{(const void*)w12960, "nevadaview.js:303 wagons"},
{(const void*)w12987, "nevadaland.js:8 function"},
{(const void*)w12994, "nevadaland.js:20 reservoir"},
{(const void*)w13343, "nevadalittles.js:116 aspencarving"},
{(const void*)w13397, "nevadalittles.js:178 cropduster"},
{(const void*)w13473, "nevada.js:4 night3"},
{(const void*)f13510, "africaplants.js:19 h4"},
{(const void*)w13591, "africalittles.js:36 r"},
{(const void*)w13600, "africalittles.js:41 vulturetree"},
{(const void*)w13601, "africalittles.js:41 function"},
{(const void*)w13618, "africalittles.js:51 springboks"},
{(const void*)w13755, "africaview.js:79 function"},
{(const void*)w13834, "africamarket.js:28 shoes"},
{(const void*)w13875, "asiaview.js:9 function"},
{(const void*)w13930, "asiaview.js:65 banana"},
{(const void*)w13961, "asiaview.js:220 function"},
{(const void*)w13994, "asiaview.js:313 junk"},
{(const void*)w13998, "asiaview.js:317 fleet"},
{(const void*)w14026, "asiaview.js:359 dogs"},
{(const void*)w14394, "asiabazaar.js:17 function"},
{(const void*)w14406, "asiabazaar.js:26 function"},
{(const void*)w14423, "asiabazaar.js:52 back2"},
{(const void*)w14620, "floridaview.js:226 guardtower"},
{(const void*)w14624, "floridaview.js:228 function"},
{(const void*)w14627, "floridaview.js:232 surfers"},
{(const void*)w14743, "floridaplaces.js:156 function"},
{(const void*)w14815, "floridaplaces.js:224 function"},
{(const void*)w15147, "moontown.js:96 frisbee"},
{(const void*)w15164, "moontown.js:117 guide"},
{(const void*)w15222, "mooncity.js:127 height"},
{(const void*)w15272, "moonlockview.js:25 function"},
{(const void*)w15373, "dreamview.js:10 turn2"},
{(const void*)w15382, "dreamview.js:54 veil2"},
{(const void*)w15425, "dreamview.js:147 footprints"},
{(const void*)w15445, "dream.js:8 mare"},
{(const void*)w15454, "dream.js:34 species"},
{(const void*)w15552, "japantokyo.js:7 signOn"},
{(const void*)w15554, "japantokyo.js:18 whole"},
{(const void*)w15595, "japantokyo.js:190 pierAt"},
{(const void*)w15659, "japanplaces.js:41 waterfall"},
{(const void*)w15689, "japanplaces.js:74 goldhall"},
{(const void*)w15734, "japanlittles.js:26 uni"},
{(const void*)w15772, "japanlittles.js:73 frogs"},
{(const void*)w15917, "japan.js:69 species"},
{(const void*)w15919, "japan.js:77 species"},
{(const void*)w15968, "stamps.js:8 leftHand"},
{(const void*)w16006, "stamps.js:54 one"},
{(const void*)w16058, "earth.js:112 lerp32"},
{(const void*)w16149, "gallery.js:4 function"},
{(const void*)f16168, "rails.js:28 frost"},
{(const void*)f16175, "rails.js:42 rise"},
{(const void*)w16181, "rails.js:55 constructor"},
{(const void*)w16238, "sites.js:42 car"},
{(const void*)w16357, "sites.js:228 function"},
{(const void*)w16388, "mend.js:9 coat2"},
{(const void*)w16409, "stop.js:16 function"},
{(const void*)w16464, "moon.js:23 near"},
{(const void*)w16547, "moon.js:101 function"},
{(const void*)w16755, "form3.js:92 without3"},
{(const void*)w16802, "meet.js:1 roam"},
{(const void*)w16826, "loose.js:27 wallAt"},
{(const void*)w16840, "cast.js:15 constructor"},
{(const void*)w16872, "skyline.js:8 asia"},
{(const void*)f16912, "scene.js:52 a2"},
{(const void*)w16962, "scene.js:150 colours"},
{(const void*)w17039, "scene.js:219 function"},
{(const void*)w17059, "scene.js:232 function"},
{(const void*)w17075, "scene.js:254 function"},
{(const void*)f17206, "scene.js:418 run9"},
{(const void*)f17212, "scene.js:420 foot8"},
{(const void*)f17233, "scene.js:450 pt"},
{(const void*)w17245, "scene.js:472 function"},
{(const void*)f17277, "sky.js:77 r4"},
{(const void*)w17284, "pen.js:22 constructor"},
{(const void*)w17332, "out.js:6 function"},
{(const void*)w17356, "out.js:26 box"},
{(const void*)w17420, "maker.js:40 paintSky"},
{(const void*)w17477, "herd.js:29 throws"},
{(const void*)f17494, "moonview.js:18 pt"},
{(const void*)w17648, "hall.js:9 function"},
{(const void*)w17669, "view.js:20 function"},
{(const void*)w17681, "view.js:36 sure"},
{(const void*)w17712, "view.js:80 function"},
{(const void*)f17723, "view.js:94 one11"},
{(const void*)f17736, "view.js:120 P15"},
{(const void*)f17858, "glass.js:98 P15"},
{(const void*)w17893, "scene.js:121 pose3"},
{(const void*)w17930, "scene.js:181 blend"},
{(const void*)w18103, "crash.js:126 function"},
{(const void*)w18131, "ride.js:53 brow"},
{(const void*)w18300, "ground.js:22 wetShare"},
{(const void*)w18389, "rivals.js:41 taken"},
{(const void*)w18422, "eveningroad.js:5 quiet"},
{(const void*)w18430, "eveningroad.js:12 them"},
{(const void*)w18439, "eveningroad.js:30 hear"},
{(const void*)w18492, "crowd.js:28 expect"},
{(const void*)w18530, "crowd.js:195 chatter"},
{(const void*)w18561, "crowd.js:249 function"},
{(const void*)w18564, "crowd.js:251 hush"},
{(const void*)w18645, "surroundlife.js:54 function"},
{(const void*)w18701, "surroundlife.js:113 function"},
{(const void*)w18730, "surroundlife.js:144 function"},
{(const void*)w18759, "surroundlife.js:174 function"},
{(const void*)w18889, "surround.js:100 function"},
{(const void*)w18977, "surround.js:186 function"},
{(const void*)w19107, "station.js:142 function"},
{(const void*)w19108, "station.js:142 function"},
{(const void*)w19168, "radio.js:28 clock8"},
{(const void*)w19302, "stage.js:4 clamp26"},
{(const void*)w19371, "stage.js:168 paint"},
{(const void*)w19485, "venue.js:166 function"},
{(const void*)w19492, "venue.js:177 pools"},
{(const void*)w19521, "board.js:45 function"},
{(const void*)w19690, "tour.js:57 function"},
{(const void*)w19785, "tour.js:269 function"},
{(const void*)w19794, "tour.js:292 function"},
{(const void*)w19835, "hello.js:6 ease16"},
{(const void*)w19861, "hello.js:39 go"},
{(const void*)w19992, "heat.js:37 function"},
{(const void*)w20029, "builder.js:10 partsOf2"},
{(const void*)w20248, "story.js:402 then"},
{(const void*)w20270, "story.js:435 with"},
{(const void*)w20285, "story.js:465 function"},
{(const void*)w20406, "career.js:239 atHome"},
{(const void*)w20501, "career.js:463 beat"},
{(const void*)w20520, "career.js:489 text"},
{(const void*)w20530, "career.js:492 title"},
{(const void*)w20549, "career.js:498 ok"},
{(const void*)w20593, "career.js:547 evening"},
{(const void*)w20638, "career.js:581 part"},
{(const void*)w20661, "career.js:604 function"},
{(const void*)w20723, "career.js:706 noRoof"},
{(const void*)w20809, "career.js:1007 function"},
{(const void*)w20868, "career.js:1031 function"},
{(const void*)w20908, "career.js:1056 function"},
{(const void*)w20944, "careerrun.js:19 run"},
{(const void*)w21001, "careerrun.js:130 blip"},
{(const void*)w21031, "shoprudy.js:65 function"},
{(const void*)w21200, "shopollie.js:41 cat2"},
{(const void*)w21221, "shopollie.js:87 mixc16"},
{(const void*)w21256, "shopollie.js:112 function"},
{(const void*)w21262, "shopollie.js:119 weeks"},
{(const void*)w21275, "shopollie.js:148 function"},
{(const void*)w21306, "shopollie.js:182 function"},
{(const void*)w21328, "shopollie.js:191 function"},
{(const void*)w21423, "shophome.js:8 function"},
{(const void*)w21542, "shophome.js:141 at"},
{(const void*)w21836, "shoplife.js:55 function"},
{(const void*)w21919, "shopsound.js:54 drift"},
{(const void*)w21939, "shop.js:30 function"},
{(const void*)w21972, "shop.js:59 function"},
{(const void*)w22199, "firstplaces.js:7 function"},
{(const void*)w22272, "firstplaces.js:124 function"},
{(const void*)w22322, "firstevening.js:54 quiet"},
{(const void*)w22390, "firstevening.js:178 face7"},
{(const void*)f22409, "firstevening.js:189 M7"},
{(const void*)w22558, "weekcard.js:66 live"},
{(const void*)w22567, "weekcard.js:82 live"},
{(const void*)w22627, "weekcard.js:125 live"},
{(const void*)f22727, "weekcard.js:191 left"}, {(const void*)w22727, "weekcard.js:191 left"},
{(const void*)w22907, "storyart.js:122 wetpits"},
{(const void*)w22982, "storyart.js:164 boards11"},
{(const void*)w23008, "storyart.js:178 live"},
{(const void*)w23016, "storyart.js:181 over"},
{(const void*)w23055, "storyart.js:195 over"},
{(const void*)w23137, "storyart.js:224 laughnear"},
{(const void*)w23156, "storyart.js:230 live"},
{(const void*)w23176, "storyart.js:253 choose"},
{(const void*)w23391, "careerview.js:12 function"},
{(const void*)w23521, "careerview.js:205 function"},
{(const void*)w23548, "careerview.js:226 function"},
{(const void*)f23591, "careerview.js:268 hand7"},
{(const void*)w23644, "main.js:57 dress8"},
{(const void*)w23650, "main.js:84 function"},
{(const void*)w23726, "main.js:270 live2"},
{(const void*)w23828, "main.js:348 cycBox"},
{(const void*)f23918, "main.js:428 R6"},
{(const void*)w24038, "main.js:526 function"},
{(const void*)w24086, "main.js:557 voices"},
{(const void*)w24094, "main.js:561 chosenIn"},
{(const void*)w24151, "main.js:625 function"},
{(const void*)w24158, "main.js:632 hold3"},
{(const void*)w24222, "main.js:687 higher"},
{(const void*)w24231, "main.js:780 safely"},
{(const void*)w24254, "main.js:835 par"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
