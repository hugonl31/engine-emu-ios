#include "game.hpp"
// function 9582
Value w45(const Call& c) { Globals& G = *now_; (void)c;     const Value t615 = listOf(c[0]); Value k_9037 = element(t615, 0.0); Value p_9038 = element(t615, 1.0); 
return ({ const bool t616 = (less(p_9038, Value(0.0), 1) && less(p_9038, Value(1.0), 0)); !t616 ? Value(t616) : element(G.SHAPES_292, k_9037); });
}
// function 11384
Value w90(const Call& c) { (void)c;     Value q2_9330 = c[0]; 
return ({ const Value t985 = q2_9330; ({ const Value t986[] = {TX(115)}; invoke(t985, NM(20), SITE(463), t986, uint32_t(1)); }); });
}
// screen2 12114
Value f115(Value P15_9425, Value v_9426, Value o_9427) { Globals& G = *now_; if (missing(o_9427)) o_9427 = Value(object()); 
Value d_9428 = ({ Arr* t1339 = array(1); spread(t1339, v_9426); const Value t1339r = call(G.pan_447, undefined, t1339->a, uint32_t(t1339->n)); keep(t1339); t1339r; });
(void)({ Value t1343 = element(v_9426, 0.0); Value t1344 = ({ Value t1341 = element(v_9426, 2.0); add(t1341, ({ const Value t1340 = element(v_9426, 6.0); truthy(t1340) ? t1340 : Value(0.0); })); }); f86(P15_9425, d_9428, t1343, t1344, ({ const Value t1342 = get(o_9427, NM(116), SITE(640)); !t1342.none() ? t1342 : Value(2.0); })); });
if (!equal(get(o_9427, NM(180), SITE(641)), Value(0.0))) {
(void)({ const Value t1345[] = {P15_9425, add(element(v_9426, 0.0), Value(1.6)), Value((num(element(v_9426, 1.0)) * 0.96))}; call(G.wipe_462, undefined, t1345, uint32_t(3)); });
}
return undefined;
}
// lineTo 23627
Value w265(const Call& c) { (void)c;   const Value o_10590 = c.fn->held_()[0]; const double c2_10585 = num(c.fn->held_()[1]); const double d_10586 = num(c.fn->held_()[2]);  Value x_10594 = c[0]; Value y_10595 = c[1]; 
return ({ const Value t3689 = o_10590; ({ Arr* t3690 = array(1); spread(t3690, f263(x_10594, y_10595, c2_10585, d_10586)); const Value t3690r = invoke(t3689, NM(276), SITE(1895), t3690->a, uint32_t(t3690->n)); keep(t3690); t3690r; }); });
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
// body3 24467
Value f329(Value o_10782, Value ctx_10777, Value lean6_10836, Value a2_10783, Value d_10784) { 
if (truthy(get(o_10782, NM(434), SITE(2851)))) {
(void)({ const Value t4841 = ctx_10777; ({ const Value t4842[] = {Value(0.0), Value(((-num(get(o_10782, NM(434), SITE(2852)))) * 100.0))}; invoke(t4841, NM(187), SITE(2853), t4842, uint32_t(2)); }); });
}
if (truthy(lean6_10836)) {
{
double c2_10980 = (truthy(get(a2_10783, NM(244), SITE(2855))) ? 0.0 : (num(get(d_10784, NM(435), SITE(2854))) / 2.0)); double h4_10981 = (num(get(element(get(a2_10783, NM(236), SITE(2856)), 0.0), NM(61), SITE(2857))) * 100.0);
(void)({ const Value t4843 = ctx_10777; ({ const Value t4844[] = {Value(c2_10980), Value(h4_10981)}; invoke(t4843, NM(187), SITE(2858), t4844, uint32_t(2)); }); });
(void)({ const Value t4845 = ctx_10777; ({ const Value t4846[] = {lean6_10836}; invoke(t4845, NM(279), SITE(2859), t4846, uint32_t(1)); }); });
(void)({ const Value t4847 = ctx_10777; ({ const Value t4848[] = {Value((-c2_10980)), Value((-h4_10981))}; invoke(t4847, NM(187), SITE(2860), t4848, uint32_t(2)); }); });
}
}
return undefined;
}
// function 37309
Value w371(const Call& c) { (void)c;   const double s2_11271 = num(c.fn->held_()[0]);  const Value t5783 = listOf(c[0]); Value u_11280 = element(t5783, 0.0); Value v_11281 = element(t5783, 1.0); 
return listed({Value(((-num(u_11280)) * s2_11271)), v_11281});
}
// function 37682
Value w383(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_11338 = num(c.fn->held_()[0]); Box* j_11340 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_11343 = num(c.fn->held_()[2]);  Value e_11344 = c[0]; 
return ({ const Value t5854[] = {add(Value(seed2_11338), e_11344), j_11340->v, Value(k_11343)}; call(G.hash_268, undefined, t5854, uint32_t(3)); });
}
// function 43638
Value w571(const Call& c) { (void)c;   const double up6_12854 = num(c.fn->held_()[0]);  Value v_12857 = c[0]; 
return Value((num(v_12857) * up6_12854));
}
// lone3 48006
Value f682(Value out10_13518, Value put7_13519, Box* seed2_13152) { 
const Value t10201 = listOf(get(get(out10_13518, NM(329), SITE(6232)), NM(713), SITE(6233))); Value what_13520 = element(t10201, 0.0); Value z0_13521 = element(t10201, 1.0); Value z1_13522 = element(t10201, 2.0); Value gap3_13523 = element(t10201, 3.0); Value by3_13524 = element(t10201, 4.0); Value was_13526 = Value(array());
(void)({ const Value t10204 = ({ const Value t10202 = get(out10_13518, NM(637), SITE(6234)); ({ const Value t10203[] = {Value(function(w688, "", 1, {}, 2))}; invoke(t10202, NM(70), SITE(6235), t10203, uint32_t(1)); }); }); ({ const Value t10205[] = {Value(function(w689, "", 2, {by3_13524, z0_13521, z1_13522, Value(reinterpret_cast<uint64_t>(seed2_13152), 0), out10_13518, was_13526, what_13520, put7_13519}, 2))}; invoke(t10204, NM(21), SITE(6236), t10205, uint32_t(1)); }); });
{ double i_13543 = 0.0;
for (; ({ double t10207 = ((i_13543 + 1.0) * num(gap3_13523)); less(Value(t10207), get(out10_13518, NM(207), SITE(6237)), 0); }); (i_13543 = (i_13543 + 1.0))) {
{
double x_13544 = (({ double t10208 = (i_13543 + 0.15); (t10208 + (0.7 * num(f683(5.0, Value(i_13543), seed2_13152, out10_13518)))); }) * num(gap3_13523));
if (truthy(f684(Value(x_13544), 130.0, out10_13518, was_13526, what_13520))) {
(void)({ Value t10210 = add(z0_13521, Value(({ double t10209 = (num(z1_13522) - num(z0_13521)); (t10209 * num(f683(6.0, Value(i_13543), seed2_13152, out10_13518))); }))); f687(Value(x_13544), t10210, 7.0, Value(i_13543), was_13526, put7_13519, what_13520, seed2_13152, out10_13518); });
}
}
} }
return undefined;
}
// disc2 49452
Value f844(Value x_14311, Value y_14312, double rx_14313, double ry_14314, Value col_14315, Value L5_14294) { 
return ({ const Value t11292 = L5_14294; ({ const Value t11293[] = {listed({Value(1.0), listed({x_14311, y_14312, Value(rx_14313), Value(ry_14314)}), Value(0.0), col_14315})}; invoke(t11292, NM(2), SITE(7101), t11293, uint32_t(1)); }); });
}
// poly2 49452
Value f845(Value p_14316, Value col_14317, Value L5_14294) { 
return ({ const Value t11294 = L5_14294; ({ const Value t11295[] = {listed({Value(2.0), p_14316, Value(0.0), col_14317})}; invoke(t11294, NM(2), SITE(7102), t11295, uint32_t(1)); }); });
}
// function 50842
Value w891(const Call& c) { (void)c;   const Value Ha_14725 = c.fn->held_()[0]; const double g3_14728 = num(c.fn->held_()[1]); const Value Xa_14724 = c.fn->held_()[2];  Value X_14729 = c[0]; 
return add(Ha_14725, Value((g3_14728 * (num(X_14729) - num(Xa_14724)))));
}
// r4 61986
Value w1195(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_16664 = c.fn->held_()[0];  Value l_16689 = restArgs(c, 0); 
return ({ Arr* t18832 = array(2); t18832->push(seed2_16664); spread(t18832, l_16689); const Value t18832r = call(G.hash2_2081, undefined, t18832->a, uint32_t(t18832->n)); keep(t18832); t18832r; });
}
// tint4 63566
Value f1283(Value q2_17198, Value K2_17173) { Globals& G = *now_; 
return ({ const Value t19681 = K2_17173; ({ const Value t19682[] = {({ const Value t19683 = K2_17173; ({ const Value t19684[] = {({ const Value t19685 = K2_17173; ({ const Value t19686[] = {({ const Value t19687 = get(K2_17173, NM(207), SITE(12515)); ({ const Value t19688[] = {({ const Value t19689[] = {q2_17198}; call(G.hx3_2102, undefined, t19689, uint32_t(1)); })}; invoke(t19687, NM(193), SITE(12516), t19688, uint32_t(1)); }); }), get(get(K2_17173, NM(207), SITE(12517)), NM(104), SITE(12518)), Value((0.25 * num(get(get(K2_17173, NM(207), SITE(12519)), NM(65), SITE(12520)))))}; invoke(t19685, NM(480), SITE(12521), t19686, uint32_t(3)); }); }), ({ const Value t19690[] = {({ const Value t19691[] = {q2_17198}; call(G.hx3_2102, undefined, t19691, uint32_t(1)); })}; call(G.lampOn_2105, undefined, t19690, uint32_t(1)); }), Value((0.8 * num(get(get(K2_17173, NM(207), SITE(12522)), NM(65), SITE(12523)))))}; invoke(t19683, NM(480), SITE(12524), t19684, uint32_t(3)); }); })}; invoke(t19681, NM(479), SITE(12525), t19682, uint32_t(1)); }); });
}
Value w1283(const Call& c) { (void)c; const Value K2_17173 = c.fn->held_()[0]; return Value(f1283(c[0], K2_17173)); }
// function 63854
Value w1331(const Call& c) { (void)c;   const Value a2_17415 = c.fn->held_()[0]; const Value b_17416 = c.fn->held_()[1];  Value y_17421 = c[0]; 
return listed({listed({a2_17415, y_17421}), listed({b_17416, y_17421})});
}
// function 64724
Value w1438(const Call& c) { (void)c;     Value q2_17691 = c[0]; 
return Value(({ const bool t21696 = true; set(q2_17691, NM(1144), Value(t21696), SITE(13733)); t21696; }));
}
// function 64975
Value w1481(const Call& c) { (void)c;     Value S44_17780 = c[0]; 
return ({ Obj* t22218 = object(3); copyInto(t22218, ({ const Value t22219 = S44_17780; ({ const Value t22220[] = {TX(1169)}; invoke(t22219, NM(425), SITE(14117), t22220, uint32_t(1)); }); })); t22218->put(NM(297), Value(4.0)); t22218->put(NM(597), ({ const Value t22221 = S44_17780; ({ const Value t22222[] = {TX(1288), TX(1399), TX(1287)}; invoke(t22221, NM(1137), SITE(14118), t22222, uint32_t(3)); }); })); Value{t22218}; });
}
// function 65014
Value w1490(const Call& c) { (void)c;     Value S45_17798 = c[0]; 
return ({ Obj* t22348 = object(4); copyInto(t22348, ({ const Value t22349 = S45_17798; ({ const Value t22350[] = {({ const Value t22351 = S45_17798; ({ const Value t22352[] = {TX(1346), TX(1123), TX(1346)}; invoke(t22351, NM(1137), SITE(14203), t22352, uint32_t(3)); }); })}; invoke(t22349, NM(425), SITE(14204), t22350, uint32_t(1)); }); })); t22348->put(NM(588), TX(891)); t22348->put(NM(151), Value(1.0)); t22348->put(NM(258), TX(1287)); Value{t22348}; });
}
// function 65904
Value w1618(const Call& c) { (void)c;   Box* busy3_18046 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_18046->v, NM(862), SITE(15492));
}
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
// function 66887
static Sleeper g1721(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18330 = c[0]; 
Value l_18331 = ({ const Value t26270 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t26271[] = {Value(function(w1722, "", 2, {S44_18330}, 2))}; invoke(t26270, NM(16), SITE(16812), t26271, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26272 = S44_18330; ({ Arr* t26273 = array(1); spread(t26273, ({ const Value t26274 = l_18331; ({ const Value t26275[] = {Value(function(w1723, "", 1, {S44_18330}, 2))}; invoke(t26274, NM(16), SITE(16813), t26275, uint32_t(1)); }); })); const Value t26273r = invoke(t26272, NM(292), SITE(16814), t26273->a, uint32_t(t26273->n)); keep(t26273); t26273r; }); })});
for (Walk t26276(listed({TX(1182), TX(1498), TX(1511), ({ const Value t26277 = S44_18330; ({ const Value t26278[] = {TX(1433), TX(967)}; invoke(t26277, NM(1137), SITE(16815), t26278, uint32_t(2)); }); }), TX(1182)})); t26276.next();) { Value p_18336 = t26276.now();
(void)(co_await Each{({ const Value t26279 = S44_18330; ({ Arr* t26280 = array(1); spread(t26280, ({ const Value t26281 = l_18331; ({ const Value t26282[] = {Value(function(w1724, "", 2, {p_18336}, 2))}; invoke(t26281, NM(16), SITE(16816), t26282, uint32_t(1)); }); })); const Value t26280r = invoke(t26279, NM(292), SITE(16817), t26280->a, uint32_t(t26280->n)); keep(t26280); t26280r; }); })});
}
(void)({ const Value t26283 = S44_18330; ({ const Value t26284[] = {TX(1492), Value((-23.0)), element(l_18331, 1.0)}; invoke(t26283, NM(1122), SITE(16818), t26284, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26285 = S44_18330; ({ Arr* t26286 = array(1); spread(t26286, ({ const Value t26287 = l_18331; ({ const Value t26288[] = {Value(function(w1725, "", 1, {}, 2))}; invoke(t26287, NM(16), SITE(16819), t26288, uint32_t(1)); }); })); const Value t26286r = invoke(t26285, NM(292), SITE(16820), t26286->a, uint32_t(t26286->n)); keep(t26286); t26286r; }); })});
(void)(co_await Each{({ const Value t26289 = S44_18330; ({ Arr* t26290 = array(1); spread(t26290, ({ const Value t26291 = l_18331; ({ const Value t26292[] = {Value(function(w1726, "", 1, {}, 2))}; invoke(t26291, NM(16), SITE(16821), t26292, uint32_t(1)); }); })); const Value t26290r = invoke(t26289, NM(292), SITE(16822), t26290->a, uint32_t(t26290->n)); keep(t26290); t26290r; }); })});
co_return undefined;
}
Value w1721(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1721(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67191
Value w1754(const Call& c) { (void)c;   const Value S44_18426 = c.fn->held_()[0];  Value a2_18433 = c[0]; 
return ({ const Value t26965 = a2_18433; ({ const Value t26966[] = {get(a2_18433, NM(428), SITE(17280)), get(S44_18426, NM(522), SITE(17281))}; invoke(t26965, NM(1136), SITE(17282), t26966, uint32_t(2)); }); });
}
// function 67628
Value w1811(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18593 = c.fn->held_()[0];  Value a2_18600 = c[0]; 
return ({ const Value t27961[] = {S44_18593, a2_18600, add(get(a2_18600, NM(7), SITE(17895)), Value(0.1)), Value(0.8)}; call(G.leap_7552, undefined, t27961, uint32_t(4)); });
}
// function 67651
static Sleeper g1815(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18607 = c[0]; 
Value a2_18608 = ({ const Value t28006 = S44_18607; ({ const Value t28007[] = {({ const Value t28008 = S44_18607; ({ const Value t28009[] = {TX(1123), TX(1372)}; invoke(t28008, NM(1137), SITE(17925), t28009, uint32_t(2)); }); }), TX(13)}; invoke(t28006, NM(1138), SITE(17926), t28007, uint32_t(2)); }); });
(void)({ const Value t28010 = ({ 0.0; undefined; }); set(a2_18608, NM(84), t28010, SITE(17927)); t28010; });
(void)(co_await Each{({ const Value t28011 = a2_18608; ({ const Value t28012[] = {get(G.WC_2131, NM(1083), SITE(17928)), Value(24.2), G.slow2_2169}; invoke(t28011, NM(1136), SITE(17929), t28012, uint32_t(3)); }); })});
(void)({ const bool t28013 = true; set(a2_18608, NM(1167), Value(t28013), SITE(17930)); t28013; });
(void)(co_await Each{({ const Value t28014 = S44_18607; ({ const Value t28015[] = {Value(8.0)}; invoke(t28014, NM(859), SITE(17931), t28015, uint32_t(1)); }); })});
(void)({ const Value t28016 = S44_18607; ({ const Value t28017[] = {TX(1510), Value((-20.0)), f1773(S44_18607)}; invoke(t28016, NM(1122), SITE(17932), t28017, uint32_t(3)); }); });
Value b_18609 = ({ const Value t28018 = S44_18607; ({ const Value t28019[] = {TX(1346), TX(13)}; invoke(t28018, NM(1138), SITE(17933), t28019, uint32_t(2)); }); }); Value c2_18610 = ({ const Value t28020 = S44_18607; ({ const Value t28021[] = {TX(1130), TX(9)}; invoke(t28020, NM(1138), SITE(17934), t28021, uint32_t(2)); }); });
(void)({ const Value t28022 = ({ 0.0; undefined; }); set(b_18609, NM(84), t28022, SITE(17935)); t28022; });
(void)({ const Value t28023 = TX(568); set(c2_18610, NM(84), t28023, SITE(17936)); t28023; });
(void)(co_await Each{({ const Value t28024 = b_18609; ({ const Value t28025[] = {Value((num(get(G.WC_2131, NM(1083), SITE(17937))) - 1.0)), Value(24.2), G.slow2_2169}; invoke(t28024, NM(1136), SITE(17938), t28025, uint32_t(3)); }); })});
(void)({ const double t28026 = 1.0; set(b_18609, NM(370), Value(t28026), SITE(17939)); t28026; });
(void)(co_await Each{({ const Value t28027 = b_18609; ({ const Value t28028[] = {TX(1213), Value(2.0)}; invoke(t28027, NM(1140), SITE(17940), t28028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28029 = b_18609; ({ const Value t28030[] = {TX(1241), Value(2.0)}; invoke(t28029, NM(1140), SITE(17941), t28030, uint32_t(2)); }); })});
(void)({ const Value t28031 = S44_18607; ({ const Value t28032[] = {TX(1524), Value((-24.0)), b_18609}; invoke(t28031, NM(1122), SITE(17942), t28032, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28033 = c2_18610; ({ const Value t28034[] = {add(get(G.WC_2131, NM(1083), SITE(17943)), Value(1.1)), Value(24.2), G.slow2_2169}; invoke(t28033, NM(1136), SITE(17944), t28034, uint32_t(3)); }); })});
(void)({ const double t28035 = (-1.0); set(c2_18610, NM(370), Value(t28035), SITE(17945)); t28035; });
(void)(co_await Each{({ const Value t28036 = c2_18610; ({ const Value t28037[] = {TX(117), Value(5.0)}; invoke(t28036, NM(1140), SITE(17946), t28037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28038 = c2_18610; ({ const Value t28039[] = {TX(1213), Value(1.6)}; invoke(t28038, NM(1140), SITE(17947), t28039, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28040 = c2_18610; ({ const Value t28041[] = {TX(1216), Value(1.4)}; invoke(t28040, NM(1140), SITE(17948), t28041, uint32_t(2)); }); })});
(void)({ const Value t28042 = S44_18607; ({ const Value t28043[] = {TX(1587), Value((-20.0)), c2_18610}; invoke(t28042, NM(1122), SITE(17949), t28043, uint32_t(3)); }); });
(void)({ const bool t28044 = false; set(a2_18608, NM(1167), Value(t28044), SITE(17950)); t28044; });
(void)({ const double t28045 = 24.2; set(a2_18608, NM(522), Value(t28045), SITE(17951)); t28045; });
(void)({ const Value t28046 = get(G.WC_2131, NM(1083), SITE(17952)); set(a2_18608, NM(7), t28046, SITE(17953)); t28046; });
(void)(co_await Each{({ const Value t28047 = S44_18607; ({ const Value t28048[] = {({ const Value t28049 = a2_18608; ({ const Value t28050[] = {TX(286), Value(2.0)}; invoke(t28049, NM(1140), SITE(17954), t28050, uint32_t(2)); }); }), ({ const Value t28051 = b_18609; ({ const Value t28052[] = {TX(1432), Value(2.0)}; invoke(t28051, NM(1140), SITE(17955), t28052, uint32_t(2)); }); }), ({ const Value t28053 = c2_18610; ({ const Value t28054[] = {TX(1368), Value(2.0)}; invoke(t28053, NM(1140), SITE(17956), t28054, uint32_t(2)); }); })}; invoke(t28047, NM(292), SITE(17957), t28048, uint32_t(3)); }); })});
(void)({ const Value t28055 = S44_18607; ({ const Value t28056[] = {TX(1492), Value((-20.0)), b_18609}; invoke(t28055, NM(1122), SITE(17958), t28056, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28057 = S44_18607; ({ const Value t28058[] = {({ const Value t28059 = a2_18608; ({ const Value t28060[] = {Value((-1.0)), G.slow2_2169}; invoke(t28059, NM(143), SITE(17959), t28060, uint32_t(2)); }); }), ({ const Value t28061 = b_18609; ({ const Value t28062[] = {Value((-1.0)), G.slow2_2169}; invoke(t28061, NM(143), SITE(17960), t28062, uint32_t(2)); }); }), ({ const Value t28063 = c2_18610; ({ const Value t28064[] = {Value(1.0), G.slow2_2169}; invoke(t28063, NM(143), SITE(17961), t28064, uint32_t(2)); }); })}; invoke(t28057, NM(292), SITE(17962), t28058, uint32_t(3)); }); })});
co_return undefined;
}
Value w1815(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1815(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69492
Value w1905(const Call& c) { (void)c;     Value a2_18894 = c[0]; 
return ({ const Value t29715 = a2_18894; ({ const Value t29716[] = {TX(1133), Value(4.0)}; invoke(t29715, NM(1140), SITE(19063), t29716, uint32_t(2)); }); });
}
// T6 69584
Value f1915(Value x2_18937, Value z2_18938) { Globals& G = *now_; 
return ((less(z2_18938, Value(24.8), 1) && less(z2_18938, Value(26.0), 0)) ? ({ const Value t29798 = G.TABLES_2128; ({ const Value t29799[] = {Value(function(w1916, "", 1, {x2_18937}, 2))}; invoke(t29798, NM(208), SITE(19124), t29799, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// shadow 70832
Value f1932(Value K2_19061, Value x_19062, Value y_19063, double w_19064) { Globals& G = *now_; 
if ((less(get(get(K2_19061, NM(207), SITE(19275)), NM(501), SITE(19276)), Value(0.05), 1) && !truthy(get(K2_19061, NM(1092), SITE(19277))))) {
(void)({ Value t30006 = get(K2_19061, NM(186), SITE(19278)); Value t30007 = ({ const Value t30005[] = {Value(1.1), Value((w_19064 * 0.09))}; call(G.max9_2213, undefined, t30005, uint32_t(2)); }); Value t30008 = Value(function(w1933, "", 1, {K2_19061}, 2)); f853(t30006, x_19062, y_19063, w_19064, t30007, t30008, (0.28 * num(get(get(K2_19061, NM(207), SITE(19279)), NM(501), SITE(19280))))); });
}
return undefined;
}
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
// crossings 80497
Value f2230(Value K2_21538, Value R6_21539, Value col_21540) { Globals& G = *now_; 
const Value t34740 = K2_21538; needObject(t34740); Value c2_21541 = get(t34740, NM(186), SITE(22378)); Value PX_21542 = get(t34740, NM(523), SITE(22379)); Value PY_21543 = get(t34740, NM(524), SITE(22380)); Value world_21544 = get(t34740, NM(515), SITE(22381)); Value css12_21545 = get(t34740, NM(479), SITE(22382)); Value near14_21546 = get(t34740, NM(450), SITE(22383)); Value smear_21547 = get(t34740, NM(618), SITE(22384)); Value H7_21548 = get(world_21544, NM(42), SITE(22385));
for (Walk t34741(near14_21546); t34741.next();) { Value i_21554 = t34741.now();
{
if (((!equal(get(i_21554, NM(83), SITE(22386)), TX(616)) || ({ Value t34742 = get(i_21554, NM(103), SITE(22387)); less(t34742, Value((num(get(R6_21539, NM(613), SITE(22388))) - 14.0)), 0); })) || ({ Value t34743 = get(i_21554, NM(103), SITE(22389)); less(t34743, add(get(R6_21539, NM(614), SITE(22390)), Value(14.0)), 1); }))) {
continue;
}
Value q2_21555 = ({ const Value t34744 = world_21544; ({ const Value t34745[] = {get(i_21554, NM(103), SITE(22391))}; invoke(t34744, NM(661), SITE(22392), t34745, uint32_t(1)); }); }); Value a2_21556 = ({ const Value t34746[] = {q2_21555}; call(G.nearOf_298, undefined, t34746, uint32_t(1)); }); Value b_21557 = ({ const Value t34747[] = {q2_21555}; call(G.farOf_299, undefined, t34747, uint32_t(1)); }); double m3_21558 = ({ double t34750 = ({ double t34749 = G.OURS_289; (t34749 + ({ double t34748 = G.LANE_288; (t34748 * (num(get(q2_21555, NM(126), SITE(22393))) - 0.5)); })); }); (t34750 + (num(get(q2_21555, NM(1430), SITE(22394))) / 2.0)); });
(void)({ const Value t34751 = c2_21541; invoke(t34751, NM(119), SITE(22395), nullptr, uint32_t(0)); });
(void)({ double t34752 = (num(get(i_21554, NM(103), SITE(22396))) - 3.4); Value t34753 = add(get(i_21554, NM(103), SITE(22397)), Value(3.4)); double t34754 = (num(b_21557) - 0.1); f2231(Value(t34752), t34753, Value(t34754), add(b_21557, Value(5.0)), c2_21541, PX_21542, PY_21543, H7_21548); });
(void)({ const Value t34756 = ({ const Value t34755[] = {get(R6_21539, NM(1428), SITE(22398))}; call(css12_21545, undefined, t34755, uint32_t(1)); }); set(c2_21541, NM(27), t34756, SITE(22399)); t34756; });
(void)({ const Value t34757 = c2_21541; invoke(t34757, NM(204), SITE(22400), nullptr, uint32_t(0)); });
(void)({ const Value t34758 = c2_21541; invoke(t34758, NM(119), SITE(22401), nullptr, uint32_t(0)); });
{ Value z_21559 = add(a2_21556, Value(0.5));
for (; ({ Value t34760 = z_21559; less(t34760, Value((num(b_21557) - 0.4)), 0); }); (void)(z_21559 = add(z_21559, Value(1.0)))) {
{
(void)({ double t34763 = ({ double t34761 = (num(get(i_21554, NM(103), SITE(22402))) - 7.0); (t34761 - (num(smear_21547) * 0.2)); }); double t34764 = ({ double t34762 = (num(get(i_21554, NM(103), SITE(22403))) - 4.2); (t34762 + (num(smear_21547) * 0.2)); }); Value t34765 = z_21559; f2231(Value(t34763), Value(t34764), t34765, add(z_21559, Value(0.5)), c2_21541, PX_21542, PY_21543, H7_21548); });
(void)({ double t34768 = ({ Value t34766 = add(get(i_21554, NM(103), SITE(22404)), Value(4.2)); (num(t34766) - (num(smear_21547) * 0.2)); }); Value t34769 = ({ Value t34767 = add(get(i_21554, NM(103), SITE(22405)), Value(7.0)); add(t34767, Value((num(smear_21547) * 0.2))); }); Value t34770 = z_21559; f2231(Value(t34768), t34769, t34770, add(z_21559, Value(0.5)), c2_21541, PX_21542, PY_21543, H7_21548); });
}
} }
(void)({ double t34771 = (num(get(i_21554, NM(103), SITE(22406))) - 8.6); double t34772 = (num(get(i_21554, NM(103), SITE(22407))) - 8.1); f2231(Value(t34771), Value(t34772), add(a2_21556, Value(0.3)), Value((m3_21558 - 0.2)), c2_21541, PX_21542, PY_21543, H7_21548); });
(void)({ Value t34773 = add(get(i_21554, NM(103), SITE(22408)), Value(8.1)); Value t34774 = add(get(i_21554, NM(103), SITE(22409)), Value(8.6)); f2231(t34773, t34774, Value((m3_21558 + 0.2)), Value((num(b_21557) - 0.3)), c2_21541, PX_21542, PY_21543, H7_21548); });
(void)({ const Value t34776 = ({ const Value t34775[] = {col_21540, Value((0.8 / (1.0 + (num(smear_21547) * 0.3))))}; call(css12_21545, undefined, t34775, uint32_t(2)); }); set(c2_21541, NM(27), t34776, SITE(22410)); t34776; });
(void)({ const Value t34777 = c2_21541; invoke(t34777, NM(204), SITE(22411), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cone 81432
Value f2270(Value K2_22104, Value x_22105, double y02_22106, double y12_22107, double w0_22108, double w1_22109, Value col_22110, double a2_22111) { 
if ((a2_22111 < 0.008)) {
return undefined;
}
const Value t35830 = K2_22104; needObject(t35830); Value c2_22112 = get(t35830, NM(186), SITE(22828)); Value css12_22113 = get(t35830, NM(479), SITE(22829)); Value g_22114 = ({ const Value t35831 = c2_22112; ({ const Value t35832[] = {Value(0.0), Value(y02_22106), Value(0.0), Value(y12_22107)}; invoke(t35831, NM(301), SITE(22830), t35832, uint32_t(4)); }); });
double q2_22115 = ((a2_22111 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t35833 = g_22114; ({ const Value t35834[] = {Value(0.0), ({ const Value t35835[] = {col_22110, Value(((a2_22111 * 0.42) * q2_22115))}; call(css12_22113, undefined, t35835, uint32_t(2)); })}; invoke(t35833, NM(45), SITE(22831), t35834, uint32_t(2)); }); });
(void)({ const Value t35836 = g_22114; ({ const Value t35837[] = {Value(0.45), ({ const Value t35838[] = {col_22110, Value(((a2_22111 * 0.26) * q2_22115))}; call(css12_22113, undefined, t35838, uint32_t(2)); })}; invoke(t35836, NM(45), SITE(22832), t35837, uint32_t(2)); }); });
(void)({ const Value t35839 = g_22114; ({ const Value t35840[] = {Value(1.0), ({ const Value t35841[] = {col_22110, Value(((a2_22111 * 0.14) * q2_22115))}; call(css12_22113, undefined, t35841, uint32_t(2)); })}; invoke(t35839, NM(45), SITE(22833), t35840, uint32_t(2)); }); });
(void)({ const Value t35842 = g_22114; set(c2_22112, NM(27), t35842, SITE(22834)); t35842; });
double n3_22116 = ((a2_22111 > 0.04) ? 7.0 : 3.0);
{ double i_22117 = 1.0;
for (; (i_22117 <= n3_22116); (i_22117 = (i_22117 + 1.0))) {
{
double e_22118 = (i_22117 / n3_22116);
(void)({ const Value t35844 = c2_22112; invoke(t35844, NM(119), SITE(22835), nullptr, uint32_t(0)); });
(void)({ const Value t35845 = c2_22112; ({ const Value t35846[] = {Value((num(x_22105) - w0_22108)), Value(y02_22106)}; invoke(t35845, NM(326), SITE(22836), t35846, uint32_t(2)); }); });
(void)({ const Value t35847 = c2_22112; ({ const Value t35848[] = {add(x_22105, Value(w0_22108)), Value(y02_22106)}; invoke(t35847, NM(276), SITE(22837), t35848, uint32_t(2)); }); });
(void)({ const Value t35849 = c2_22112; ({ const Value t35850[] = {add(x_22105, Value((w1_22109 * e_22118))), Value(y12_22107)}; invoke(t35849, NM(276), SITE(22838), t35850, uint32_t(2)); }); });
(void)({ const Value t35851 = c2_22112; ({ const Value t35852[] = {Value((num(x_22105) - (w1_22109 * e_22118))), Value(y12_22107)}; invoke(t35851, NM(276), SITE(22839), t35852, uint32_t(2)); }); });
(void)({ const Value t35853 = c2_22112; invoke(t35853, NM(204), SITE(22840), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tan 82549
double f2282(Value X_22474, Value box11_22180, Box* w_22184, Box* f3_22200) { 
return (({ double t37460 = (num(X_22474) - num(get(box11_22180, NM(7), SITE(24018)))); (t37460 - (num(w_22184->v) / 2.0)); }) / num(f3_22200->v));
}
Value w2282(const Call& c) { (void)c; const Value box11_22180 = c.fn->held_()[0]; Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2282(c[0], box11_22180, w_22184, f3_22200)); }
// low9 83243
Value f2308(Value i_22699, Value k2_22700, Box* PX_22215, Box* X0_22315, double dX_22314, Value zc_22688, Value way4_22682, double m3_22689, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value world_22181, Value P15_22318, Value V5_22319, Box* yh_22212, Box* H0_22209) { 
return listed({({ Value t37946 = f2590(add(X0_22315->v, Value((num(i_22699) * dX_22314))), zc_22688, carX_22210, s2_22202, f3_22200, dz_22192); add(t37946, Value(({ double t37945 = ((num(way4_22682) * m3_22689) * num(k2_22700)); (t37945 * f2306(i_22699, way4_22682, X0_22315, dX_22314, world_22181, P15_22318, V5_22319)); }))); }), Value(f2591(Value(f2305(i_22699, P15_22318, V5_22319)), zc_22688, yh_22212, H0_22209, f3_22200, dz_22192))});
}
// seaAt 82352
bool f2629(Value X_24892, Box* land3_22197, Value world_22181, Box* RG_22193) { 
if (f2628(X_24892, world_22181, RG_22193)) {
return true;
}
for (Walk t43365(({ const Value t43370 = ({ Value t43368; t43368 = ({ const Value t43369 = get(land3_22197->v, NM(1473), SITE(27382)); if (t43369.none()) goto L43367; get(t43369, NM(1429), SITE(27383)); }); L43367: t43368; }); truthy(t43370) ? t43370 : Value(array()); })); t43365.next();) { const Value t43366 = listOf(t43365.now()); Value a2_24893 = element(t43366, 0.0); Value b_24894 = element(t43366, 1.0);
if ((less(X_24892, a2_24893, 3) && less(X_24892, b_24894, 2))) {
return true;
}
}
return false;
}
Value w2629(const Call& c) { (void)c; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22181 = c.fn->held_()[1]; Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2629(c[0], land3_22197, world_22181, RG_22193)); }
// function 82863
Value w2642(const Call& c) { (void)c;   Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24991 = c[0]; 
return Value(((equal(get(i_24991, NM(83), SITE(27495)), TX(592)) && less(get(i_24991, NM(103), SITE(27496)), X1_22316->v, 0)) && less(get(i_24991, NM(101), SITE(27497)), X0_22315->v, 1)));
}
// laneSign 82942
Value w2664(const Call& c) { (void)c;   Box* board10_22437 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_22438 = c.fn->held_()[1]; const Value st6_22182 = c.fn->held_()[2]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22180 = c.fn->held_()[11]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22181 = c.fn->held_()[13]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_25046 = c[0]; 
return ({ Value t43621 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); f2237(t43621, e_25046, board10_22437->v, laneTxt_22438, f2636(get(e_25046, NM(103), SITE(27556)), world_22181, land3_22197)); });
}
// own10 83049
Value f2670(Value k2_25101, Value R6_25060, Box* land3_22197, Box* n3_25054, Box* f3_22200, double i0_25057) { 
return ({ Value t43650 = get(R6_25060, NM(699), SITE(27580)); element(t43650, ({ const Value t43648 = land3_22197->v; ({ const Value t43649[] = {n3_25054->v, f3_22200->v, add(Value(i0_25057), k2_25101)}; invoke(t43648, NM(1502), SITE(27581), t43649, uint32_t(3)); }); })); });
}
// buttes 90350
Value f2792(Value K2_25748, Value n3_25749, Value z_25750, Value i0_25751, Value N8_25752, Value x02_25753, Value dx_25754, Value SP_25755, Value Y_25756) { Globals& G = *now_; 
const Value t44829 = listOf(element(G.ROW4_2879, z_25750)); Value G23_25757 = element(t44829, 0.0); Value p_25758 = element(t44829, 1.0); Value lo_25759 = element(t44829, 2.0); Value hi_25760 = element(t44829, 3.0); Value wide4_25761 = element(t44829, 4.0); Value sd_25762 = get(get(K2_25748, NM(515), SITE(28449)), NM(516), SITE(28450)); double m3_25763 = ({ Value t44830 = get(K2_25748, NM(116), SITE(28451)); (num(t44830) / num(add(z_25750, get(K2_25748, NM(517), SITE(28452))))); }); double a2_25764 = (std::floor(((num(i0_25751) * num(dx_25754)) / num(G23_25757))) - 1.0); double b_25765 = (std::ceil(((num(add(i0_25751, N8_25752)) * num(dx_25754)) / num(G23_25757))) + 1.0); Value sun_25766 = ({ const Value t44831[] = {K2_25748}; call(G.sunSide_1027, undefined, t44831, uint32_t(1)); }); Value g_25767 = ({ const Value t44832[] = {K2_25748}; call(G.dusk2_2878, undefined, t44832, uint32_t(1)); }); bool snow2_25768 = ({ Value t44833 = get(K2_25748, NM(486), SITE(28453)); less(t44833, get(get(K2_25748, NM(504), SITE(28454)), NM(42), SITE(28455)), 0); });
{ Box* i_25769 = box(Value(a2_25764));
for (bool t44834 = false;; t44834 = true) { if (t44834) { i_25769 = box(i_25769->v); (i_25769->v = Value((num(i_25769->v) + 1.0)));
 } if (!less(i_25769->v, Value(b_25765), 2)) break;
{
double X_25771 = (num(({ Value t44835 = add(i_25769->v, Value(0.15)); add(t44835, Value((0.7 * num(f2793(1.0, sd_25762, n3_25749, i_25769))))); })) * num(G23_25757)); Value on14_25772 = ({ const Value t44836 = get(K2_25748, NM(515), SITE(28456)); ({ const Value t44837[] = {Value(X_25771), Value(function(w2794, "", 1, {}, 2))}; invoke(t44836, NM(267), SITE(28457), t44837, uint32_t(2)); }); });
if ((less(on14_25772, Value(0.5), 0) || less(f2793(0.0, sd_25762, n3_25749, i_25769), p_25758, 1))) {
continue;
}
Value kind3_25773 = (less(f2793(2.0, sd_25762, n3_25749, i_25769), Value(0.34), 0) ? TX(1998) : (less(f2793(2.0, sd_25762, n3_25749, i_25769), Value(0.6), 0) ? TX(2084) : (less(f2793(2.0, sd_25762, n3_25749, i_25769), Value(0.82), 0) ? TX(2085) : TX(2086)))); double h4_25774 = ({ double t44839 = (num(({ const Value t44838[] = {lo_25759, hi_25760, f2793(3.0, sd_25762, n3_25749, i_25769)}; call(G.mix3_265, undefined, t44838, uint32_t(3)); })) * m3_25763); (t44839 * (equal(kind3_25773, TX(2084)) ? 0.82 : 1.0)); }); double w_25775 = ({ double t44841 = ((num(wide4_25761) * num(({ const Value t44840[] = {Value(0.7), Value(1.25), f2793(4.0, sd_25762, n3_25749, i_25769)}; call(G.mix3_265, undefined, t44840, uint32_t(3)); }))) * m3_25763); (t44841 * (equal(kind3_25773, TX(2084)) ? 2.1 : (equal(kind3_25773, TX(2086)) ? 0.9 : 0.8))); }); Value px3_25776 = ({ const Value t44842 = K2_25748; ({ const Value t44843[] = {Value(X_25771), z_25750}; invoke(t44842, NM(523), SITE(28458), t44843, uint32_t(2)); }); }); double j_25777 = Jround(((num(px3_25776) - num(x02_25753)) / num(SP_25755)));
if ((less(px3_25776, Value((num(get(get(K2_25748, NM(488), SITE(28459)), NM(7), SITE(28460))) - w_25775)), 0) || less(px3_25776, add(get(K2_25748, NM(526), SITE(28461)), Value(w_25775)), 1))) {
continue;
}
Value y_25778 = add(element(Y_25756, ({ const Value t44844[] = {Value(j_25777), Value(0.0), Value((num(N8_25752) - 1.0))}; call(G.clamp4_264, undefined, t44844, uint32_t(3)); })), Value(2.5));
(void)f2782(K2_25748, px3_25776, y_25778, w_25775, h4_25774, made(SHAPE(509), {add(Value((num(i_25769->v) * 31.0)), n3_25749), kind3_25773, z_25750, sun_25766, g_25767, Value(snow2_25768), ({ Value t44845 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t44845, double(i32((num(f2793(5.0, sd_25762, n3_25749, i_25769)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// r4 90353
Value f2793(double e_25779, Value sd_25762, Value n3_25749, Box* i_25769) { Globals& G = *now_; 
return ({ const Value t44846[] = {sd_25762, Value(((1700.0 + (num(n3_25749) * 20.0)) + e_25779)), i_25769->v}; call(G.hash_268, undefined, t44846, uint32_t(3)); });
}
// to2 91929
Value f2842(Value q2_26113, Value w_26114, double bare6_26111) { 
return ({ const Value t45601 = q2_26113; ({ const Value t45602[] = {Value(function(w2843, "", 2, {w_26114, Value(bare6_26111)}, 2))}; invoke(t45601, NM(16), SITE(28893), t45602, uint32_t(1)); }); });
}
// function 99784
Value w3036(const Call& c) { (void)c;     Value q2_27443 = c[0]; 
return Value((truthy(get(q2_27443, NM(676), SITE(30597))) ? 1.0 : 0.0));
}
// at19 101318
Value f3100(double a2_27943, double v_27944, Value l1_27928, Value r12_27929, Value l2_27930, Value r22_27931, Value ya_27932, Value yb_27933, Value yc_27934, Value yd_27935) { Globals& G = *now_; 
return listed({({ const Value t49419[] = {({ const Value t49420[] = {l1_27928, r12_27929, Value(a2_27943)}; call(G.mix3_265, undefined, t49420, uint32_t(3)); }), ({ const Value t49421[] = {l2_27930, r22_27931, Value(a2_27943)}; call(G.mix3_265, undefined, t49421, uint32_t(3)); }), Value(v_27944)}; call(G.mix3_265, undefined, t49419, uint32_t(3)); }), ({ const Value t49422[] = {({ const Value t49423[] = {ya_27932, yb_27933, Value(a2_27943)}; call(G.mix3_265, undefined, t49423, uint32_t(3)); }), ({ const Value t49424[] = {yc_27934, yd_27935, Value(a2_27943)}; call(G.mix3_265, undefined, t49424, uint32_t(3)); }), Value(v_27944)}; call(G.mix3_265, undefined, t49422, uint32_t(3)); })});
}
// r4 101377
Value f3106(double n4_27983, double e_27984, Value o_27966) { Globals& G = *now_; if (missing(e_27984)) e_27984 = 0.0; 
return ({ const Value t49522[] = {get(o_27966, NM(516), SITE(31266)), Value(n4_27983), Value(e_27984)}; call(G.hash_268, undefined, t49522, uint32_t(3)); });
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
// function 105791
Value w3258(const Call& c) { (void)c;   const Value X_29401 = c.fn->held_()[0];  Value q2_29410 = c[0]; 
return Value(((equal(get(q2_29410, NM(83), SITE(32957)), TX(486)) && less(X_29401, get(q2_29410, NM(103), SITE(32958)), 1)) && less(X_29401, get(q2_29410, NM(101), SITE(32959)), 0)));
}
// function 105867
Value w3266(const Call& c) { (void)c;   const double X_29476 = num(c.fn->held_()[0]); const double G23_29454 = num(c.fn->held_()[1]); const Value rooms2_29457 = c.fn->held_()[2];  Value q2_29482 = c[0]; 
return Value(((equal(get(q2_29482, NM(83), SITE(33007)), TX(587)) && less(get(q2_29482, NM(522), SITE(33008)), Value(90.0), 0)) && ({ double t52731 = std::fabs(((X_29476 + (G23_29454 / 2.0)) - num(get(q2_29482, NM(103), SITE(33009))))); less(Value(t52731), add(({ const Value t52730 = element(rooms2_29457, get(q2_29482, NM(603), SITE(33010))); truthy(t52730) ? t52730 : Value(11.0); }), Value((G23_29454 / 2.0))), 0); })));
}
// thicket2 109772
Value f3284(Value K2_29593, Value n3_29594, Value z_29595, Value i0_29596, Value N8_29597, Value x02_29598, Value dx_29599, Value SP_29600, Value Y_29601) { Globals& G = *now_; 
const Value t53015 = K2_29593; needObject(t53015); Value c2_29602 = get(t53015, NM(186), SITE(33154)); Value css12_29603 = get(t53015, NM(479), SITE(33155)); Value L5_29604 = get(t53015, NM(207), SITE(33156)); Value PY_29605 = get(t53015, NM(524), SITE(33157)); Value land3_29606 = get(t53015, NM(104), SITE(33158)); Value world_29607 = get(t53015, NM(515), SITE(33159)); Value f3_29608 = get(t53015, NM(116), SITE(33160)); Value dz_29609 = get(t53015, NM(517), SITE(33161)); double m3_29610 = (num(f3_29608) / num(add(z_29595, dz_29609))); Value q2_29611 = element(get(land3_29606, NM(871), SITE(33162)), n3_29594); Value base11_29612 = ({ const Value t53016[] = {Value(0.0), z_29595}; call(PY_29605, undefined, t53016, uint32_t(2)); }); Value col_29613 = ({ const Value t53017 = K2_29593; ({ const Value t53018[] = {z_29595, ({ const Value t53019 = L5_29604; ({ const Value t53020[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t53019, NM(193), SITE(33163), t53020, uint32_t(1)); }); })}; invoke(t53017, NM(372), SITE(33164), t53018, uint32_t(2)); }); }); Value foot_2_29614 = ({ const Value t53021 = K2_29593; ({ const Value t53022[] = {z_29595, ({ const Value t53023 = K2_29593; ({ const Value t53024[] = {({ const Value t53025 = L5_29604; ({ const Value t53026[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t53025, NM(193), SITE(33165), t53026, uint32_t(1)); }); }), G.BLACK15_3436, Value(0.2)}; invoke(t53023, NM(480), SITE(33166), t53024, uint32_t(3)); }); })}; invoke(t53021, NM(372), SITE(33167), t53022, uint32_t(2)); }); });
Box* l_29615 = box(Value(array()));

{ double i_29618 = 0.0;
for (; less(Value(i_29618), N8_29597, 0); (i_29618 = (i_29618 + 1.0))) {
{
Value h4_29619 = ({ Value t53030 = get(q2_29611, NM(140), SITE(33168)); element(t53030, ({ const Value t53028 = land3_29606; ({ const Value t53029[] = {n3_29594, f3_29608, add(i0_29596, Value(i_29618))}; invoke(t53028, NM(1502), SITE(33169), t53029, uint32_t(3)); }); })); }); double X_29620 = (num(add(i0_29596, Value(i_29618))) * num(dx_29599));
if ((less(h4_29619, Value(0.2), 1) && less(({ Value t53033 = ({ const Value t53031[] = {K2_29593, Value(X_29620), TX(2236)}; call(G.share5_3469, undefined, t53031, uint32_t(3)); }); add(t53033, ({ const Value t53032[] = {K2_29593, Value(X_29620), TX(2237)}; call(G.share5_3469, undefined, t53032, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t53034 = l_29615->v; ({ const Value t53035[] = {listed({add(x02_29598, Value((i_29618 * num(SP_29600)))), ({ const Value t53036[] = {add(h4_29619, Value(({ Value t53040 = element(G.WALL3_3470, z_29595); (num(t53040) * ({ double t53039 = (0.55 + (0.5 * num(({ const Value t53037[] = {get(world_29607, NM(516), SITE(33170)), add(Value(1640.0), n3_29594), Value((num(add(i0_29596, Value(i_29618))) / 5.0))}; call(G.noise_269, undefined, t53037, uint32_t(3)); })))); (t53039 + (0.22 * num(({ const Value t53038[] = {get(world_29607, NM(516), SITE(33171)), Value(1641.0), add(i0_29596, Value(i_29618)), n3_29594}; call(G.hash_268, undefined, t53038, uint32_t(4)); })))); })); }))), z_29595}; call(PY_29605, undefined, t53036, uint32_t(2)); })})}; invoke(t53034, NM(2), SITE(33172), t53035, uint32_t(1)); }); });
} else {
(void)f3285(l_29615, c2_29602, base11_29612, css12_29603, col_29613, K2_29593, L5_29604, z_29595, foot_2_29614, m3_29610);
}
}
} }
(void)f3285(l_29615, c2_29602, base11_29612, css12_29603, col_29613, K2_29593, L5_29604, z_29595, foot_2_29614, m3_29610);
return undefined;
}
// over15 110061
Value f3304(Value K2_29900, Value n3_29901, Value z_29902, Value i0_29903, Value N8_29904, Value x02_29905, Value dx_29906, Value SP_29907, Value Y_29908) { Globals& G = *now_; 
if (truthy(({ const Value t53527[] = {K2_29900, TX(618)}; call(G.either_3468, undefined, t53527, uint32_t(2)); }))) {
{
if (equal(z_29902, Value(3600.0))) {
(void)f3282(K2_29900);
}
if (truthy(({ const Value t53531 = ({ const Value t53530 = ({ const Value t53528[] = {K2_29900, TX(2236)}; call(G.either_3468, undefined, t53528, uint32_t(2)); }); truthy(t53530) ? t53530 : ({ const Value t53529[] = {K2_29900, TX(2237)}; call(G.either_3468, undefined, t53529, uint32_t(2)); }); }); !truthy(t53531) ? t53531 : element(G.WALL3_3470, z_29902); }))) {
(void)f3284(K2_29900, n3_29901, z_29902, i0_29903, N8_29904, x02_29905, dx_29906, SP_29907, Y_29908);
}
if (truthy(({ const bool t53535 = (equal(z_29902, Value(95.0)) || equal(z_29902, Value(68.0))); !t53535 ? Value(t53535) : ({ const Value t53534 = get(({ Value t53532 = get(K2_29900, NM(619), SITE(33522)); element(t53532, get(K2_29900, NM(620), SITE(33523))); }), NM(1416), SITE(33524)); truthy(t53534) ? t53534 : get(({ Value t53533 = get(K2_29900, NM(619), SITE(33525)); element(t53533, get(K2_29900, NM(622), SITE(33526))); }), NM(1416), SITE(33527)); }); }))) {
(void)f3142(K2_29900, z_29902, i0_29903, N8_29904, x02_29905, dx_29906, SP_29907, Y_29908, G.SAND2_3442);
}
if (truthy(({ const bool t53537 = equal(z_29902, Value(95.0)); !t53537 ? Value(t53537) : ({ const Value t53536[] = {K2_29900, TX(2236)}; call(G.either_3468, undefined, t53536, uint32_t(2)); }); }))) {
(void)f3289(K2_29900);
}
}
}
if (truthy(({ const bool t53541 = (equal(z_29902, Value(3600.0)) || equal(z_29902, Value(7500.0))); !t53541 ? Value(t53541) : ({ const Value t53540 = ({ const Value t53538[] = {K2_29900, TX(2187)}; call(G.either_3468, undefined, t53538, uint32_t(2)); }); truthy(t53540) ? t53540 : ({ const Value t53539[] = {K2_29900, TX(486)}; call(G.either_3468, undefined, t53539, uint32_t(2)); }); }); }))) {
(void)f3286(K2_29900, n3_29901, z_29902, i0_29903, N8_29904, x02_29905, dx_29906, SP_29907, Y_29908);
}
if (truthy(({ const Value t53542[] = {K2_29900, TX(2239)}; call(G.either_3468, undefined, t53542, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_3471, z_29902))) {
(void)f3297(K2_29900, n3_29901, z_29902, i0_29903, N8_29904, x02_29905, dx_29906, SP_29907, Y_29908);
}
if (truthy(element(G.POOLS_3473, z_29902))) {
(void)f3299(K2_29900, n3_29901, z_29902, i0_29903, N8_29904, dx_29906);
}
if (truthy(element(G.BLADES_3472, z_29902))) {
(void)f3301(K2_29900, n3_29901, z_29902, i0_29903, N8_29904, x02_29905, dx_29906, SP_29907, Y_29908);
}
if (equal(z_29902, Value(68.0))) {
(void)f3292(K2_29900);
}
}
}
if (truthy(({ const Value t53544 = ({ const Value t53543[] = {K2_29900, TX(2240)}; call(G.either_3468, undefined, t53543, uint32_t(2)); }); !truthy(t53544) ? t53544 : element(G.ROWS_2_3474, z_29902); }))) {
(void)f3302(K2_29900, n3_29901, z_29902, i0_29903, N8_29904, x02_29905, dx_29906, SP_29907, Y_29908);
}
return undefined;
}
Value w3304(const Call& c) { (void)c;  return Value(f3304(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// airLevel 115418
Value f3392(Value w_30676, Value s2_30677, Value still13_30678) { Globals& G = *now_; 
Value q2_30679 = ({ const Value t55401[] = {w_30676, s2_30677}; call(G.lockAt_3613, undefined, t55401, uint32_t(2)); });
if (!truthy(q2_30679)) {
return Value((truthy(still13_30678) ? (truthy(({ const Value t55402[] = {w_30676, s2_30677}; call(still13_30678, undefined, t55402, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S44_30680 = ({ const Value t55403[] = {w_30676, q2_30679}; call(G.lockState_3621, undefined, t55403, uint32_t(2)); }); const Value t55405 = listOf(({ const Value t55404[] = {q2_30679}; call(G.ends3_3616, undefined, t55404, uint32_t(1)); })); Value lo_30681 = element(t55405, 0.0); Value hi_30682 = element(t55405, 1.0); Value i_30684 = ({ const Value t55406[] = {q2_30679, s2_30677}; call(G.roomAt_3617, undefined, t55406, uint32_t(2)); });
Value p_30685 = f3393(i_30684, lo_30681, q2_30679, hi_30682, S44_30680);
{ double k_30687 = 0.0;
for (; ({ double t55408 = k_30687; less(Value(t55408), lengthOf(get(q2_30679, NM(1718), SITE(34469)), SITE(34470)), 0); }); (k_30687 = (k_30687 + 1.0))) {
{
double d_30688 = (num(s2_30677) - num(({ Value t55409 = get(q2_30679, NM(1718), SITE(34471)); element(t55409, k_30687); })));
if (((std::fabs(d_30688) < 5.0) && less(({ Value t55410 = get(S44_30680, NM(171), SITE(34472)); element(t55410, k_30687); }), Value(0.0), 1))) {
(void)(p_30685 = ({ const Value t55411[] = {p_30685, ({ const Value t55412[] = {f3393(Value((k_30687 - 1.0)), lo_30681, q2_30679, hi_30682, S44_30680), f3393(Value(k_30687), lo_30681, q2_30679, hi_30682, S44_30680), ({ const Value t55413[] = {Value((0.5 + (d_30688 / 10.0)))}; call(G.clamp4_264, undefined, t55413, uint32_t(1)); })}; call(G.mix3_265, undefined, t55412, uint32_t(3)); }), ({ Value t55414 = get(S44_30680, NM(171), SITE(34473)); element(t55414, k_30687); })}; call(G.mix3_265, undefined, t55411, uint32_t(3)); }));
}
}
} }
return p_30685;
}
// function 118166
Value w3555(const Call& c) { Globals& G = *now_; (void)c;   const double w_31690 = num(c.fn->held_()[0]); const double h4_31691 = num(c.fn->held_()[1]); const double sd_31689 = num(c.fn->held_()[2]);  Value B14_31693 = c[0]; 
return ({ const Value t57809 = G.TOWER2_3665; ({ const Value t57810[] = {B14_31693, Value(w_31690), Value(h4_31691), Value(sd_31689)}; invoke(t57809, NM(500), SITE(36016), t57810, uint32_t(4)); }); });
}
// function 118720
Value w3612(const Call& c) { (void)c;     Value B14_32119 = c[0]; 
(void)({ const Value t58874 = B14_32119; ({ const Value t58875[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t58874, NM(488), SITE(36717), t58875, uint32_t(5)); }); });
(void)({ const Value t58876 = B14_32119; ({ const Value t58877[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t58876, NM(488), SITE(36718), t58877, uint32_t(6)); }); });
return undefined;
}
// G23 119473
Value f3659(Value X_32482, Value world_32474) { 
return ({ const Value t59569 = world_32474; ({ const Value t59570[] = {X_32482}; invoke(t59569, NM(42), SITE(37163), t59570, uint32_t(1)); }); });
}
// canopy 120756
Value f3707(Value K2_32849, Value B14_32850, Value look7_32851, Value P15_32852, Value x_32853, Value front7_32854) { Globals& G = *now_; 
Value n3_32855 = get(get(K2_32849, NM(207), SITE(37609)), NM(65), SITE(37610)); const Value t60390 = K2_32849; needObject(t60390); Value c2_32856 = get(t60390, NM(186), SITE(37611)); double N8_32857 = 9.0; Value arch4_32858 = ({ const Value t60391 = global(NM(122), SITE(37612)); ({ const Value t60392[] = {made(SHAPE(6), {Value(N8_32857)}), Value(function(w3708, "", 2, {Value(N8_32857), x_32853}, 2))}; invoke(t60391, NM(123), SITE(37613), t60392, uint32_t(2)); }); });
if (!truthy(front7_32854)) {
{
for (Walk t60393(listed({Value((-0.92)), Value(0.92)})); t60393.next();) { Value q2_32864 = t60393.now();
(void)f3709(q2_32864, B14_32850, x_32853, P15_32852);
}
return undefined;
}
}
for (Walk t60394(listed({Value((-1.0)), Value(1.0)})); t60394.next();) { Value q2_32865 = t60394.now();
(void)f3709(q2_32865, B14_32850, x_32853, P15_32852);
}
(void)({ const Value t60395[] = {B14_32850, P15_32852, arch4_32858, Value(0.36), Value(double(i32((num(x_32853) * 7.0)) | i32(0.0)))}; call(G.sacks_3843, undefined, t60395, uint32_t(5)); });
(void)({ const Value t60396 = B14_32850; ({ const Value t60397[] = {listed({arch4_32858}), Value(Jmax(1.4, (0.06 * num(get(B14_32850, NM(302), SITE(37614)))))), Value(1.0), ({ const Value t60398[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P15_32852, undefined, t60398, uint32_t(1)); })}; invoke(t60396, NM(210), SITE(37615), t60397, uint32_t(4)); }); });
if (less(n3_32855, Value(0.01), 1)) {
{
(void)({ const Value t60399 = c2_32856; invoke(t60399, NM(119), SITE(37616), nullptr, uint32_t(0)); });
(void)({ const Value t60400 = c2_32856; ({ const Value t60401[] = {({ const Value t60402 = B14_32850; ({ const Value t60403[] = {Value((num(x_32853) - 1.1))}; invoke(t60402, NM(481), SITE(37617), t60403, uint32_t(1)); }); }), ({ const Value t60404 = B14_32850; ({ const Value t60405[] = {Value(2.4), x_32853}; invoke(t60404, NM(485), SITE(37618), t60405, uint32_t(2)); }); })}; invoke(t60400, NM(326), SITE(37619), t60401, uint32_t(2)); }); });
(void)({ const Value t60406 = c2_32856; ({ const Value t60407[] = {({ const Value t60408 = B14_32850; ({ const Value t60409[] = {add(x_32853, Value(1.1))}; invoke(t60408, NM(481), SITE(37620), t60409, uint32_t(1)); }); }), ({ const Value t60410 = B14_32850; ({ const Value t60411[] = {Value(2.4), x_32853}; invoke(t60410, NM(485), SITE(37621), t60411, uint32_t(2)); }); })}; invoke(t60406, NM(276), SITE(37622), t60407, uint32_t(2)); }); });
(void)({ const Value t60414 = ({ const Value t60412 = K2_32849; ({ const Value t60413[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_32855)))}; invoke(t60412, NM(479), SITE(37623), t60413, uint32_t(2)); }); }); set(c2_32856, NM(289), t60414, SITE(37624)); t60414; });
(void)({ const double t60415 = Jmax(1.4, (0.05 * num(get(B14_32850, NM(302), SITE(37625))))); set(c2_32856, NM(290), Value(t60415), SITE(37626)); t60415; });
(void)({ const Value t60416 = c2_32856; invoke(t60416, NM(291), SITE(37627), nullptr, uint32_t(0)); });
(void)({ const Value t60417[] = {K2_32849, ({ const Value t60418 = B14_32850; ({ const Value t60419[] = {x_32853}; invoke(t60418, NM(481), SITE(37628), t60419, uint32_t(1)); }); }), ({ const Value t60420 = B14_32850; ({ const Value t60421[] = {Value(2.2), x_32853}; invoke(t60420, NM(485), SITE(37629), t60421, uint32_t(2)); }); }), Value((2.4 * num(get(B14_32850, NM(302), SITE(37630))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_32855)))}; call(G.glowAt_3842, undefined, t60417, uint32_t(6)); });
}
}
return undefined;
}
Value w3707(const Call& c) { (void)c;  return Value(f3707(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 120812
Value w3712(const Call& c) { (void)c;   Box* q2_32890 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __32891 = c[0]; Value e_32892 = c[1]; 
return listed({Value(((-24.6) + (num(e_32892) * 0.54))), Value(({ double t60527 = (0.02 + (num(q2_32890->v) * 0.035)); (t60527 + (0.012 * std::sin(num(({ double t60526 = (num(e_32892) * 0.9); add(Value(t60526), q2_32890->v); }))))); }))});
}
// function 123246
Value w3828(const Call& c) { (void)c;   const Value c2_33757 = c.fn->held_()[0];   
return ({ const Value t62338 = c2_33757; invoke(t62338, NM(204), SITE(38854), nullptr, uint32_t(0)); });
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
// ok2 123896
bool f3901(Value X_34301, Value K2_34278) { Globals& G = *now_; 
return equal(({ Value t63756; t63756 = ({ const Value t63758 = ({ const Value t63757[] = {K2_34278, X_34301}; call(G.lookAt2_3985, undefined, t63757, uint32_t(2)); }); if (t63758.none()) goto L63755; get(t63758, NM(256), SITE(39446)); }); L63755: t63756; }), TX(2394));
}
// function 125227
Value w4011(const Call& c) { (void)c;   const double h4_35147 = num(c.fn->held_()[0]); const Value w_35150 = c.fn->held_()[1]; const Value K2_35144 = c.fn->held_()[2]; const Value s2_35148 = c.fn->held_()[3]; const double a2_35146 = num(c.fn->held_()[4]); const Value P15_35145 = c.fn->held_()[5]; const Value f3_35149 = c.fn->held_()[6];  const Value t66147 = listOf(c[0]); Value q2_35153 = element(t66147, 0.0); Value L__35154 = element(t66147, 1.0); Value e_35155 = c[1]; 
double y_35156 = ((h4_35147 - 0.9) - (num(e_35155) * 1.5)); double d_35157 = ((1.0 - num(w_35150)) * 0.9); Value up6_35160 = Value(array()); Value lo_35161 = Value(array());
{ double i_35164 = 0.0;
for (; (i_35164 <= 6.0); (i_35164 = (i_35164 + 1.0))) {
{
double u_35165 = (i_35164 / 6.0); double k_35166 = ((0.46 * (1.0 - (0.55 * u_35165))) * (0.8 + (0.2 * num(w_35150))));
(void)({ const Value t66149 = up6_35160; ({ const Value t66150[] = {listed({Value(f4013(u_35165, a2_35146, L__35154, w_35150)), Value(((y_35156 + f4012(u_35165, K2_35144, e_35155, s2_35148, d_35157, L__35154)) + k_35166))})}; invoke(t66149, NM(2), SITE(40614), t66150, uint32_t(1)); }); });
(void)({ const Value t66151 = lo_35161; ({ const Value t66152[] = {listed({Value(f4013(u_35165, a2_35146, L__35154, w_35150)), Value(((y_35156 + f4012(u_35165, K2_35144, e_35155, s2_35148, d_35157, L__35154)) - k_35166))})}; invoke(t66151, NM(2), SITE(40615), t66152, uint32_t(1)); }); });
}
} }
(void)({ const Value t66153 = P15_35145; ({ const Value t66154[] = {({ Arr* t66155 = array(5); spread(t66155, up6_35160); t66155->push(listed({Value(f4013(1.12, a2_35146, L__35154, w_35150)), Value(((y_35156 + f4012(1.0, K2_35144, e_35155, s2_35148, d_35157, L__35154)) + 0.42))})); t66155->push(listed({Value(f4013(1.05, a2_35146, L__35154, w_35150)), Value((y_35156 + f4012(1.0, K2_35144, e_35155, s2_35148, d_35157, L__35154)))})); t66155->push(listed({Value(f4013(1.12, a2_35146, L__35154, w_35150)), Value(((y_35156 + f4012(1.0, K2_35144, e_35155, s2_35148, d_35157, L__35154)) - 0.42))})); spread(t66155, ({ const Value t66156 = lo_35161; invoke(t66156, NM(59), SITE(40616), nullptr, uint32_t(0)); })); Value{t66155}; }), ({ const Value t66157[] = {q2_35153}; call(f3_35149, undefined, t66157, uint32_t(1)); })}; invoke(t66153, NM(487), SITE(40617), t66154, uint32_t(2)); }); });
(void)({ const Value t66158 = P15_35145; ({ const Value t66159[] = {Value(f4013(0.12, a2_35146, L__35154, w_35150)), Value(((y_35156 + f4012(0.12, K2_35144, e_35155, s2_35148, d_35157, L__35154)) + 0.08)), Value(0.15), ({ const Value t66160[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_35149, undefined, t66160, uint32_t(1)); }), Value(false)}; invoke(t66158, NM(349), SITE(40618), t66159, uint32_t(5)); }); });
if (less(get(P15_35145, NM(302), SITE(40619)), Value(4.0), 1)) {
(void)({ const Value t66161 = P15_35145; ({ const Value t66162[] = {({ const Value t66163 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t66164[] = {Value(function(w4014, "", 1, {Value(y_35156), Value(a2_35146), L__35154, w_35150, K2_35144, e_35155, s2_35148, Value(d_35157)}, 2))}; invoke(t66163, NM(16), SITE(40620), t66164, uint32_t(1)); }); }), ({ const Value t66165[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_35149, undefined, t66165, uint32_t(1)); }), Value(0.8)}; invoke(t66161, NM(210), SITE(40621), t66162, uint32_t(3)); }); });
}
return undefined;
}
// function 130055
Value w4136(const Call& c) { (void)c;   const Value A3_36220 = c.fn->held_()[0]; const Value N8_36132 = c.fn->held_()[1];  Value l_36221 = c[0]; Value i_36222 = c[1]; 
return ({ const Value t68031 = l_36221; ({ const Value t68032[] = {Value(function(w4137, "", 2, {l_36221, A3_36220, i_36222, N8_36132}, 2))}; invoke(t68031, NM(16), SITE(41764), t68032, uint32_t(1)); }); });
}
// put4 130078
Value f4142(Value L5_36238, Value l_36239, double kind3_36240, Value col_36241, Value W9_36242, Value second4_36243, Value share9_36244) { Globals& G = *now_; 
for (Walk t68037(G.T3_4238); t68037.next();) { Value t_36245 = t68037.now();
for (Walk t68038(t_36245); t68038.next();) { Value i_36246 = t68038.now();
{
Value e_36247 = element(l_36239, i_36246); Value w_36248 = ({ const Value t68039[] = {e_36247}; call(W9_36242, undefined, t68039, uint32_t(1)); });
(void)({ const Value t68040 = L5_36238; ({ const Value t68041[] = {get(e_36247, NM(124), SITE(41772)), ({ const Value t68042[] = {e_36247}; call(col_36241, undefined, t68042, uint32_t(1)); }), Value(kind3_36240), element(w_36248, 0.0), element(w_36248, 1.0), (truthy(second4_36243) ? ({ const Value t68043[] = {e_36247}; call(second4_36243, undefined, t68043, uint32_t(1)); }) : null), (truthy(second4_36243) ? ({ const Value t68044[] = {e_36247, i_36246}; call(share9_36244, undefined, t68044, uint32_t(2)); }) : Value(0.0))}; invoke(t68040, NM(691), SITE(41773), t68041, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 130202
Value w4184(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36357 = c[0]; 
return ({ const Value t68268[] = {sc_36278, get(e_36357, NM(1204), SITE(42048))}; call(G.A__4232, undefined, t68268, uint32_t(2)); });
}
// function 132312
Value w4398(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38044 = c[0]; 
return ({ const Value t71380[] = {q2_38044}; call(G.niche_1541, undefined, t71380, uint32_t(1)); });
}
// function 132420
Value w4409(const Call& c) { (void)c;     Value u_38156 = c[0]; 
return u_38156;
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
// function 134884
Value w4462(const Call& c) { (void)c;   const Value out10_38548 = c.fn->held_()[0];  Value i_38599 = c[0]; Value X_38600 = c[1]; Value h4_38601 = c[2]; 
(void)({ const Value t71924 = out10_38548; ({ const Value t71925[] = {made(SHAPE(683), {listed({listed({X_38600, Value((-2.7))}), listed({add(X_38600, Value(0.6)), Value((-2.7))}), listed({add(X_38600, Value(0.6)), Value((-2.35))}), listed({X_38600, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t71924, NM(2), SITE(44236), t71925, uint32_t(1)); }); });
return undefined;
}
// function 135054
Value w4490(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value R6_38550 = c.fn->held_()[1]; const Value out10_38548 = c.fn->held_()[2];  Value i_38786 = c[0]; Value X_38787 = c[1]; Value h4_38788 = c[2]; 
for (Walk t72090(listed({listed({L5_38549, Value(0.0)}), listed({R6_38550, Value(1.0)})})); t72090.next();) { const Value t72091 = listOf(t72090.now()); Value e_38789 = element(t72091, 0.0); Value j_38790 = element(t72091, 1.0);
if (less(({ const Value t72092[] = {j_38790}; call(h4_38788, undefined, t72092, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_38791 = ({ double t72094 = (0.5 + (1.5 * num(({ const Value t72093[] = {j_38790, Value(1.0)}; call(h4_38788, undefined, t72093, uint32_t(2)); })))); (t72094 * (less(e_38789, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_38792 = (5.0 + (9.0 * num(({ const Value t72095[] = {j_38790, Value(2.0)}; call(h4_38788, undefined, t72095, uint32_t(2)); }))));
for (Walk t72096(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t72096.next();) { const Value t72097 = listOf(t72096.now()); Value k_38793 = element(t72097, 0.0); Value q3_38794 = element(t72097, 1.0);
(void)({ const Value t72098 = out10_38548; ({ const Value t72099[] = {made(SHAPE(682), {listed({listed({X_38787, e_38789}), listed({add(X_38787, Value((l_38792 * num(k_38793)))), e_38789}), listed({add(X_38787, Value(((l_38792 * num(k_38793)) * 0.7))), add(e_38789, Value(((w_38791 * num(k_38793)) * 0.8)))}), listed({add(X_38787, Value(((l_38792 * num(k_38793)) * 0.35))), add(e_38789, Value((w_38791 * num(k_38793))))})}), ({ const Value t72100[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_38794))))}; call(G.dim10_4391, undefined, t72100, uint32_t(2)); })})}; invoke(t72098, NM(2), SITE(44258), t72099, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t72101[] = {Value(5.0)}; call(h4_38788, undefined, t72101, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t72104 = ((-5.0) + (6.0 * num(({ const Value t72102[] = {Value(6.0)}; call(h4_38788, undefined, t72102, uint32_t(1)); })))); double t72105 = (3.0 + (3.0 * num(({ const Value t72103[] = {Value(7.0)}; call(h4_38788, undefined, t72103, uint32_t(1)); })))); f4453(X_38787, Value(t72104), t72105, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_38548); });
}
return undefined;
}
// H7 135704
Value f4561(double q2_39412, Value up6_39316, Value m3_39319, double o_39408) { 
return ({ const Value t72951[] = {add(m3_39319, Value(f4560(q2_39412))), Value(o_39408)}; call(up6_39316, undefined, t72951, uint32_t(2)); });
}
// apart3 137686
Value f4590(Value l_39648) { 
Value box11_39649 = ({ const Value t73687 = l_39648; ({ const Value t73688[] = {Value(function(w4591, "", 1, {}, 2))}; invoke(t73687, NM(16), SITE(45415), t73688, uint32_t(1)); }); }); double G23_39651 = 0.05;
Value by3_39653 = ({ const Value t73693 = ({ const Value t73691 = ({ const Value t73689 = l_39648; ({ const Value t73690[] = {Value(function(w4595, "", 2, {}, 2))}; invoke(t73689, NM(16), SITE(45416), t73690, uint32_t(1)); }); }); ({ const Value t73692[] = {Value(function(w4596, "", 1, {l_39648}, 2))}; invoke(t73691, NM(70), SITE(45417), t73692, uint32_t(1)); }); }); ({ const Value t73694[] = {Value(function(w4597, "", 2, {l_39648}, 2))}; invoke(t73693, NM(78), SITE(45418), t73694, uint32_t(1)); }); });
(void)({ const Value t73695 = by3_39653; ({ const Value t73696[] = {Value(function(w4598, "", 2, {l_39648, by3_39653, Value(G23_39651), box11_39649}, 2))}; invoke(t73695, NM(21), SITE(45419), t73696, uint32_t(1)); }); });
return undefined;
}
// function 137908
Value w4619(const Call& c) { (void)c;   const Value w_39716 = c.fn->held_()[0];  Value v_39740 = c[0]; 
return Value(less(v_39740, Value((num(w_39716) * 1.1)), 1));
}
// function 138144
Value w4675(const Call& c) { (void)c;     Value v_40049 = c[0]; 
return element(v_40049, 1.0);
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
// root 138234
Value f4692(Value s2_40149) { 
while (truthy(get(s2_40149, NM(176), SITE(46113)))) {
(void)(s2_40149 = get(s2_40149, NM(176), SITE(46114)));
}
return s2_40149;
}
// w 140625
double f4929(double y_41663) { 
return (3.4 - ((2.7 * y_41663) / 30.0));
}
// r4 140979
Value f4998(double e_42105, Value sd_41993, bool swamp2_42097, Value n3_42096, double j_42099) { Globals& G = *now_; 
return ({ const Value t77735[] = {sd_41993, Value((((swamp2_42097 ? 1750.0 : 1730.0) + e_42105) + (num(n3_42096) * 7.0))), Value(j_42099)}; call(G.hash_268, undefined, t77735, uint32_t(3)); });
}
// function 144808
Value w5130(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_42816 = c.fn->held_()[0]; const Value len3_42562 = c.fn->held_()[1]; const Value E2_42547 = c.fn->held_()[2]; const double M7_42814 = num(c.fn->held_()[3]); const Value W9_42804 = c.fn->held_()[4]; const Value TOP17_42815 = c.fn->held_()[5]; const Value tub_42811 = c.fn->held_()[6]; const Value O2_42803 = c.fn->held_()[7]; Box* topH_42599 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value base11_42807 = c.fn->held_()[9]; Box* hem_42813 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value roof6_42808 = c.fn->held_()[11]; const Value bay4_42809 = c.fn->held_()[12];  Value u_42872 = c[0]; 
Value z_42873 = add(back0_42816, Value((num(u_42872) * (num(len3_42562) - num(back0_42816))))); const Value t79422 = listOf(f5129(z_42873, O2_42803, len3_42562, topH_42599, base11_42807, E2_42547, hem_42813, roof6_42808, bay4_42809)); Value t_42874 = element(t79422, 0.0); Value b_42875 = element(t79422, 1.0); Value pl_42876 = ({ const Value t79423[] = {get(E2_42547, NM(142), SITE(49328)), Value((num(z_42873) / num(len3_42562)))}; call(G.line6_4765, undefined, t79423, uint32_t(2)); }); double d_42877 = Jmin(3.2, ((num(t_42874) - num(b_42875)) * 0.25)); Value l_42878 = Value(array());
{ double k_42880 = 0.0;
for (; (k_42880 <= M7_42814); (k_42880 = (k_42880 + 1.0))) {
{
Value y_42881 = (truthy(get(E2_42547, NM(1969), SITE(49330))) ? Value(({ double t79428 = ({ Value t79426 = add(b_42875, Value((k_42880 * 0.1))); Jmax(num(t79426), num(({ Value t79425 = get(E2_42547, NM(1969), SITE(49329)); element(t79425, k_42880); }))); }); Jmin(t79428, ({ double t79427 = (num(t_42874) - d_42877); (t79427 - ((M7_42814 - k_42880) * 0.1)); })); })) : add(b_42875, Value((({ double t79429 = ((num(t_42874) - d_42877) - num(b_42875)); (t79429 * k_42880); }) / M7_42814))));
(void)({ const Value t79430 = l_42878; ({ const Value t79431[] = {listed({f5128((num(f5121(y_42881, E2_42547)) * num(pl_42876)), y_42881, z_42873, E2_42547), y_42881, z_42873})}; invoke(t79430, NM(2), SITE(49331), t79431, uint32_t(1)); }); });
}
} }
Value we_42879 = element(element(l_42878, M7_42814), 0.0);
for (Walk t79432(TOP17_42815); t79432.next();) { Value q2_42882 = t79432.now();
(void)({ const Value t79433 = l_42878; ({ const Value t79434[] = {listed({Value((num(we_42879) * num(q2_42882))), (truthy(({ const Value t79437 = ({ const Value t79436 = ({ const Value t79435 = tub_42811; !truthy(t79435) ? t79435 : Value(less(q2_42882, get(tub_42811, NM(4), SITE(49333)), 0)); }); !truthy(t79436) ? t79436 : Value(less(z_42873, element(get(tub_42811, NM(522), SITE(49334)), 0.0), 1)); }); !truthy(t79437) ? t79437 : Value(less(z_42873, element(get(tub_42811, NM(522), SITE(49335)), 1.0), 0)); })) ? get(tub_42811, NM(8), SITE(49332)) : Value((num(t_42874) - (d_42877 * Jpow(num(q2_42882), 5.0))))), z_42873})}; invoke(t79433, NM(2), SITE(49336), t79434, uint32_t(1)); }); });
}
return l_42878;
}
// us_ 144868
Value f5151(Value i_42944, Value ring7_42818) { 
return element(element(element(ring7_42818, i_42944), 0.0), 2.0);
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
// part2 157066
Value f5445(Value a2_44921, Value b_44922, double ds_44923, double dy_44924, double ox_44925, double oy_44926, double hs_44927, Value hw_44928, Value S44_44929) { if (missing(S44_44929)) S44_44929 = Value(f5441(a2_44921, b_44922, ds_44923, dy_44924, ox_44925, oy_44926, hs_44927, hw_44928)); 
double wa_44930 = (truthy(get(a2_44921, NM(1077), SITE(51380))) ? 0.0 : (truthy(get(b_44922, NM(1077), SITE(51379))) ? 1.0 : (truthy(({ const Value t82623 = get(a2_44921, NM(2039), SITE(51377)); !truthy(t82623) ? t82623 : Value(!truthy(get(b_44922, NM(2039), SITE(51378)))); })) ? 0.0 : (truthy(({ const Value t82622 = get(b_44922, NM(2039), SITE(51375)); !truthy(t82622) ? t82622 : Value(!truthy(get(a2_44921, NM(2039), SITE(51376)))); })) ? 1.0 : ({ Value t82621 = get(b_44922, NM(2011), SITE(51372)); (num(t82621) / num(({ Value t82620 = get(a2_44921, NM(2011), SITE(51373)); add(t82620, get(b_44922, NM(2011), SITE(51374))); }))); }))))); double e_44931 = 0.004;
if (truthy(({ const Value t82626 = ({ const Value t82624 = get(a2_44921, NM(1077), SITE(51381)); !truthy(t82624) ? t82624 : get(b_44922, NM(1614), SITE(51382)); }); truthy(t82626) ? t82626 : ({ const Value t82625 = get(b_44922, NM(1077), SITE(51383)); !truthy(t82625) ? t82625 : get(a2_44921, NM(1614), SITE(51384)); }); }))) {
(void)({ Value t82627 = (truthy(get(a2_44921, NM(1077), SITE(51385))) ? a2_44921 : b_44922); f5446(t82627, (truthy(get(a2_44921, NM(1077), SITE(51386))) ? b_44922 : a2_44921), ox_44925, oy_44926, S44_44929); });
}
if (truthy(S44_44929)) {
{
double d_44932 = ((ds_44923 >= 0.0) ? 1.0 : (-1.0));
(void)({ const Value t82628 = a2_44921; const Value t82630 = get(t82628, NM(103), SITE(51387)); const double t82631 = (num(t82630) - ((d_44932 * (ox_44925 + e_44931)) * wa_44930)); set(t82628, NM(103), Value(t82631), SITE(51388)); t82631; });
(void)({ const Value t82632 = b_44922; const Value t82634 = get(t82632, NM(103), SITE(51389)); const Value t82635 = add(t82634, Value(((d_44932 * (ox_44925 + e_44931)) * (1.0 - wa_44930)))); set(t82632, NM(103), t82635, SITE(51390)); t82635; });
}
} else {
{
double d_44933 = ((dy_44924 >= 0.0) ? 1.0 : (-1.0)); Value free4_44934 = (truthy(get(a2_44921, NM(1077), SITE(51392))) ? b_44922 : (truthy(get(b_44922, NM(1077), SITE(51391))) ? a2_44921 : null)); double D11_44935 = (equal(free4_44934, a2_44921) ? (-d_44933) : d_44933); Value stuck_44936 = ({ const Value t82638 = free4_44934; !truthy(t82638) ? t82638 : Value((((D11_44935 > 0.0) ? ({ Value t82636 = get(free4_44934, NM(2046), SITE(51393)); (num(t82636) - num(get(free4_44934, NM(8), SITE(51394)))); }) : ({ Value t82637 = get(free4_44934, NM(8), SITE(51395)); (num(t82637) - num(get(free4_44934, NM(2047), SITE(51396)))); })) < (oy_44926 + e_44931))); });
if (truthy(stuck_44936)) {
{
Value m3_44937 = (truthy(get(a2_44921, NM(1077), SITE(51397))) ? a2_44921 : b_44922); double x_44938 = (((D11_44935 > 0.0) ? (-1.0) : 1.0) * (oy_44926 + e_44931));
(void)({ const Value t82639 = m3_44937; const Value t82641 = get(t82639, NM(8), SITE(51398)); const Value t82642 = add(t82641, Value(x_44938)); set(t82639, NM(8), t82642, SITE(51399)); t82642; });
(void)({ const Value t82644 = add(({ const Value t82643 = get(m3_44937, NM(2048), SITE(51400)); truthy(t82643) ? t82643 : Value(0.0); }), Value(x_44938)); set(m3_44937, NM(2048), t82644, SITE(51401)); t82644; });
}
} else {
{
(void)({ const Value t82645 = a2_44921; const Value t82647 = get(t82645, NM(8), SITE(51402)); const double t82648 = (num(t82647) - ((d_44933 * (oy_44926 + e_44931)) * wa_44930)); set(t82645, NM(8), Value(t82648), SITE(51403)); t82648; });
(void)({ const Value t82649 = b_44922; const Value t82651 = get(t82649, NM(8), SITE(51404)); const Value t82652 = add(t82651, Value(((d_44933 * (oy_44926 + e_44931)) * (1.0 - wa_44930)))); set(t82649, NM(8), t82652, SITE(51405)); t82652; });
}
}
}
}
return undefined;
}
// function 158086
Value w5456(const Call& c) { (void)c;     Value a2_45127 = c[0]; Value b_45128 = c[1]; 
return Value(({ double t83079 = std::fabs((({ Value t83077 = get(a2_45127, NM(2011), SITE(51744)); (num(t83077) / num(get(f5451(get(a2_45127, NM(532), SITE(51745))), NM(2011), SITE(51746)))); }) - 1.0)); (t83079 - std::fabs((({ Value t83078 = get(b_45128, NM(2011), SITE(51747)); (num(t83078) / num(get(f5451(get(b_45128, NM(532), SITE(51748))), NM(2011), SITE(51749)))); }) - 1.0))); }));
}
// function 173381
Value w5727(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46280 = c.fn->held_()[0]; const Value stamp3_46223 = c.fn->held_()[1]; const Value RIVALS2_46222 = c.fn->held_()[2]; const Value c2_46281 = c.fn->held_()[3]; const Value v_46283 = c.fn->held_()[4]; const Value CARS7_46221 = c.fn->held_()[5];  Value id_46285 = c[0]; 
return ({ const Value t85396 = ({ const Value t85394 = ({ const Value t85391 = ({ const Value t85389 = ({ const Value t85382 = element(G.MEET_5734, id_46285); !truthy(t85382) ? t85382 : Value(({ Value t85381 = get(element(get(s2_46280, NM(2181), SITE(53979)), id_46285), NM(143), SITE(53980)); less(t85381, ({ const Value t85380[] = {s2_46280}; call(stamp3_46223, undefined, t85380, uint32_t(1)); }), 2); })); }); !truthy(t85389) ? t85389 : Value(!truthy(({ const Value t85388 = ({ const bool t85387 = equal(id_46285, TX(3235)); !t85387 ? Value(t85387) : ({ Value t85384; t85384 = ({ const Value t85386 = ({ const Value t85385 = get(s2_46280, NM(2212), SITE(53981)); if (t85385.none()) goto L85383; get(t85385, NM(116), SITE(53982)); }); if (t85386.none()) goto L85383; get(t85386, NM(2210), SITE(53983)); }); L85383: t85384; }); }); !truthy(t85388) ? t85388 : Value(!equal(get(get(get(s2_46280, NM(2212), SITE(53984)), NM(116), SITE(53985)), NM(2210), SITE(53986)), TX(3233))); }))); }); !truthy(t85391) ? t85391 : Value(({ bool t85390 = f5719(get(element(RIVALS2_46222, id_46285), NM(532), SITE(53987)), CARS7_46221); (t85390 == f5719(get(c2_46281, NM(532), SITE(53988)), CARS7_46221)); })); }); !truthy(t85394) ? t85394 : Value(({ bool t85393 = equal(get(element(RIVALS2_46222, id_46285), NM(532), SITE(53989)), Value(15.0)); (t85393 == equal(({ const Value t85392[] = {get(c2_46281, NM(532), SITE(53990))}; call(G.bodyOf_127, undefined, t85392, uint32_t(1)); }), Value(15.0))); })); }); !truthy(t85396) ? t85396 : Value((std::fabs(((num(({ Value t85395 = G.SPEED3_5736; element(t85395, get(element(RIVALS2_46222, id_46285), NM(532), SITE(53991))); })) / num(v_46283)) - 1.0)) < 0.09)); });
}
// function 173823
Value w5773(const Call& c) { (void)c;   const Value s2_46432 = c.fn->held_()[0];  Value c2_46443 = c[0]; 
return ({ Value t85882 = get(s2_46432, NM(2289), SITE(54460)); ({ const Value t85881 = Value(object()); put(t85882, c2_46443, t85881); t85881; }); });
}
// function 174359
Value w5832(const Call& c) { (void)c;   const Value here3_46655 = c.fn->held_()[0]; const Value had_46654 = c.fn->held_()[1];  Value t_46663 = c[0]; 
return Value((!truthy(({ const Value t86623 = here3_46655; ({ const Value t86624[] = {t_46663}; invoke(t86623, NM(443), SITE(55063), t86624, uint32_t(1)); }); })) && !truthy(({ const Value t86627 = ({ const Value t86625 = had_46654; ({ const Value t86626[] = {Value((-5.0))}; invoke(t86625, NM(74), SITE(55064), t86626, uint32_t(1)); }); }); ({ const Value t86628[] = {t_46663}; invoke(t86627, NM(443), SITE(55065), t86628, uint32_t(1)); }); }))));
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
// work 176403
Value w5954(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47127 = c.fn->held_()[0];   
(void)f5774(s2_47127, Value(G.WINTERPAY_5817), TX(3916));
(void)({ const Value t88626[] = {s2_47127, ({ const Value t88627[] = {s2_47127, TX(3917), listed({TX(3918), TX(3919), glue({TX(3920), (truthy(lengthOf(get(s2_47127, NM(1516), SITE(57138)), SITE(57139))) ? glue({TX(3210), ({ const Value t88628[] = {get(element(get(s2_47127, NM(1516), SITE(57136)), 0.0), NM(532), SITE(57137))}; call(G.ride5_5782, undefined, t88628, uint32_t(1)); })}) : TX(3921)), TX(3922)})})}; call(G.say3_5765, undefined, t88627, uint32_t(3)); })}; call(G.note_5833, undefined, t88626, uint32_t(2)); });
return undefined;
}
// car3 176516
Value f5968(Value c2_47159) { Globals& G = *now_; 
if ((!truthy(c2_47159) || !truthy(({ Value t88744 = G.CARS6_5767; element(t88744, get(c2_47159, NM(532), SITE(57224))); })))) {
return undefined;
}
Value w_47160 = ({ const Value t88745[] = {Value((1.0 - (num(({ Value t88747 = ({ Value t88746 = get(c2_47159, NM(2001), SITE(57225)); add(t88746, get(c2_47159, NM(2008), SITE(57226))); }); add(t88747, get(c2_47159, NM(6), SITE(57227))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp43_5752, undefined, t88745, uint32_t(3)); });
(void)({ const Value t88749 = c2_47159; Value t88748 = get(t88749, NM(2164), SITE(57228)); if (t88748.none()) { t88748 = Value((Jround((({ double t88754 = ({ Value t88752 = ({ const Value t88751 = ({ Value t88750 = G.ODO_5841; element(t88750, get(c2_47159, NM(532), SITE(57230))); }); truthy(t88751) ? t88751 : Value(0.0); }); (num(t88752) * (0.65 + (0.7 * num(w_47160)))); }); (t88754 * (0.9 + (0.02 * ({ const double t88753 = Jmod((num(get(c2_47159, NM(80), SITE(57231))) * 7.0), 10.0); truthy(t88753) ? t88753 : 0.0; })))); }) / 100.0)) * 100.0)); set(t88749, NM(2164), t88748, SITE(57229)); } t88748; });
(void)({ const Value t88756 = c2_47159; Value t88755 = get(t88756, NM(1313), SITE(57232)); if (t88755.none()) { t88755 = get(c2_47159, NM(2164), SITE(57234)); set(t88756, NM(1313), t88755, SITE(57233)); } t88755; });
(void)({ const Value t88758 = c2_47159; Value t88757 = get(t88758, NM(2201), SITE(57235)); if (t88757.none()) { t88757 = Value(Jround(Jmin(45.0, (num(({ const Value t88759 = get(c2_47159, NM(293), SITE(57237)); truthy(t88759) ? t88759 : Value(0.0); })) * 0.5)))); set(t88758, NM(2201), t88757, SITE(57236)); } t88757; });
return undefined;
}
Value w5968(const Call& c) { (void)c;  return Value(f5968(c[0])); }
// function 177472
Value w6027(const Call& c) { (void)c;   const Value d_47331 = c.fn->held_()[0];  Value q2_47343 = c[0]; 
return Value(double(i32((num(q2_47343) * (0.22 + (0.78 * num(d_47331))))) | i32(0.0)));
}
// function 177664
Value w6047(const Call& c) { (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p4_47456 = c[0]; 
return ({ const Value t89548 = p4_47456; ({ const Value t89549[] = {Value((truthy(get(s2_47412, NM(2411), SITE(57820))) ? 0.42 : 0.0)), Value(0.0), Value(function(w6048, "", 1, {s2_47412}, 2)), Value((truthy(get(s2_47412, NM(2411), SITE(57821))) ? M_PI : 0.0))}; invoke(t89548, NM(638), SITE(57822), t89549, uint32_t(4)); }); });
}
// function 177721
Value w6070(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47485 = c[0]; 
return ({ const Value t89622 = p2_47485; ({ const Value t89623[] = {Value(0.28), Value(0.0), G.bottles_2460}; invoke(t89622, NM(638), SITE(57861), t89623, uint32_t(3)); }); });
}
// bury 177752
Value f6080(Value m3_47512, double y_47513, Value f3_47514, double rot_47515, double sc_47516, Value p_47498, Value X_47501, Value g_47502, Value k_47500) { if (missing(rot_47515)) rot_47515 = 0.0; if (missing(sc_47516)) sc_47516 = 1.0; 
return ({ const Value t89694 = p_47498; ({ const Value t89695[] = {({ const Value t89696[] = {m3_47512}; call(X_47501, undefined, t89696, uint32_t(1)); }), add(g_47502, Value((y_47513 * num(k_47500)))), Value(function(w6081, "", 1, {f3_47514, Value(rot_47515), Value(sc_47516)}, 2))}; invoke(t89694, NM(81), SITE(57899), t89695, uint32_t(3)); }); });
}
// function 178978
Value w6162(const Call& c) { (void)c;   const Value f3_47855 = c.fn->held_()[0]; const double rot_47856 = num(c.fn->held_()[1]); const double sc_47857 = num(c.fn->held_()[2]);  Value p2_47858 = c[0]; 
return ({ const Value t90384 = p2_47858; ({ const Value t90385[] = {Value(0.0), Value(0.0), f3_47855, Value(rot_47856), Value(sc_47857)}; invoke(t90384, NM(638), SITE(58344), t90385, uint32_t(5)); }); });
}
// function 179087
Value w6182(const Call& c) { (void)c;     Value p3_47909 = c[0]; 
(void)({ const Value t90556 = p3_47909; ({ const Value t90557[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4355), Value(1.0), Value(0.008)}; invoke(t90556, NM(61), SITE(58425), t90557, uint32_t(7)); }); });
(void)({ const Value t90558 = p3_47909; ({ const Value t90559[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1832), Value(1.0), Value(0.008)}; invoke(t90558, NM(61), SITE(58426), t90559, uint32_t(7)); }); });
(void)({ const Value t90560 = p3_47909; ({ const Value t90561[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4354)}; invoke(t90560, NM(61), SITE(58427), t90561, uint32_t(5)); }); });
return undefined;
}
// function 179211
Value w6191(const Call& c) { (void)c;   const Value d_47924 = c.fn->held_()[0];  Value q2_47931 = c[0]; 
return Value(double(i32((num(q2_47931) * (0.2 + (0.8 * num(d_47924))))) | i32(0.0)));
}
// function 179508
Value w6220(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_47996 = c.fn->held_()[0]; const double down5_48005 = num(c.fn->held_()[1]);  Value p2_48015 = c[0]; 
return ({ const Value t90792[] = {p2_48015, made(SHAPE(1007), {get(G23_47996, NM(661), SITE(58553)), Value((down5_48005 > 0.5))})}; call(G.gearbox_2450, undefined, t90792, uint32_t(2)); });
}
// function 181352
Value w6358(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48459 = c.fn->held_()[0]; const Value n3_48464 = c.fn->held_()[1]; const double x_48460 = num(c.fn->held_()[2]); const Value t_48462 = c.fn->held_()[3]; const double y_48461 = num(c.fn->held_()[4]);  const Value t92268 = listOf(c[0]); Value a2_48466 = element(t92268, 0.0); Value b_48467 = element(t92268, 1.0); Value i_48468 = c[1]; 
Value e_48469 = ({ const Value t92269[] = {Value(({ double t92270 = (num(u_48459) * 1.6); (t92270 - ((1.0 - (less(i_48468, Value(9.0), 0) ? (num(i_48468) / 8.0) : ((num(n3_48464) - num(i_48468)) / 5.0))) * 0.6)); }))}; call(G.clamp52_6238, undefined, t92269, uint32_t(1)); }); double g_48470 = ((num(i_48468) * num(G.TAU76_6240)) / num(n3_48464)); Value f3_48471 = ({ const Value t92271[] = {e_48469}; call(G.ease22_6239, undefined, t92271, uint32_t(1)); });
return listed({({ Value t92274 = ({ const Value t92272[] = {a2_48466, Value((x_48460 + (0.17 * std::cos(g_48470)))), f3_48471}; call(G.mix24_6237, undefined, t92272, uint32_t(3)); }); add(t92274, Value((({ double t92273 = ((0.02 * std::sin(num(add(Value((num(t_48462) * 7.0)), i_48468)))) * num(u_48459)); (t92273 * (1.0 - num(u_48459))); }) * 4.0))); }), ({ Value t92276 = ({ const Value t92275[] = {b_48467, Value(((y_48461 - 0.16) + ((0.3 * std::sin(g_48470)) * 0.8))), f3_48471}; call(G.mix24_6237, undefined, t92275, uint32_t(3)); }); add(t92276, Value((0.34 * std::sin((M_PI * num(f3_48471)))))); })});
}
// seizes 182016
Value f6406(Value c2_48583, Value d_48584) { 
const Value t92639 = c2_48583; needObject(t92639); Value P15_48585 = get(t92639, NM(892), SITE(59522)); Value G23_48586 = get(t92639, NM(678), SITE(59523)); Value X_48587 = add(get(G23_48586, NM(166), SITE(59524)), Value(0.42)); double dead2_48588 = 5.4; double x02_48589 = (num(get(G23_48586, NM(2149), SITE(59525))) - 0.52); double len3_48590 = 14.0; double mid6_48591 = (num(add(add(get(G23_48586, NM(394), SITE(59526)), X_48587), Value(1.05))) / 2.0);
return made(SHAPE(1052), {Value(len3_48590), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_48588), Value(function(w6407, "view", 1, {Value(x02_48589), Value(mid6_48591)}, 2)), listed({listed({Value(1.5), TX(3071), TX(4703)}), listed({Value(11.2), TX(3071), TX(4704)})}), listed({listed({Value(dead2_48588), TX(268), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4705), Value(0.0), Value(0.5), Value(len3_48590)})}), Value(function(w6408, "at", 1, {Value(dead2_48588), X_48587, G23_48586, d_48584, Value(x02_48589)}, 0))});
}
Value w6406(const Call& c) { (void)c;  return Value(f6406(c[0], c[1])); }
// brakes 182641
Value f6566(Value c2_49166) { Globals& G = *now_; 
if (truthy(get(get(c2_49166, NM(678), SITE(60204)), NM(589), SITE(60205)))) {
return f6563(c2_49166);
}
const Value t93638 = c2_49166; needObject(t93638); Value G23_49167 = get(t93638, NM(678), SITE(60206)); Value n3_49168 = get(G23_49167, NM(150), SITE(60207)); Value w_49169 = get(G23_49167, NM(149), SITE(60208)); Value up6_49170 = ({ const Value t93639 = get(c2_49166, NM(145), SITE(60209)); !t93639.none() ? t93639 : Value((equal(get(c2_49166, NM(425), SITE(60210)), TX(3161)) ? 0.5 : 0.2)); }); Value hx7_49171 = get(w_49169, NM(7), SITE(60211)); Value hy2_49172 = add(up6_49170, get(w_49169, NM(61), SITE(60212))); double R6_49173 = (num(get(w_49169, NM(68), SITE(60213))) * 0.72); Value mx_49174 = add(add(hx7_49171, get(w_49169, NM(61), SITE(60214))), Value(0.24)); Value pose4_49175 = (equal(get(c2_49166, NM(425), SITE(60215)), TX(3161)) ? TX(117) : TX(4803)); double fl_49176 = ((num(hx7_49171) - num(get(w_49169, NM(61), SITE(60216)))) - 0.5);
return made(SHAPE(1005), {TX(4395), listed({Value((num(hx7_49171) - 0.1)), Value((0.9 + (num(up6_49170) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_49166, NM(425), SITE(60217)), TX(4395)})}), ({ Arr* t93640 = array(3); spread(t93640, ({ const Value t93641[] = {({ const Value t93642[] = {Value(0.02), Value(0.7)}; call(G.backs2_6078, undefined, t93642, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93641, uint32_t(2)); })); t93640->push(listed({Value(1.93), TX(268)})); spread(t93640, (equal(get(c2_49166, NM(425), SITE(60218)), TX(3161)) ? listed({listed({Value(3.36), TX(2827)}), listed({Value(4.03), TX(4714)})}) : ({ const Value t93643[] = {({ const Value t93644[] = {Value(3.36), Value(4.4)}; call(G.backs2_6078, undefined, t93644, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93643, uint32_t(2)); }))); Value{t93640}; }), Value(function(w6567, "at", 1, {hx7_49171, Value(fl_49176), hy2_49172, Value(R6_49173), c2_49166, mx_49174, pose4_49175, up6_49170, n3_49168, w_49169, G23_49167}, 0))});
}
Value w6566(const Call& c) { (void)c;  return Value(f6566(c[0])); }
// function 182933
Value w6640(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_49427 = c.fn->held_()[0]; const bool a2_49424 = truthy(c.fn->held_()[1]); const Value i1_49409 = c.fn->held_()[2]; const Value t_49423 = c.fn->held_()[3]; const Value i2_49410 = c.fn->held_()[4]; const Value H1_49411 = c.fn->held_()[5]; const Value H22_49415 = c.fn->held_()[6]; const Value c2_49407 = c.fn->held_()[7]; const Value G23_49408 = c.fn->held_()[8];  Value p_49434 = c[0]; 
return ({ const Value t94085 = h4_49427; ({ const Value t94086[] = {p_49434, (a2_49424 ? i1_49409 : (less(t_49423, Value(7.15), 0) ? i2_49410 : ({ 0.0; undefined; }))), made(SHAPE(1146), {Value((0.04 * std::sin((num(t_49423) * 4.0)))), (a2_49424 ? H1_49411 : H22_49415), Value(((a2_49424 && equal(get(c2_49407, NM(425), SITE(60453)), TX(3159))) && equal(i1_49409, ({ const Value t94087[] = {get(G23_49408, NM(532), SITE(60454))}; call(G.bodyOf_127, undefined, t94087, uint32_t(1)); }))))})}; invoke(t94085, NM(451), SITE(60455), t94086, uint32_t(3)); }); });
}
// function 183263
Value w6656(const Call& c) { (void)c;   const Value visit3_49484 = c.fn->held_()[0]; const Value mem_49481 = c.fn->held_()[1];  Value id2_49490 = c[0]; 
return Value(((num(visit3_49484) - num(({ const Value t94187 = element(mem_49481, id2_49490); !t94187.none() ? t94187 : Value((-99.0)); }))) > 10.0));
}
// visit2 183684
Value f6659(Value mem_49498, Value room9_49499, Value q2_49500) { Globals& G = *now_; 
Value n3_49501 = ({ Value t94209 = ({ const Value t94207 = mem_49498; Value t94206 = get(t94207, NM(2494), SITE(60519)); if (!truthy(t94206)) { t94206 = Value(object()); set(t94207, NM(2494), t94206, SITE(60520)); } t94206; }); ({ const Value t94208 = add(({ const Value t94205 = element(get(mem_49498, NM(2494), SITE(60518)), room9_49499); truthy(t94205) ? t94205 : Value(0.0); }), Value(1.0)); put(t94209, room9_49499, t94208); t94208; }); }); Value R6_49502 = ({ const Value t94210[] = {({ Value t94215 = ({ double t94212 = (num(n3_49501) * 7.0); add(Value(t94212), ({ const Value t94211 = element(made(SHAPE(1156), {Value(3.0), Value(5.0), Value(11.0)}), room9_49499); truthy(t94211) ? t94211 : Value(0.0); })); }); add(t94215, Value((num(({ const Value t94214 = mem_49498; Value t94213 = get(t94214, NM(516), SITE(60521)); if (!truthy(t94213)) { t94213 = Value(1.0); set(t94214, NM(516), t94213, SITE(60522)); } t94213; })) * 101.0))); })}; call(G.seeded_6337, undefined, t94210, uint32_t(1)); }); Value told6_49503 = ({ const Value t94217 = mem_49498; Value t94216 = get(t94217, NM(2212), SITE(60523)); if (!truthy(t94216)) { t94216 = Value(object()); set(t94217, NM(2212), t94216, SITE(60524)); } t94216; }); Value rare4_49504 = ({ const Value t94219 = mem_49498; Value t94218 = get(t94219, NM(1563), SITE(60525)); if (!truthy(t94218)) { t94218 = Value(object()); set(t94219, NM(1563), t94218, SITE(60526)); } t94218; }); Value said2_49505 = ({ const Value t94221 = mem_49498; Value t94220 = get(t94221, NM(2253), SITE(60527)); if (!truthy(t94220)) { t94220 = Value(object()); set(t94221, NM(2253), t94220, SITE(60528)); } t94220; }); Value may_49506 = ({ const Value t94222 = element(G.ROOMS3_6332, room9_49499); ({ const Value t94223[] = {Value(function(w6660, "", 1, {n3_49501, told6_49503, q2_49500}, 2))}; invoke(t94222, NM(70), SITE(60529), t94223, uint32_t(1)); }); }); Value stories_49507 = Value(array());
while (truthy(({ const bool t94224 = less(lengthOf(stories_49507, SITE(60530)), Value(2.0), 0); !t94224 ? Value(t94224) : lengthOf(may_49506, SITE(60531)); }))) {
(void)({ const Value t94225 = stories_49507; ({ Arr* t94226 = array(1); spread(t94226, ({ const Value t94227 = may_49506; ({ const Value t94228[] = {Value(double(i32(({ Value t94229 = call(R6_49502, undefined, nullptr, uint32_t(0)); (num(t94229) * num(lengthOf(may_49506, SITE(60532)))); })) | i32(0.0))), Value(1.0)}; invoke(t94227, NM(540), SITE(60533), t94228, uint32_t(2)); }); })); const Value t94226r = invoke(t94225, NM(2), SITE(60534), t94226->a, uint32_t(t94226->n)); keep(t94226); t94226r; }); });
}
for (Walk t94230(stories_49507); t94230.next();) { Value k_49511 = t94230.now();
(void)({ const Value t94231 = n3_49501; put(told6_49503, k_49511, t94231); t94231; });
}
Value found2_49508 = null;
Value at19_49509 = ({ const Value t94234 = ({ const Value t94232 = global(NM(50), SITE(60535)); ({ const Value t94233[] = {G.RARE5_6333}; invoke(t94232, NM(112), SITE(60536), t94233, uint32_t(1)); }); }); ({ const Value t94235[] = {Value(function(w6661, "", 1, {room9_49499}, 2))}; invoke(t94234, NM(70), SITE(60537), t94235, uint32_t(1)); }); });
for (Walk t94236(at19_49509); t94236.next();) { Value k_49513 = t94236.now();
{
Value p_49514 = call(R6_49502, undefined, nullptr, uint32_t(0));
double long4_49515 = (num(n3_49501) - num(({ const Value t94237 = element(rare4_49504, k_49513); !t94237.none() ? t94237 : Value(0.0); })));
if (truthy(({ const bool t94242 = ((!truthy(found2_49508) && less(p_49514, Value((num(element(element(G.RARE5_6333, k_49513), 1.0)) * (1.0 + (Jmax(0.0, (long4_49515 - 90.0)) / 45.0)))), 0)) && ((num(n3_49501) - num(({ const Value t94238 = element(rare4_49504, k_49513); !t94238.none() ? t94238 : Value((-99.0)); }))) >= 40.0)); !t94242 ? Value(t94242) : ({ const Value t94239 = element(G.RARE5_6333, k_49513); const Value t94240 = element(t94239, Value(2.0)); ({ const Value t94241[] = {q2_49500}; call(t94240, t94239, t94241, uint32_t(1)); }); }); }))) {
{
(void)(found2_49508 = k_49513);
(void)({ const Value t94243 = n3_49501; put(rare4_49504, k_49513, t94243); t94243; });
}
}
}
}
return made(SHAPE(1157), {n3_49501, room9_49499, stories_49507, found2_49508, f6655(said2_49505, ({ const Value t94247 = ({ Value t94245; t94245 = ({ const Value t94246 = element(G.OWN9_6281, room9_49499); if (t94246.none()) goto L94244; get(t94246, NM(1481), SITE(60538)); }); L94244: t94245; }); truthy(t94247) ? t94247 : room9_49499; }), TX(4845), n3_49501, R6_49502), R6_49502, Value((truthy(get(q2_49500, NM(2458), SITE(60543))) ? (equal(({ const Value t94248 = get(q2_49500, NM(2458), SITE(60539)); invoke(t94248, NM(2497), SITE(60540), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t94249 = get(q2_49500, NM(2458), SITE(60541)); invoke(t94249, NM(2498), SITE(60542), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t94250 = listed({TX(3637), TX(4735), TX(4730)}); element(t94250, Jmod(num(n3_49501), 3.0)); })});
}
// function 185255
Value w6678(const Call& c) { (void)c;     Value m4_49625 = c[0]; 
return listed({Value((num(element(m4_49625, 1.0)) / 100.0)), Value((num(element(m4_49625, 2.0)) / 100.0))});
}
// free3 198128
Value f6909(Value t_50486) { Globals& G = *now_; 
(void)({ Value t97042 = get(G.HUD_71, NM(563), SITE(63211)); ({ const Value t97041 = ({ const Value t97040 = TX(2); set(get(G.HUD_71, NM(563), SITE(63209)), NM(359), t97040, SITE(63210)); t97040; }); set(t97042, NM(507), t97041, SITE(63212)); t97041; }); });
(void)({ const Value t97043[] = {(equal(get(G.S43_6810, NM(1230), SITE(63213)), TX(52)) ? call(G.rivalData_6843, undefined, nullptr, uint32_t(0)) : null)}; call(G.beside7_7215, undefined, t97043, uint32_t(1)); });
if (equal(get(G.S43_6810, NM(1230), SITE(63214)), TX(3063))) {
{
(void)({ Value t97046 = G.ck_7213; ({ const Value t97045 = ({ const Value t97044 = TX(2); set(G.cs_7214, NM(109), t97044, SITE(63215)); t97044; }); set(t97046, NM(109), t97045, SITE(63216)); t97045; }); });
return undefined;
}
}
if (equal(get(G.S43_6810, NM(1230), SITE(63217)), TX(2387))) {
{
Value b_50487 = get(G.stage_6803, NM(2086), SITE(63218));
(void)({ Value t97050 = G.ck_7213; ({ const Value t97049 = (truthy(b_50487) ? glue({({ const Value t97047 = G.U_21; ({ const Value t97048[] = {TX(2824), element(element(b_50487, 0.0), 1.0)}; invoke(t97047, NM(103), SITE(63219), t97048, uint32_t(2)); }); }), TX(2861), element(element(b_50487, 0.0), 0.0)}) : TX(2)); set(t97050, NM(109), t97049, SITE(63220)); t97049; }); });
(void)({ Value t97054 = G.cs_7214; ({ const Value t97053 = (truthy(b_50487) ? glue({({ const Value t97051 = G.U_21; ({ const Value t97052[] = {TX(2827), element(element(b_50487, 1.0), 1.0)}; invoke(t97051, NM(103), SITE(63221), t97052, uint32_t(2)); }); }), TX(2861), element(element(b_50487, 1.0), 0.0)}) : TX(2)); set(t97054, NM(109), t97053, SITE(63222)); t97053; }); });
return undefined;
}
}
(void)({ Value t97059 = G.ck_7213; ({ const Value t97058 = (!looseEqual(get(G.trip3_7216, NM(219), SITE(63226)), null) ? ({ Value t97057 = ({ const Value t97055 = get(G.trip3_7216, NM(219), SITE(63223)); ({ const Value t97056[] = {Value(2.0)}; invoke(t97055, NM(437), SITE(63224), t97056, uint32_t(1)); }); }); add(t97057, glue({TX(5252), Value((less(get(G.U_21, NM(152), SITE(63225)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t97059, NM(109), t97058, SITE(63227)); t97058; }); });
(void)({ Value t97063 = G.cs_7214; ({ const Value t97062 = (less(get(G.trip3_7216, NM(13), SITE(63231)), Value(1.0), 1) ? glue({TX(5253), ({ const Value t97060 = G.U_21; ({ const Value t97061[] = {get(G.trip3_7216, NM(13), SITE(63228))}; invoke(t97060, NM(296), SITE(63229), t97061, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(63230))}) : TX(2)); set(t97063, NM(109), t97062, SITE(63232)); t97062; }); });
return undefined;
}
// PANELS 23
Value w6944(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_224;
}
// evened 468
Value w6993(const Call& c) { (void)c;     Box* l_50701 = box(c[0]); 
{ double n3_50702 = 0.0;
for (; (n3_50702 < 2.0); (n3_50702 = (n3_50702 + 1.0))) {
{
Value a2_50703 = l_50701->v;
(void)(l_50701->v = Value(array()));
(void)({ const Value t98401 = a2_50703; ({ const Value t98402[] = {Value(function(w6994, "", 2, {a2_50703, Value(reinterpret_cast<uint64_t>(l_50701), 0)}, 2))}; invoke(t98401, NM(21), SITE(64709), t98402, uint32_t(1)); }); });
}
} }
return l_50701->v;
}
// function 1117
Value w7110(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_51123 = num(c.fn->held_()[0]); const double foot8_51127 = num(c.fn->held_()[1]); const Value b_51143 = c.fn->held_()[2]; const double fs_51126 = num(c.fn->held_()[3]); const double over25_51128 = num(c.fn->held_()[4]); const Value cw_51122 = c.fn->held_()[5]; const Value row9_51121 = c.fn->held_()[6]; const Value h4_51119 = c.fn->held_()[7]; const double L5_51120 = num(c.fn->held_()[8]); const Value w_51118 = c.fn->held_()[9]; const double y02_51124 = num(c.fn->held_()[10]);  Value c2_51144 = c[0]; Value i_51145 = c[1]; 
const Value t99319 = listOf(f7105(i_51145, row9_51121, cw_51122, h4_51119, ch2_51123, L5_51120, w_51118, y02_51124)); Value px3_51146 = element(t99319, 0.0); Value py2_51147 = element(t99319, 1.0); double y_51148 = (num(add(py2_51147, Value(ch2_51123))) - foot8_51127);
(void)({ const Value t99320[] = {b_51143, element(c2_51144, 1.0), px3_51146, Value(((y_51148 - (fs_51126 * 0.82)) - over25_51128)), Value(13.0)}; call(G.label_60, undefined, t99320, uint32_t(5)); });
(void)({ const Value t99322 = ({ const Value t99321[] = {Value(12.0)}; call(G.F_31, undefined, t99321, uint32_t(1)); }); set(b_51143, NM(26), t99322, SITE(65554)); t99322; });
(void)({ const Value t99323 = get(G.C_30, NM(215), SITE(65555)); set(b_51143, NM(27), t99323, SITE(65556)); t99323; });
(void)({ const Value t99324 = TX(9); set(b_51143, NM(31), t99324, SITE(65557)); t99324; });
(void)({ const Value t99325 = b_51143; ({ const Value t99326[] = {element(c2_51144, 2.0), Value((num(add(px3_51146, cw_51122)) - 2.0)), Value((y_51148 - 6.0))}; invoke(t99325, NM(33), SITE(65558), t99326, uint32_t(3)); }); });
(void)({ const Value t99327 = TX(13); set(b_51143, NM(31), t99327, SITE(65559)); t99327; });
(void)({ const Value t99328 = get(G.C_30, NM(49), SITE(65560)); set(b_51143, NM(27), t99328, SITE(65561)); t99328; });
(void)({ const Value t99329 = b_51143; ({ const Value t99330[] = {px3_51146, Value(y_51148), cw_51122, Value(2.0)}; invoke(t99329, NM(46), SITE(65562), t99330, uint32_t(4)); }); });
{ double k_51149 = 0.0;
for (; (k_51149 <= 10.0); (k_51149 = (k_51149 + 1.0))) {
{
(void)({ const Value t99332 = (truthy(Jmod(k_51149, 5.0)) ? TX(5438) : TX(2926)); set(b_51143, NM(27), t99332, SITE(65563)); t99332; });
(void)({ const Value t99333 = b_51143; ({ const Value t99334[] = {add(px3_51146, Value((({ double t99335 = (num(cw_51122) - 1.0); (t99335 * k_51149); }) / 10.0))), Value((y_51148 + 2.0)), Value(1.0), Value((truthy(Jmod(k_51149, 5.0)) ? 2.0 : 4.0))}; invoke(t99333, NM(46), SITE(65564), t99334, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 1408
Value w7150(const Call& c) { (void)c;   const Value d_51356 = c.fn->held_()[0];  Value n22_51357 = c[0]; Value i_51358 = c[1]; 
return Value((((num(n22_51357) * num(element(get(d_51356, NM(0), SITE(65984)), i_51358))) * M_PI) / 30000.0));
}
// pick7 1536
Value f7169(Value e_51487, Value t_51488, double n3_51473, Value skip_51469, Value from4_51472) { 
Value l2_51489 = Value(array());
{ double i_51490 = 0.0;
for (; (i_51490 <= n3_51473); (i_51490 = (i_51490 + 1.0))) {
if (((!truthy(({ const Value t99950 = skip_51469; !truthy(t99950) ? t99950 : Value((i_51490 == n3_51473)); })) && less(Value((i_51490 * 10.0)), from4_51472, 3)) && (less(Value((i_51490 * 10.0)), t_51488, 2) ? (Jmod(((i_51490 * 10.0) - num(from4_51472)), num(e_51487)) == 0.0) : (({ double t99951 = ((i_51490 * 10.0) - num(t_51488)); Jmod(t99951, (2.0 * num(e_51487))); }) == 0.0)))) {
(void)({ const Value t99952 = l2_51489; ({ const Value t99953[] = {Value(i_51490)}; invoke(t99952, NM(2), SITE(66082), t99953, uint32_t(1)); }); });
}
} }
return l2_51489;
}
// paper2 2110
Value f7213(double x_51764, double y_51765, double r4_51766, double k_51767, Value p_51758) { 
(void)({ const Value t100815 = p_51758; ({ const Value t100816[] = {Value(x_51764), Value(y_51765), Value((r4_51766 + 1.6)), TX(5544)}; invoke(t100815, NM(349), SITE(66573), t100816, uint32_t(4)); }); });
(void)({ const Value t100817 = p_51758; ({ const Value t100818[] = {Value((x_51764 + k_51767)), Value((y_51765 - (k_51767 * 0.6))), Value(r4_51766), ({ const Value t100819 = p_51758; ({ const Value t100820[] = {Value((x_51764 - r4_51766)), Value((y_51765 - r4_51766)), Value((x_51764 + r4_51766)), Value((y_51765 + r4_51766)), TX(5765), TX(5766)}; invoke(t100819, NM(335), SITE(66574), t100820, uint32_t(6)); }); })}; invoke(t100817, NM(349), SITE(66575), t100818, uint32_t(4)); }); });
(void)({ const Value t100821 = p_51758; ({ const Value t100822[] = {Value((x_51764 + k_51767)), Value((y_51765 - (k_51767 * 0.6))), Value((r4_51766 - 1.4)), Value(0.8), TX(5759)}; invoke(t100821, NM(48), SITE(66576), t100822, uint32_t(5)); }); });
return undefined;
}
// function 3507
Value w7335(const Call& c) { (void)c;   const Value p_52630 = c.fn->held_()[0];  const Value t102925 = listOf(c[0]); Value c2_52646 = element(t102925, 0.0); Value on14_52647 = element(t102925, 1.0); Value i_52648 = c[1]; 
return ({ const Value t102926 = p_52630; ({ const Value t102927[] = {Value((-3.4)), Value(((-52.0) + (num(i_52648) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on14_52647) ? c2_52646 : TX(5645))}; invoke(t102926, NM(488), SITE(67807), t102927, uint32_t(6)); }); });
}
// alias 3729
Value w7352(const Call& c) { Globals& G = *now_; (void)c;     Value t_52753 = c[0]; 
for (Keys t103236(G.ROWS_126); t103236.next();) { Value i_52754 = t103236.now();
if (({ Value t103237 = element(t_52753, element(element(G.ROWS_126, i_52754), 0.0)); !equal(t103237, ({ 0.0; undefined; })); })) {
(void)({ const Value t103238 = global(NM(50), SITE(67992)); ({ const Value t103239[] = {t_52753, i_52754, made(SHAPE(1340), {element(t_52753, element(element(G.ROWS_126, i_52754), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t103238, NM(1618), SITE(67993), t103239, uint32_t(3)); }); });
}
}
return t_52753;
}
// pos 6666
Value w7599(const Call& c) { (void)c; Value self = c.self;    Value S44_54021 = c[0]; Value r4_54022 = c[1]; Value now5_54023 = c[2]; 
const Value t106614 = listOf(({ const Value t106612 = self; ({ const Value t106613[] = {S44_54021, r4_54022, now5_54023}; invoke(t106612, NM(485), SITE(70186), t106613, uint32_t(3)); }); })); Value a2_54024 = element(t106614, 0.0); Value y_54025 = element(t106614, 1.0);
return ((std::fabs(num(a2_54024)) > 1.3) ? null : listed({Value(6.0), y_54025, Value(1.0), Value(0.0)}));
}
// on 7615
Value w7702(const Call& c) { Globals& G = *now_; (void)c;     Value p_54551 = c[0]; Value v_54552 = c[1]; Value t_54553 = c[2]; Value c2_54554 = c[3]; Value D11_54555 = c[4]; 
if (truthy(get(D11_54555, NM(459), SITE(71392)))) {
{
(void)({ const Value t107860 = p_54551; ({ const Value t107861[] = {get(v_54552, NM(1119), SITE(71393)), Value(20.0), Value((-2.6)), Value(4.0), TX(6217), G.LEAN_203}; invoke(t107860, NM(2681), SITE(71394), t107861, uint32_t(6)); }); });
(void)({ const Value t107862 = p_54551; ({ const Value t107863[] = {get(G.U_21, NM(126), SITE(71395)), Value(20.0), Value(1.6), Value(1.15), TX(6723)}; invoke(t107862, NM(2791), SITE(71396), t107863, uint32_t(5)); }); });
(void)({ const Value t107864[] = {p_54551, v_54552, Value((-26.0)), Value((-4.0)), Value(10.0), TX(6724), TX(6722), Value(3.1)}; call(G.TEMPS_216, undefined, t107864, uint32_t(8)); });
(void)({ const Value t107865 = D11_54555; ({ const Value t107866[] = {p_54551, TX(5439), Value(20.0), Value(5.4), Value(1.25), TX(6723)}; invoke(t107865, NM(233), SITE(71397), t107866, uint32_t(6)); }); });
return undefined;
}
}
double r4_54556 = 9.2; double y_54557 = (-0.4); double q2_54559 = ({ Value t107867 = get(v_54552, NM(0), SITE(71398)); (num(t107867) / num(get(v_54552, NM(130), SITE(71399)))); });
(void)({ const Value t107868[] = {p_54551, Value(0.0), Value(y_54557), Value(7.9), Value(9.1), f7703(0.0), f7703(({ Value t107869 = get(v_54552, NM(24), SITE(71400)); (num(t107869) / num(get(v_54552, NM(130), SITE(71401)))); })), TX(420)}; call(G.wedge_217, undefined, t107868, uint32_t(8)); });
(void)({ const Value t107870[] = {p_54551, Value(0.0), Value(y_54557), Value(7.9), Value(9.1), f7703(({ Value t107871 = get(v_54552, NM(24), SITE(71402)); (num(t107871) / num(get(v_54552, NM(130), SITE(71403)))); })), f7703(1.0), TX(6725)}; call(G.wedge_217, undefined, t107870, uint32_t(8)); });
if ((q2_54559 > 0.004)) {
(void)({ const Value t107872[] = {p_54551, Value(0.0), Value(y_54557), Value(7.9), Value(9.1), f7703(0.0), f7703(q2_54559), (({ Value t107873 = get(v_54552, NM(0), SITE(71404)); less(t107873, get(v_54552, NM(24), SITE(71405)), 1); }) ? TX(6226) : TX(6229))}; call(G.wedge_217, undefined, t107872, uint32_t(8)); });
}
{ double i_54561 = 0.0;
for (; ({ double t107875 = i_54561; (t107875 <= (num(get(v_54552, NM(130), SITE(71406))) / 1000.0)); }); (i_54561 = (i_54561 + 1.0))) {
{
Value g_54562 = f7703(({ double t107876 = (i_54561 * 1000.0); (t107876 / num(get(v_54552, NM(130), SITE(71407)))); })); double C7_54563 = std::cos(num(g_54562)); double s2_54564 = std::sin(num(g_54562));
(void)({ const Value t107877 = p_54551; ({ const Value t107878[] = {TX(387), Value(0.28), Value((C7_54563 * 7.8)), Value((y_54557 + (s2_54564 * 7.8))), Value((C7_54563 * 9.2)), Value((y_54557 + (s2_54564 * 9.2)))}; invoke(t107877, NM(49), SITE(71408), t107878, uint32_t(6)); }); });
(void)({ const Value t107879 = p_54551; ({ const Value t107880[] = {Value(i_54561), Value((C7_54563 * 6.7)), Value((y_54557 + (s2_54564 * 6.7))), Value(1.05), (({ double t107881 = (i_54561 * 1000.0); less(Value(t107881), get(v_54552, NM(24), SITE(71409)), 3); }) ? TX(5627) : TX(4069)), G.LEAN_203}; invoke(t107879, NM(2681), SITE(71410), t107880, uint32_t(6)); }); });
}
} }
(void)({ const Value t107882 = p_54551; ({ const Value t107883[] = {get(v_54552, NM(38), SITE(71411)), Value(0.0), Value((y_54557 - 0.2)), Value(5.4), TX(6184), made(SHAPE(1323), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t107882, NM(2681), SITE(71412), t107883, uint32_t(6)); }); });
(void)({ const Value t107884 = p_54551; ({ const Value t107885[] = {get(v_54552, NM(1119), SITE(71413)), Value(19.0), Value((-2.6)), Value(4.0), TX(6217), G.LEAN_203}; invoke(t107884, NM(2681), SITE(71414), t107885, uint32_t(6)); }); });
(void)({ const Value t107886 = p_54551; ({ const Value t107887[] = {get(G.U_21, NM(126), SITE(71415)), Value(19.0), Value(1.6), Value(1.15), TX(6723)}; invoke(t107886, NM(2791), SITE(71416), t107887, uint32_t(5)); }); });
(void)({ const Value t107888[] = {p_54551, v_54552, Value((-25.4)), Value((-4.0)), Value(11.0), TX(6724), TX(6722), Value(3.1)}; call(G.TEMPS_216, undefined, t107888, uint32_t(8)); });
(void)({ const Value t107889 = D11_54555; ({ const Value t107890[] = {p_54551, TX(5439), Value(19.0), Value(5.4), Value(1.25), TX(6723)}; invoke(t107889, NM(233), SITE(71417), t107890, uint32_t(6)); }); });
return undefined;
}
// function 8661
Value w7823(const Call& c) { (void)c;     Value r4_55099 = c[0]; 
return ({ const Value t109191 = r4_55099; invoke(t109191, NM(1337), SITE(72670), nullptr, uint32_t(0)); });
}
// function 8661
Value w7825(const Call& c) { (void)c;      
return undefined;
}
// turnOf 9382
Value w7888(const Call& c) { (void)c;     Value l_55327 = c[0]; 
double a2_55328 = 0.0;
{ double i_55329 = 0.0; double j_55330 = (num(lengthOf(l_55327, SITE(73137))) - 1.0);
for (; ({ double t109782 = i_55329; less(Value(t109782), lengthOf(l_55327, SITE(73138)), 0); }); (void)(j_55330 = ({ const double t109780 = i_55329; i_55329 = (t109780 + 1.0); t109780; }))) {
(void)(a2_55328 = ({ double t109786 = a2_55328; (t109786 + ({ double t109785 = ({ Value t109783 = element(element(l_55327, j_55330), 0.0); (num(t109783) * num(element(element(l_55327, i_55329), 1.0))); }); (t109785 - ({ Value t109784 = element(element(l_55327, i_55329), 0.0); (num(t109784) * num(element(element(l_55327, j_55330), 1.0))); })); })); }));
} }
return Value(a2_55328);
}
// face 12979
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56646 = c[0]; 
(void)({ const Value t113246 = P15_56646; ({ const Value t113247[] = {({ const Value t113248[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx3_445, undefined, t113248, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113246, NM(116), SITE(74684), t113247, uint32_t(2)); }); });
return undefined;
}
// lid 14758
Value w8344(const Call& c) { (void)c;     Value P15_56968 = c[0]; 
(void)({ const Value t115061 = P15_56968; ({ const Value t115062[] = {TX(7146), TX(165), Value(0.92)}; invoke(t115061, NM(116), SITE(75228), t115062, uint32_t(3)); }); });
(void)({ const Value t115063 = P15_56968; ({ const Value t115064[] = {TX(7147), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t115063, NM(116), SITE(75229), t115064, uint32_t(3)); }); });
return undefined;
}
// crowd 15287
Value w8375(const Call& c) { (void)c;     Value P15_57082 = c[0]; Value l_57083 = c[1]; Value t115797 = c[2]; if (t115797.undef()) t115797 = Value(0.9); Value s2_57084 = t115797; 
return ({ const Value t115798 = l_57083; ({ const Value t115799[] = {Value(function(w8376, "", 1, {P15_57082, s2_57084}, 2))}; invoke(t115798, NM(21), SITE(75535), t115799, uint32_t(1)); }); });
}
// rear 15607
Value w8399(const Call& c) { (void)c;     Value P15_57141 = c[0]; 
(void)f145(P15_57141, 0.0);
return undefined;
}
// nose 15769
Value w8415(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57182 = c[0]; 
(void)({ const Value t116306[] = {P15_57182, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_569, undefined, t116306, uint32_t(5)); });
(void)({ Value t116307 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f115(P15_57182, t116307, made(SHAPE(11), {Value(0.0), Value(3.4)})); });
(void)({ const Value t116308 = P15_57182; ({ const Value t116309[] = {TX(7228), Value(3.0), TX(113), Value(1.0)}; invoke(t116308, NM(117), SITE(75695), t116309, uint32_t(4)); }); });
(void)({ Value t116311 = ({ const Value t116310[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx3_445, undefined, t116310, uint32_t(5)); }); f97(P15_57182, t116311, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t116312 = P15_57182; ({ const Value t116313[] = {({ const Value t116314[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov3_446, undefined, t116314, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t116312, NM(128), SITE(75696), t116313, uint32_t(4)); }); });
(void)({ const Value t116315 = P15_57182; ({ const Value t116316[] = {TX(143), ({ const Value t116317[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t116317, uint32_t(5)); })}; invoke(t116315, NM(133), SITE(75697), t116316, uint32_t(2)); }); });
(void)({ const Value t116318[] = {P15_57182, Value(82.0), Value(94.0), TX(129), Value(102.0), Value(94.0)}; call(G.bump_7286, undefined, t116318, uint32_t(6)); });
for (Walk t116319(listed({Value(30.0), Value(62.0)})); t116319.next();) { Value x_57183 = t116319.now();
{
(void)({ const Value t116320 = P15_57182; ({ const Value t116321[] = {({ const Value t116322[] = {Value((num(x_57183) - 7.0)), Value(288.0), add(x_57183, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx3_445, undefined, t116322, uint32_t(5)); }), TX(70)}; invoke(t116320, NM(129), SITE(75698), t116321, uint32_t(2)); }); });
(void)({ const Value t116323 = P15_57182; ({ const Value t116324[] = {({ const Value t116325[] = {Value((num(x_57183) - 5.4)), Value(289.4), add(x_57183, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx3_445, undefined, t116325, uint32_t(5)); }), TX(118)}; invoke(t116323, NM(129), SITE(75699), t116324, uint32_t(2)); }); });
}
}
return undefined;
}
// face 15951
Value w8431(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57212 = c[0]; 
(void)({ const Value t116504 = P15_57212; ({ const Value t116505[] = {({ const Value t116506[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116506, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116504, NM(116), SITE(75751), t116505, uint32_t(3)); }); });
return undefined;
}
// two2 19685
Value w8562(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57912 = c[0]; Value b_57913 = c[1]; Value p_57914 = c[2]; Value q2_57915 = c[3]; Value pole3_57916 = c[4]; 
Value D11_57917 = ({ const Value t121391[] = {({ const Value t121392[] = {b_57913, a2_57912}; call(G.sub_627, undefined, t121392, uint32_t(2)); })}; call(G.len_629, undefined, t121391, uint32_t(1)); }); double d_57918 = Jmin(num(D11_57917), (num(add(p_57914, q2_57915)) * 0.9995)); Value e_57919 = ({ const Value t121393[] = {({ const Value t121394[] = {b_57913, a2_57912}; call(G.sub_627, undefined, t121394, uint32_t(2)); })}; call(G.unit2_630, undefined, t121393, uint32_t(1)); }); double u_57920 = ((({ double t121395 = (num(p_57914) * num(p_57914)); (t121395 - (num(q2_57915) * num(q2_57915))); }) + (d_57918 * d_57918)) / (2.0 * d_57918)); double v_57921 = std::sqrt(Jmax(0.0, ((num(p_57914) * num(p_57914)) - (u_57920 * u_57920)))); Value n3_57922 = ({ const Value t121396[] = {({ const Value t121397[] = {pole3_57916, e_57919, Value((-num(({ const Value t121398[] = {pole3_57916, e_57919}; call(G.dot_628, undefined, t121398, uint32_t(2)); }))))}; call(G.add_626, undefined, t121397, uint32_t(3)); })}; call(G.unit2_630, undefined, t121396, uint32_t(1)); });
return made(SHAPE(1441), {({ const Value t121399[] = {({ const Value t121400[] = {a2_57912, e_57919, Value(u_57920)}; call(G.add_626, undefined, t121400, uint32_t(3)); }), n3_57922, Value(v_57921)}; call(G.add_626, undefined, t121399, uint32_t(3)); }), ({ const Value t121401[] = {a2_57912, e_57919, Value(d_57918)}; call(G.add_626, undefined, t121401, uint32_t(3)); }), Value((num(D11_57917) / num(add(p_57914, q2_57915))))});
}
// function 19993
Value w8597(const Call& c) { (void)c;   const Value g_58017 = c.fn->held_()[0];  Value q2_58018 = c[0]; 
return ({ const Value t121585 = q2_58018; ({ const Value t121586[] = {Value(function(w8598, "", 1, {g_58017}, 2))}; invoke(t121585, NM(16), SITE(77615), t121586, uint32_t(1)); }); });
}
// band3 28251
Value w8858(const Call& c) { (void)c;     Value P15_58997 = c[0]; Value d_58998 = c[1]; Value y02_58999 = c[2]; Value ym_59000 = c[3]; Value y12_59001 = c[4]; Value col_59002 = c[5]; Value a2_59003 = c[6]; 
return ({ const Value t126961 = P15_58997; ({ const Value t126962[] = {d_58998, y02_58999, y12_59001, listed({listed({Value(0.0), col_59002, Value(0.0)}), listed({Value(({ double t126963 = (num(ym_59000) - num(y02_58999)); (t126963 / (num(y12_59001) - num(y02_58999))); })), col_59002, a2_59003}), listed({Value(1.0), col_59002, Value(0.0)})})}; invoke(t126961, NM(127), SITE(79555), t126962, uint32_t(4)); }); });
}
// dash 28407
Value w8868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59059 = c[0]; 
(void)({ const Value t127185 = P15_59059; ({ const Value t127186[] = {TX(9029), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t127185, NM(116), SITE(79640), t127186, uint32_t(2)); }); });
(void)({ const Value t127187 = P15_59059; ({ const Value t127188[] = {TX(9030), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t127187, NM(127), SITE(79641), t127188, uint32_t(4)); }); });
(void)({ const Value t127189 = P15_59059; ({ const Value t127190[] = {TX(9031), TX(70)}; invoke(t127189, NM(116), SITE(79642), t127190, uint32_t(2)); }); });
(void)({ const Value t127191 = P15_59059; ({ const Value t127192[] = {TX(9032), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t127191, NM(117), SITE(79643), t127192, uint32_t(4)); }); });

(void)f8869(30.0, (-24.0), 9.0, 8.0, P15_59059);
(void)({ const Value t127193 = P15_59059; ({ const Value t127194[] = {TX(9033), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t127193, NM(127), SITE(79644), t127194, uint32_t(4)); }); });
(void)({ const Value t127195 = P15_59059; ({ const Value t127196[] = {TX(9034), Value(0.5), TX(70), Value(0.6)}; invoke(t127195, NM(117), SITE(79645), t127196, uint32_t(4)); }); });
(void)f8869((-47.0), (-22.0), 12.4, 5.0, P15_59059);
(void)f8869((-33.6), (-22.0), 12.4, 5.0, P15_59059);
(void)f8869((-73.0), (-22.6), 9.4, 5.6, P15_59059);
for (Walk t127197(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t127197.next();) { Value x_59066 = t127197.now();
{
(void)({ const Value t127198 = P15_59059; ({ const Value t127199[] = {({ const Value t127200[] = {x_59066, Value((-29.4)), Value(3.0)}; call(G.ell_805, undefined, t127200, uint32_t(3)); }), TX(70)}; invoke(t127198, NM(116), SITE(79646), t127199, uint32_t(2)); }); });
(void)({ const Value t127201 = P15_59059; ({ const Value t127202[] = {({ const Value t127203[] = {x_59066, Value((-29.4)), Value(2.1)}; call(G.ell_805, undefined, t127203, uint32_t(3)); }), TX(119)}; invoke(t127201, NM(116), SITE(79647), t127202, uint32_t(2)); }); });
(void)({ const Value t127204 = P15_59059; ({ const Value t127205[] = {glue({TX(89), x_59066, TX(9035), add(x_59066, Value(0.9)), TX(9036)}), Value(0.4), TX(152), Value(0.9)}; invoke(t127204, NM(117), SITE(79648), t127205, uint32_t(4)); }); });
}
}
(void)({ const Value t127206 = P15_59059; ({ const Value t127207[] = {({ const Value t127208[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box5_806, undefined, t127208, uint32_t(5)); }), TX(70)}; invoke(t127206, NM(116), SITE(79649), t127207, uint32_t(2)); }); });
(void)({ const Value t127209 = P15_59059; ({ const Value t127210[] = {({ const Value t127211[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box5_806, undefined, t127211, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t127209, NM(116), SITE(79650), t127210, uint32_t(2)); }); });
(void)({ const Value t127212 = P15_59059; ({ const Value t127213[] = {({ const Value t127214[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t127214, uint32_t(5)); }), TX(70)}; invoke(t127212, NM(116), SITE(79651), t127213, uint32_t(2)); }); });
(void)({ const Value t127215 = P15_59059; ({ const Value t127216[] = {({ const Value t127217[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_805, undefined, t127217, uint32_t(3)); }), TX(59)}; invoke(t127215, NM(116), SITE(79652), t127216, uint32_t(2)); }); });
(void)({ const Value t127218 = P15_59059; ({ const Value t127219[] = {({ const Value t127220[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t127220, uint32_t(3)); }), TX(70)}; invoke(t127218, NM(116), SITE(79653), t127219, uint32_t(2)); }); });
(void)({ const Value t127221 = P15_59059; ({ const Value t127222[] = {({ const Value t127223[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t127223, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127221, NM(117), SITE(79654), t127222, uint32_t(4)); }); });
(void)({ const Value t127224 = P15_59059; ({ const Value t127225[] = {TX(9037), Value(1.4), TX(128), Value(1.0)}; invoke(t127224, NM(117), SITE(79655), t127225, uint32_t(4)); }); });
(void)({ const Value t127226 = P15_59059; ({ const Value t127227[] = {({ const Value t127228[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_805, undefined, t127228, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(129)}), listed({Value(1.0), TX(116)})})}; invoke(t127226, NM(127), SITE(79656), t127227, uint32_t(4)); }); });
(void)({ const Value t127229 = P15_59059; ({ const Value t127230[] = {TX(9038), Value(0.5), TX(70), Value(0.7)}; invoke(t127229, NM(117), SITE(79657), t127230, uint32_t(4)); }); });
(void)({ const Value t127231[] = {P15_59059, Value((-52.0)), Value(20.0)}; call(G.mirror_811, undefined, t127231, uint32_t(3)); });
return undefined;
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
// function 35080
Value w9143(const Call& c) { (void)c;     Value q2_60795 = c[0]; 
return element(q2_60795, 1.0);
}
// row9 35092
Value f9145(Value n3_60801, double w_60802, Value col_60803, double a2_60804, double e_60805, double y02_60787, double y12_60788, Value P15_60782, Value L5_60791, Value pts3_60783) { Globals& G = *now_; 
{ double i_60806 = 1.0;
for (; less(Value(i_60806), n3_60801, 2); (i_60806 = (i_60806 + 1.0))) {
{
double y_60807 = ((y02_60787 + (((y12_60788 - y02_60787) * (i_60806 - 0.5)) / num(n3_60801))) + e_60805); Value c2_60808 = f9144(y_60807, pts3_60783);
if (truthy(({ const Value t139037 = c2_60808; !truthy(t139037) ? t139037 : Value((({ Value t139036 = element(c2_60808, 1.0); (num(t139036) - num(element(c2_60808, 0.0))); }) > (w_60802 * 2.0))); }))) {
(void)({ const Value t139038 = P15_60782; const Value t139039 = element(t139038, L5_60791); ({ const Value t139040[] = {glue({TX(89), ({ const Value t139041[] = {add(element(c2_60808, 0.0), Value((w_60802 / 2.0)))}; call(G.N3_922, undefined, t139041, uint32_t(1)); }), TX(1), ({ const Value t139042[] = {Value(y_60807)}; call(G.N3_922, undefined, t139042, uint32_t(1)); }), TX(69), ({ const Value t139043[] = {Value((num(element(c2_60808, 1.0)) - (w_60802 / 2.0)))}; call(G.N3_922, undefined, t139043, uint32_t(1)); }), TX(1), ({ const Value t139044[] = {Value(y_60807)}; call(G.N3_922, undefined, t139044, uint32_t(1)); })}), Value(w_60802), col_60803, Value(a2_60804)}; call(t139039, t139038, t139040, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 35539
Value w9205(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61138 = c[0]; Value L5_61139 = c[1]; Value X_61140 = c[2]; 
const Value t139796 = listOf(({ const Value t139795[] = {P15_61138, L5_61139, X_61140, made(SHAPE(1479), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap_926, undefined, t139795, uint32_t(4)); })); Value x_61141 = element(t139796, 0.0); Value y_61142 = element(t139796, 1.0);
(void)({ const Value t139797[] = {P15_61138, ({ const Value t139798[] = {Value((num(x_61141) * 0.66)), Value(0.0), Value((num(x_61141) * 0.34)), Value((num(y_61142) - 6.0)), Value(6.0)}; call(G.between_937, undefined, t139798, uint32_t(5)); }), Value(0.0), y_61142, Value(0.1)}; call(G.raise_929, undefined, t139797, uint32_t(5)); });
(void)({ const Value t139799[] = {P15_61138, ({ const Value t139800[] = {Value((num(x_61141) * 0.66)), Value(0.0), Value((num(x_61141) * 0.34)), Value((num(y_61142) - 6.0)), Value(6.0)}; call(G.two3_935, undefined, t139800, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_928, undefined, t139799, uint32_t(4)); });
Value q2_61143 = ({ const Value t139801[] = {Value((num(L5_61139) - 26.0))}; call(X_61140, undefined, t139801, uint32_t(1)); });
(void)({ const Value t139802[] = {P15_61138, Value((num(({ const Value t139803[] = {Value(4.0)}; call(X_61140, undefined, t139803, uint32_t(1)); })) * 0.86)), Value((num(q2_61143) * 0.76)), Value(0.0), add(L5_61139, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139802, uint32_t(8)); });
(void)({ const Value t139804[] = {P15_61138, Value((num(q2_61143) * 0.54)), Value((num(q2_61143) * 0.88)), Value((num(L5_61139) - 36.0)), Value((num(L5_61139) - 15.0))}; call(G.lid3_933, undefined, t139804, uint32_t(5)); });
return undefined;
}
// draw 35547
Value w9206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61144 = c[0]; Value L5_61145 = c[1]; Value X_61146 = c[2]; 
(void)({ const Value t139805[] = {P15_61144, L5_61145, X_61146, made(SHAPE(1495), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain_938, undefined, t139805, uint32_t(4)); });
return undefined;
}
// top 35651
Value w9226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61229 = c[0]; 
const Value t139943 = listOf(get(self, NM(49), SITE(84302))); Value a2_61230 = element(t139943, 0.0); Value b_61231 = element(t139943, 1.0); Value c2_61232 = element(t139943, 2.0);
if ((({ Value t139944 = element(b_61231, 0.0); (num(t139944) - num(element(a2_61230, 0.0))); }) < 1.0)) {
return ({ const Value t139945[] = {element(b_61231, 1.0), element(c2_61232, 1.0), Value(({ double t139947 = (num(u_61229) - num(element(b_61231, 0.0))); (t139947 / ({ Value t139946 = element(c2_61232, 0.0); (num(t139946) - num(element(b_61231, 0.0))); })); }))}; call(G.mix5_947, undefined, t139945, uint32_t(3)); });
}
return (less(u_61229, element(b_61231, 0.0), 0) ? ({ const Value t139948[] = {element(a2_61230, 1.0), element(b_61231, 1.0), Value(({ double t139950 = (num(u_61229) - num(element(a2_61230, 0.0))); (t139950 / ({ Value t139949 = element(b_61231, 0.0); (num(t139949) - num(element(a2_61230, 0.0))); })); }))}; call(G.mix5_947, undefined, t139948, uint32_t(3)); }) : ({ const Value t139951[] = {element(b_61231, 1.0), element(c2_61232, 1.0), Value(({ double t139953 = (num(u_61229) - num(element(b_61231, 0.0))); (t139953 / ({ Value t139952 = element(c2_61232, 0.0); (num(t139952) - num(element(b_61231, 0.0))); })); }))}; call(G.mix5_947, undefined, t139951, uint32_t(3)); }));
}
// function 35752
Value w9260(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_61380 = c[0]; 
return listed({Value(({ Value t140217 = element(p_61380, 0.0); (num(t140217) * num(get(self, NM(103), SITE(84433)))); })), element(p_61380, 1.0)});
}
// homeAt 37636
Value w9381(const Call& c) { (void)c;     Value K2_61853 = c[0]; Value X_61854 = c[1]; Value t142383 = c[2]; if (t142383.undef()) t142383 = X_61854; Value X2_61855 = t142383; 
return ({ const Value t142384 = get(K2_61853, NM(450), SITE(85558)); ({ const Value t142385[] = {Value(function(w9382, "", 1, {K2_61853, X_61854, X2_61855}, 2))}; invoke(t142384, NM(208), SITE(85559), t142385, uint32_t(1)); }); });
}
// flush 38517
Value w9413(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_1059) {
{
(void)(G.held_1059 = false);
(void)({ const Value t142595 = get(G.P2_1043, NM(276), SITE(85718)); ({ const Value t142596[] = {G.c_1045, G.px_1062, G.py_1063}; invoke(t142595, NM(467), SITE(85719), t142596, uint32_t(3)); }); });
(void)(G.ax_1060 = G.px_1062);
(void)(G.ay_1061 = G.py_1063);
}
}
return undefined;
}
// quadraticCurveTo 38631
Value w9420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62007 = c[0]; Value b_62008 = c[1]; Value x_62009 = c[2]; Value y_62010 = c[3]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = true);
(void)(G.ax_1060 = x_62009);
(void)(G.ay_1061 = y_62010);
(void)({ const Value t142625[] = {Value((num(add(a2_62007, x_62009)) / 2.0)), Value((num(add(b_62008, y_62010)) / 2.0))}; call(G.see_1056, undefined, t142625, uint32_t(2)); });
(void)({ const Value t142626[] = {x_62009, y_62010}; call(G.see_1056, undefined, t142626, uint32_t(2)); });
(void)({ const Value t142627 = get(G.P2_1043, NM(327), SITE(85739)); ({ const Value t142628[] = {self, a2_62007, b_62008, x_62009, y_62010}; invoke(t142627, NM(467), SITE(85740), t142628, uint32_t(5)); }); });
return undefined;
}
// function 39624
Value w9499(const Call& c) { (void)c;   const Value l_62438 = c.fn->held_()[0]; const Value g_62439 = c.fn->held_()[1]; const Value go4_62435 = c.fn->held_()[2]; const double up6_62437 = num(c.fn->held_()[3]);  Value j_62440 = c[0]; 
Value a2_62441 = element(l_62438, j_62440); Value b_62442 = element(g_62439, j_62440); Value m3_62443 = ({ const Value t143636 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t143637[] = {Value(function(w9500, "", 1, {a2_62441, b_62442, go4_62435}, 2))}; invoke(t143636, NM(16), SITE(86492), t143637, uint32_t(1)); }); }); Value n3_62444 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t143638 = m3_62443; ({ const Value t143639[] = {Value(function(w9501, "", 2, {n3_62444, Value(up6_62437)}, 2))}; invoke(t143638, NM(16), SITE(86493), t143639, uint32_t(1)); }); });
}
// PX0 39629
Value w9502(const Call& c) { (void)c;     Value K2_62448 = c[0]; Value X_62449 = c[1]; 
return ({ const Value t143642 = K2_62448; ({ const Value t143643[] = {X_62449, Value(54.0)}; invoke(t143642, NM(523), SITE(86494), t143643, uint32_t(2)); }); });
}
// flat3 40891
Value w9610(const Call& c) { (void)c;     Value y_63093 = c[0]; 
return Value(function(w9611, "", 0, {y_63093}, 2));
}
// far 41151
Value w9661(const Call& c) { Globals& G = *now_; (void)c;     Value x_63188 = c[0]; 
return (less(x_63188, Value((-10.4)), 0) ? ({ const Value t145421[] = {Value(5.7), Value(19.4), Value((num(add(x_63188, Value(19.0))) / 8.6))}; call(G.mix3_265, undefined, t145421, uint32_t(3)); }) : Value(19.4));
}
// band7 41368
Value f9713(double lo_63377, double hi_63378, Value fill_63379, Value c2_63363, Value N8_63362, Value l_63361) { 
(void)({ const Value t145890 = c2_63363; invoke(t145890, NM(119), SITE(87907), nullptr, uint32_t(0)); });
{ double n3_63380 = 1.0;
for (; ({ double t145892 = n3_63380; (t145892 < (num(N8_63362) - 1.0)); }); (n3_63380 = (n3_63380 + 1.0))) {
(void)({ const Value t145893 = c2_63363; const Value t145894 = element(t145893, ((n3_63380 > 1.0) ? TX(257) : TX(258))); ({ const Value t145895[] = {element(element(l_63361, n3_63380), 0.0), element(element(l_63361, n3_63380), lo_63377)}; call(t145894, t145893, t145895, uint32_t(2)); }); });
} }
{ double n3_63381 = (num(N8_63362) - 2.0);
for (; (n3_63381 > 0.0); (n3_63381 = (n3_63381 - 1.0))) {
(void)({ const Value t145897 = c2_63363; ({ const Value t145898[] = {element(element(l_63361, n3_63381), 0.0), element(element(l_63361, n3_63381), hi_63378)}; invoke(t145897, NM(276), SITE(87908), t145898, uint32_t(2)); }); });
} }
(void)({ const Value t145899 = c2_63363; invoke(t145899, NM(277), SITE(87909), nullptr, uint32_t(0)); });
(void)({ const Value t145900 = fill_63379; set(c2_63363, NM(27), t145900, SITE(87910)); t145900; });
(void)({ const Value t145901 = c2_63363; invoke(t145901, NM(204), SITE(87911), nullptr, uint32_t(0)); });
return undefined;
}
// near2 41685
Value w9756(const Call& c) { (void)c;     Value K2_63555 = c[0]; 
return ({ const Value t146435 = global(NM(50), SITE(88207)); ({ const Value t146436[] = {Value(function(w9757, "", 1, {K2_63555}, 2)), made(SHAPE(587), {Value(function(w9758, "sun", 1, {K2_63555}, 2))})}; invoke(t146435, NM(55), SITE(88208), t146436, uint32_t(2)); }); });
}
// alpvillage 41958
Value w9769(const Call& c) { (void)c;     Value K2_63607 = c[0]; Value i_63608 = c[1]; Value T6_63609 = c[2]; 
const Value t146509 = T6_63609; needObject(t146509); Value m3_63610 = get(t146509, NM(302), SITE(88258)); Value r4_63611 = get(t146509, NM(61), SITE(88259)); Value g_63612 = ({ const Value t146510 = K2_63607; ({ const Value t146511[] = {Value(0.55), m3_63610}; invoke(t146510, NM(34), SITE(88260), t146511, uint32_t(2)); }); }); double mm_63613 = (num(m3_63610) * num(g_63612)); double n3_63614 = (8.0 + double(i32((num(({ const Value t146512[] = {Value(1.0)}; call(r4_63611, undefined, t146512, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_63616 = Value(array());
{ double j_63618 = 0.0;
for (; (j_63618 < n3_63614); (j_63618 = (j_63618 + 1.0))) {
{
double a2_63619 = ({ double t146515 = ((j_63618 - (n3_63614 / 2.0)) * 12.5); (t146515 + (num(({ const Value t146514[] = {Value(2.0), Value(j_63618)}; call(r4_63611, undefined, t146514, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_63619 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t146516 = l_63616; ({ const Value t146517[] = {listed({Value(a2_63619), Value(((num(({ const Value t146518[] = {Value(3.0), Value(j_63618)}; call(r4_63611, undefined, t146518, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_63618)})}; invoke(t146516, NM(2), SITE(88261), t146517, uint32_t(1)); }); });
}
} }
(void)({ const Value t146519 = l_63616; ({ const Value t146520[] = {Value(function(w9771, "", 2, {}, 2))}; invoke(t146519, NM(78), SITE(88262), t146520, uint32_t(1)); }); });
(void)({ double t146521 = (num(get(T6_63609, NM(481), SITE(88263))) - (4.0 * mm_63613)); double t146522 = (f9770(0.0, T6_63609) - (3.0 * mm_63613)); f542(K2_63607, Value(t146521), Value(t146522), Value((mm_63613 * 1.12)), made(SHAPE(1534), {get(i_63608, NM(516), SITE(88264)), get(T6_63609, NM(484), SITE(88265)), get(T6_63609, NM(49), SITE(88266))})); });
for (Walk t146523(l_63616); t146523.next();) { const Value t146524 = listOf(t146523.now()); Value a2_63622 = element(t146524, 0.0); Value up6_63623 = element(t146524, 1.0); Value j_63624 = element(t146524, 2.0);
(void)({ Value t146530 = ({ Value t146525 = get(T6_63609, NM(481), SITE(88267)); add(t146525, Value((num(a2_63622) * mm_63613))); }); double t146531 = (({ Value t146526 = get(T6_63609, NM(8), SITE(88268)); (num(t146526) - (num(up6_63623) * mm_63613)); }) + 1.5); double t146532 = (mm_63613 * (0.92 + (0.16 * num(({ const Value t146527[] = {Value(5.0), j_63624}; call(r4_63611, undefined, t146527, uint32_t(2)); }))))); f536(K2_63607, t146530, Value(t146531), Value(t146532), made(SHAPE(1535), {Value((8.0 + (6.0 * num(({ const Value t146528[] = {Value(4.0), j_63624}; call(r4_63611, undefined, t146528, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t146529[] = {Value(6.0), j_63624}; call(r4_63611, undefined, t146529, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_63608, NM(516), SITE(88269))) * 7.0)), j_63624), get(T6_63609, NM(484), SITE(88270)), get(T6_63609, NM(49), SITE(88271))})); });
}
return undefined;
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
// function 42175
Value w9798(const Call& c) { (void)c;   const Value top4_63783 = c.fn->held_()[0]; const Value T6_63735 = c.fn->held_()[1]; const Value k_63781 = c.fn->held_()[2]; const double peak3_63739 = num(c.fn->held_()[3]); const double W9_63738 = num(c.fn->held_()[4]); const double h4_63737 = num(c.fn->held_()[5]); const Value i_63734 = c.fn->held_()[6]; const Value K2_63733 = c.fn->held_()[7]; const Value P15_63736 = c.fn->held_()[8];  Value a3_63786 = c[0]; Value e_63787 = c[1]; 
return ({ Value t147015 = ({ const Value t147011[] = {a3_63786}; call(top4_63783, undefined, t147011, uint32_t(1)); }); add(t147015, Value(({ double t147014 = (truthy(double(i32(num(e_63787)) & i32(1.0))) ? 0.0 : (7.0 + (5.0 * num(({ const Value t147012 = T6_63735; ({ const Value t147013[] = {add(Value(20.0), k_63781), e_63787}; invoke(t147012, NM(61), SITE(88616), t147013, uint32_t(2)); }); }))))); (t147014 * Jmin(1.0, (f9792(a3_63786, peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736) / 40.0))); }))); });
}
// hill2 42394
Value f9823(double d_63940, Value c2_63930, Value X_63934, double w_63936, Value m3_63933, Value y_63935, double h4_63937, double top3_63938, Value i_63928, Value K2_63927, Value L5_63932, Value T6_63929, Value css12_63931) { Globals& G = *now_; 
(void)({ const Value t147357 = c2_63930; invoke(t147357, NM(119), SITE(88853), nullptr, uint32_t(0)); });
(void)({ const Value t147358 = c2_63930; ({ const Value t147359[] = {add(X_63934, Value((((d_63940 * w_63936) * 0.55) * num(m3_63933)))), add(y_63935, Value((8.0 * num(m3_63933))))}; invoke(t147358, NM(326), SITE(88854), t147359, uint32_t(2)); }); });
(void)({ const Value t147360 = c2_63930; ({ const Value t147361[] = {add(X_63934, Value((((d_63940 * w_63936) * 0.8) * num(m3_63933)))), Value((num(y_63935) - ((h4_63937 * 0.5) * num(m3_63933))))}; invoke(t147360, NM(276), SITE(88855), t147361, uint32_t(2)); }); });
(void)({ const Value t147362 = c2_63930; ({ const Value t147363[] = {add(X_63934, Value((((d_63940 * w_63936) * 0.97) * num(m3_63933)))), Value((top3_63938 - (3.0 * num(m3_63933))))}; invoke(t147362, NM(276), SITE(88856), t147363, uint32_t(2)); }); });
{ double e_63943 = 1.0;
for (; (e_63943 <= 6.0); (e_63943 = (e_63943 + 1.0))) {
(void)({ const Value t147365 = c2_63930; ({ const Value t147366[] = {add(X_63934, Value(((d_63940 * (w_63936 + (e_63943 * 34.0))) * num(m3_63933)))), Value((top3_63938 - (({ double t147370 = ({ double t147368 = (10.0 + (26.0 * std::sin((e_63943 * 0.52)))); (t147368 - (({ double t147367 = e_63943; (t147367 * e_63943); }) * 1.6)); }); (t147370 + (9.0 * num(({ const Value t147369[] = {add(get(i_63928, NM(516), SITE(88857)), Value(d_63940)), Value(5.0), Value((e_63943 * 1.3))}; call(G.noise_269, undefined, t147369, uint32_t(3)); })))); }) * num(m3_63933))))}; invoke(t147365, NM(276), SITE(88858), t147366, uint32_t(2)); }); });
} }
Value g_63941 = ({ const Value t147371 = c2_63930; ({ const Value t147372[] = {Value(0.0), Value(top3_63938), Value(0.0), add(y_63935, Value((8.0 * num(m3_63933))))}; invoke(t147371, NM(301), SITE(88859), t147372, uint32_t(4)); }); }); Value far8_63942 = ({ const Value t147373 = K2_63927; ({ const Value t147374[] = {get(K2_63927, NM(611), SITE(88860)), get(L5_63932, NM(506), SITE(88861)), get(T6_63929, NM(612), SITE(88862))}; invoke(t147373, NM(480), SITE(88863), t147374, uint32_t(3)); }); });
(void)({ const Value t147375 = g_63941; ({ const Value t147376[] = {Value(0.0), ({ const Value t147377[] = {K2_63927, get(i_63928, NM(522), SITE(88864)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1295, undefined, t147377, uint32_t(3)); })}; invoke(t147375, NM(45), SITE(88865), t147376, uint32_t(2)); }); });
(void)({ const Value t147378 = g_63941; ({ const Value t147379[] = {Value(0.72), ({ const Value t147380[] = {K2_63927, get(i_63928, NM(522), SITE(88866)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1295, undefined, t147380, uint32_t(3)); })}; invoke(t147378, NM(45), SITE(88867), t147379, uint32_t(2)); }); });
(void)({ const Value t147381 = g_63941; ({ const Value t147382[] = {Value(1.0), ({ const Value t147383[] = {far8_63942}; call(css12_63931, undefined, t147383, uint32_t(1)); })}; invoke(t147381, NM(45), SITE(88868), t147382, uint32_t(2)); }); });
(void)({ const Value t147384 = get(T6_63929, NM(49), SITE(88869)); set(c2_63930, NM(289), t147384, SITE(88870)); t147384; });
(void)({ const double t147385 = 0.8; set(c2_63930, NM(290), Value(t147385), SITE(88871)); t147385; });
(void)({ const Value t147386 = c2_63930; invoke(t147386, NM(291), SITE(88872), nullptr, uint32_t(0)); });
(void)({ const Value t147387 = c2_63930; ({ const Value t147388[] = {add(X_63934, Value(((d_63940 * (w_63936 + 260.0)) * num(m3_63933)))), add(y_63935, Value((8.0 * num(m3_63933))))}; invoke(t147387, NM(276), SITE(88873), t147388, uint32_t(2)); }); });
(void)({ const Value t147389 = c2_63930; invoke(t147389, NM(277), SITE(88874), nullptr, uint32_t(0)); });
(void)({ const Value t147390 = g_63941; set(c2_63930, NM(27), t147390, SITE(88875)); t147390; });
(void)({ const Value t147391 = c2_63930; invoke(t147391, NM(204), SITE(88876), nullptr, uint32_t(0)); });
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
// conveyor 44335
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64769 = c[0]; Value i_64770 = c[1]; Value T6_64771 = c[2]; 
Value P15_64772 = f419(K2_64769, T6_64771, made(SHAPE(273), {Value((less(({ const Value t150086 = T6_64771; ({ const Value t150087[] = {Value(1.0)}; invoke(t150086, NM(61), SITE(90753), t150087, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_64773 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_64775 = 26.0; double a0_64776 = (-250.0); double a1_64777 = 250.0; Value up6_64778 = Value(array()); Value lo_64779 = Value(array());
{ double e_64781 = 0.0;
for (; (e_64781 <= n3_64775); (e_64781 = (e_64781 + 1.0))) {
{
Value a2_64782 = ({ const Value t150089[] = {Value(a0_64776), Value(a1_64777), Value((e_64781 / n3_64775))}; call(G.mix3_265, undefined, t150089, uint32_t(3)); });
(void)({ const Value t150090 = up6_64778; ({ const Value t150091[] = {listed({a2_64782, Value((f9921(a2_64782) + 11.0))})}; invoke(t150090, NM(2), SITE(90754), t150091, uint32_t(1)); }); });
(void)({ const Value t150092 = lo_64779; ({ const Value t150093[] = {listed({a2_64782, Value((f9921(a2_64782) - 3.0))})}; invoke(t150092, NM(2), SITE(90755), t150093, uint32_t(1)); }); });
}
} }
(void)({ const Value t150094 = P15_64772; ({ const Value t150095[] = {up6_64778, lo_64779, Value(40.0), q2_64773, Value(0.9)}; invoke(t150094, NM(497), SITE(90756), t150095, uint32_t(5)); }); });
(void)({ const Value t150096 = P15_64772; ({ const Value t150097[] = {listed({up6_64778, lo_64779, ({ const Value t150098 = up6_64778; ({ const Value t150099[] = {Value(function(w9922, "", 1, {}, 2))}; invoke(t150098, NM(16), SITE(90757), t150099, uint32_t(1)); }); })}), q2_64773, Value(Jmax(1.1, (2.0 * num(get(T6_64771, NM(302), SITE(90758))))))}; invoke(t150096, NM(210), SITE(90759), t150097, uint32_t(3)); }); });
for (Walk t150100(listed({Value((-140.0)), Value(110.0)})); t150100.next();) { Value a2_64785 = t150100.now();
{
(void)({ const Value t150101 = P15_64772; ({ const Value t150102[] = {listed({listed({Value((num(a2_64785) - 24.0)), Value(0.0)}), listed({Value((num(a2_64785) - 4.0)), Value((f9921(a2_64785) - 3.0))})}), listed({listed({add(a2_64785, Value(24.0)), Value(0.0)}), listed({add(a2_64785, Value(4.0)), Value((f9921(a2_64785) - 3.0))})}), Value(5.0), q2_64773, Value(1.2)}; invoke(t150101, NM(497), SITE(90760), t150102, uint32_t(5)); }); });
(void)({ const Value t150103 = P15_64772; ({ const Value t150104[] = {Value((num(a2_64785) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t150103, NM(488), SITE(90761), t150104, uint32_t(5)); }); });
}
}
(void)({ const Value t150105 = P15_64772; ({ const Value t150106[] = {Value(250.0), Value((f9921(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_64773}; invoke(t150105, NM(489), SITE(90762), t150106, uint32_t(6)); }); });
(void)({ const Value t150107 = P15_64772; ({ const Value t150108[] = {Value((a0_64776 - 20.0)), Value((f9921(Value(a0_64776)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t150107, NM(488), SITE(90763), t150108, uint32_t(5)); }); });
(void)({ const Value t150109 = P15_64772; ({ const Value t150110[] = {Value((a0_64776 - 18.0)), Value((f9921(Value(a0_64776)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_64770, NM(516), SITE(90764)), made(SHAPE(514), {Value(1.0)})}; invoke(t150109, NM(495), SITE(90765), t150110, uint32_t(10)); }); });
(void)({ const Value t150111 = P15_64772; ({ const Value t150112[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t150111, NM(487), SITE(90766), t150112, uint32_t(2)); }); });
{ double e_64786 = 0.0;
for (; (e_64786 < 12.0); (e_64786 = (e_64786 + 1.0))) {
(void)({ const Value t150114 = P15_64772; ({ const Value t150115[] = {({ const Value t150116[] = {Value(a0_64776), Value(a1_64777), Value((e_64786 / 11.0))}; call(G.mix3_265, undefined, t150116, uint32_t(3)); }), Value((f9921(({ const Value t150117[] = {Value(a0_64776), Value(a1_64777), Value((e_64786 / 11.0))}; call(G.mix3_265, undefined, t150117, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t150114, NM(133), SITE(90767), t150115, uint32_t(6)); }); });
} }
(void)({ const Value t150118 = P15_64772; ({ const Value t150119[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150118, NM(133), SITE(90768), t150119, uint32_t(4)); }); });
return undefined;
}
// panes2 45334
Value w10022(const Call& c) { (void)c;     Value c2_65464 = c[0]; Value walls2_65465 = c[1]; Value X_65466 = c[2]; Value Y_65467 = c[3]; Value m3_65468 = c[4]; Value dim15_65469 = c[5]; Value t151940 = c[6]; if (t151940.undef()) t151940 = Value(true); Value barns_65470 = t151940; 
Value pane10_65471 = Value(array()); Value gate3_65472 = Value(array());
(void)({ const Value t151941 = walls2_65465; ({ const Value t151942[] = {Value(function(w10023, "", 2, {barns_65470, gate3_65472, pane10_65471}, 2))}; invoke(t151941, NM(21), SITE(91863), t151942, uint32_t(1)); }); });
for (Walk t151943(listed({listed({pane10_65471, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_65472, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t151943.next();) { const Value t151944 = listOf(t151943.now()); Value l_65484 = element(t151944, 0.0); Value q2_65485 = element(t151944, 1.0);
{
(void)({ const Value t151945 = c2_65464; invoke(t151945, NM(119), SITE(91864), nullptr, uint32_t(0)); });
for (Walk t151946(l_65484); t151946.next();) { const Value t151947 = listOf(t151946.now()); Value a2_65486 = element(t151947, 0.0); Value b_65487 = element(t151947, 1.0); Value w_65488 = element(t151947, 2.0); Value H7_65489 = element(t151947, 3.0);
(void)({ const Value t151948 = c2_65464; ({ const Value t151949[] = {({ const Value t151950[] = {a2_65486}; call(X_65466, undefined, t151950, uint32_t(1)); }), ({ const Value t151951[] = {add(b_65487, H7_65489)}; call(Y_65467, undefined, t151951, uint32_t(1)); }), Value((num(w_65488) * num(m3_65468))), Value((num(H7_65489) * num(m3_65468)))}; invoke(t151948, NM(120), SITE(91865), t151949, uint32_t(4)); }); });
}
(void)({ const Value t151953 = ({ const Value t151952[] = {q2_65485}; call(dim15_65469, undefined, t151952, uint32_t(1)); }); set(c2_65464, NM(27), t151953, SITE(91866)); t151953; });
(void)({ const Value t151954 = c2_65464; invoke(t151954, NM(204), SITE(91867), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 45670
Value w10035(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65526 = c.fn->held_()[0]; const double G23_65528 = num(c.fn->held_()[1]);  Value g_65531 = c[0]; 
return ({ const bool t152024 = equal(({ const Value t152020[] = {world_65526, Value((num(add(g_65531, Value(0.5))) * G23_65528)), g_65531}; call(G.lookOf2_1351, undefined, t152020, uint32_t(3)); }), TX(53)); !t152024 ? Value(t152024) : ({ const Value t152021[] = {({ const Value t152022 = world_65526; ({ const Value t152023[] = {Value(((num(g_65531) * G23_65528) - 3000.0)), Value(((num(g_65531) * G23_65528) + 3000.0))}; invoke(t152022, NM(100), SITE(91911), t152023, uint32_t(2)); }); }), Value((num(add(g_65531, Value(0.5))) * G23_65528)), Value(46.0)}; call(G.clear_999, undefined, t152021, uint32_t(3)); }); });
}
// function 45993
Value w10065(const Call& c) { (void)c;     Value e_65608 = c[0]; 
return Value((less(get(e_65608, NM(560), SITE(92058)), Value(255.0), 1) && less(get(e_65608, NM(560), SITE(92059)), Value(290.0), 0)));
}
// function 47482
Value w10167(const Call& c) { (void)c;     Value p_66160 = c[0]; 
return add(({ const Value t153629 = ({ const Value t153627 = Value((std::floor((num(p_66160) * 100.0)) / 100.0)); ({ const Value t153628[] = {Value(2.0)}; invoke(t153627, NM(437), SITE(92922), t153628, uint32_t(1)); }); }); ({ const Value t153630[] = {TX(2884), TX(1)}; invoke(t153629, NM(1662), SITE(92923), t153630, uint32_t(2)); }); }), TX(14));
}
// shrubsAt 48719
Value w10209(const Call& c) { Globals& G = *now_; (void)c;     Value w_66264 = c[0]; Value X_66265 = c[1]; 
Value T6_66266 = ({ Value t153767 = G.SHRUBS_1498; element(t153767, get(get(w_66264, NM(104), SITE(93028)), NM(80), SITE(93029))); });
if (truthy(({ const bool t153768 = !truthy(T6_66266); t153768 ? Value(t153768) : get(w_66264, NM(457), SITE(93030)); }))) {
return null;
}
const Value t153771 = listOf(({ const Value t153769 = w_66264; ({ const Value t153770[] = {X_66265}; invoke(t153769, NM(658), SITE(93031), t153770, uint32_t(1)); }); })); Value a2_66267 = element(t153771, 0.0); Value b_66268 = element(t153771, 1.0); Value t_66269 = element(t153771, 2.0);
return ({ const Value t153772 = element(T6_66266, (less(t_66269, Value(0.5), 0) ? a2_66267 : b_66268)); truthy(t153772) ? t153772 : null; });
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
// tinged 50242
Value w10372(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67113 = c[0]; Value t_67114 = c[1]; 
Value q2_67115 = (less(t_67114, Value(0.0), 1) ? G.DRY2_1603 : G.FULL_1604); double u_67116 = Jmin(1.0, std::fabs(num(t_67114)));
double g_67117 = ({ Value t155300 = element(c2_67113, 1.0); (num(t155300) * num(({ const Value t155299[] = {Value(1.0), element(q2_67115, 1.0), Value(u_67116)}; call(G.mix3_265, undefined, t155299, uint32_t(3)); }))); });
return listed({Value(({ Value t155302 = element(c2_67113, 0.0); (num(t155302) * num(({ const Value t155301[] = {Value(1.0), element(q2_67115, 0.0), Value(u_67116)}; call(G.mix3_265, undefined, t155301, uint32_t(3)); }))); })), Value(g_67117), Value((less(t_67114, Value(0.0), 1) ? ({ double t155307 = ({ Value t155304 = element(c2_67113, 2.0); (num(t155304) * num(({ const Value t155303[] = {Value(1.0), element(q2_67115, 2.0), Value(u_67116)}; call(G.mix3_265, undefined, t155303, uint32_t(3)); }))); }); Jmin(t155307, ({ double t155306 = (G.STRAW_1605 * g_67117); Jmax(t155306, ({ double t155305 = (num(element(c2_67113, 2.0)) * g_67117); (t155305 / num(element(c2_67113, 1.0))); })); })); }) : ({ Value t155309 = element(c2_67113, 2.0); (num(t155309) * num(({ const Value t155308[] = {Value(1.0), element(q2_67115, 2.0), Value(u_67116)}; call(G.mix3_265, undefined, t155308, uint32_t(3)); }))); })))});
}
// box 50862
Value w10434(const Call& c) { (void)c;     Value c2_67269 = c[0]; Value a2_67270 = c[1]; Value b_67271 = c[2]; Value y_67272 = c[3]; 
(void)({ const Value t155554 = c2_67269; ({ const Value t155555[] = {a2_67270, add(y_67272, Value(0.1))}; invoke(t155554, NM(326), SITE(94199), t155555, uint32_t(2)); }); });
(void)({ const Value t155556 = c2_67269; ({ const Value t155557[] = {a2_67270, add(y_67272, Value(0.38)), add(a2_67270, Value(0.2)), add(y_67272, Value(0.4))}; invoke(t155556, NM(327), SITE(94200), t155557, uint32_t(4)); }); });
(void)({ const Value t155558 = c2_67269; ({ const Value t155559[] = {Value((num(b_67271) - 0.3)), add(y_67272, Value(0.4))}; invoke(t155558, NM(276), SITE(94201), t155559, uint32_t(2)); }); });
(void)({ const Value t155560 = c2_67269; ({ const Value t155561[] = {add(b_67271, Value(0.2)), add(y_67272, Value(0.34)), add(b_67271, Value(0.3)), add(y_67272, Value(0.1))}; invoke(t155560, NM(327), SITE(94202), t155561, uint32_t(4)); }); });
(void)({ const Value t155562 = c2_67269; invoke(t155562, NM(277), SITE(94203), nullptr, uint32_t(0)); });
return Value(true);
}
// every 52531
Value w10570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_67764 = c[0]; Value t156884 = c[1]; if (t156884.undef()) t156884 = Value(1.0); Value k_67765 = t156884; 
Value share9_67766 = ({ const Value t156885[] = {({ const Value t156886 = get(st6_67764, NM(87), SITE(95482)); !t156886.none() ? t156886 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_264, undefined, t156885, uint32_t(3)); }); double m3_67767 = (((60.0 * num(({ Value t156889 = G.EVERY2_1778; element(t156889, ({ const Value t156887[] = {Value(Jround(num(({ const Value t156888 = get(st6_67764, NM(677), SITE(95483)); !t156888.none() ? t156888 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t156887, uint32_t(3)); })); }))) * num(k_67765)) / num(share9_67766));
return Value((m3_67767 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t156890 = self; invoke(t156890, NM(1391), SITE(95484), nullptr, uint32_t(0)); }))))))))));
}
// ahead 53787
Value w10689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_68435 = c[0]; Value t158425 = c[1]; if (t158425.undef()) t158425 = Value(1.0); Value secs2_68436 = t158425; 
return Value((Jmax(110.0, (std::fabs(num(v_68435)) * 6.5)) * num(secs2_68436)));
}
// soft 54126
Value w10707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68601 = c[0]; Value t158945 = c[1]; if (t158945.undef()) t158945 = Value(1.0); Value dir_68602 = t158945; Value t158946 = c[2]; if (t158946.undef()) t158946 = Value(0.0); Value v_68603 = t158946; 
return Value((!truthy(get(({ const Value t158947 = get(get(self, NM(807), SITE(97573)), NM(762), SITE(97574)); ({ const Value t158948[] = {s2_68601}; invoke(t158947, NM(81), SITE(97575), t158948, uint32_t(1)); }); }), NM(695), SITE(97576))) && less(({ const Value t158949 = get(self, NM(807), SITE(97577)); ({ const Value t158950[] = {made(SHAPE(1666), {s2_68601, dir_68602, v_68603})}; invoke(t158949, NM(647), SITE(97578), t158950, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// sees 54564
Value w10736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68791 = c[0]; Value dir_68792 = c[1]; Value far8_68793 = c[2]; 
Value m3_68794 = far8_68793;
{ double x_68795 = 0.0;
for (; ({ double t159612 = x_68795; (t159612 < Jmin(num(m3_68794), 260.0)); }); (void)(x_68795 = (x_68795 + 20.0))) {
{
Value p_68796 = ({ const Value t159613 = get(get(self, NM(807), SITE(98302)), NM(762), SITE(98303)); ({ const Value t159614[] = {add(s2_68791, Value((num(dir_68792) * x_68795)))}; invoke(t159613, NM(81), SITE(98304), t159614, uint32_t(1)); }); });
if (truthy(get(p_68796, NM(695), SITE(98305)))) {
return Value(x_68795);
}
if (less(get(p_68796, NM(722), SITE(98306)), Value((1.0 / 760.0)), 1)) {
(void)(m3_68794 = Value(({ Value t159616 = m3_68794; Jmin(num(t159616), ({ double t159615 = x_68795; (t159615 + (6.3 / std::sqrt(num(get(p_68796, NM(722), SITE(98307)))))); })); })));
} else {
if (truthy(get(p_68796, NM(662), SITE(98308)))) {
(void)(m3_68794 = Value(({ Value t159617 = m3_68794; Jmin(num(t159617), (x_68795 + 150.0)); })));
}
}
}
} }
return m3_68794;
}
// past 54603
Value w10738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68823 = c[0]; Value c2_68824 = c[1]; Value more8_68825 = c[2]; 
return Value(({ double t159685 = ({ double t159683 = ({ Value t159682 = get(o_68823, NM(103), SITE(98392)); (num(t159682) - num(get(c2_68824, NM(103), SITE(98393)))); }); (t159683 * num(get(o_68823, NM(370), SITE(98394)))); }); less(Value(t159685), add(Value((num(({ Value t159684 = get(o_68823, NM(85), SITE(98395)); add(t159684, get(c2_68824, NM(85), SITE(98396))); })) / 2.0)), more8_68825), 1); }));
}
// halt 55669
Value w10834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69272 = c[0]; 
Value r4_69273 = null;
for (Walk t161185(get(self, NM(3008), SITE(100058))); t161185.next();) { Value h4_69274 = t161185.now();
if (truthy(get(h4_69274, NM(189), SITE(100059)))) {
{
double d_69275 = ({ double t161187 = (({ double t161186 = (num(get(h4_69274, NM(103), SITE(100060))) - num(s2_69272)); (t161186 - num(get(h4_69274, NM(295), SITE(100061)))); }) - 7.5); (t161187 - (num(get(self, NM(85), SITE(100062))) / 2.0)); });
if ((((d_69275 > (-1.0)) && (!truthy(r4_69273) || less(Value(d_69275), get(r4_69273, NM(473), SITE(100063)), 0))) && !({ Value t161188 = get(self, NM(3110), SITE(100064)); equal(t161188, get(h4_69274, NM(103), SITE(100065))); }))) {
(void)(r4_69273 = made(SHAPE(1678), {Value(d_69275), Value(0.0), get(h4_69274, NM(103), SITE(100066))}));
}
}
}
}
if ((!truthy(r4_69273) || less(get(r4_69273, NM(473), SITE(100067)), Value(260.0), 1))) {
return null;
}
for (Walk t161189(get(self, NM(117), SITE(100068))); t161189.next();) { Value o_69276 = t161189.now();
if (((less(get(o_69276, NM(370), SITE(100069)), Value(0.0), 1) && !truthy(get(o_69276, NM(757), SITE(100070)))) && (std::fabs(({ Value t161190 = get(o_69276, NM(81), SITE(100071)); (num(t161190) - Jmax(0.0, num(get(self, NM(143), SITE(100072))))); })) < 0.5))) {
{
double d_69277 = (({ double t161192 = (num(get(o_69276, NM(103), SITE(100073))) - num(s2_69272)); (t161192 - (num(({ Value t161191 = get(o_69276, NM(85), SITE(100074)); add(t161191, get(self, NM(85), SITE(100075))); })) / 2.0)); }) - 2.5);
if ((((d_69277 > (-1.0)) && less(Value(d_69277), get(r4_69273, NM(473), SITE(100076)), 0)) && ({ Value t161193 = get(o_69276, NM(103), SITE(100077)); less(t161193, get(r4_69273, NM(103), SITE(100078)), 0); }))) {
(void)(r4_69273 = made(SHAPE(1678), {Value(d_69277), Value((less(get(o_69276, NM(296), SITE(100080)), Value(1.0), 0) ? 0.0 : (num(get(o_69276, NM(296), SITE(100079))) * 0.6))), get(r4_69273, NM(103), SITE(100081))}));
}
}
}
}
return r4_69273;
}
// hare 61247
Value w11162(const Call& c) { (void)c;     Value run9_70561 = c[0]; 
return Value((truthy(run9_70561) ? 1.5 : 0.93));
}
// say2 62269
Value w11223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70736 = c[0]; Value B14_70737 = c[1]; Value T6_70738 = c[2]; Value t_70739 = c[3]; Value x_70740 = c[4]; Value y_70741 = c[5]; Value h4_70742 = c[6]; Value c2_70743 = c[7]; Value t164686 = c[8]; if (t164686.undef()) t164686 = G.WARM9_2085; Value on14_70744 = t164686; 
return ({ const Value t164687 = B14_70737; ({ const Value t164688[] = {t_70739, x_70740, y_70741, h4_70742, ({ const Value t164689 = K2_70736; ({ const Value t164690[] = {(less(get(get(K2_70736, NM(207), SITE(102743)), NM(65), SITE(102744)), Value(0.01), 1) ? ({ const Value t164691 = K2_70736; ({ const Value t164692[] = {({ const Value t164693 = T6_70738; ({ const Value t164694[] = {c2_70743}; invoke(t164693, NM(892), SITE(102738), t164694, uint32_t(1)); }); }), on14_70744, Value((0.85 * num(get(get(K2_70736, NM(207), SITE(102739)), NM(65), SITE(102740)))))}; invoke(t164691, NM(480), SITE(102741), t164692, uint32_t(3)); }); }) : ({ const Value t164695 = T6_70738; ({ const Value t164696[] = {c2_70743}; invoke(t164695, NM(892), SITE(102742), t164696, uint32_t(1)); }); })), Value(0.97)}; invoke(t164689, NM(479), SITE(102745), t164690, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164687, NM(39), SITE(102746), t164688, uint32_t(7)); }); });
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
// shop 63152
Value w11285(const Call& c) { (void)c;     Value K2_71098 = c[0]; Value i_71099 = c[1]; Value B14_71100 = c[2]; Value T6_71101 = c[3]; 
(void)({ const Value t165780 = B14_71100; ({ const Value t165781[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t165782 = T6_71101; ({ const Value t165783[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t165782, NM(892), SITE(103248), t165783, uint32_t(1)); }); })}; invoke(t165780, NM(120), SITE(103249), t165781, uint32_t(5)); }); });
(void)({ const Value t165784 = B14_71100; ({ const Value t165785[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t165786 = T6_71101; ({ const Value t165787[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t165786, NM(892), SITE(103250), t165787, uint32_t(1)); }); })}; invoke(t165784, NM(120), SITE(103251), t165785, uint32_t(5)); }); });
(void)({ const Value t165788 = T6_71101; ({ const Value t165789[] = {B14_71100}; invoke(t165788, NM(647), SITE(103252), t165789, uint32_t(1)); }); });
(void)({ const Value t165790 = B14_71100; ({ const Value t165791[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t165792 = T6_71101; ({ const Value t165793[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t165792, NM(892), SITE(103253), t165793, uint32_t(1)); }); })}; invoke(t165790, NM(509), SITE(103254), t165791, uint32_t(2)); }); });
for (Walk t165794(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t165794.next();) { Value x_71102 = t165794.now();
(void)({ const Value t165795 = B14_71100; ({ const Value t165796[] = {Value((num(x_71102) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t165797 = T6_71101; ({ const Value t165798[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t165797, NM(892), SITE(103255), t165798, uint32_t(1)); }); })}; invoke(t165795, NM(120), SITE(103256), t165796, uint32_t(5)); }); });
}
(void)({ const Value t165799 = B14_71100; ({ const Value t165800[] = {TX(11911), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t165801 = K2_71098; ({ const Value t165802[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t165801, NM(479), SITE(103257), t165802, uint32_t(2)); }); }), Value(700.0)}; invoke(t165799, NM(39), SITE(103258), t165800, uint32_t(6)); }); });
(void)({ const Value t165803 = B14_71100; ({ const Value t165804[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t165805 = T6_71101; ({ const Value t165806[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t165805, NM(892), SITE(103259), t165806, uint32_t(1)); }); })}; invoke(t165803, NM(120), SITE(103260), t165804, uint32_t(5)); }); });
return undefined;
}
// function 63516
Value w11328(const Call& c) { (void)c;   const Value b_71289 = c.fn->held_()[0];  Value t_71290 = c[0]; 
return Value(f918(b_71289, get(t_71290, NM(488), SITE(104060)), Value(0.05), Value(0.05)));
}
// stall 64005
Value w11357(const Call& c) { (void)c;     Value o_71386 = c[0]; Value t166835 = c[1]; if (t166835.undef()) t166835 = TX(1126); Value eat_71387 = t166835; 
return Value(function(w11358, "", 1, {o_71386, eat_71387}, 0));
}
// wheel2 67733
Value w11406(const Call& c) { (void)c;     Value S44_71512 = c[0]; Value a2_71513 = c[1]; Value b_71514 = c[2]; 
Value q2_71515 = made(SHAPE(613), {Value(true)});
(void)({ const double t167390 = 1.0; set(b_71514, NM(1186), Value(t167390), SITE(104718)); t167390; });
(void)({ const Value t167391 = S44_71512; ({ const Value t167392[] = {({ const Value t167393 = Value(function(w11407, "", 0, {q2_71515, a2_71513, b_71514}, 0)); call(t167393, undefined, nullptr, uint32_t(0)); })}; invoke(t167391, NM(453), SITE(104719), t167392, uint32_t(1)); }); });
return q2_71515;
}
// function 68604
static Sleeper g11448(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71642 = c[0]; 
Value a2_71643 = ({ const Value t168416 = S44_71642; ({ const Value t168417[] = {TX(1135), ({ const Value t168418 = S44_71642; ({ const Value t168419[] = {TX(13), TX(9)}; invoke(t168418, NM(1137), SITE(105457), t168419, uint32_t(2)); }); })}; invoke(t168416, NM(1138), SITE(105458), t168417, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168420 = a2_71643; ({ const Value t168421[] = {get(S44_71642, NM(7), SITE(105459)), get(S44_71642, NM(522), SITE(105460))}; invoke(t168420, NM(1136), SITE(105461), t168421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168422 = a2_71643; ({ const Value t168423[] = {TX(1572), ({ const Value t168424 = S44_71642; ({ const Value t168425[] = {Value(3.0), Value(5.0)}; invoke(t168424, NM(126), SITE(105462), t168425, uint32_t(2)); }); })}; invoke(t168422, NM(1140), SITE(105463), t168423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168426 = a2_71643; ({ const Value t168427[] = {TX(1137), Value(1.4)}; invoke(t168426, NM(1140), SITE(105464), t168427, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168428 = a2_71643; ({ const Value t168429[] = {Value((equal(get(a2_71643, NM(123), SITE(105465)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t168428, NM(143), SITE(105466), t168429, uint32_t(1)); }); })});
co_return undefined;
}
Value w11448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68931
Value w11485(const Call& c) { (void)c;     Value q2_71747 = c[0]; 
return Value(({ const bool t169129 = true; set(q2_71747, NM(1144), Value(t169129), SITE(105952)); t169129; }));
}
// function 69790
Value w11516(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_71841 = c[0]; 
return Value((((((!equal(b_71841, self) && !truthy(get(b_71841, NM(1152), SITE(106313)))) && !truthy(get(b_71841, NM(1144), SITE(106314)))) && !equal(get(b_71841, NM(1172), SITE(106315)), self)) && less(({ const Value t169607[] = {Value(({ Value t169608 = get(b_71841, NM(7), SITE(106316)); (num(t169608) - num(get(self, NM(7), SITE(106317)))); }))}; call(G.abs8_2214, undefined, t169607, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t169609[] = {Value(({ Value t169610 = get(b_71841, NM(522), SITE(106318)); (num(t169610) - num(get(self, NM(522), SITE(106319)))); }))}; call(G.abs8_2214, undefined, t169609, uint32_t(1)); }), Value(0.3), 0)));
}
// loop 70274
Value w11573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_72022 = c[0]; Value a2_72023 = c[1]; Value t170161 = c[2]; if (t170161.undef()) t170161 = Value((-16.0)); Value dB_72024 = t170161; 
Value q2_72025 = made(SHAPE(1791), {k_72022, dB_72024, a2_72023, self});
(void)({ const Value t170162 = get(get(self, NM(1093), SITE(106777)), NM(3163), SITE(106778)); ({ const Value t170163[] = {q2_72025}; invoke(t170162, NM(307), SITE(106779), t170163, uint32_t(1)); }); });
return Value(function(w11574, "", 0, {q2_72025, self}, 2));
}
// hit3 70705
Value f11643(Value g_72262, Value u_72263, Value w_72264, Value P15_72260) { Globals& G = *now_; 
return ({ const Value t170937[] = {g_72262, add(u_72263, P15_72260), w_72264, Value(((num(({ const Value t170938[] = {g_72262}; call(G.width_1758, undefined, t170938, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_72262, NM(858), SITE(107583)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near4_2230, undefined, t170937, uint32_t(5)); });
}
// puddle 71006
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72486 = c[0]; Value a2_72487 = c[1]; Value x_72488 = c[2]; Value y_72489 = c[3]; Value m3_72490 = c[4]; Value t_72491 = c[5]; 
double u_72492 = ({ Value t171370 = ({ const Value t171366[] = {Value((num(get(a2_72487, NM(174), SITE(107867))) / 4.0))}; call(G.clamp8_2218, undefined, t171366, uint32_t(1)); }); (num(t171370) * num(({ const Value t171367[] = {Value(((({ Value t171369 = ({ const Value t171368 = get(a2_72487, NM(1151), SITE(107868)); !t171368.none() ? t171368 : Value(1000000000.0); }); (num(t171369) - num(get(K2_72486, NM(507), SITE(107869)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp8_2218, undefined, t171367, uint32_t(1)); }))); }); Value P15_72493 = ({ const Value t171371[] = {K2_72486, a2_72487, x_72488, y_72489, m3_72490}; call(G.pen2_2236, undefined, t171371, uint32_t(5)); });
(void)({ const Value t171372 = P15_72493; ({ const Value t171373[] = {Value(0.0), Value(0.0), Value((num(({ const Value t171374 = get(a2_72487, NM(111), SITE(107870)); truthy(t171374) ? t171374 : Value(0.35); })) * u_72492)), Value(0.035), ({ const Value t171375 = K2_72486; ({ const Value t171376[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t171375, NM(479), SITE(107871), t171376, uint32_t(2)); }); })}; invoke(t171372, NM(490), SITE(107872), t171373, uint32_t(5)); }); });
return undefined;
}
// cells 73002
Value w11884(const Call& c) { Globals& G = *now_; (void)c;     Value P15_73247 = c[0]; Value seed2_73248 = c[1]; 
Value g_73249 = ({ const Value t172949[] = {Value(((num(P15_73247) * num(P15_73247)) * 2.0))}; construct(global(NM(205), SITE(109028)), t172949, uint32_t(1)); });
{ double i_73250 = 0.0;
for (; ({ double t172951 = i_73250; (t172951 < ((num(P15_73247) * num(P15_73247)) * 2.0)); }); (i_73250 = (i_73250 + 1.0))) {
(void)({ double t172954 = i_73250; ({ const Value t172953 = ({ const Value t172952[] = {seed2_73248, P15_73247, Value(i_73250)}; call(G.hash_268, undefined, t172952, uint32_t(3)); }); put(g_73249, Value(t172954), t172953); t172953; }); });
} }
return Value(function(w11885, "", 2, {P15_73247, g_73249}, 2));
}
// function 73595
Value w11935(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73761 = c.fn->held_()[0]; const Value s1_73762 = c.fn->held_()[1]; const Value ph_73755 = c.fn->held_()[2]; const double ca_73758 = num(c.fn->held_()[3]); const double sa_73759 = num(c.fn->held_()[4]); const Value k_73760 = c.fn->held_()[5]; const Value s2_73754 = c.fn->held_()[6];  Value U2_73763 = c[0]; Value Z7_73764 = c[1]; Value lod_73765 = c[2]; 
Value m3_73766 = ({ const Value t173666[] = {add(Value((num(U2_73763) * 0.12)), s0_73761), ({ Value t173667 = add(Value((num(Z7_73764) * 0.12)), s1_73762); add(t173667, Value((num(ph_73755) * 0.003))); })}; call(G.fb_2288, undefined, t173666, uint32_t(2)); }); Value n3_73767 = ({ const Value t173668[] = {add(Value((num(U2_73763) * 0.5)), s1_73762), Value((num(Z7_73764) * 0.5))}; call(G.fb_2288, undefined, t173668, uint32_t(2)); }); double X_73768 = (({ double t173671 = ({ double t173670 = ({ double t173669 = (num(U2_73763) * ca_73758); (t173669 + (num(Z7_73764) * sa_73759)); }); (t173670 + (0.16 * num(m3_73766))); }); (t173671 + (0.06 * num(n3_73767))); }) * num(k_73760)); double Y_73769 = (({ double t173673 = (({ double t173672 = ((-num(U2_73763)) * sa_73759); (t173672 + (num(Z7_73764) * ca_73758)); }) * 0.62); (t173673 + (0.16 * num(m3_73766))); }) * num(k_73760));
double best2_73770 = 0.0; double foot8_73771 = 9.0;
double i_73772 = std::floor(X_73768); double j_73773 = std::floor(Y_73769);
{ double e_73775 = (-1.0);
for (; (e_73775 < 2.0); (e_73775 = (e_73775 + 1.0))) {
{ double q2_73776 = (-1.0);
for (; (q2_73776 < 2.0); (q2_73776 = (q2_73776 + 1.0))) {
{
double cx_73777 = ({ double t173677 = ((i_73772 + q2_73776) + 0.5); (t173677 + (0.62 * (num(({ const Value t173676[] = {s2_73754, Value(41.0), Value((i_73772 + q2_73776)), Value((j_73773 + e_73775))}; call(G.hash_268, undefined, t173676, uint32_t(4)); })) - 0.5))); }); double cy_73778 = ({ double t173679 = ((j_73773 + e_73775) + 0.5); (t173679 + (0.62 * (num(({ const Value t173678[] = {s2_73754, Value(42.0), Value((i_73772 + q2_73776)), Value((j_73773 + e_73775))}; call(G.hash_268, undefined, t173678, uint32_t(4)); })) - 0.5))); }); double R6_73779 = (0.46 + (0.22 * num(({ const Value t173680[] = {s2_73754, Value(43.0), Value((i_73772 + q2_73776)), Value((j_73773 + e_73775))}; call(G.hash_268, undefined, t173680, uint32_t(4)); })))); double d_73780 = ((Jpow((X_73768 - cx_73777), 2.0) + Jpow((Y_73769 - cy_73778), 2.0)) / (R6_73779 * R6_73779));
if ((d_73780 < foot8_73771)) {
(void)(foot8_73771 = d_73780);
}
double h4_73781 = (1.0 - d_73780);
if ((h4_73781 > 0.0)) {
(void)(best2_73770 = Jmax(best2_73770, (R6_73779 * std::sqrt(h4_73781))));
}
}
} }
} }
Value thick_73774 = ({ const Value t173681[] = {({ Value t173683 = ({ const Value t173682[] = {add(Value((num(U2_73763) * 0.1)), s1_73762), add(Value((num(Z7_73764) * 0.1)), s0_73761)}; call(G.fb_2288, undefined, t173682, uint32_t(2)); }); add(t173683, Value((0.3 * num(n3_73767)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_267, undefined, t173681, uint32_t(3)); });
(void)(G.A_2290 = ({ const Value t173684[] = {Value((num(thick_73774) * (0.86 + (0.2 * num(m3_73766)))))}; call(G.clamp4_264, undefined, t173684, uint32_t(1)); }));
(void)(G.H3_2291 = Value((((0.42 * best2_73770) * num(lod_73765)) * num(thick_73774))));
(void)(G.O_2292 = ({ const Value t173685[] = {Value(({ double t173688 = ({ double t173687 = (0.3 + ((0.42 * num(({ const Value t173686[] = {Value(foot8_73771), Value(0.45), Value(1.5)}; call(G.ease_267, undefined, t173686, uint32_t(3)); }))) * num(lod_73765))); (t173687 - (0.16 * best2_73770)); }); (t173688 + (0.3 * num(m3_73766))); }))}; call(G.clamp4_264, undefined, t173685, uint32_t(1)); }));
return undefined;
}
// follow 75283
Value w12007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_74150 = ({ const Value t174668 = global(NM(50), SITE(110003)); ({ const Value t174669[] = {get(({ const Value t174671 = ({ Value t174670 = G.COURSE_2376; element(t174670, get(self, NM(219), SITE(110004))); }); truthy(t174671) ? t174671 : get(G.COURSE_2376, NM(3208), SITE(110005)); }), NM(1340), SITE(110006))}; invoke(t174668, NM(71), SITE(110007), t174669, uint32_t(1)); }); }); Value n3_74152 = get(self, NM(219), SITE(110008));
if ((equal(n3_74152, TX(3547)) || equal(n3_74152, TX(12032)))) {
{
(void)f12008(TX(12034), 6.0, l_74150);
(void)f12008(TX(12035), 5.0, l_74150);
(void)f12008(TX(3551), 5.0, l_74150);
}
}
if (equal(n3_74152, TX(3551))) {
(void)f12008(TX(12036), 6.0, l_74150);
}
if (((equal(n3_74152, TX(12032)) || equal(n3_74152, TX(3548))) || equal(n3_74152, TX(12044)))) {
(void)f12008(TX(12036), 1.2, l_74150);
}
if (equal(n3_74152, TX(12036))) {
{
(void)f12008(TX(12037), 2.0, l_74150);
(void)f12008(TX(12038), 0.8, l_74150);
}
}
if (equal(n3_74152, TX(12043))) {
{
(void)f12008(TX(12039), 0.8, l_74150);
(void)f12008(TX(12040), 2.0, l_74150);
}
}
if (equal(n3_74152, TX(3550))) {
(void)f12008(TX(12041), 4.0, l_74150);
}
Value f3_74153 = ({ const Value t174674 = ({ const Value t174672 = l_74150; ({ const Value t174673[] = {Value(function(w12009, "", 1, {self}, 2))}; invoke(t174672, NM(16), SITE(110009), t174673, uint32_t(1)); }); }); ({ const Value t174675[] = {Value(function(w12010, "", 1, {}, 2))}; invoke(t174674, NM(70), SITE(110010), t174675, uint32_t(1)); }); });
return ({ const Value t174676 = self; ({ const Value t174677[] = {(truthy(lengthOf(f3_74153, SITE(110011))) ? f3_74153 : listed({listed({TX(12032), Value(1.0)})}))}; invoke(t174676, NM(1137), SITE(110012), t174677, uint32_t(1)); }); });
}
// edge8 75721
double f12037(double dir_74350, Value w_74335, Box* d_74337, Value top3_74338) { 
double x_74351 = 0.0;
while (((x_74351 < 110.0) && less(({ const Value t175469 = w_74335; ({ const Value t175470[] = {({ Value t175471 = get(d_74337->v, NM(103), SITE(110719)); add(t175471, Value((dir_74350 * x_74351))); })}; invoke(t175469, NM(42), SITE(110720), t175470, uint32_t(1)); }); }), top3_74338, 0))) {
(void)(x_74351 = (x_74351 + 2.0));
}
return x_74351;
}
// yAt 76810
Value f12126(Value h4_74790, Value K2_74757, Value G23_74768, Value z_74766) { 
return ({ const Value t177026 = K2_74757; ({ const Value t177027[] = {add(G23_74768, h4_74790), z_74766}; invoke(t177026, NM(524), SITE(111941), t177027, uint32_t(2)); }); });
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
// turbo 78266
Value w12243(const Call& c) { Globals& G = *now_; (void)c;     Value p_75905 = c[0]; Value t178959 = c[1]; if (t178959.undef()) t178959 = Value(object()); Value s2_75906 = t178959; 
Value C7_75907 = (truthy(get(s2_75906, NM(1398), SITE(113525))) ? TX(1838) : TX(12100)); Value H7_75908 = (truthy(get(s2_75906, NM(1398), SITE(113526))) ? TX(12101) : G.RUST_2431);
(void)({ const Value t178960 = p_75905; ({ const Value t178961[] = {TX(12102), H7_75908}; invoke(t178960, NM(473), SITE(113527), t178961, uint32_t(2)); }); });
(void)({ const Value t178962 = p_75905; ({ const Value t178963[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(12103)}; invoke(t178962, NM(171), SITE(113528), t178963, uint32_t(4)); }); });
(void)({ const Value t178964 = p_75905; ({ const Value t178965[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1843)}; invoke(t178964, NM(61), SITE(113529), t178965, uint32_t(5)); }); });
(void)({ const Value t178966 = p_75905; ({ const Value t178967[] = {Value(0.085), Value(0.1), Value(0.085), C7_75907}; invoke(t178966, NM(171), SITE(113530), t178967, uint32_t(4)); }); });
(void)({ const Value t178968 = p_75905; ({ const Value t178969[] = {Value(0.085), Value(0.1), Value(0.045), TX(1836)}; invoke(t178968, NM(171), SITE(113531), t178969, uint32_t(4)); }); });
(void)({ const Value t178970 = p_75905; ({ const Value t178971[] = {Value(0.085), Value(0.1), Value(function(w12244, "", 1, {}, 2)), ({ const Value t178972 = get(s2_75906, NM(412), SITE(113532)); truthy(t178972) ? t178972 : Value(0.0); })}; invoke(t178970, NM(638), SITE(113533), t178971, uint32_t(4)); }); });
(void)({ const Value t178973 = p_75905; ({ const Value t178974[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C7_75907}; invoke(t178973, NM(124), SITE(113534), t178974, uint32_t(2)); }); });
return undefined;
}
// function 78273
Value w12244(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75909 = c[0]; 
{ double n3_75910 = 0.0;
for (; (n3_75910 < 6.0); (n3_75910 = (n3_75910 + 1.0))) {
(void)({ const Value t178976 = p2_75909; ({ const Value t178977[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t178978 = n3_75910; (t178978 * G.TAU29_2421); }) / 6.0)) * 0.04)), Value((std::sin((({ double t178979 = n3_75910; (t178979 * G.TAU29_2421); }) / 6.0)) * 0.04))})}), TX(4069), Value(0.008)}; invoke(t178976, NM(117), SITE(113535), t178977, uint32_t(3)); }); });
} }
return undefined;
}
// chain2 78305
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value p_75924 = c[0]; Value a2_75925 = c[1]; Value b_75926 = c[2]; Value load_75927 = c[3]; 
double n3_75928 = Jmax(2.0, Jround((({ double t179026 = ({ Value t179024 = element(b_75926, 0.0); (num(t179024) - num(element(a2_75925, 0.0))); }); Jhypot(t179026, ({ Value t179025 = element(b_75926, 1.0); (num(t179025) - num(element(a2_75925, 1.0))); })); }) / 0.045)));
{ double i_75929 = 0.0;
for (; (i_75929 < n3_75928); (i_75929 = (i_75929 + 1.0))) {
{
double u_75930 = ((i_75929 + 0.5) / n3_75928); Value X_75931 = ({ const Value t179028[] = {element(a2_75925, 0.0), element(b_75926, 0.0), Value(u_75930)}; call(G.mix7_2423, undefined, t179028, uint32_t(3)); }); Value Y_75932 = ({ const Value t179029[] = {element(a2_75925, 1.0), element(b_75926, 1.0), Value(u_75930)}; call(G.mix7_2423, undefined, t179029, uint32_t(3)); });
(void)({ const Value t179030 = p_75924; ({ const Value t179031[] = {X_75931, Y_75932, Value(0.016), Value(0.0), (truthy(double(i32(i_75929) & i32(1.0))) ? TX(1843) : TX(4613)), Value(0.007)}; invoke(t179030, NM(171), SITE(113561), t179031, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 78896
Value w12329(const Call& c) { (void)c;   const Value G23_76162 = c.fn->held_()[0]; const Value j_76164 = c.fn->held_()[1]; const Value o_76165 = c.fn->held_()[2];  Value p2_76166 = c[0]; 
(void)({ const Value t179767 = p2_76166; ({ const Value t179768[] = {Value((num(get(G23_76162, NM(166), SITE(113957))) - 0.06)), add(Value((0.79 - num(get(G23_76162, NM(61), SITE(113958))))), j_76164), Value(function(w12330, "", 1, {o_76165}, 2))}; invoke(t179767, NM(638), SITE(113959), t179768, uint32_t(3)); }); });
(void)({ const Value t179769 = p2_76166; ({ const Value t179770[] = {Value(0.66), Value((1.45 - num(get(G23_76162, NM(61), SITE(113960))))), Value(function(w12331, "", 1, {o_76165}, 2))}; invoke(t179769, NM(638), SITE(113961), t179770, uint32_t(3)); }); });
return undefined;
}
// function 79042
Value w12356(const Call& c) { (void)c;     Value p3_76252 = c[0]; 
(void)({ const Value t179962 = p3_76252; ({ const Value t179963[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(6185), Value(0.05)}; invoke(t179962, NM(117), SITE(114081), t179963, uint32_t(3)); }); });
(void)({ const Value t179964 = p3_76252; ({ const Value t179965[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1843)}; invoke(t179964, NM(61), SITE(114082), t179965, uint32_t(5)); }); });
(void)({ const Value t179966 = p3_76252; ({ const Value t179967[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t179966, NM(470), SITE(114083), t179967, uint32_t(5)); }); });
return undefined;
}
// function 79922
Value w12414(const Call& c) { (void)c;     Value v_76576 = c[0]; Value i_76577 = c[1]; 
return Value(Jmin(255.0, (num(v_76576) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_76577)))));
}
// clamp12 79982
Value w12426(const Call& c) { (void)c;     Value x_76642 = c[0]; Value t180711 = c[1]; if (t180711.undef()) t180711 = Value(0.0); Value a2_76643 = t180711; Value t180712 = c[2]; if (t180712.undef()) t180712 = Value(1.0); Value b_76644 = t180712; 
return (less(x_76642, a2_76643, 0) ? a2_76643 : (less(x_76642, b_76644, 1) ? b_76644 : x_76642));
}
// function 80638
Value w12439(const Call& c) { (void)c;   const Value s2_76722 = c.fn->held_()[0];  Value i_76723 = c[0]; 
return ({ const Value t180802[] = {({ const Value t180803 = s2_76722; ({ const Value t180804[] = {i_76723, add(i_76723, Value(2.0))}; invoke(t180803, NM(74), SITE(114656), t180804, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(114655)), undefined, t180802, uint32_t(2)); });
}
// M7 81661
Value f12496(double k_76995, double sg_76988, Value e_76993) { 
return add(add(Value((1730.0 + sg_76988)), e_76993), Value(k_76995));
}
// poplar 82010
Value w12530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77245 = c[0]; 
Value l_77246 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_77247 = 0.0;
for (; (i_77247 <= 6.0); (i_77247 = (i_77247 + 1.0))) {
(void)({ const Value t181901 = l_77246; ({ const Value t181902[] = {listed({Value(({ double t181904 = (-(0.085 + (0.03 * num(({ const Value t181903[] = {s2_77245, Value(i_77247)}; call(G.hash_268, undefined, t181903, uint32_t(2)); }))))); (t181904 * std::sin((M_PI * (0.12 + ((0.88 * i_77247) / 6.0))))); })), Value((0.1 + ((0.9 * i_77247) / 6.0)))})}; invoke(t181901, NM(2), SITE(115317), t181902, uint32_t(1)); }); });
} }
{ double i_77248 = 5.0;
for (; (i_77248 >= 0.0); (i_77248 = (i_77248 - 1.0))) {
(void)({ const Value t181906 = l_77246; ({ const Value t181907[] = {listed({Value(({ double t181909 = (0.085 + (0.03 * num(({ const Value t181908[] = {s2_77245, Value(i_77248), Value(1.0)}; call(G.hash_268, undefined, t181908, uint32_t(3)); })))); (t181909 * std::sin((M_PI * (0.12 + ((0.88 * i_77248) / 6.0))))); })), Value((0.1 + ((0.9 * i_77248) / 6.0)))})}; invoke(t181906, NM(2), SITE(115318), t181907, uint32_t(1)); }); });
} }
(void)({ const Value t181910 = l_77246; ({ const Value t181911[] = {listed({Value(0.015), Value(0.0)})}; invoke(t181910, NM(2), SITE(115319), t181911, uint32_t(1)); }); });
(void)({ const Value t181912 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_77246, NM(52), t181912, SITE(115320)); t181912; });
return l_77246;
}
// function 87680
Value w12610(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_77785 = c.fn->held_()[0]; const Value i_77780 = c.fn->held_()[1]; const Value ups_77784 = c.fn->held_()[2];  const Value t183237 = listOf(c[0]); Value a2_77787 = element(t183237, 0.0); Value b_77788 = element(t183237, 1.0); Value e_77789 = c[1]; 
(void)({ const Value t183238 = hill2_77785; ({ const Value t183239[] = {listed({a2_77787, add(b_77788, Value((6.0 * (num(({ const Value t183240[] = {get(i_77780, NM(516), SITE(116060)), add(Value(30.0), e_77789)}; call(G.hash_268, undefined, t183240, uint32_t(2)); })) - 0.5))))})}; invoke(t183238, NM(2), SITE(116061), t183239, uint32_t(1)); }); });
Value n3_77790 = element(ups_77784, add(e_77789, Value(1.0)));
if (truthy(n3_77790)) {
for (Walk t183241(listed({Value(0.33), Value(0.67)})); t183241.next();) { Value u_77791 = t183241.now();
(void)({ const Value t183242 = hill2_77785; ({ const Value t183243[] = {listed({({ const Value t183244[] = {a2_77787, element(n3_77790, 0.0), u_77791}; call(G.mix3_265, undefined, t183244, uint32_t(3)); }), ({ Value t183248 = ({ const Value t183245[] = {b_77788, element(n3_77790, 1.0), u_77791}; call(G.mix3_265, undefined, t183245, uint32_t(3)); }); add(t183248, Value(({ double t183247 = (less(e_77789, Value(3.0), 1) ? 16.0 : 5.0); (t183247 * (num(({ const Value t183246[] = {get(i_77780, NM(516), SITE(116062)), add(Value(50.0), e_77789), Value(double(i32((num(u_77791) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t183246, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t183242, NM(2), SITE(116063), t183243, uint32_t(1)); }); });
}
}
return undefined;
}
// function 87838
Value w12621(const Call& c) { (void)c;   const double N8_77885 = num(c.fn->held_()[0]); const Value i_77876 = c.fn->held_()[1]; const double z1_77883 = num(c.fn->held_()[2]); const Value K2_77875 = c.fn->held_()[3]; const Value s0_77882 = c.fn->held_()[4]; const double dir_77878 = num(c.fn->held_()[5]);  Value __77894 = c[0]; Value e_77895 = c[1]; 
return f12620((num(e_77895) / N8_77885), i_77876, z1_77883, K2_77875, s0_77882, dir_77878);
}
// share 88505
Value w12712(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_78322 = c.fn->held_()[0]; const Value K2_78313 = c.fn->held_()[1];  Value X_78330 = c[0]; 
return Value(({ Value t184703 = ({ const Value t184699[] = {({ const Value t184700[] = {sd_78322, Value(1671.0), Value((num(X_78330) / 640.0))}; call(G.noise_269, undefined, t184700, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t184699, uint32_t(3)); }); (num(t184703) * num(({ const Value t184701 = get(K2_78313, NM(515), SITE(116964)); ({ const Value t184702[] = {X_78330, Value(function(w12713, "", 1, {}, 2))}; invoke(t184701, NM(267), SITE(116965), t184702, uint32_t(2)); }); }))); }));
}
// function 88659
Value w12730(const Call& c) { (void)c;     Value v_78423 = c[0]; 
return Value((num(v_78423) * 0.62));
}
// day2 88784
Value w12740(const Call& c) { (void)c;     Value e_78460 = c[0]; 
return Value(less(get(e_78460, NM(65), SITE(117080)), Value(0.6), 0));
}
// species 88998
Value w12757(const Call& c) { (void)c;     Value r4_78493 = c[0]; 
return (less(r4_78493, Value(0.8), 0) ? listed({TX(1985), Value(10.0), Value(21.0)}) : (less(r4_78493, Value(0.88), 0) ? listed({TX(499), Value(8.0), Value(16.0)}) : (less(r4_78493, Value(0.94), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(2.4)}))));
}
// function 89432
Value w12810(const Call& c) { (void)c;   const Value K2_78738 = c.fn->held_()[0]; const Value q2_78739 = c.fn->held_()[1];  Value X_78741 = c[0]; 
return ({ const Value t185377 = get(K2_78738, NM(104), SITE(117416)); ({ const Value t185378[] = {X_78741, get(q2_78739, NM(522), SITE(117417))}; invoke(t185377, NM(81), SITE(117418), t185378, uint32_t(2)); }); });
}
// head4 90135
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79048 = c[0]; Value x_79049 = c[1]; Value y_79050 = c[2]; Value r4_79051 = c[3]; Value n3_79052 = c[4]; 
Value l_79053 = Value(array());
{ double e_79054 = 0.0;
for (; less(Value(e_79054), n3_79052, 0); (e_79054 = (e_79054 + 1.0))) {
{
double a2_79055 = ({ double t186005 = (e_79054 / num(n3_79052)); (t186005 * G.TAU36_2841); }); double k_79056 = (num(r4_79051) * ({ double t186007 = (truthy(double(i32(e_79054) & i32(1.0))) ? 0.8 : 1.04); (t186007 + (0.14 * (num(({ const Value t186006[] = {s2_79048, Value(e_79054), n3_79052}; call(G.hash_268, undefined, t186006, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t186008 = l_79053; ({ const Value t186009[] = {listed({add(x_79049, Value((std::cos(a2_79055) * k_79056))), Value(Jmax(0.02, num(add(y_79050, Value(((std::sin(a2_79055) * k_79056) * 0.8))))))})}; invoke(t186008, NM(2), SITE(117781), t186009, uint32_t(1)); }); });
}
} }
return l_79053;
}
// sleeper 91223
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79513 = c[0]; Value P15_79514 = c[1]; Value a2_79515 = c[2]; Value seed2_79516 = c[3]; 
Value o_79517 = ({ const Value t187551 = K2_79513; ({ const Value t187552[] = {seed2_79516}; invoke(t187551, NM(578), SITE(118712), t187552, uint32_t(1)); }); }); const Value t187553 = K2_79513; needObject(t187553); Value c2_79518 = get(t187553, NM(186), SITE(118713)); Value L5_79519 = get(t187553, NM(207), SITE(118714)); Value w_79521 = get(P15_79514, NM(302), SITE(118715)); double breath_79522 = (0.012 * std::sin(num(add(Value((num(get(K2_79513, NM(507), SITE(118716))) * 1.5)), seed2_79516)))); Value wood5_79524 = ({ const Value t187554 = K2_79513; ({ const Value t187555[] = {({ const Value t187556 = K2_79513; ({ const Value t187557[] = {({ const Value t187558 = L5_79519; ({ const Value t187559[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t187558, NM(193), SITE(118717), t187559, uint32_t(1)); }); }), get(L5_79519, NM(104), SITE(118718)), Value(0.1)}; invoke(t187556, NM(480), SITE(118719), t187557, uint32_t(3)); }); })}; invoke(t187554, NM(479), SITE(118720), t187555, uint32_t(1)); }); });
(void)({ const Value t187560 = P15_79514; ({ const Value t187561[] = {listed({listed({listed({f12962((-0.42), a2_79515), Value(0.0)}), listed({f12962((-0.2), a2_79515), Value(0.46)}), listed({f12962((-0.52), a2_79515), Value(1.12)})}), listed({listed({f12962((-0.2), a2_79515), Value(0.46)}), listed({f12962(0.2, a2_79515), Value(0.52)}), listed({f12962(0.02, a2_79515), Value(0.0)})})}), wood5_79524, Value(Jmax(1.3, (0.06 * num(w_79521))))}; invoke(t187560, NM(210), SITE(118721), t187561, uint32_t(3)); }); });
(void)({ const Value t187562 = P15_79514; ({ const Value t187563[] = {listed({listed({listed({f12962(0.78, a2_79515), Value(0.0)}), listed({f12962(0.78, a2_79515), Value(0.62)})}), listed({listed({f12962(0.5, a2_79515), Value(0.6)}), listed({f12962(1.5, a2_79515), Value(0.6)})}), listed({listed({f12962(1.4, a2_79515), Value(0.0)}), listed({f12962(1.4, a2_79515), Value(0.62)})})}), wood5_79524, Value(Jmax(1.2, (0.05 * num(w_79521))))}; invoke(t187562, NM(210), SITE(118722), t187563, uint32_t(3)); }); });
(void)({ Value t187564 = listed({listed({f12962((-0.12), a2_79515), Value(0.58)}), listed({f12962(0.34, a2_79515), Value(0.74)}), listed({f12962(0.86, a2_79515), Value(0.7)}), listed({f12962(0.98, a2_79515), Value(0.86)})}); f12963(t187564, f12961(get(o_79517, NM(258), SITE(118723)), K2_79513, L5_79519), 0.13, c2_79518, P15_79514, w_79521); });
(void)({ Value t187565 = listed({listed({f12962((-0.14), a2_79515), Value(0.6)}), listed({f12962((-0.34), a2_79515), Value((1.06 + breath_79522))})}); f12963(t187565, f12961(get(o_79517, NM(588), SITE(118724)), K2_79513, L5_79519), 0.24, c2_79518, P15_79514, w_79521); });
(void)({ Value t187566 = listed({listed({f12962((-0.32), a2_79515), Value((1.0 + breath_79522))}), listed({f12962((-0.08), a2_79515), Value((0.8 + breath_79522))}), listed({f12962(0.06, a2_79515), Value((0.82 + breath_79522))})}); f12963(t187566, f12961(get(o_79517, NM(588), SITE(118725)), K2_79513, L5_79519), 0.08, c2_79518, P15_79514, w_79521); });
(void)({ const Value t187567 = P15_79514; ({ const Value t187568[] = {f12962((-0.4), a2_79515), Value((1.27 + breath_79522)), Value(0.115), f12961(get(o_79517, NM(284), SITE(118726)), K2_79513, L5_79519), Value(true)}; invoke(t187567, NM(349), SITE(118727), t187568, uint32_t(5)); }); });
(void)({ const Value t187569 = P15_79514; ({ const Value t187570[] = {({ const Value t187571 = listed({listed({f12962((-0.56), a2_79515), Value(1.42)}), listed({f12962((-0.5), a2_79515), Value(1.5)}), listed({f12962((-0.3), a2_79515), Value(1.44)}), listed({f12962((-0.24), a2_79515), Value(1.3)}), listed({f12962((-0.14), a2_79515), Value(1.22)}), listed({f12962((-0.2), a2_79515), Value(1.17)}), listed({f12962((-0.36), a2_79515), Value(1.32)})}); ({ const Value t187572[] = {Value(function(w12964, "", 1, {Value(breath_79522)}, 2))}; invoke(t187571, NM(16), SITE(118728), t187572, uint32_t(1)); }); }), f12961(({ Value t187573 = G.HATS2_2889; element(t187573, Jmod(num(seed2_79516), 4.0)); }), K2_79513, L5_79519)}; invoke(t187569, NM(487), SITE(118729), t187570, uint32_t(2)); }); });
(void)({ const Value t187574 = TX(241); set(c2_79518, NM(325), t187574, SITE(118730)); t187574; });
(void)({ const Value t187575 = TX(1792); set(c2_79518, NM(303), t187575, SITE(118731)); t187575; });
return undefined;
}
// function 91746
Value w13014(const Call& c) { (void)c;     const Value t188362 = listOf(c[0]); Value k_79812 = element(t188362, 0.0); Value g_79813 = element(t188362, 1.0); 
return listed({k_79812, Value(function(w13015, "", 3, {g_79813}, 2))});
}
// ridge3 93216
Value w13125(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80187 = c[0]; Value k_80188 = c[1]; Value x_80189 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t188958[] = {sd_80187, k_80188, x_80189}; call(G.noise_269, undefined, t188958, uint32_t(3)); })))));
}
// sternwheeler 94695
Value w13246(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80888 = c[0]; Value i_80889 = c[1]; Value T6_80890 = c[2]; 
Value o_80891 = ({ const Value t190755[] = {K2_80888, i_80889, T6_80890, Value(2.6), Value(900.0)}; call(G.afloat2_2724, undefined, t190755, uint32_t(5)); });
if (!truthy(o_80891)) {
return undefined;
}
Value P15_80892 = ({ const Value t190756[] = {K2_80888, get(o_80891, NM(807), SITE(120677)), made(SHAPE(1891), {get(o_80891, NM(370), SITE(120678)), Value(Jmax(1.0, (1.5 / num(get(o_80891, NM(302), SITE(120679))))))})}; call(G.kit3_3002, undefined, t190756, uint32_t(3)); }); Value W9_80893 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t190757 = P15_80892; ({ const Value t190758[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_80893}; invoke(t190757, NM(487), SITE(120680), t190758, uint32_t(2)); }); });
(void)({ const Value t190759 = P15_80892; ({ const Value t190760[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_80893}; invoke(t190759, NM(488), SITE(120681), t190760, uint32_t(5)); }); });
(void)({ const Value t190761 = P15_80892; ({ const Value t190762[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_80893}; invoke(t190761, NM(488), SITE(120682), t190762, uint32_t(5)); }); });
(void)({ const Value t190763 = P15_80892; ({ const Value t190764[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_80893}; invoke(t190763, NM(488), SITE(120683), t190764, uint32_t(5)); }); });
for (Walk t190765(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t190765.next();) { const Value t190766 = listOf(t190765.now()); Value a2_80895 = element(t190766, 0.0); Value b_80896 = element(t190766, 1.0); Value n3_80897 = element(t190766, 2.0);
(void)({ const Value t190767 = P15_80892; ({ const Value t190768[] = {a2_80895, b_80896, n3_80897, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_80889, NM(516), SITE(120684)), n3_80897), made(SHAPE(519), {Value(0.95)})}; invoke(t190767, NM(495), SITE(120685), t190768, uint32_t(10)); }); });
}
for (Walk t190769(listed({Value(4.1), Value(6.5)})); t190769.next();) { Value b_80898 = t190769.now();
(void)({ const Value t190770 = P15_80892; ({ const Value t190771[] = {({ Arr* t190772 = array(3); t190772->push(listed({listed({Value((-16.0)), b_80898}), listed({Value(14.0), b_80898})})); t190772->push(listed({listed({Value((-16.0)), add(b_80898, Value(0.9))}), listed({Value(14.0), add(b_80898, Value(0.9))})})); spread(t190772, ({ const Value t190773 = global(NM(122), SITE(120686)); ({ const Value t190774[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13247, "", 2, {b_80898}, 2))}; invoke(t190773, NM(123), SITE(120687), t190774, uint32_t(2)); }); })); Value{t190772}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t190770, NM(210), SITE(120688), t190771, uint32_t(3)); }); });
}
for (Walk t190775(listed({Value(1.0), Value(5.0)})); t190775.next();) { Value a2_80901 = t190775.now();
{
(void)({ const Value t190776 = P15_80892; ({ const Value t190777[] = {a2_80901, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t190776, NM(496), SITE(120689), t190777, uint32_t(5)); }); });
(void)({ const Value t190778 = P15_80892; ({ const Value t190779[] = {listed({listed({Value((num(a2_80901) - 0.4)), Value(14.1)}), listed({Value((num(a2_80901) - 0.1)), Value(14.8)}), listed({add(a2_80901, Value(1.2)), Value(14.8)}), listed({add(a2_80901, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t190778, NM(487), SITE(120690), t190779, uint32_t(2)); }); });
}
}
if (less(get(get(K2_80888, NM(504), SITE(120691)), NM(542), SITE(120692)), Value(0.5), 0)) {
(void)({ const Value t190780 = P15_80892; ({ const Value t190781[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t190780, NM(499), SITE(120693), t190781, uint32_t(7)); }); });
}
double w_80894 = (num(get(K2_80888, NM(507), SITE(120694))) * 1.3);
(void)({ const Value t190782 = P15_80892; ({ const Value t190783[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t190782, NM(349), SITE(120695), t190783, uint32_t(4)); }); });
(void)({ const Value t190784 = P15_80892; ({ const Value t190785[] = {({ const Value t190786 = global(NM(122), SITE(120696)); ({ const Value t190787[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13248, "", 2, {Value(w_80894)}, 2))}; invoke(t190786, NM(123), SITE(120697), t190787, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t190784, NM(210), SITE(120698), t190785, uint32_t(3)); }); });
{ double e_80904 = 0.0;
for (; (e_80904 < 9.0); (e_80904 = (e_80904 + 1.0))) {
(void)({ const Value t190789 = P15_80892; ({ const Value t190790[] = {Value(((-14.0) + (e_80904 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t190789, NM(133), SITE(120699), t190790, uint32_t(4)); }); });
} }
(void)({ const Value t190791[] = {K2_80888, P15_80892, Value((-22.0)), Value(26.0)}; call(G.wake3_2725, undefined, t190791, uint32_t(4)); });
(void)({ const Value t190792[] = {K2_80888, P15_80892, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror3_1042, undefined, t190792, uint32_t(5)); });
(void)({ const double t190793 = 1.0; set(get(K2_80888, NM(186), SITE(120700)), NM(30), Value(t190793), SITE(120701)); t190793; });
return undefined;
}
// crowd 95629
Value w13355(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81524 = c[0]; Value q2_81525 = c[1]; Value T6_81526 = c[2]; 
double n3_81527 = (less(get(get(K2_81524, NM(207), SITE(121658)), NM(65), SITE(121659)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K2_81524, NM(504), SITE(121660)), NM(542), SITE(121661)), Value(0.5), 1)) {
return ({ const Value t192344[] = {K2_81524, q2_81525, Value(1.0), Value(6.0)}; call(G.walkers_3042, undefined, t192344, uint32_t(4)); });
}
(void)({ const Value t192345[] = {K2_81524, q2_81525, Value(n3_81527), Value(5.0)}; call(G.walkers_3042, undefined, t192345, uint32_t(4)); });
return undefined;
}
// balewagon 96272
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81908 = c[0]; Value q2_81909 = c[1]; Value T6_81910 = c[2]; 
Value g_81911 = ({ const Value t193306[] = {K2_81908, Value(120.0), Value(2.4), Value((num(({ const Value t193307 = T6_81910; ({ const Value t193308[] = {Value(1.0)}; invoke(t193307, NM(61), SITE(122245), t193308, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193306, uint32_t(4)); }); Value d_81912 = ({ const Value t193309 = get(g_81911, NM(370), SITE(122246)); truthy(t193309) ? t193309 : Value(1.0); }); Value X_81913 = ({ Value t193310 = get(q2_81909, NM(103), SITE(122247)); add(t193310, get(g_81911, NM(7), SITE(122248))); }); const Value t193313 = listOf(({ const Value t193311 = T6_81910; ({ const Value t193312[] = {Value((num(X_81913) - (6.6 * num(d_81912))))}; invoke(t193311, NM(81), SITE(122249), t193312, uint32_t(1)); }); })); Value x_81914 = element(t193313, 0.0); Value y_81915 = element(t193313, 1.0); Value P15_81916 = ({ Value t193315 = ({ Obj* t193314 = object(3); copyInto(t193314, T6_81910); t193314->put(NM(7), x_81914); t193314->put(NM(8), y_81915); Value{t193314}; }); f419(K2_81908, t193315, made(SHAPE(273), {d_81912})); });
(void)({ const Value t193316 = K2_81908; ({ const Value t193317[] = {made(SHAPE(477), {TX(180), X_81913, d_81912, Value(2.4), Value(5.0), TX(2009), get(g_81911, NM(7), SITE(122250))}), get(q2_81909, NM(522), SITE(122251)), Value(function(w13428, "", 1, {K2_81908, q2_81909}, 2))}; invoke(t193316, NM(1604), SITE(122252), t193317, uint32_t(3)); }); });
(void)({ const Value t193318 = P15_81916; ({ const Value t193319[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t193318, NM(488), SITE(122253), t193319, uint32_t(5)); }); });
(void)({ const Value t193320 = P15_81916; ({ const Value t193321[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P15_81916, NM(190), SITE(122254)), Value(1.4)}; invoke(t193320, NM(210), SITE(122255), t193321, uint32_t(3)); }); });
for (Walk t193322(listed({Value((-2.2)), Value(1.8)})); t193322.next();) { Value a2_81918 = t193322.now();
(void)({ const Value t193323 = P15_81916; ({ const Value t193324[] = {a2_81918, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t193323, NM(349), SITE(122256), t193324, uint32_t(4)); }); });
}
{ double r4_81919 = 0.0;
for (; (r4_81919 < 3.0); (r4_81919 = (r4_81919 + 1.0))) {
{ double e_81920 = 0.0;
for (; (e_81920 < 5.0); (e_81920 = (e_81920 + 1.0))) {
(void)({ const Value t193327 = P15_81916; ({ const Value t193328[] = {Value(((-3.2) + (e_81920 * 1.28))), Value((1.0 + (r4_81919 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t193329 = r4_81919; (t193329 + e_81920); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t193327, NM(488), SITE(122257), t193328, uint32_t(5)); }); });
} }
} }
return undefined;
}
// leg3 96742
Value f13476(double s2_82226, Value P15_82216, Value K2_82213, Value i_82214, Value q2_82218) { Globals& G = *now_; 
Value o_82227 = ({ const Value t194164[] = {Value(8.0), Value(function(w13477, "", 1, {Value(s2_82226)}, 2))}; call(G.ring2_3053, undefined, t194164, uint32_t(2)); }); Value n3_82228 = ({ const Value t194165[] = {Value(8.0), Value(function(w13478, "", 1, {Value(s2_82226)}, 2))}; call(G.ring2_3053, undefined, t194165, uint32_t(2)); });
(void)({ const Value t194166 = P15_82216; ({ const Value t194167[] = {({ Arr* t194168 = array(2); spread(t194168, o_82227); spread(t194168, ({ const Value t194170 = ({ const Value t194169 = n3_82228; invoke(t194169, NM(74), SITE(122779), nullptr, uint32_t(0)); }); invoke(t194170, NM(59), SITE(122780), nullptr, uint32_t(0)); })); Value{t194168}; }), ({ const Value t194171 = K2_82213; ({ const Value t194172[] = {({ const Value t194173 = K2_82213; ({ const Value t194174[] = {({ const Value t194175 = K2_82213; ({ const Value t194176[] = {get(i_82214, NM(522), SITE(122781)), ({ const Value t194177 = get(K2_82213, NM(207), SITE(122782)); ({ const Value t194178[] = {q2_82218}; invoke(t194177, NM(193), SITE(122783), t194178, uint32_t(1)); }); })}; invoke(t194175, NM(372), SITE(122784), t194176, uint32_t(2)); }); }), get(get(K2_82213, NM(207), SITE(122785)), NM(104), SITE(122786)), Value(0.3)}; invoke(t194173, NM(480), SITE(122787), t194174, uint32_t(3)); }); }), Value(0.34)}; invoke(t194171, NM(479), SITE(122788), t194172, uint32_t(2)); }); }), Value(false)}; invoke(t194166, NM(487), SITE(122789), t194167, uint32_t(3)); }); });
(void)({ const Value t194179 = P15_82216; ({ const Value t194180[] = {o_82227, n3_82228, Value(9.0), q2_82218, Value(1.0)}; invoke(t194179, NM(497), SITE(122790), t194180, uint32_t(5)); }); });
return undefined;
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
// species 97554
Value w13527(const Call& c) { (void)c;     Value r4_82526 = c[0]; 
return (less(r4_82526, Value(0.66), 0) ? listed({TX(26), Value(0.4), Value(1.1)}) : (less(r4_82526, Value(0.84), 0) ? listed({TX(2569), Value(2.0), Value(4.4)}) : listed({TX(504), Value(0.6), Value(2.2)})));
}
// warthogs 98392
Value w13635(const Call& c) { (void)c;     Value K2_82978 = c[0]; Value q2_82979 = c[1]; Value T6_82980 = c[2]; 
double t_82981 = Jmod(num(({ double t195490 = (num(get(K2_82978, NM(507), SITE(123443))) * 0.06); add(Value(t195490), ({ const Value t195488 = T6_82980; ({ const Value t195489[] = {Value(1.0)}; invoke(t195488, NM(61), SITE(123444), t195489, uint32_t(1)); }); })); })), 1.0);
if ((t_82981 < 0.42)) {
(void)({ Value t195492 = ({ Obj* t195491 = object(2); copyInto(t195491, q2_82979); t195491->put(NM(103), get(q2_82979, NM(103), SITE(123445))); Value{t195491}; }); Value t195493 = made(SHAPE(2026), {Value(function(w13636, "r", 1, {T6_82980}, 2))}); f3004(K2_82978, t195492, t195493, TX(1333), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(2027), {Value(1.0), Value(function(w13637, "each", 1, {}, 2))})); });
} else {
(void)f3002(K2_82978, q2_82979, T6_82980, TX(1333), Value(3.0), 5.0, made(SHAPE(2028), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// nestpole 98853
Value w13713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83356 = c[0]; Value q2_83357 = c[1]; Value T6_83358 = c[2]; 
Value P15_83359 = ({ const Value t196569[] = {K2_83356, q2_83357, T6_83358}; call(G.straight3_3121, undefined, t196569, uint32_t(3)); }); Value wood5_83360 = ({ const Value t196570 = T6_83358; ({ const Value t196571[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t196570, NM(204), SITE(124107), t196571, uint32_t(1)); }); });
(void)({ const Value t196572 = P15_83359; ({ const Value t196573[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood5_83360, Value(Jmax(1.8, (0.18 * num(get(P15_83359, NM(302), SITE(124108))))))}; invoke(t196572, NM(210), SITE(124109), t196573, uint32_t(3)); }); });
(void)({ Value t196574 = get(T6_83358, NM(204), SITE(124110)); f3011(K2_83356, P15_83359, t196574, 0.0, 4.2, 1.5, 1.3, get(q2_83357, NM(532), SITE(124111))); });
return undefined;
}
// function 99141
Value w13749(const Call& c) { (void)c;     Value a2_83547 = c[0]; 
return listed({listed({a2_83547, Value(0.5)}), listed({a2_83547, Value(3.4)})});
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
// pitch 99397
Value w13778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83704 = c[0]; Value i_83705 = c[1]; Value T6_83706 = c[2]; 
if (!truthy(({ const Value t197643[] = {K2_83704, i_83705, Value((-38.0)), Value(38.0)}; call(G.wide2_3142, undefined, t197643, uint32_t(4)); }))) {
return undefined;
}
const Value t197644 = K2_83704; needObject(t197644); Value c2_83707 = get(t197644, NM(186), SITE(124882)); Value PX_83708 = get(t197644, NM(523), SITE(124883)); Value PY_83709 = get(t197644, NM(524), SITE(124884)); Value y_83710 = ({ const Value t197645 = get(K2_83704, NM(104), SITE(124885)); ({ const Value t197646[] = {get(i_83705, NM(103), SITE(124886)), get(i_83705, NM(522), SITE(124887))}; invoke(t197645, NM(81), SITE(124888), t197646, uint32_t(2)); }); }); Value wood5_83712 = ({ const Value t197647 = T6_83706; ({ const Value t197648[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t197647, NM(484), SITE(124889), t197648, uint32_t(1)); }); });
(void)({ const Value t197649 = c2_83707; invoke(t197649, NM(119), SITE(124890), nullptr, uint32_t(0)); });
(void)({ const Value t197650 = c2_83707; ({ const Value t197651[] = {({ const Value t197652[] = {Value((num(get(i_83705, NM(103), SITE(124891))) - 33.0)), Value((num(get(i_83705, NM(522), SITE(124892))) - 6.0))}; call(PX_83708, undefined, t197652, uint32_t(2)); }), f13779(Value((num(get(i_83705, NM(522), SITE(124893))) - 6.0)), PY_83709, y_83710)}; invoke(t197650, NM(326), SITE(124894), t197651, uint32_t(2)); }); });
(void)({ const Value t197653 = c2_83707; ({ const Value t197654[] = {({ const Value t197655[] = {add(get(i_83705, NM(103), SITE(124895)), Value(33.0)), Value((num(get(i_83705, NM(522), SITE(124896))) - 6.0))}; call(PX_83708, undefined, t197655, uint32_t(2)); }), f13779(Value((num(get(i_83705, NM(522), SITE(124897))) - 6.0)), PY_83709, y_83710)}; invoke(t197653, NM(276), SITE(124898), t197654, uint32_t(2)); }); });
(void)({ const Value t197656 = c2_83707; ({ const Value t197657[] = {({ const Value t197658[] = {add(get(i_83705, NM(103), SITE(124899)), Value(33.0)), add(get(i_83705, NM(522), SITE(124900)), Value(13.0))}; call(PX_83708, undefined, t197658, uint32_t(2)); }), f13779(add(get(i_83705, NM(522), SITE(124901)), Value(13.0)), PY_83709, y_83710)}; invoke(t197656, NM(276), SITE(124902), t197657, uint32_t(2)); }); });
(void)({ const Value t197659 = c2_83707; ({ const Value t197660[] = {({ const Value t197661[] = {Value((num(get(i_83705, NM(103), SITE(124903))) - 33.0)), add(get(i_83705, NM(522), SITE(124904)), Value(13.0))}; call(PX_83708, undefined, t197661, uint32_t(2)); }), f13779(add(get(i_83705, NM(522), SITE(124905)), Value(13.0)), PY_83709, y_83710)}; invoke(t197659, NM(276), SITE(124906), t197660, uint32_t(2)); }); });
(void)({ const Value t197662 = c2_83707; invoke(t197662, NM(277), SITE(124907), nullptr, uint32_t(0)); });
(void)({ const Value t197669 = ({ const Value t197663 = K2_83704; ({ const Value t197664[] = {({ const Value t197665 = K2_83704; ({ const Value t197666[] = {get(i_83705, NM(522), SITE(124908)), ({ const Value t197667 = get(K2_83704, NM(207), SITE(124909)); ({ const Value t197668[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t197667, NM(193), SITE(124910), t197668, uint32_t(1)); }); })}; invoke(t197665, NM(372), SITE(124911), t197666, uint32_t(2)); }); }), Value(0.8)}; invoke(t197663, NM(479), SITE(124912), t197664, uint32_t(2)); }); }); set(c2_83707, NM(27), t197669, SITE(124913)); t197669; });
(void)({ const Value t197670 = c2_83707; invoke(t197670, NM(204), SITE(124914), nullptr, uint32_t(0)); });
for (Walk t197671(listed({Value((-32.0)), Value(32.0)})); t197671.next();) { Value a2_83714 = t197671.now();
{
Value P15_83715 = ({ const Value t197672[] = {K2_83704, i_83705, T6_83706, a2_83714}; call(G.at9_3141, undefined, t197672, uint32_t(4)); });
(void)({ const Value t197673 = P15_83715; ({ const Value t197674[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood5_83712, Value(Jmax(1.4, (0.12 * num(get(P15_83715, NM(302), SITE(124915))))))}; invoke(t197673, NM(210), SITE(124916), t197674, uint32_t(3)); }); });
}
}
(void)({ const Value t197675[] = {K2_83704, ({ const Value t197676[] = {K2_83704, get(i_83705, NM(516), SITE(124917)), Value(0.0)}; call(G.day10_3104, undefined, t197676, uint32_t(3)); }), Value(function(w13780, "", 0, {K2_83704, i_83705, T6_83706}, 2))}; call(G.show_3106, undefined, t197675, uint32_t(3)); });
return undefined;
}
// function 100373
Value w13849(const Call& c) { (void)c;   const Value S44_84073 = c.fn->held_()[0]; const Value x_84074 = c.fn->held_()[1]; const Value e_84075 = c.fn->held_()[2];   
const Value t198754 = S44_84073; needObject(t198754); Value K2_84076 = get(t198754, NM(1204), SITE(125600)); Value r4_84077 = get(t198754, NM(61), SITE(125601));
if (less(({ const Value t198755[] = {Value(70.0)}; call(r4_84077, undefined, t198755, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t198758 = add(get(S44_84073, NM(481), SITE(125602)), x_84074); Value t198759 = add(get(S44_84073, NM(522), SITE(125603)), Value(0.4)); Value t198760 = add(get(S44_84073, NM(532), SITE(125604)), e_84075); f3005(K2_84076, t198758, t198759, t198760, made(SHAPE(124), {(less(({ const Value t198756[] = {Value(71.0)}; call(r4_84077, undefined, t198756, uint32_t(1)); }), Value(0.3), 0) ? TX(1080) : TX(509)), Value((less(({ const Value t198757[] = {Value(72.0)}; call(r4_84077, undefined, t198757, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t198761 = S44_84073; ({ const Value t198762[] = {x_84074, made(SHAPE(2068), {Value((-0.4)), Value((less(({ const Value t198763[] = {Value(72.0)}; call(r4_84077, undefined, t198763, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t198764[] = {Value(71.0)}; call(r4_84077, undefined, t198764, uint32_t(1)); }), Value(0.4), 0) ? TX(1080) : TX(509))}), e_84075}; invoke(t198761, NM(579), SITE(125605), t198762, uint32_t(3)); }); });
}
return undefined;
}
// function 101264
Value w13984(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84622 = c[0]; 
return ({ const Value t200015[] = {add(s2_84622, Value(20.0))}; call(G.chir_3224, undefined, t200015, uint32_t(1)); });
}
// mirrorOf 102002
Value w14009(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84715 = c[0]; Value x_84716 = c[1]; Value y_84717 = c[2]; Value w_84718 = c[3]; Value h4_84719 = c[4]; Value t200183 = c[5]; if (t200183.undef()) t200183 = Value(0.3); Value a2_84720 = t200183; 
const Value t200184 = K2_84715; needObject(t200184); Value c2_84721 = get(t200184, NM(186), SITE(126350)); double r4_84722 = (num(w_84718) / 2.0);
(void)(h4_84719 = Value(Jmax(1.0, num(h4_84719))));
(void)({ const Value t200189 = ({ const Value t200185 = K2_84715; ({ const Value t200186[] = {({ const Value t200187 = K2_84715; ({ const Value t200188[] = {get(get(K2_84715, NM(207), SITE(126351)), NM(104), SITE(126352)), G.BLACK12_3190, Value(0.2)}; invoke(t200187, NM(480), SITE(126353), t200188, uint32_t(3)); }); }), a2_84720}; invoke(t200185, NM(479), SITE(126354), t200186, uint32_t(2)); }); }); set(c2_84721, NM(27), t200189, SITE(126355)); t200189; });
(void)({ const Value t200190 = c2_84721; invoke(t200190, NM(119), SITE(126356), nullptr, uint32_t(0)); });
(void)({ const Value t200191 = c2_84721; ({ const Value t200192[] = {Value((num(x_84716) - r4_84722)), y_84717}; invoke(t200191, NM(326), SITE(126357), t200192, uint32_t(2)); }); });
(void)({ const Value t200193 = c2_84721; ({ const Value t200194[] = {Value((num(x_84716) - (r4_84722 * 0.94))), add(y_84717, Value((num(h4_84719) * 0.9))), Value((num(x_84716) - (r4_84722 * 0.62))), add(y_84717, h4_84719)}; invoke(t200193, NM(327), SITE(126358), t200194, uint32_t(4)); }); });
(void)({ const Value t200195 = c2_84721; ({ const Value t200196[] = {add(x_84716, Value((r4_84722 * 0.62))), add(y_84717, h4_84719)}; invoke(t200195, NM(276), SITE(126359), t200196, uint32_t(2)); }); });
(void)({ const Value t200197 = c2_84721; ({ const Value t200198[] = {add(x_84716, Value((r4_84722 * 0.94))), add(y_84717, Value((num(h4_84719) * 0.9))), add(x_84716, Value(r4_84722)), y_84717}; invoke(t200197, NM(327), SITE(126360), t200198, uint32_t(4)); }); });
(void)({ const Value t200199 = c2_84721; invoke(t200199, NM(277), SITE(126361), nullptr, uint32_t(0)); });
(void)({ const Value t200200 = c2_84721; invoke(t200200, NM(204), SITE(126362), nullptr, uint32_t(0)); });
return undefined;
}
// buffalo 102921
Value w14077(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85408 = c[0]; Value q2_85409 = c[1]; Value T6_85410 = c[2]; 
const Value t202322 = T6_85410; needObject(t202322); Value r4_85411 = get(t202322, NM(61), SITE(127747)); double n3_85412 = (1.0 + double(i32((num(({ const Value t202323[] = {Value(1.0)}; call(r4_85411, undefined, t202323, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_85413 = 0.0;
for (; (j_85413 < 3.0); (j_85413 = (j_85413 + 1.0))) {
if (less(({ const Value t202325[] = {Value((12.0 + j_85413))}; call(r4_85411, undefined, t202325, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t202326 = K2_85408; ({ const Value t202327[] = {TX(13142), ({ double t202330 = ({ double t202328 = (num(get(q2_85409, NM(103), SITE(127748))) - 6.0); (t202328 + (j_85413 * 4.0)); }); add(Value(t202330), ({ const Value t202329[] = {Value((15.0 + j_85413))}; call(r4_85411, undefined, t202329, uint32_t(1)); })); }), add(get(q2_85409, NM(522), SITE(127749)), Value(1.0)), made(SHAPE(1933), {Value((truthy(double(i32(j_85413) & i32(1.0))) ? 1.0 : (-1.0))), TX(13143)})}; invoke(t202326, NM(1161), SITE(127750), t202327, uint32_t(4)); }); });
}
} }
{ double j_85414 = 0.0;
for (; (j_85414 < n3_85412); (j_85414 = (j_85414 + 1.0))) {
{
Value X_85415 = ({ Value t202334 = ({ Value t202332 = get(q2_85409, NM(103), SITE(127751)); add(t202332, Value(((j_85414 - (n3_85412 / 2.0)) * 4.4))); }); add(t202334, Value((2.0 * num(({ const Value t202333[] = {Value((3.0 + j_85414))}; call(r4_85411, undefined, t202333, uint32_t(1)); }))))); }); double dir_85416 = (less(({ const Value t202335[] = {Value((6.0 + j_85414))}; call(r4_85411, undefined, t202335, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t202336 = K2_85408; ({ const Value t202337[] = {TX(1563), X_85415, get(q2_85409, NM(522), SITE(127752)), made(SHAPE(2083), {Value(dir_85416), ({ const Value t202338[] = {Value(std::sin(({ double t202341 = ({ double t202339 = (num(get(K2_85408, NM(507), SITE(127753))) * 0.13); (t202339 + (j_85414 * 2.0)); }); (t202341 + (num(({ const Value t202340[] = {Value(2.0)}; call(r4_85411, undefined, t202340, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_267, undefined, t202338, uint32_t(3)); }), ((Jmod(j_85414, 3.0) == 2.0) ? TX(13144) : TX(12548)), Value(({ double t202342 = (num(get(K2_85408, NM(507), SITE(127754))) * 1.4); (t202342 + j_85414); })), TX(13145)})}; invoke(t202336, NM(1161), SITE(127755), t202337, uint32_t(4)); }); });
if ((!truthy(j_85414) && less(({ const Value t202343[] = {Value(9.0)}; call(r4_85411, undefined, t202343, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t202345 = listOf(({ const Value t202344[] = {K2_85408, X_85415, get(q2_85409, NM(522), SITE(127756))}; call(G.foot4_3249, undefined, t202344, uint32_t(3)); })); Value x_85417 = element(t202345, 0.0); Value y_85418 = element(t202345, 1.0); Value m3_85419 = element(t202345, 2.0); Value P15_85420 = ({ const Value t202346[] = {K2_85408, x_85417, y_85418, m3_85419, get(T6_85410, NM(190), SITE(127757)), Value(dir_85416)}; call(G.pen5_3198, undefined, t202346, uint32_t(6)); });
if (less(m3_85419, Value(3.0), 1)) {
{
(void)({ const Value t202347 = P15_85420; ({ const Value t202348[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t202349 = T6_85410; ({ const Value t202350[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t202349, NM(204), SITE(127758), t202350, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_85419))))}; invoke(t202347, NM(210), SITE(127759), t202348, uint32_t(3)); }); });
(void)({ const Value t202351 = P15_85420; ({ const Value t202352[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t202353 = T6_85410; ({ const Value t202354[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t202353, NM(204), SITE(127760), t202354, uint32_t(1)); }); })}; invoke(t202351, NM(487), SITE(127761), t202352, uint32_t(2)); }); });
(void)({ const Value t202355 = P15_85420; ({ const Value t202356[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t202357 = T6_85410; ({ const Value t202358[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t202357, NM(204), SITE(127762), t202358, uint32_t(1)); }); })}; invoke(t202355, NM(349), SITE(127763), t202356, uint32_t(4)); }); });
(void)({ const Value t202359[] = {K2_85408, ({ const Value t202360 = P15_85420; ({ const Value t202361[] = {Value((-0.1))}; invoke(t202360, NM(481), SITE(127764), t202361, uint32_t(1)); }); }), y_85418, m3_85419, Value(2.2), Value(0.24), get(q2_85409, NM(522), SITE(127765))}; call(G.cone4_3247, undefined, t202359, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// treefern 103682
Value w14129(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t203300[] = {Value(4.0), ({ const Value t203301[] = {G.treefern_3283}; call(G.mid3_3228, undefined, t203301, uint32_t(1)); })}; call(G.set7_3205, undefined, t203300, uint32_t(2)); });
}
// plain5 103705
Value w14135(const Call& c) { Globals& G = *now_; (void)c;     Value X_85791 = c[0]; Value z_85792 = c[1]; Value base11_85793 = c[2]; Value k_85794 = c[3]; Value sd_85795 = c[4]; 
double n3_85796 = ({ double t203335 = (num(({ const Value t203333[] = {sd_85795, k_85794, Value((num(X_85791) / ((num(z_85792) * 0.4) + 220.0)))}; call(G.noise_269, undefined, t203333, uint32_t(3)); })) * 0.7); (t203335 + (num(({ const Value t203334[] = {sd_85795, add(k_85794, Value(40.0)), Value((num(X_85791) / ((num(z_85792) * 0.14) + 60.0)))}; call(G.noise_269, undefined, t203334, uint32_t(3)); })) * 0.3)); }); double r4_85797 = (1.06 - Jhypot(num(({ const Value t203336[] = {sd_85795, add(k_85794, Value(100.0)), Value((num(X_85791) / ((num(z_85792) * 0.3) + 800.0)))}; call(G.noise_269, undefined, t203336, uint32_t(3)); })), 0.16));
return Value(({ double t203337 = ((num(base11_85793) - 0.8) + ((Jmin(num(z_85792), 900.0) * 0.004) * n3_85796)); (t203337 + (less(z_85792, Value(5000.0), 0) ? 0.0 : ((less(z_85792, Value(9000.0), 0) ? 90.0 : (less(z_85792, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r4_85797) * r4_85797)) + (0.3 * n3_85796))))); }));
}
// silk 103959
Value w14138(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85814 = c[0]; Value P15_85815 = c[1]; Value a2_85816 = c[2]; Value b_85817 = c[3]; Value q2_85818 = c[4]; Value t203350 = c[5]; if (t203350.undef()) t203350 = Value(0.3); Value s2_85819 = t203350; 
const Value t203351 = K2_85814; needObject(t203351); Value c2_85820 = get(t203351, NM(186), SITE(128461)); Value x_85821 = ({ const Value t203352 = P15_85815; ({ const Value t203353[] = {a2_85816}; invoke(t203352, NM(481), SITE(128462), t203353, uint32_t(1)); }); }); Value y_85822 = ({ Value t203357 = ({ const Value t203354 = P15_85815; ({ const Value t203355[] = {b_85817}; invoke(t203354, NM(485), SITE(128463), t203355, uint32_t(1)); }); }); add(t203357, Value((0.5 * std::sin(({ double t203356 = (num(get(K2_85814, NM(507), SITE(128464))) * 1.3); (t203356 + (num(a2_85816) * 2.0)); }))))); }); Value n3_85823 = get(get(K2_85814, NM(207), SITE(128465)), NM(65), SITE(128466));
if (less(n3_85823, Value(0.02), 1)) {
(void)({ const Value t203358[] = {K2_85814, x_85821, y_85822, Value((1.3 * num(get(P15_85815, NM(302), SITE(128467))))), q2_85818, Value((0.4 * num(n3_85823)))}; call(G.glow3_3199, undefined, t203358, uint32_t(6)); });
}
(void)({ const Value t203359 = c2_85820; invoke(t203359, NM(119), SITE(128468), nullptr, uint32_t(0)); });
(void)({ const Value t203360 = c2_85820; ({ const Value t203361[] = {x_85821, y_85822, Value(({ double t203362 = (num(s2_85819) * 0.82); (t203362 * num(get(P15_85815, NM(302), SITE(128469)))); })), Value((num(s2_85819) * num(get(P15_85815, NM(302), SITE(128470))))), Value(0.0), Value(0.0), Value(G.TAU42_3273)}; invoke(t203360, NM(324), SITE(128471), t203361, uint32_t(7)); }); });
(void)({ const Value t203371 = ({ const Value t203363 = K2_85814; ({ const Value t203364[] = {({ const Value t203365 = K2_85814; ({ const Value t203366[] = {({ const Value t203367 = get(K2_85814, NM(207), SITE(128472)); ({ const Value t203368[] = {q2_85818}; invoke(t203367, NM(193), SITE(128473), t203368, uint32_t(1)); }); }), ({ const Value t203369 = K2_85814; ({ const Value t203370[] = {q2_85818, G.WHITE15_3274, Value(0.25)}; invoke(t203369, NM(480), SITE(128474), t203370, uint32_t(3)); }); }), n3_85823}; invoke(t203365, NM(480), SITE(128475), t203366, uint32_t(3)); }); }), Value(0.96)}; invoke(t203363, NM(479), SITE(128476), t203364, uint32_t(2)); }); }); set(c2_85820, NM(27), t203371, SITE(128477)); t203371; });
(void)({ const Value t203372 = c2_85820; invoke(t203372, NM(204), SITE(128478), nullptr, uint32_t(0)); });
if (less(get(P15_85815, NM(302), SITE(128479)), Value(5.0), 1)) {
{
(void)({ const Value t203373 = get(P15_85815, NM(190), SITE(128480)); set(c2_85820, NM(289), t203373, SITE(128481)); t203373; });
(void)({ const Value t203374 = c2_85820; invoke(t203374, NM(291), SITE(128482), nullptr, uint32_t(0)); });
(void)({ const Value t203375 = P15_85815; ({ const Value t203376[] = {listed({listed({listed({a2_85816, Value((num(b_85817) - num(s2_85819)))}), listed({a2_85816, Value(((num(b_85817) - num(s2_85819)) - 0.28))})})}), ({ const Value t203377 = K2_85814; ({ const Value t203378[] = {({ const Value t203379 = get(K2_85814, NM(207), SITE(128483)); ({ const Value t203380[] = {q2_85818}; invoke(t203379, NM(193), SITE(128484), t203380, uint32_t(1)); }); })}; invoke(t203377, NM(479), SITE(128485), t203378, uint32_t(1)); }); }), Value(0.8)}; invoke(t203375, NM(210), SITE(128486), t203376, uint32_t(3)); }); });
}
}
return undefined;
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
// rift 105458
Value w14251(const Call& c) { Globals& G = *now_; (void)c;     Value X_86690 = c[0]; Value z_86691 = c[1]; Value base11_86692 = c[2]; Value k_86693 = c[3]; Value sd_86694 = c[4]; 
Value n3_86695 = ({ const Value t205930[] = {sd_86694, k_86693, X_86690, z_86691}; call(G.roll2_3321, undefined, t205930, uint32_t(4)); }); double h4_86696 = ({ double t205935 = (num(base11_86692) - ({ double t205932 = G.LAKE_3325; (t205932 * num(({ const Value t205931[] = {z_86691, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t205931, uint32_t(3)); }))); })); (t205935 + (less(z_86691, Value(700.0), 0) ? ({ double t205934 = (2.6 * num(n3_86695)); (t205934 * num(({ const Value t205933[] = {z_86691, Value(45.0), Value(160.0)}; call(G.ease_267, undefined, t205933, uint32_t(3)); }))); }) : (3.0 * num(n3_86695)))); });
if (less(z_86691, Value(3400.0), 0)) {
return Value(h4_86696);
}
Value w_86697 = ({ const Value t205936[] = {sd_86694, add(k_86693, Value(300.0)), Value((num(X_86690) / ((num(z_86691) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t205936, uint32_t(3)); }); Value cut3_86698 = ({ const Value t205937[] = {sd_86694, add(k_86693, Value(320.0)), Value((num(X_86690) / ((num(z_86691) * 0.06) + 260.0)))}; call(G.noise_269, undefined, t205937, uint32_t(3)); }); Value step5_86699 = ({ const Value t205938[] = {({ const Value t205939[] = {sd_86694, add(k_86693, Value(330.0)), Value((num(X_86690) / 5200.0))}; call(G.noise_269, undefined, t205939, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_267, undefined, t205938, uint32_t(3)); }); double wall6_86700 = (less(z_86691, Value(6500.0), 0) ? 0.0 : (less(z_86691, Value(12000.0), 0) ? (num(step5_86699) * ({ double t205942 = (470.0 + (60.0 * num(({ const Value t205940[] = {cut3_86698, Value((-0.1)), Value(0.2)}; call(G.ease_267, undefined, t205940, uint32_t(3)); })))); (t205942 - (210.0 * num(({ const Value t205941[] = {Value((-num(cut3_86698))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t205941, uint32_t(3)); })))); })) : ({ double t205945 = (1120.0 - (160.0 * num(({ const Value t205943[] = {Value((-num(cut3_86698))), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t205943, uint32_t(3)); })))); (t205945 + (70.0 * num(({ const Value t205944[] = {cut3_86698, Value(0.1), Value(0.2)}; call(G.ease_267, undefined, t205944, uint32_t(3)); })))); }))); double cone6_86701 = ((less(z_86691, Value(6000.0), 1) && less(z_86691, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_86690) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t205947 = (h4_86696 + Jmax((wall6_86700 * ({ double t205946 = (0.92 + (0.16 * num(w_86697))); (t205946 + (0.06 * num(n3_86695))); })), cone6_86701)); (t205947 + (less(z_86691, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_86695))) : 0.0)); }));
}
// lot 105782
Value w14256(const Call& c) { Globals& G = *now_; (void)c;     Value raw_86744 = c[0]; Value i_86745 = c[1]; 
Value own9_86747 = f14257(i_86745, raw_86744);
if (!truthy(double(i32(num(i_86745)) & i32(1.0)))) {
return ({ const Value t205993[] = {i_86745}; call(raw_86744, undefined, t205993, uint32_t(1)); });
}
Value by3_86748 = listed({f14257(Value((num(i_86745) - 1.0)), raw_86744), f14257(add(i_86745, Value(1.0)), raw_86744)});
Value k_86749 = own9_86747;
while (truthy(({ const Value t205994 = by3_86748; ({ const Value t205995[] = {k_86749}; invoke(t205994, NM(443), SITE(130032), t205995, uint32_t(1)); }); }))) {
(void)(k_86749 = Value(Jmod(num(add(k_86749, Value(1.0))), 6.0)));
}
return (equal(k_86749, own9_86747) ? ({ const Value t205996[] = {i_86745}; call(raw_86744, undefined, t205996, uint32_t(1)); }) : Value((num(({ Value t205997 = G.LOTS2_3335; element(t205997, k_86749); })) - 0.03)));
}
// function 106306
Value w14298(const Call& c) { (void)c;     Value __87054 = c[0]; Value e_87055 = c[1]; 
return listed({Value(((-20.5) + (num(e_87055) * 6.6))), Value(2.2)});
}
// function 106485
Value w14316(const Call& c) { (void)c;     Value __87185 = c[0]; Value e_87186 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_87186) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_87186) * 3.44))), Value(14.6)})});
}
// function 106493
Value w14317(const Call& c) { (void)c;     Value a2_87187 = c[0]; 
return listed({a2_87187, Value(4.0)});
}
// penguins 106628
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87266 = c[0]; Value q2_87267 = c[1]; Value T6_87268 = c[2]; 
double n3_87269 = (7.0 + double(i32((num(({ const Value t207706 = T6_87268; ({ const Value t207707[] = {Value(1.0)}; invoke(t207706, NM(61), SITE(131033), t207707, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_87270 = get(T6_87268, NM(204), SITE(131034));
{ double j_87271 = 0.0;
for (; (j_87271 < n3_87269); (j_87271 = (j_87271 + 1.0))) {
{
bool still13_87272 = (Jmod(j_87271, 3.0) == 0.0); double w_87273 = 0.35; double dir_87274 = (truthy(double(i32(j_87271) & i32(1.0))) ? 1.0 : (-1.0)); double off3_87275 = (still13_87272 ? 0.0 : (3.0 * std::sin(({ double t207709 = ((num(get(K2_87266, NM(507), SITE(131035))) * w_87273) * 0.3); (t207709 + j_87271); })))); double go4_87276 = (still13_87272 ? dir_87274 : ((std::cos(({ double t207710 = ((num(get(K2_87266, NM(507), SITE(131036))) * w_87273) * 0.3); (t207710 + j_87271); })) > 0.0) ? 1.0 : (-1.0))); Value X_87277 = add(({ Value t207711 = get(q2_87267, NM(103), SITE(131037)); add(t207711, Value(((j_87271 - (n3_87269 / 2.0)) * 1.15))); }), Value(off3_87275)); Value z_87278 = ({ Value t207712 = get(q2_87267, NM(522), SITE(131038)); add(t207712, Value((Jmod(j_87271, 3.0) * 0.8))); }); const Value t207714 = listOf(({ const Value t207713[] = {K2_87266, X_87277, z_87278}; call(G.foot4_3249, undefined, t207713, uint32_t(3)); })); Value x_87279 = element(t207714, 0.0); Value y_87280 = element(t207714, 1.0); Value m3_87281 = element(t207714, 2.0); Value P15_87282 = ({ const Value t207715[] = {K2_87266, x_87279, y_87280, m3_87281, get(T6_87268, NM(190), SITE(131039)), Value(go4_87276)}; call(G.pen5_3198, undefined, t207715, uint32_t(6)); }); double s2_87283 = (still13_87272 ? 0.0 : (0.06 * std::sin(({ double t207716 = (num(get(K2_87266, NM(507), SITE(131040))) * 6.0); (t207716 + j_87271); }))));
(void)({ const double t207717 = 0.7; set(get(K2_87266, NM(186), SITE(131041)), NM(290), Value(t207717), SITE(131042)); t207717; });
(void)({ const Value t207718 = P15_87282; ({ const Value t207719[] = {listed({listed({Value(((-0.13) + s2_87283)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_87283)), Value(0.5)}), listed({Value((0.0 + s2_87283)), Value(0.62), Value((0.08 + s2_87283)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_87283)), Value(0.02)})}), ({ const Value t207720[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_87270, undefined, t207720, uint32_t(1)); })}; invoke(t207718, NM(722), SITE(131043), t207719, uint32_t(2)); }); });
(void)({ const Value t207721 = P15_87282; ({ const Value t207722[] = {listed({listed({Value((0.02 + s2_87283)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_87283)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_87283)), Value(0.05)})}), ({ const Value t207723[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_87270, undefined, t207723, uint32_t(1)); }), Value(false)}; invoke(t207721, NM(722), SITE(131044), t207722, uint32_t(3)); }); });
(void)({ const Value t207724 = P15_87282; ({ const Value t207725[] = {listed({listed({Value((0.08 + s2_87283)), Value(0.53)}), listed({Value((0.2 + s2_87283)), Value(0.5)}), listed({Value((0.08 + s2_87283)), Value(0.48)})}), ({ const Value t207726[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_87270, undefined, t207726, uint32_t(1)); }), Value(false)}; invoke(t207724, NM(487), SITE(131045), t207725, uint32_t(3)); }); });
(void)({ const Value t207727 = P15_87282; ({ const Value t207728[] = {listed({listed({listed({Value(((-0.1) + s2_87283)), Value(0.4)}), listed({Value(((-0.2) + s2_87283)), Value(0.2)})})}), ({ const Value t207729[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_87270, undefined, t207729, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_87281))))}; invoke(t207727, NM(210), SITE(131046), t207728, uint32_t(3)); }); });
}
} }
return undefined;
}
// fish 108264
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87671 = c[0]; 
const Value t208501 = S44_87671; needObject(t208501); Value P15_87672 = get(t208501, NM(892), SITE(131499)); Value mat5_87673 = get(t208501, NM(484), SITE(131500)); Value K2_87674 = get(t208501, NM(1204), SITE(131501));
if (less(({ const Value t208502 = S44_87671; ({ const Value t208503[] = {Value(1.0)}; invoke(t208502, NM(61), SITE(131502), t208503, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t208504[] = {S44_87671, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7731, undefined, t208504, uint32_t(5)); });
}
(void)({ const Value t208505 = S44_87671; ({ const Value t208506[] = {Value(function(w14441, "", 0, {P15_87672, mat5_87673, S44_87671, K2_87674}, 2))}; invoke(t208505, NM(233), SITE(131503), t208506, uint32_t(1)); }); });
(void)({ const Value t208507[] = {S44_87671, Value(0.1)}; call(G.seller2_3382, undefined, t208507, uint32_t(2)); });
(void)({ const Value t208508[] = {S44_87671, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_3383, undefined, t208508, uint32_t(2)); });
(void)({ const Value t208509 = S44_87671; ({ const Value t208510[] = {Value(0.0), Value(1.85)}; invoke(t208509, NM(1672), SITE(131504), t208510, uint32_t(2)); }); });
return undefined;
}
// day12 108669
Value w14499(const Call& c) { (void)c;     Value e_87890 = c[0]; 
return Value(less(get(e_87890, NM(65), SITE(131866)), Value(0.6), 0));
}
// shrimpers 110503
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88496 = c[0]; Value i_88497 = c[1]; Value T6_88498 = c[2]; 
const Value t210539 = K2_88496; needObject(t210539); Value time_88499 = get(t210539, NM(507), SITE(132640));
{ double j_88500 = 0.0;
for (; (j_88500 < 3.0); (j_88500 = (j_88500 + 1.0))) {
{
double z_88501 = ({ Value t210541 = get(i_88497, NM(522), SITE(132641)); (num(t210541) * (1.0 + (0.14 * j_88500))); }); Value P15_88502 = ({ const Value t210542[] = {K2_88496, i_88497, T6_88498, Value(z_88501), ({ const Value t210543 = K2_88496; ({ const Value t210544[] = {Value(({ double t210547 = (num(({ Value t210545 = get(i_88497, NM(103), SITE(132642)); add(t210545, Value((j_88500 * 34.0))); })) - 30.0); (t210547 + (6.0 * std::sin(({ double t210546 = (num(time_88499) * 0.03); (t210546 + j_88500); })))); })), Value(z_88501)}; invoke(t210543, NM(523), SITE(132643), t210544, uint32_t(2)); }); })}; call(G.float_3447, undefined, t210542, uint32_t(5)); }); double b_88503 = (0.2 * std::sin(({ double t210548 = (num(time_88499) * 0.8); (t210548 + (j_88500 * 2.0)); })));
Value Q6_88504 = ({ const Value t210549[] = {K2_88496, ({ const Value t210550 = P15_88502; ({ const Value t210551[] = {Value(0.0)}; invoke(t210550, NM(481), SITE(132644), t210551, uint32_t(1)); }); }), ({ const Value t210552 = P15_88502; ({ const Value t210553[] = {Value(b_88503)}; invoke(t210552, NM(485), SITE(132645), t210553, uint32_t(1)); }); }), get(P15_88502, NM(302), SITE(132646)), get(P15_88502, NM(190), SITE(132647))}; call(G.pen5_3198, undefined, t210549, uint32_t(5)); });
(void)({ const Value t210554 = Q6_88504; ({ const Value t210555[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t210556 = T6_88498; ({ const Value t210557[] = {({ Value t210558 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t210558, j_88500); })}; invoke(t210556, NM(484), SITE(132648), t210557, uint32_t(1)); }); })}; invoke(t210554, NM(722), SITE(132649), t210555, uint32_t(2)); }); });
(void)({ const Value t210559 = Q6_88504; ({ const Value t210560[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t210561 = T6_88498; ({ const Value t210562[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t210561, NM(484), SITE(132650), t210562, uint32_t(1)); }); })}; invoke(t210559, NM(488), SITE(132651), t210560, uint32_t(5)); }); });
(void)({ const Value t210563 = Q6_88504; ({ const Value t210564[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t210565[] = {K2_88496, ({ const Value t210566 = T6_88498; ({ const Value t210567[] = {Value(j_88500)}; invoke(t210566, NM(61), SITE(132652), t210567, uint32_t(1)); }); })}; call(G.pane7_3197, undefined, t210565, uint32_t(2)); }), Value(false)}; invoke(t210563, NM(488), SITE(132653), t210564, uint32_t(6)); }); });
(void)({ const Value t210568 = Q6_88504; ({ const Value t210569[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t210570 = K2_88496; ({ const Value t210571[] = {get(K2_88496, NM(49), SITE(132654)), Value(0.75)}; invoke(t210570, NM(479), SITE(132655), t210571, uint32_t(2)); }); }), Value(0.9)}; invoke(t210568, NM(210), SITE(132656), t210569, uint32_t(3)); }); });
(void)({ const Value t210572 = Q6_88504; ({ const Value t210573[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t210574 = T6_88498; ({ const Value t210575[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t210574, NM(484), SITE(132657), t210575, uint32_t(1)); }); }), Value(false)}; invoke(t210572, NM(487), SITE(132658), t210573, uint32_t(3)); }); });
(void)({ const Value t210576[] = {K2_88496, Q6_88504, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t210576, uint32_t(4)); });
}
} }
return undefined;
}
// function 110910
Value w14660(const Call& c) { (void)c;     Value __88765 = c[0]; Value e_88766 = c[1]; 
return listed({Value(((-9.6) + (num(e_88766) * 1.6))), Value((3.3 - (0.2 * double(i32(num(e_88766)) & i32(1.0)))))});
}
// caneman 111361
Value w14708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89106 = c[0]; Value q2_89107 = c[1]; Value T6_89108 = c[2]; 
(void)({ const Value t212524 = K2_89106; ({ const Value t212525[] = {get(q2_89107, NM(103), SITE(133892)), get(q2_89107, NM(522), SITE(133893)), ({ Obj* t212526 = object(5); copyInto(t212526, ({ const Value t212527 = K2_89106; ({ const Value t212528[] = {get(q2_89107, NM(532), SITE(133894))}; invoke(t212527, NM(578), SITE(133895), t212528, uint32_t(1)); }); })); t212526->put(NM(361), TX(1324)); t212526->put(NM(818), TX(178)); t212526->put(NM(297), Value(2.0)); t212526->put(NM(597), TX(13093)); Value{t212526}; })}; invoke(t212524, NM(579), SITE(133896), t212525, uint32_t(3)); }); });
Value P15_89109 = ({ const Value t212529[] = {K2_89106, T6_89108}; call(G.small6_3446, undefined, t212529, uint32_t(2)); });
(void)({ const Value t212530 = P15_89109; ({ const Value t212531[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T6_89108, NM(190), SITE(133897)), Value(0.9)}; invoke(t212530, NM(210), SITE(133898), t212531, uint32_t(3)); }); });
(void)({ const Value t212532 = P15_89109; ({ const Value t212533[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t212534 = T6_89108; ({ const Value t212535[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t212534, NM(204), SITE(133899), t212535, uint32_t(1)); }); })}; invoke(t212532, NM(488), SITE(133900), t212533, uint32_t(5)); }); });
return undefined;
}
// gatorpond 111550
Value w14733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89269 = c[0]; Value q2_89270 = c[1]; Value T6_89271 = c[2]; 
const Value t213004 = K2_89269; needObject(t213004); Value c2_89272 = get(t213004, NM(186), SITE(134228)); Value css12_89273 = get(t213004, NM(479), SITE(134229)); Value L5_89274 = get(t213004, NM(207), SITE(134230));
(void)({ const Value t213005 = c2_89272; invoke(t213005, NM(119), SITE(134231), nullptr, uint32_t(0)); });
(void)({ const Value t213006 = c2_89272; ({ const Value t213007[] = {get(T6_89271, NM(7), SITE(134232)), get(T6_89271, NM(8), SITE(134233)), Value((11.0 * num(get(T6_89271, NM(302), SITE(134234))))), Value((1.3 * num(get(T6_89271, NM(302), SITE(134235))))), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t213006, NM(324), SITE(134236), t213007, uint32_t(7)); }); });
(void)({ const Value t213011 = ({ const Value t213008[] = {({ const Value t213009 = K2_89269; ({ const Value t213010[] = {get(L5_89274, NM(506), SITE(134237)), get(L5_89274, NM(13), SITE(134238)), Value(0.3)}; invoke(t213009, NM(480), SITE(134239), t213010, uint32_t(3)); }); })}; call(css12_89273, undefined, t213008, uint32_t(1)); }); set(c2_89272, NM(27), t213011, SITE(134240)); t213011; });
(void)({ const Value t213012 = c2_89272; invoke(t213012, NM(204), SITE(134241), nullptr, uint32_t(0)); });
(void)({ const Value t213014 = ({ const Value t213013[] = {get(K2_89269, NM(49), SITE(134242)), Value(0.4)}; call(css12_89273, undefined, t213013, uint32_t(2)); }); set(c2_89272, NM(289), t213014, SITE(134243)); t213014; });
(void)({ const Value t213015 = c2_89272; invoke(t213015, NM(291), SITE(134244), nullptr, uint32_t(0)); });
(void)({ const Value t213016 = K2_89269; ({ const Value t213017[] = {TX(1454), Value((num(get(q2_89270, NM(103), SITE(134245))) - 5.0)), Value((num(get(q2_89270, NM(522), SITE(134246))) - 1.6)), made(SHAPE(2126), {Value(1.0), TX(13424), Value(0.9)})}; invoke(t213016, NM(1161), SITE(134247), t213017, uint32_t(4)); }); });
Value P15_89275 = ({ const Value t213018[] = {K2_89269, T6_89271}; call(G.small6_3446, undefined, t213018, uint32_t(2)); });
(void)({ const Value t213019 = P15_89275; ({ const Value t213020[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t213021 = T6_89271; ({ const Value t213022[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t213021, NM(204), SITE(134248), t213022, uint32_t(1)); }); }), Value(1.4)}; invoke(t213019, NM(210), SITE(134249), t213020, uint32_t(3)); }); });
(void)({ const Value t213023 = P15_89275; ({ const Value t213024[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t213025 = T6_89271; ({ const Value t213026[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t213025, NM(204), SITE(134250), t213026, uint32_t(1)); }); })}; invoke(t213023, NM(488), SITE(134251), t213024, uint32_t(5)); }); });
(void)({ const Value t213027 = P15_89275; ({ const Value t213028[] = {TX(13448), Value(9.0), Value(1.24), Value(0.23), ({ const Value t213029[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_89273, undefined, t213029, uint32_t(1)); })}; invoke(t213027, NM(39), SITE(134252), t213028, uint32_t(5)); }); });
(void)({ const Value t213030 = P15_89275; ({ const Value t213031[] = {TX(13449), Value(9.0), Value(0.92), Value(0.25), ({ const Value t213032[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_89273, undefined, t213032, uint32_t(1)); })}; invoke(t213030, NM(39), SITE(134253), t213031, uint32_t(5)); }); });
return undefined;
}
// pool3 112031
Value w14768(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89436 = c[0]; Value i_89437 = c[1]; 
return (less(({ const Value t213375[] = {sd_89436, Value(1446.0), i_89437}; call(G.hash_268, undefined, t213375, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t213373 = ({ Value t213372 = add(i_89437, Value(0.4)); add(t213372, Value((0.2 * num(({ const Value t213371[] = {sd_89436, Value(1447.0), i_89437}; call(G.hash_268, undefined, t213371, uint32_t(3)); }))))); }); (num(t213373) * G.POOL2_3531); })), Value((30.0 + (22.0 * num(({ const Value t213374[] = {sd_89436, Value(1448.0), i_89437}; call(G.hash_268, undefined, t213374, uint32_t(3)); })))))}));
}
// domeAt 115701
Value w15055(const Call& c) { Globals& G = *now_; (void)c;     Value w_90883 = c[0]; Value s2_90884 = c[1]; 
Value d_90885 = get(({ const Value t217448[] = {w_90883, s2_90884}; call(G.chapter_3629, undefined, t217448, uint32_t(2)); }), NM(1075), SITE(136739));
return (truthy(({ const Value t217450 = ({ const Value t217449 = d_90885; !truthy(t217449) ? t217449 : Value(less(s2_90884, get(d_90885, NM(103), SITE(136740)), 3)); }); !truthy(t217450) ? t217450 : Value(less(s2_90884, get(d_90885, NM(101), SITE(136741)), 2)); })) ? d_90885 : null);
}
// function 119245
Value w15301(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_91897 = c.fn->held_()[0];  Value v_91899 = c[0]; Value i_91900 = c[1]; 
return Value((num(v_91899) * num(({ const Value t219501[] = {Value(1.0), Value((num(element(tint4_91897, i_91900)) / 255.0)), Value(0.55)}; call(G.mix3_265, undefined, t219501, uint32_t(3)); }))));
}
// measures 120312
Value w15377(const Call& c) { (void)c;     Value B14_92307 = c[0]; 
return made(SHAPE(2190), {({ const Value t220626[] = {Value(900.0), Value(900.0), Value(190.0), TX(273), TX(2615), TX(28)}; call(B14_92307, undefined, t220626, uint32_t(6)); }), ({ const Value t220627[] = {Value(80.0), Value(16.0), Value(12.0), TX(1969), TX(149), TX(2615)}; call(B14_92307, undefined, t220627, uint32_t(6)); }), ({ const Value t220628[] = {Value(184.0), Value(60.0), Value(62.0), TX(1969), TX(273), TX(2615)}; call(B14_92307, undefined, t220628, uint32_t(6)); }), ({ const Value t220629[] = {Value(120.0), Value(10.0), Value(30.0), TX(13646), TX(128)}; call(B14_92307, undefined, t220629, uint32_t(5)); }), ({ const Value t220630[] = {Value(96.0), Value(20.0), Value(26.0), TX(2615), TX(128), TX(1813)}; call(B14_92307, undefined, t220630, uint32_t(6)); }), ({ const Value t220631[] = {Value(170.0), Value(50.0), Value(18.0), TX(128), TX(1969), TX(149)}; call(B14_92307, undefined, t220631, uint32_t(6)); }), ({ const Value t220632[] = {Value(200.0), Value(60.0), Value(90.0), TX(113)}; call(B14_92307, undefined, t220632, uint32_t(4)); }), ({ const Value t220633[] = {Value(8.0), Value(2.0), Value(2.0), TX(1372), TX(2615)}; call(B14_92307, undefined, t220633, uint32_t(5)); }), ({ const Value t220634[] = {Value(15.0), Value(1.0), Value(2.6), TX(1372), TX(149)}; call(B14_92307, undefined, t220634, uint32_t(5)); }), ({ const Value t220635[] = {Value(16.0), Value(2.0), Value(2.2), TX(149), TX(1372)}; call(B14_92307, undefined, t220635, uint32_t(5)); }), ({ const Value t220636[] = {Value(3.0), Value(1.4), Value(7.2), TX(128), TX(149)}; call(B14_92307, undefined, t220636, uint32_t(5)); }), ({ const Value t220637[] = {Value(5.0), Value(2.0), Value(1.6), TX(59), TX(1372)}; call(B14_92307, undefined, t220637, uint32_t(5)); }), ({ const Value t220638[] = {Value(1.0), Value(1.0), Value(1.95), TX(1372)}; call(B14_92307, undefined, t220638, uint32_t(4)); }), ({ const Value t220639[] = {Value(7.0), Value(2.0), Value(2.0), TX(1813), TX(149)}; call(B14_92307, undefined, t220639, uint32_t(5)); })});
}
// hopper 121542
Value w15462(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92812 = c[0]; Value q2_92813 = c[1]; Value T6_92814 = c[2]; 
const Value t222025 = q2_92813; needObject(t222025); Value r4_92815 = get(t222025, NM(61), SITE(139318)); const Value t222030 = listOf(({ const Value t222026[] = {({ Value t222028 = get(K2_92812, NM(507), SITE(139319)); add(t222028, Value((300.0 * num(({ const Value t222027[] = {Value(1.0)}; call(r4_92815, undefined, t222027, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t222029[] = {Value(2.0)}; call(r4_92815, undefined, t222029, uint32_t(1)); })))))}; call(G.turn2_3865, undefined, t222026, uint32_t(3)); })); Value u_92816 = element(t222030, 0.0); Value dir_92817 = element(t222030, 1.0);
(void)({ const Value t222031[] = {K2_92812, add(get(q2_92813, NM(103), SITE(139320)), u_92816), get(q2_92813, NM(522), SITE(139321)), ({ Obj* t222032 = object(3); t222032->put(NM(370), dir_92817); t222032->put(NM(80), Value(((num(get(q2_92813, NM(532), SITE(139322))) * 7.0) + 1.0))); copyInto(t222032, ({ const Value t222033[] = {K2_92812, get(q2_92813, NM(103), SITE(139323)), ({ const Value t222034[] = {Value(3.0)}; call(r4_92815, undefined, t222034, uint32_t(1)); })}; call(G.leap2_3873, undefined, t222033, uint32_t(3)); })); Value{t222032}; })}; call(G.who_3872, undefined, t222031, uint32_t(4)); });
if (less(({ const Value t222035[] = {Value(4.0)}; call(r4_92815, undefined, t222035, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t222036[] = {K2_92812, Value(({ Value t222037 = add(get(q2_92813, NM(103), SITE(139324)), u_92816); (num(t222037) - (num(dir_92817) * 2.6)); })), get(q2_92813, NM(522), SITE(139325)), ({ Obj* t222038 = object(3); t222038->put(NM(370), dir_92817); t222038->put(NM(80), Value(((num(get(q2_92813, NM(532), SITE(139326))) * 7.0) + 2.0))); copyInto(t222038, ({ const Value t222039[] = {K2_92812, get(q2_92813, NM(103), SITE(139327)), add(({ const Value t222040[] = {Value(5.0)}; call(r4_92815, undefined, t222040, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3873, undefined, t222039, uint32_t(3)); })); Value{t222038}; })}; call(G.who_3872, undefined, t222036, uint32_t(4)); });
}
(void)({ T6_92814; undefined; });
return undefined;
}
// W9 123140
Value f15614(double a2_93636, double b_93637, Value K2_93614) { Globals& G = *now_; 
return ({ const Value t223542[] = {K2_93614, Value(a2_93636), Value(b_93637)}; call(G.windows2_3929, undefined, t223542, uint32_t(3)); });
}
// function 124138
Value w15645(const Call& c) { (void)c;   const Value X_93718 = c.fn->held_()[0]; const Value q2_93719 = c.fn->held_()[1]; const Value k_93720 = c.fn->held_()[2];  Value K3_93721 = c[0]; 
return ({ const Value t223623 = ({ const Value t223622 = K3_93721; Value t223621 = get(t223622, NM(1772), SITE(140133)); if (!truthy(t223621)) { t223621 = Value(array()); set(t223622, NM(1772), t223621, SITE(140134)); } t223621; }); ({ const Value t223624[] = {listed({X_93718, q2_93719, k_93720})}; invoke(t223623, NM(2), SITE(140135), t223624, uint32_t(1)); }); });
}
// trees 124557
Value w15667(const Call& c) { (void)c;     Value K2_93855 = c[0]; Value P15_93856 = c[1]; Value l_93857 = c[2]; Value seed2_93858 = c[3]; 
return ({ const Value t223854 = l_93857; ({ const Value t223855[] = {Value(function(w15668, "", 2, {K2_93855, P15_93856, seed2_93858}, 2))}; invoke(t223854, NM(21), SITE(140249), t223855, uint32_t(1)); }); });
}
// X 125433
double f15694(double x_94075, double k_94073) { 
return (x_94075 * k_94073);
}
// onFloor 126392
Value w15770(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94655 = c[0]; Value X_94656 = c[1]; Value z_94657 = c[2]; Value o_94658 = c[3]; 
Value x_94659 = ({ const Value t226145 = K2_94655; ({ const Value t226146[] = {X_94656, z_94657}; invoke(t226145, NM(523), SITE(141426), t226146, uint32_t(2)); }); }); double m3_94660 = ({ Value t226147 = get(K2_94655, NM(116), SITE(141427)); (num(t226147) / num(add(z_94657, get(K2_94655, NM(517), SITE(141428))))); }); Value y_94661 = ({ const Value t226148 = K2_94655; ({ const Value t226149[] = {(less(z_94657, Value(52.0), 0) ? ({ const Value t226150 = get(K2_94655, NM(515), SITE(141429)); ({ const Value t226151[] = {X_94656}; invoke(t226150, NM(42), SITE(141430), t226151, uint32_t(1)); }); }) : ({ const Value t226152 = get(K2_94655, NM(104), SITE(141431)); ({ const Value t226153[] = {X_94656, z_94657}; invoke(t226152, NM(81), SITE(141432), t226153, uint32_t(2)); }); })), z_94657}; invoke(t226148, NM(524), SITE(141433), t226149, uint32_t(2)); }); }); Value f3_94662 = ({ const Value t226154[] = {K2_94655}; call(G.near6_3195, undefined, t226154, uint32_t(1)); });
if ((less(x_94659, Value((num(get(get(K2_94655, NM(488), SITE(141434)), NM(7), SITE(141435))) - 30.0)), 0) || less(x_94659, add(get(K2_94655, NM(526), SITE(141436)), Value(30.0)), 1))) {
return undefined;
}
const Value t226155 = K2_94655; needObject(t226155); Value c2_94664 = get(t226155, NM(186), SITE(141437));
(void)({ const Value t226156 = c2_94664; invoke(t226156, NM(35), SITE(141438), nullptr, uint32_t(0)); });
(void)f959(c2_94664, x_94659, y_94661, Value(m3_94660), ({ Obj* t226157 = object(4); copyInto(t226157, o_94658); t226157->put(NM(507), get(K2_94655, NM(507), SITE(141439))); t226157->put(NM(168), Value(function(w15773, "tint", 1, {f3_94662}, 2))); t226157->put(NM(49), ({ const Value t226158 = K2_94655; ({ const Value t226159[] = {get(K2_94655, NM(49), SITE(141440)), Value(0.7)}; invoke(t226158, NM(479), SITE(141441), t226159, uint32_t(2)); }); })); Value{t226157}; }));
(void)({ const Value t226160 = c2_94664; invoke(t226160, NM(40), SITE(141442), nullptr, uint32_t(0)); });
return undefined;
}
// hasa 126727
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94893 = c[0]; Value q2_94894 = c[1]; Value T6_94895 = c[2]; 
Value P15_94896 = ({ const Value t226859[] = {K2_94893, T6_94895}; call(G.at11_4075, undefined, t226859, uint32_t(2)); }); Value f3_94897 = ({ const Value t226860[] = {K2_94893}; call(G.near6_3195, undefined, t226860, uint32_t(1)); }); double n3_94898 = 5.0;
{ double e_94899 = 0.0;
for (; (e_94899 <= n3_94898); (e_94899 = (e_94899 + 1.0))) {
{
double a2_94900 = ((-6.0) + (e_94899 * 2.4));
(void)({ const Value t226862 = P15_94896; ({ const Value t226863[] = {listed({listed({listed({Value((a2_94900 - 0.3)), Value(0.0)}), listed({Value(a2_94900), Value(1.7)})}), listed({listed({Value((a2_94900 + 0.3)), Value(0.0)}), listed({Value(a2_94900), Value(1.7)})})}), ({ const Value t226864[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94897, undefined, t226864, uint32_t(1)); }), Value(1.2)}; invoke(t226862, NM(210), SITE(141832), t226863, uint32_t(3)); }); });
}
} }
(void)({ const Value t226865 = P15_94896; ({ const Value t226866[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t226867[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_94897, undefined, t226867, uint32_t(1)); }), Value(1.4)}; invoke(t226865, NM(210), SITE(141833), t226866, uint32_t(3)); }); });
{ double e_94901 = 0.0;
for (; (e_94901 < 30.0); (e_94901 = (e_94901 + 1.0))) {
{
double a2_94902 = ((-6.0) + (e_94901 * 0.4));
(void)({ const Value t226869 = P15_94896; ({ const Value t226870[] = {listed({listed({Value(a2_94902), Value(1.6)}), listed({Value((a2_94902 + 0.38)), Value(1.6)}), listed({Value((a2_94902 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t226871[] = {get(q2_94894, NM(532), SITE(141834)), Value(e_94901)}; call(G.hash_268, undefined, t226871, uint32_t(2)); })))))}), listed({Value((a2_94902 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t226872[] = {get(q2_94894, NM(532), SITE(141835)), Value((e_94901 + 40.0))}; call(G.hash_268, undefined, t226872, uint32_t(2)); })))))})}), ({ const Value t226873[] = {({ const Value t226874[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t226875[] = {get(q2_94894, NM(532), SITE(141836)), Value(e_94901), Value(3.0)}; call(G.hash_268, undefined, t226875, uint32_t(3)); })}; call(G.rgb9_3923, undefined, t226874, uint32_t(3)); })}; call(f3_94897, undefined, t226873, uint32_t(1)); }), Value((less(get(P15_94896, NM(302), SITE(141837)), Value(7.0), 1) && (Jmod(e_94901, 3.0) == 0.0)))}; invoke(t226869, NM(487), SITE(141838), t226870, uint32_t(3)); }); });
}
} }
return undefined;
}
// tanukis 126837
Value w15825(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94986 = c[0]; Value q2_94987 = c[1]; Value T6_94988 = c[2]; 
double n3_94989 = (1.0 + double(i32((num(({ const Value t227098 = T6_94988; ({ const Value t227099[] = {Value(1.0)}; invoke(t227098, NM(61), SITE(141970), t227099, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t227100[] = {K2_94986, get(q2_94987, NM(103), SITE(141971)), get(q2_94987, NM(522), SITE(141972)), get(q2_94987, NM(532), SITE(141973)), Value(24.0), Value(0.8), Value(object()), Value(function(w15826, "", 3, {Value(n3_94989), K2_94986, q2_94987}, 2))}; call(G.goes_4040, undefined, t227100, uint32_t(8)); });
if (less(({ const Value t227101[] = {K2_94986}; call(G.eve3_3928, undefined, t227101, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P15_94994 = ({ const Value t227102[] = {K2_94986, T6_94988}; call(G.at11_4075, undefined, t227102, uint32_t(2)); });
(void)({ const Value t227103 = P15_94994; ({ const Value t227104[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t227106 = ({ const Value t227105[] = {K2_94986}; call(G.near6_3195, undefined, t227105, uint32_t(1)); }); ({ const Value t227107[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t227106, undefined, t227107, uint32_t(1)); }); }), Value(1.0)}; invoke(t227103, NM(210), SITE(141974), t227104, uint32_t(3)); }); });
}
}
return undefined;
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
// anglers 127117
Value w15857(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95191 = c[0]; Value q2_95192 = c[1]; Value T6_95193 = c[2]; 
if ((less(({ const Value t227759 = get(K2_95191, NM(104), SITE(142377)); ({ const Value t227760[] = {add(get(q2_95192, NM(103), SITE(142378)), Value(4.0)), Value(70.0)}; invoke(t227759, NM(81), SITE(142379), t227760, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t227761 = get(K2_95191, NM(104), SITE(142380)); ({ const Value t227762[] = {add(get(q2_95192, NM(103), SITE(142381)), Value(4.0)), Value(96.0)}; invoke(t227761, NM(81), SITE(142382), t227762, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_95194 = (1.0 + double(i32((num(({ const Value t227763 = T6_95193; ({ const Value t227764[] = {Value(1.0)}; invoke(t227763, NM(61), SITE(142383), t227764, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P15_95195 = ({ const Value t227765[] = {K2_95191, T6_95193}; call(G.at11_4075, undefined, t227765, uint32_t(2)); });
{ double j_95196 = 0.0;
for (; (j_95196 < n3_95194); (j_95196 = (j_95196 + 1.0))) {
{
(void)({ const Value t227767 = K2_95191; ({ const Value t227768[] = {({ Value t227769 = get(q2_95192, NM(103), SITE(142384)); add(t227769, Value((j_95196 * 3.0))); }), get(q2_95192, NM(522), SITE(142385)), ({ Obj* t227770 = object(6); copyInto(t227770, ({ const Value t227771 = K2_95191; ({ const Value t227772[] = {({ Value t227773 = get(q2_95192, NM(532), SITE(142386)); add(t227773, Value(j_95196)); })}; invoke(t227771, NM(578), SITE(142387), t227772, uint32_t(1)); }); })); t227770->put(NM(361), TX(1324)); t227770->put(NM(818), TX(1388)); t227770->put(NM(370), Value(1.0)); t227770->put(NM(297), Value(2.0)); t227770->put(NM(597), TX(13792)); Value{t227770}; })}; invoke(t227767, NM(579), SITE(142388), t227768, uint32_t(3)); }); });
double w_95197 = (0.08 * std::sin(({ double t227774 = (num(get(K2_95191, NM(507), SITE(142389))) * 0.9); (t227774 + j_95196); })));
(void)({ const Value t227775 = P15_95195; ({ const Value t227776[] = {listed({listed({Value(((j_95196 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_95196 * 3.0) + 1.6)), Value(2.6), Value(((j_95196 * 3.0) + 3.4)), Value((2.9 + w_95197))})}), null, get(T6_95193, NM(190), SITE(142390))}; invoke(t227775, NM(722), SITE(142391), t227776, uint32_t(3)); }); });
(void)({ const Value t227777 = P15_95195; ({ const Value t227778[] = {listed({listed({listed({Value(((j_95196 * 3.0) + 3.4)), Value((2.9 + w_95197))}), listed({Value(((j_95196 * 3.0) + 3.6)), Value(1.2)})})}), get(T6_95193, NM(190), SITE(142392)), Value(0.5)}; invoke(t227777, NM(210), SITE(142393), t227778, uint32_t(3)); }); });
(void)({ const Value t227779 = P15_95195; ({ const Value t227780[] = {Value(((j_95196 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t227782 = ({ const Value t227781[] = {K2_95191}; call(G.near6_3195, undefined, t227781, uint32_t(1)); }); ({ const Value t227783[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t227782, undefined, t227783, uint32_t(1)); }); })}; invoke(t227779, NM(488), SITE(142394), t227780, uint32_t(5)); }); });
}
} }
return undefined;
}
// grow 128672
Value w15982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_95750 = c[0]; 
while (less(get(self, NM(126), SITE(142982)), n3_95750, 2)) {
{
if (({ Value t228944 = ({ Value t228943 = get(self, NM(171), SITE(142983)); add(t228943, get(self, NM(126), SITE(142984))); }); less(t228944, lengthOf(get(self, NM(481), SITE(142985)), SITE(142986)), 3); })) {
(void)({ const Value t228945 = self; ({ const Value t228946[] = {Value(0.0), Value((G.BLOCK2_4155 * 4.0))}; invoke(t228945, NM(647), SITE(142987), t228946, uint32_t(2)); }); });
}
Value i_95751 = ({ Value t228947 = get(self, NM(171), SITE(142988)); add(t228947, get(self, NM(126), SITE(142989))); }); Value s2_95752 = ({ Value t228949 = get(self, NM(461), SITE(142990)); add(t228949, Value(({ Value t228948 = get(self, NM(126), SITE(142991)); (num(t228948) * G.STEP10_4154); }))); }); Value a0_95753 = ({ Value t228950 = get(self, NM(1510), SITE(142992)); element(t228950, (num(i_95751) - 1.0)); }); Value want_95754 = ({ const Value t228951 = self; ({ const Value t228952[] = {s2_95752}; invoke(t228951, NM(3390), SITE(142993), t228952, uint32_t(1)); }); }); Value was_95755 = ({ const Value t228953 = self; ({ const Value t228954[] = {Value((num(s2_95752) - G.STEP10_4154))}; invoke(t228953, NM(3390), SITE(142994), t228954, uint32_t(1)); }); }); Value k1_95756 = (truthy(get(self, NM(1754), SITE(142996))) ? ({ const Value t228955[] = {a0_95753, want_95754, was_95755}; call(G.steer2_4166, undefined, t228955, uint32_t(3)); }) : ({ const Value t228956[] = {({ Value t228957 = get(self, NM(1204), SITE(142995)); element(t228957, (num(i_95751) - 1.0)); }), a0_95753, want_95754, was_95755}; call(G.turn3_4160, undefined, t228956, uint32_t(4)); })); Value a2_95757 = add(a0_95753, Value((num(k1_95756) * G.STEP10_4154)));
if (truthy(get(self, NM(1754), SITE(142997)))) {
{
(void)({ Value t228962 = get(self, NM(892), SITE(142999)); ({ const Value t228961 = ({ Value t228960 = ({ Value t228958 = get(self, NM(892), SITE(142998)); element(t228958, (num(i_95751) - 1.0)); }); add(t228960, Value(({ double t228959 = (num(add(a0_95753, a2_95757)) / 2.0); (t228959 * G.STEP10_4154); }))); }); put(t228962, i_95751, t228961); t228961; }); });
(void)({ Value t228971 = get(self, NM(1262), SITE(143002)); ({ const Value t228970 = ({ Value t228969 = ({ Value t228966 = ({ Value t228963 = get(self, NM(1262), SITE(143000)); element(t228963, (num(i_95751) - 1.0)); }); add(t228966, Value(({ Value t228965 = ({ Value t228964 = get(self, NM(892), SITE(143001)); element(t228964, (num(i_95751) - 1.0)); }); (num(t228965) * G.STEP10_4154); }))); }); add(t228969, Value((({ double t228968 = ({ Value t228967 = add(Value((2.0 * num(a0_95753))), a2_95757); (num(t228967) * G.STEP10_4154); }); (t228968 * G.STEP10_4154); }) / 6.0))); }); put(t228971, i_95751, t228970); t228970; }); });
}
}
(void)({ const Value t228972 = k1_95756; put(get(self, NM(1204), SITE(143003)), i_95751, t228972); t228972; });
(void)({ const Value t228973 = a2_95757; put(get(self, NM(1510), SITE(143004)), i_95751, t228973); t228973; });
(void)({ Value t228978 = get(self, NM(481), SITE(143006)); ({ const Value t228977 = ({ Value t228976 = ({ Value t228974 = get(self, NM(481), SITE(143005)); element(t228974, (num(i_95751) - 1.0)); }); add(t228976, Value(({ double t228975 = std::sin((num(add(a2_95757, a0_95753)) / 2.0)); (t228975 * G.STEP10_4154); }))); }); put(t228978, i_95751, t228977); t228977; }); });
(void)({ Value t228983 = get(self, NM(883), SITE(143008)); ({ const double t228982 = ({ Value t228981 = ({ Value t228979 = get(self, NM(883), SITE(143007)); element(t228979, (num(i_95751) - 1.0)); }); (num(t228981) - ({ double t228980 = std::cos((num(add(a2_95757, a0_95753)) / 2.0)); (t228980 * G.STEP10_4154); })); }); put(t228983, i_95751, Value(t228982)); t228982; }); });
if (truthy(get(self, NM(1754), SITE(143009)))) {
{
(void)({ Value t228990 = get(self, NM(861), SITE(143013)); ({ const Value t228989 = ({ Value t228988 = ({ Value t228984 = get(self, NM(861), SITE(143010)); element(t228984, (num(i_95751) - 1.0)); }); add(t228988, Value(({ double t228987 = (num(({ Value t228986 = element(get(self, NM(481), SITE(143011)), i_95751); add(t228986, ({ Value t228985 = get(self, NM(481), SITE(143012)); element(t228985, (num(i_95751) - 1.0)); })); })) / 2.0); (t228987 * G.STEP10_4154); }))); }); put(t228990, i_95751, t228989); t228989; }); });
(void)({ Value t228997 = get(self, NM(806), SITE(143017)); ({ const Value t228996 = ({ Value t228995 = ({ Value t228991 = get(self, NM(806), SITE(143014)); element(t228991, (num(i_95751) - 1.0)); }); add(t228995, Value(({ double t228994 = (num(({ Value t228993 = element(get(self, NM(883), SITE(143015)), i_95751); add(t228993, ({ Value t228992 = get(self, NM(883), SITE(143016)); element(t228992, (num(i_95751) - 1.0)); })); })) / 2.0); (t228994 * G.STEP10_4154); }))); }); put(t228997, i_95751, t228996); t228996; }); });
}
}
({ const Value t228998 = self; const Value t229000 = get(t228998, NM(126), SITE(143018)); const double t229001 = (num(t229000) + 1.0); set(t228998, NM(126), Value(t229001), SITE(143019)); t229001; });
}
}
return undefined;
}
// walk 128708
Value w15984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95765 = c[0]; Value a2_95766 = c[1]; Value b_95767 = c[2]; 
const Value t229038 = listOf(q2_95765); Value h4_95768 = element(t229038, 0.0); Value k_95769 = element(t229038, 1.0); Value x_95770 = element(t229038, 2.0); Value z_95771 = element(t229038, 3.0); Value was_95772 = ({ const Value t229039 = self; ({ const Value t229040[] = {a2_95766}; invoke(t229039, NM(3390), SITE(143036), t229040, uint32_t(1)); }); });
{ Value s2_95773 = add(a2_95766, Value(G.STEP10_4154));
for (; ({ Value t229043 = s2_95773; less(t229043, add(b_95767, Value(0.01)), 2); }); (void)(s2_95773 = ({ Value t229041 = s2_95773; add(t229041, Value(G.STEP10_4154)); }))) {
{
Value want_95774 = ({ const Value t229044 = self; ({ const Value t229045[] = {s2_95773}; invoke(t229044, NM(3390), SITE(143037), t229045, uint32_t(1)); }); }); Value h0_95775 = h4_95768;
(void)(k_95769 = (truthy(get(self, NM(1754), SITE(143038))) ? ({ const Value t229046[] = {h0_95775, want_95774, was_95772}; call(G.steer2_4166, undefined, t229046, uint32_t(3)); }) : ({ const Value t229047[] = {k_95769, h0_95775, want_95774, was_95772}; call(G.turn3_4160, undefined, t229047, uint32_t(4)); })));
(void)(h4_95768 = add(h0_95775, Value(({ Value t229048 = k_95769; (num(t229048) * G.STEP10_4154); }))));
(void)(x_95770 = ({ Value t229050 = x_95770; add(t229050, Value(({ double t229049 = std::sin((num(add(h4_95768, h0_95775)) / 2.0)); (t229049 * G.STEP10_4154); }))); }));
(void)(z_95771 = Value(({ Value t229052 = z_95771; (num(t229052) - ({ double t229051 = std::cos((num(add(h4_95768, h0_95775)) / 2.0)); (t229051 * G.STEP10_4154); })); })));
(void)(was_95772 = want_95774);
}
} }
return listed({h4_95768, k_95769, x_95770, z_95771});
}
// function 129279
Value w16061(const Call& c) { (void)c;   const Value faces3_96134 = c.fn->held_()[0];  Value g_96143 = c[0]; Value i_96144 = c[1]; 
if (truthy(get(g_96143, NM(1970), SITE(143616)))) {
(void)({ const Value t229766 = get(g_96143, NM(1970), SITE(143617)); put(faces3_96134, i_96144, t229766); t229766; });
}
return undefined;
}
// onEnd 131369
Value w16172(const Call& c) { (void)c;     Value l_96717 = c[0]; Value s2_96718 = c[1]; Value o_96719 = c[2]; Value y_96720 = c[3]; Value w_96721 = c[4]; Value h4_96722 = c[5]; Value c2_96723 = c[6]; Value t230579 = c[7]; if (t230579.undef()) t230579 = Value(0.05); Value z_96724 = t230579; 
return ({ const Value t230580 = l_96717; ({ const Value t230581[] = {made(SHAPE(2246), {s2_96718, o_96719, y_96720, w_96721, h4_96722, c2_96723, z_96724})}; invoke(t230580, NM(2), SITE(144081), t230581, uint32_t(1)); }); });
}
// family 131455
Value w16183(const Call& c) { Globals& G = *now_; (void)c;     Value l_96779 = c[0]; Value i_96780 = c[1]; 
const Value t230632 = ({ const Value t230631[] = {i_96780}; call(G.familyOf_1228, undefined, t230631, uint32_t(1)); }); needObject(t230632); Value alp2_96781 = get(t230632, NM(876), SITE(144096)); Value c2_96782 = get(t230632, NM(568), SITE(144097)); Value ridge9_96783 = get(t230632, NM(341), SITE(144098)); double s2_96784 = (-5.12); double f3_96785 = 27.4; double D11_96786 = (truthy(alp2_96781) ? 6.95 : 10.5); Value glass3_96787 = listed({Value(74.0), Value(86.0), Value(94.0)});
(void)({ const Value t230633[] = {l_96779, Value(s2_96784), Value(f3_96785), Value(0.0), Value(D11_96786), Value(5.95), c2_96782, Value(0.0)}; call(G.onEnd_4310, undefined, t230633, uint32_t(8)); });
(void)({ const Value t230634 = l_96779; ({ const Value t230635[] = {made(SHAPE(2247), {Value(s2_96784), Value(f3_96785), Value(5.95), Value(D11_96786), Value((num(ridge9_96783) - 6.15)), c2_96782, Value(0.0), Value(1.0)})}; invoke(t230634, NM(2), SITE(144099), t230635, uint32_t(1)); }); });
for (Walk t230636((truthy(alp2_96781) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t230636.next();) { Value o_96788 = t230636.now();
{
(void)({ const Value t230637[] = {l_96779, Value(s2_96784), Value((num(o_96788) - 0.5)), Value(4.75), Value(2.3), Value(1.0), listed({Value(70.0), Value(99.0), Value(122.0)}), Value(0.02)}; call(G.onEnd_4310, undefined, t230637, uint32_t(8)); });
(void)({ const Value t230638[] = {l_96779, Value(s2_96784), o_96788, Value(4.75), Value(1.3), Value(1.0), glass3_96787, Value(0.04)}; call(G.onEnd_4310, undefined, t230638, uint32_t(8)); });
}
}
if (!truthy(alp2_96781)) {
(void)({ const Value t230639[] = {l_96779, Value(s2_96784), Value(((f3_96785 + (D11_96786 / 2.0)) - 0.35)), Value(7.3), Value(0.7), Value(0.7), glass3_96787, Value(0.02)}; call(G.onEnd_4310, undefined, t230639, uint32_t(8)); });
}
return undefined;
}
// constructor 132932
Value w16260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97211 = c[0]; Value s2_97212 = c[1]; Value site_97213 = c[2]; 
(void)({ const Value t231181 = n3_97211; set(self, NM(126), t231181, SITE(144466)); t231181; });
(void)({ const Value t231182 = s2_97212; set(self, NM(103), t231182, SITE(144467)); t231182; });
(void)({ const Value t231183 = site_97213; set(self, NM(1903), t231183, SITE(144468)); t231183; });
(void)({ const double t231184 = ((num(n3_97211) * G.G13_4390) + 4.0); set(self, NM(481), Value(t231184), SITE(144469)); t231184; });
(void)({ const Value t231185 = Value(array()); set(self, NM(116), t231185, SITE(144470)); t231185; });
(void)({ const Value t231186 = Value(array()); set(self, NM(579), t231186, SITE(144471)); t231186; });
(void)({ const Value t231187 = Value(array()); set(self, NM(197), t231187, SITE(144472)); t231187; });
(void)({ const Value t231188 = Value(array()); set(self, NM(1920), t231188, SITE(144473)); t231188; });
(void)({ const double t231189 = 0.0; set(self, NM(532), Value(t231189), SITE(144474)); t231189; });
(void)({ const Value t231190 = listed({add(get(self, NM(481), SITE(144475)), Value(12.0)), Value(0.0)}); set(self, NM(127), t231190, SITE(144476)); t231190; });
return self;
}
// cones 133721
Value w16343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97837 = c[0]; Value a2_97838 = c[1]; Value b_97839 = c[2]; 
{ double X_97840 = (std::ceil((num(a2_97838) / 8.0)) * 8.0);
for (; less(Value(X_97840), b_97839, 0); (void)(X_97840 = (X_97840 + 8.0))) {
{
(void)({ const Value t232421 = K2_97837; ({ const Value t232422[] = {Value((X_97840 - 0.2)), Value((X_97840 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t232421, NM(568), SITE(145059), t232422, uint32_t(6)); }); });
(void)({ const Value t232423 = K2_97837; ({ const Value t232424[] = {listed({listed({Value((X_97840 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97840 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97840 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_97840 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232423, NM(169), SITE(145060), t232424, uint32_t(2)); }); });
(void)({ const Value t232425 = K2_97837; ({ const Value t232426[] = {Value((X_97840 - 0.09)), Value((X_97840 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_4392, NM(559), SITE(145061))}; invoke(t232425, NM(568), SITE(145062), t232426, uint32_t(6)); }); });
(void)({ const Value t232427 = K2_97837; ({ const Value t232428[] = {listed({listed({Value((X_97840 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97840 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97840 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_97840 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232427, NM(169), SITE(145063), t232428, uint32_t(2)); }); });
}
} }
return undefined;
}
// cane2 133742
Value f16348(Value X_97868, double d_97869, double h4_97870, double lean6_97871, Value K2_97841, Value bam_97846) { Globals& G = *now_; if (missing(lean6_97871)) lean6_97871 = 0.0; 
(void)({ const Value t232455 = K2_97841; ({ const Value t232456[] = {listed({listed({Value((num(X_97868) - 0.04)), Value(0.0), Value(d_97869)}), listed({add(X_97868, Value(0.04)), Value(0.0), Value(d_97869)}), listed({add(add(X_97868, Value(0.04)), Value(lean6_97871)), Value(h4_97870), Value(d_97869)}), listed({Value(((num(X_97868) - 0.04) + lean6_97871)), Value(h4_97870), Value(d_97869)})}), bam_97846}; invoke(t232455, NM(169), SITE(145072), t232456, uint32_t(2)); }); });
(void)({ const Value t232457 = K2_97841; ({ const Value t232458[] = {listed({listed({X_97868, Value(0.0), Value((d_97869 - 0.04))}), listed({X_97868, Value(0.0), Value((d_97869 + 0.04))}), listed({add(X_97868, Value(lean6_97871)), Value(h4_97870), Value((d_97869 + 0.04))}), listed({add(X_97868, Value(lean6_97871)), Value(h4_97870), Value((d_97869 - 0.04))})}), ({ const Value t232459[] = {bam_97846, Value(0.8)}; call(G.dim10_4391, undefined, t232459, uint32_t(2)); })}; invoke(t232457, NM(169), SITE(145073), t232458, uint32_t(2)); }); });
return undefined;
}
// P15 133888
Value f16374(double u_98004, double v_98005, double z_98006, Value e_98000, Value D11_97995) { Globals& G = *now_; 
return (truthy(e_98000) ? listed({Value(((num(get(G.TOWER3_4411, NM(481), SITE(145164))) - 0.02) - z_98006)), add(get(G.TOWER3_4411, NM(8), SITE(145165)), Value(v_98005)), Value((num(add(D11_97995, get(G.TOWER3_4411, NM(638), SITE(145166)))) - u_98004))}) : listed({add(({ Value t232717 = get(G.TOWER3_4411, NM(481), SITE(145167)); add(t232717, get(G.TOWER3_4411, NM(220), SITE(145168))); }), Value(u_98004)), add(get(G.TOWER3_4411, NM(8), SITE(145169)), Value(v_98005)), Value(((num(D11_97995) - 0.02) - z_98006))}));
}
// function 134379
Value w16397(const Call& c) { (void)c;   const Value K2_98132 = c.fn->held_()[0];  Value q2_98177 = c[0]; 
return ({ const Value t233560 = K2_98132; ({ const Value t233561[] = {q2_98177, Value(6.6), Value(3.2), Value(2.0)}; invoke(t233560, NM(3428), SITE(145607), t233561, uint32_t(4)); }); });
}
// one11 134833
Value f16421(double a2_98284, double l_98285, double w_98286) { 
double s2_98287 = std::sin(a2_98284); double c2_98288 = std::cos(a2_98284);
return ({ const Value t233903 = listed({listed({Value((-0.16)), Value((-w_98286))}), listed({Value((-0.16)), Value(w_98286)}), listed({Value(l_98285), Value((w_98286 * 0.6))}), listed({Value(l_98285), Value(((-w_98286) * 0.6))})}); ({ const Value t233904[] = {Value(function(w16422, "", 1, {Value(s2_98287), Value(c2_98288)}, 2))}; invoke(t233903, NM(16), SITE(145804), t233904, uint32_t(1)); }); });
}
// ridge7 135341
Value w16436(const Call& c) { Globals& G = *now_; (void)c;     Value sd_98362 = c[0]; Value k_98363 = c[1]; Value x_98364 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t234050[] = {sd_98362, k_98363, x_98364}; call(G.noise_269, undefined, t234050, uint32_t(3)); })))));
}
// function 136400
Value w16550(const Call& c) { (void)c;     Value f3_98892 = c[0]; 
return Value(((-num(get(f3_98892, NM(768), SITE(146587)))) - 0.5));
}
// function 136402
Value w16555(const Call& c) { (void)c;     Value f3_98897 = c[0]; 
return Value((-num(get(f3_98897, NM(768), SITE(146590)))));
}
// own 136560
Value w16589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99103 = c[0]; Value q2_99104 = c[1]; Value l_99105 = c[2]; Value a2_99106 = c[3]; Value b_99107 = c[4]; Value u3_99108 = c[5]; 
(void)({ const Value t235311 = u3_99108; set(self, NM(3449), t235311, SITE(146701)); t235311; });
bool hall5_99109 = ({ Value t235312 = get(q2_99104, NM(60), SITE(146702)); !equal(t235312, ({ 0.0; undefined; })); }); Value sum5_99110 = (hall5_99109 ? ({ Value t235313 = get(q2_99104, NM(60), SITE(146703)); add(t235313, get(q2_99104, NM(129), SITE(146704))); }) : Value((2.0 * num(get(q2_99104, NM(331), SITE(146705))))));
for (Walk t235314(listed({Value((-1.0)), Value(1.0)})); t235314.next();) { Value side8_99111 = t235314.now();
{
Value Q6_99112 = ({ const Value t235315[] = {get(self, NM(4), SITE(146706)), q2_99104, side8_99111}; call(G.place32_3747, undefined, t235315, uint32_t(3)); }); Value hits2_99113 = Value(array());
(void)({ Value t235316 = get(self, NM(4), SITE(146707)); Value t235317 = (less(side8_99111, Value(0.0), 0) ? a2_99106 : Value((num(sum5_99110) - num(b_99107)))); Value t235318 = (less(side8_99111, Value(0.0), 0) ? b_99107 : Value((num(sum5_99110) - num(a2_99106)))); f3618(t235316, Q6_99112, t235317, t235318, Value(function(w16590, "", 2, {hits2_99113}, 2)), undefined); });
for (Walk t235319(hits2_99113); t235319.next();) { const Value t235320 = listOf(t235319.now()); Value what_99116 = element(t235320, 0.0); Value e_99117 = element(t235320, 1.0);
(void)({ Value t235322; t235322 = ({ const Value t235323 = self; const Value t235324 = element(t235323, what_99116); if (t235324.none()) goto L235321; ({ const Value t235325[] = {k_99103, (hall5_99109 ? q2_99104 : made(SHAPE(2287), {Value((num(({ const Value t235326 = Q6_99112; ({ const Value t235327[] = {get(e_99117, NM(522), SITE(146708))}; invoke(t235326, NM(60), SITE(146709), t235327, uint32_t(1)); }); })) - 8.0)), add(({ const Value t235328 = Q6_99112; ({ const Value t235329[] = {get(e_99117, NM(522), SITE(146710))}; invoke(t235328, NM(129), SITE(146711), t235329, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q6_99112, l_99105, e_99117, a2_99106, b_99107}; call(t235324, t235323, t235325, uint32_t(7)); }); }); L235321: t235322; });
}
}
}
return undefined;
}
// U2 136731
Value f16633(Value v_99363) { 
return listed({element(v_99363, 0.0), add(element(v_99363, 1.0), Value(1.4)), element(v_99363, 2.0)});
}
// step 137080
Value w16733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t236202 = !truthy(get(self, NM(1084), SITE(147333))); !t236202 ? Value(t236202) : get(self, NM(3455), SITE(147334)); }))) {
{
(void)({ const Value t236203 = self; invoke(t236203, NM(256), SITE(147335), nullptr, uint32_t(0)); });
(void)({ const Value t236205 = ({ const Value t236204 = self; invoke(t236204, NM(3455), SITE(147336), nullptr, uint32_t(0)); }); set(self, NM(1084), t236205, SITE(147337)); t236205; });
(void)({ const Value t236208 = ({ Arr* t236206 = array(1); spread(t236206, ({ const Value t236207 = get(self, NM(1084), SITE(147338)); invoke(t236207, NM(1419), SITE(147339), nullptr, uint32_t(0)); })); Value{t236206}; }); set(self, NM(100), t236208, SITE(147340)); t236208; });
(void)({ const double t236209 = 0.0; set(self, NM(81), Value(t236209), SITE(147341)); t236209; });
return undefined;
}
}
if (!truthy(get(self, NM(1084), SITE(147342)))) {
{
(void)({ const Value t236210 = self; invoke(t236210, NM(256), SITE(147343), nullptr, uint32_t(0)); });
(void)({ const Value t236211 = get(self, NM(126), SITE(147344)); set(self, NM(3456), t236211, SITE(147345)); t236211; });
Value D11_99796 = ({ const Value t236212 = construct(global(NM(653), SITE(147346)), nullptr, uint32_t(0)); set(self, NM(1084), t236212, SITE(147347)); t236212; }); Value w_99797 = get(get(self, NM(1424), SITE(147348)), NM(4), SITE(147349)); Value q2_99798 = get(self, NM(779), SITE(147350)); Value a2_99799 = ({ const Value t236214 = get(q2_99798, NM(60), SITE(147351)); !t236214.none() ? t236214 : Value(({ Value t236213 = get(q2_99798, NM(331), SITE(147352)); (num(t236213) - num(get(q2_99798, NM(329), SITE(147353)))); })); }); Value b_99800 = ({ const Value t236216 = get(q2_99798, NM(129), SITE(147354)); !t236216.none() ? t236216 : ({ Value t236215 = get(q2_99798, NM(331), SITE(147355)); add(t236215, get(q2_99798, NM(329), SITE(147356))); }); });
(void)({ const Value t236217 = construct(global(NM(653), SITE(147357)), nullptr, uint32_t(0)); set(self, NM(425), t236217, SITE(147358)); t236217; });
for (Walk t236218(listed({Value((-1.0)), Value(1.0)})); t236218.next();) { Value side8_99801 = t236218.now();
{
Value Q6_99802 = ({ const Value t236219[] = {w_99797, q2_99798, side8_99801}; call(G.place32_3747, undefined, t236219, uint32_t(3)); });
(void)f3618(w_99797, Q6_99802, a2_99799, b_99800, Value(function(w16734, "", 2, {Q6_99802, D11_99796, side8_99801, self}, 2)), undefined);
}
}
if (!equal(get(q2_99798, NM(83), SITE(147359)), TX(1995))) {
(void)({ const Value t236220 = self; ({ const Value t236221[] = {a2_99799, b_99800}; invoke(t236220, NM(1838), SITE(147360), t236221, uint32_t(2)); }); });
}
(void)({ const Value t236224 = ({ Arr* t236222 = array(1); spread(t236222, ({ const Value t236223 = D11_99796; invoke(t236223, NM(1419), SITE(147361), nullptr, uint32_t(0)); })); Value{t236222}; }); set(self, NM(100), t236224, SITE(147362)); t236224; });
(void)({ const double t236225 = 0.0; set(self, NM(81), Value(t236225), SITE(147363)); t236225; });
return undefined;
}
}
if (({ Value t236226 = get(self, NM(81), SITE(147364)); less(t236226, lengthOf(get(self, NM(100), SITE(147365)), SITE(147366)), 0); })) {
{
(void)({ const Value t236227 = self; ({ const Value t236228[] = {({ Value t236233 = get(self, NM(100), SITE(147367)); element(t236233, ({ const Value t236229 = self; const double t236231 = num(get(t236229, NM(81), SITE(147368))); const double t236232 = (t236231 + 1.0); set(t236229, NM(81), Value(t236232), SITE(147369)); t236231; })); })}; invoke(t236227, NM(3457), SITE(147370), t236228, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(174), SITE(147371)))) {
{
(void)({ const Value t236236 = ({ const Value t236234 = get(self, NM(100), SITE(147372)); ({ const Value t236235[] = {Value(function(w16735, "", 1, {}, 2))}; invoke(t236234, NM(70), SITE(147373), t236235, uint32_t(1)); }); }); set(self, NM(100), t236236, SITE(147374)); t236236; });
(void)({ const Value t236237 = self; invoke(t236237, NM(790), SITE(147375), nullptr, uint32_t(0)); });
(void)({ const Value t236240 = ({ const Value t236238 = get(get(self, NM(1424), SITE(147376)), NM(537), SITE(147377)); ({ const Value t236239[] = {get(self, NM(3453), SITE(147378)), get(self, NM(3454), SITE(147379))}; invoke(t236238, NM(1442), SITE(147380), t236239, uint32_t(2)); }); }); set(self, NM(174), t236240, SITE(147381)); t236240; });
(void)({ const Value t236242 = ({ const Value t236241 = get(self, NM(100), SITE(147382)); invoke(t236241, NM(74), SITE(147383), nullptr, uint32_t(0)); }); set(self, NM(3458), t236242, SITE(147384)); t236242; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3458), SITE(147385)), SITE(147386)))) {
{
(void)({ const Value t236243 = self; ({ const Value t236244[] = {({ const Value t236245 = get(self, NM(3458), SITE(147387)); invoke(t236245, NM(79), SITE(147388), nullptr, uint32_t(0)); })}; invoke(t236243, NM(691), SITE(147389), t236244, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t236246 = get(get(self, NM(1424), SITE(147390)), NM(537), SITE(147391)); ({ const Value t236247[] = {get(self, NM(174), SITE(147392))}; invoke(t236246, NM(3401), SITE(147393), t236247, uint32_t(1)); }); });
(void)({ const bool t236248 = true; set(self, NM(2113), Value(t236248), SITE(147394)); t236248; });
return undefined;
}
// function 137116
Value w16735(const Call& c) { (void)c;     Value d_99809 = c[0]; 
return get(d_99809, NM(488), SITE(147422));
}
// wall 138815
Value w16845(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall4_8167;
}
// function 138975
Value w16857(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_100253 = c.fn->held_()[0]; const Value Q6_100252 = c.fn->held_()[1]; const Value dt_100247 = c.fn->held_()[2];  Value i_100260 = c[0]; 
return ({ const Value t236956[] = {element(get(P15_100253, NM(472), SITE(148001)), i_100260), element(get(Q6_100252, NM(472), SITE(148002)), i_100260), Value(f16856(11.0, dt_100247))}; call(G.mix9_4554, undefined, t236956, uint32_t(3)); });
}
// flow 139238
Value w16873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100309 = c[0]; Value rate_100310 = c[1]; Value dt_100311 = c[2]; 
Value a2_100312 = get(self, NM(808), SITE(148066));
(void)({ const Value t237031 = a2_100312; const Value t237032 = n3_100309; const Value t237033 = element(t237031, t237032); const Value t237034 = add(t237033, Value((num(rate_100310) * num(dt_100311)))); put(t237031, t237032, t237034); t237034; });
double k_100313 = double(i32(num(element(a2_100312, n3_100309))) | i32(0.0));
(void)({ const Value t237035 = a2_100312; const Value t237036 = n3_100309; const Value t237037 = element(t237035, t237036); const double t237038 = (num(t237037) - k_100313); put(t237035, t237036, Value(t237038)); t237038; });
return Value(Jmin(k_100313, 6.0));
}
// ready 141581
Value w16994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100865 = c[0]; 
if (!truthy(({ const Value t238403 = self; ({ const Value t238404[] = {k_100865}; invoke(t238403, NM(1796), SITE(149072), t238404, uint32_t(1)); }); }))) {
return Value(true);
}
Value D11_100866 = ({ const Value t238405 = self; ({ const Value t238406[] = {k_100865}; invoke(t238405, NM(3490), SITE(149073), t238406, uint32_t(1)); }); });
double n3_100867 = 0.0;
for (Walk t238407(({ const Value t238408 = self; ({ const Value t238409[] = {k_100865}; invoke(t238408, NM(3492), SITE(149074), t238409, uint32_t(1)); }); })); t238407.next();) { Value q2_100868 = t238407.now();
for (Walk t238410(listed({Value((-1.0)), Value(1.0)})); t238410.next();) { Value side8_100869 = t238410.now();
{ double j_100870 = 0.0;
for (; ({ double t238412 = j_100870; less(Value(t238412), lengthOf(D11_100866, SITE(149075)), 0); }); (j_100870 = (j_100870 + 1.0))) {
if (({ Value t238415 = ({ Value t238414 = ({ Value t238413 = get(q2_100868, NM(140), SITE(149076)); element(t238413, (less(side8_100869, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t238414, j_100870); }); equal(t238415, ({ 0.0; undefined; })); })) {
{
if ((n3_100867 == 220.0)) {
return Value(false);
}
(void)({ const Value t238416 = self; ({ const Value t238417[] = {q2_100868, side8_100869, Value(j_100870)}; invoke(t238416, NM(3491), SITE(149077), t238417, uint32_t(3)); }); });
Value p_100871 = get(q2_100868, NM(124), SITE(149078));
if (truthy(({ const Value t238418 = p_100871; !truthy(t238418) ? t238418 : Value(less(element(D11_100866, j_100870), Value(420.0), 0)); }))) {
{
Value o_100872 = ({ Value t238422 = (less(side8_100869, Value(0.0), 0) ? get(p_100871, NM(768), SITE(149079)) : get(p_100871, NM(774), SITE(149080))); add(t238422, (((j_100870 == 2.0) && !truthy(get(self, NM(548), SITE(149085)))) ? (!equal(({ const Value t238421[] = {get(self, NM(4), SITE(149083)), get(p_100871, NM(103), SITE(149084))}; call(G.front5_4357, undefined, t238421, uint32_t(2)); }), null) ? ({ const Value t238419[] = {({ const Value t238420[] = {get(self, NM(4), SITE(149081)), get(p_100871, NM(103), SITE(149082))}; call(G.front5_4357, undefined, t238420, uint32_t(2)); })}; call(G.wing3_4356, undefined, t238419, uint32_t(1)); }) : element(D11_100866, j_100870)) : element(D11_100866, j_100870))); });
(void)({ const Value t238423 = self; ({ const Value t238424[] = {q2_100868, side8_100869, Value(j_100870), get(p_100871, NM(103), SITE(149086)), ({ const Value t238425 = self; ({ const Value t238426[] = {p_100871, Value((num(side8_100869) * num(o_100872)))}; invoke(t238425, NM(776), SITE(149087), t238426, uint32_t(2)); }); }), element(D11_100866, j_100870)}; invoke(t238423, NM(1073), SITE(149088), t238424, uint32_t(6)); }); });
}
}
(n3_100867 = (n3_100867 + 1.0));
}
}
} }
}
}
return Value((n3_100867 == 0.0));
}
// wetAt 141617
Value w16998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100902 = c[0]; Value side8_100903 = c[1]; Value j_100904 = c[2]; 
double n3_100905 = (less(side8_100903, Value(0.0), 0) ? 0.0 : 1.0);
Value v_100906 = element(element(get(q2_100902, NM(4), SITE(149115)), n3_100905), j_100904);
if (({ Value t238456 = v_100906; !equal(t238456, ({ 0.0; undefined; })); })) {
return v_100906;
}
Value y_100907 = ({ const Value t238457 = self; ({ const Value t238458[] = {q2_100902, side8_100903, j_100904}; invoke(t238457, NM(3491), SITE(149116), t238458, uint32_t(3)); }); }); Value p_100908 = ({ const Value t238460 = q2_100902; Value t238459 = get(t238460, NM(124), SITE(149117)); if (!truthy(t238459)) { t238459 = ({ const Value t238461 = self; ({ const Value t238462[] = {get(q2_100902, NM(103), SITE(149119)), get(q2_100902, NM(143), SITE(149120))}; invoke(t238461, NM(178), SITE(149121), t238462, uint32_t(2)); }); }); set(t238460, NM(124), t238459, SITE(149118)); } t238459; }); Value z_100909 = ({ const Value t238463 = self; ({ const Value t238464[] = {p_100908, Value((num(side8_100903) * num(({ Value t238465 = (less(side8_100903, Value(0.0), 0) ? get(p_100908, NM(768), SITE(149122)) : get(p_100908, NM(774), SITE(149123))); add(t238465, element(get(q2_100902, NM(1084), SITE(149124)), j_100904)); }))))}; invoke(t238463, NM(776), SITE(149125), t238464, uint32_t(2)); }); });
(void)(v_100906 = (truthy(({ const Value t238471 = ({ const Value t238468 = get(p_100908, NM(1797), SITE(149128)); !truthy(t238468) ? t238468 : Value(less(element(get(q2_100902, NM(1084), SITE(149129)), j_100904), Value(60.0), 0)); }); truthy(t238471) ? t238471 : Value((less(side8_100903, Value(0.0), 1) && !less(({ const Value t238469 = get(self, NM(104), SITE(149130)); ({ const Value t238470[] = {get(p_100908, NM(103), SITE(149131)), z_100909, Value(1.0)}; invoke(t238469, NM(531), SITE(149132), t238470, uint32_t(3)); }); }), Value(1.0), 1))); })) ? null : ({ const Value t238466 = self; ({ const Value t238467[] = {get(p_100908, NM(103), SITE(149126)), z_100909, y_100907, Value(true)}; invoke(t238466, NM(777), SITE(149127), t238467, uint32_t(4)); }); })));
if (truthy(({ const bool t238473 = ((!equal(v_100906, null) && less(side8_100903, Value(0.0), 0)) && less(z_100909, Value(90.0), 0)); !t238473 ? Value(t238473) : ({ const Value t238472[] = {get(self, NM(4), SITE(149133)), get(p_100908, NM(103), SITE(149134))}; call(G.ditch_4690, undefined, t238472, uint32_t(2)); }); }))) {
(void)(v_100906 = null);
}
return ({ Value t238475 = element(get(q2_100902, NM(4), SITE(149135)), n3_100905); ({ const Value t238474 = v_100906; put(t238475, j_100904, t238474); t238474; }); });
}
// constructor 143507
Value w17293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102683 = c[0]; Value world_102684 = c[1]; 
(void)({ const Value t242115 = gl_102683; set(self, NM(537), t242115, SITE(152676)); t242115; });
(void)({ const Value t242116 = world_102684; set(self, NM(4), t242116, SITE(152677)); t242116; });
(void)({ const Value t242121 = ({ const Value t242119 = ({ const Value t242117 = global(NM(5), SITE(152678)); ({ const Value t242118[] = {TX(19)}; invoke(t242117, NM(41), SITE(152679), t242118, uint32_t(1)); }); }); ({ const Value t242120[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242119, NM(43), SITE(152680), t242120, uint32_t(2)); }); }); set(self, NM(186), t242121, SITE(152681)); t242121; });
(void)({ const Value t242122 = Value(array()); set(self, NM(152), t242122, SITE(152682)); t242122; });
(void)({ const double t242123 = 0.0; set(self, NM(2227), Value(t242123), SITE(152683)); t242123; });
return self;
}
// constructor 146347
Value w17518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103536 = c[0]; 
(void)({ const Value t244242 = gl_103536; set(self, NM(537), t244242, SITE(154658)); t244242; });
(void)({ const Value t244243 = construct(global(NM(653), SITE(154659)), nullptr, uint32_t(0)); set(self, NM(779), t244243, SITE(154660)); t244243; });
(void)({ const Value t244244 = Value(array()); set(self, NM(710), t244244, SITE(154661)); t244244; });
(void)({ const Value t244249 = ({ const Value t244247 = ({ const Value t244245 = global(NM(5), SITE(154662)); ({ const Value t244246[] = {TX(19)}; invoke(t244245, NM(41), SITE(154663), t244246, uint32_t(1)); }); }); ({ const Value t244248[] = {TX(20)}; invoke(t244247, NM(43), SITE(154664), t244248, uint32_t(1)); }); }); set(self, NM(186), t244249, SITE(154665)); t244249; });
(void)({ const Value t244251 = ({ const Value t244250[] = {Value(30.0)}; construct(global(NM(205), SITE(154666)), t244250, uint32_t(1)); }); set(self, NM(473), t244251, SITE(154667)); t244251; });
(void)({ const double t244252 = 0.0; set(self, NM(126), Value(t244252), SITE(154668)); t244252; });
return self;
}
// throws 146466
Value w17532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103611 = c[0]; Value far8_103612 = c[1]; 
const Value t244439 = self; needObject(t244439); Value gl_103613 = get(t244439, NM(537), SITE(154848)); Value S44_103614 = ({ const Value t244441 = self; Value t244440 = get(t244441, NM(103), SITE(154849)); if (!truthy(t244440)) { t244440 = ({ const Value t244442[] = {Value(54.0)}; construct(global(NM(205), SITE(154851)), t244442, uint32_t(1)); }); set(t244441, NM(103), t244440, SITE(154850)); } t244440; });
if (truthy(get(self, NM(143), SITE(154852)))) {
for (Walk t244443(get(self, NM(143), SITE(154853))); t244443.next();) { Value q2_103615 = t244443.now();
{
if ((!truthy(get(q2_103615, NM(174), SITE(154854))) || less(get(q2_103615, NM(57), SITE(154855)), far8_103612, 1))) {
continue;
}
double W9_103616 = ({ Value t244444 = get(get(q2_103615, NM(174), SITE(154856)), NM(4), SITE(154857)); (num(t244444) / num(get(q2_103615, NM(1424), SITE(154858)))); });
double j_103617 = 0.0;
for (Walk t244445(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244445.next();) { const Value t244446 = listOf(t244445.now()); Value u_103618 = element(t244446, 0.0); Value v_103619 = element(t244446, 1.0);
{
(void)({ double t244450 = ({ const double t244448 = j_103617; j_103617 = (t244448 + 1.0); t244448; }); ({ const double t244449 = ({ Value t244447 = get(q2_103615, NM(7), SITE(154859)); (num(t244447) - num(element(eye5_103611, 0.0))); }); put(S44_103614, Value(t244450), Value(t244449)); t244449; }); });
(void)({ double t244454 = ({ const double t244452 = j_103617; j_103617 = (t244452 + 1.0); t244452; }); ({ const double t244453 = ({ Value t244451 = get(q2_103615, NM(8), SITE(154860)); (num(t244451) - num(element(eye5_103611, 1.0))); }); put(S44_103614, Value(t244454), Value(t244453)); t244453; }); });
(void)({ double t244458 = ({ const double t244456 = j_103617; j_103617 = (t244456 + 1.0); t244456; }); ({ const double t244457 = ({ Value t244455 = get(q2_103615, NM(4), SITE(154861)); (num(t244455) - num(element(eye5_103611, 2.0))); }); put(S44_103614, Value(t244458), Value(t244457)); t244457; }); });
(void)({ const Value t244460 = u_103618; put(S44_103614, Value(({ const double t244459 = j_103617; j_103617 = (t244459 + 1.0); t244459; })), t244460); t244460; });
(void)({ double t244463 = ({ const double t244461 = j_103617; j_103617 = (t244461 + 1.0); t244461; }); ({ const double t244462 = (truthy(v_103619) ? (1.0 - (num(get(q2_103615, NM(3589), SITE(154862))) / W9_103616)) : 0.0); put(S44_103614, Value(t244463), Value(t244462)); t244462; }); });
(void)({ double t244466 = ({ const double t244464 = j_103617; j_103617 = (t244464 + 1.0); t244464; }); ({ const double t244465 = ((num(u_103618) - 0.5) * W9_103616); put(S44_103614, Value(t244466), Value(t244465)); t244465; }); });
(void)({ double t244469 = ({ const double t244467 = j_103617; j_103617 = (t244467 + 1.0); t244467; }); ({ const double t244468 = (truthy(v_103619) ? 0.0 : (W9_103616 - num(get(q2_103615, NM(3589), SITE(154863))))); put(S44_103614, Value(t244469), Value(t244468)); t244468; }); });
(void)({ const double t244471 = 0.0; put(S44_103614, Value(({ const double t244470 = j_103617; j_103617 = (t244470 + 1.0); t244470; })), Value(t244471)); t244471; });
(void)({ const double t244473 = 0.0; put(S44_103614, Value(({ const double t244472 = j_103617; j_103617 = (t244472 + 1.0); t244472; })), Value(t244473)); t244473; });
}
}
(void)({ const Value t244474 = gl_103613; ({ const Value t244475[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244474, NM(76), SITE(154864), t244475, uint32_t(2)); }); });
(void)({ const Value t244476 = gl_103613; ({ const Value t244477[] = {get(q2_103615, NM(174), SITE(154865))}; invoke(t244476, NM(1137), SITE(154866), t244477, uint32_t(1)); }); });
(void)({ const Value t244478 = gl_103613; ({ const Value t244479[] = {TX(198), S44_103614, Value(54.0)}; invoke(t244478, NM(780), SITE(154867), t244479, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 147091
Value w17595(const Call& c) { (void)c;     Value a2_104058 = c[0]; Value b_104059 = c[1]; 
return Value(({ Value t245482 = get(b_104059, NM(57), SITE(155619)); (num(t245482) - num(get(a2_104058, NM(57), SITE(155620)))); }));
}
// pair 148362
Value w17667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104549 = c[0]; Value P15_104550 = c[1]; Value l_104551 = c[2]; Value z_104552 = c[3]; Value r4_104553 = c[4]; Value c2_104554 = c[5]; Value a2_104555 = c[6]; Value run9_104556 = c[7]; 
for (Walk t246846(((std::fabs(num(get(l_104551, NM(7), SITE(156937)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_104551, NM(7), SITE(156935)), Value((-num(get(l_104551, NM(7), SITE(156936)))))}))); t246846.next();) { Value x_104557 = t246846.now();
{
Value p_104558 = ({ const Value t246847[] = {x_104557, get(l_104551, NM(8), SITE(156938)), z_104552}; call(P15_104550, undefined, t246847, uint32_t(3)); });
(void)({ const Value t246848 = A3_104549; ({ const Value t246849[] = {p_104558, r4_104553, c2_104554, a2_104555}; invoke(t246848, NM(1059), SITE(156939), t246849, uint32_t(4)); }); });
if (truthy(run9_104556)) {
(void)({ const Value t246850 = A3_104549; ({ const Value t246851[] = {p_104558, Value(Jmin(0.16, (num(r4_104553) * 0.26))), c2_104554, Value((num(a2_104555) * 0.8)), run9_104556}; invoke(t246850, NM(1588), SITE(156940), t246851, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 148372
Value w17668(const Call& c) { (void)c;     Box* s2_104559 = box(c[0]); 
return Value(function(w17669, "", 0, {Value(reinterpret_cast<uint64_t>(s2_104559), 0)}, 2));
}
// glassOf 148651
Value w17692(const Call& c) { (void)c;     Value G23_104715 = c[0]; 
Value p_104716 = ({ const Value t247162[] = {({ const Value t247163 = get(G23_104715, NM(473), SITE(157168)); truthy(t247163) ? t247163 : get(G23_104715, NM(267), SITE(157169)); })}; construct(global(NM(274), SITE(157170)), t247162, uint32_t(1)); });
if (truthy(get(G23_104715, NM(473), SITE(157171)))) {
return p_104716;
}
Value m3_104717 = construct(global(NM(274), SITE(157172)), nullptr, uint32_t(0));
(void)({ const Value t247164 = m3_104717; ({ const Value t247165[] = {p_104716, ({ const Value t247166[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3640), SITE(157173)), t247166, uint32_t(1)); })}; invoke(t247164, NM(379), SITE(157174), t247165, uint32_t(2)); }); });
return m3_104717;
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
// skin 150339
Value w17862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105659 = c[0]; Value D11_105660 = c[1]; Value mid6_105661 = c[2]; Value box11_105662 = c[3]; 
Value key7_105663 = ({ const Value t249738 = listed({get(q2_105659, NM(1146), SITE(159389)), get(q2_105659, NM(152), SITE(159390)), mid6_105661, get(q2_105659, NM(868), SITE(159391)), get(box11_105662, NM(7), SITE(159392)), get(box11_105662, NM(8), SITE(159393)), get(box11_105662, NM(4), SITE(159394)), get(box11_105662, NM(140), SITE(159395))}); invoke(t249738, NM(17), SITE(159396), nullptr, uint32_t(0)); });
if (!equal(get(self, NM(3726), SITE(159397)), key7_105663)) {
{
(void)({ const Value t249739 = key7_105663; set(self, NM(3726), t249739, SITE(159398)); t249739; });
Value p_105664 = ({ const Value t249740 = construct(global(NM(274), SITE(159399)), nullptr, uint32_t(0)); set(self, NM(3727), t249740, SITE(159400)); t249740; }); Value X_105665 = add(get(box11_105662, NM(7), SITE(159401)), mid6_105661); Value Y_105666 = ({ Value t249741 = get(box11_105662, NM(8), SITE(159402)); add(t249741, get(q2_105659, NM(868), SITE(159403))); }); Value k_105667 = get(q2_105659, NM(152), SITE(159404));
(void)({ const Value t249742 = p_105664; ({ const Value t249743[] = {get(box11_105662, NM(7), SITE(159405)), get(box11_105662, NM(8), SITE(159406)), get(box11_105662, NM(4), SITE(159407)), get(box11_105662, NM(140), SITE(159408))}; invoke(t249742, NM(120), SITE(159409), t249743, uint32_t(4)); }); });
for (Walk t249744(get(get(self, NM(2371), SITE(159410)), NM(207), SITE(159411))); t249744.next();) { Value c2_105668 = t249744.now();
{
if (truthy(get(c2_105668, NM(150), SITE(159412)))) {
continue;
}
if (truthy(get(c2_105668, NM(4), SITE(159413)))) {
{
(void)({ const Value t249745 = p_105664; ({ const Value t249746[] = {add(X_105665, Value((({ Value t249747 = get(c2_105668, NM(7), SITE(159414)); (num(t249747) - (num(get(c2_105668, NM(4), SITE(159415))) / 2.0)); }) * num(k_105667)))), add(Y_105666, Value((({ Value t249748 = get(c2_105668, NM(485), SITE(159416)); (num(t249748) - (num(get(c2_105668, NM(140), SITE(159417))) / 2.0)); }) * num(k_105667)))), Value((num(get(c2_105668, NM(4), SITE(159418))) * num(k_105667))), Value((num(get(c2_105668, NM(140), SITE(159419))) * num(k_105667)))}; invoke(t249745, NM(120), SITE(159420), t249746, uint32_t(4)); }); });
continue;
}
}
double r4_105669 = ((num(({ const Value t249749 = get(c2_105668, NM(61), SITE(159421)); truthy(t249749) ? t249749 : Value(1.0); })) * 1.04) * num(k_105667));
(void)({ const Value t249750 = p_105664; ({ const Value t249751[] = {add(add(X_105665, Value((num(get(c2_105668, NM(7), SITE(159422))) * num(k_105667)))), Value(r4_105669)), add(Y_105666, Value((num(get(c2_105668, NM(485), SITE(159423))) * num(k_105667))))}; invoke(t249750, NM(326), SITE(159424), t249751, uint32_t(2)); }); });
(void)({ const Value t249752 = p_105664; ({ const Value t249753[] = {add(X_105665, Value((num(get(c2_105668, NM(7), SITE(159425))) * num(k_105667)))), add(Y_105666, Value((num(get(c2_105668, NM(485), SITE(159426))) * num(k_105667)))), Value(r4_105669), Value(0.0), Value(7.0)}; invoke(t249752, NM(275), SITE(159427), t249753, uint32_t(5)); }); });
}
}
}
}
return get(self, NM(3727), SITE(159428));
}
// constructor 150639
Value w17886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250292 = ({ const Value t250290[] = {Value(({ double t250291 = G.N5_5009; (t250291 * G.S21_5010); }))}; construct(global(NM(205), SITE(160022)), t250290, uint32_t(1)); }); set(self, NM(1084), t250292, SITE(160023)); t250292; });
(void)({ const double t250293 = 0.0; set(self, NM(126), Value(t250293), SITE(160024)); t250293; });
(void)({ const Value t250296 = ({ const Value t250294[] = {Value(({ double t250295 = G.GX_5012; (t250295 * G.GW2_5013); }))}; construct(global(NM(3737), SITE(160025)), t250294, uint32_t(1)); }); set(self, NM(255), t250296, SITE(160026)); t250296; });
(void)({ const Value t250298 = ({ const Value t250297[] = {Value(G.N5_5009)}; construct(global(NM(3737), SITE(160027)), t250297, uint32_t(1)); }); set(self, NM(113), t250298, SITE(160028)); t250298; });
(void)({ const Value t250300 = ({ const Value t250299[] = {Value((G.N5_5009 * 48.0))}; construct(global(NM(205), SITE(160029)), t250299, uint32_t(1)); }); set(self, NM(143), t250300, SITE(160030)); t250300; });
(void)({ const Value t250304 = ({ const Value t250302 = ({ const Value t250301[] = {Value((G.N5_5009 * 4.0))}; construct(global(NM(205), SITE(160031)), t250301, uint32_t(1)); }); ({ const Value t250303[] = {Value((-9.0))}; invoke(t250302, NM(204), SITE(160032), t250303, uint32_t(1)); }); }); set(self, NM(584), t250304, SITE(160033)); t250304; });
(void)({ const Value t250306 = ({ const Value t250305[] = {Value(G.N5_5009)}; construct(global(NM(77), SITE(160034)), t250305, uint32_t(1)); }); set(self, NM(169), t250306, SITE(160035)); t250306; });
(void)({ const Value t250307 = TX(2); set(self, NM(818), t250307, SITE(160036)); t250307; });
(void)({ const double t250308 = 0.0; set(self, NM(2989), Value(t250308), SITE(160037)); t250308; });
(void)({ const double t250309 = 0.0; set(self, NM(285), Value(t250309), SITE(160038)); t250309; });
(void)({ const double t250310 = 0.0; set(self, NM(81), Value(t250310), SITE(160039)); t250310; });
(void)({ const double t250311 = 0.0; set(self, NM(1313), Value(t250311), SITE(160040)); t250311; });
(void)({ const bool t250312 = false; set(self, NM(158), Value(t250312), SITE(160041)); t250312; });
(void)({ const Value t250313 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(834), t250313, SITE(160042)); t250313; });
(void)({ const Value t250314 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(3738), t250314, SITE(160043)); t250314; });
(void)({ const double t250318 = ({ const double t250317 = ({ const double t250316 = ({ const double t250315 = 0.0; set(self, NM(512), Value(t250315), SITE(160044)); t250315; }); set(self, NM(915), Value(t250316), SITE(160045)); t250316; }); set(self, NM(3739), Value(t250317), SITE(160046)); t250317; }); set(self, NM(586), Value(t250318), SITE(160047)); t250318; });
(void)({ const bool t250319 = true; set(self, NM(1398), Value(t250319), SITE(160048)); t250319; });
(void)({ const double t250320 = 1.0; set(self, NM(516), Value(t250320), SITE(160049)); t250320; });
(void)({ const double t250321 = 0.0; set(self, NM(898), Value(t250321), SITE(160050)); t250321; });
(void)({ const Value t250322 = null; set(self, NM(779), t250322, SITE(160051)); t250322; });
(void)({ const Value t250323 = null; set(self, NM(124), t250323, SITE(160052)); t250323; });
(void)({ const Value t250324 = Value(array()); set(self, NM(149), t250324, SITE(160053)); t250324; });
return self;
}
// function 151119
Value w17913(const Call& c) { (void)c;   const Value l_106153 = c.fn->held_()[0];  const Value t251054 = listOf(c[0]); Value a2_106154 = element(t251054, 0.0); Value b_106155 = element(t251054, 1.0); Value i_106156 = c[1]; 
return (truthy(i_106156) ? ({ const Value t251055 = l_106153; ({ const Value t251056[] = {a2_106154, b_106155}; invoke(t251055, NM(276), SITE(160614), t251056, uint32_t(2)); }); }) : ({ const Value t251057 = l_106153; ({ const Value t251058[] = {a2_106154, b_106155}; invoke(t251057, NM(326), SITE(160615), t251058, uint32_t(2)); }); }));
}
// kneel 151798
Value w17965(const Call& c) { Globals& G = *now_; (void)c;     Value o_106387 = c[0]; Value u_106388 = c[1]; 
(void)({ const Value t251373[] = {o_106387, Value(0.5), Value(16.0), Value(24.0), TX(14029), TX(117)}; call(G.pose3_5072, undefined, t251373, uint32_t(6)); });
(void)({ const double t251374 = 0.28; put(o_106387, Value(3.0), Value(t251374)); t251374; });
(void)({ const double t251375 = (-0.3); put(o_106387, Value(6.0), Value(t251375)); t251375; });
(void)({ const double t251376 = 0.165; put(o_106387, Value(7.0), Value(t251376)); t251376; });
(void)({ const double t251377 = ((-62.0) * G.D6_5033); put(o_106387, Value(8.0), Value(t251377)); t251377; });
(void)({ const Value t251378 = o_106387; const Value t251379 = Value(11.0); const Value t251380 = element(t251378, t251379); const Value t251381 = add(t251380, Value((0.05 * std::sin((num(u_106388) * 2.2))))); put(t251378, t251379, t251381); t251381; });
return undefined;
}
// function 152855
Value w18043(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_106740 = truthy(c.fn->held_()[0]);   
if (lid6_106740) {
(void)({ const double t252601 = 1.0; set(self, NM(3769), Value(t252601), SITE(161660)); t252601; });
}
(void)({ const double t252602 = Jmax(num(get(self, NM(1129), SITE(161661))), 1.0); set(self, NM(1129), Value(t252602), SITE(161662)); t252602; });
return undefined;
}
// overlook 155429
Value w18229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_108097 = c[0]; Value t_108098 = c[1]; Value dt_108099 = c[2]; Value w_108100 = c[3]; Value k0_108101 = c[4]; 
Value c2_108102 = (truthy(({ Value t256484; t256484 = ({ const Value t256485 = get(self, NM(3869), SITE(165303)); if (t256485.none()) goto L256483; get(t256485, NM(504), SITE(165304)); }); L256483: t256484; })) ? get(get(self, NM(3869), SITE(165301)), NM(234), SITE(165302)) : null); double to2_108103 = (truthy(({ const Value t256491 = ({ const Value t256489 = ({ Value t256487; t256487 = ({ const Value t256488 = c2_108102; if (t256488.none()) goto L256486; get(t256488, NM(2205), SITE(165305)); }); L256486: t256487; }); !truthy(t256489) ? t256489 : Value(!less(get(t_108098, NM(1913), SITE(165306)), Value(0.0), 1)); }); !truthy(t256491) ? t256491 : Value(less(({ const Value t256490 = get(t_108098, NM(1912), SITE(165307)); truthy(t256490) ? t256490 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_108104 = ({ const Value t256492 = get(self, NM(3840), SITE(165308)); truthy(t256492) ? t256492 : Value(0.0); }); double u_108105 = ({ const double t256493 = (less(Value(to2_108103), o_108104, 1) ? Jmin(1.0, num(add(o_108104, Value((num(dt_108099) * 0.9))))) : Jmax(0.0, (num(o_108104) - (num(dt_108099) * 0.9)))); set(self, NM(3840), Value(t256493), SITE(165309)); t256493; });
if (((u_108105 <= 0.0) || !truthy(({ Value t256495; t256495 = ({ const Value t256496 = c2_108102; if (t256496.none()) goto L256494; get(t256496, NM(81), SITE(165310)); }); L256494: t256495; })))) {
return cam_108097;
}
double e_108106 = ((u_108105 * u_108105) * (3.0 - (2.0 * u_108105)));
return ({ Obj* t256497 = object(4); copyInto(t256497, cam_108097); t256497->put(NM(81), f18230(get(cam_108097, NM(81), SITE(165311)), Value(0.28), e_108106)); t256497->put(NM(3758), ({ Value t256499 = get(cam_108097, NM(3758), SITE(165312)); f18230(t256499, ({ const Value t256498 = get(t_108098, NM(1912), SITE(165313)); truthy(t256498) ? t256498 : Value(0.0); }), e_108106); })); t256497->put(NM(1461), ({ Value t256501 = get(cam_108097, NM(1461), SITE(165314)); f18230(t256501, Value(Jmax(0.6, Jmin(1.1, (({ double t256500 = (0.4 * num(w_108100)); (t256500 / num(get(c2_108102, NM(81), SITE(165315)))); }) / num(k0_108101))))), e_108106); })); Value{t256497}; });
}
// function 156123
Value w18277(const Call& c) { (void)c;     Value g_108405 = c[0]; 
return ({ const Value t257633 = get(g_108405, NM(1516), SITE(166461)); ({ const Value t257634[] = {Value(function(w18278, "", 1, {}, 2))}; invoke(t257633, NM(16), SITE(166462), t257634, uint32_t(1)); }); });
}
// function 156433
Value w18326(const Call& c) { (void)c;   Box* id_108463 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_108468 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_108467 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end2_108480 = c.fn->held_()[3];  Value e_108502 = c[0]; 
if (({ Value t257910 = get(e_108502, NM(2575), SITE(166723)); !equal(t257910, id_108463->v); })) {
return undefined;
}
if ((({ Value t257911 = get(e_108502, NM(2689), SITE(166724)); (num(t257911) - num(last4_108468->v)); }) > 90.0)) {
(void)(vx_108467->v = Value(0.0));
}
(void)({ const Value t257912[] = {Value(true)}; call(end2_108480, undefined, t257912, uint32_t(1)); });
return undefined;
}
// wetShare 156687
Value w18367(const Call& c) { Globals& G = *now_; (void)c;     Value v_108611 = c[0]; Value h4_108612 = c[1]; 
double mm_108613 = Jmin(60.0, num(h4_108612)); double vf_108614 = (22.2 * Jpow((Jmax(mm_108613, 0.3) / 7.0), (-0.259))); double swim2_108615 = ({ Value t258359 = ({ const Value t258357[] = {Value(mm_108613), Value(0.6), Value(1.8)}; call(G.ease_267, undefined, t258357, uint32_t(3)); }); (num(t258359) * num(({ const Value t258358[] = {v_108611, Value((0.66 * vf_108614)), Value((1.21 * vf_108614))}; call(G.ease_267, undefined, t258358, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_108613)) * Jmin(num(v_108611), 36.0)) / 36.0)) * (1.0 - ({ double t258361 = (0.09 * num(({ const Value t258360[] = {Value(mm_108613), Value(1.0), Value(2.5)}; call(G.ease_267, undefined, t258360, uint32_t(3)); }))); (t258361 * Jmin(1.0, (num(v_108611) / 14.0))); }))) * (1.0 - (0.9 * swim2_108615))));
}
// word4 157161
Value w18393(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108679 = c[0]; Value from4_108680 = c[1]; Value n3_108681 = c[2]; 
Value s2_108682 = TX(2);
{ Value i_108683 = from4_108680;
for (; (({ Value t258470 = i_108683; less(t258470, add(from4_108680, n3_108681), 0); }) && ({ Value t258471 = i_108683; less(t258471, lengthOf(a2_108679, SITE(167276)), 0); })); (i_108683 = Value((num(i_108683) + 1.0)))) {
(void)(s2_108682 = ({ Value t258474 = s2_108682; add(t258474, ({ const Value t258473 = ({ Value t258472 = G.ABC_5243; element(t258472, element(a2_108679, i_108683)); }); truthy(t258473) ? t258473 : TX(2); })); }));
} }
return s2_108682;
}
// acrossOf 157918
Value w18452(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108933 = c[0]; 
return Value(({ Value t259327 = ({ const Value t259326 = ({ Value t259325 = G.SIDE7_5267; element(t259325, get(q2_108933, NM(532), SITE(168016))); }); !t259326.none() ? t259326 : Value(0.85); }); (num(t259327) * G.G21_5278); }));
}
// start 158852
Value w18536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109346 = call(G.net3_5201, undefined, nullptr, uint32_t(0));
(void)({ const Value t260377 = ({ const Value t260376 = ({ const Value t260375 = TX(2); set(self, NM(2334), t260375, SITE(169093)); t260375; }); set(self, NM(3966), t260376, SITE(169094)); t260376; }); set(self, NM(2832), t260377, SITE(169095)); t260377; });
(void)({ const Value t260379 = ({ const Value t260378 = get(self, NM(60), SITE(169096)); invoke(t260378, NM(3969), SITE(169097), nullptr, uint32_t(0)); }); set(self, NM(91), t260379, SITE(169098)); t260379; });
if (!truthy(({ const Value t260380 = n3_109346; ({ const Value t260381[] = {get(self, NM(91), SITE(169099)), Value(equal(get(self, NM(2537), SITE(169100)), TX(14310)))}; invoke(t260380, NM(137), SITE(169101), t260381, uint32_t(2)); }); }))) {
{
(void)({ const Value t260382 = TX(14312); set(self, NM(2832), t260382, SITE(169102)); t260382; });
return undefined;
}
}
if (equal(get(self, NM(2537), SITE(169103)), TX(14310))) {
(void)({ const Value t260383 = n3_109346; invoke(t260383, NM(2428), SITE(169104), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t260384 = n3_109346; invoke(t260384, NM(3970), SITE(169105), nullptr, uint32_t(0)); });
(void)({ const Value t260385 = n3_109346; ({ const Value t260386[] = {Value(true)}; invoke(t260385, NM(2194), SITE(169106), t260386, uint32_t(1)); }); });
}
}
return undefined;
}
// function 159840
Value w18624(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_109639 = c.fn->held_()[0]; const Value has10_109645 = c.fn->held_()[1];  Value c3_109651 = c[0]; 
return Value(({ double t261711 = std::exp(({ double t261708 = ((-std::fabs((num(get(c3_109651, NM(111), SITE(170492))) - num(want_109639)))) * 1.5); (t261708 - (Jpow(({ Value t261707 = get(c3_109651, NM(110), SITE(170493)); (num(t261707) - (num(get(self, NM(110), SITE(170494))) * 0.9)); }), 2.0) * 3.0)); })); (t261711 * (truthy(({ const Value t261709 = has10_109645; ({ const Value t261710[] = {get(c3_109651, NM(80), SITE(170495))}; invoke(t261709, NM(84), SITE(170496), t261710, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 160223
Value w18685(const Call& c) { (void)c;     Value e_109826 = c[0]; 
return Value(({ double t262367 = ({ double t262366 = ({ Value t262363 = ({ const Value t262359 = e_109826; ({ const Value t262360[] = {TX(2057)}; invoke(t262359, NM(81), SITE(171152), t262360, uint32_t(1)); }); }); (num(t262363) * num(({ const Value t262361 = e_109826; ({ const Value t262362[] = {Value((-1.0)), Value(4.0)}; invoke(t262361, NM(624), SITE(171153), t262362, uint32_t(2)); }); }))); }); (t262366 * (0.15 + (0.6 * num(({ const Value t262364 = e_109826; ({ const Value t262365[] = {Value(25.0), Value(150.0)}; invoke(t262364, NM(652), SITE(171154), t262365, uint32_t(2)); }); }))))); }); (t262367 * double(less(get(e_109826, NM(140), SITE(171155)), Value(1900.0), 0))); }));
}
// function 160245
Value w18707(const Call& c) { Globals& G = *now_; (void)c;     Value e_109848 = c[0]; 
return Value(({ double t262566 = (({ double t262565 = ({ Value t262562 = ({ Value t262560 = ({ const Value t262557 = e_109848; ({ const Value t262558[] = {TX(1969)}; invoke(t262557, NM(81), SITE(171249), t262558, uint32_t(1)); }); }); add(t262560, Value((0.5 * num(({ const Value t262559[] = {e_109848, TX(11660), TX(11659), TX(14446)}; call(G.at16_5367, undefined, t262559, uint32_t(4)); }))))); }); (num(t262562) * num(({ Value t262561 = get(e_109848, NM(549), SITE(171250)); add(t262561, Value((0.7 * num(get(e_109848, NM(426), SITE(171251)))))); }))); }); (t262565 * num(add(Value(0.15), ({ const Value t262563 = e_109848; ({ const Value t262564[] = {Value(335.0), Value(100.0)}; invoke(t262563, NM(652), SITE(171252), t262564, uint32_t(2)); }); })))); }) * 0.8); (t262566 * double(less(get(e_109848, NM(140), SITE(171253)), Value(1700.0), 0))); }));
}
// function 160346
Value w18800(const Call& c) { (void)c;     Value e_109941 = c[0]; 
return Value(({ double t263195 = ({ Value t263192 = ({ const Value t263190 = e_109941; ({ const Value t263191[] = {TX(618)}; invoke(t263190, NM(81), SITE(171558), t263191, uint32_t(1)); }); }); (num(t263192) * (equal(get(e_109941, NM(623), SITE(171559)), TX(2275)) ? 0.4 : 1.0)); }); (t263195 * num(({ const Value t263193 = e_109941; ({ const Value t263194[] = {Value((-4.0)), Value(1.0)}; invoke(t263193, NM(624), SITE(171560), t263194, uint32_t(2)); }); }))); }));
}
// function 160401
Value w18851(const Call& c) { (void)c;     Value e_109992 = c[0]; 
return Value((equal(get(e_109992, NM(647), SITE(171743)), TX(1995)) ? 0.8 : (equal(get(e_109992, NM(647), SITE(171742)), TX(2297)) ? 0.2 : 0.0)));
}
// function 160416
Value w18867(const Call& c) { Globals& G = *now_; (void)c;     Value e_110008 = c[0]; 
return Value((({ double t263717 = ({ Value t263716 = ({ const Value t263714 = get(e_110008, NM(1751), SITE(171791)); truthy(t263714) ? t263714 : ({ const Value t263713[] = {e_110008, TX(2215)}; call(G.at16_5367, undefined, t263713, uint32_t(2)); }); }); (num(t263716) * num(({ const Value t263715[] = {get(e_110008, NM(505), SITE(171792)), Value(1.0), Value(4.0)}; call(G.up3_5365, undefined, t263715, uint32_t(3)); }))); }); (t263717 * double(less(get(e_110008, NM(608), SITE(171793)), Value((-2.0)), 1))); }) * 0.9));
}
// warm15 160421
Value w18872(const Call& c) { Globals& G = *now_; (void)c;     Value e_110015 = c[0]; 
return ({ const Value t263725[] = {get(e_110015, NM(608), SITE(171802)), Value(25.0), Value(30.0)}; call(G.up3_5365, undefined, t263725, uint32_t(3)); });
}
// function 160449
Value w18890(const Call& c) { (void)c;     Value e_110034 = c[0]; 
return Value(1.0);
}
// function 160511
Value w18903(const Call& c) { (void)c;     Value e_110052 = c[0]; 
return Value((({ double t263785 = ({ Value t263782 = ({ const Value t263778 = e_110052; ({ const Value t263779[] = {TX(2057), TX(179), TX(486), TX(14445)}; invoke(t263778, NM(81), SITE(171820), t263779, uint32_t(4)); }); }); (num(t263782) * num(({ const Value t263780 = e_110052; ({ const Value t263781[] = {Value((-3.0)), Value(3.0)}; invoke(t263780, NM(624), SITE(171821), t263781, uint32_t(2)); }); }))); }); (t263785 * num(({ const Value t263783 = e_110052; ({ const Value t263784[] = {Value(60.0), Value(190.0)}; invoke(t263783, NM(652), SITE(171822), t263784, uint32_t(2)); }); }))); }) * 1.3));
}
// function 160573
Value w18962(const Call& c) { (void)c;     Value e_110111 = c[0]; 
return Value((({ Value t264226 = ({ const Value t264222 = e_110111; ({ const Value t264223[] = {TX(24), TX(2103)}; invoke(t264222, NM(81), SITE(172051), t264223, uint32_t(2)); }); }); (num(t264226) * num(({ const Value t264224 = e_110111; ({ const Value t264225[] = {Value(2.0), Value(8.0)}; invoke(t264224, NM(624), SITE(172052), t264225, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160607
Value w18993(const Call& c) { (void)c;     Value e_110142 = c[0]; 
return Value(({ Value t264408 = ({ Value t264403 = ({ const Value t264399 = e_110142; ({ const Value t264400[] = {TX(486), TX(600)}; invoke(t264399, NM(81), SITE(172160), t264400, uint32_t(2)); }); }); add(t264403, Value((0.4 * num(({ const Value t264401 = e_110142; ({ const Value t264402[] = {TX(2057), TX(3654), TX(618)}; invoke(t264401, NM(81), SITE(172161), t264402, uint32_t(3)); }); }))))); }); (num(t264408) * ({ double t264407 = (0.75 * num(({ const Value t264404 = e_110142; ({ const Value t264405[] = {Value((-7.0)), Value((-1.0))}; invoke(t264404, NM(624), SITE(172162), t264405, uint32_t(2)); }); }))); (t264407 * num(({ Value t264406 = add(Value(0.6), get(e_110142, NM(4086), SITE(172163))); add(t264406, Value((0.8 * num(get(e_110142, NM(426), SITE(172164)))))); }))); })); }));
}
// function 160893
Value w19078(const Call& c) { (void)c;   const Value g_110310 = c.fn->held_()[0];  Value r5_110311 = c[0]; 
return Value(equal(get(r5_110311, NM(425), SITE(172821)), g_110310));
}
// landOf2 161288
Value w19126(const Call& c) { Globals& G = *now_; (void)c;     Value l_110521 = c[0]; 
return (truthy(({ const Value t266005 = G.LANDS5_5404; ({ const Value t266006[] = {l_110521}; invoke(t266005, NM(443), SITE(173528), t266006, uint32_t(1)); }); })) ? l_110521 : ({ const Value t266004 = element(G.ALSO_5405, l_110521); truthy(t266004) ? t266004 : TX(49); }));
}
// pane 164187
Value w19446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_111828 = c[0]; Value t_111829 = c[1]; 
const Value t270228 = listOf(get(self, NM(568), SITE(177219))); Value X_111830 = element(t270228, 0.0); Value Y_111831 = element(t270228, 1.0); Value W9_111832 = element(t270228, 2.0); Value H7_111833 = element(t270228, 3.0); Value d_111834 = get(get(self, NM(103), SITE(177220)), NM(473), SITE(177221)); double x02_111835 = Jmax(0.0, std::floor(((num(X_111830) - 6.0) * num(d_111834)))); double y02_111836 = Jmax(0.0, std::floor(((num(Y_111831) - 6.0) * num(d_111834)))); double w_111837 = ({ double t270229 = (num(get(get(self, NM(1962), SITE(177222)), NM(29), SITE(177223))) - x02_111835); Jmin(t270229, std::ceil((num(add(W9_111832, Value(12.0))) * num(d_111834)))); }); double h4_111838 = ({ double t270230 = (num(get(get(self, NM(1962), SITE(177224)), NM(42), SITE(177225))) - y02_111836); Jmin(t270230, std::ceil((num(add(H7_111833, Value(12.0))) * num(d_111834)))); });
Value c2_111839 = get(self, NM(228), SITE(177226));
if ((!truthy(c2_111839) || ({ Value t270231 = get(c2_111839, NM(267), SITE(177227)); !equal(t270231, get(self, NM(1962), SITE(177228))); }))) {
{
(void)(c2_111839 = ({ const Value t270234 = ({ const Value t270232 = global(NM(5), SITE(177229)); ({ const Value t270233[] = {TX(19)}; invoke(t270232, NM(41), SITE(177230), t270233, uint32_t(1)); }); }); set(self, NM(228), t270234, SITE(177231)); t270234; }));
(void)({ Value t270236 = c2_111839; ({ const Value t270235 = get(self, NM(1962), SITE(177232)); set(t270236, NM(267), t270235, SITE(177233)); t270235; }); });
(void)({ const double t270237 = w_111837; set(c2_111839, NM(29), Value(t270237), SITE(177234)); t270237; });
(void)({ const double t270238 = h4_111838; set(c2_111839, NM(42), Value(t270238), SITE(177235)); t270238; });
(void)({ const Value t270241 = ({ const Value t270239 = c2_111839; ({ const Value t270240[] = {TX(20)}; invoke(t270239, NM(43), SITE(177236), t270240, uint32_t(1)); }); }); ({ const Value t270242[] = {get(self, NM(1962), SITE(177237)), Value(x02_111835), Value(y02_111836), Value(w_111837), Value(h4_111838), Value(0.0), Value(0.0), Value(w_111837), Value(h4_111838)}; invoke(t270241, NM(47), SITE(177238), t270242, uint32_t(9)); }); });
}
}
Value g_111840 = ({ const Value t270243 = c2_111839; ({ const Value t270244[] = {TX(20)}; invoke(t270243, NM(43), SITE(177239), t270244, uint32_t(1)); }); });
(void)({ const Value t270245 = g_111840; ({ const Value t270246[] = {d_111834, Value(0.0), Value(0.0), d_111834, Value((-x02_111835)), Value((-y02_111836))}; invoke(t270245, NM(118), SITE(177240), t270246, uint32_t(6)); }); });
(void)({ const Value t270247 = self; ({ const Value t270248[] = {g_111840, t_111829, X_111830, Y_111831, W9_111832, H7_111833}; invoke(t270247, NM(2185), SITE(177241), t270248, uint32_t(6)); }); });
(void)({ const Value t270251 = ({ const Value t270249 = F6_111828; ({ const Value t270250[] = {get(self, NM(1962), SITE(177242)), c2_111839, Value(x02_111835), Value(y02_111836)}; invoke(t270249, NM(911), SITE(177243), t270250, uint32_t(4)); }); }); set(self, NM(1528), t270251, SITE(177244)); t270251; });
return undefined;
}
// flat12 165012
Value w19558(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_112456 = c[0]; 
return ({ const Value t271786[] = {({ const Value t271787 = self; ({ const Value t271788[] = {q2_112456}; invoke(t271787, NM(3187), SITE(178588), t271788, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t271786, uint32_t(1)); });
}
// three2 165408
Value w19600(const Call& c) { Globals& G = *now_; (void)c;     Value x_112637 = c[0]; Value L5_112638 = c[1]; Value l_112639 = c[2]; Value e_112640 = c[3]; Value y_112641 = c[4]; Value grey2_112642 = c[5]; 

if (((num(e_112640) - num(l_112639)) < 190.0)) {
{
(void)({ const Value t272033[] = {x_112637, L5_112638, l_112639, e_112640, Value((num(y_112641) - 43.0)), made(SHAPE(819), {Value(13.5), Value(22.0), grey2_112642, f19601(TX(13), L5_112638)})}; call(G.big3_8270, undefined, t272033, uint32_t(6)); });
(void)({ const Value t272034[] = {x_112637, L5_112638, l_112639, e_112640, Value((num(y_112641) - 27.0)), made(SHAPE(818), {Value(15.5), grey2_112642, Value(1.0)})}; call(G.curve5_8271, undefined, t272034, uint32_t(6)); });
(void)({ Value t272035 = listed({listed({f19601(TX(2904), L5_112638), f19601(TX(2907), L5_112638)}), listed({f19601(TX(2917), L5_112638)})}); f5497(x_112637, t272035, l_112639, e_112640, Value((num(y_112641) - 12.0)), Value(14.0), grey2_112642, Value(12.5)); });
return undefined;
}
}
(void)({ const Value t272036[] = {x_112637, L5_112638, l_112639, e_112640, Value((num(y_112641) - 39.0)), made(SHAPE(2697), {Value(19.0), Value(25.0), grey2_112642})}; call(G.big3_8270, undefined, t272036, uint32_t(6)); });
(void)({ Value t272037 = listed({listed({f19601(TX(2904), L5_112638), f19601(TX(2907), L5_112638)}), listed({f19601(TX(13), L5_112638), f19601(TX(2917), L5_112638)})}); f5497(x_112637, t272037, l_112639, e_112640, Value((num(y_112641) - 18.0)), Value(17.0), grey2_112642, undefined); });
return undefined;
}
// ask 165749
Value w19621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112706 = c[0]; 
return (!truthy(get(self, NM(638), SITE(179026))) ? null : (less(get(self, NM(473), SITE(179025)), Value(120.0), 1) ? Value(false) : ({ const Value t272239 = get(self, NM(2467), SITE(179023)); ({ const Value t272240[] = {side8_112706}; invoke(t272239, NM(751), SITE(179024), t272240, uint32_t(1)); }); })));
}
// function 165999
Value w19646(const Call& c) { (void)c;     Value k_112811 = c[0]; 
return Value((equal(k_112811, TX(3003)) || equal(k_112811, TX(286))));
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
// topples 167076
Value w19722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value O2_113239 = c[0]; Value T6_113240 = c[1]; Value mir2_113241 = c[2]; Value s2_113242 = c[3]; Value a2_113243 = c[4]; Value h4_113244 = c[5]; Value L5_113245 = c[6]; Value y_113246 = c[7]; Value dir_113247 = c[8]; 
Value F6_113248 = ({ const Value t273911 = mir2_113241; Value t273910 = get(t273911, NM(1160), SITE(180706)); if (!truthy(t273910)) { t273910 = construct(G.Fallen_4821, nullptr, uint32_t(0)); set(t273911, NM(1160), t273910, SITE(180707)); } t273910; });
for (Walk t273912(({ const Value t273913 = O2_113239; ({ const Value t273914[] = {T6_113240, mir2_113241, Value(((num(s2_113242) - num(L5_113245)) - 1.0)), ({ Value t273915 = add(add(s2_113242, L5_113245), Value(4.0)); add(t273915, Value((0.75 * num(a2_113243)))); })}; invoke(t273913, NM(1196), SITE(180708), t273914, uint32_t(4)); }); })); t273912.next();) { Value b_113249 = t273912.now();
{
if (less(element(b_113249, 4.0), Value(2.0), 0)) {
continue;
}
Value k_113250 = ({ Value t273917 = ({ double t273916 = Jround((num(element(b_113249, 5.0)) * 10.0)); add(Value(t273916), (less(element(b_113249, 6.0), Value(0.0), 0) ? TX(2564) : TX(246))); }); add(t273917, element(b_113249, 4.0)); });
if (truthy(({ const Value t273918 = F6_113248; ({ const Value t273919[] = {k_113250}; invoke(t273918, NM(84), SITE(180709), t273919, uint32_t(1)); }); }))) {
continue;
}
double mid6_113251 = (num(({ Value t273920 = element(b_113249, 2.0); add(t273920, element(b_113249, 3.0)); })) / 2.0); double w_113252 = (({ Value t273921 = element(b_113249, 3.0); (num(t273921) - num(element(b_113249, 2.0))); }) / 2.0);
if (equal(element(b_113249, 4.0), Value(3.0))) {
{
if ((((less(a2_113243, Value(1.5), 0) || ({ Value t273922 = element(b_113249, 1.0); less(t273922, Value((num(s2_113242) - num(L5_113245))), 0); })) || ({ Value t273924 = element(b_113249, 0.0); less(t273924, ({ Value t273923 = add(add(s2_113242, L5_113245), Value(3.0)); add(t273923, Value((0.7 * num(a2_113243)))); }), 1); })) || ({ double t273925 = std::fabs((mid6_113251 - num(y_113246))); less(Value(t273925), add(add(h4_113244, Value(w_113252)), Value(0.5)), 1); }))) {
continue;
}
bool left_113254 = less(Value(mid6_113251), y_113246, 1);
(void)({ const Value t273926 = F6_113248; ({ const Value t273927[] = {k_113250, made(SHAPE(2718), {element(b_113249, 5.0), element(b_113249, 6.0), element(b_113249, 7.0), dir_113247, Value(0.0), a2_113243, element(b_113249, 8.0), Value(((left_113254 ? (-1.0) : 1.0) * ({ Value t273928 = add(add(h4_113244, Value(w_113252)), Value(1.3)); (num(t273928) - std::fabs((mid6_113251 - num(y_113246)))); })))})}; invoke(t273926, NM(307), SITE(180710), t273927, uint32_t(2)); }); });
continue;
}
}
if (truthy(({ const bool t273934 = (((({ Value t273929 = element(b_113249, 1.0); less(t273929, Value((num(s2_113242) - num(L5_113245))), 0); }) || ({ Value t273930 = element(b_113249, 0.0); less(t273930, add(s2_113242, L5_113245), 1); })) || ({ double t273931 = std::fabs((mid6_113251 - num(y_113246))); less(Value(t273931), add(h4_113244, Value(w_113252)), 1); })) || less(a2_113243, Value(0.3), 0)); t273934 ? Value(t273934) : ({ const Value t273932 = F6_113248; ({ const Value t273933[] = {element(b_113249, 5.0), element(b_113249, 6.0)}; invoke(t273932, NM(800), SITE(180711), t273933, uint32_t(2)); }); }); }))) {
continue;
}
(void)({ const Value t273935 = F6_113248; ({ const Value t273936[] = {k_113250, made(SHAPE(2719), {element(b_113249, 5.0), element(b_113249, 6.0), element(b_113249, 7.0), dir_113247, Value((num(({ const Value t273937[] = {Value(((num(y_113246) - mid6_113251) / num(h4_113244))), Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t273937, uint32_t(3)); })) * 0.5)), a2_113243, element(b_113249, 8.0)})}; invoke(t273935, NM(307), SITE(180712), t273936, uint32_t(2)); }); });
Value big4_113253 = ({ const Value t273938[] = {Value((num(element(b_113249, 7.0)) / 1.3)), Value(0.12), Value(1.0)}; call(G.clamp34_5549, undefined, t273938, uint32_t(3)); });
(void)({ const Value t273939 = get(self, NM(150), SITE(180713)); const Value t273941 = get(t273939, NM(2057), SITE(180714)); const double t273942 = (num(t273941) - ({ double t273943 = (num(a2_113243) * 0.25); Jmin(t273943, (num(big4_113253) * (0.4 + (0.06 * num(a2_113243))))); })); set(t273939, NM(2057), Value(t273942), SITE(180715)); t273942; });
(void)({ const Value t273944 = self; ({ const Value t273945[] = {Value((num(big4_113253) * num(({ const Value t273946[] = {Value((num(a2_113243) / 30.0)), Value(0.08), Value(0.5)}; call(G.clamp34_5549, undefined, t273946, uint32_t(3)); })))), Value((less(y_113246, Value(mid6_113251), 1) ? 1.0 : (-1.0)))}; invoke(t273944, NM(1852), SITE(180716), t273945, uint32_t(2)); }); });
}
}
return undefined;
}
// function 168741
Value w19863(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_113970 = c[0]; 
return (equal(Value(kindOf(q3_113970)), TX(505)) ? ({ const Value t277185[] = {get(self, NM(502), SITE(184456))}; call(q3_113970, undefined, t277185, uint32_t(1)); }) : q3_113970);
}
// constructor 169167
Value w19913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer3_114149 = c[0]; Value may_114150 = c[1]; 
(void)({ const Value t277396 = steer3_114149; set(self, NM(2625), t277396, SITE(184582)); t277396; });
(void)({ const Value t277397 = may_114150; set(self, NM(1314), t277397, SITE(184583)); t277397; });
(void)({ const double t277398 = 0.0; set(self, NM(2201), Value(t277398), SITE(184584)); t277398; });
(void)({ const Value t277399 = Value(object()); set(self, NM(2357), t277399, SITE(184585)); t277399; });
(void)({ const bool t277400 = false; set(self, NM(150), Value(t277400), SITE(184586)); t277400; });
(void)({ const double t277401 = 0.0; set(self, NM(610), Value(t277401), SITE(184587)); t277401; });
(void)({ const Value t277402 = TX(2); set(self, NM(754), t277402, SITE(184588)); t277402; });
(void)({ const bool t277403 = false; set(self, NM(220), Value(t277403), SITE(184589)); t277403; });
(void)({ const Value t277404 = self; invoke(t277404, NM(2665), SITE(184590), nullptr, uint32_t(0)); });
(void)({ const Value t277405 = Value(function(w19914, "", 0, {self}, 2)); set(self, NM(2605), t277405, SITE(184591)); t277405; });
(void)({ const Value t277406 = Value(function(w19915, "", 1, {self}, 2)); set(self, NM(2198), t277406, SITE(184592)); t277406; });
return self;
}
// crooked 169249
double f19923(Value v_114165) { Globals& G = *now_; 
return ({ double t277485 = (-G.SLANT_5604); Jmax(t277485, Jmin(G.SLANT_5604, num(v_114165))); });
}
// send 170488
Value w20056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_114707 = c[0]; Value w_114708 = c[1]; 
(void)({ const Value t278953 = s2_114707; set(self, NM(103), t278953, SITE(185991)); t278953; });
(void)({ const Value t278954 = w_114708; set(self, NM(4), t278954, SITE(185992)); t278954; });
const Value t278955 = listOf(get(self, NM(2334), SITE(185993))); Value a2_114709 = element(t278955, 0.0); Value b_114710 = element(t278955, 1.0); bool quiet4_114711 = (less(s2_114707, Value(0.03), 0) && less(w_114708, Value(0.03), 0)); Value n3_114712 = ({ const Value t278956 = global(NM(218), SITE(185994)); invoke(t278956, NM(219), SITE(185995), nullptr, uint32_t(0)); });
if (((quiet4_114711 && !truthy(a2_114709)) && !truthy(b_114710))) {
return undefined;
}
bool moved2_114713 = ((std::fabs((num(s2_114707) - num(a2_114709))) > 0.04) || (std::fabs((num(w_114708) - num(b_114710))) > 0.04));
if ((quiet4_114711 ? false : ((num(n3_114712) - num(get(self, NM(152), SITE(185996)))) < (moved2_114713 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t278957 = n3_114712; set(self, NM(152), t278957, SITE(185997)); t278957; });
(void)({ const Value t278958 = (quiet4_114711 ? listed({Value(0.0), Value(0.0)}) : listed({s2_114707, w_114708})); set(self, NM(2334), t278958, SITE(185998)); t278958; });
if (truthy(get(self, NM(3876), SITE(185999)))) {
{
{ try {
(void)({ const Value t278960 = get(self, NM(3876), SITE(186000)); ({ const Value t278961[] = {listed({(quiet4_114711 ? Value(0.0) : s2_114707), (quiet4_114711 ? Value(0.0) : w_114708)})}; invoke(t278960, NM(2819), SITE(186001), t278961, uint32_t(1)); }); });
}
 catch (Thrown& t278959) { (void)t278959; 
} }
return undefined;
}
}
Value m3_114714 = ({ Value t278963; t278963 = ({ const Value t278965 = ({ const Value t278964 = get(self, NM(985), SITE(186002)); invoke(t278964, NM(208), SITE(186003), nullptr, uint32_t(0)); }); if (t278965.none()) goto L278962; get(t278965, NM(4318), SITE(186004)); }); L278962: t278963; });
{ try {
if (quiet4_114711) {
(void)({ Value t278968; t278968 = ({ const Value t278971 = ({ const Value t278969 = m3_114714; if (t278969.none()) goto L278967; const Value t278970 = get(t278969, NM(2665), SITE(186005)); if (t278970.none()) goto L278967; call(t278970, t278969, nullptr, uint32_t(0)); }); if (t278971.none()) goto L278967; const Value t278972 = get(t278971, NM(2830), SITE(186006)); if (t278972.none()) goto L278967; ({ const Value t278973[] = {Value(function(w20057, "", 0, {}, 2))}; call(t278972, t278971, t278973, uint32_t(1)); }); }); L278967: t278968; });
} else {
(void)({ Value t278975; t278975 = ({ const Value t278979 = ({ const Value t278976 = m3_114714; if (t278976.none()) goto L278974; const Value t278977 = get(t278976, NM(4319), SITE(186007)); if (t278977.none()) goto L278974; ({ const Value t278978[] = {TX(14925), made(SHAPE(2785), {Value(190.0), s2_114707, w_114708})}; call(t278977, t278976, t278978, uint32_t(2)); }); }); if (t278979.none()) goto L278974; const Value t278980 = get(t278979, NM(2830), SITE(186008)); if (t278980.none()) goto L278974; ({ const Value t278981[] = {Value(function(w20058, "", 0, {}, 2))}; call(t278980, t278979, t278981, uint32_t(1)); }); }); L278974: t278975; });
}
}
 catch (Thrown& t278966) { (void)t278966; 
} }
return undefined;
}
// step 171111
Value w20090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_114910 = c[0]; Value H7_114911 = c[1]; Value front7_114912 = c[2]; Value back6_114913 = c[3]; 
if (truthy(get(self, NM(4016), SITE(186692)))) {
return ({ const Value t279627[] = {dt_114910, H7_114911, front7_114912, back6_114913}; call(superGet(HOMECLASS, NM(655), false, self), self, t279627, uint32_t(4)); });
}
(void)({ const Value t279628 = self; const Value t279630 = get(t279628, NM(507), SITE(186693)); const Value t279631 = add(t279630, dt_114910); set(t279628, NM(507), t279631, SITE(186694)); t279631; });
Value l_114914 = get(self, NM(117), SITE(186695));
{ double i_114915 = (num(lengthOf(l_114914, SITE(186696))) - 1.0);
for (; (i_114915 >= 0.0); (i_114915 = (i_114915 - 1.0))) {
if (truthy(({ const bool t279634 = (({ Value t279633 = get(self, NM(507), SITE(186697)); (num(t279633) - num(get(element(l_114914, i_114915), NM(446), SITE(186698)))); }) > 1.5); !t279634 ? Value(t279634) : get(get(H7_114911, NM(2609), SITE(186699)), NM(450), SITE(186700)); }))) {
{
(void)({ const Value t279635 = get(self, NM(1633), SITE(186701)); ({ const Value t279636[] = {get(element(l_114914, i_114915), NM(1291), SITE(186702))}; invoke(t279635, NM(115), SITE(186703), t279636, uint32_t(1)); }); });
(void)({ const Value t279637 = l_114914; ({ const Value t279638[] = {Value(i_114915), Value(1.0)}; invoke(t279637, NM(540), SITE(186704), t279638, uint32_t(2)); }); });
}
}
} }
for (Walk t279639(l_114914); t279639.next();) { Value o_114916 = t279639.now();
{
if (less(get(get(o_114916, NM(127), SITE(186705)), NM(1245), SITE(186706)), Value(99.0), 0)) {
(void)f5540(o_114916, dt_114910);
}
(void)({ const Value t279640 = get(o_114916, NM(8), SITE(186707)); set(o_114916, NM(428), t279640, SITE(186708)); t279640; });
(void)({ const double t279642 = ({ Value t279641 = get(o_114916, NM(8), SITE(186709)); (num(t279641) / G.LANE_288); }); set(o_114916, NM(81), Value(t279642), SITE(186710)); t279642; });
(void)({ const double t279644 = ({ Value t279643 = get(o_114916, NM(866), SITE(186711)); std::atan2(num(t279643), Jmax(5.0, num(get(o_114916, NM(296), SITE(186712))))); }); set(o_114916, NM(857), Value(t279644), SITE(186713)); t279644; });
(void)({ const double t279646 = Jmax(0.0, Jround(({ Value t279645 = get(o_114916, NM(8), SITE(186714)); (num(t279645) / G.LANE_288); }))); set(o_114916, NM(753), Value(t279646), SITE(186715)); t279646; });
}
}
return undefined;
}
// ask 172473
Value w20224(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2681), TX(15239), TX(15240)}), listed({TX(13598), TX(15241), TX(15242)}), listed({TX(52), TX(15243), TX(15244)})})});
}
// log 172478
Value w20227(const Call& c) { Globals& G = *now_; (void)c;     Value x_115190 = c[0]; Value k_115191 = c[1]; 
return (equal(k_115191, TX(52)) ? glue({TX(15259), G.FOOT4_5710, TX(15260)}) : glue({TX(15261), k_115191, TX(3039), (equal(k_115191, TX(2681)) ? TX(15262) : TX(15263))}));
}
// clamp42 173360
Value w20436(const Call& c) { (void)c;     Value x_115395 = c[0]; Value t280533 = c[1]; if (t280533.undef()) t280533 = Value(0.0); Value a2_115396 = t280533; Value t280534 = c[2]; if (t280534.undef()) t280534 = Value(1.0); Value b_115397 = t280534; 
return (less(x_115395, a2_115396, 0) ? a2_115396 : (less(x_115395, b_115397, 1) ? b_115397 : x_115395));
}
// function 173973
Value w20528(const Call& c) { (void)c;   const Value dist_115579 = c.fn->held_()[0];  Value l2_115585 = c[0]; 
return Value(equal(get(l2_115585, NM(473), SITE(188131)), dist_115579));
}
// function 174101
Value w20568(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_115647 = c.fn->held_()[0];  Value x_115649 = c[0]; 
return made(SHAPE(939), {get(({ Value t280947 = G.FAULTS_5789; element(t280947, get(x_115649, NM(116), SITE(188206))); }), NM(1126), SITE(188207)), get(({ const Value t280948[] = {get(x_115649, NM(116), SITE(188208)), get(car3_115647, NM(532), SITE(188209))}; call(G.faultOf_5799, undefined, t280948, uint32_t(2)); }), NM(186), SITE(188210))});
}
// title 174521
Value w20622(const Call& c) { (void)c;     Value r4_115735 = c[0]; 
return glue({get(r4_115735, NM(126), SITE(188344)), TX(15976)});
}
// text 174538
Value w20673(const Call& c) { (void)c;      
return TX(16012);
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
// fits3 176630
Value f20888(Value x_116254, Value refs_116250, Value s2_116246) { 
return ({ const Value t282855 = get(get(x_116254, NM(779), SITE(189781)), NM(1128), SITE(189782)); truthy(t282855) ? t282855 : ({ const Value t282853 = refs_116250; ({ const Value t282854[] = {Value(function(w20889, "", 1, {s2_116246, x_116254}, 2))}; invoke(t282853, NM(73), SITE(189783), t282854, uint32_t(1)); }); }); });
}
Value w20888(const Call& c) { (void)c; const Value refs_116250 = c.fn->held_()[0]; const Value s2_116246 = c.fn->held_()[1]; return Value(f20888(c[0], refs_116250, s2_116246)); }
// function 176635
Value w20890(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116246 = c.fn->held_()[0];  Value o_116257 = c[0]; Value k_116258 = c[1]; 
return ({ const Value t282858[] = {({ const Value t282859[] = {get(o_116257, NM(1633), SITE(189788))}; call(G.cap3_5830, undefined, t282859, uint32_t(1)); }), listed({TX(16325), k_116258}), made(SHAPE(2853), {get(o_116257, NM(145), SITE(189789)), glue({get(o_116257, NM(39), SITE(189790)), TX(16132), get(o_116257, NM(1091), SITE(189791)), TX(16326), ({ const Value t282860[] = {Value(({ Value t282861 = get(o_116257, NM(1085), SITE(189792)); (num(t282861) - num(get(o_116257, NM(145), SITE(189793)))); }))}; call(G.money_5756, undefined, t282860, uint32_t(1)); }), TX(16327)}), (less(lengthOf(get(s2_116246, NM(2160), SITE(189794)), SITE(189795)), Value(2.0), 3) ? TX(16127) : TX(2))})}; call(G.ch_6013, undefined, t282858, uint32_t(3)); });
}
// function 176758
Value w20970(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116380 = c.fn->held_()[0]; const Value f3_116421 = c.fn->held_()[1]; const Value gone2_116384 = c.fn->held_()[2];  Value h4_116422 = c[0]; 
return ({ const Value t283756[] = {({ Value t283758 = ({ const Value t283757[] = {get(c2_116380, NM(532), SITE(190682)), f3_116421}; call(G.finalName_5952, undefined, t283757, uint32_t(2)); }); add(t283758, (equal(h4_116422, TX(3155)) ? TX(2) : TX(16606))); }), listed({TX(4837), get(c2_116380, NM(80), SITE(190683)), f3_116421, h4_116422}), made(SHAPE(858), {({ const Value t283759[] = {get(c2_116380, NM(532), SITE(190684)), h4_116422}; call(G.finalPrice_5950, undefined, t283759, uint32_t(2)); }), Value((equal(h4_116422, TX(3155)) ? 1.0 : 0.0)), ({ const Value t283760[] = {c2_116380, f3_116421, h4_116422}; call(G.finalNote_5953, undefined, t283760, uint32_t(3)); }), gone2_116384})}; call(G.ch_6013, undefined, t283756, uint32_t(3)); });
}
// function 176815
Value w21011(const Call& c) { Globals& G = *now_; (void)c;     const Value t284017 = listOf(c[0]); Value k_116492 = element(t284017, 0.0); Value m3_116493 = element(t284017, 1.0); 
const Value t284020 = listOf(({ const Value t284018 = k_116492; ({ const Value t284019[] = {TX(2884)}; invoke(t284018, NM(20), SITE(190980), t284019, uint32_t(1)); }); })); Value i_116494 = element(t284020, 0.0); Value d_116495 = element(t284020, 1.0);
return glue({({ const Value t284021[] = {Value(num(i_116494))}; call(G.carName_5773, undefined, t284021, uint32_t(1)); }), TX(2835), (equal(d_116495, TX(270)) ? TX(3785) : TX(3786)), TX(2835), (truthy(get(m3_116493, NM(2105), SITE(190982))) ? ({ const Value t284022[] = {get(m3_116493, NM(2105), SITE(190981)), Value(3.0)}; call(G.sec5_5758, undefined, t284022, uint32_t(2)); }) : TX(16692)), (truthy(get(m3_116493, NM(1313), SITE(190986))) ? glue({TX(16693), ({ const Value t284025 = ({ const Value t284023 = get(m3_116493, NM(1313), SITE(190983)); ({ const Value t284024[] = {Value(function(w21012, "", 1, {}, 2))}; invoke(t284023, NM(16), SITE(190984), t284024, uint32_t(1)); }); }); ({ const Value t284026[] = {TX(2835)}; invoke(t284025, NM(17), SITE(190985), t284026, uint32_t(1)); }); }), TX(16694)}) : TX(2))});
}
// over 177086
Value w21078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116640 = c[0]; Value t_116641 = c[1]; 
return ({ const Value t284461 = ({ const bool t284460 = (!truthy(get(r4_116640, NM(670), SITE(191493))) && !!truthy(({ const Value t284458[] = {get(get(r4_116640, NM(1146), SITE(191494)), NM(532), SITE(191495))}; call(G.doomOf_133, undefined, t284458, uint32_t(1)); }))); !t284460 ? Value(t284460) : ({ const Value t284459[] = {get(get(self, NM(3876), SITE(191496)), NM(863), SITE(191497)), r4_116640}; call(G.settled_6034, undefined, t284459, uint32_t(2)); }); }); !truthy(t284461) ? t284461 : Value((less(get(t_116641, NM(2001), SITE(191498)), Value(0.0), 2) || less(get(t_116641, NM(2008), SITE(191499)), Value(0.0), 2))); });
}
// far 177089
Value w21079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116642 = c[0]; 
return Value((Jmax(0.0, ({ Value t284463 = get(({ const Value t284462 = get(self, NM(3876), SITE(191500)); invoke(t284462, NM(3870), SITE(191501), nullptr, uint32_t(0)); }), NM(2603), SITE(191502)); (num(t284463) - num(get(r4_116642, NM(123), SITE(191503)))); })) / 1000.0));
}
// pumping 177298
Value w21119(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_6055;
}
// function 179177
Value w21325(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_117217 = c.fn->held_()[0]; const double deck4_117215 = num(c.fn->held_()[1]);  Value p3_117220 = c[0]; 
return ({ const Value t285979[] = {p3_117220, R6_117217, Value(deck4_117215), Value(0.0)}; call(G.posts2_6140, undefined, t285979, uint32_t(4)); });
}
// function 179192
Value w21327(const Call& c) { (void)c;   const Value up6_117225 = c.fn->held_()[0]; const Value deck4_117227 = c.fn->held_()[1]; const Value G23_117224 = c.fn->held_()[2];  Value p2_117229 = c[0]; 
Value h4_117230 = ({ double t285995 = (num(up6_117225) - num(deck4_117227)); add(Value(t285995), get(G23_117224, NM(813), SITE(192952))); });
(void)({ const Value t285996 = p2_117229; ({ const Value t285997[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16920)}; invoke(t285996, NM(61), SITE(192953), t285997, uint32_t(5)); }); });
(void)({ const Value t285998 = p2_117229; ({ const Value t285999[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_117230) * 0.55)), TX(4290)}; invoke(t285998, NM(61), SITE(192954), t285999, uint32_t(5)); }); });
(void)({ const Value t286000 = p2_117229; ({ const Value t286001[] = {Value((-0.02)), Value((num(h4_117230) * 0.5)), Value(0.04), Value(((num(h4_117230) * 0.5) - 0.03)), TX(16921)}; invoke(t286000, NM(61), SITE(192955), t286001, uint32_t(5)); }); });
(void)({ const Value t286002 = p2_117229; ({ const Value t286003[] = {Value((-0.06)), Value((num(h4_117230) - 0.035)), Value(0.12), Value(0.035), TX(357)}; invoke(t286002, NM(61), SITE(192956), t286003, uint32_t(5)); }); });
return undefined;
}
// function 179638
Value w21412(const Call& c) { (void)c;     Value q2_117454 = c[0]; 
return Value(!equal(get(q2_117454, NM(2136), SITE(193374)), Value(0.0)));
}
// at 179707
Value w21434(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117507 = c.fn->held_()[0]; const Value t0_117508 = c.fn->held_()[1];  Value t_117509 = c[0]; 
return made(SHAPE(2955), {({ const Value t286699 = w_117507; ({ const Value t286700[] = {t_117509}; invoke(t286699, NM(81), SITE(193509), t286700, uint32_t(1)); }); }), made(SHAPE(2956), {TX(4260), ({ const Value t286701[] = {t_117509, add(t0_117508, Value(0.6)), add(t0_117508, Value(5.0))}; call(G.on5_6106, undefined, t286701, uint32_t(3)); })})});
}
// function 180186
Value w21505(const Call& c) { (void)c;     Value c2_117560 = c[0]; 
if (!equal(get(get(c2_117560, NM(892), SITE(193634)), NM(1145), SITE(193635)), TX(3638))) {
return undefined;
}
const Value t286832 = get(c2_117560, NM(806), SITE(193636)); needObject(t286832); Value k_117561 = get(t286832, NM(152), SITE(193637)); Value B14_117562 = get(t286832, NM(456), SITE(193638)); Value w_117563 = get(t286832, NM(4), SITE(193639)); double L5_117564 = (num(w_117563) / num(k_117561)); double S03_117565 = (L5_117564 * 0.1); double T03_117566 = (L5_117564 * 0.56); Value u_117567 = ({ const Value t286833 = get(get(c2_117560, NM(103), SITE(193640)), NM(403), SITE(193641)); truthy(t286833) ? t286833 : Value(0.0); });
if (truthy(u_117567)) {
(void)({ const Value t286834 = get(c2_117560, NM(124), SITE(193642)); ({ const Value t286835[] = {Value(0.0), B14_117562, Value(function(w21506, "", 1, {Value(S03_117565), u_117567, c2_117560}, 2))}; invoke(t286834, NM(81), SITE(193643), t286835, uint32_t(3)); }); });
}
if (({ Value t286836 = get(get(c2_117560, NM(103), SITE(193644)), NM(1868), SITE(193645)); !equal(t286836, ({ 0.0; undefined; })); })) {
(void)({ const Value t286837 = get(c2_117560, NM(124), SITE(193646)); ({ const Value t286838[] = {Value(((T03_117566 + 0.1) * num(k_117561))), Value((num(B14_117562) - (2.4 * num(k_117561)))), Value(function(w21507, "", 1, {c2_117560}, 2))}; invoke(t286837, NM(81), SITE(193647), t286838, uint32_t(3)); }); });
}
return undefined;
}
// function 181209
Value w21643(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117922 = c[0]; 
const Value t287886 = c2_117922; needObject(t287886); Value P15_117923 = get(t287886, NM(892), SITE(194412)); Value w_117924 = ({ const Value t287887[] = {TX(3155), get(P15_117923, NM(690), SITE(194413))}; construct(G.Way2_6083, t287887, uint32_t(2)); }); double x_117925 = (num(get(P15_117923, NM(133), SITE(194414))) - 0.1); Value tube8_117926 = ({ const Value t287888[] = {get(P15_117923, NM(552), SITE(194415)), TX(4503)}; call(G.has9_6206, undefined, t287888, uint32_t(2)); });
(void)({ const Value t287895 = ({ const Value t287893 = ({ const Value t287891 = ({ const Value t287889 = w_117924; ({ const Value t287890[] = {TX(509), Value(1.4)}; invoke(t287889, NM(1140), SITE(194416), t287890, uint32_t(2)); }); }); ({ const Value t287892[] = {TX(286), Value(0.2)}; invoke(t287891, NM(1140), SITE(194417), t287892, uint32_t(2)); }); }); ({ const Value t287894[] = {Value(x_117925), Value(0.9)}; invoke(t287893, NM(1136), SITE(194418), t287894, uint32_t(2)); }); }); ({ const Value t287896[] = {Value(1.0)}; invoke(t287895, NM(169), SITE(194419), t287896, uint32_t(1)); }); });
Value t0_117927 = get(w_117924, NM(174), SITE(194420));
(void)({ const Value t287905 = ({ const Value t287903 = ({ const Value t287901 = ({ const Value t287899 = ({ const Value t287897 = w_117924; ({ const Value t287898[] = {TX(286), Value(3.0), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.08), Value(0.56)})})})}; invoke(t287897, NM(1140), SITE(194421), t287898, uint32_t(3)); }); }); ({ const Value t287900[] = {TX(509), Value(0.8)}; invoke(t287899, NM(1140), SITE(194422), t287900, uint32_t(2)); }); }); ({ const Value t287902[] = {get(P15_117923, NM(690), SITE(194423)), Value(1.0)}; invoke(t287901, NM(1136), SITE(194424), t287902, uint32_t(2)); }); }); ({ const Value t287904[] = {TX(1265), Value(1.0)}; invoke(t287903, NM(1140), SITE(194425), t287904, uint32_t(2)); }); }); invoke(t287905, NM(101), SITE(194426), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117924, NM(174), SITE(194427)), Value(array()), listed({listed({Value(1.2), TX(751), Value(2.0), Value(0.5)}), listed({add(t0_117927, Value(2.5)), TX(751), Value(2.0), Value(0.5)})}), Value(function(w21644, "at", 1, {w_117924, t0_117927, P15_117923}, 2))});
}
// offer 181789
Value w21743(const Call& c) { Globals& G = *now_; (void)c;     Value d_118202 = c[0]; 
return made(SHAPE(2974), {(truthy(({ const Value t288697[] = {d_118202}; call(G.kin4_6246, undefined, t288697, uint32_t(1)); })) ? TX(3069) : TX(3070)), listed({({ Obj* t288698 = object(6); copyInto(t288698, d_118202); t288698->put(NM(647), TX(2387)); t288698->put(NM(1145), TX(3336)); t288698->put(NM(633), Value(18.4)); t288698->put(NM(729), Value(0.0)); t288698->put(NM(1112), Value(function(w21744, "play", 1, {d_118202}, 0))); Value{t288698}; })})});
}
// half4 182959
Value w21812(const Call& c) { Globals& G = *now_; (void)c;     Value a2_118399 = c[0]; 
return ((!equal(get(a2_118399, NM(80), SITE(195092)), TX(3020)) || less(get(a2_118399, NM(85), SITE(195093)), Value(12.0), 0)) ? a2_118399 : ({ Obj* t289014 = object(9); copyInto(t289014, a2_118399); t289014->put(NM(85), Value(({ Value t289015 = get(a2_118399, NM(85), SITE(195079)); (num(t289015) - G.HALF9_6315); }))); t289014->put(NM(460), ({ const Value t289016 = get(a2_118399, NM(460), SITE(195080)); ({ const Value t289017[] = {Value(function(w21813, "", 1, {}, 2))}; invoke(t289016, NM(16), SITE(195081), t289017, uint32_t(1)); }); })); t289014->put(NM(1148), ({ const Value t289018 = get(a2_118399, NM(1148), SITE(195082)); ({ const Value t289019[] = {Value(function(w21814, "", 1, {}, 2))}; invoke(t289018, NM(16), SITE(195083), t289019, uint32_t(1)); }); })); t289014->put(NM(2427), ({ const Value t289022 = ({ const Value t289020 = get(a2_118399, NM(2427), SITE(195084)); ({ const Value t289021[] = {Value(function(w21815, "", 1, {}, 2))}; invoke(t289020, NM(70), SITE(195085), t289021, uint32_t(1)); }); }); ({ const Value t289023[] = {Value(function(w21816, "", 1, {}, 2))}; invoke(t289022, NM(16), SITE(195086), t289023, uint32_t(1)); }); })); t289014->put(NM(545), Value(function(w21817, "view", 1, {a2_118399}, 2))); t289014->put(NM(210), ({ const Value t289024 = get(a2_118399, NM(210), SITE(195087)); ({ const Value t289025[] = {Value(function(w21818, "", 1, {}, 2))}; invoke(t289024, NM(16), SITE(195088), t289025, uint32_t(1)); }); })); t289014->put(NM(2425), ({ const Value t289028 = ({ const Value t289026 = get(a2_118399, NM(2425), SITE(195089)); ({ const Value t289027[] = {Value(function(w21819, "", 1, {}, 2))}; invoke(t289026, NM(70), SITE(195090), t289027, uint32_t(1)); }); }); ({ const Value t289029[] = {Value(function(w21820, "", 1, {}, 2))}; invoke(t289028, NM(16), SITE(195091), t289029, uint32_t(1)); }); })); t289014->put(NM(81), Value(function(w21821, "at", 1, {a2_118399}, 2))); Value{t289014}; }));
}
// function 183356
Value w21850(const Call& c) { (void)c;   const double a2_118468 = num(c.fn->held_()[0]);  Value p_118480 = c[0]; 
return ({ const Value t289163 = p_118480; ({ const Value t289164[] = {Value((a2_118468 - 0.7)), Value(0.0), Value(function(w21851, "", 1, {}, 2))}; invoke(t289163, NM(638), SITE(195187), t289164, uint32_t(3)); }); });
}
// function 183595
Value w21925(const Call& c) { (void)c;   const Value x_118689 = c.fn->held_()[0]; const Value t_118693 = c.fn->held_()[1]; const Value t0_118691 = c.fn->held_()[2]; const bool shut3_118695 = truthy(c.fn->held_()[3]);  Value p_118696 = c[0]; 
return ({ const Value t289729 = p_118696; ({ const Value t289730[] = {Value((num(x_118689) - 0.5)), Value(0.0), Value(function(w21926, "", 1, {t_118693, t0_118691, Value(shut3_118695)}, 2))}; invoke(t289729, NM(638), SITE(195648), t289730, uint32_t(3)); }); });
}
// function 183633
Value w21937(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118727 = c[0]; 
const Value t289793 = c2_118727; needObject(t289793); Value P15_118728 = get(t289793, NM(892), SITE(195698)); double x_118729 = (num(get(get(get(P15_118728, NM(81), SITE(195699)), NM(891), SITE(195700)), NM(7), SITE(195701))) - 0.22); Value k_118730 = ({ const Value t289794[] = {TX(1403), Value((num(get(P15_118728, NM(12), SITE(195702))) - 0.5)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289794, uint32_t(3)); }); Value h4_118731 = ({ const Value t289795[] = {TX(3161), get(P15_118728, NM(690), SITE(195703))}; construct(G.Way2_6083, t289795, uint32_t(2)); });
(void)({ const Value t289798 = ({ const Value t289796 = k_118730; ({ const Value t289797[] = {Value(x_118729), Value(1.1)}; invoke(t289796, NM(1136), SITE(195704), t289797, uint32_t(2)); }); }); ({ const Value t289799[] = {Value(1.0)}; invoke(t289798, NM(169), SITE(195705), t289799, uint32_t(1)); }); });
Value t0_118732 = get(k_118730, NM(174), SITE(195706));
(void)({ const Value t289806 = ({ const Value t289804 = ({ const Value t289802 = ({ const Value t289800 = k_118730; ({ const Value t289801[] = {TX(4392), Value(4.6), made(SHAPE(182), {TX(4242)})}; invoke(t289800, NM(1140), SITE(195707), t289801, uint32_t(3)); }); }); ({ const Value t289803[] = {TX(1265), Value(2.6)}; invoke(t289802, NM(1140), SITE(195708), t289803, uint32_t(2)); }); }); ({ const Value t289805[] = {Value((num(get(P15_118728, NM(12), SITE(195709))) - 0.5)), Value(1.2)}; invoke(t289804, NM(1136), SITE(195710), t289805, uint32_t(2)); }); }); ({ const Value t289807[] = {Value(1.0)}; invoke(t289806, NM(101), SITE(195711), t289807, uint32_t(1)); }); });
return made(SHAPE(2942), {get(k_118730, NM(174), SITE(195712)), listed({listed({Value(((((x_118729 - num(get(P15_118728, NM(12), SITE(195713)))) + 0.5) / 1.1) + 4.8)), TX(1403), TX(17291)})}), ({ const Value t289811 = ({ const Value t289809 = ({ const Value t289808[] = {add(t0_118732, Value(0.1)), add(t0_118732, Value(4.5))}; call(G.backs2_6078, undefined, t289808, uint32_t(2)); }); ({ const Value t289810[] = {Value(function(w21938, "", 2, {}, 2))}; invoke(t289809, NM(70), SITE(195714), t289810, uint32_t(1)); }); }); ({ const Value t289812[] = {Value(function(w21939, "", 1, {}, 2))}; invoke(t289811, NM(16), SITE(195715), t289812, uint32_t(1)); }); }), Value(function(w21940, "at", 1, {k_118730, Value(x_118729), t0_118732}, 2))});
}
// view 184621
Value w22070(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_119056 = get(self, NM(563), SITE(196868));
return (equal(Value(kindOf(get(r4_119056, NM(545), SITE(196872)))), TX(505)) ? ({ const Value t291006 = r4_119056; ({ const Value t291007[] = {get(r4_119056, NM(125), SITE(196869))}; invoke(t291006, NM(545), SITE(196870), t291007, uint32_t(1)); }); }) : get(r4_119056, NM(545), SITE(196871)));
}
// function 184704
Value w22090(const Call& c) { (void)c;      
return Value(0.02);
}
// function 185106
Value w22168(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now5_119344 = c.fn->held_()[0];  Value r4_119345 = c[0]; 
return glue({TX(17348), r4_119345, TX(2981), Value(equal(r4_119345, now5_119344)), TX(14238), (truthy(({ const Value t291997 = get(self, NM(1193), SITE(197851)); !truthy(t291997) ? t291997 : Value(!equal(r4_119345, get(self, NM(1193), SITE(197852)))); })) ? TX(2958) : TX(2)), TX(17349), element(G.ROOM17_6371, r4_119345), TX(5098), element(G.SHORT6_6372, r4_119345), TX(5149)});
}
// marks4 185230
Value w22191(const Call& c) { Globals& G = *now_; (void)c;     Value car3_119410 = c[0]; 

return made(SHAPE(3046), {Value(f22194(66.0, car3_119410)), Value((truthy(({ const Value t292189 = get(get(G.FAULTS_5789, NM(2491), SITE(198040)), NM(1165), SITE(198041)); ({ const Value t292190[] = {get(car3_119410, NM(532), SITE(198042))}; invoke(t292189, NM(443), SITE(198043), t292190, uint32_t(1)); }); })) ? 0.0 : f22194(48.0, car3_119410))), f22192(TX(3034), car3_119410), f22192(TX(3054), car3_119410), Value((Jround((num(({ const Value t292191[] = {Value(((78.0 - num(get(car3_119410, NM(2001), SITE(198044)))) / 60.0))}; call(G.clamp57_6382, undefined, t292191, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t292192 = f22192(TX(1214), car3_119410); truthy(t292192) ? t292192 : f22192(TX(1676), car3_119410); }), f22192(TX(3032), car3_119410), Value((Jround((num(({ const Value t292193[] = {Value(((45.0 - num(get(get(car3_119410, NM(1845), SITE(198045)), NM(12), SITE(198046)))) / 45.0))}; call(G.clamp57_6382, undefined, t292193, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// function 185317
Value w22205(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_119454 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_119455 = c[0]; 
(void)({ const Value t292260 = p2_119455; ({ const Value t292261[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t292262 = listed({TX(4448), TX(1837), TX(4449), TX(4162)}); element(t292262, n3_119454->v); }), G.INK15_6385, Value(0.01)}; invoke(t292260, NM(61), SITE(198107), t292261, uint32_t(7)); }); });
(void)({ const Value t292263 = p2_119455; ({ const Value t292264[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4426), Value(0.0)}; invoke(t292263, NM(61), SITE(198108), t292264, uint32_t(6)); }); });
return undefined;
}
// function 185433
Value w22233(const Call& c) { (void)c;     Value p2_119525 = c[0]; 
{ double n3_119526 = 0.0;
for (; (n3_119526 < 3.0); (n3_119526 = (n3_119526 + 1.0))) {
(void)({ const Value t292367 = p2_119525; ({ const Value t292368[] = {Value(0.0), Value((n3_119526 * 0.012)), Value(function(w22234, "", 1, {}, 2)), Value((0.1 * (n3_119526 - 1.0)))}; invoke(t292367, NM(638), SITE(198192), t292368, uint32_t(4)); }); });
} }
(void)({ const Value t292369 = p2_119525; ({ const Value t292370[] = {Value(0.0), Value(0.05), Value(0.016), TX(17386), Value(0.0)}; invoke(t292369, NM(171), SITE(198193), t292370, uint32_t(5)); }); });
return undefined;
}
// title 185729
Value w22273(const Call& c) { Globals& G = *now_; (void)c;     Value d_119620 = c[0]; 
return made(SHAPE(2974), {glue({get(d_119620, NM(2310), SITE(198310)), TX(17420), get(d_119620, NM(652), SITE(198311))}), listed({({ const Value t292545[] = {d_119620, made(SHAPE(3054), {TX(3336), Value(17.7), Value(0.0), Value(function(w22274, "play", 1, {d_119620}, 2))})}; call(G.at17_6426, undefined, t292545, uint32_t(2)); })})});
}
// light 186265
Value w22345(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119891 = c[0]; 
return Value(({ Value t293253 = ({ const Value t293252[] = {get(c2_119891, NM(174), SITE(198738)), Value(0.12), Value(0.3)}; call(G.st3_6442, undefined, t293252, uint32_t(3)); }); (num(t293253) * (1.0 - (0.05 * (truthy(get(c2_119891, NM(3867), SITE(198739))) ? 1.0 : 0.0)))); }));
}
// all 186613
Value w22393(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120109 = c[0]; 
return Value((num(({ Value t293837 = ({ const Value t293833 = G.bank6_6488; ({ const Value t293834[] = {c2_120109, Value(0.0)}; invoke(t293833, NM(626), SITE(199080), t293834, uint32_t(2)); }); }); add(t293837, ({ const Value t293835 = G.bank6_6488; ({ const Value t293836[] = {c2_120109, Value(3.0)}; invoke(t293835, NM(626), SITE(199081), t293836, uint32_t(2)); }); })); })) / 2.0));
}
// function 187289
Value w22463(const Call& c) { Globals& G = *now_; (void)c;     Value __120413 = c[0]; Value i_120414 = c[1]; 
return listed({({ const Value t294859[] = {Value(1.0), i_120414}; call(G.hash_268, undefined, t294859, uint32_t(2)); }), ({ const Value t294860[] = {Value(2.0), i_120414}; call(G.hash_268, undefined, t294860, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t294861[] = {Value(3.0), i_120414}; call(G.hash_268, undefined, t294861, uint32_t(2)); })), 2.4))))});
}
// count 187894
Value w22557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_120782 = c[0]; 
Value v_120783 = (truthy(get(self, NM(1141), SITE(200622))) ? element(({ const Value t295611[] = {get(get(self, NM(892), SITE(200617)), NM(2350), SITE(200618)), get(self, NM(174), SITE(200619))}; call(G.last2_6540, undefined, t295611, uint32_t(2)); }), 1.0) : get(get(self, NM(473), SITE(200620)), NM(219), SITE(200621)));
if (truthy(({ const Value t295613 = ({ const Value t295612 = fresh5_120782; truthy(t295612) ? t295612 : Value(!equal(v_120783, get(self, NM(2251), SITE(200623)))); }); truthy(t295613) ? t295613 : Value(!truthy(get(self, NM(1141), SITE(200624)))); }))) {
(void)({ Value t295615; t295615 = ({ const Value t295616 = get(self, NM(3876), SITE(200625)); const Value t295617 = get(t295616, NM(1973), SITE(200626)); if (t295617.none()) goto L295614; ({ const Value t295618[] = {({ const Value t295619 = v_120783; set(self, NM(2251), t295619, SITE(200627)); t295619; })}; call(t295617, t295616, t295618, uint32_t(1)); }); }); L295614: t295615; });
}
return undefined;
}
// function 188198
Value w22598(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120920 = c[0]; 
(void)({ const Value t296054 = p3_120920; ({ const Value t296055[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t296054, NM(239), SITE(200942), t296055, uint32_t(4)); }); });
(void)({ const Value t296056 = p3_120920; ({ const Value t296057[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_6545, Value(0.0135)}; invoke(t296056, NM(275), SITE(200943), t296057, uint32_t(7)); }); });
(void)({ const Value t296058 = p3_120920; ({ const Value t296059[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17816), Value(0.009)}; invoke(t296058, NM(275), SITE(200944), t296059, uint32_t(7)); }); });
(void)({ const Value t296060 = p3_120920; ({ const Value t296061[] = {TX(17817), ({ const Value t296062 = p3_120920; ({ const Value t296063[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17691)}), listed({Value(0.4), TX(17818)}), listed({Value(1.0), TX(17819)})}; invoke(t296062, NM(127), SITE(200945), t296063, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t296060, NM(473), SITE(200946), t296061, uint32_t(4)); }); });
(void)({ const Value t296064 = p3_120920; ({ const Value t296065[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17820), G.INK20_6545, Value(0.0014)}; invoke(t296064, NM(472), SITE(200947), t296065, uint32_t(7)); }); });
(void)({ const Value t296066 = p3_120920; ({ const Value t296067[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17695), Value(0.0)}; invoke(t296066, NM(472), SITE(200948), t296067, uint32_t(6)); }); });
return undefined;
}
// function 189349
Value w22769(const Call& c) { (void)c;     Value p2_121566 = c[0]; 
(void)({ const Value t297574 = p2_121566; ({ const Value t297575[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(986), {Value(1.0), Value(1.0)})}; invoke(t297574, NM(1146), SITE(201640), t297575, uint32_t(5)); }); });
(void)({ const Value t297576 = p2_121566; ({ const Value t297577[] = {TX(17992), Value(0.0), Value(0.36), Value(0.1), TX(1843)}; invoke(t297576, NM(174), SITE(201641), t297577, uint32_t(5)); }); });
return undefined;
}
// function 189485
Value w22795(const Call& c) { (void)c;   Box* i_121619 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_121617 = c.fn->held_()[1];  Value p2_121620 = c[0]; 
(void)({ const Value t297789 = p2_121620; ({ const Value t297790[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t297792 = listed({TX(17123), TX(4383), TX(18023), TX(18024)}); element(t297792, Jmod(double(i32(num(({ Value t297791 = i_121619->v; add(t297791, Value((num(a2_121617) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t297789, NM(124), SITE(201713), t297790, uint32_t(3)); }); });
return undefined;
}
// X 189834
Value w22855(const Call& c) { (void)c;   const Value P15_121778 = c.fn->held_()[0]; const Value cx_121775 = c.fn->held_()[1]; const double M7_121771 = num(c.fn->held_()[2]);  Value a2_121779 = c[0]; 
return Value((num(add(Value((num(a2_121779) - num(get(P15_121778, NM(186), SITE(201958))))), cx_121775)) * M7_121771));
}
// function 189842
Value w22857(const Call& c) { (void)c;   const Value E2_121766 = c.fn->held_()[0]; const Value W9_121767 = c.fn->held_()[1]; const double h4_121773 = num(c.fn->held_()[2]);  Value p2_121784 = c[0]; 
return ({ const Value t298263 = E2_121766; ({ const Value t298264[] = {p2_121784, W9_121767, Value(h4_121773)}; invoke(t298263, NM(158), SITE(201960), t298264, uint32_t(3)); }); });
}
// function 191531
Value w23107(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122538 = c[0]; 
(void)({ const Value t300260[] = {p2_122538, Value(0.35), Value(0.0)}; call(G.eye4_6636, undefined, t300260, uint32_t(3)); });
return undefined;
}
// what 191951
Value w23202(const Call& c) { Globals& G = *now_; (void)c;   const bool chain3_122834 = truthy(c.fn->held_()[0]);  Value p2_122836 = c[0]; Value h4_122837 = c[1]; 
if (chain3_122834) {
{ double i_122838 = 0.0;
for (; (i_122838 < 9.0); (i_122838 = (i_122838 + 1.0))) {
(void)({ const Value t300989 = p2_122836; ({ const Value t300990[] = {({ Value t300992 = add(element(h4_122837, 0.0), Value(0.09)); add(t300992, Value((0.04 * num(({ const Value t300991[] = {Value((i_122838 * 2.4))}; call(G.sin12_6625, undefined, t300991, uint32_t(1)); }))))); }), Value(({ double t300993 = (num(element(h4_122837, 1.0)) - 0.02); (t300993 - (i_122838 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4471), Value(0.009)}; invoke(t300989, NM(472), SITE(203226), t300990, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t300994 = p2_122836; ({ const Value t300995[] = {listed({listed({add(element(h4_122837, 0.0), Value(0.1)), add(element(h4_122837, 1.0), Value(0.06))}), listed({add(element(h4_122837, 0.0), Value(0.12)), Value((-0.95))})}), TX(18559), Value(0.024)}; invoke(t300994, NM(496), SITE(203227), t300995, uint32_t(3)); }); });
(void)({ const Value t300996 = p2_122836; ({ const Value t300997[] = {add(element(h4_122837, 0.0), Value(0.06)), add(element(h4_122837, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_6622, Value(0.032)}; invoke(t300996, NM(275), SITE(203228), t300997, uint32_t(7)); }); });
(void)({ const Value t300998 = p2_122836; ({ const Value t300999[] = {add(element(h4_122837, 0.0), Value(0.06)), add(element(h4_122837, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18559), Value(0.022)}; invoke(t300998, NM(275), SITE(203229), t300999, uint32_t(7)); }); });
}
}
return undefined;
}
// function 192248
Value w23266(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123033 = c[0]; 
(void)({ const Value t301434 = p2_123033; ({ const Value t301435[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18472), G.INK22_6622, Value(0.002), Value(0.0016)}; invoke(t301434, NM(61), SITE(203435), t301435, uint32_t(8)); }); });
(void)({ const Value t301436 = p2_123033; ({ const Value t301437[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18626), Value(0.002)}; invoke(t301436, NM(117), SITE(203436), t301437, uint32_t(3)); }); });
(void)({ const Value t301438 = p2_123033; ({ const Value t301439[] = {TX(18194), Value((-0.01)), Value(0.045), Value(0.06), TX(5700)}; invoke(t301438, NM(174), SITE(203437), t301439, uint32_t(5)); }); });
(void)({ const Value t301440[] = {p2_123033, TX(18627), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1843)}; call(G.hand5_6666, undefined, t301440, uint32_t(6)); });
(void)({ const Value t301441 = p2_123033; ({ const Value t301442[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1843), Value(0.003)}; invoke(t301441, NM(117), SITE(203438), t301442, uint32_t(3)); }); });
return undefined;
}
// back 192948
Value w23385(const Call& c) { Globals& G = *now_; (void)c;     Value p_123421 = c[0]; Value w_123422 = c[1]; Value h4_123423 = c[2]; Value o_123424 = c[3]; 
(void)({ const Value t302568[] = {p_123421, w_123422, Value(0.9), Value(1.0), TX(18777), Value(21.0), Value(5.0), Value(1.0)}; call(G.ridge8_6735, undefined, t302568, uint32_t(8)); });
(void)({ const Value t302569[] = {p_123421, w_123422, Value(0.6), Value(0.95), TX(18778), Value(22.0), Value(4.0), Value(1.0)}; call(G.ridge8_6735, undefined, t302569, uint32_t(8)); });
(void)({ const Value t302570 = p_123421; ({ const Value t302571[] = {Value((-0.1)), Value(0.4), add(w_123422, Value(0.2)), Value(0.5), TX(18779), Value(0.0)}; invoke(t302570, NM(61), SITE(204491), t302571, uint32_t(6)); }); });
{ double i_123425 = 0.0;
for (; (i_123425 < 22.0); (i_123425 = (i_123425 + 1.0))) {
(void)({ const Value t302573 = p_123421; ({ const Value t302574[] = {Value((num(({ const Value t302575[] = {Value(23.0), Value(i_123425)}; call(G.hash_268, undefined, t302575, uint32_t(2)); })) * num(w_123422))), Value((0.46 + (0.34 * num(({ const Value t302576[] = {Value(24.0), Value(i_123425)}; call(G.hash_268, undefined, t302576, uint32_t(2)); }))))), Value(0.09), Value(0.05), (truthy(Jmod(i_123425, 3.0)) ? TX(18780) : TX(18781)), Value(0.0)}; invoke(t302573, NM(472), SITE(204492), t302574, uint32_t(6)); }); });
} }
{ double i_123426 = 0.0;
for (; (i_123426 < 4.0); (i_123426 = (i_123426 + 1.0))) {
{
double a2_123427 = (num(w_123422) * (0.34 + (i_123426 * 0.2))); double s2_123428 = (1.0 - (i_123426 * 0.16));
(void)({ const Value t302578 = p_123421; ({ const Value t302579[] = {Value(a2_123427), Value(0.6), Value((0.05 * s2_123428)), Value((1.5 * s2_123428)), TX(16891), Value(0.0)}; invoke(t302578, NM(61), SITE(204493), t302579, uint32_t(6)); }); });
(void)({ const Value t302580 = p_123421; ({ const Value t302581[] = {Value((a2_123427 - (0.2 * s2_123428))), Value((0.6 + (1.28 * s2_123428))), Value((0.45 * s2_123428)), Value((0.05 * s2_123428)), TX(16891), Value(0.0)}; invoke(t302580, NM(61), SITE(204494), t302581, uint32_t(6)); }); });
}
} }
(void)({ const Value t302582 = p_123421; ({ const Value t302583[] = {Value(0.35), Value(0.45), Value(1.7), Value(0.95), TX(18756), TX(18782), Value(0.012)}; invoke(t302582, NM(61), SITE(204495), t302583, uint32_t(7)); }); });
(void)({ const Value t302584 = p_123421; ({ const Value t302585[] = {Value(0.25), Value(1.4), Value(1.9), Value(0.12), TX(17854), TX(18783), Value(0.012)}; invoke(t302584, NM(61), SITE(204496), t302585, uint32_t(7)); }); });
(void)({ const Value t302586 = p_123421; ({ const Value t302587[] = {Value(0.55), Value(0.72), Value(0.5), Value(0.38), TX(18140), TX(18782), Value(0.01)}; invoke(t302586, NM(61), SITE(204497), t302587, uint32_t(7)); }); });
(void)({ const Value t302588 = p_123421; ({ const Value t302589[] = {Value(1.35), Value(0.45), Value(0.4), Value(0.75), TX(1876), TX(18782), Value(0.01)}; invoke(t302588, NM(61), SITE(204498), t302589, uint32_t(7)); }); });
(void)({ const Value t302590 = p_123421; ({ const Value t302591[] = {Value(0.72), Value(1.52), Value(1.0), Value(0.3), TX(18142), TX(18783), Value(0.012)}; invoke(t302590, NM(61), SITE(204499), t302591, uint32_t(7)); }); });
(void)({ const Value t302592 = p_123421; ({ const Value t302593[] = {TX(18784), Value(1.22), Value(1.6), Value(0.18), TX(4448)}; invoke(t302592, NM(174), SITE(204500), t302593, uint32_t(5)); }); });
(void)({ const Value t302594 = p_123421; ({ const Value t302595[] = {Value(2.5), Value(0.45), Value(0.3), Value(0.8), TX(18785), TX(18786), Value(0.012)}; invoke(t302594, NM(61), SITE(204501), t302595, uint32_t(7)); }); });
(void)({ const Value t302596 = p_123421; ({ const Value t302597[] = {Value(2.55), Value(0.95), Value(0.2), Value(0.2), TX(17635), Value(0.0)}; invoke(t302596, NM(61), SITE(204502), t302597, uint32_t(6)); }); });
(void)({ const Value t302598 = p_123421; ({ const Value t302599[] = {Value(2.65), Value(1.38), Value(0.12), TX(17849), TX(18786), Value(0.012)}; invoke(t302598, NM(171), SITE(204503), t302599, uint32_t(6)); }); });
return undefined;
}
// function 193826
Value w23547(const Call& c) { (void)c;   const Value f3_123827 = c.fn->held_()[0];  Value k_123830 = c[0]; 
return Value((equal(element(get(get(f3_123827, NM(473), SITE(205328)), NM(302), SITE(205329)), k_123830), Value(true)) || less(element(get(get(f3_123827, NM(473), SITE(205330)), NM(302), SITE(205331)), k_123830), Value(0.08), 1)));
}
// steps_ 194079
Value w23599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123941 = c[0]; 
return glue({TX(18962), ({ const Value t304218[] = {get(g_123941, NM(107), SITE(205820))}; call(G.h3_6769, undefined, t304218, uint32_t(1)); }), TX(18963), ({ const Value t304221 = ({ const Value t304219 = get(g_123941, NM(885), SITE(205821)); ({ const Value t304220[] = {Value(function(w23600, "", 1, {}, 2))}; invoke(t304219, NM(16), SITE(205822), t304220, uint32_t(1)); }); }); ({ const Value t304222[] = {TX(2)}; invoke(t304221, NM(17), SITE(205823), t304222, uint32_t(1)); }); }), TX(18964)});
}
// function 194108
Value w23610(const Call& c) { (void)c;     Value q2_123973 = c[0]; 
return Value(equal(get(get(q2_123973, NM(1146), SITE(205880)), NM(532), SITE(205881)), Value(9.0)));
}
// function 194125
Value w23623(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123997 = c[0]; 
return ({ const Value t304439 = self; ({ const Value t304440[] = {c2_123997}; invoke(t304439, NM(1502), SITE(206049), t304440, uint32_t(1)); }); });
}
// function 194247
Value w23680(const Call& c) { (void)c;     Value c2_124134 = c[0]; 
return ({ const Value t304820 = ({ const Value t304819 = get(c2_124134, NM(2311), SITE(206439)); truthy(t304819) ? t304819 : Value(array()); }); ({ const Value t304821[] = {Value(function(w23681, "", 2, {}, 2))}; invoke(t304820, NM(206), SITE(206440), t304821, uint32_t(1)); }); });
}
// pro 195487
Value w23827(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S43_6810, NM(1146), SITE(207515)), NM(411), SITE(207516)))));
}
// pull 195624
Value w23848(const Call& c) { Globals& G = *now_; (void)c;     Value v_124395 = c[0]; 
bool first4_124396 = (less(G.drawn_6931, Value(0.0), 2) && less(v_124395, Value(0.0), 1));
(void)(G.drawn_6931 = v_124395);
if (first4_124396) {
{
(void)(G.wasSet_6915 = G.handOn_6909);
(void)(G.most_6917 = 0.0);
if (!truthy(G.wasSet_6915)) {
(void)({ const Value t306020[] = {call(G.keeps2_6921, undefined, nullptr, uint32_t(0))}; call(G.takes2_6922, undefined, t306020, uint32_t(1)); });
}
}
}
(void)(G.most_6917 = Jmax(G.most_6917, num(v_124395)));
if (truthy(G.wasSet_6915)) {
{
(void)(G.pulled_6914 = false);
if (truthy(({ const bool t306021 = less(v_124395, Value(0.3), 1); !t306021 ? Value(t306021) : G.handOn_6909; }))) {
{
(void)(G.handSelf_6912 = false);
(void)({ const Value t306022[] = {Value(false)}; call(G.hand6_6913, undefined, t306022, uint32_t(1)); });
}
}
return undefined;
}
}
(void)(G.pulled_6914 = less(v_124395, Value(0.3), 1));
if (less(v_124395, Value(0.0), 1)) {
{
(void)(G.handOn_6909 = Value(true));
return ({ const Value t306023 = G.host4_6791; ({ const Value t306024[] = {TX(3010), made(SHAPE(1211), {Value(70.0), (truthy(G.latch_6916) ? Value(G.most_6917) : v_124395)})}; invoke(t306023, NM(2539), SITE(207606), t306024, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t306026 = ({ const Value t306025 = G.latch_6916; !truthy(t306025) ? t306025 : Value((G.most_6917 > 0.3)); }); !truthy(t306026) ? t306026 : call(G.keeps2_6921, undefined, nullptr, uint32_t(0)); }))) {
{
(void)(G.handOn_6909 = Value(false));
return call(G.setHand_6923, undefined, nullptr, uint32_t(0));
}
}
(void)(G.handOn_6909 = Value(false));
(void)(G.handSelf_6912 = false);
(void)({ const Value t306027 = G.host4_6791; ({ const Value t306028[] = {TX(3010), made(SHAPE(1211), {Value(70.0), Value(0.0)})}; invoke(t306027, NM(2539), SITE(207607), t306028, uint32_t(2)); }); });
return undefined;
}
// function 195789
Value w23873(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6957 = Value(0.0));
(void)({ const Value t306193[] = {Value(true)}; call(G.crank7_6971, undefined, t306193, uint32_t(1)); });
return undefined;
}
// downDown 195886
Value w23895(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_6982 = ({ const Value t306272 = call(G.pro_6895, undefined, nullptr, uint32_t(0)); !truthy(t306272) ? t306272 : Value(!truthy(({ const Value t306271 = get(G.S43_6810, NM(1905), SITE(207815)); !truthy(t306271) ? t306271 : Value(equal(get(get(G.host4_6791, NM(219), SITE(207816)), NM(38), SITE(207817)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_6982)) {
return call(G.down4_6980, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t306273 = true; set(G.S43_6810, NM(1878), Value(t306273), SITE(207818)); t306273; });
(void)(G.byDown_6900 = 1.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
return undefined;
}
// muchKey 196106
Value w23932(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6810, NM(545), SITE(208030)), TX(3063)) ? TX(19293) : (equal(get(G.S43_6810, NM(545), SITE(208029)), TX(52)) ? TX(19294) : TX(2)));
}
// togDemo 196195
Value w23942(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S43_6810, NM(1230), SITE(208066)), TX(3063))) {
{
Value t_124480 = get(G.host4_6791, NM(219), SITE(208067));
if (truthy(({ Value t306522; t306522 = ({ const Value t306523 = get(G.tour_7129, NM(2658), SITE(208068)); if (t306523.none()) goto L306521; get(t306523, NM(1316), SITE(208069)); }); L306521: t306522; }))) {
return ({ const Value t306524 = get(G.tour_7129, NM(2658), SITE(208070)); invoke(t306524, NM(478), SITE(208071), nullptr, uint32_t(0)); });
}
Value no_124481 = (less(get(t_124480, NM(2622), SITE(208072)), Value(0.0), 1) ? TX(2) : ({ const Value t306525[] = {t_124480}; call(G.noCruise_7012, undefined, t306525, uint32_t(1)); }));
if (truthy(no_124481)) {
return ({ const Value t306526[] = {no_124481, TX(2), Value(2400.0)}; call(G.say4_8514, undefined, t306526, uint32_t(3)); });
}
return ({ const Value t306527 = G.host4_6791; ({ const Value t306528[] = {TX(5220), made(SHAPE(107), {Value((less(get(t_124480, NM(2622), SITE(208076)), Value(0.0), 1) ? 0.0 : ({ Value t306531 = ({ const Value t306529 = G.U_21; ({ const Value t306530[] = {get(t_124480, NM(1992), SITE(208073))}; invoke(t306529, NM(296), SITE(208074), t306530, uint32_t(1)); }); }); (num(t306531) / num(get(G.U_21, NM(152), SITE(208075)))); })))})}; invoke(t306527, NM(2539), SITE(208077), t306528, uint32_t(2)); }); });
}
}
(void)({ Value t306533 = G.S43_6810; ({ const bool t306532 = !truthy(get(G.S43_6810, NM(2545), SITE(208078))); set(t306533, NM(2545), Value(t306532), SITE(208079)); t306532; }); });
if (truthy(({ const Value t306534 = get(G.S43_6810, NM(2545), SITE(208080)); !truthy(t306534) ? t306534 : Value(!less(get(get(G.host4_6791, NM(219), SITE(208081)), NM(2543), SITE(208082)), Value(0.0), 1)); }))) {
(void)({ const Value t306535 = G.host4_6791; ({ const Value t306536[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t306535, NM(2539), SITE(208083), t306536, uint32_t(2)); }); });
}
(void)({ const Value t306537 = G.host4_6791; ({ const Value t306538[] = {TX(3010), made(SHAPE(1211), {Value(2.0), Value(num(get(G.S43_6810, NM(2545), SITE(208084))))})}; invoke(t306537, NM(2539), SITE(208085), t306538, uint32_t(2)); }); });
(void)f6873();
return undefined;
}
// display 196628
Value w24077(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307285[] = {made(SHAPE(3295), {({ Obj* t307286 = object(1); copyInto(t307286, G.DISPLAY_6807); Value{t307286}; }), ({ Obj* t307287 = object(2); copyInto(t307287, get(G.S43_6810, NM(2577), SITE(208702))); copyInto(t307287, ({ const Value t307288[] = {G.CONTROLS_6808, G.TOUCH_7107}; call(G.only_7109, undefined, t307288, uint32_t(2)); })); Value{t307287}; })})}; call(G.put6_7103, undefined, t307285, uint32_t(1)); });
(void)({ const Value t307289 = G.tour_7129; ({ const Value t307290[] = {TX(2904), get(G.TOUR_5588, NM(656), SITE(208703))}; invoke(t307289, NM(691), SITE(208704), t307290, uint32_t(2)); }); });
(void)({ const Value t307291 = G.tour_7129; invoke(t307291, NM(137), SITE(208705), nullptr, uint32_t(0)); });
(void)f6868();
return undefined;
}
// function 197065
Value w24135(const Call& c) { (void)c;     Value q2_124751 = c[0]; 
return element(q2_124751, 0.0);
}
// turn 197298
Value w24179(const Call& c) { Globals& G = *now_; (void)c;     Value v_124782 = c[0]; 
return ({ const Value t307882 = G.host4_6791; ({ const Value t307883[] = {TX(1601), made(SHAPE(107), {v_124782})}; invoke(t307882, NM(2539), SITE(209224), t307883, uint32_t(2)); }); });
}
// voices 197301
Value w24184(const Call& c) { Globals& G = *now_; (void)c;     Value room9_124785 = c[0]; 
return ({ const Value t307896 = get(G.S43_6810, NM(2558), SITE(209234)); !truthy(t307896) ? t307896 : ({ const Value t307894 = G.voice2_6348; ({ const Value t307895[] = {get(G.host4_6791, NM(2220), SITE(209235)), room9_124785}; invoke(t307894, NM(834), SITE(209236), t307895, uint32_t(2)); }); }); });
}
// coursesIn 197315
Value w24190(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124788 = c[0]; 
return ({ const Value t307915 = G.COURSES_5325; ({ const Value t307916[] = {Value(function(w24191, "", 1, {n3_124788}, 2))}; invoke(t307915, NM(70), SITE(209254), t307916, uint32_t(1)); }); });
}
// toward2 197554
Value w24221(const Call& c) { (void)c;     Value v_124836 = c[0]; 
return (equal(v_124836, TX(3356)) ? f6869(TX(3027), undefined) : f6877(v_124836, undefined));
}
// function 197803
Value w24285(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_7015, undefined, nullptr, uint32_t(0));
}
// function 198197
Value w24329(const Call& c) { (void)c;   const double left_124958 = num(c.fn->held_()[0]);  Value u_124961 = c[0]; Value i_124962 = c[1]; 
Value w_124963 = add(Value((Jround((Jmax(0.0, Jmin(1.0, (left_124958 - num(i_124962)))) * 20.0)) * 5.0)), TX(5114));
if (!equal(get(get(u_124961, NM(22), SITE(209863)), NM(29), SITE(209864)), w_124963)) {
(void)({ const Value t308673 = w_124963; set(get(u_124961, NM(22), SITE(209865)), NM(29), t308673, SITE(209866)); t308673; });
}
return undefined;
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)w45, "roadshape.js:45 function"},
{(const void*)w90, "traffic.js:26 function"},
{(const void*)f115, "traffic.js:156 screen2"},
{(const void*)w265, "carart.js:1396 lineTo"},
{(const void*)f282, "carart.js:1457 parts4"},
{(const void*)f329, "carart.js:1572 body3"},
{(const void*)w371, "sides.js:10 function"},
{(const void*)w383, "flow.js:16 function"},
{(const void*)w571, "window.js:20 function"},
{(const void*)f682, "road.js:168 lone3"},
{(const void*)f844, "townfolk.js:66 disc2"},
{(const void*)f845, "townfolk.js:66 poly2"},
{(const void*)w891, "roadcars.js:75 function"},
{(const void*)w1195, "stationroom.js:71 r4"},
{(const void*)f1283, "roadstop.js:197 tint4"}, {(const void*)w1283, "roadstop.js:197 tint4"},
{(const void*)w1331, "restplace.js:76 function"},
{(const void*)w1438, "stationlocal.js:110 function"},
{(const void*)w1481, "stationlocal.js:133 function"},
{(const void*)w1490, "stationlocal.js:139 function"},
{(const void*)w1618, "stationwild.js:45 function"},
{(const void*)f1692, "stationrest.js:39 resting"},
{(const void*)g1721, "stationrest.js:58 function"}, {(const void*)w1721, "stationrest.js:58 function"},
{(const void*)w1754, "stationrest.js:71 function"},
{(const void*)w1811, "stationmoonrest.js:41 function"},
{(const void*)g1815, "stationmoonrest.js:44 function"}, {(const void*)w1815, "stationmoonrest.js:44 function"},
{(const void*)w1905, "stationmoon.js:35 function"},
{(const void*)f1915, "stationway.js:28 T6"},
{(const void*)f1932, "stationlife.js:234 shadow"},
{(const void*)f1966, "roadposts.js:5 drawPost"},
{(const void*)f2230, "roadpaint.js:101 crossings"},
{(const void*)f2270, "lightview.js:28 cone"},
{(const void*)f2282, "roadview.js:249 tan"}, {(const void*)w2282, "roadview.js:249 tan"},
{(const void*)f2308, "roadview.js:379 low9"},
{(const void*)f2629, "roadview.js:223 seaAt"}, {(const void*)w2629, "roadview.js:223 seaAt"},
{(const void*)w2642, "roadview.js:311 function"},
{(const void*)w2664, "roadview.js:329 laneSign"},
{(const void*)f2670, "roadview.js:342 own10"},
{(const void*)f2792, "nevadaview.js:97 buttes"},
{(const void*)f2793, "nevadaview.js:99 r4"},
{(const void*)f2842, "nevadaland.js:34 to2"},
{(const void*)w3036, "africaview.js:107 function"},
{(const void*)f3100, "asiaview.js:103 at19"},
{(const void*)f3106, "asiaview.js:114 r4"},
{(const void*)f3139, "asiaview.js:180 mist2"},
{(const void*)f3159, "asiaview.js:417 dress3"}, {(const void*)w3159, "asiaview.js:417 dress3"},
{(const void*)w3258, "africaplaces.js:97 function"},
{(const void*)w3266, "africaplaces.js:108 function"},
{(const void*)f3284, "floridaview.js:70 thicket2"},
{(const void*)f3304, "floridaview.js:119 over15"}, {(const void*)w3304, "floridaview.js:119 over15"},
{(const void*)f3392, "moonlock.js:32 airLevel"},
{(const void*)w3555, "mooncity.js:172 function"},
{(const void*)w3612, "mooncity.js:231 function"},
{(const void*)f3659, "moonlockview.js:38 G23"},
{(const void*)f3707, "moonrest.js:30 canopy"}, {(const void*)w3707, "moonrest.js:30 canopy"},
{(const void*)w3712, "moonrest.js:40 function"},
{(const void*)w3828, "japantokyo.js:62 function"},
{(const void*)f3872, "japantokyo.js:146 screen3"},
{(const void*)f3873, "japantokyo.js:161 townhouse_"}, {(const void*)w3873, "japantokyo.js:161 townhouse_"},
{(const void*)f3901, "japantokyo.js:192 ok2"},
{(const void*)w4011, "japanplaces.js:11 function"},
{(const void*)w4136, "earth.js:47 function"},
{(const void*)f4142, "earth.js:55 put4"},
{(const void*)w4184, "earth.js:86 function"},
{(const void*)w4398, "borewall.js:8 function"},
{(const void*)w4409, "borewall.js:36 function"},
{(const void*)f4452, "sites.js:311 skin3"},
{(const void*)w4462, "sites.js:315 function"},
{(const void*)w4490, "sites.js:348 function"},
{(const void*)f4561, "stop.js:55 H7"},
{(const void*)f4590, "form3.js:67 apart3"},
{(const void*)w4619, "form3.js:102 function"},
{(const void*)w4675, "form3.js:134 function"},
{(const void*)f4691, "form3.js:171 hold2"},
{(const void*)f4692, "form3.js:172 root"},
{(const void*)f4929, "lines.js:10 w"},
{(const void*)f4998, "wetland.js:20 r4"},
{(const void*)w5130, "solid.js:68 function"},
{(const void*)f5151, "solid.js:76 us_"},
{(const void*)f5293, "moonview.js:27 moonFolk"},
{(const void*)f5445, "body.js:47 part2"},
{(const void*)w5456, "rivals.js:49 function"},
{(const void*)w5727, "careerroad.js:24 function"},
{(const void*)w5773, "career.js:182 function"},
{(const void*)w5832, "career.js:415 function"},
{(const void*)f5945, "career.js:869 endWeek"},
{(const void*)w5954, "career.js:892 work"},
{(const void*)f5968, "career.js:910 car3"}, {(const void*)w5968, "career.js:910 car3"},
{(const void*)w6027, "shopyard.js:7 function"},
{(const void*)w6047, "shoprudy.js:31 function"},
{(const void*)w6070, "shoprudy.js:39 function"},
{(const void*)f6080, "shoprudy.js:48 bury"},
{(const void*)w6162, "shopollie.js:62 function"},
{(const void*)w6182, "shopollie.js:70 function"},
{(const void*)w6191, "shopollie.js:89 function"},
{(const void*)w6220, "shopollie.js:144 function"},
{(const void*)w6358, "shopshed.js:30 function"},
{(const void*)f6406, "shopshed.js:182 seizes"}, {(const void*)w6406, "shopshed.js:182 seizes"},
{(const void*)f6566, "shopacts.js:34 brakes"}, {(const void*)w6566, "shopacts.js:34 brakes"},
{(const void*)w6640, "shopacts.js:152 function"},
{(const void*)w6656, "shoplines.js:39 function"},
{(const void*)f6659, "shoplife.js:71 visit2"},
{(const void*)w6678, "shopdeal.js:26 function"},
{(const void*)f6909, "main.js:676 free3"},
{(const void*)w6944, "clocks.js:1 PANELS"},
{(const void*)w6993, "draw.js:92 evened"},
{(const void*)w7110, "draw.js:294 function"},
{(const void*)w7150, "draw.js:365 function"},
{(const void*)f7169, "dials2.js:16 pick7"},
{(const void*)f7213, "dials2.js:129 paper2"},
{(const void*)w7335, "dials2.js:427 function"},
{(const void*)w7352, "swaps.js:9 alias"},
{(const void*)w7599, "dials.js:438 pos"},
{(const void*)w7702, "clocks.js:63 on"},
{(const void*)w7823, "report.js:20 function"},
{(const void*)w7825, "report.js:20 function"},
{(const void*)w7888, "leafwork.js:72 turnOf"},
{(const void*)w8207, "traffic.js:273 face"},
{(const void*)w8344, "traffic.js:510 lid"},
{(const void*)w8375, "traffic.js:570 crowd"},
{(const void*)w8399, "traffic.js:612 rear"},
{(const void*)w8415, "traffic.js:636 nose"},
{(const void*)w8431, "traffic.js:654 face"},
{(const void*)w8562, "bones.js:7 two2"},
{(const void*)w8597, "dusk.js:19 function"},
{(const void*)w8858, "street.js:11 band3"},
{(const void*)w8868, "street.js:90 dash"},
{(const void*)w9069, "cars2.js:85 rear"},
{(const void*)w9143, "hoods.js:16 function"},
{(const void*)f9145, "hoods.js:18 row9"},
{(const void*)w9205, "hoods.js:101 draw"},
{(const void*)w9206, "hoods.js:102 draw"},
{(const void*)w9226, "room.js:22 top"},
{(const void*)w9260, "room.js:52 function"},
{(const void*)w9381, "built.js:21 homeAt"},
{(const void*)w9413, "form.js:10 flush"},
{(const void*)w9420, "form.js:39 quadraticCurveTo"},
{(const void*)w9499, "germanyview.js:86 function"},
{(const void*)w9502, "germanyview.js:87 PX0"},
{(const void*)w9610, "slabs.js:4 flat3"},
{(const void*)w9661, "pumproofs.js:28 far"},
{(const void*)f9713, "germanystation.js:38 band7"},
{(const void*)w9756, "alpsview.js:7 near2"},
{(const void*)w9769, "alpsview.js:37 alpvillage"},
{(const void*)w9778, "alpsview.js:42 hospice"},
{(const void*)w9798, "alpsview.js:66 function"},
{(const void*)f9823, "alpsview.js:97 hill2"},
{(const void*)w9903, "germanysights.js:66 tallship"},
{(const void*)w9920, "germanysights.js:97 conveyor"},
{(const void*)w10022, "germanyland.js:77 panes2"},
{(const void*)w10035, "germanyland.js:145 function"},
{(const void*)w10065, "germanyregions.js:29 function"},
{(const void*)w10167, "europe.js:99 function"},
{(const void*)w10209, "groves.js:56 shrubsAt"},
{(const void*)w10298, "townside.js:24 constructor"},
{(const void*)w10372, "meadow.js:26 tinged"},
{(const void*)w10434, "roadcars.js:81 box"},
{(const void*)w10570, "roadclose.js:12 every"},
{(const void*)w10689, "roadhand.js:56 ahead"},
{(const void*)w10707, "roadhand.js:111 soft"},
{(const void*)w10736, "roadround.js:14 sees"},
{(const void*)w10738, "roadround.js:28 past"},
{(const void*)w10834, "traffic.js:143 halt"},
{(const void*)w11162, "wildkin.js:139 hare"},
{(const void*)w11223, "stationkinds.js:20 say2"},
{(const void*)w11275, "roadstop.js:80 front2"},
{(const void*)w11285, "roadstop.js:99 shop"},
{(const void*)w11328, "roadstop.js:186 function"},
{(const void*)w11357, "stationlocal.js:20 stall"},
{(const void*)w11406, "stationplays.js:20 wheel2"},
{(const void*)g11448, "stationplays.js:101 function"}, {(const void*)w11448, "stationplays.js:101 function"},
{(const void*)w11485, "stationplays.js:121 function"},
{(const void*)w11516, "stationlife.js:31 function"},
{(const void*)w11573, "stationlife.js:110 loop"},
{(const void*)f11643, "stationlife.js:201 hit3"},
{(const void*)w11696, "stationlife.js:259 puddle"},
{(const void*)w11884, "cloudpaint.js:11 cells"},
{(const void*)w11935, "cloudpaint.js:188 function"},
{(const void*)w12007, "weather.js:86 follow"},
{(const void*)f12037, "weather.js:209 edge8"},
{(const void*)f12126, "wild.js:145 yAt"},
{(const void*)w12197, "weatherview.js:187 grit"},
{(const void*)w12243, "shopthings.js:86 turbo"},
{(const void*)w12244, "shopthings.js:86 function"},
{(const void*)w12248, "shopthings.js:93 chain2"},
{(const void*)w12329, "shopwrecks.js:77 function"},
{(const void*)w12356, "shopwrecks.js:110 function"},
{(const void*)w12414, "roaddust.js:77 function"},
{(const void*)w12426, "roadpaint.js:6 clamp12"},
{(const void*)w12439, "light.js:10 function"},
{(const void*)f12496, "roadview.js:61 M7"},
{(const void*)w12530, "roadview.js:140 poplar"},
{(const void*)w12610, "alpssights.js:71 function"},
{(const void*)w12621, "alpssights.js:91 function"},
{(const void*)w12712, "alpsland.js:30 share"},
{(const void*)w12730, "alpsland.js:70 function"},
{(const void*)w12740, "alpsregions.js:5 day2"},
{(const void*)w12757, "alpsregions.js:36 species"},
{(const void*)w12810, "alpslittles.js:68 function"},
{(const void*)w12884, "nevadaview.js:37 head4"},
{(const void*)w12960, "nevadaview.js:260 sleeper"},
{(const void*)w13014, "nevadaview.js:347 function"},
{(const void*)w13125, "nevadacanyon.js:10 ridge3"},
{(const void*)w13246, "nevadasights.js:112 sternwheeler"},
{(const void*)w13355, "nevadalittles.js:77 crowd"},
{(const void*)w13427, "nevadalittles.js:161 balewagon"},
{(const void*)f13476, "nevadacity.js:51 leg3"},
{(const void*)w13483, "nevadacity.js:64 lightvault"},
{(const void*)w13511, "nevadacity.js:121 rafts"},
{(const void*)w13527, "nevada.js:37 species"},
{(const void*)w13635, "africalittles.js:36 warthogs"},
{(const void*)w13713, "africalittles.js:95 nestpole"},
{(const void*)w13749, "africaview.js:33 function"},
{(const void*)w13767, "africaview.js:50 hippos"},
{(const void*)w13778, "africaview.js:60 pitch"},
{(const void*)w13849, "africamarket.js:5 function"},
{(const void*)w13984, "asiaview.js:65 function"},
{(const void*)w14009, "asiaview.js:231 mirrorOf"},
{(const void*)w14077, "asiaview.js:368 buffalo"},
{(const void*)w14129, "asiaplaces.js:16 treefern"},
{(const void*)w14135, "asiaplaces.js:27 plain5"},
{(const void*)w14138, "asiaplaces.js:82 silk"},
{(const void*)w14168, "asiaplaces.js:181 hillvilla"},
{(const void*)w14206, "asiaplaces.js:219 cyclos"},
{(const void*)w14251, "africaplaces.js:25 rift"},
{(const void*)w14256, "africaplaces.js:94 lot"},
{(const void*)w14298, "africaplaces.js:162 function"},
{(const void*)w14316, "africaplaces.js:182 function"},
{(const void*)w14317, "africaplaces.js:182 function"},
{(const void*)w14331, "africaplaces.js:203 penguins"},
{(const void*)w14440, "asiabazaar.js:19 fish"},
{(const void*)w14499, "asia.js:5 day12"},
{(const void*)w14629, "floridaview.js:178 shrimpers"},
{(const void*)w14660, "floridaview.js:213 function"},
{(const void*)w14708, "floridaview.js:268 caneman"},
{(const void*)w14733, "floridaview.js:297 gatorpond"},
{(const void*)w14768, "floridaplaces.js:38 pool3"},
{(const void*)w15055, "moonplace.js:27 domeAt"},
{(const void*)w15301, "moonlockview.js:9 function"},
{(const void*)w15377, "moonsights.js:62 measures"},
{(const void*)w15462, "dreamview.js:138 hopper"},
{(const void*)f15614, "japantokyo.js:35 W9"},
{(const void*)w15645, "japantokyo.js:224 function"},
{(const void*)w15667, "japansights.js:12 trees"},
{(const void*)f15694, "japanplaces.js:35 X"},
{(const void*)w15770, "japanlittles.js:18 onFloor"},
{(const void*)w15814, "japanlittles.js:70 hasa"},
{(const void*)w15825, "japanlittles.js:81 tanukis"},
{(const void*)f15855, "japanlittles.js:109 one11"}, {(const void*)w15855, "japanlittles.js:109 one11"},
{(const void*)w15857, "japanlittles.js:112 anglers"},
{(const void*)w15982, "track.js:16 grow"},
{(const void*)w15984, "track.js:24 walk"},
{(const void*)w16061, "stamps.js:59 function"},
{(const void*)w16172, "roofs.js:97 onEnd"},
{(const void*)w16183, "roofs.js:122 family"},
{(const void*)w16260, "sites.js:19 constructor"},
{(const void*)w16343, "sites.js:135 cones"},
{(const void*)f16348, "sites.js:138 cane2"},
{(const void*)f16374, "sites.js:165 P15"},
{(const void*)w16397, "sites.js:226 function"},
{(const void*)f16421, "sites.js:306 one11"},
{(const void*)w16436, "canyon.js:10 ridge7"},
{(const void*)w16550, "moon.js:74 function"},
{(const void*)w16555, "moon.js:74 function"},
{(const void*)w16589, "moon.js:108 own"},
{(const void*)f16633, "moon.js:135 U2"},
{(const void*)w16733, "moon.js:192 step"},
{(const void*)w16735, "moon.js:196 function"},
{(const void*)w16845, "meet.js:1 wall"},
{(const void*)w16857, "lineup.js:35 function"},
{(const void*)w16873, "loose.js:43 flow"},
{(const void*)w16994, "scene.js:134 ready"},
{(const void*)w16998, "scene.js:143 wetAt"},
{(const void*)w17293, "sky.js:10 constructor"},
{(const void*)w17518, "herd.js:9 constructor"},
{(const void*)w17532, "herd.js:34 throws"},
{(const void*)w17595, "folk.js:30 function"},
{(const void*)w17667, "others.js:73 pair"},
{(const void*)w17668, "fall.js:5 function"},
{(const void*)w17692, "rear.js:34 glassOf"},
{(const void*)w17793, "view.js:120 stir"},
{(const void*)w17862, "cab.js:49 skin"},
{(const void*)w17886, "glass.js:10 constructor"},
{(const void*)w17913, "glass.js:92 function"},
{(const void*)w17965, "scene.js:134 kneel"},
{(const void*)w18043, "scene.js:395 function"},
{(const void*)w18229, "strip.js:38 overlook"},
{(const void*)w18277, "order.js:15 function"},
{(const void*)w18326, "garage.js:41 function"},
{(const void*)w18367, "ground.js:22 wetShare"},
{(const void*)w18393, "link.js:11 word4"},
{(const void*)w18452, "pace.js:21 acrossOf"},
{(const void*)w18536, "evening.js:31 start"},
{(const void*)w18624, "crowd.js:231 function"},
{(const void*)w18685, "surroundlife.js:17 function"},
{(const void*)w18707, "surroundlife.js:39 function"},
{(const void*)w18800, "surroundlife.js:137 function"},
{(const void*)w18851, "surroundlife.js:192 function"},
{(const void*)w18867, "surroundlife.js:202 function"},
{(const void*)w18872, "surroundlife.js:206 warm15"},
{(const void*)w18890, "surroundlife.js:210 function"},
{(const void*)w18903, "surround.js:36 function"},
{(const void*)w18962, "surround.js:97 function"},
{(const void*)w18993, "surround.js:130 function"},
{(const void*)w19078, "surround.js:222 function"},
{(const void*)w19126, "station.js:13 landOf2"},
{(const void*)w19446, "stage.js:167 pane"},
{(const void*)w19558, "venue.js:164 flat12"},
{(const void*)w19600, "board.js:74 three2"},
{(const void*)w19621, "roaddock.js:23 ask"},
{(const void*)w19646, "roadaid.js:13 function"},
{(const void*)w19650, "roadaid.js:47 step"},
{(const void*)w19722, "reins.js:73 topples"},
{(const void*)w19863, "tour.js:248 function"},
{(const void*)w19913, "tilt.js:13 constructor"},
{(const void*)f19923, "tilt.js:25 crooked"},
{(const void*)w20056, "rumble.js:38 send"},
{(const void*)w20090, "fed.js:41 step"},
{(const void*)w20224, "story.js:174 ask"},
{(const void*)w20227, "story.js:179 log"},
{(const void*)w20436, "careerroad.js:15 clamp42"},
{(const void*)w20528, "career.js:247 function"},
{(const void*)w20568, "career.js:321 function"},
{(const void*)w20622, "career.js:487 title"},
{(const void*)w20673, "career.js:501 text"},
{(const void*)w20766, "career.js:599 sit"},
{(const void*)f20888, "career.js:970 fits3"}, {(const void*)w20888, "career.js:970 fits3"},
{(const void*)w20890, "career.js:972 function"},
{(const void*)w20970, "career.js:1028 function"},
{(const void*)w21011, "career.js:1055 function"},
{(const void*)w21078, "careerrun.js:72 over"},
{(const void*)w21079, "careerrun.js:73 far"},
{(const void*)w21119, "shoprudy.js:1 pumping"},
{(const void*)w21325, "shopollie.js:84 function"},
{(const void*)w21327, "shopollie.js:85 function"},
{(const void*)w21412, "shopollie.js:181 function"},
{(const void*)w21434, "shopollie.js:188 at"},
{(const void*)w21505, "shopdrive.js:62 function"},
{(const void*)w21643, "shophome.js:138 function"},
{(const void*)w21743, "shopshed.js:107 offer"},
{(const void*)w21812, "shopacts.js:169 half4"},
{(const void*)w21850, "shoplife.js:23 function"},
{(const void*)w21925, "shoplife.js:45 function"},
{(const void*)w21937, "shoplife.js:49 function"},
{(const void*)w22070, "shop.js:54 view"},
{(const void*)w22090, "shop.js:64 function"},
{(const void*)w22168, "shopview.js:31 function"},
{(const void*)w22191, "shopdeal.js:16 marks4"},
{(const void*)w22205, "shopdeal.js:42 function"},
{(const void*)w22233, "shopdeal.js:83 function"},
{(const void*)w22273, "shopbig.js:67 title"},
{(const void*)w22345, "firstplaces.js:76 light"},
{(const void*)w22393, "firstplaces.js:155 all"},
{(const void*)w22463, "firstevening.js:138 function"},
{(const void*)w22557, "tin.js:73 count"},
{(const void*)w22598, "lastweek.js:34 function"},
{(const void*)w22769, "weekcard.js:146 function"},
{(const void*)w22795, "weekcard.js:164 function"},
{(const void*)w22855, "weekcard.js:208 X"},
{(const void*)w22857, "weekcard.js:210 function"},
{(const void*)w23107, "storyart.js:174 function"},
{(const void*)w23202, "storyart.js:208 what"},
{(const void*)w23266, "storyart.js:230 function"},
{(const void*)w23385, "roadcards.js:35 back"},
{(const void*)w23547, "careerview.js:110 function"},
{(const void*)w23599, "careerview.js:170 steps_"},
{(const void*)w23610, "careerview.js:181 function"},
{(const void*)w23623, "careerview.js:194 function"},
{(const void*)w23680, "careerview.js:260 function"},
{(const void*)w23827, "main.js:260 pro"},
{(const void*)w23848, "main.js:279 pull"},
{(const void*)w23873, "main.js:296 function"},
{(const void*)w23895, "main.js:308 downDown"},
{(const void*)w23932, "main.js:335 muchKey"},
{(const void*)w23942, "main.js:348 togDemo"},
{(const void*)w24077, "main.js:471 display"},
{(const void*)w24135, "main.js:522 function"},
{(const void*)w24179, "main.js:553 turn"},
{(const void*)w24184, "main.js:553 voices"},
{(const void*)w24190, "main.js:557 coursesIn"},
{(const void*)w24221, "main.js:590 toward2"},
{(const void*)w24285, "main.js:634 function"},
{(const void*)w24329, "main.js:693 function"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
