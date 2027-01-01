#include "game.hpp"
// function 23624
Value w262(const Call& c) { (void)c;     Value x_10527 = c[0]; 
return (truthy(({ const Value t3684[] = {x_10527}; call(global(NM(344), SITE(1893)), undefined, t3684, uint32_t(1)); })) ? x_10527 : Value(num(x_10527)));
}
// parts4 23892
Value f282(Value i_10664) { Globals& G = *now_; 
if (truthy(element(G.cache_706, i_10664))) {
return element(G.cache_706, i_10664);
}
Value d_10665 = element(G.D_685, i_10664); Value a2_10666 = element(G.ART2_708, i_10664); Value ax2_10667 = get(a2_10666, NM(236), SITE(1980)); Value voids_10668 = construct(global(NM(274), SITE(1981)), nullptr, uint32_t(0)); Value c2_10670 = made(SHAPE(41), {voids_10668}); Value V5_10671 = ({ const Value t3879[] = {i_10664, d_10665}; call(G.ventsOf_670, undefined, t3879, uint32_t(2)); }); Value E2_10672 = f224(i_10664, d_10665);
for (Keys t3880(get(E2_10672, NM(143), SITE(1982))); t3880.next();) { Value k_10676 = t3880.now();
(void)({ Value t3885 = get(V5_10671, NM(143), SITE(1986)); ({ const Value t3884 = ({ const Value t3881[] = {({ Arr* t3882 = array(2); spread(t3882, ({ const Value t3883 = element(get(V5_10671, NM(143), SITE(1983)), k_10676); truthy(t3883) ? t3883 : Value(array()); })); spread(t3882, element(get(E2_10672, NM(143), SITE(1984)), k_10676)); Value{t3882}; })}; construct(global(NM(306), SITE(1985)), t3881, uint32_t(1)); }); put(t3885, k_10676, t3884); t3884; }); });
}
(void)({ const Value t3888 = ({ const Value t3886 = get(E2_10672, NM(63), SITE(1987)); ({ const Value t3887[] = {Value(function(w284, "", 1, {ax2_10667}, 2))}; invoke(t3886, NM(16), SITE(1988), t3887, uint32_t(1)); }); }); set(c2_10670, NM(63), t3888, SITE(1989)); t3888; });
(void)({ const Value t3889 = get(E2_10672, NM(308), SITE(1990)); set(c2_10670, NM(308), t3889, SITE(1991)); t3889; });
(void)({ const Value t3890 = ({ const Value t3895 = listed({({ const Value t3894[] = {get(d_10665, NM(312), SITE(1994)), get(get(V5_10671, NM(143), SITE(1995)), NM(312), SITE(1996))}; call(G.without_671, undefined, t3894, uint32_t(2)); }), get(d_10665, NM(323), SITE(1997))}); ({ const Value t3896[] = {Value(function(w285, "", 1, {ax2_10667}, 2))}; invoke(t3895, NM(16), SITE(1998), t3896, uint32_t(1)); }); }); const Value t3891 = listOf(t3890); ({ const Value t3892 = element(t3891, 0.0); set(c2_10670, NM(354), t3892, SITE(1992)); t3892; }); ({ const Value t3893 = element(t3891, 1.0); set(c2_10670, NM(355), t3893, SITE(1993)); t3893; }); t3890; });
if (truthy(lengthOf(get(V5_10671, NM(117), SITE(1999)), SITE(2000)))) {
(void)({ const Value t3899 = ({ const Value t3897 = get(V5_10671, NM(117), SITE(2001)); ({ const Value t3898[] = {Value(function(w288, "", 1, {ax2_10667}, 2))}; invoke(t3897, NM(16), SITE(2002), t3898, uint32_t(1)); }); }); set(c2_10670, NM(356), t3899, SITE(2003)); t3899; });
}
(void)({ const Value t3901 = ({ const Value t3900[] = {get(d_10665, NM(143), SITE(2004)), ax2_10667, voids_10668}; call(G.make2_690, undefined, t3900, uint32_t(3)); }); set(c2_10670, NM(143), t3901, SITE(2005)); t3901; });
for (Walk t3902(listed({TX(272), TX(273), TX(274), TX(275), TX(276), TX(277), TX(278), TX(279), TX(280), TX(281), TX(282), TX(283), TX(284), TX(285), TX(286), TX(287), TX(116), TX(70), TX(288), TX(149), TX(289), TX(290), TX(59), TX(291), TX(292), TX(293), TX(294)})); t3902.next();) { Value k_10693 = t3902.now();
(void)({ const Value t3904 = f283((truthy(element(get(V5_10671, NM(143), SITE(2007)), k_10693)) ? ({ const Value t3903[] = {element(d_10665, k_10693), element(get(V5_10671, NM(143), SITE(2006)), k_10693)}; call(G.without_671, undefined, t3903, uint32_t(2)); }) : element(d_10665, k_10693)), ax2_10667); put(c2_10670, k_10693, t3904); t3904; });
}
Value K2_10673 = ({ const Value t3905[] = {i_10664}; call(G.kindsOf_600, undefined, t3905, uint32_t(1)); }); Value S44_10674 = ({ const Value t3906 = made(SHAPE(42), {Value(array()), Value(array()), Value(array())}); set(c2_10670, NM(233), t3906, SITE(2008)); t3906; });
for (Walk t3907(listed({listed({TX(276), TX(295)}), listed({TX(274), TX(72)}), listed({TX(275), TX(74)})})); t3907.next();) { const Value t3908 = listOf(t3907.now()); Value k_10694 = element(t3908, 0.0); Value z_10695 = element(t3908, 1.0);
{
Value real3_10696 = Value(array());
(void)({ const Value t3916 = ({ const Value t3914 = ({ const Value t3912 = ({ const Value t3909 = Value(array()); ({ const Value t3910[] = {({ const Value t3911 = element(d_10665, k_10694); truthy(t3911) ? t3911 : Value(array()); })}; invoke(t3909, NM(358), SITE(2009), t3910, uint32_t(1)); }); }); ({ const Value t3913[] = {Value(function(w291, "", 1, {}, 2))}; invoke(t3912, NM(206), SITE(2010), t3913, uint32_t(1)); }); }); ({ const Value t3915[] = {Value(function(w292, "", 1, {}, 2))}; invoke(t3914, NM(70), SITE(2011), t3915, uint32_t(1)); }); }); ({ const Value t3917[] = {Value(function(w293, "", 2, {V5_10671, k_10694, K2_10673, z_10695, d_10665, real3_10696, ax2_10667, S44_10674}, 2))}; invoke(t3916, NM(21), SITE(2012), t3917, uint32_t(1)); }); });
(void)({ const Value t3918 = (truthy(lengthOf(real3_10696, SITE(2013))) ? f283(real3_10696, ax2_10667) : null); put(S44_10674, k_10694, t3918); t3918; });
}
}
{
Value F6_10706 = ({ const Value t3919[] = {i_10664}; call(G.formsOf_607, undefined, t3919, uint32_t(1)); });
(void)({ const Value t3924 = ({ const Value t3922 = ({ const Value t3920 = F6_10706; ({ const Value t3921[] = {Value(function(w298, "", 1, {}, 2))}; invoke(t3920, NM(70), SITE(2014), t3921, uint32_t(1)); }); }); ({ const Value t3923[] = {Value(function(w299, "", 1, {ax2_10667}, 2))}; invoke(t3922, NM(16), SITE(2015), t3923, uint32_t(1)); }); }); set(S44_10674, NM(234), t3924, SITE(2016)); t3924; });
(void)({ const Value t3925 = (truthy(lengthOf(f295(TX(296), F6_10706), SITE(2017))) ? f283(f295(TX(296), F6_10706), ax2_10667) : null); set(S44_10674, NM(359), t3925, SITE(2018)); t3925; });
(void)({ const Value t3926 = (truthy(lengthOf(f295(TX(297), F6_10706), SITE(2019))) ? f283(f295(TX(297), F6_10706), ax2_10667) : null); set(S44_10674, NM(360), t3926, SITE(2020)); t3926; });
}
if (truthy(get(d_10665, NM(311), SITE(2021)))) {
{
(void)({ const Value t3927 = f185(get(d_10665, NM(311), SITE(2022))); set(c2_10670, NM(361), t3927, SITE(2023)); t3927; });
(void)({ const Value t3929 = ({ const Value t3928[] = {get(c2_10670, NM(361), SITE(2024))}; call(G.lines_646, undefined, t3928, uint32_t(1)); }); set(c2_10670, NM(311), t3929, SITE(2025)); t3929; });
}
}
if (truthy(get(d_10665, NM(362), SITE(2026)))) {
{
(void)({ const Value t3930 = f185(get(d_10665, NM(362), SITE(2027))); set(c2_10670, NM(361), t3930, SITE(2028)); t3930; });
(void)({ const Value t3932 = ({ const Value t3931[] = {get(c2_10670, NM(361), SITE(2029))}; call(G.lines_646, undefined, t3931, uint32_t(1)); }); set(c2_10670, NM(363), t3932, SITE(2030)); t3932; });
}
}
for (Walk t3933(listed({TX(298), TX(299), TX(300), TX(301), TX(302), TX(303)})); t3933.next();) { Value k_10714 = t3933.now();
(void)({ const Value t3935 = ({ const Value t3934[] = {element(d_10665, k_10714), ax2_10667}; call(G.kitOf2_693, undefined, t3934, uint32_t(2)); }); put(c2_10670, k_10714, t3935); t3935; });
}
if (truthy(element(G.MOTOR_692, i_10664))) {
{
const Value t3936 = listOf(element(G.MOTOR_692, i_10664)); Value a3_10715 = element(t3936, 0.0); Value b_10716 = element(t3936, 1.0); Value e_10717 = element(t3936, 2.0); Value f3_10718 = element(t3936, 3.0);
for (Walk t3937(listed({TX(298), TX(299), TX(300)})); t3937.next();) { Value k_10719 = t3937.now();
for (Walk t3938(({ const Value t3939 = element(c2_10670, k_10719); truthy(t3939) ? t3939 : Value(array()); })); t3938.next();) { Value q2_10720 = t3938.now();
(void)({ const bool t3940 = ((((!equal(get(q2_10720, NM(364), SITE(2031)), TX(304)) && less(element(get(q2_10720, NM(365), SITE(2032)), 0.0), a3_10715, 3)) && less(element(get(q2_10720, NM(365), SITE(2033)), 1.0), b_10716, 3)) && less(element(get(q2_10720, NM(365), SITE(2034)), 2.0), e_10717, 2)) && less(element(get(q2_10720, NM(365), SITE(2035)), 3.0), f3_10718, 2)); set(q2_10720, NM(366), Value(t3940), SITE(2036)); t3940; });
}
}
}
}
(void)({ const Value t3943 = ({ const Value t3941 = ax2_10667; ({ const Value t3942[] = {Value(function(w300, "", 1, {}, 2))}; invoke(t3941, NM(16), SITE(2037), t3942, uint32_t(1)); }); }); set(c2_10670, NM(367), t3943, SITE(2038)); t3943; });
return ({ const Value t3944 = c2_10670; put(G.cache_706, i_10664, t3944); t3944; });
}
// crown3 24097
Value f309(Value q2_10815, Value lit8_10757, Value ctx_10722, double W9_10747, Value lv_10735, double fin2_10737, double u_10748, Value base11_10750, Value P15_10739, Value topL_10753, Value footL_10754, Value lum2_10743, Value fill_10742, Value d_10729) { 
for (Walk t4356(lit8_10757); t4356.next();) { Value l_10816 = t4356.now();
(void)({ double t4358 = (((W9_10747 * 0.5) + (equal(lv_10735, Value(2.0)) ? (1.1 + (0.3 * fin2_10737)) : 0.8)) / u_10748); Value t4359 = element(l_10816, 0.0); Value t4360 = element(l_10816, 1.0); Value t4361 = f307(l_10816, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_10722, topL_10753, footL_10754, lum2_10743, fill_10742, d_10729); f153(ctx_10722, q2_10815, t4358, t4359, t4360, t4361, ({ double t4357 = (num(base11_10750) * num(element(l_10816, 2.0))); (t4357 * (truthy(get(P15_10739, NM(415), SITE(2425))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// shine5 24347
Value f326(Value S44_10911, Value c2_10912, Value night11_10777, Value ctx_10722, Value tone3_10740) { Globals& G = *now_; 
if (equal(get(c2_10912, NM(221), SITE(2706)), night11_10777)) {
return get(c2_10912, NM(127), SITE(2707));
}
Value g_10913 = ({ const Value t4710 = ctx_10722; ({ Arr* t4711 = array(2); spread(t4711, get(c2_10912, NM(123), SITE(2708))); spread(t4711, get(c2_10912, NM(428), SITE(2709))); const Value t4711r = invoke(t4710, NM(301), SITE(2710), t4711->a, uint32_t(t4711->n)); keep(t4711); t4711r; }); }); Value l_10914 = ({ const Value t4717 = ({ Value t4713; t4713 = ({ const Value t4714 = element(G.STUFF_691, S44_10911); if (t4714.none()) goto L4712; element(t4714, 0.0); }); L4712: t4713; }); truthy(t4717) ? t4717 : listed({({ const Value t4715[] = {S44_10911, TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4715, uint32_t(3)); }), S44_10911, ({ const Value t4716[] = {S44_10911, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t4716, uint32_t(3)); })}); });
(void)({ const Value t4718 = l_10914; ({ const Value t4719[] = {Value(function(w327, "", 2, {g_10913, l_10914, tone3_10740}, 2))}; invoke(t4718, NM(21), SITE(2711), t4719, uint32_t(1)); }); });
(void)({ const Value t4720 = night11_10777; set(c2_10912, NM(221), t4720, SITE(2712)); t4720; });
return ({ const Value t4721 = g_10913; set(c2_10912, NM(127), t4721, SITE(2713)); t4721; });
}
// leg3 38025
Value f407(double d_11455, double s2_11427, double co_11428, bool back6_11423, Value o_11421, double sway2_11435, double hip_11429, Value L5_11431) { 
double swing3_11456 = ((d_11455 > 0.0) ? s2_11427 : (-s2_11427)); double lift6_11457 = (Jmax(0.0, ((d_11455 > 0.0) ? co_11428 : (-co_11428))) * 0.12); double X_11458 = (d_11455 * 0.09); double y_11459 = ((0.05 + lift6_11457) + (((back6_11423 ? 0.045 : (-0.02)) * swing3_11456) * 0.6)); double kx2_11460 = (X_11458 * 1.12); double ky2_11461 = (0.46 + (lift6_11457 * 0.55)); Value bare6_11462 = ({ const Value t6166 = get(o_11421, NM(462), SITE(3826)); truthy(t6166) ? t6166 : get(o_11421, NM(151), SITE(3827)); });
(void)({ Value t6167 = listed({listed({Value(((d_11455 * 0.085) + sway2_11435)), Value((hip_11429 - 0.03))}), listed({Value(kx2_11460), Value(ky2_11461)}), listed({Value(X_11458), Value(y_11459)})}); f404(t6167, 0.125, (truthy(bare6_11462) ? get(o_11421, NM(284), SITE(3828)) : get(o_11421, NM(258), SITE(3829))), L5_11431); });
if (truthy(get(o_11421, NM(462), SITE(3830)))) {
(void)({ Value t6168 = listed({listed({Value(((d_11455 * 0.085) + sway2_11435)), Value((hip_11429 - 0.03))}), listed({Value(kx2_11460), Value((ky2_11461 + 0.05))})}); f404(t6168, 0.15, get(o_11421, NM(258), SITE(3831)), L5_11431); });
}
(void)({ Value t6170 = listed({listed({Value(X_11458), Value((y_11459 - 0.005))}), listed({Value((X_11458 + (d_11455 * 0.02))), Value(((y_11459 - 0.02) - (back6_11423 ? 0.0 : 0.015)))})}); f404(t6170, 0.085, ({ const Value t6169 = get(o_11421, NM(273), SITE(3832)); truthy(t6169) ? t6169 : TX(503); }), L5_11431); });
return undefined;
}
// onThings 39382
Value f444(Value c2_11717, Value f3_11718) { 
Value O2_11719 = ({ const Value t6499 = global(NM(50), SITE(4076)); ({ const Value t6500[] = {c2_11717}; invoke(t6499, NM(543), SITE(4077), t6500, uint32_t(1)); }); }); Value was_11720 = Value(object()); Value soft9_11721 = construct(global(NM(544), SITE(4078)), nullptr, uint32_t(0));

Value glows_11724 = Value(function(w448, "glows", 1, {soft9_11721}, 2));
(void)f445(TX(529), Value(function(w449, "", 0, {O2_11719, soft9_11721}, 0)), c2_11717, was_11720);
(void)f446(TX(530), glows_11724, c2_11717, O2_11719, was_11720);
(void)f446(TX(531), glows_11724, c2_11717, O2_11719, was_11720);
(void)f446(TX(532), Value(function(w451, "", 2, {}, 2)), c2_11717, O2_11719, was_11720);
{ Finally fin_6501([&] {
for (Walk t6502(listed({TX(529), TX(530), TX(531), TX(532)})); t6502.next();) { Value k_11741 = t6502.now();
if (isIn(k_11741, was_11720)) {
(void)({ const Value t6503 = element(was_11720, k_11741); put(c2_11717, k_11741, t6503); t6503; });
} else {
(void)eraseAt(c2_11717, k_11741);
}
}
});
{
(void)call(f3_11718, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// at19 39432
Value f453(Value c2_11760, Value x_11761, Value y_11762, Box* M7_11748) { 
(void)({ Value t6549 = M7_11748->v; if (!truthy(t6549)) { t6549 = ({ const Value t6550 = c2_11760; invoke(t6550, NM(548), SITE(4107), nullptr, uint32_t(0)); }); M7_11748->v = t6549; } t6549; });
return listed({({ double t6552 = ({ double t6551 = (num(get(M7_11748->v, NM(60), SITE(4108))) * num(x_11761)); (t6551 + (num(get(M7_11748->v, NM(186), SITE(4109))) * num(y_11762))); }); add(Value(t6552), get(M7_11748->v, NM(549), SITE(4110))); }), ({ double t6554 = ({ double t6553 = (num(get(M7_11748->v, NM(129), SITE(4111))) * num(x_11761)); (t6553 + (num(get(M7_11748->v, NM(550), SITE(4112))) * num(y_11762))); }); add(Value(t6554), get(M7_11748->v, NM(116), SITE(4113))); })});
}
// col 39612
Value f480(Value q2_11906, Value mat5_11895) { 
return (equal(Value(kindOf(q2_11906)), TX(523)) ? q2_11906 : ({ const Value t6726[] = {q2_11906}; call(mat5_11895, undefined, t6726, uint32_t(1)); }));
}
Value w480(const Call& c) { (void)c; const Value mat5_11895 = c.fn->held_()[0]; return Value(f480(c[0], mat5_11895)); }
// function 41332
Value w562(const Call& c) { Globals& G = *now_; (void)c;     Value k_12652 = c[0]; 
return Value(!truthy(({ const Value t8130 = G.RHINE_1228; ({ const Value t8131[] = {k_12652}; invoke(t8130, NM(443), SITE(5083), t8131, uint32_t(1)); }); })));
}
// function 48807
Value w698(const Call& c) { (void)c;   Box* a2_13704 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_13707 = c[0]; 
return Value((({ Value t10581 = add(a2_13704->v, Value(900.0)); less(t10581, element(t_13707, 0.0), 1); }) && ({ double t10582 = (num(a2_13704->v) - 900.0); less(Value(t10582), element(t_13707, 1.0), 0); })));
}
// lone3 48965
Value f729(Value out10_13799, Value put7_13800, Box* seed2_13433) { 
const Value t10640 = listOf(get(get(out10_13799, NM(329), SITE(6602)), NM(738), SITE(6603))); Value what_13801 = element(t10640, 0.0); Value z0_13802 = element(t10640, 1.0); Value z1_13803 = element(t10640, 2.0); Value gap3_13804 = element(t10640, 3.0); Value by3_13805 = element(t10640, 4.0); Value was_13807 = Value(array());
(void)({ const Value t10643 = ({ const Value t10641 = get(out10_13799, NM(663), SITE(6604)); ({ const Value t10642[] = {Value(function(w735, "", 1, {}, 2))}; invoke(t10641, NM(70), SITE(6605), t10642, uint32_t(1)); }); }); ({ const Value t10644[] = {Value(function(w736, "", 2, {by3_13805, z0_13802, z1_13803, Value(reinterpret_cast<uint64_t>(seed2_13433), 0), out10_13799, was_13807, what_13801, put7_13800}, 2))}; invoke(t10643, NM(21), SITE(6606), t10644, uint32_t(1)); }); });
{ double i_13824 = 0.0;
for (; ({ double t10646 = ((i_13824 + 1.0) * num(gap3_13804)); less(Value(t10646), get(out10_13799, NM(207), SITE(6607)), 0); }); (i_13824 = (i_13824 + 1.0))) {
{
double x_13825 = (({ double t10647 = (i_13824 + 0.15); (t10647 + (0.7 * num(f730(5.0, Value(i_13824), seed2_13433, out10_13799)))); }) * num(gap3_13804));
if (truthy(f731(Value(x_13825), 130.0, out10_13799, was_13807, what_13801))) {
(void)({ Value t10649 = add(z0_13802, Value(({ double t10648 = (num(z1_13803) - num(z0_13802)); (t10648 * num(f730(6.0, Value(i_13824), seed2_13433, out10_13799))); }))); f734(Value(x_13825), t10649, 7.0, Value(i_13824), was_13807, put7_13800, what_13801, seed2_13433, out10_13799); });
}
}
} }
return undefined;
}
// inside13 49116
Value f810(Value c2_14056, Value kind4_14057, Value s2_14058) { 
for (Walk t11007(get(c2_14056, NM(663), SITE(6917))); t11007.next();) { Value i_14059 = t11007.now();
if (((equal(get(i_14059, NM(83), SITE(6918)), kind4_14057) && less(s2_14058, get(i_14059, NM(103), SITE(6919)), 3)) && less(s2_14058, get(i_14059, NM(101), SITE(6920)), 0))) {
return i_14059;
}
}
return null;
}
// on14 50004
Value f856(Value w2_14461, Value o_14462) { if (missing(o_14462)) o_14462 = Value(0.0); 
Value x_14463 = (less(lengthOf(w2_14461, SITE(7413)), Value(1.0), 1) ? ({ const Value t11692 = w2_14461; ({ const Value t11693[] = {Value(function(w857, "", 1, {o_14462}, 2))}; invoke(t11692, NM(16), SITE(7412), t11693, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t11697 = ({ Value t11695; t11695 = ({ const Value t11696 = element(w2_14461, 0.0); if (t11696.none()) goto L11694; element(t11696, 0.0); }); L11694: t11695; }); !t11697.none() ? t11697 : Value(0.0); }), o_14462)) - 0.6)), add(add(({ const Value t11701 = ({ Value t11699; t11699 = ({ const Value t11700 = element(w2_14461, 0.0); if (t11700.none()) goto L11698; element(t11700, 0.0); }); L11698: t11699; }); !t11701.none() ? t11701 : Value(0.0); }), o_14462), Value(0.6))}));
return listed({({ const Value t11702 = global(NM(14), SITE(7414)); ({ Arr* t11703 = array(1); spread(t11703, x_14463); const Value t11703r = invoke(t11702, NM(134), SITE(7415), t11703->a, uint32_t(t11703->n)); keep(t11703); t11703r; }); }), ({ const Value t11704 = global(NM(14), SITE(7416)); ({ Arr* t11705 = array(1); spread(t11705, x_14463); const Value t11705r = invoke(t11704, NM(130), SITE(7417), t11705->a, uint32_t(t11705->n)); keep(t11705); t11705r; }); })});
}
// shine2 50096
Value f860(Value c2_14471, Value x_14472, Value y_14473, double r4_14474, Value rgb12_14475) { 
Value g_14476 = ({ const Value t11707 = c2_14471; ({ const Value t11708[] = {x_14472, y_14473, Value(0.0), x_14472, y_14473, Value(r4_14474)}; invoke(t11707, NM(44), SITE(7418), t11708, uint32_t(6)); }); });
for (Walk t11709(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t11709.next();) { const Value t11710 = listOf(t11709.now()); Value q2_14477 = element(t11710, 0.0); Value a2_14478 = element(t11710, 1.0);
(void)({ const Value t11711 = g_14476; ({ const Value t11712[] = {q2_14477, glue({TX(218), rgb12_14475, TX(1), a2_14478, TX(22)})}; invoke(t11711, NM(45), SITE(7419), t11712, uint32_t(2)); }); });
}
(void)({ const Value t11713 = g_14476; set(c2_14471, NM(27), t11713, SITE(7420)); t11713; });
(void)({ const Value t11714 = c2_14471; ({ const Value t11715[] = {Value((num(x_14472) - r4_14474)), Value((num(y_14473) - r4_14474)), Value((2.0 * r4_14474)), Value((2.0 * r4_14474))}; invoke(t11714, NM(46), SITE(7421), t11715, uint32_t(4)); }); });
return undefined;
}
// function 57019
Value w958(const Call& c) { (void)c;   const Value kit5_15196 = c.fn->held_()[0]; const Value o_15166 = c.fn->held_()[1]; const Value Rh_15211 = c.fn->held_()[2]; const Value L5_15202 = c.fn->held_()[3];   
return f962(kit5_15196, get(o_15166, NM(84), SITE(8839)), Rh_15211, false, L5_15202);
}
// loot 57460
Value w1004(const Call& c) { (void)c;   const Value disc2_15334 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value line10_15331 = c.fn->held_()[4]; const Value c2_15327 = c.fn->held_()[5]; const Value w_15328 = c.fn->held_()[6];   
(void)({ const Value t14042[] = {add(x_15338, Value(0.04)), Value((num(y_15339) - 0.2)), Value(0.17), ({ const Value t14043[] = {TX(835)}; call(tint4_15330, undefined, t14043, uint32_t(1)); })}; call(disc2_15334, undefined, t14042, uint32_t(4)); });
(void)({ Value t14045 = listed({listed({add(x_15338, Value(0.02)), Value((num(y_15339) - 0.04))}), listed({add(x_15338, Value(0.06)), add(y_15339, Value(0.02))})}); f964(t14045, 0.05, ({ const Value t14044[] = {TX(835)}; call(tint4_15330, undefined, t14044, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// wrench 57518
Value w1019(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
return ({ Value t14098 = listed({listed({Value((num(x_15338) - 0.02)), Value((num(y_15339) - 0.03))}), listed({add(x_15338, Value(0.2)), add(y_15339, Value(0.1))})}); f964(t14098, 0.045, ({ const Value t14097[] = {TX(851)}; call(tint4_15330, undefined, t14097, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
}
// part3 60073
Value f1134(Value key7_16139, Value box11_16140, Value f3_16141, Box* c2_16092, Value base11_16100, Value fine2_16102, Value near15_16101, Value close3_16103, Value al_16104, Box* A3_16116, Value K2_16097) { Globals& G = *now_; 
return ({ const Value t17276[] = {c2_16092->v, add(add(add(add(add(key7_16139, TX(1051)), base11_16100), fine2_16102), near15_16101), close3_16103), box11_16140, Value(function(w1135, "", 1, {Value(reinterpret_cast<uint64_t>(c2_16092), 0), al_16104, Value(reinterpret_cast<uint64_t>(A3_16116), 0), K2_16097, f3_16141}, 2))}; call(G.still5_1884, undefined, t17276, uint32_t(4)); });
}
// empty 61691
Value f1190(double light5_16592, Value heap5_16553, Value c2_16511, Value G22_16524, Value css12_16512, Value I2_16527, Value T6_16505, Value n3_16517) { if (missing(light5_16592)) light5_16592 = 1.0; 
return ({ const Value t18689 = heap5_16553; ({ const Value t18690[] = {Value(function(w1191, "", 2, {c2_16511, G22_16524, Value(light5_16592), css12_16512, I2_16527, T6_16505, n3_16517}, 2))}; invoke(t18689, NM(21), SITE(11823), t18690, uint32_t(1)); }); });
}
// r4 63320
Value f1277(Value n4_17118, Value i_17099) { Globals& G = *now_; 
return ({ const Value t19673[] = {({ const Value t19674 = get(i_17099, NM(492), SITE(12535)); truthy(t19674) ? t19674 : Value(1.0); }), n4_17118}; call(G.hash_268, undefined, t19673, uint32_t(2)); });
}
Value w1277(const Call& c) { (void)c; const Value i_17099 = c.fn->held_()[0]; return Value(f1277(c[0], i_17099)); }
// function 63342
Value w1291(const Call& c) { (void)c;   const Value x_17148 = c.fn->held_()[0]; const Value P15_17111 = c.fn->held_()[1]; const Value q2_17149 = c.fn->held_()[2]; const Value css12_17102 = c.fn->held_()[3]; const Value mixc18_17103 = c.fn->held_()[4]; const Value n3_17113 = c.fn->held_()[5]; const Value c2_17100 = c.fn->held_()[6]; const Value look7_17110 = c.fn->held_()[7]; const Value K2_17098 = c.fn->held_()[8];  Value B14_17150 = c[0]; 
Value m3_17151 = get(B14_17150, NM(302), SITE(12556));
(void)({ const Value t19721 = B14_17150; ({ const Value t19722[] = {Value((num(x_17148) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t19723[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_17111, undefined, t19723, uint32_t(1)); })}; invoke(t19721, NM(120), SITE(12557), t19722, uint32_t(5)); }); });
(void)({ const Value t19724 = B14_17150; ({ const Value t19725[] = {listed({listed({listed({x_17148, Value(4.3)}), listed({add(x_17148, Value((truthy(q2_17149) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_17151)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t19724, NM(210), SITE(12558), t19725, uint32_t(4)); }); });
Value xl_17152 = add(x_17148, Value((truthy(q2_17149) ? 0.75 : (-0.75)))); Value X_17153 = ({ const Value t19726 = B14_17150; ({ const Value t19727[] = {xl_17152}; invoke(t19726, NM(477), SITE(12559), t19727, uint32_t(1)); }); }); Value Y_17154 = ({ const Value t19728 = B14_17150; ({ const Value t19729[] = {Value(4.42), xl_17152}; invoke(t19728, NM(560), SITE(12560), t19729, uint32_t(2)); }); });
(void)({ const Value t19733 = ({ const Value t19730[] = {({ const Value t19731[] = {({ const Value t19732[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P15_17111, undefined, t19732, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_17113}; call(mixc18_17103, undefined, t19731, uint32_t(3)); })}; call(css12_17102, undefined, t19730, uint32_t(1)); }); set(c2_17100, NM(27), t19733, SITE(12561)); t19733; });
(void)({ const Value t19734 = c2_17100; ({ const Value t19735[] = {Value((num(X_17153) - (0.24 * num(m3_17151)))), Y_17154, Value((0.48 * num(m3_17151))), Value((0.1 * num(m3_17151)))}; invoke(t19734, NM(46), SITE(12562), t19735, uint32_t(4)); }); });
if (less(n3_17113, Value(0.01), 1)) {
{
Value g_17155 = ({ const Value t19736 = c2_17100; ({ const Value t19737[] = {X_17153, Y_17154, Value(0.0), X_17153, Y_17154, Value((3.0 * num(m3_17151)))}; invoke(t19736, NM(44), SITE(12563), t19737, uint32_t(6)); }); });
(void)({ const Value t19738 = g_17155; ({ const Value t19739[] = {Value(0.0), ({ const Value t19740[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_17113)))}; call(css12_17102, undefined, t19740, uint32_t(2)); })}; invoke(t19738, NM(45), SITE(12564), t19739, uint32_t(2)); }); });
(void)({ const Value t19741 = g_17155; ({ const Value t19742[] = {Value(1.0), ({ const Value t19743[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17102, undefined, t19743, uint32_t(2)); })}; invoke(t19741, NM(45), SITE(12565), t19742, uint32_t(2)); }); });
(void)({ const Value t19744 = g_17155; set(c2_17100, NM(27), t19744, SITE(12566)); t19744; });
(void)({ const Value t19745 = c2_17100; ({ const Value t19746[] = {Value((num(X_17153) - (3.0 * num(m3_17151)))), Value((num(Y_17154) - (3.0 * num(m3_17151)))), Value((6.0 * num(m3_17151))), Value((6.0 * num(m3_17151)))}; invoke(t19745, NM(46), SITE(12567), t19746, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t19747 = q2_17149; !truthy(t19747) ? t19747 : get(look7_17110, NM(745), SITE(12568)); }))) {
(void)({ const Value t19748 = look7_17110; ({ const Value t19749[] = {K2_17098, B14_17150, P15_17111, x_17148}; invoke(t19748, NM(745), SITE(12569), t19749, uint32_t(4)); }); });
} else {
if (truthy(q2_17149)) {
{
(void)({ const Value t19750 = B14_17150; ({ const Value t19751[] = {listed({listed({Value((num(x_17148) - 0.06)), Value(3.2)}), listed({Value((num(x_17148) - 0.62)), Value(3.44)}), listed({Value((num(x_17148) - 0.62)), Value(2.94)})}), ({ const Value t19752[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17111, undefined, t19752, uint32_t(1)); })}; invoke(t19750, NM(581), SITE(12570), t19751, uint32_t(2)); }); });
(void)({ const Value t19753 = B14_17150; ({ const Value t19754[] = {Value((num(x_17148) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t19755[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P15_17111, undefined, t19755, uint32_t(1)); })}; invoke(t19753, NM(120), SITE(12571), t19754, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 64018
Value w1353(const Call& c) { (void)c;   const Value v_17405 = c.fn->held_()[0]; const Value S44_17404 = c.fn->held_()[1];  Value a2_17407 = c[0]; Value i_17408 = c[1]; 
return ({ const Value t20780 = a2_17407; ({ const Value t20781[] = {({ Value t20782 = add(get(v_17405, NM(7), SITE(13119)), Value(1.0)); add(t20782, Value((num(i_17408) * 0.75))); }), Value(({ Value t20783 = get(v_17405, NM(271), SITE(13120)); (num(t20783) - (equal(get(get(S44_17404, NM(1136), SITE(13121)), NM(83), SITE(13122)), TX(55)) ? 0.95 : 0.35)); })), made(SHAPE(281), {Value(less(get(a2_17407, NM(152), SITE(13123)), Value(0.8), 0))})}; invoke(t20780, NM(1127), SITE(13124), t20781, uint32_t(3)); }); });
}
// function 64110
static Sleeper g1379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17440 = c.fn->held_()[0]; Box* i_17452 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t20990 = S44_17440; ({ const Value t20991[] = {Value((num(i_17452->v) * 4.0))}; invoke(t20990, NM(1069), SITE(13257), t20991, uint32_t(1)); }); })});
Value b_17453 = ({ const Value t20992 = S44_17440; ({ const Value t20993[] = {TX(1131), TX(9)}; invoke(t20992, NM(1129), SITE(13258), t20993, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20994 = b_17453; ({ const Value t20995[] = {({ Value t20996 = add(get(S44_17440, NM(7), SITE(13259)), Value(2.2)); add(t20996, Value((num(i_17452->v) * 0.7))); }), get(S44_17440, NM(493), SITE(13260))}; invoke(t20994, NM(1127), SITE(13261), t20995, uint32_t(2)); }); })});
(void)({ const double t20997 = (-1.0); set(b_17453, NM(370), Value(t20997), SITE(13262)); t20997; });
(void)(co_await Each{({ const Value t20998 = b_17453; ({ const Value t20999[] = {({ const Value t21000 = S44_17440; ({ const Value t21001[] = {TX(1427), TX(1428), TX(1429), TX(1430)}; invoke(t21000, NM(1128), SITE(13263), t21001, uint32_t(4)); }); }), ({ const Value t21002 = S44_17440; ({ const Value t21003[] = {Value(22.0), Value(34.0)}; invoke(t21002, NM(126), SITE(13264), t21003, uint32_t(2)); }); })}; invoke(t20998, NM(1131), SITE(13265), t20999, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21004 = b_17453; ({ const Value t21005[] = {TX(1428), Value(3.0)}; invoke(t21004, NM(1131), SITE(13266), t21005, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21006 = b_17453; ({ const Value t21007[] = {Value(1.0)}; invoke(t21006, NM(143), SITE(13267), t21007, uint32_t(1)); }); })});
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64122
Value w1380(const Call& c) { (void)c;     Value a2_17454 = c[0]; 
return Value(({ const double t21008 = 0.0; set(a2_17454, NM(723), Value(t21008), SITE(13268)); t21008; }));
}
// n 64169
Value w1387(const Call& c) { (void)c;     Value S44_17467 = c[0]; 
return ({ const Value t21076 = S44_17467; ({ const Value t21077[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21076, NM(1128), SITE(13320), t21077, uint32_t(3)); }); });
}
// function 64230
Value w1402(const Call& c) { (void)c;   const Value S44_17488 = c.fn->held_()[0];  Value b_17494 = c[0]; 
return ({ const Value t21253 = b_17494; ({ const Value t21254[] = {({ const Value t21255 = S44_17488; ({ const Value t21256[] = {TX(1236), TX(1428), TX(1071)}; invoke(t21255, NM(1128), SITE(13428), t21256, uint32_t(3)); }); }), Value(7.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t21253, NM(1131), SITE(13429), t21254, uint32_t(3)); }); });
}
// function 64262
Value w1405(const Call& c) { (void)c;     Value S44_17499 = c[0]; 
return ({ Obj* t21311 = object(4); copyInto(t21311, ({ const Value t21312 = S44_17499; ({ const Value t21313[] = {({ const Value t21314 = S44_17499; ({ const Value t21315[] = {TX(1119), TX(1342), TX(1165)}; invoke(t21314, NM(1128), SITE(13469), t21315, uint32_t(3)); }); })}; invoke(t21312, NM(425), SITE(13470), t21313, uint32_t(1)); }); })); t21311->put(NM(462), Value(1.0)); t21311->put(NM(466), Value(1.0)); t21311->put(NM(286), Value(1.0)); Value{t21311}; });
}
// function 64310
static Sleeper g1409(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17509 = c[0]; 
(void)(co_await Each{({ const Value t21409 = ({ const Value t21408[] = {TX(1451), made(SHAPE(193), {(equal(get(get(S44_17509, NM(219), SITE(13541)), NM(104), SITE(13542)), TX(49)) ? listed({TX(1453)}) : listed({TX(1454)}))})}; call(G.roofBird_2127, undefined, t21408, uint32_t(2)); }); ({ const Value t21410[] = {S44_17509}; call(t21409, undefined, t21410, uint32_t(1)); }); })});
co_return undefined;
}
Value w1409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonhop 64795
static Sleeper g1496(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17686 = c[0]; Value a2_17687 = c[1]; Value x_17688 = c[2]; 
double d_17689 = (less(x_17688, get(a2_17687, NM(7), SITE(14284)), 1) ? 1.0 : (-1.0));
(void)({ const double t22450 = d_17689; set(a2_17687, NM(370), Value(t22450), SITE(14285)); t22450; });
while ((((num(x_17688) - num(get(a2_17687, NM(7), SITE(14286)))) * d_17689) > 0.0)) {
{
{ double n3_17691 = 0.0;
for (; truthy(({ const bool t22454 = (n3_17691 < 600.0); !t22454 ? Value(t22454) : ({ const Value t22452 = get(S44_17686, NM(1083), SITE(14287)); ({ const Value t22453[] = {add(get(a2_17687, NM(7), SITE(14288)), Value((d_17689 * 1.7))), get(a2_17687, NM(493), SITE(14289)), get(a2_17687, NM(7), SITE(14290)), get(a2_17687, NM(493), SITE(14291))}; invoke(t22452, NM(1147), SITE(14292), t22453, uint32_t(4)); }); }); })); (n3_17691 = (n3_17691 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_17690 = 0.0;
(void)({ const Value t22455 = TX(1404); set(a2_17687, NM(361), t22455, SITE(14293)); t22455; });
while ((t_17690 < 1.0)) {
{
Value dt_17692 = (co_await Rest{undefined});
(void)(t_17690 = ({ double t22456 = t_17690; (t22456 + (num(dt_17692) / 1.5)); }));
(void)({ const Value t22457 = a2_17687; const Value t22459 = get(t22457, NM(7), SITE(14294)); const Value t22460 = add(t22459, Value(((d_17689 * 0.9) * num(dt_17692)))); set(t22457, NM(7), t22460, SITE(14295)); t22460; });
(void)({ const double t22462 = ({ double t22461 = (3.0 * t_17690); (t22461 * (1.0 - t_17690)); }); set(a2_17687, NM(145), Value(t22462), SITE(14296)); t22462; });
}
}
(void)({ const double t22463 = 0.0; set(a2_17687, NM(145), Value(t22463), SITE(14297)); t22463; });
(void)({ const Value t22464 = TX(500); set(a2_17687, NM(361), t22464, SITE(14298)); t22464; });
(void)(co_await Each{({ const Value t22465 = S44_17686; ({ const Value t22466[] = {Value(0.25)}; invoke(t22465, NM(1069), SITE(14299), t22466, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64859
Value w1502(const Call& c) { (void)c;   const Value S44_17705 = c.fn->held_()[0];   
return ({ const Value t22612 = S44_17705; ({ const Value t22613[] = {({ const Value t22614 = S44_17705; ({ const Value t22615[] = {TX(1135), TX(1126), TX(53), TX(1118)}; invoke(t22614, NM(1128), SITE(14385), t22615, uint32_t(4)); }); }), TX(13)}; invoke(t22612, NM(1129), SITE(14386), t22613, uint32_t(2)); }); });
}
// function 65091
Value w1542(const Call& c) { (void)c;   const Value S44_17781 = c.fn->held_()[0];  Value b_17787 = c[0]; 
return ({ const Value t23171 = b_17787; ({ const Value t23172[] = {({ const Value t23173 = S44_17781; ({ const Value t23174[] = {TX(1428), TX(499), TX(1404)}; invoke(t23173, NM(1128), SITE(14713), t23174, uint32_t(3)); }); }), Value(8.0)}; invoke(t23171, NM(1131), SITE(14714), t23172, uint32_t(2)); }); });
}
// function 65441
Value w1582(const Call& c) { (void)c;     Value a2_17896 = c[0]; 
return Value(({ const double t24063 = 0.0; set(a2_17896, NM(896), Value(t24063), SITE(15328)); t24063; }));
}
// function 65539
Value w1599(const Call& c) { (void)c;     Value a2_17920 = c[0]; 
return ({ const Value t24113 = a2_17920; ({ const Value t24114[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t24113, NM(143), SITE(15383), t24114, uint32_t(2)); }); });
}
// function 66190
Value w1666(const Call& c) { (void)c;     Value a2_18069 = c[0]; 
return ({ const Value t25485 = a2_18069; ({ const Value t25486[] = {TX(117), Value(3.0)}; invoke(t25485, NM(1131), SITE(16347), t25486, uint32_t(2)); }); });
}
// f3 73333
Value w1967(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19487 = c.fn->held_()[0]; const double W9_19477 = num(c.fn->held_()[1]); const double e_19488 = num(c.fn->held_()[2]);  Value x_19489 = c[0]; Value y_19490 = c[1]; Value o_19491 = c[2]; 
(void)({ const Value t31193[] = {x_19489, y_19490, o_19491}; call(q2_19487, undefined, t31193, uint32_t(3)); });
(void)(G.A_2266 = Value(({ Value t31197 = G.A_2266; (num(t31197) * ({ Value t31196 = ({ const Value t31194[] = {Value(Jmin(num(x_19489), (W9_19477 - num(x_19489)))), Value(0.0), Value(e_19488)}; call(G.ease_267, undefined, t31194, uint32_t(3)); }); (num(t31196) * (1.0 - num(({ const Value t31195[] = {y_19490, Value(0.95), Value(0.998)}; call(G.ease_267, undefined, t31195, uint32_t(3)); })))); })); })));
return undefined;
}
// forget 75433
Value f2010() { Globals& G = *now_; 
for (Keys t32489(G.TOLD2_2364); t32489.next();) { Value k_20235 = t32489.now();
(void)eraseAt(G.TOLD2_2364, k_20235);
}
return undefined;
}
// cyl2 78426
Value f2046(double a2_20430, Value p_20426, Value hot3_20428, Value s2_20427) { Globals& G = *now_; 
double c2_20431 = std::cos(a2_20430); double z_20432 = std::fabs(std::sin(a2_20430)); double y02_20433 = (0.2 * c2_20431); double y12_20434 = (0.62 * c2_20431); double w_20435 = 0.13; double lo_20436 = (Jmin(y02_20433, y12_20434) - ((w_20435 * z_20432) * 0.8)); double hi_20437 = (Jmax(y02_20433, y12_20434) + ((w_20435 * z_20432) * 0.8)); Value G22_20438 = ({ const Value t32961 = p_20426; ({ const Value t32962[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1861)}), listed({Value(0.45), TX(1883)}), listed({Value(1.0), TX(1882)})}; invoke(t32961, NM(127), SITE(21280), t32962, uint32_t(7)); }); });
(void)({ const Value t32963 = p_20426; ({ const Value t32964[] = {Value((-0.13)), Value(lo_20436), Value(0.26), Value((hi_20437 - lo_20436)), G22_20438, G.INK5_2470, Value(0.02)}; invoke(t32963, NM(61), SITE(21281), t32964, uint32_t(7)); }); });
{ double y_20439 = (lo_20436 + 0.02);
for (; (y_20439 < hi_20437); (void)(y_20439 = (y_20439 + 0.026))) {
(void)({ const Value t32966 = p_20426; ({ const Value t32967[] = {listed({listed({Value((-0.135)), Value(y_20439)}), listed({Value(0.135), Value(y_20439)})}), TX(1875), Value(0.007)}; invoke(t32966, NM(117), SITE(21282), t32967, uint32_t(3)); }); });
} }
if (less(hot3_20428, Value(0.02), 1)) {
(void)({ const Value t32968 = p_20426; ({ const Value t32969[] = {Value((num(hot3_20428) * 0.55)), Value(function(w2047, "", 1, {Value(lo_20436), Value(hi_20437)}, 2))}; invoke(t32968, NM(1191), SITE(21283), t32969, uint32_t(2)); }); });
}
if ((z_20432 > 0.7)) {
{
(void)({ const Value t32970 = p_20426; ({ const Value t32971[] = {Value(0.0), Value(((lo_20436 + hi_20437) / 2.0)), Value(0.085), TX(1884)}; invoke(t32970, NM(171), SITE(21284), t32971, uint32_t(4)); }); });
for (Walk t32972(listed({Value((-1.0)), Value(1.0)})); t32972.next();) { Value d_20441 = t32972.now();
(void)({ const Value t32973 = p_20426; ({ const Value t32974[] = {Value(((num(d_20441) * 0.075) - 0.04)), Value((((lo_20436 + hi_20437) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1859), G.INK5_2470, Value(0.02)}; invoke(t32973, NM(61), SITE(21285), t32974, uint32_t(7)); }); });
}
}
} else {
{
double q2_20442 = ((c2_20431 > 0.0) ? hi_20437 : lo_20436);
(void)({ const Value t32975 = p_20426; ({ const Value t32976[] = {Value((-0.11)), Value((q2_20442 - ((c2_20431 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1859), G.INK5_2470, Value(0.015)}; invoke(t32975, NM(61), SITE(21286), t32976, uint32_t(7)); }); });
(void)({ const Value t32977 = p_20426; ({ const Value t32978[] = {Value(0.01), Value((q2_20442 - ((c2_20431 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1859), G.INK5_2470, Value(0.015)}; invoke(t32977, NM(61), SITE(21287), t32978, uint32_t(7)); }); });
(void)({ const Value t32979 = p_20426; ({ const Value t32980[] = {listed({listed({Value(0.12), Value(((c2_20431 > 0.0) ? lo_20436 : hi_20437))}), listed({Value(0.1), Value(q2_20442)})}), TX(1876), Value(0.014)}; invoke(t32979, NM(117), SITE(21288), t32980, uint32_t(3)); }); });
}
}
if (((c2_20431 < 0.0) && !equal(get(s2_20427, NM(1391), SITE(21289)), Value(0.0)))) {
{
(void)({ const Value t32981 = p_20426; ({ const Value t32982[] = {Value((-0.12)), Value((lo_20436 + 0.01)), Value(0.24), Value(0.028), G.EARTH_2473, Value(0.0)}; invoke(t32981, NM(61), SITE(21290), t32982, uint32_t(6)); }); });
(void)({ const Value t32983 = p_20426; ({ const Value t32984[] = {Value((-0.04)), Value((lo_20436 + 0.06)), Value(0.12), Value(0.022), G.CLOD_2474, Value(0.0)}; invoke(t32983, NM(61), SITE(21291), t32984, uint32_t(6)); }); });
(void)({ const Value t32985 = p_20426; ({ const Value t32986[] = {Value((-0.13)), Value((lo_20436 + 0.11)), Value(0.1), Value(0.02), G.EARTH_2473, Value(0.0)}; invoke(t32985, NM(61), SITE(21292), t32986, uint32_t(6)); }); });
}
}
return undefined;
}
// groundwork 79188
Value f2095(Value K2_20768, double n3_20769, Value z_20770, Value z2_20771, Value o_20772) { Globals& G = *now_; 
const Value t33639 = K2_20768; needObject(t33639); Value c2_20773 = get(t33639, NM(186), SITE(21580)); Value css12_20774 = get(t33639, NM(555), SITE(21581)); Value mixc18_20775 = get(t33639, NM(556), SITE(21582)); Value L5_20776 = get(t33639, NM(207), SITE(21583)); Value PX_20777 = get(t33639, NM(592), SITE(21584)); Value PY_20778 = get(t33639, NM(593), SITE(21585)); Value world_20779 = get(t33639, NM(500), SITE(21586)); Value land2_20780 = get(t33639, NM(104), SITE(21587)); Value white2_20781 = get(t33639, NM(613), SITE(21588)); Value f3_20782 = get(t33639, NM(116), SITE(21589)); Value dz_20783 = get(t33639, NM(587), SITE(21590)); Value s2_20784 = get(t33639, NM(103), SITE(21591)); Value box11_20785 = get(t33639, NM(476), SITE(21592)); Value right2_20786 = get(t33639, NM(595), SITE(21593)); Value RG_20787 = get(t33639, NM(646), SITE(21594)); Value frost_20788 = get(t33639, NM(584), SITE(21595)); Value dry6_20789 = get(t33639, NM(628), SITE(21596)); Value smear_20790 = get(t33639, NM(645), SITE(21597)); Value tone3_20791 = get(t33639, NM(372), SITE(21598)); Value airy2_20792 = get(t33639, NM(589), SITE(21599)); Value BLACK23_20793 = get(t33639, NM(1226), SITE(21600)); Value seaNow_20794 = get(t33639, NM(1400), SITE(21601)); Value rill_20795 = get(o_20772, NM(1401), SITE(21602)); Value G22_20796 = element(G.CELL10_2519, n3_20769); Value sd_20797 = get(world_20779, NM(492), SITE(21603));
if ((!truthy(G22_20796) || !truthy(z2_20771))) {
return undefined;
}
double m3_20798 = (num(f3_20782) / num(add(z_20770, dz_20783))); double blur3_20799 = (num(smear_20790) * m3_20798); double crisp_20800 = (1.0 - num(({ const Value t33640[] = {Value(((blur3_20799 - 2.0) / 12.0))}; call(G.clamp4_264, undefined, t33640, uint32_t(1)); })));
if (((crisp_20800 < 0.04) || less(white2_20781, Value(0.55), 1))) {
return undefined;
}
double clear2_20801 = ({ double t33643 = ((1.0 - num(({ const Value t33641[] = {white2_20781, Value(0.15), Value(0.55)}; call(G.ease1_2521, undefined, t33641, uint32_t(3)); }))) * crisp_20800); (t33643 * (1.0 - num(({ const Value t33642[] = {z_20770}; call(airy2_20792, undefined, t33642, uint32_t(1)); })))); }); double a2_20802 = (std::floor(((num(s2_20784) - (({ Value t33644 = get(o_20772, NM(1284), SITE(21604)); (num(t33644) - num(get(box11_20785, NM(7), SITE(21605)))); }) / m3_20798)) / num(G22_20796))) - 2.0); double b_20803 = (std::ceil((num(add(s2_20784, Value(((num(right2_20786) - num(get(o_20772, NM(1284), SITE(21606)))) / m3_20798)))) / num(G22_20796))) + 1.0); Value at19_20804 = ({ const Value t33646 = ({ const Value t33649 = land2_20780; Value t33648 = get(t33649, NM(1402), SITE(21607)); if (!truthy(t33648)) { t33648 = Value(array()); set(t33649, NM(1402), t33648, SITE(21608)); } t33648; }); const Value t33647 = Value(n3_20769); Value t33645 = element(t33646, t33647); if (!truthy(t33645)) { t33645 = made(SHAPE(410), {({ const Value t33651 = ({ const Value t33650[] = {Value(512.0)}; construct(global(NM(1403), SITE(21609)), t33650, uint32_t(1)); }); ({ const Value t33652[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t33651, NM(204), SITE(21610), t33652, uint32_t(1)); }); }), Value(array())}); put(t33646, t33647, t33645); } t33645; });

Value l_20806 = Value(array());
{ double i_20834 = a2_20802;
for (; (i_20834 <= b_20803); (i_20834 = (i_20834 + 1.0))) {
{
double q2_20835 = double(i32(i_20834) & i32(511.0));
if (({ Value t33654 = element(get(at19_20804, NM(495), SITE(21611)), q2_20835); !equal(t33654, Value(i_20834)); })) {
{
(void)({ Value t33656 = get(at19_20804, NM(495), SITE(21612)); ({ const double t33655 = i_20834; put(t33656, Value(q2_20835), Value(t33655)); t33655; }); });
(void)({ Value t33658 = get(at19_20804, NM(296), SITE(21613)); ({ const Value t33657 = f2096(i_20834, sd_20797, n3_20769, G22_20796, world_20779, RG_20787, z_20770, z2_20771, land2_20780, seaNow_20794, rill_20795); put(t33658, Value(q2_20835), t33657); t33657; }); });
}
}
Value p_20836 = element(get(at19_20804, NM(296), SITE(21614)), q2_20835);
if (!truthy(p_20836)) {
continue;
}
Value y_20837 = ({ const Value t33659[] = {({ const Value t33660[] = {element(get(p_20836, NM(542), SITE(21615)), 0.0), z_20770}; call(PY_20778, undefined, t33660, uint32_t(2)); }), ({ const Value t33661[] = {element(get(p_20836, NM(542), SITE(21616)), 1.0), z2_20771}; call(PY_20778, undefined, t33661, uint32_t(2)); }), get(p_20836, NM(125), SITE(21617))}; call(G.mix3_265, undefined, t33659, uint32_t(3)); }); Value x_20838 = ({ const Value t33662[] = {get(p_20836, NM(477), SITE(21618)), get(p_20836, NM(1404), SITE(21619))}; call(PX_20777, undefined, t33662, uint32_t(2)); });
double open11_20839 = (({ Value t33665 = ({ const Value t33663[] = {element(get(p_20836, NM(542), SITE(21620)), 1.0), z2_20771}; call(PY_20778, undefined, t33663, uint32_t(2)); }); (num(t33665) - num(({ const Value t33664[] = {element(get(p_20836, NM(542), SITE(21621)), 0.0), z_20770}; call(PY_20778, undefined, t33664, uint32_t(2)); }))); }) - 1.0); double k_20840 = (num(f3_20782) / num(add(get(p_20836, NM(1404), SITE(21622)), dz_20783)));
if ((less(y_20837, add(get(K2_20768, NM(591), SITE(21623)), Value(4.0)), 1) || (open11_20839 < 0.0))) {
continue;
}
(void)({ const Value t33666 = l_20806; ({ const Value t33667[] = {listed({p_20836, x_20838, y_20837, Value((k_20840 * Jmin(1.0, (open11_20839 / (1.2 * k_20840))))), Value(k_20840)})}; invoke(t33666, NM(2), SITE(21624), t33667, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_20806, SITE(21625)))) {
return undefined;
}
Value ground8_20807 = get(o_20772, NM(640), SITE(21626)); double day17_20808 = (0.35 + (0.65 * num(get(L5_20776, NM(576), SITE(21627))))); Value dark5_20809 = ({ const Value t33668[] = {ground8_20807, BLACK23_20793, Value(0.5)}; call(mixc18_20775, undefined, t33668, uint32_t(3)); }); Value pale2_20810 = ({ const Value t33669[] = {ground8_20807, ({ const Value t33670 = L5_20776; ({ const Value t33671[] = {get(o_20772, NM(36), SITE(21628))}; invoke(t33670, NM(66), SITE(21629), t33671, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_20775, undefined, t33669, uint32_t(3)); });
for (Walk t33672(listed({Value(0.0), Value(1.0)})); t33672.next();) { Value side8_20845 = t33672.now();
(void)({ Value t33673 = (truthy(side8_20845) ? pale2_20810 : dark5_20809); double t33674 = (((truthy(side8_20845) ? 0.2 : 0.17) * clear2_20801) * day17_20808); f2098(t33673, t33674, Value(function(w2099, "", 5, {side8_20845, PY_20778, z_20770, z2_20771, box11_20785, right2_20786, c2_20773}, 2)), c2_20773, l_20806, css12_20774, tone3_20791, z_20770); });
}
Value soil_20812 = ({ const Value t33675[] = {get(o_20772, NM(1405), SITE(21630)), ground8_20807, Value(0.3)}; call(mixc18_20775, undefined, t33675, uint32_t(3)); });
(void)({ Value t33677 = ({ const Value t33676[] = {soil_20812, BLACK23_20793, Value(0.4)}; call(mixc18_20775, undefined, t33676, uint32_t(3)); }); f2098(t33677, ((0.5 * clear2_20801) * day17_20808), Value(function(w2102, "", 4, {c2_20773}, 2)), c2_20773, l_20806, css12_20774, tone3_20791, z_20770); });
(void)f2098(soil_20812, (0.75 * clear2_20801), Value(function(w2103, "", 4, {c2_20773}, 2)), c2_20773, l_20806, css12_20774, tone3_20791, z_20770);

(void)({ Value t33679 = ({ const Value t33678[] = {get(o_20772, NM(619), SITE(21631)), BLACK23_20793, Value(0.28)}; call(mixc18_20775, undefined, t33678, uint32_t(3)); }); f2098(t33679, (0.85 * clear2_20801), Value(function(w2105, "", 4, {c2_20773}, 2)), c2_20773, l_20806, css12_20774, tone3_20791, z_20770); });
(void)({ Value t33683 = ({ const Value t33680[] = {get(o_20772, NM(619), SITE(21632)), ({ const Value t33681 = L5_20776; ({ const Value t33682[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t33681, NM(66), SITE(21633), t33682, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_20775, undefined, t33680, uint32_t(3)); }); f2098(t33683, ((0.7 * clear2_20801) * day17_20808), Value(function(w2106, "", 4, {c2_20773}, 2)), c2_20773, l_20806, css12_20774, tone3_20791, z_20770); });

if (less(z_20770, Value(300.0), 0)) {
{
(void)({ Value t33685 = ({ const Value t33684[] = {get(o_20772, NM(1067), SITE(21634)), BLACK23_20793, Value(0.34)}; call(mixc18_20775, undefined, t33684, uint32_t(3)); }); f2098(t33685, (0.7 * clear2_20801), Value(function(w2108, "", 4, {o_20772, c2_20773}, 2)), c2_20773, l_20806, css12_20774, tone3_20791, z_20770); });
(void)({ Value t33689 = ({ const Value t33686[] = {get(o_20772, NM(1067), SITE(21635)), ({ const Value t33687 = L5_20776; ({ const Value t33688[] = {get(o_20772, NM(36), SITE(21636))}; invoke(t33687, NM(66), SITE(21637), t33688, uint32_t(1)); }); }), Value(0.25)}; call(mixc18_20775, undefined, t33686, uint32_t(3)); }); f2098(t33689, ((0.75 * clear2_20801) * day17_20808), Value(function(w2109, "", 4, {o_20772, c2_20773}, 2)), c2_20773, l_20806, css12_20774, tone3_20791, z_20770); });
}
}
if (truthy(({ const Value t33691 = ({ const bool t33690 = less(z_20770, Value(160.0), 0); !t33690 ? Value(t33690) : get(o_20772, NM(1406), SITE(21638)); }); !truthy(t33691) ? t33691 : Value(less(get(L5_20776, NM(576), SITE(21639)), Value(0.1), 1)); }))) {
{ Box* q2_20914 = box(Value(0.0));
for (bool t33692 = false;; t33692 = true) { if (t33692) { q2_20914 = box(q2_20914->v); (q2_20914->v = Value((num(q2_20914->v) + 1.0)));
 } if (!({ Value t33693 = q2_20914->v; less(t33693, lengthOf(get(o_20772, NM(1406), SITE(21640)), SITE(21641)), 0); })) break;
(void)({ Value t33697 = ({ const Value t33694 = L5_20776; ({ const Value t33695[] = {({ Value t33696 = get(o_20772, NM(1406), SITE(21642)); element(t33696, q2_20914->v); })}; invoke(t33694, NM(193), SITE(21643), t33695, uint32_t(1)); }); }); double t33698 = ((0.85 * clear2_20801) * num(get(L5_20776, NM(576), SITE(21644)))); f2098(t33697, t33698, Value(function(w2110, "", 4, {o_20772, Value(reinterpret_cast<uint64_t>(q2_20914), 0), c2_20773}, 2)), c2_20773, l_20806, css12_20774, tone3_20791, z_20770); });
} }
}
return undefined;
}
// function 80047
Value w2193(const Call& c) { (void)c;   const Value Q6_21161 = c.fn->held_()[0];  Value i_21317 = c[0]; 
return Value(f2191(element(Q6_21161, i_21317)));
}
// function 80071
Value w2202(const Call& c) { (void)c;     Value q2_21336 = c[0]; 
return Value((f2191(q2_21336) + 0.6));
}
// on14 80119
bool f2207(Value i_21357, Value R6_21350) { 
return (less(get(element(get(R6_21350, NM(1253), SITE(22242)), i_21357), NM(452), SITE(22243)), Value(0.5), 2) && less(get(element(get(R6_21350, NM(1253), SITE(22244)), i_21357), NM(203), SITE(22245)), Value(0.4), 1));
}
Value w2207(const Call& c) { (void)c; const Value R6_21350 = c.fn->held_()[0]; return Value(f2207(c[0], R6_21350)); }
// function 83829
Value w2379(const Call& c) { (void)c;   const Value u_23238 = c.fn->held_()[0];  Value e_23241 = c[0]; 
return Value(less(u_23238, element(e_23241, 1.0), 0));
}
// function 84720
Value w2434(const Call& c) { (void)c;     Value q2_23692 = c[0]; 
return Value(equal(get(q2_23692, NM(83), SITE(25745)), TX(492)));
}
// high4 85454
double f2490(Value X_24047, Value up__24035, Value tip2_24037) { 
return (num(up__24035) * num((truthy(tip2_24037) ? ({ const Value t41550[] = {X_24047}; call(tip2_24037, undefined, t41550, uint32_t(1)); }) : Value(1.0))));
}
// function 86354
Value w2561(const Call& c) { Globals& G = *now_; (void)c;   Box* j_24568 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G22_24465 = num(c.fn->held_()[1]);  Value i_24575 = c[0]; 
return Value(({ double t43025 = std::fabs(({ double t43024 = (num(add(j_24568->v, Value(0.5))) * G22_24465); (t43024 - num(get(i_24575, NM(103), SITE(27190)))); })); less(Value(t43025), add(get(G.STOP_1480, NM(123), SITE(27191)), Value(G22_24465)), 0); }));
}
// lay6 86477
Value f2691(Value q2_25164, Value dir_25128, double up6_25146, double lean6_25147, Value x_25135, double y_25136) { 
(void)({ const Value t43661 = q2_25164; ({ const Value t43662[] = {dir_25128, Value(up6_25146), Value(lean6_25147), Value(1.0), x_25135, Value(y_25136)}; invoke(t43661, NM(1528), SITE(27607), t43662, uint32_t(6)); }); });
(void)({ const bool t43663 = true; set(q2_25164, NM(1254), Value(t43663), SITE(27608)); t43663; });
return undefined;
}
// function 87773
Value w2728(const Call& c) { (void)c;   const Value c2_25329 = c.fn->held_()[0];  Value p_25349 = c[0]; Value n3_25350 = c[1]; 
return ({ const Value t44172 = c2_25329; const Value t44173 = element(t44172, (truthy(n3_25350) ? TX(257) : TX(258))); ({ Arr* t44174 = array(1); spread(t44174, p_25349); const Value t44174r = call(t44173, t44172, t44174->a, uint32_t(t44174->n)); keep(t44174); t44174r; }); });
}
// function 91606
Value w2828(const Call& c) { (void)c;   const Value c2_25983 = c.fn->held_()[0];  const Value t45511 = listOf(c[0]); Value x_25994 = element(t45511, 0.0); Value y_25995 = element(t45511, 1.0); Value e_25996 = c[1]; 
return ({ const Value t45512 = c2_25983; const Value t45513 = element(t45512, (truthy(e_25996) ? TX(257) : TX(258))); ({ const Value t45514[] = {x_25994, y_25995}; call(t45513, t45512, t45514, uint32_t(2)); }); });
}
// X 91832
Value f2856(Value a2_26242, Value x_26223, Value m3_26225) { 
return add(x_26223, Value((num(a2_26242) * num(m3_26225))));
}
// word5 100389
Value f3057(Value t_27658, double x_27659, double y_27660, double h4_27661, Value on14_27662, double ww_27663, Value P15_27639, Value K2_27638, Value L5_27646) { Globals& G = *now_; 
return ({ const Value t49016 = P15_27639; ({ const Value t49017[] = {t_27658, Value(x_27659), Value(y_27660), ({ const Value t49018[] = {t_27658, Value(ww_27663), Value(h4_27661)}; call(G.fitOf_1007, undefined, t49018, uint32_t(3)); }), ({ const Value t49019 = K2_27638; ({ const Value t49020[] = {(f3056(on14_27662) ? ({ const Value t49021 = K2_27638; ({ const Value t49022[] = {G.WHITE13_3135, G.WARM14_3134, Value((0.2 * num(get(L5_27646, NM(65), SITE(30939)))))}; invoke(t49021, NM(556), SITE(30940), t49022, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t49019, NM(555), SITE(30941), t49020, uint32_t(2)); }); })}; invoke(t49016, NM(39), SITE(30942), t49017, uint32_t(5)); }); });
}
// function 101444
Value w3123(const Call& c) { (void)c;   const Value c2_28153 = c.fn->held_()[0];  Value p_28178 = c[0]; Value i_28179 = c[1]; 
return ({ const Value t50061 = c2_28153; const Value t50062 = element(t50061, (truthy(i_28179) ? TX(257) : TX(258))); ({ const Value t50063[] = {element(p_28178, 0.0), element(p_28178, 1.0)}; call(t50062, t50061, t50063, uint32_t(2)); }); });
}
// stilt 101589
Value f3137(Value K2_28259, Value P15_28260, double a2_28261, double w_28262, double up6_28263, Value r4_28264, double u_28265, Value mat5_28266, Value o_28267) { Globals& G = *now_; if (missing(o_28267)) o_28267 = Value(object()); 
Value wood5_28268 = ({ const Value t50188[] = {({ Value t50190 = G.TEAK_3221; element(t50190, double(i32((num(({ const Value t50189[] = {Value(u_28265)}; call(r4_28264, undefined, t50189, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28266, undefined, t50188, uint32_t(1)); }); Value old3_28269 = ({ const Value t50191[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_28266, undefined, t50191, uint32_t(1)); }); Value roof6_28270 = ({ const Value t50192[] = {(less(({ const Value t50196[] = {Value((u_28265 + 1.0))}; call(r4_28264, undefined, t50196, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t50194 = G.TIN3_3220; element(t50194, double(i32((num(({ const Value t50193[] = {Value((u_28265 + 2.0))}; call(r4_28264, undefined, t50193, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t50195[] = {Value((u_28265 + 1.0))}; call(r4_28264, undefined, t50195, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_28266, undefined, t50192, uint32_t(1)); }); double h4_28271 = (2.3 + (0.4 * num(({ const Value t50197[] = {Value((u_28265 + 3.0))}; call(r4_28264, undefined, t50197, uint32_t(1)); })))); Value paint4_28272 = (less(({ const Value t50201[] = {Value((u_28265 + 4.0))}; call(r4_28264, undefined, t50201, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t50198[] = {({ Value t50200 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t50200, double(i32((num(({ const Value t50199[] = {Value((u_28265 + 5.0))}; call(r4_28264, undefined, t50199, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28266, undefined, t50198, uint32_t(1)); }) : wood5_28268); Value down5_28273 = ({ const Value t50202 = get(o_28267, NM(993), SITE(31653)); truthy(t50202) ? t50202 : Value(0.0); }); Value l_28274 = Value(array()); double n3_28275 = Jmax(2.0, Jround((w_28262 / 2.2)));
{ double e_28276 = 0.0;
for (; (e_28276 <= n3_28275); (e_28276 = (e_28276 + 1.0))) {
(void)({ const Value t50204 = l_28274; ({ const Value t50205[] = {listed({listed({Value((a2_28261 + ((w_28262 * e_28276) / n3_28275))), Value((-num(down5_28273)))}), listed({Value(({ double t50207 = (a2_28261 + ((w_28262 * e_28276) / n3_28275)); (t50207 + (0.05 * (num(({ const Value t50206[] = {Value(((u_28265 + 6.0) + e_28276))}; call(r4_28264, undefined, t50206, uint32_t(1)); })) - 0.5))); })), Value(up6_28263)})})}; invoke(t50204, NM(2), SITE(31654), t50205, uint32_t(1)); }); });
} }
(void)({ const Value t50208 = P15_28260; ({ const Value t50209[] = {l_28274, old3_28269, Value(Jmax(1.0, (0.16 * num(get(P15_28260, NM(302), SITE(31655))))))}; invoke(t50208, NM(210), SITE(31656), t50209, uint32_t(3)); }); });
if (((up6_28263 > 1.6) && less(get(P15_28260, NM(302), SITE(31657)), Value(2.0), 1))) {
(void)({ const Value t50210 = P15_28260; ({ const Value t50211[] = {listed({listed({listed({Value(a2_28261), Value((up6_28263 * 0.3))}), listed({Value((a2_28261 + (w_28262 / n3_28275))), Value((up6_28263 * 0.95))})}), listed({listed({Value((a2_28261 + w_28262)), Value((up6_28263 * 0.3))}), listed({Value(((a2_28261 + w_28262) - (w_28262 / n3_28275))), Value((up6_28263 * 0.95))})})}), old3_28269, Value(0.8)}; invoke(t50210, NM(210), SITE(31658), t50211, uint32_t(3)); }); });
}
(void)({ const Value t50212 = P15_28260; ({ const Value t50213[] = {Value((a2_28261 - 0.5)), Value((up6_28263 - 0.16)), Value((w_28262 + 1.0)), Value(0.26), old3_28269}; invoke(t50212, NM(476), SITE(31659), t50213, uint32_t(5)); }); });
(void)({ const Value t50214 = P15_28260; ({ const Value t50215[] = {add(Value(a2_28261), ({ const Value t50216 = get(o_28267, NM(1684), SITE(31660)); !t50216.none() ? t50216 : Value(1.6); })), Value((up6_28263 + 0.1)), Value((w_28262 - num(({ const Value t50217 = get(o_28267, NM(1684), SITE(31661)); !t50217.none() ? t50217 : Value(1.6); })))), Value(h4_28271), paint4_28272}; invoke(t50214, NM(476), SITE(31662), t50215, uint32_t(5)); }); });
if (less(get(P15_28260, NM(302), SITE(31663)), Value(3.0), 1)) {
{
Value b_28277 = Value(array());
{ double y_28278 = (up6_28263 + 0.5);
for (; (y_28278 < (up6_28263 + h4_28271)); (void)(y_28278 = (y_28278 + 0.42))) {
(void)({ const Value t50219 = b_28277; ({ const Value t50220[] = {listed({listed({Value((a2_28261 + 1.6)), Value(y_28278)}), listed({Value((a2_28261 + w_28262)), Value(y_28278)})})}; invoke(t50219, NM(2), SITE(31664), t50220, uint32_t(1)); }); });
} }
(void)({ const Value t50221 = P15_28260; ({ const Value t50222[] = {b_28277, ({ const Value t50223 = K2_28259; ({ const Value t50224[] = {G.BLACK12_3166, Value(0.15)}; invoke(t50223, NM(555), SITE(31665), t50224, uint32_t(2)); }); }), Value(0.6)}; invoke(t50221, NM(210), SITE(31666), t50222, uint32_t(3)); }); });
}
}
(void)({ const Value t50225 = P15_28260; ({ const Value t50226[] = {Value((a2_28261 + (w_28262 * 0.44))), Value((up6_28263 + 0.1)), Value(0.8), Value(1.8), ({ const Value t50227[] = {K2_28259, ({ const Value t50228[] = {Value((u_28265 + 12.0))}; call(r4_28264, undefined, t50228, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t50227, uint32_t(3)); })}; invoke(t50225, NM(476), SITE(31667), t50226, uint32_t(5)); }); });
(void)({ const Value t50229 = P15_28260; ({ const Value t50230[] = {Value((a2_28261 + (w_28262 * 0.7))), Value((up6_28263 + 0.9)), Value(0.9), Value(0.9), ({ const Value t50231[] = {K2_28259, ({ const Value t50232[] = {Value((u_28265 + 13.0))}; call(r4_28264, undefined, t50232, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t50231, uint32_t(3)); })}; invoke(t50229, NM(476), SITE(31668), t50230, uint32_t(5)); }); });
(void)({ const Value t50233 = P15_28260; ({ const Value t50234[] = {listed({listed({listed({Value((a2_28261 - 0.4)), Value((up6_28263 + 0.95))}), listed({Value((a2_28261 + 1.6)), Value((up6_28263 + 0.95))})}), listed({listed({Value((a2_28261 - 0.3)), Value(up6_28263)}), listed({Value((a2_28261 - 0.3)), Value((up6_28263 + h4_28271))})}), listed({listed({Value((a2_28261 + 0.6)), Value(up6_28263)}), listed({Value((a2_28261 + 0.6)), Value((up6_28263 + 0.95))})})}), old3_28269, Value(Jmax(0.8, (0.09 * num(get(P15_28260, NM(302), SITE(31669))))))}; invoke(t50233, NM(210), SITE(31670), t50234, uint32_t(3)); }); });
if (less(({ const Value t50235[] = {Value((u_28265 + 7.0))}; call(r4_28264, undefined, t50235, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50236 = P15_28260; ({ const Value t50237[] = {listed({listed({Value((a2_28261 - 0.9)), Value(((up6_28263 + h4_28271) - 0.1))}), listed({Value((a2_28261 - 0.1)), Value(((up6_28263 + h4_28271) + 1.5))}), listed({Value(((a2_28261 + w_28262) + 0.1)), Value(((up6_28263 + h4_28271) + 1.5))}), listed({Value(((a2_28261 + w_28262) + 0.9)), Value(((up6_28263 + h4_28271) - 0.1))})}), roof6_28270}; invoke(t50236, NM(562), SITE(31671), t50237, uint32_t(2)); }); });
} else {
(void)({ const Value t50238 = P15_28260; ({ const Value t50239[] = {listed({listed({Value((a2_28261 - 0.8)), Value(((up6_28263 + h4_28271) - 0.2))}), listed({Value((a2_28261 + (w_28262 / 2.0))), Value(((up6_28263 + h4_28271) + 1.9))}), listed({Value(((a2_28261 + w_28262) + 0.8)), Value(((up6_28263 + h4_28271) - 0.2))})}), roof6_28270}; invoke(t50238, NM(562), SITE(31672), t50239, uint32_t(2)); }); });
}
if (less(get(P15_28260, NM(302), SITE(31673)), Value(3.0), 1)) {
{
Value b_28279 = Value(array());
{ double e_28280 = 1.0;
for (; (e_28280 < 8.0); (e_28280 = (e_28280 + 1.0))) {
(void)({ const Value t50241 = b_28279; ({ const Value t50242[] = {listed({listed({({ const Value t50243[] = {Value((a2_28261 - 0.8)), Value(((a2_28261 + w_28262) + 0.8)), Value((e_28280 / 8.0))}; call(G.mix3_265, undefined, t50243, uint32_t(3)); }), Value((up6_28263 + h4_28271))}), listed({({ const Value t50244[] = {Value((a2_28261 - 0.1)), Value(((a2_28261 + w_28262) + 0.1)), Value((e_28280 / 8.0))}; call(G.mix3_265, undefined, t50244, uint32_t(3)); }), Value(((up6_28263 + h4_28271) + 1.3))})})}; invoke(t50241, NM(2), SITE(31674), t50242, uint32_t(1)); }); });
} }
if (less(({ const Value t50245[] = {Value((u_28265 + 7.0))}; call(r4_28264, undefined, t50245, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50246 = P15_28260; ({ const Value t50247[] = {b_28279, ({ const Value t50248 = K2_28259; ({ const Value t50249[] = {G.BLACK12_3166, Value(0.14)}; invoke(t50248, NM(555), SITE(31675), t50249, uint32_t(2)); }); }), Value(0.6)}; invoke(t50246, NM(210), SITE(31676), t50247, uint32_t(3)); }); });
}
}
}
if (((up6_28263 > 1.0) && !truthy(down5_28273))) {
{
(void)({ const Value t50250 = P15_28260; ({ const Value t50251[] = {listed({listed({listed({Value((a2_28261 - 0.4)), Value(0.0)}), listed({Value((a2_28261 + 0.5)), Value(up6_28263)})}), listed({listed({Value((a2_28261 + 0.1)), Value(0.0)}), listed({Value((a2_28261 + 1.0)), Value(up6_28263)})}), listed({listed({Value((a2_28261 - 0.15)), Value((up6_28263 * 0.3))}), listed({Value((a2_28261 + 0.35)), Value((up6_28263 * 0.3))})}), listed({listed({Value((a2_28261 + 0.15)), Value((up6_28263 * 0.62))}), listed({Value((a2_28261 + 0.68)), Value((up6_28263 * 0.62))})})}), old3_28269, Value(1.0)}; invoke(t50250, NM(210), SITE(31677), t50251, uint32_t(3)); }); });
}
}
return undefined;
}
// function 103425
Value w3170(const Call& c) { (void)c;   const double X_28565 = num(c.fn->held_()[0]);  Value q2_28567 = c[0]; 
return Value((equal(get(q2_28567, NM(478), SITE(32123)), TX(2195)) && (std::fabs((num(get(q2_28567, NM(103), SITE(32124))) - X_28565)) < 78.0)));
}
// function 105417
Value w3237(const Call& c) { (void)c;   const Value X_29234 = c.fn->held_()[0];  Value q2_29243 = c[0]; 
return Value(((equal(get(q2_29243, NM(83), SITE(32825)), TX(492)) && less(X_29234, get(q2_29243, NM(103), SITE(32826)), 1)) && less(X_29234, get(q2_29243, NM(101), SITE(32827)), 0)));
}
// pools 109597
Value f3278(Value K2_29625, Value n3_29626, Value z_29627, Value i0_29628, Value N8_29629, Value dx_29630) { Globals& G = *now_; 
const Value t53167 = K2_29625; needObject(t53167); Value c2_29631 = get(t53167, NM(186), SITE(33278)); Value css12_29632 = get(t53167, NM(555), SITE(33279)); Value mixc18_29633 = get(t53167, NM(556), SITE(33280)); Value L5_29634 = get(t53167, NM(207), SITE(33281)); Value world_29635 = get(t53167, NM(500), SITE(33282)); Value PX_29636 = get(t53167, NM(592), SITE(33283)); Value PY_29637 = get(t53167, NM(593), SITE(33284)); Value land2_29638 = get(t53167, NM(104), SITE(33285)); Value f3_29639 = get(t53167, NM(116), SITE(33286)); Value dz_29640 = get(t53167, NM(587), SITE(33287)); Value G22_29641 = element(G.POOLS_3449, z_29627); double m3_29642 = (num(f3_29639) / num(add(z_29627, dz_29640))); double a2_29643 = (std::floor(((num(i0_29628) * num(dx_29630)) / num(G22_29641))) - 1.0); double b_29644 = (std::ceil(((num(add(i0_29628, N8_29629)) * num(dx_29630)) / num(G22_29641))) + 1.0); Value water5_29645 = (truthy(get(L5_29634, NM(602), SITE(33291))) ? ({ const Value t53168[] = {get(L5_29634, NM(579), SITE(33288)), get(L5_29634, NM(13), SITE(33289)), Value(0.3)}; call(mixc18_29633, undefined, t53168, uint32_t(3)); }) : get(L5_29634, NM(579), SITE(33290)));
{ Box* i_29646 = box(Value(a2_29643));
for (bool t53169 = false;; t53169 = true) { if (t53169) { i_29646 = box(i_29646->v); (i_29646->v = Value((num(i_29646->v) + 1.0)));
 } if (!less(i_29646->v, Value(b_29644), 2)) break;
{

if (less(f3279(0.0, world_29635, n3_29626, i_29646), Value(0.5), 1)) {
continue;
}
double X_29648 = (num(({ Value t53170 = i_29646->v; add(t53170, f3279(1.0, world_29635, n3_29626, i_29646)); })) * num(G22_29641));
if ((less(({ const Value t53171[] = {K2_29625, Value(X_29648), TX(2237)}; call(G.share5_3445, undefined, t53171, uint32_t(3)); }), Value(0.8), 0) || (({ Value t53176 = ({ const Value t53172 = land2_29638; ({ const Value t53173[] = {Value(X_29648), z_29627}; invoke(t53172, NM(81), SITE(33292), t53173, uint32_t(2)); }); }); Jmin(num(t53176), num(({ const Value t53174 = land2_29638; ({ const Value t53175[] = {Value(X_29648), Value((num(z_29627) * 0.8))}; invoke(t53174, NM(81), SITE(33293), t53175, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_29649 = ({ const Value t53177[] = {({ Value t53180 = get(element(get(land2_29638, NM(855), SITE(33294)), n3_29626), NM(140), SITE(33295)); element(t53180, ({ const Value t53178 = land2_29638; ({ const Value t53179[] = {n3_29626, f3_29639, Value(Jround((X_29648 / num(dx_29630))))}; invoke(t53178, NM(1494), SITE(33296), t53179, uint32_t(3)); }); })); }), z_29627}; call(PY_29637, undefined, t53177, uint32_t(2)); }); double deep4_29650 = ({ Value t53183 = ({ const Value t53181[] = {Value(0.0), Value((num(z_29627) * 0.72))}; call(PY_29637, undefined, t53181, uint32_t(2)); }); (num(t53183) - num(({ const Value t53182[] = {Value(0.0), z_29627}; call(PY_29637, undefined, t53182, uint32_t(2)); }))); }); double w_29651 = ((num(G22_29641) * (0.22 + (0.3 * num(f3279(2.0, world_29635, n3_29626, i_29646))))) * m3_29642); double h4_29652 = Jmin((deep4_29650 * 0.34), (w_29651 * 0.12)); Value x_29653 = ({ const Value t53184[] = {Value(X_29648), z_29627}; call(PX_29636, undefined, t53184, uint32_t(2)); }); Value Y0_29654 = add(y_29649, Value((deep4_29650 * (0.3 + (0.35 * num(f3279(3.0, world_29635, n3_29626, i_29646)))))));
(void)({ const Value t53185 = c2_29631; invoke(t53185, NM(119), SITE(33297), nullptr, uint32_t(0)); });
(void)({ const Value t53186 = c2_29631; ({ const Value t53187[] = {x_29653, Y0_29654, Value(w_29651), Value(h4_29652), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53186, NM(324), SITE(33298), t53187, uint32_t(7)); }); });
(void)({ const Value t53188 = c2_29631; ({ const Value t53189[] = {add(x_29653, Value((w_29651 * (0.5 - num(f3279(4.0, world_29635, n3_29626, i_29646)))))), add(Y0_29654, Value((h4_29652 * 0.5))), Value((w_29651 * 0.62)), Value((h4_29652 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53188, NM(324), SITE(33299), t53189, uint32_t(7)); }); });
(void)({ const Value t53196 = ({ const Value t53190[] = {({ const Value t53191[] = {({ const Value t53192 = K2_29625; ({ const Value t53193[] = {z_29627, ({ const Value t53194 = L5_29634; ({ const Value t53195[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t53194, NM(193), SITE(33300), t53195, uint32_t(1)); }); })}; invoke(t53192, NM(372), SITE(33301), t53193, uint32_t(2)); }); }), water5_29645, Value(0.35)}; call(mixc18_29633, undefined, t53191, uint32_t(3)); })}; call(css12_29632, undefined, t53190, uint32_t(1)); }); set(c2_29631, NM(27), t53196, SITE(33302)); t53196; });
(void)({ const Value t53197 = c2_29631; invoke(t53197, NM(204), SITE(33303), nullptr, uint32_t(0)); });
(void)({ const Value t53198 = c2_29631; invoke(t53198, NM(119), SITE(33304), nullptr, uint32_t(0)); });
(void)({ const Value t53199 = c2_29631; ({ const Value t53200[] = {x_29653, add(Y0_29654, Value((h4_29652 * 0.22))), Value((w_29651 * 0.95)), Value((h4_29652 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53199, NM(324), SITE(33305), t53200, uint32_t(7)); }); });
(void)({ const Value t53203 = ({ const Value t53201[] = {({ const Value t53202[] = {water5_29645, get(L5_29634, NM(104), SITE(33306)), Value(0.16)}; call(mixc18_29633, undefined, t53202, uint32_t(3)); })}; call(css12_29632, undefined, t53201, uint32_t(1)); }); set(c2_29631, NM(27), t53203, SITE(33307)); t53203; });
(void)({ const Value t53204 = c2_29631; invoke(t53204, NM(204), SITE(33308), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 110554
Value w3287(const Call& c) { (void)c;   const Value c2_29751 = c.fn->held_()[0]; const Value P15_29743 = c.fn->held_()[1]; const Value a2_29744 = c.fn->held_()[2]; const Value h4_29745 = c.fn->held_()[3];  const Value t53392 = listOf(c[0]); Value x_29760 = element(t53392, 0.0); Value y_29761 = element(t53392, 1.0); Value i_29762 = c[1]; 
return ({ const Value t53393 = c2_29751; const Value t53394 = element(t53393, (truthy(i_29762) ? TX(257) : TX(258))); ({ const Value t53395[] = {({ const Value t53396 = P15_29743; ({ const Value t53397[] = {add(a2_29744, Value((num(x_29760) * num(h4_29745))))}; invoke(t53396, NM(477), SITE(33429), t53397, uint32_t(1)); }); }), ({ const Value t53398 = P15_29743; ({ const Value t53399[] = {Value((num(y_29761) * num(h4_29745)))}; invoke(t53398, NM(560), SITE(33430), t53399, uint32_t(1)); }); })}; call(t53394, t53393, t53395, uint32_t(2)); }); });
}
// function 111367
Value w3314(const Call& c) { (void)c;   const double y_29941 = num(c.fn->held_()[0]);  Value x_29942 = c[0]; 
return listed({listed({x_29942, Value(y_29941)}), listed({x_29942, Value((y_29941 + 2.9))})});
}
// ring7 111681
Value f3319(double k_29971, Value c2_29953, Box* i_29967, Value PX_29958, Value q2_29968, Value PY_29959, Value H7_29969) { Globals& G = *now_; 
(void)({ const Value t53866 = c2_29953; invoke(t53866, NM(119), SITE(33688), nullptr, uint32_t(0)); });
{ double e_29972 = 0.0;
for (; (e_29972 <= 40.0); (e_29972 = (e_29972 + 1.0))) {
{
double g_29973 = ({ double t53868 = (e_29972 / 40.0); (t53868 * G.TAU45_3475); }); double w_29974 = ({ double t53869 = (1.0 + (0.1 * std::sin(num(add(Value((g_29973 * 3.0)), i_29967->v))))); (t53869 + (0.06 * std::sin(((g_29973 * 5.0) + (num(i_29967->v) * 2.0))))); }); Value z_29975 = ({ const Value t53870[] = {Value((63.2 + (((6.2 * k_29971) * w_29974) * std::sin(g_29973)))), Value(57.0), Value(71.0)}; call(G.clamp4_264, undefined, t53870, uint32_t(3)); });
(void)({ const Value t53871 = c2_29953; const Value t53872 = element(t53871, (truthy(e_29972) ? TX(257) : TX(258))); ({ const Value t53873[] = {({ const Value t53874[] = {({ Value t53875 = element(q2_29968, 0.0); add(t53875, Value((((num(element(q2_29968, 1.0)) * k_29971) * w_29974) * std::cos(g_29973)))); }), z_29975}; call(PX_29958, undefined, t53874, uint32_t(2)); }), ({ const Value t53876[] = {H7_29969, z_29975}; call(PY_29959, undefined, t53876, uint32_t(2)); })}; call(t53872, t53871, t53873, uint32_t(2)); }); });
}
} }
(void)({ const Value t53877 = c2_29953; invoke(t53877, NM(277), SITE(33689), nullptr, uint32_t(0)); });
return undefined;
}
// rider6 112174
Value f3358(Value K2_30372, Value X_30373, Value z_30374, Value seed2_30375, double dir_30376, double w_30377, Value T6_30378, bool crouch_30379) { Globals& G = *now_; 
const Value t54796 = listOf(({ const Value t54795[] = {K2_30372, X_30373, z_30374}; call(G.foot4_3225, undefined, t54795, uint32_t(3)); })); Value x_30380 = element(t54796, 0.0); Value y_30381 = element(t54796, 1.0); Value m3_30382 = element(t54796, 2.0); Value P15_30383 = ({ const Value t54797[] = {K2_30372, x_30380, Value((num(y_30381) - (crouch_30379 ? ((0.06 * std::sin((w_30377 * 2.0))) * num(m3_30382)) : 0.0))), m3_30382, ({ const Value t54798 = get(T6_30378, NM(49), SITE(34108)); truthy(t54798) ? t54798 : get(T6_30378, NM(190), SITE(34109)); }), Value(dir_30376)}; call(G.pen5_3174, undefined, t54797, uint32_t(6)); }); Value f3_30384 = ({ const Value t54799 = get(T6_30378, NM(559), SITE(34110)); truthy(t54799) ? t54799 : get(T6_30378, NM(204), SITE(34111)); }); Value q2_30385 = ({ Value t54800 = G.LOUD_3518; element(t54800, Jmod(double(i32(num(seed2_30375)) & i32(1023.0)), 8.0)); });
(void)({ const Value t54801 = K2_30372; ({ const Value t54802[] = {TX(1431), X_30373, z_30374, made(SHAPE(539), {Value(dir_30376), Value(w_30377), Value(0.0), ({ Value t54803 = listed({TX(2276), TX(1433), TX(2277), TX(2278)}); element(t54803, Jmod(double(i32(num(seed2_30375)) & i32(1023.0)), 4.0)); }), TX(2279), add(Value((num(get(K2_30372, NM(502), SITE(34112))) * 2.0)), seed2_30375)})}; invoke(t54801, NM(1152), SITE(34113), t54802, uint32_t(4)); }); });
(void)({ const Value t54804 = P15_30383; ({ const Value t54805[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t54806[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_30384, undefined, t54806, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_30382))))}; invoke(t54804, NM(210), SITE(34114), t54805, uint32_t(3)); }); });
(void)({ const Value t54807 = P15_30383; ({ const Value t54808[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t54809[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30384, undefined, t54809, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_30382))))}; invoke(t54807, NM(210), SITE(34115), t54808, uint32_t(3)); }); });
(void)({ const Value t54810 = P15_30383; ({ const Value t54811[] = {(crouch_30379 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t54812[] = {q2_30385}; call(f3_30384, undefined, t54812, uint32_t(1)); })}; invoke(t54810, NM(562), SITE(34116), t54811, uint32_t(2)); }); });
const Value t54813 = listOf((crouch_30379 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_30386 = element(t54813, 0.0); Value b_30387 = element(t54813, 1.0);
(void)({ const Value t54814 = P15_30383; ({ const Value t54815[] = {a2_30386, b_30387, Value(0.13), ({ const Value t54816[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_30384, undefined, t54816, uint32_t(1)); })}; invoke(t54814, NM(349), SITE(34117), t54815, uint32_t(4)); }); });
(void)({ const Value t54817 = P15_30383; ({ const Value t54818[] = {listed({listed({Value((num(a2_30386) - 0.16)), add(b_30387, Value(0.02))}), listed({Value((num(a2_30386) - 0.1)), add(b_30387, Value(0.18))}), listed({add(a2_30386, Value(0.1)), add(b_30387, Value(0.18))}), listed({add(a2_30386, Value(0.15)), add(b_30387, Value(0.04))}), listed({add(a2_30386, Value(0.28)), add(b_30387, Value(0.02))})}), ({ const Value t54819[] = {({ Value t54820 = G.LOUD_3518; element(t54820, Jmod((double(i32(num(seed2_30375)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_30384, undefined, t54819, uint32_t(1)); })}; invoke(t54817, NM(562), SITE(34118), t54818, uint32_t(2)); }); });
(void)({ const Value t54821 = P15_30383; ({ const Value t54822[] = {listed({listed({listed({Value((num(a2_30386) - 0.3)), Value((num(b_30387) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t54823[] = {q2_30385}; call(f3_30384, undefined, t54823, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_30382))))}; invoke(t54821, NM(210), SITE(34119), t54822, uint32_t(3)); }); });
return undefined;
}
// r4 116784
Value f3418(double n3_30843, Value Q6_30828, Value z_30829, Box* i_30837) { Globals& G = *now_; 
return ({ const Value t55952[] = {get(Q6_30828, NM(492), SITE(34910)), Value((7120.0 + n3_30843)), Value(double(i32(num(z_30829)) | i32(0.0))), i_30837->v}; call(G.hash_268, undefined, t55952, uint32_t(4)); });
}
// mirror7 116798
Value f3420(Value K2_30845, Value Q6_30846, Value D11_30847, double X_30848, Value z_30849, Value o_30850) { 
Value g_30851 = ({ const Value t55956 = Q6_30846; ({ const Value t55957[] = {Value(X_30848)}; invoke(t55956, NM(640), SITE(34913), t55957, uint32_t(1)); }); }); double w_30852 = (num(g_30851) - num(get(o_30850, NM(397), SITE(34914))));
(void)({ Value t55959 = ({ Obj* t55958 = object(1); copyInto(t55958, D11_30847); Value{t55958}; }); double t55960 = ((2.0 * w_30852) - num(g_30851)); f3415(K2_30845, Q6_30846, t55959, Value(X_30848), z_30849, Value(t55960), made(SHAPE(551), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// person3 117039
Value f3442(Value K2_31050, Value X_31051, Value z_31052, Value o_31053, double up__31054) { Globals& G = *now_; if (missing(up__31054)) up__31054 = 0.0; 
if (truthy(get(K2_31050, NM(1720), SITE(35202)))) {
return undefined;
}
Value x_31055 = ({ const Value t56399 = K2_31050; ({ const Value t56400[] = {X_31051, z_31052}; invoke(t56399, NM(592), SITE(35203), t56400, uint32_t(2)); }); });
if ((less(x_31055, Value((num(get(get(K2_31050, NM(476), SITE(35204)), NM(7), SITE(35205))) - 20.0)), 0) || less(x_31055, add(get(K2_31050, NM(595), SITE(35206)), Value(20.0)), 1))) {
return undefined;
}
double m3_31056 = ({ Value t56401 = get(K2_31050, NM(116), SITE(35207)); (num(t56401) / num(add(z_31052, get(K2_31050, NM(587), SITE(35208))))); }); Value y_31057 = ({ const Value t56402 = K2_31050; ({ const Value t56403[] = {add(({ const Value t56404 = get(K2_31050, NM(500), SITE(35209)); ({ const Value t56405[] = {X_31051}; invoke(t56404, NM(42), SITE(35210), t56405, uint32_t(1)); }); }), Value(up__31054)), z_31052}; invoke(t56402, NM(593), SITE(35211), t56403, uint32_t(2)); }); }); Value n3_31058 = ({ const Value t56406 = get(o_31053, NM(323), SITE(35212)); !t56406.none() ? t56406 : Value((0.74 * num(get(get(K2_31050, NM(207), SITE(35213)), NM(65), SITE(35214))))); }); Value t_31059 = Value(function(w3443, "t", 1, {K2_31050, n3_31058}, 2));
if ((less(get(get(K2_31050, NM(207), SITE(35215)), NM(575), SITE(35216)), Value(0.05), 1) && !truthy(up__31054))) {
{
(void)({ Value t56410 = get(K2_31050, NM(186), SITE(35220)); ({ const Value t56409 = ({ const Value t56407 = K2_31050; ({ const Value t56408[] = {G.BLACK17_3679, Value((0.34 * num(get(get(K2_31050, NM(207), SITE(35217)), NM(575), SITE(35218)))))}; invoke(t56407, NM(555), SITE(35219), t56408, uint32_t(2)); }); }); set(t56410, NM(27), t56409, SITE(35221)); t56409; }); });
(void)({ const Value t56411 = get(K2_31050, NM(186), SITE(35222)); invoke(t56411, NM(119), SITE(35223), nullptr, uint32_t(0)); });
(void)({ const Value t56412 = get(K2_31050, NM(186), SITE(35224)); ({ const Value t56413[] = {x_31055, y_31057, Value((0.4 * m3_31056)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t56412, NM(324), SITE(35225), t56413, uint32_t(7)); }); });
(void)({ const Value t56414 = get(K2_31050, NM(186), SITE(35226)); invoke(t56414, NM(204), SITE(35227), nullptr, uint32_t(0)); });
}
}
(void)({ Value t56424 = get(K2_31050, NM(186), SITE(35228)); f931(t56424, x_31055, y_31057, Value(m3_31056), ({ Obj* t56415 = object(5); copyInto(t56415, o_31053); t56415->put(NM(168), t_31059); t56415->put(NM(49), ({ const Value t56416 = K2_31050; ({ const Value t56417[] = {({ const Value t56418 = K2_31050; ({ const Value t56419[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K2_31050, NM(207), SITE(35229)), NM(65), SITE(35230))}; invoke(t56418, NM(556), SITE(35231), t56419, uint32_t(3)); }); }), Value(0.62)}; invoke(t56416, NM(555), SITE(35232), t56417, uint32_t(2)); }); })); t56415->put(NM(502), ({ Value t56421 = get(K2_31050, NM(502), SITE(35233)); add(t56421, ({ const Value t56420 = get(o_31053, NM(80), SITE(35234)); truthy(t56420) ? t56420 : Value(0.0); })); })); t56415->put(NM(174), ({ Value t56423 = get(K2_31050, NM(502), SITE(35235)); add(t56423, ({ const Value t56422 = get(o_31053, NM(80), SITE(35236)); truthy(t56422) ? t56422 : Value(0.0); })); })); Value{t56415}; })); });
return undefined;
}
// function 117250
Value w3465(const Call& c) { (void)c;   const Value q2_31196 = c.fn->held_()[0];  Value e_31201 = c[0]; 
return listed({listed({e_31201, Value((num(element(q2_31196, 2.0)) - 0.13))}), listed({e_31201, add(element(q2_31196, 2.0), Value(0.65))})});
}
// function 117853
Value w3540(const Call& c) { Globals& G = *now_; (void)c;   const double sd_31585 = num(c.fn->held_()[0]);  Value B14_31586 = c[0]; 
return ({ const Value t57754 = G.TOWER2_3641; ({ const Value t57755[] = {B14_31586, Value(6.0), Value(9.0), Value(sd_31585)}; invoke(t57754, NM(574), SITE(35966), t57755, uint32_t(4)); }); });
}
// function 118364
Value w3596(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31959 = c.fn->held_()[0]; Box* X_31967 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q6_31966 = c.fn->held_()[2];   
return ({ const Value t58709[] = {K2_31959, X_31967->v, Value(37.3), made(SHAPE(578), {({ const Value t58711 = ({ Value t58710 = made(SHAPE(579), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t58710, get(Q6_31966, NM(83), SITE(36615))); }); truthy(t58711) ? t58711 : G.WARM21_3624; })})}; call(G.lampPost_3710, undefined, t58709, uint32_t(4)); });
}
// G22 119228
Value f3644(Value X2_32397, Value K2_32384) { 
return ({ const Value t59498 = get(K2_32384, NM(500), SITE(37105)); ({ const Value t59499[] = {X2_32397}; invoke(t59498, NM(42), SITE(37106), t59499, uint32_t(1)); }); });
}
// lockPanels 119523
Value f3671(Value q2_32596) { Globals& G = *now_; 
Value l_32597 = Value(array());
{ Box* i_32598 = box(Value(0.0));
for (bool t59986 = false;; t59986 = true) { if (t59986) { i_32598 = box(i_32598->v); (i_32598->v = Value((num(i_32598->v) + 1.0)));
 } if (!({ Value t59987 = i_32598->v; less(t59987, get(q2_32596, NM(1711), SITE(37372)), 0); })) break;
{
Value x02_32599 = ({ Value t59988 = get(q2_32596, NM(1710), SITE(37373)); element(t59988, i_32598->v); }); Value x12_32600 = ({ Value t59989 = get(q2_32596, NM(1710), SITE(37374)); element(t59989, add(i_32598->v, Value(1.0))); }); double n3_32601 = Jround(({ double t59990 = (num(x12_32600) - num(x02_32599)); (t59990 / G.P12_3755); })); double W9_32602 = ((num(x12_32600) - num(x02_32599)) / n3_32601);
{ double j_32603 = 0.0;
for (; (j_32603 < n3_32601); (j_32603 = (j_32603 + 1.0))) {
{
Value k_32604 = ({ const Value t59992[] = {q2_32596, i_32598->v, Value(j_32603)}; call(G.panelAt_3770, undefined, t59992, uint32_t(3)); }); double raw_32605 = ({ double t59999 = Jmod(num(({ Value t59995 = ({ Value t59994 = ({ const Value t59993[] = {q2_32596}; call(G.sum2_3771, undefined, t59993, uint32_t(1)); }); add(t59994, Value((num(i_32598->v) * 5.0))); }); add(t59995, Value(j_32603)); })), 8.0); (t59999 + (!equal(k_32604, TX(2354)) ? 0.0 : (equal(({ Value t59997; t59997 = ({ const Value t59998 = get(q2_32596, NM(1709), SITE(37376)); if (t59998.none()) goto L59996; get(t59998, NM(83), SITE(37377)); }); L59996: t59997; }), TX(1992)) ? 8.0 : (less(get(q2_32596, NM(271), SITE(37375)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_32606 = num((equal(k_32604, TX(2355)) ? i_32598->v : Value(((equal(k_32604, TX(2354)) || equal(k_32604, TX(2374))) ? raw_32605 : (equal(k_32604, TX(2379)) ? Jmod(raw_32605, 2.0) : (equal(k_32604, TX(2378)) ? Jmod(raw_32605, 5.0) : 0.0))))));
(void)({ const Value t60000 = l_32597; ({ const Value t60001[] = {made(SHAPE(596), {i_32598->v, Value(j_32603), add(x02_32599, Value(((j_32603 + 0.5) * W9_32602))), Value(W9_32602), k_32604, glue({k_32604, TX(254), Value(sd_32606)}), Value(function(w3672, "paint", 1, {k_32604, Value(sd_32606), q2_32596, Value(reinterpret_cast<uint64_t>(i_32598), 0)}, 2))})}; invoke(t60000, NM(2), SITE(37378), t60001, uint32_t(1)); }); });
}
} }
}
} }
return l_32597;
}
// function 121350
Value w3733(const Call& c) { (void)c;   const Value K2_33042 = c.fn->held_()[0]; const Value L5_33054 = c.fn->held_()[1];  Value q2_33061 = c[0]; 
return ({ const Value t60952 = K2_33042; ({ const Value t60953[] = {({ const Value t60954 = L5_33054; ({ const Value t60955[] = {q2_33061}; invoke(t60954, NM(193), SITE(37986), t60955, uint32_t(1)); }); }), get(L5_33054, NM(104), SITE(37987)), Value(0.14)}; invoke(t60952, NM(556), SITE(37988), t60953, uint32_t(3)); }); });
}
// function 122652
Value w3789(const Call& c) { (void)c;   const double a2_33498 = num(c.fn->held_()[0]);  Value __33504 = c[0]; Value e_33505 = c[1]; 
return add(Value(a2_33498), e_33505);
}
// shrine2 123989
Value f3925(Value K2_34423, Value P15_34424, double x_34425, double w_34426, Value o_34427) { Globals& G = *now_; if (missing(o_34427)) o_34427 = Value(object()); 
Value f3_34428 = ({ const Value t64155[] = {K2_34423}; call(G.near6_3171, undefined, t64155, uint32_t(1)); }); Value s2_34429 = ({ const Value t64156 = get(o_34427, NM(103), SITE(39687)); truthy(t64156) ? t64156 : Value(1.0); }); Value red_34430 = get(o_34427, NM(24), SITE(39688)); Value wood5_34431 = ({ const Value t64157[] = {(truthy(red_34430) ? G.VERM_3889 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_34428, undefined, t64157, uint32_t(1)); }); Value top3_34432 = ({ const Value t64158[] = {({ const Value t64161 = get(o_34427, NM(565), SITE(39689)); truthy(t64161) ? t64161 : ({ Value t64160 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_4003, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t64160, ({ const Value t64159[] = {s2_34429, Value(3.0)}; call(G.mod2_3958, undefined, t64159, uint32_t(2)); })); }); })}; call(f3_34428, undefined, t64158, uint32_t(1)); }); double h4_34433 = (w_34426 * 0.3);
(void)({ const Value t64162 = P15_34424; ({ const Value t64163[] = {Value(((x_34425 - (w_34426 / 2.0)) - 0.6)), Value(0.0), Value((w_34426 + 1.2)), Value(0.8), ({ const Value t64164[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34428, undefined, t64164, uint32_t(1)); })}; invoke(t64162, NM(476), SITE(39690), t64163, uint32_t(5)); }); });
(void)({ const Value t64165 = P15_34424; ({ const Value t64166[] = {listed({listed({Value((x_34425 - (w_34426 * 0.18))), Value(0.0)}), listed({Value((x_34425 - (w_34426 * 0.16))), Value(0.8)}), listed({Value((x_34425 + (w_34426 * 0.16))), Value(0.8)}), listed({Value((x_34425 + (w_34426 * 0.18))), Value(0.0)})}), ({ const Value t64167[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_34428, undefined, t64167, uint32_t(1)); })}; invoke(t64165, NM(562), SITE(39691), t64166, uint32_t(2)); }); });
(void)({ const Value t64168[] = {K2_34423, P15_34424, Value(x_34425), Value(w_34426), Value(0.8), Value(h4_34433), Value(5.0), red_34430, s2_34429}; call(G.bays_4008, undefined, t64168, uint32_t(9)); });
(void)({ const Value t64169[] = {K2_34423, P15_34424, Value(x_34425), Value(w_34426), Value((h4_34433 + 0.8)), Value((w_34426 * 0.32)), top3_34432, made(SHAPE(631), {TX(603), Value((w_34426 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof4_3913, undefined, t64169, uint32_t(8)); });
(void)({ const Value t64170[] = {K2_34423, P15_34424, Value(x_34425), Value((w_34426 * 0.52)), Value(((h4_34433 + 0.8) + (w_34426 * 0.32))), wood5_34431, Value((w_34426 * 0.07))}; call(G.chigi_3914, undefined, t64170, uint32_t(7)); });
(void)({ const Value t64171 = P15_34424; ({ const Value t64172[] = {listed({listed({Value((x_34425 - (w_34426 * 0.24))), Value((h4_34433 + 1.0))}), listed({Value((x_34425 - (w_34426 * 0.02))), Value(((h4_34433 + 1.0) + (w_34426 * 0.12)))}), listed({Value(x_34425), Value(((h4_34433 + 1.1) + (w_34426 * 0.13)))}), listed({Value((x_34425 + (w_34426 * 0.02))), Value(((h4_34433 + 1.0) + (w_34426 * 0.12)))}), listed({Value((x_34425 + (w_34426 * 0.24))), Value((h4_34433 + 1.0))})}), top3_34432}; invoke(t64171, NM(562), SITE(39692), t64172, uint32_t(2)); }); });
(void)({ const Value t64173[] = {K2_34423, P15_34424, Value((x_34425 - (w_34426 * 0.2))), Value((x_34425 + (w_34426 * 0.2))), Value((h4_34433 + 0.9)), Value(0.5)}; call(G.rope_3916, undefined, t64173, uint32_t(6)); });
(void)({ const Value t64174 = P15_34424; ({ const Value t64175[] = {Value((x_34425 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t64176[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_34428, undefined, t64176, uint32_t(1)); })}; invoke(t64174, NM(476), SITE(39693), t64175, uint32_t(5)); }); });
(void)({ const Value t64177 = P15_34424; ({ const Value t64178[] = {listed({listed({listed({Value(x_34425), Value((h4_34433 + 0.8))}), listed({Value((x_34425 + (0.04 * std::sin(num(get(K2_34423, NM(502), SITE(39694))))))), Value(1.8)})})}), ({ const Value t64179[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_34428, undefined, t64179, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_34424, NM(302), SITE(39695))))))}; invoke(t64177, NM(210), SITE(39696), t64178, uint32_t(3)); }); });
if (!equal(get(o_34427, NM(1729), SITE(39697)), Value(false))) {
{
(void)({ const Value t64180[] = {K2_34423, P15_34424, Value((x_34425 - (w_34426 * 0.62))), Value(1.0)}; call(G.komainu_4007, undefined, t64180, uint32_t(4)); });
(void)({ const Value t64181[] = {K2_34423, P15_34424, Value((x_34425 + (w_34426 * 0.62))), Value((-1.0))}; call(G.komainu_4007, undefined, t64181, uint32_t(4)); });
}
}
return undefined;
}
// r4 124006
Value f3927(double n3_34453, double s2_34438) { Globals& G = *now_; 
return ({ const Value t64243[] = {Value(s2_34438), Value(n3_34453), Value(61.0)}; call(G.hash_268, undefined, t64243, uint32_t(3)); });
}
// gasholder 124790
Value f3979(Value K2_34938, Value i_34939, Value T6_34940) { Globals& G = *now_; 
Value P15_34941 = ({ const Value t65788[] = {K2_34938, T6_34940}; call(G.at10_4012, undefined, t65788, uint32_t(2)); }); Value q2_34942 = get(T6_34940, NM(559), SITE(40397)); Value side8_34943 = (({ Value t65790 = get(K2_34938, NM(864), SITE(40398)); equal(t65790, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t65789[] = {K2_34938}; call(G.sunSide_1153, undefined, t65789, uint32_t(1)); }));
for (Walk t65791(listed({Value((-24.0)), Value(24.0)})); t65791.next();) { Value a2_34944 = t65791.now();
{
(void)({ const Value t65792 = P15_34941; ({ const Value t65793[] = {Value((num(a2_34944) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t65794[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_34942, undefined, t65794, uint32_t(1)); })}; invoke(t65792, NM(476), SITE(40399), t65793, uint32_t(5)); }); });
(void)({ const Value t65795 = P15_34941; ({ const Value t65796[] = {a2_34944, Value(19.0), Value(16.0), ({ const Value t65797[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_34942, undefined, t65797, uint32_t(1)); })}; invoke(t65795, NM(349), SITE(40400), t65796, uint32_t(4)); }); });
(void)({ const Value t65798 = P15_34941; ({ const Value t65799[] = {({ const Value t65800 = global(NM(122), SITE(40401)); ({ const Value t65801[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3980, "", 2, {a2_34944}, 2))}; invoke(t65800, NM(123), SITE(40402), t65801, uint32_t(2)); }); }), ({ const Value t65802[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_34942, undefined, t65802, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_34941, NM(302), SITE(40403))))))}; invoke(t65798, NM(210), SITE(40404), t65799, uint32_t(3)); }); });
(void)({ const Value t65803 = P15_34941; ({ const Value t65804[] = {({ const Value t65807 = ({ const Value t65805 = listed({Value(1.0), Value(2.0)}); ({ const Value t65806[] = {Value(function(w3981, "", 1, {a2_34944}, 2))}; invoke(t65805, NM(16), SITE(40405), t65806, uint32_t(1)); }); }); ({ const Value t65808[] = {({ const Value t65809 = listed({Value(1.0), Value(2.0)}); ({ const Value t65810[] = {Value(function(w3982, "", 1, {a2_34944}, 2))}; invoke(t65809, NM(16), SITE(40406), t65810, uint32_t(1)); }); })}; invoke(t65807, NM(358), SITE(40407), t65808, uint32_t(1)); }); }), ({ const Value t65811[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_34942, undefined, t65811, uint32_t(1)); }), Value(1.0)}; invoke(t65803, NM(210), SITE(40408), t65804, uint32_t(3)); }); });
(void)({ const Value t65812 = P15_34941; ({ const Value t65813[] = {listed({listed({listed({Value((num(a2_34944) - 15.6)), Value(21.0)}), listed({Value((num(a2_34944) - 19.0)), Value(12.0)}), listed({Value((num(a2_34944) - 17.0)), Value(6.0)}), listed({Value((num(a2_34944) - 19.0)), Value(0.7)})})}), ({ const Value t65814[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_34942, undefined, t65814, uint32_t(1)); }), Value(1.4)}; invoke(t65812, NM(210), SITE(40409), t65813, uint32_t(3)); }); });
for (Walk t65815(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t65815.next();) { const Value t65816 = listOf(t65815.now()); Value y_34949 = element(t65816, 0.0); Value r4_34950 = element(t65816, 1.0);
(void)({ const Value t65817 = P15_34941; ({ const Value t65818[] = {listed({listed({Value((num(a2_34944) - num(r4_34950))), y_34949}), listed({a2_34944, Value((num(y_34949) - 1.6)), add(a2_34944, r4_34950), y_34949})}), null, ({ const Value t65819[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_34942, undefined, t65819, uint32_t(1)); })}; invoke(t65817, NM(747), SITE(40410), t65818, uint32_t(3)); }); });
}
(void)({ const Value t65820 = P15_34941; ({ const Value t65821[] = {listed({listed({add(a2_34944, Value((num(side8_34943) * 13.4))), Value(27.0)}), listed({add(a2_34944, Value((num(side8_34943) * 15.2))), Value(20.0), add(a2_34944, Value((num(side8_34943) * 12.0))), Value(9.0)}), listed({add(a2_34944, Value((num(side8_34943) * 11.4))), Value(19.0), add(a2_34944, Value((num(side8_34943) * 13.4))), Value(27.0)})}), ({ const Value t65822 = K2_34938; ({ const Value t65823[] = {({ const Value t65824 = K2_34938; ({ const Value t65825[] = {get(get(K2_34938, NM(207), SITE(40411)), NM(579), SITE(40412)), G.WHITE25_3884, Value(0.3)}; invoke(t65824, NM(556), SITE(40413), t65825, uint32_t(3)); }); }), Value((0.22 * num(get(get(K2_34938, NM(207), SITE(40414)), NM(576), SITE(40415)))))}; invoke(t65822, NM(555), SITE(40416), t65823, uint32_t(2)); }); }), Value(false)}; invoke(t65820, NM(747), SITE(40417), t65821, uint32_t(3)); }); });
}
}
if (less(({ const Value t65826[] = {K2_34938}; call(G.eve3_3904, undefined, t65826, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t65827 = T6_34940; ({ const Value t65828[] = {({ const Value t65829 = P15_34941; ({ const Value t65830[] = {Value((-24.0))}; invoke(t65829, NM(477), SITE(40418), t65830, uint32_t(1)); }); }), ({ const Value t65831 = P15_34941; ({ const Value t65832[] = {Value(35.0)}; invoke(t65831, NM(560), SITE(40419), t65832, uint32_t(1)); }); }), Value(1.8), G.RED17_3888}; invoke(t65827, NM(66), SITE(40420), t65828, uint32_t(4)); }); });
(void)({ const Value t65833 = T6_34940; ({ const Value t65834[] = {({ const Value t65835 = P15_34941; ({ const Value t65836[] = {Value(24.0)}; invoke(t65835, NM(477), SITE(40421), t65836, uint32_t(1)); }); }), ({ const Value t65837 = P15_34941; ({ const Value t65838[] = {Value(35.0)}; invoke(t65837, NM(560), SITE(40422), t65838, uint32_t(1)); }); }), Value(1.8), G.RED17_3888}; invoke(t65833, NM(66), SITE(40423), t65834, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3979(const Call& c) { (void)c;  return Value(f3979(c[0], c[1], c[2])); }
// robed2 126033
Value f4010(Value K2_35169, Value X_35170, Value z_35171, Value seed2_35172, Value o_35173) { Globals& G = *now_; if (missing(o_35173)) o_35173 = Value(object()); 
Value l_35174 = (truthy(get(o_35173, NM(1056), SITE(40719))) ? G.COTTON2_4054 : G.SILK2_4053); Value q2_35175 = ({ const Value t66314 = get(o_35173, NM(178), SITE(40720)); truthy(t66314) ? t66314 : element(l_35174, ({ const Value t66312[] = {Value(({ double t66313 = (num(seed2_35172) * 5.0); (t66313 + double(i32(num(seed2_35172)) >> (u32(2.0) & 31))); })), lengthOf(l_35174, SITE(40721))}; call(G.mod2_3958, undefined, t66312, uint32_t(2)); })); }); Value b_35176 = ({ const Value t66319 = get(o_35173, NM(138), SITE(40722)); truthy(t66319) ? t66319 : (truthy(get(o_35173, NM(1056), SITE(40723))) ? ({ Value t66316 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t66316, ({ const Value t66315[] = {seed2_35172, Value(3.0)}; call(G.mod2_3958, undefined, t66315, uint32_t(2)); })); }) : ({ Value t66318 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t66318, ({ const Value t66317[] = {seed2_35172, Value(4.0)}; call(G.mod2_3958, undefined, t66317, uint32_t(2)); })); })); }); const Value t66320 = o_35173; needObject(t66320); Value t66321 = get(t66320, NM(370), SITE(40724)); if (t66321.undef()) t66321 = Value(1.0); Value dir_35177 = t66321; Value walk6_35178 = get(t66320, NM(496), SITE(40725)); Value pose4_35179 = get(t66320, NM(361), SITE(40726)); Value t66322 = get(t66320, NM(152), SITE(40727)); if (t66322.undef()) t66322 = Value(1.0); Value k_35180 = t66322; Value has10_35181 = get(t66320, NM(84), SITE(40728)); Value x_35182 = ({ const Value t66323 = K2_35169; ({ const Value t66324[] = {X_35170, z_35171}; invoke(t66323, NM(592), SITE(40729), t66324, uint32_t(2)); }); });
if ((less(x_35182, Value((num(get(get(K2_35169, NM(476), SITE(40730)), NM(7), SITE(40731))) - 30.0)), 0) || less(x_35182, add(get(K2_35169, NM(595), SITE(40732)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t66325 = K2_35169; ({ const Value t66326[] = {X_35170, z_35171, ({ Obj* t66327 = object(9); copyInto(t66327, ({ const Value t66328 = K2_35169; ({ const Value t66329[] = {seed2_35172}; invoke(t66328, NM(631), SITE(40733), t66329, uint32_t(1)); }); })); t66327->put(NM(460), ({ const Value t66330[] = {q2_35175}; call(G.hex7_4052, undefined, t66330, uint32_t(1)); })); t66327->put(NM(258), ({ const Value t66331[] = {({ const Value t66332 = q2_35175; ({ const Value t66333[] = {Value(function(w4011, "", 1, {}, 2))}; invoke(t66332, NM(16), SITE(40734), t66333, uint32_t(1)); }); })}; call(G.hex7_4052, undefined, t66331, uint32_t(1)); })); t66327->put(NM(370), dir_35177); t66327->put(NM(496), walk6_35178); t66327->put(NM(361), pose4_35179); t66327->put(NM(152), k_35180); t66327->put(NM(84), has10_35181); copyInto(t66327, ({ const Value t66334 = get(o_35173, NM(147), SITE(40735)); truthy(t66334) ? t66334 : Value(object()); })); Value{t66327}; })}; invoke(t66325, NM(505), SITE(40736), t66326, uint32_t(3)); }); });
double m3_35183 = (({ Value t66335 = get(K2_35169, NM(116), SITE(40737)); (num(t66335) / num(add(z_35171, get(K2_35169, NM(587), SITE(40738))))); }) * num(k_35180)); double y_35184 = ({ Value t66344 = ({ Value t66342 = ({ const Value t66336 = K2_35169; ({ const Value t66337[] = {(less(z_35171, Value(52.0), 0) ? ({ const Value t66338 = get(K2_35169, NM(500), SITE(40739)); ({ const Value t66339[] = {X_35170}; invoke(t66338, NM(42), SITE(40740), t66339, uint32_t(1)); }); }) : ({ const Value t66340 = get(K2_35169, NM(104), SITE(40741)); ({ const Value t66341[] = {X_35170, z_35171}; invoke(t66340, NM(81), SITE(40742), t66341, uint32_t(2)); }); })), z_35171}; invoke(t66336, NM(593), SITE(40743), t66337, uint32_t(2)); }); }); add(t66342, Value((less(z_35171, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t66344) - (num(({ const Value t66343 = get(o_35173, NM(145), SITE(40744)); truthy(t66343) ? t66343 : Value(0.0); })) * m3_35183)); });
if (((m3_35183 < 6.0) || equal(pose4_35179, TX(1320)))) {
return undefined;
}
Value P15_35185 = ({ const Value t66345[] = {K2_35169, x_35182, Value(y_35184), Value(m3_35183), ({ const Value t66346 = K2_35169; ({ const Value t66347[] = {get(K2_35169, NM(49), SITE(40745)), Value(0.5)}; invoke(t66346, NM(555), SITE(40746), t66347, uint32_t(2)); }); }), dir_35177}; call(G.pen6_3895, undefined, t66345, uint32_t(6)); }); Value f3_35186 = ({ const Value t66348[] = {K2_35169}; call(G.near6_3171, undefined, t66348, uint32_t(1)); }); double st6_35187 = (equal(walk6_35178, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_35178)))));
(void)({ const Value t66349 = P15_35185; ({ const Value t66350[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st6_35187)), Value(0.1)}), listed({Value((0.2 + st6_35187)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t66351[] = {q2_35175}; call(f3_35186, undefined, t66351, uint32_t(1)); }), Value((m3_35183 > 14.0))}; invoke(t66349, NM(562), SITE(40747), t66350, uint32_t(3)); }); });
(void)({ const Value t66352 = P15_35185; ({ const Value t66353[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st6_35187)), Value(0.12)})})}), ({ const Value t66354[] = {({ const Value t66355[] = {q2_35175, G.BLACK21_3887, Value(0.3)}; call(G.rgb9_3899, undefined, t66355, uint32_t(3)); })}; call(f3_35186, undefined, t66354, uint32_t(1)); }), Value(0.7)}; invoke(t66352, NM(210), SITE(40748), t66353, uint32_t(3)); }); });
(void)({ const Value t66356 = P15_35185; ({ const Value t66357[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t66358[] = {b_35176}; call(f3_35186, undefined, t66358, uint32_t(1)); }), Value(false)}; invoke(t66356, NM(476), SITE(40749), t66357, uint32_t(6)); }); });
if ((!equal(get(o_35173, NM(1778), SITE(40750)), Value(1.0)) && (m3_35183 > 7.0))) {
(void)({ const Value t66359 = P15_35185; ({ const Value t66360[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t66361[] = {b_35176}; call(f3_35186, undefined, t66361, uint32_t(1)); }), Value(false)}; invoke(t66359, NM(476), SITE(40751), t66360, uint32_t(6)); }); });
}
if (!equal(get(o_35173, NM(1779), SITE(40752)), Value(0.0))) {
(void)({ const Value t66362 = P15_35185; ({ const Value t66363[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t66364[] = {({ const Value t66365[] = {q2_35175, G.BLACK21_3887, Value(0.1)}; call(G.rgb9_3899, undefined, t66365, uint32_t(3)); })}; call(f3_35186, undefined, t66364, uint32_t(1)); }), Value(false)}; invoke(t66362, NM(562), SITE(40753), t66363, uint32_t(3)); }); });
}
return undefined;
}
// function 129474
Value w4092(const Call& c) { (void)c;   const Value z_35859 = c.fn->held_()[0]; const Value Z7_35844 = c.fn->held_()[1]; Box* i_35858 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_35856 = c.fn->held_()[3]; const double c0_35840 = num(c.fn->held_()[4]); const Value sc_35830 = c.fn->held_()[5]; const Value b_35836 = c.fn->held_()[6]; const Value bend4_35841 = c.fn->held_()[7]; const Value out10_35832 = c.fn->held_()[8];  Value e_35877 = c[0]; 
return ({ Value t67391 = add(f4089(Value((num(add(z_35859, element(Z7_35844, add(i_35858->v, Value(1.0))))) / 2.0)), side8_35856, c0_35840, sc_35830, b_35836, bend4_35841), e_35877); f4090(t67391, Value((num(add(z_35859, element(Z7_35844, add(i_35858->v, Value(1.0))))) / 2.0)), side8_35856, sc_35830, out10_35832); });
}
// function 130018
Value w4201(const Call& c) { (void)c;   const Value C7_36421 = c.fn->held_()[0];  Value c2_36441 = c[0]; 
return ({ const Value t68420 = c2_36441; ({ const Value t68421[] = {Value(function(w4202, "", 2, {C7_36421}, 2))}; invoke(t68420, NM(16), SITE(42204), t68421, uint32_t(1)); }); });
}
// function 131126
Value w4337(const Call& c) { (void)c;   const Value W9_37514 = c.fn->held_()[0];  const Value t70179 = listOf(c[0]); Value x_37519 = element(t70179, 0.0); Value o_37520 = element(t70179, 1.0); 
return ({ const Value t70180 = W9_37514; ({ const Value t70181[] = {x_37519, o_37520}; invoke(t70180, NM(140), SITE(43384), t70181, uint32_t(2)); }); });
}
// function 135320
Value w4553(const Call& c) { Globals& G = *now_; (void)c;     Value x_39284 = c[0]; 
return listed({x_39284, Value(G.TZ_2106)});
}
// function 137189
Value w4575(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39488 = c.fn->held_()[0]; const double mid6_39490 = num(c.fn->held_()[1]);  Value s2_39497 = c[0]; 
return ({ const bool t73434 = (((({ Value t73426 = get(q2_39488, NM(321), SITE(45113)); less(t73426, Value((num(get(s2_39497, NM(321), SITE(45114))) - 0.35)), 1); }) && ({ Value t73427 = get(q2_39488, NM(322), SITE(45115)); less(t73427, add(get(s2_39497, NM(322), SITE(45116)), Value(0.35)), 0); })) && ({ Value t73428 = get(q2_39488, NM(368), SITE(45117)); less(t73428, Value((num(get(s2_39497, NM(368), SITE(45118))) - 0.5)), 1); })) && ({ Value t73429 = get(q2_39488, NM(369), SITE(45119)); less(t73429, add(get(s2_39497, NM(369), SITE(45120)), Value(0.25)), 0); })); !t73434 ? Value(t73434) : ({ const Value t73430[] = {get(s2_39497, NM(124), SITE(45121)), ({ const Value t73431[] = {Value(mid6_39490), add(get(s2_39497, NM(321), SITE(45122)), Value(0.02)), Value((num(get(s2_39497, NM(322), SITE(45123))) - 0.02))}; call(G.clamp4_264, undefined, t73431, uint32_t(3)); }), Value(({ double t73433 = (num(({ Value t73432 = get(q2_39488, NM(368), SITE(45124)); add(t73432, get(q2_39488, NM(369), SITE(45125))); })) / 2.0); Jmin(t73433, (num(get(s2_39497, NM(369), SITE(45126))) - 0.05)); }))}; call(G.inside10_4500, undefined, t73430, uint32_t(3)); }); });
}
// aside4 139220
Value f4801(Value c2_40775, Value V5_40776, Value F6_40777, Value week2_40778) { Globals& G = *now_; 
Value key7_40779 = add(F6_40777, week2_40778);
Value l_40780 = ({ const Value t75618 = G.kept13_4585; ({ const Value t75619[] = {key7_40779}; invoke(t75618, NM(75), SITE(47037), t75619, uint32_t(1)); }); });
if (!truthy(l_40780)) {
{
if (less(get(G.kept13_4585, NM(111), SITE(47038)), Value(6.0), 1)) {
(void)({ const Value t75620 = G.kept13_4585; invoke(t75620, NM(530), SITE(47039), nullptr, uint32_t(0)); });
}
(void)(l_40780 = Value(array()));
for (Walk t75621(f4790(made(SHAPE(718), {F6_40777}), week2_40778)); t75621.next();) { Value q2_40781 = t75621.now();
{
Value K2_40782 = ({ const Value t75622[] = {Value(std::floor(({ Value t75623 = add(get(q2_40781, NM(477), SITE(47040)), Value(5.0)); (num(t75623) / G.G13_4377); }))), Value((-1.0)), made(SHAPE(719), {Value(0.0)})}; construct(G.Kit_4387, t75622, uint32_t(3)); });
(void)({ const Value t75624 = q2_40781; ({ const Value t75625[] = {K2_40782, q2_40781}; invoke(t75624, NM(716), SITE(47041), t75625, uint32_t(2)); }); });
(void)({ const Value t75626 = get(K2_40782, NM(116), SITE(47042)); ({ const Value t75627[] = {Value(function(w4802, "", 2, {}, 2))}; invoke(t75626, NM(21), SITE(47043), t75627, uint32_t(1)); }); });
(void)({ const Value t75628 = l_40780; ({ const Value t75629[] = {made(SHAPE(720), {get(q2_40781, NM(477), SITE(47044)), get(q2_40781, NM(550), SITE(47045)), ({ const Value t75630 = get(K2_40782, NM(116), SITE(47046)); ({ const Value t75631[] = {Value(function(w4803, "", 2, {}, 2))}; invoke(t75630, NM(78), SITE(47047), t75631, uint32_t(1)); }); })})}; invoke(t75628, NM(2), SITE(47048), t75629, uint32_t(1)); }); });
}
}
(void)({ const Value t75632 = l_40780; ({ const Value t75633[] = {Value(function(w4804, "", 2, {}, 2))}; invoke(t75632, NM(78), SITE(47049), t75633, uint32_t(1)); }); });
(void)({ const Value t75634 = G.kept13_4585; ({ const Value t75635[] = {key7_40779, l_40780}; invoke(t75634, NM(76), SITE(47050), t75635, uint32_t(2)); }); });
}
}
for (Walk t75636(l_40780); t75636.next();) { Value q2_40789 = t75636.now();
{
Value x02_40790 = ({ const Value t75637 = V5_40776; ({ const Value t75638[] = {get(q2_40789, NM(477), SITE(47051))}; invoke(t75637, NM(477), SITE(47052), t75638, uint32_t(1)); }); });
if ((less(x02_40790, add(get(V5_40776, NM(595), SITE(47053)), Value(20.0)), 1) || less(x02_40790, Value(({ Value t75639 = get(V5_40776, NM(12), SITE(47054)); (num(t75639) - (9.0 * num(get(V5_40776, NM(302), SITE(47055))))); })), 0))) {
continue;
}

Value col_40794 = TX(2);
for (Walk t75640(get(q2_40789, NM(116), SITE(47056))); t75640.next();) { Value f3_40800 = t75640.now();
{
Value p_40801 = get(f3_40800, NM(124), SITE(47057)); Value k_40802 = ({ const Value t75641 = V5_40776; ({ const Value t75642[] = {get(f3_40800, NM(186), SITE(47058)), Value((less(get(q2_40789, NM(550), SITE(47059)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t75641, NM(372), SITE(47060), t75642, uint32_t(2)); }); });
if (!equal(k_40802, col_40794)) {
{
if (truthy(col_40794)) {
(void)({ const Value t75643 = c2_40775; invoke(t75643, NM(204), SITE(47061), nullptr, uint32_t(0)); });
}
(void)({ const Value t75644 = (col_40794 = k_40802); set(c2_40775, NM(27), t75644, SITE(47062)); t75644; });
(void)({ const Value t75645 = c2_40775; invoke(t75645, NM(119), SITE(47063), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_40800, NM(171), SITE(47064)))) {
{
double r4_40803 = ({ double t75648 = ({ double t75647 = (({ Value t75646 = element(element(p_40801, 1.0), 0.0); (num(t75646) - num(element(element(p_40801, 0.0), 0.0))); }) / 2.0); (t75647 * num(get(V5_40776, NM(302), SITE(47065)))); }); (t75648 * f4805(get(f3_40800, NM(550), SITE(47066)))); }); Value x_40804 = ({ double t75650 = (num(({ Value t75649 = element(element(p_40801, 0.0), 0.0); add(t75649, element(element(p_40801, 1.0), 0.0)); })) / 2.0); f4807(Value(t75650), get(f3_40800, NM(550), SITE(47067)), V5_40776, q2_40789); }); double y_40805 = ({ double t75652 = (num(({ Value t75651 = element(element(p_40801, 0.0), 1.0); add(t75651, element(element(p_40801, 2.0), 1.0)); })) / 2.0); f4806(Value(t75652), get(f3_40800, NM(550), SITE(47068)), V5_40776); });
(void)({ const Value t75653 = c2_40775; ({ const Value t75654[] = {add(x_40804, Value(r4_40803)), Value(y_40805)}; invoke(t75653, NM(326), SITE(47069), t75654, uint32_t(2)); }); });
(void)({ const Value t75655 = c2_40775; ({ const Value t75656[] = {x_40804, Value(y_40805), Value(r4_40803), Value(0.0), Value((M_PI * 2.0))}; invoke(t75655, NM(275), SITE(47070), t75656, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t75657 = p_40801; ({ const Value t75658[] = {Value(function(w4808, "", 2, {c2_40775, V5_40776, q2_40789}, 2))}; invoke(t75657, NM(21), SITE(47071), t75658, uint32_t(1)); }); });
(void)({ const Value t75659 = c2_40775; invoke(t75659, NM(277), SITE(47072), nullptr, uint32_t(0)); });
}
}
if (truthy(col_40794)) {
(void)({ const Value t75660 = c2_40775; invoke(t75660, NM(204), SITE(47073), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// room5 140103
Value f4893(Value w_41346, Value g_41347, Value s2_41348) { Globals& G = *now_; 
Value q2_41349 = ({ const Value t76779 = w_41346; ({ const Value t76780[] = {s2_41348}; invoke(t76779, NM(497), SITE(47738), t76780, uint32_t(1)); }); }); double l_41350 = (truthy(({ const Value t76785 = get(g_41347, NM(656), SITE(47740)); !truthy(t76785) ? t76785 : Value(less(get(q2_41349, NM(763), SITE(47741)), Value(0.5), 0)); })) ? ({ double t76782 = G.OURS_289; (t76782 - num(({ const Value t76781[] = {q2_41349}; call(G.farOf_299, undefined, t76781, uint32_t(1)); }))); }) : ({ double t76784 = (-G.HALF_290); (t76784 - ({ double t76783 = G.LANE_288; (t76783 * (num(get(q2_41349, NM(126), SITE(47739))) - 1.0)); })); })); Value r4_41351 = ({ double t76786 = G.HALF_290; add(Value(t76786), get(q2_41349, NM(203), SITE(47742))); }); bool apart4_41352 = (!truthy(get(g_41347, NM(656), SITE(47743))) || less(get(q2_41349, NM(763), SITE(47744)), Value(0.5), 1));
return made(SHAPE(728), {Value(l_41350), r4_41351, Value((l_41350 - (apart4_41352 ? 0.45 : 0.8))), add(r4_41351, Value(0.8)), Value((num(add(Value((l_41350 + 0.2)), r4_41351)) / 2.0)), Value(apart4_41352)});
}
// gates 140141
Value f4897(Value sc_41376, Value L5_41377, Value out10_41378) { Globals& G = *now_; 
Value w_41379 = get(sc_41376, NM(4), SITE(47774)); Value g_41380 = get(w_41379, NM(1932), SITE(47775)); Value a2_41381 = get(out10_41378, NM(103), SITE(47776)); Value b_41382 = add(a2_41381, get(out10_41378, NM(85), SITE(47777)));
if (((less(b_41382, Value(({ Value t76840 = get(g_41380, NM(103), SITE(47778)); (num(t76840) - G.SPAN5_4630); })), 0) || less(a2_41381, ({ Value t76841 = get(g_41380, NM(101), SITE(47779)); add(t76841, Value(G.SPAN5_4630)); }), 1)) || (less(a2_41381, ({ Value t76842 = get(g_41380, NM(103), SITE(47780)); add(t76842, Value(G.SPAN5_4630)); }), 1) && less(b_41382, Value(({ Value t76843 = get(g_41380, NM(101), SITE(47781)); (num(t76843) - G.SPAN5_4630); })), 0)))) {
return undefined;
}
Value cache2_41383 = construct(global(NM(679), SITE(47782)), nullptr, uint32_t(0)); bool moon3_41388 = equal(get(get(w_41379, NM(104), SITE(47783)), NM(80), SITE(47784)), TX(191));





if (f4901(get(g_41380, NM(103), SITE(47785)), a2_41381, b_41382)) {
{
Value q2_41468 = f4893(w_41379, g_41380, get(g_41380, NM(103), SITE(47786)));
(void)({ double t76844 = (num(get(g_41380, NM(103), SITE(47787))) - 0.15); Value t76845 = add(get(g_41380, NM(103), SITE(47788)), Value(0.15)); Value t76846 = add(get(q2_41468, NM(117), SITE(47789)), Value(0.1)); f4905(Value(t76844), t76845, t76846, Value((num(get(q2_41468, NM(61), SITE(47790))) - 0.1)), undefined, MISSING, sc_41376, L5_41377, out10_41378, cache2_41383); });
}
}
{ double n3_41469 = 0.0;
for (; ({ double t76848 = n3_41469; (t76848 < G.PLACES5_4646); }); (n3_41469 = (n3_41469 + 1.0))) {
{
double X_41470 = ({ double t76851 = ({ Value t76849 = get(g_41380, NM(103), SITE(47791)); (num(t76849) - G.FRONT3_4647); }); (t76851 - ({ Value t76850 = get(g_41380, NM(1494), SITE(47792)); (num(t76850) * double(i32(n3_41469) >> (u32(1.0) & 31))); })); }); double o_41471 = (truthy(double(i32(n3_41469) & i32(1.0))) ? (-G.LANE_288) : 0.0);
if (!f4901(Value(X_41470), a2_41381, b_41382)) {
continue;
}
(void)f4905(Value((X_41470 - 0.14)), Value(X_41470), Value((o_41471 - 1.15)), Value((o_41471 + 1.15)), undefined, MISSING, sc_41376, L5_41377, out10_41378, cache2_41383);
for (Walk t76852(listed({Value((-1.15)), Value(1.03)})); t76852.next();) { Value e_41472 = t76852.now();
(void)({ Value t76853 = add(Value(o_41471), e_41472); f4905(Value((X_41470 - 1.1)), Value((X_41470 - 0.14)), t76853, add(add(Value(o_41471), e_41472), Value(0.12)), undefined, MISSING, sc_41376, L5_41377, out10_41378, cache2_41383); });
}
}
} }
if (f4901(({ Value t76854 = get(g_41380, NM(103), SITE(47793)); add(t76854, Value(G.AHEAD2_4629)); }), a2_41381, b_41382)) {
{
Value X_41473 = ({ Value t76855 = get(g_41380, NM(103), SITE(47794)); add(t76855, Value(G.AHEAD2_4629)); }); Value q2_41474 = f4893(w_41379, g_41380, X_41473); Value m3_41475 = get(q2_41474, NM(58), SITE(47795));
(void)f4909(X_41473, q2_41474, L5_41377, sc_41376, cache2_41383, out10_41378);
(void)({ double t76856 = (num(X_41473) - 0.34); double t76857 = (num(X_41473) - 0.18); double t76858 = (num(m3_41475) - 1.62); Value t76859 = add(m3_41475, Value(1.62)); double t76860 = (G.LOW10_4638 - 0.16); double t76861 = (G.LOW10_4638 + 0.62); f4904(t76856, Value(t76857), t76858, t76859, t76860, t76861, G.DARK12_4632, Value(99.0), L5_41377, out10_41378, cache2_41383, sc_41376); });
for (Walk t76862(G.EYES2_4642); t76862.next();) { Value e_41476 = t76862.now();
{
(void)({ double t76863 = (num(X_41473) - 0.35); Value t76864 = add(m3_41475, e_41476); double t76865 = (G.LOW10_4638 + 0.23); double t76866 = (G.LAMP7_4640 + 0.035); f4907(t76863, t76864, t76865, t76866, listed({Value(70.0), Value(74.0), Value(78.0)}), L5_41377, out10_41378, cache2_41383, sc_41376); });
(void)({ double t76867 = (num(X_41473) - 0.36); Value t76868 = add(m3_41475, e_41476); double t76869 = (G.LOW10_4638 + 0.23); double t76870 = G.LAMP7_4640; f4907(t76867, t76868, t76869, t76870, G.OFF3_4637, L5_41377, out10_41378, cache2_41383, sc_41376); });
}
}
(void)f4910(X_41473, q2_41474, 5.0, listed({Value(0.06), Value(0.94)}), out10_41378, cache2_41383, sc_41376);
}
}
if (f4901(get(g_41380, NM(101), SITE(47796)), a2_41381, b_41382)) {
{
Value X_41477 = get(g_41380, NM(101), SITE(47797)); Value q2_41478 = f4893(w_41379, g_41380, X_41477); double n3_41479 = Jround((({ Value t76871 = get(q2_41478, NM(61), SITE(47798)); (num(t76871) - num(get(q2_41478, NM(117), SITE(47799)))); }) / 0.5)); double d_41480 = (({ Value t76872 = get(q2_41478, NM(61), SITE(47800)); (num(t76872) - num(get(q2_41478, NM(117), SITE(47801)))); }) / n3_41479);
{ double i_41483 = 0.0;
for (; (i_41483 < n3_41479); (i_41483 = (i_41483 + 1.0))) {
for (Walk t76874(listed({Value(0.0), Value(1.0)})); t76874.next();) { Value j_41484 = t76874.now();
(void)({ Value t76877 = add(X_41477, Value((num(j_41484) * 0.5))); Value t76878 = add(add(X_41477, Value((num(j_41484) * 0.5))), Value(0.5)); Value t76879 = ({ Value t76875 = get(q2_41478, NM(117), SITE(47802)); add(t76875, Value((i_41483 * d_41480))); }); Value t76880 = ({ Value t76876 = get(q2_41478, NM(117), SITE(47803)); add(t76876, Value(((i_41483 + 1.0) * d_41480))); }); f4905(t76877, t76878, t76879, t76880, (truthy(double(i32(num(add(Value(i_41483), j_41484))) & i32(1.0))) ? G.PAINT4_4635 : G.BLACK22_4634), MISSING, sc_41376, L5_41377, out10_41378, cache2_41383); });
}
} }
(void)f4909(X_41477, q2_41478, L5_41377, sc_41376, cache2_41383, out10_41378);
double N8_41481 = Jround((({ Value t76881 = get(q2_41478, NM(329), SITE(47804)); (num(t76881) - num(get(q2_41478, NM(207), SITE(47805)))); }) / 0.34)); double D11_41482 = (({ Value t76882 = get(q2_41478, NM(329), SITE(47806)); (num(t76882) - num(get(q2_41478, NM(207), SITE(47807)))); }) / N8_41481);
{ double i_41485 = 0.0;
for (; (i_41485 < N8_41481); (i_41485 = (i_41485 + 1.0))) {
{ double j_41486 = 0.0;
for (; (j_41486 < 3.0); (j_41486 = (j_41486 + 1.0))) {
(void)({ double t76890 = (num(X_41477) - 0.2); double t76891 = (num(X_41477) - 0.2); Value t76892 = ({ Value t76885 = get(q2_41478, NM(207), SITE(47808)); add(t76885, Value((i_41485 * D11_41482))); }); Value t76893 = ({ Value t76886 = get(q2_41478, NM(207), SITE(47809)); add(t76886, Value(((i_41485 + 1.0) * D11_41482))); }); double t76894 = ({ double t76887 = (G.LOW10_4638 - 0.08); (t76887 + (j_41486 * 0.34)); }); double t76895 = ({ double t76888 = (G.LOW10_4638 + 0.26); (t76888 + (j_41486 * 0.34)); }); f4902(Value(t76890), Value(t76891), t76892, t76893, Value(t76894), Value(t76895), (truthy(double(i32(({ double t76889 = i_41485; (t76889 + j_41486); })) & i32(1.0))) ? G.WHITE31_4633 : G.BLACK22_4634), MISSING, L5_41377, out10_41378, cache2_41383, sc_41376); });
} }
} }
(void)({ double t76896 = (num(X_41477) - 0.2); Value t76897 = add(X_41477, Value(0.17)); Value t76898 = get(q2_41478, NM(207), SITE(47810)); Value t76899 = get(q2_41478, NM(329), SITE(47811)); double t76900 = (G.LOW10_4638 - 0.08); f4903(Value(t76896), t76897, t76898, t76899, t76900, G.DARK12_4632, MISSING, L5_41377, out10_41378, cache2_41383, sc_41376); });
(void)f4910(X_41477, q2_41478, 6.0, listed({Value(0.15), Value(0.5), Value(0.85)}), out10_41378, cache2_41383, sc_41376);
}
}
if (truthy(get(g_41380, NM(656), SITE(47812)))) {
{
for (Walk t76901(listed({add(get(g_41380, NM(103), SITE(47813)), Value(45.0)), add(get(g_41380, NM(103), SITE(47814)), Value(420.0))})); t76901.next();) { Value X_41487 = t76901.now();
if (f4901(X_41487, a2_41381, b_41382)) {
{
Value q2_41488 = f4893(w_41379, g_41380, X_41487);
for (Walk t76902(listed({Value((num(get(q2_41488, NM(207), SITE(47815))) - 0.3)), add(get(q2_41488, NM(329), SITE(47816)), Value(0.3))})); t76902.next();) { Value o_41489 = t76902.now();
{

(void)({ double t76903 = (num(X_41487) - 0.035); Value t76904 = add(X_41487, Value(0.035)); double t76905 = (num(o_41489) - 0.035); Value t76906 = add(o_41489, Value(0.035)); double t76907 = f4906(X_41487, o_41489, sc_41376, cache2_41383, out10_41378); Value t76908 = G.STEEL9_4631; f4904(t76903, t76904, t76905, t76906, t76907, 2.1, t76908, get(q2_41488, NM(58), SITE(47817)), L5_41377, out10_41378, cache2_41383, sc_41376); });
(void)({ double t76909 = (num(X_41487) - 0.04); double t76910 = (num(X_41487) - 0.04); double t76911 = (num(o_41489) - 0.36); Value t76912 = add(o_41489, Value(0.36)); f4902(Value(t76909), Value(t76910), Value(t76911), t76912, Value(1.95), Value(2.67), G.BLUE3_4636, MISSING, L5_41377, out10_41378, cache2_41383, sc_41376); });
(void)({ const Value t76913 = L5_41377; ({ const Value t76914[] = {f4911((-0.06), (-0.04), X_41487, o_41489, out10_41378, cache2_41383, sc_41376), f4911(0.06, (-0.04), X_41487, o_41489, out10_41378, cache2_41383, sc_41376), f4911(0.06, 0.28, X_41487, o_41489, out10_41378, cache2_41383, sc_41376), f4911((-0.06), 0.28, X_41487, o_41489, out10_41378, cache2_41383, sc_41376), G.WHITE31_4633, Value(3.0)}; invoke(t76913, NM(1749), SITE(47818), t76914, uint32_t(6)); }); });
(void)({ const Value t76915 = L5_41377; ({ const Value t76916[] = {f4911((-0.2), 0.24, X_41487, o_41489, out10_41378, cache2_41383, sc_41376), f4911(0.2, 0.24, X_41487, o_41489, out10_41378, cache2_41383, sc_41376), f4911(0.0, 0.48, X_41487, o_41489, out10_41378, cache2_41383, sc_41376), f4911(0.0, 0.48, X_41487, o_41489, out10_41378, cache2_41383, sc_41376), G.WHITE31_4633, Value(3.0)}; invoke(t76915, NM(1749), SITE(47819), t76916, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value C7_41397 = f4894(w_41379, g_41380, get(sc_41376, NM(271), SITE(47820))); Value seats3_41398 = Value(array());
for (Walk t76917(get(C7_41397, NM(342), SITE(47821))); t76917.next();) { const Value t76918 = listOf(t76917.now()); Value X0_41496 = element(t76918, 0.0); Value X1_41497 = element(t76918, 1.0); Value o_41498 = element(t76918, 2.0);
{
if (!f4901(X0_41496, a2_41381, b_41382)) {
continue;
}
double y_41499 = f4912(X0_41496, o_41498, sc_41376, cache2_41383, out10_41378); double e_41500 = f4912(Value(Jmin(num(X1_41497), (num(b_41382) - 0.01))), o_41498, sc_41376, cache2_41383, out10_41378);
if ((!f4913(y_41499) || !f4913(e_41500))) {
continue;
}

(void)f4914(1.02, 0.05, G.STEEL9_4631, L5_41377, X0_41496, o_41498, y_41499, X1_41497, e_41500, out10_41378, cache2_41383, sc_41376);
(void)f4914(0.16, 0.04, f4900(G.STEEL9_4631, 0.8), L5_41377, X0_41496, o_41498, y_41499, X1_41497, e_41500, out10_41378, cache2_41383, sc_41376);
{ double i_41505 = 1.0;
for (; (i_41505 < 8.0); (i_41505 = (i_41505 + 1.0))) {
{
Value X_41506 = add(X0_41496, Value((({ double t76920 = i_41505; (t76920 * (num(X1_41497) - num(X0_41496))); }) / 8.0))); double v_41507 = (y_41499 + (((e_41500 - y_41499) * i_41505) / 8.0));
(void)({ Value t76921 = add(X_41506, Value(0.03)); f4902(X_41506, t76921, o_41498, o_41498, Value((v_41507 + 0.2)), Value((v_41507 + 1.02)), f4900(G.STEEL9_4631, 0.78), MISSING, L5_41377, out10_41378, cache2_41383, sc_41376); });
}
} }
for (Walk t76922(listed({X0_41496, Value((num(X1_41497) - 0.05))})); t76922.next();) { Value X_41508 = t76922.now();
{
double v_41509 = (equal(X_41508, X0_41496) ? y_41499 : e_41500);
(void)({ Value t76923 = add(X_41508, Value(0.05)); f4902(X_41508, t76923, o_41498, o_41498, Value((v_41509 - 0.1)), Value((v_41509 + 1.07)), G.STEEL9_4631, MISSING, L5_41377, out10_41378, cache2_41383, sc_41376); });
}
}
}
}
for (Walk t76924(get(C7_41397, NM(1931), SITE(47822))); t76924.next();) { const Value t76925 = listOf(t76924.now()); Value X_41510 = element(t76925, 0.0); Value o_41511 = element(t76925, 1.0);
if (f4901(X_41510, a2_41381, b_41382)) {
{
double y_41512 = f4912(X_41510, o_41511, sc_41376, cache2_41383, out10_41378);
if (!f4913(y_41512)) {
continue;
}
double e_41513 = Jsign(num(o_41511)); double i_41514 = (num(o_41511) - (e_41513 * 0.5));
(void)({ double t76926 = (num(X_41510) - 0.06); Value t76927 = add(X_41510, Value(0.06)); double t76928 = (num(o_41511) - 0.06); Value t76929 = add(o_41511, Value(0.06)); double t76930 = G.MAST2_4641; f4904(t76926, t76927, t76928, t76929, (y_41512 - 0.2), t76930, G.STEEL9_4631, Value(0.0), L5_41377, out10_41378, cache2_41383, sc_41376); });
(void)({ double t76931 = (num(X_41510) - 0.5); Value t76932 = add(X_41510, Value(0.5)); double t76933 = (G.MAST2_4641 - 0.3); double t76934 = (G.MAST2_4641 + 0.1); f4904(t76931, t76932, (i_41514 - 0.12), Value((i_41514 + 0.12)), t76933, t76934, listed({Value(188.0), Value(192.0), Value(192.0)}), Value(0.0), L5_41377, out10_41378, cache2_41383, sc_41376); });
(void)({ const Value t76937 = ({ const Value t76936 = out10_41378; Value t76935 = get(t76936, NM(197), SITE(47823)); if (!truthy(t76935)) { t76935 = Value(array()); set(t76936, NM(197), t76935, SITE(47824)); } t76935; }); ({ const Value t76938[] = {made(SHAPE(674), {f4899(X_41510, Value(i_41514), Value((G.MAST2_4641 - 0.1)), out10_41378, cache2_41383, sc_41376), Value(3.2), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.75), Value((7.0 + double((e_41513 > 0.0)))), f4899(X_41510, Value((num(o_41511) - (e_41513 * 4.6))), Value(0.05), out10_41378, cache2_41383, sc_41376)})}; invoke(t76937, NM(2), SITE(47825), t76938, uint32_t(1)); }); });
}
}
}
for (Walk t76939(get(C7_41397, NM(505), SITE(47826))); t76939.next();) { const Value t76940 = listOf(t76939.now()); Value X_41515 = element(t76940, 0.0); Value o_41516 = element(t76940, 1.0); Value who3_41517 = element(t76940, 2.0); Value die2_41518 = element(t76940, 3.0); Value h4_41519 = element(t76940, 4.0);
if (f4901(X_41515, a2_41381, b_41382)) {
{
double y_41520 = f4912(X_41515, o_41516, sc_41376, cache2_41383, out10_41378);
if (f4913(y_41520)) {
(void)({ const Value t76941 = seats3_41398; ({ const Value t76942[] = {listed({f4899(X_41515, o_41516, Value(y_41520), out10_41378, cache2_41383, sc_41376), who3_41517, die2_41518, h4_41519})}; invoke(t76941, NM(2), SITE(47827), t76942, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t76943 = lengthOf(seats3_41398, SITE(47828)); !truthy(t76943) ? t76943 : Value(!moon3_41388); }))) {
{
Value B14_41521 = ({ const Value t76944[] = {Value(((num(lengthOf(seats3_41398, SITE(47829))) * 6.0) * 24.0))}; construct(global(NM(1905), SITE(47830)), t76944, uint32_t(1)); }); Value f3_41522 = ({ const Value t76945[] = {B14_41521}; construct(global(NM(205), SITE(47831)), t76945, uint32_t(1)); }); Value u_41523 = ({ const Value t76946[] = {B14_41521}; construct(global(NM(77), SITE(47832)), t76946, uint32_t(1)); });
double n3_41524 = 0.0;
for (Walk t76947(seats3_41398); t76947.next();) { const Value t76948 = listOf(t76947.now()); Value q2_41525 = element(t76948, 0.0); Value kind3_41526 = element(t76948, 1.0); Value die2_41527 = element(t76948, 2.0); Value h4_41528 = element(t76948, 3.0);
for (Walk t76949(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76949.next();) { const Value t76950 = listOf(t76949.now()); Value x_41529 = element(t76950, 0.0); Value y_41530 = element(t76950, 1.0);
{
double i_41531 = (n3_41524 * 6.0); double j_41532 = ((n3_41524 * 24.0) + 20.0);
(void)({ const Value t76951 = element(q2_41525, 0.0); put(f3_41522, Value(i_41531), t76951); t76951; });
(void)({ const Value t76952 = element(q2_41525, 1.0); put(f3_41522, Value((i_41531 + 1.0)), t76952); t76952; });
(void)({ const Value t76953 = element(q2_41525, 2.0); put(f3_41522, Value((i_41531 + 2.0)), t76953); t76953; });
(void)({ const Value t76954 = x_41529; put(f3_41522, Value((i_41531 + 3.0)), t76954); t76954; });
(void)({ const Value t76955 = y_41530; put(f3_41522, Value((i_41531 + 4.0)), t76955); t76955; });
(void)({ const Value t76956 = kind3_41526; put(u_41523, Value(j_41532), t76956); t76956; });
(void)({ const double t76957 = (num(die2_41527) * 255.0); put(u_41523, Value((j_41532 + 1.0)), Value(t76957)); t76957; });
(void)({ const double t76958 = (num(h4_41528) * 255.0); put(u_41523, Value((j_41532 + 2.0)), Value(t76958)); t76958; });
(void)({ const double t76959 = 255.0; put(u_41523, Value((j_41532 + 3.0)), Value(t76959)); t76959; });
(n3_41524 = (n3_41524 + 1.0));
}
}
}
(void)({ const Value t76963 = ({ const Value t76960 = get(sc_41376, NM(522), SITE(47833)); ({ const Value t76961[] = {TX(27), ({ const Value t76962[] = {B14_41521}; construct(global(NM(77), SITE(47834)), t76962, uint32_t(1)); })}; invoke(t76960, NM(1889), SITE(47835), t76961, uint32_t(2)); }); }); set(out10_41378, NM(54), t76963, SITE(47836)); t76963; });
}
}
return undefined;
}
// bar4 140233
Value f4914(double h4_41502, double t_41503, Value c2_41504, Value L5_41377, Value X0_41496, Value o_41498, double y_41499, Value X1_41497, double e_41500, Value out10_41378, Value cache2_41383, Value sc_41376) { 
return ({ const Value t77030 = L5_41377; ({ const Value t77031[] = {f4899(X0_41496, o_41498, Value((y_41499 + h4_41502)), out10_41378, cache2_41383, sc_41376), f4899(X1_41497, o_41498, Value((e_41500 + h4_41502)), out10_41378, cache2_41383, sc_41376), f4899(X1_41497, o_41498, Value(((e_41500 + h4_41502) + t_41503)), out10_41378, cache2_41383, sc_41376), f4899(X0_41496, o_41498, Value(((y_41499 + h4_41502) + t_41503)), out10_41378, cache2_41383, sc_41376), c2_41504, Value(3.0)}; invoke(t77030, NM(1749), SITE(47874), t77031, uint32_t(6)); }); });
}
// function 140772
Value w5000(const Call& c) { (void)c;   const Value v_42045 = c.fn->held_()[0]; const double i_42046 = num(c.fn->held_()[1]);  Value k_42056 = c[0]; 
return Value(({ Value t77666 = element(v_42045, add(Value((i_42046 + 10.0)), k_42056)); (num(t77666) - num(element(v_42045, add(Value((i_42046 + 5.0)), k_42056)))); }));
}
// function 144839
Value w5209(const Call& c) { (void)c;   const Value roof6_42721 = c.fn->held_()[0]; const double H7_43215 = num(c.fn->held_()[1]); Box* run9_43216 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_43202 = c.fn->held_()[3]; const double dz_43206 = num(c.fn->held_()[4]); Box* best2_43217 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end2_43218 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_43225 = c[0]; Value i_43226 = c[1]; 
(void)(run9_43216->v = (truthy(({ const Value t79719 = ({ const Value t79718 = t_43225; !truthy(t79718) ? t79718 : Value(less(t_43225, add(roof6_42721, Value(((H7_43215 - num(roof6_42721)) * 0.55))), 1)); }); !truthy(t79719) ? t79719 : Value((!truthy(run9_43216->v) || (std::fabs((num(t_43225) - num(element(top3_43202, (num(i_43226) - 1.0))))) < 9.0))); })) ? add(run9_43216->v, Value(dz_43206)) : Value(0.0)));
if (({ Value t79720 = run9_43216->v; less(t79720, best2_43217->v, 1); })) {
{
(void)(best2_43217->v = run9_43216->v);
(void)(end2_43218->v = i_43226);
}
}
return undefined;
}
// moonFolk 146198
Value f5288(Value w_43625, Value a2_43626, Value b_43627, Value time_43628, Value hour_43629) { Globals& G = *now_; 
Value out10_43630 = Value(array()); Value T6_43631 = ({ const Value t80046 = get(({ const Value t80042 = w_43625; ({ const Value t80043[] = {Value((num(add(a2_43626, b_43627)) / 2.0))}; invoke(t80042, NM(480), SITE(49596), t80043, uint32_t(1)); }); }), NM(176), SITE(49597)); truthy(t80046) ? t80046 : get(({ const Value t80044 = w_43625; ({ const Value t80045[] = {b_43627}; invoke(t80044, NM(480), SITE(49598), t80045, uint32_t(1)); }); }), NM(176), SITE(49599)); }); double day17_43632 = (0.25 + ({ double t80049 = (0.75 * num(({ const Value t80047[] = {hour_43629, Value(5.5), Value(8.5)}; call(G.ease_267, undefined, t80047, uint32_t(3)); }))); (t80049 * (1.0 - num(({ const Value t80048[] = {hour_43629, Value(20.0), Value(24.0)}; call(G.ease_267, undefined, t80048, uint32_t(3)); })))); })); Value places2_43633 = ({ Arr* t80050 = array(2); spread(t80050, ({ const Value t80053 = ({ const Value t80051 = (truthy(T6_43631) ? get(T6_43631, NM(102), SITE(49600)) : Value(array())); ({ const Value t80052[] = {Value(function(w5289, "", 1, {b_43627, a2_43626}, 2))}; invoke(t80051, NM(70), SITE(49601), t80052, uint32_t(1)); }); }); ({ const Value t80054[] = {Value(function(w5290, "", 1, {w_43625}, 2))}; invoke(t80053, NM(16), SITE(49602), t80054, uint32_t(1)); }); })); spread(t80050, ({ const Value t80056 = ({ const Value t80055[] = {w_43625, a2_43626, b_43627}; call(G.domesNear_3617, undefined, t80055, uint32_t(3)); }); ({ const Value t80057[] = {Value(function(w5291, "", 1, {w_43625}, 2))}; invoke(t80056, NM(16), SITE(49603), t80057, uint32_t(1)); }); })); Value{t80050}; });
for (Walk t80058(places2_43633); t80058.next();) { const Value t80059 = listOf(t80058.now()); Value x_43637 = element(t80059, 0.0); Value y_43638 = element(t80059, 1.0); Value many4_43639 = element(t80059, 2.0); Value tram2_43640 = element(t80059, 3.0);
{ Box* f3_43641 = box(Value((std::floor((Jmax(num(a2_43626), num(x_43637)) / 60.0)) - 1.0)));
for (bool t80060 = false;; t80060 = true) { if (t80060) { f3_43641 = box(f3_43641->v); (f3_43641->v = Value((num(f3_43641->v) + 1.0)));
 } if (!((num(f3_43641->v) * 60.0) < (Jmin(num(b_43627), num(y_43638)) + 60.0))) break;
for (Walk t80061(listed({Value((-1.0)), Value(1.0)})); t80061.next();) { Value side8_43642 = t80061.now();
{
double e_43643 = (less(side8_43642, Value(0.0), 1) ? 40.0 : 0.0); double n3_43644 = std::floor(num(({ double t80065 = ({ double t80063 = (num(many4_43639) * day17_43632); (t80063 * (0.4 + (1.2 * num(({ const Value t80062[] = {get(w_43625, NM(492), SITE(49604)), Value((7840.0 + e_43643)), f3_43641->v}; call(G.hash_268, undefined, t80062, uint32_t(3)); }))))); }); add(Value(t80065), ({ const Value t80064[] = {get(w_43625, NM(492), SITE(49605)), Value((7841.0 + e_43643)), f3_43641->v}; call(G.hash_268, undefined, t80064, uint32_t(3)); })); })));
{ Box* j_43645 = box(Value(0.0));
for (bool t80066 = false;; t80066 = true) { if (t80066) { j_43645 = box(j_43645->v); (j_43645->v = Value((num(j_43645->v) + 1.0)));
 } if (!less(j_43645->v, Value(n3_43644), 0)) break;
{
double L5_43647 = (40.0 + (90.0 * Jpow(num(f5292(0.0, w_43625, e_43643, f3_43641, j_43645)), 2.0))); double x02_43648 = (({ double t80067 = (num(f3_43641->v) * 60.0); (t80067 + (60.0 * num(f5292(1.0, w_43625, e_43643, f3_43641, j_43645)))); }) - (L5_43647 / 2.0)); double x12_43649 = (x02_43648 + L5_43647);
if (truthy(({ const Value t80072 = ({ const bool t80069 = (((less(Value(x02_43648), x_43637, 0) || less(Value(x12_43649), y_43638, 1)) || less(Value(x12_43649), a2_43626, 0)) || less(Value(x02_43648), b_43627, 1)); t80069 ? Value(t80069) : lengthOf(({ const Value t80068[] = {w_43625, Value((x02_43648 - 4.0)), Value((x12_43649 + 4.0))}; call(G.locksNear_3590, undefined, t80068, uint32_t(3)); }), SITE(49606)); }); truthy(t80072) ? t80072 : ({ const bool t80071 = less(side8_43642, Value(0.0), 1); !t80071 ? Value(t80071) : ({ const Value t80070[] = {w_43625, Value(x02_43648), Value(x12_43649)}; call(G.placeNear_1043, undefined, t80070, uint32_t(3)); }); }); }))) {
continue;
}
double n12_43650 = std::floor((num(f5292(2.0, w_43625, e_43643, f3_43641, j_43645)) * 16.0)); bool kid3_43651 = (Jmod(n12_43650, 8.0) == 7.0); Value v_43652 = (kid3_43651 ? Value(1.1) : ({ const Value t80073[] = {Value(1.0), Value(1.5), f5292(3.0, w_43625, e_43643, f3_43641, j_43645)}; call(G.mix3_265, undefined, t80073, uint32_t(3)); })); double u_43653 = Jmod(({ double t80074 = ((num(time_43628) * num(v_43652)) / L5_43647); (t80074 + (num(f5292(4.0, w_43625, e_43643, f3_43641, j_43645)) * 2.0)); }), 2.0); double dir_43654 = ((u_43653 < 1.0) ? 1.0 : (-1.0)); double X_43655 = (x02_43648 + (L5_43647 * ((u_43653 < 1.0) ? u_43653 : (2.0 - u_43653)))); Value m3_43656 = f5292(5.0, w_43625, e_43643, f3_43641, j_43645); double z_43657 = (truthy(({ const Value t80075 = tram2_43640; !truthy(t80075) ? t80075 : Value(less(side8_43642, Value(0.0), 0)); })) ? (less(m3_43656, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_43656))) : (50.4 + (4.0 * (num(m3_43656) - 0.7)))) : (41.0 + (9.5 * num(m3_43656)))); double id_43658 = num(({ Value t80077 = ({ double t80076 = (num(f3_43641->v) * 16.0); add(Value(t80076), j_43645->v); }); add(t80077, Value((less(side8_43642, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_43655), a2_43626, 0) || less(Value(X_43655), b_43627, 1))) {
continue;
}
double walk6_43660 = ((((Jmod(u_43653, 1.0) * L5_43647) / (0.72 * (kid3_43651 ? 0.66 : 1.0))) * M_PI) + (num(f5292(6.0, w_43625, e_43643, f3_43641, j_43645)) * 6.0));
(void)f5293(X_43655, z_43657, made(SHAPE(783), {Value(n12_43650), Value(walk6_43660), TX(501)}), side8_43642, w_43625, out10_43630, id_43658, dir_43654);
if (less(f5292(7.0, w_43625, e_43643, f3_43641, j_43645), Value(0.72), 1)) {
(void)f5293((X_43655 - (dir_43654 * 0.2)), (z_43657 + 0.75), made(SHAPE(784), {Value(Jmod((n12_43650 + 5.0), 16.0)), Value((walk6_43660 + 1.1)), TX(501), Value((id_43658 + 0.5))}), side8_43642, w_43625, out10_43630, id_43658, dir_43654);
}
}
} }
}
}
} }
}
return out10_43630;
}
// field4 157409
Value f5447(Value me_44928, Value track3_44929, Value cars6_44930, double n3_44931, Value level2_44932, Value r4_44933) { Globals& G = *now_; 
Value T6_44934 = ({ const Value t82672[] = {get(me_44928, NM(495), SITE(51423)), track3_44929, get(me_44928, NM(2010), SITE(51424)), ({ const Value t82673 = get(me_44928, NM(449), SITE(51425)); truthy(t82673) ? t82673 : Value(1.0); })}; call(G.taken_5268, undefined, t82672, uint32_t(4)); }); double want_44935 = (num(T6_44934) * ({ Value t82676 = add(Value(1.0), element(G.BIAS_5259, level2_44932)); (num(t82676) - ({ Value t82675 = ({ const Value t82674[] = {get(track3_44929, NM(85), SITE(51426)), get(me_44928, NM(495), SITE(51427))}; call(G.longer2_5256, undefined, t82674, uint32_t(2)); }); (num(t82675) * num(get(element(G.LONG10_5255, level2_44932), NM(1137), SITE(51428)))); })); })); Value two11_44936 = ({ const Value t82677[] = {get(me_44928, NM(495), SITE(51429))}; call(G.bike_5264, undefined, t82677, uint32_t(1)); }); Value l_44937 = Value(array()); Value out10_44938 = Value(array()); Value far8_44939 = Value(array());
if (({ Value t82678 = get(me_44928, NM(495), SITE(51430)); !equal(t82678, Value(G.LORRY_5261)); })) {
{
for (Walk t82679(cars6_44930); t82679.next();) { Value i_44942 = t82679.now();
if (truthy(({ const Value t82684 = ({ const bool t82682 = (!equal(i_44942, get(me_44928, NM(495), SITE(51431))) && !truthy(({ const Value t82680 = G.LAW2_5263; ({ const Value t82681[] = {i_44942}; invoke(t82680, NM(84), SITE(51432), t82681, uint32_t(1)); }); }))); !t82682 ? Value(t82682) : f5444(i_44942); }); !truthy(t82684) ? t82684 : Value(equal(({ const Value t82683[] = {i_44942}; call(G.bike_5264, undefined, t82683, uint32_t(1)); }), two11_44936)); }))) {
(void)({ const Value t82685 = l_44937; ({ const Value t82686[] = {made(SHAPE(804), {i_44942, get(f5444(i_44942), NM(2010), SITE(51433)), ({ const Value t82687[] = {i_44942, track3_44929}; call(G.taken_5268, undefined, t82687, uint32_t(2)); }), TX(2), Value(1.0)})}; invoke(t82685, NM(2), SITE(51434), t82686, uint32_t(1)); }); });
}
}
}
}
Value near15_44940 = ({ const Value t82688 = l_44937; ({ const Value t82689[] = {Value(function(w5448, "", 1, {Value(want_44935)}, 2))}; invoke(t82688, NM(70), SITE(51435), t82689, uint32_t(1)); }); });
while (truthy(({ const bool t82690 = less(lengthOf(out10_44938, SITE(51436)), Value(n3_44931), 0); !t82690 ? Value(t82690) : lengthOf(near15_44940, SITE(51437)); }))) {
(void)({ const Value t82691 = out10_44938; ({ const Value t82692[] = {element(({ const Value t82693 = near15_44940; ({ const Value t82694[] = {Value(({ double t82696 = (num(lengthOf(near15_44940, SITE(51438))) - 1.0); Jmin(t82696, double(i32(({ Value t82695 = call(r4_44933, undefined, nullptr, uint32_t(0)); (num(t82695) * num(lengthOf(near15_44940, SITE(51439)))); })) | i32(0.0))); })), Value(1.0)}; invoke(t82693, NM(526), SITE(51440), t82694, uint32_t(2)); }); }), 0.0)}; invoke(t82691, NM(2), SITE(51441), t82692, uint32_t(1)); }); });
}
if (less(lengthOf(out10_44938, SITE(51442)), Value(n3_44931), 0)) {
{
for (Walk t82697(l_44937); t82697.next();) { Value q2_44944 = t82697.now();
if ((!truthy(({ const Value t82698 = out10_44938; ({ const Value t82699[] = {q2_44944}; invoke(t82698, NM(443), SITE(51443), t82699, uint32_t(1)); }); })) && (std::fabs(((num(get(q2_44944, NM(174), SITE(51444))) / want_44935) - 1.0)) < 0.2))) {
{
Value w_44945 = f5450(q2_44944, track3_44929, want_44935);
if (({ double t82700 = std::fabs(num(get(w_44945, NM(442), SITE(51445)))); (t82700 <= G.NEAR7_5260); })) {
(void)({ const Value t82701 = far8_44939; ({ const Value t82702[] = {w_44945}; invoke(t82701, NM(2), SITE(51446), t82702, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t82703 = far8_44939; ({ const Value t82704[] = {Value(function(w5449, "", 2, {}, 2))}; invoke(t82703, NM(78), SITE(51447), t82704, uint32_t(1)); }); });
while (truthy(({ const bool t82705 = less(lengthOf(out10_44938, SITE(51448)), Value(n3_44931), 0); !t82705 ? Value(t82705) : lengthOf(far8_44939, SITE(51449)); }))) {
(void)({ const Value t82706 = out10_44938; ({ const Value t82707[] = {({ const Value t82708 = far8_44939; invoke(t82708, NM(224), SITE(51450), nullptr, uint32_t(0)); })}; invoke(t82706, NM(2), SITE(51451), t82707, uint32_t(1)); }); });
}
}
}
while (less(lengthOf(out10_44938, SITE(51452)), Value(n3_44931), 0)) {
{
Value q2_44948 = made(SHAPE(804), {get(me_44928, NM(495), SITE(51453)), get(f5444(get(me_44928, NM(495), SITE(51454))), NM(2010), SITE(51455)), T6_44934, TX(2876), ({ const Value t82709 = get(me_44928, NM(449), SITE(51456)); truthy(t82709) ? t82709 : Value(1.0); })});
(void)({ const Value t82711 = ({ const Value t82710[] = {get(q2_44948, NM(495), SITE(51457)), track3_44929, get(q2_44948, NM(2010), SITE(51458)), get(q2_44948, NM(449), SITE(51459))}; call(G.taken_5268, undefined, t82710, uint32_t(4)); }); set(q2_44948, NM(174), t82711, SITE(51460)); t82711; });
(void)({ const Value t82712 = out10_44938; ({ const Value t82713[] = {q2_44948}; invoke(t82712, NM(2), SITE(51461), t82713, uint32_t(1)); }); });
}
}
{ double k_44949 = 0.0;
for (; ({ double t82715 = k_44949; less(Value(t82715), lengthOf(out10_44938, SITE(51462)), 0); }); (k_44949 = (k_44949 + 1.0))) {
{
Value q2_44950 = element(out10_44938, k_44949); double to2_44951 = (want_44935 * (1.0 + (0.012 * (num(call(r4_44933, undefined, nullptr, uint32_t(0))) - 0.5))));
if (((std::fabs(((num(get(q2_44950, NM(174), SITE(51463))) / to2_44951) - 1.0)) > 0.003) && ({ Value t82716 = get(q2_44950, NM(495), SITE(51464)); !equal(t82716, get(me_44928, NM(495), SITE(51465))); }))) {
{
Value w_44952 = f5450(made(SHAPE(805), {get(q2_44950, NM(495), SITE(51466)), get(f5444(get(q2_44950, NM(495), SITE(51467))), NM(2010), SITE(51468))}), track3_44929, to2_44951);
if (({ double t82717 = std::fabs(num(get(w_44952, NM(442), SITE(51469)))); (t82717 < std::fabs(((num(get(q2_44950, NM(174), SITE(51470))) / to2_44951) - 1.0))); })) {
(void)({ const Value t82718 = w_44952; put(out10_44938, Value(k_44949), t82718); t82718; });
}
}
}
}
} }
Value who3_44941 = ({ const Value t82719 = G.DRIVERS_5258; invoke(t82719, NM(74), SITE(51471), nullptr, uint32_t(0)); });
for (Walk t82720(out10_44938); t82720.next();) { Value q2_44953 = t82720.now();
{
(void)({ const Value t82724 = element(({ const Value t82721 = who3_44941; ({ const Value t82722[] = {Value(double(i32(({ Value t82723 = call(r4_44933, undefined, nullptr, uint32_t(0)); (num(t82723) * num(lengthOf(who3_44941, SITE(51472)))); })) | i32(0.0))), Value(1.0)}; invoke(t82721, NM(526), SITE(51473), t82722, uint32_t(2)); }); }), 0.0); set(q2_44953, NM(425), t82724, SITE(51474)); t82724; });
(void)({ const Value t82725 = get(f5444(get(q2_44953, NM(495), SITE(51475))), NM(91), SITE(51476)); set(q2_44953, NM(91), t82725, SITE(51477)); t82725; });
}
}
return out10_44938;
}
// function 170891
Value w5645(const Call& c) { (void)c;     Value n3_45855 = c[0]; Value x_45856 = c[1]; 
return add(n3_45855, get(x_45856, NM(2173), SITE(53272)));
}
// roadraces 172280
Value f5706(Value D11_46039) { Globals& G = *now_; 
const Value t84979 = D11_46039; needObject(t84979); Value CARS7_46040 = get(t84979, NM(2091), SITE(53652)); Value RIVALS2_46041 = get(t84979, NM(2095), SITE(53653)); Value stamp3_46042 = get(t84979, NM(1455), SITE(53654)); Value need3_46043 = get(t84979, NM(1320), SITE(53655)); Value note2_46044 = get(t84979, NM(742), SITE(53656)); Value pay3_46045 = get(t84979, NM(1075), SITE(53657)); Value prize2_46046 = get(t84979, NM(2223), SITE(53658)); Value known5_46047 = get(t84979, NM(817), SITE(53659)); Value money2_46048 = get(t84979, NM(2106), SITE(53660)); Value round53_46049 = get(t84979, NM(2107), SITE(53661)); Value worth3_46050 = get(t84979, NM(2109), SITE(53662)); Value simOf2_46051 = get(t84979, NM(2182), SITE(53663)); Value ready7_46052 = get(t84979, NM(2098), SITE(53664)); Value evening3_46053 = get(t84979, NM(2096), SITE(53665)); Value free4_46054 = get(t84979, NM(735), SITE(53666)); Value own9_46055 = get(t84979, NM(484), SITE(53667)); Value cash3_46056 = get(t84979, NM(935), SITE(53668)); Value the2_46057 = get(t84979, NM(2102), SITE(53669)); Value The2_46058 = get(t84979, NM(2103), SITE(53670)); Value cap5_46059 = get(t84979, NM(440), SITE(53671));
Value speedOf_46062 = Value(function(w5709, "speedOf", 1, {D11_46039}, 2));
Value may_46065 = Value(function(w5713, "may", 2, {D11_46039, stamp3_46042, ready7_46052}, 2));
Value wrecks_46066 = Value(function(w5714, "wrecks", 1, {}, 2));
Value terms_46068 = Value(function(w5717, "terms", 2, {round53_46049, speedOf_46062, D11_46039, wrecks_46066, worth3_46050}, 2));

Value day17_46070 = Value(function(w5721, "day17", 1, {stamp3_46042}, 2));


return made(SHAPE(885), {may_46065, terms_46068, speedOf_46062, day17_46070, wrecks_46066, G.SPEED3_5689, Value(G.KEEP9_5700), Value(function(w5725, "week", 1, {stamp3_46042, may_46065, D11_46039, ready7_46052}, 0)), Value(function(w5731, "drop", 1, {free4_46054, need3_46043, stamp3_46042}, 0)), Value(function(w5732, "enter", 2, {free4_46054, own9_46055, need3_46043, may_46065, terms_46068, cash3_46056, evening3_46053, day17_46070, pay3_46045, stamp3_46042, D11_46039, ready7_46052, round53_46049, speedOf_46062, wrecks_46066, worth3_46050, RIVALS2_46041, CARS7_46040}, 0)), Value(function(w5733, "annul", 1, {need3_46043, pay3_46045}, 0)), Value(function(w5734, "hold", 2, {}, 0)), Value(function(w5735, "settle", 2, {need3_46043, own9_46055, CARS7_46040, simOf2_46051, D11_46039, round53_46049, prize2_46046, known5_46047, pay3_46045, stamp3_46042, the2_46057, money2_46048, The2_46058, cap5_46059, note2_46044}, 0)), Value(function(w5740, "home", 1, {note2_46044, money2_46048}, 0)), Value(function(w5741, "card", 1, {may_46065, speedOf_46062, cap5_46059, day17_46070, D11_46039, terms_46068, stamp3_46042, round53_46049, wrecks_46066, worth3_46050, ready7_46052}, 0)), Value(function(w5744, "page", 2, {may_46065, speedOf_46062, D11_46039, terms_46068, day17_46070, wrecks_46066, the2_46057, stamp3_46042, ready7_46052, round53_46049, worth3_46050}, 0)), Value(function(w5752, "grid", 1, {own9_46055, D11_46039}, 0)), Value(function(w5754, "done", 1, {own9_46055, D11_46039, cap5_46059}, 0))});
}
// card 172447
Value w5741(const Call& c) { Globals& G = *now_; (void)c;   const Value may_46065 = c.fn->held_()[0]; const Value speedOf_46062 = c.fn->held_()[1]; const Value cap5_46059 = c.fn->held_()[2]; const Value day17_46070 = c.fn->held_()[3]; const Value D11_46039 = c.fn->held_()[4]; const Value terms_46068 = c.fn->held_()[5]; const Value stamp3_46042 = c.fn->held_()[6]; const Value round53_46049 = c.fn->held_()[7]; const Value wrecks_46066 = c.fn->held_()[8]; const Value worth3_46050 = c.fn->held_()[9]; const Value ready7_46052 = c.fn->held_()[10];  Value s2_46188 = c[0]; 
Value q2_46189 = ({ Value t85310; t85310 = ({ const Value t85311 = get(s2_46188, NM(2075), SITE(53983)); if (t85311.none()) goto L85309; get(t85311, NM(219), SITE(53984)); }); L85309: t85310; });
if (!truthy(q2_46189)) {
return null;
}
Value C7_46190 = ({ Value t85312 = G.CIRCLES_5686; element(t85312, get(q2_46189, NM(104), SITE(53985))); }); Value c2_46191 = element(({ const Value t85315 = ({ const Value t85313 = get(s2_46188, NM(1508), SITE(53986)); ({ const Value t85314[] = {Value(function(w5742, "", 1, {may_46065, s2_46188, D11_46039, stamp3_46042, ready7_46052}, 2))}; invoke(t85313, NM(70), SITE(53987), t85314, uint32_t(1)); }); }); ({ const Value t85316[] = {Value(function(w5743, "", 2, {speedOf_46062, D11_46039}, 2))}; invoke(t85315, NM(78), SITE(53988), t85316, uint32_t(1)); }); }), 0.0);
return made(SHAPE(896), {get(q2_46189, NM(80), SITE(53989)), get(q2_46189, NM(104), SITE(53990)), C7_46190, (truthy(get(q2_46189, NM(1756), SITE(53992))) ? TX(3324) : glue({({ const Value t85317[] = {get(C7_46190, NM(91), SITE(53991))}; call(cap5_46059, undefined, t85317, uint32_t(1)); }), TX(3325)})), (truthy(get(q2_46189, NM(1756), SITE(53997))) ? TX(3326) : ({ Value t85319 = get(C7_46190, NM(2257), SITE(53993)); element(t85319, ({ Value t85318 = get(q2_46189, NM(4), SITE(53994)); Jmod(num(t85318), num(lengthOf(get(C7_46190, NM(2257), SITE(53995)), SITE(53996)))); })); })), get(({ const Value t85320[] = {get(q2_46189, NM(80), SITE(53998))}; call(G.courseIn_5701, undefined, t85320, uint32_t(1)); }), NM(91), SITE(53999)), f5721(s2_46188, stamp3_46042), (truthy(c2_46191) ? ({ const Value t85321 = D11_46039; ({ const Value t85322[] = {s2_46188, element(get(f5717(s2_46188, c2_46191, undefined, round53_46049, speedOf_46062, D11_46039, wrecks_46066, worth3_46050), NM(2233), SITE(54000)), 0.0)}; invoke(t85321, NM(2258), SITE(54001), t85322, uint32_t(2)); }); }) : Value(0.0))});
}
// function 172953
Value w5782(const Call& c) { (void)c;     Value l_46346 = c[0]; 
return get(l_46346, NM(126), SITE(54394));
}
// function 172963
Value w5785(const Call& c) { (void)c;     Value x_46352 = c[0]; Value y_46353 = c[1]; 
return Value(({ const double t85794 = ({ Value t85792 = get(y_46353, NM(2274), SITE(54400)); (num(t85792) - num(get(x_46352, NM(2274), SITE(54401)))); }); truthy(t85794) ? t85794 : ({ Value t85793 = get(y_46353, NM(2296), SITE(54402)); (num(t85793) - num(get(x_46352, NM(2296), SITE(54403)))); }); }));
}
// function 175250
Value w5939(const Call& c) { (void)c;     Value c2_46925 = c[0]; 
return Value(!truthy(get(c2_46925, NM(2322), SITE(56746))));
}
// function 175298
Value w5944(const Call& c) { (void)c;     Value p_46941 = c[0]; 
return Value((less(get(p_46941, NM(2381), SITE(56819)), Value(2.0), 1) || less(get(p_46941, NM(1136), SITE(56820)), Value(4.0), 0)));
}
// row9 175469
Value f5978(Value r4_47023, Value s2_46981) { Globals& G = *now_; 
return ({ const Value t88603[] = {get(get(r4_47023, NM(806), SITE(57138)), NM(91), SITE(57139)), listed({TX(3932), get(get(r4_47023, NM(806), SITE(57140)), NM(221), SITE(57141))}), made(SHAPE(982), {({ const Value t88604[] = {get(r4_47023, NM(806), SITE(57142)), s2_46981}; call(G.shortly_5957, undefined, t88604, uint32_t(2)); }), get(r4_47023, NM(2330), SITE(57143)), get(r4_47023, NM(442), SITE(57144))})}; call(G.go_5967, undefined, t88603, uint32_t(3)); });
}
Value w5978(const Call& c) { (void)c; const Value s2_46981 = c.fn->held_()[0]; return Value(f5978(c[0], s2_46981)); }
// planks 176716
Value f6083(Value p_47355, Value P15_47356, Value open11_47357) { 
const Value t89396 = listOf(get(P15_47356, NM(648), SITE(57656))); Value a2_47358 = element(t89396, 0.0); Value b_47359 = element(t89396, 1.0); double L5_47360 = (num(b_47359) - num(a2_47358)); double n3_47361 = 11.0; double w_47362 = (L5_47360 / n3_47361);
{ double i_47363 = 0.0;
for (; (i_47363 < n3_47361); (i_47363 = (i_47363 + 1.0))) {
if (!truthy(open11_47357)) {
(void)({ const Value t89398 = p_47355; ({ const Value t89399[] = {Value(((i_47363 * w_47362) + 0.006)), Value((-0.055)), Value((w_47362 - 0.012)), Value(0.052), ({ Value t89400 = listed({TX(4195), TX(4144), TX(4196)}); element(t89400, Jmod(i_47363, 3.0)); })}; invoke(t89398, NM(61), SITE(57657), t89399, uint32_t(5)); }); });
}
} }
(void)({ const Value t89401 = p_47355; ({ const Value t89402[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1840)}; invoke(t89401, NM(61), SITE(57658), t89402, uint32_t(5)); }); });
(void)({ const Value t89403 = p_47355; ({ const Value t89404[] = {Value(L5_47360), Value((-0.06)), Value(0.05), Value(0.06), TX(1840)}; invoke(t89403, NM(61), SITE(57659), t89404, uint32_t(5)); }); });
return undefined;
}
Value w6083(const Call& c) { (void)c;  return Value(f6083(c[0], c[1], c[2])); }
// function 178380
Value w6199(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47799 = c[0]; 
return ({ const Value t90380[] = {p3_47799, Value(0.14), TX(4386)}; call(G.spanner_2439, undefined, t90380, uint32_t(3)); });
}
// view 178460
Value w6218(const Call& c) { (void)c;   const Value near15_47861 = c.fn->held_()[0]; const Value all6_47862 = c.fn->held_()[1];  Value t_47863 = c[0]; 
return (less(t_47863, Value(8.7), 0) ? near15_47861 : all6_47862);
}
// function 179485
Value w6272(const Call& c) { (void)c;   const double top3_48078 = num(c.fn->held_()[0]); const Value k_48069 = c.fn->held_()[1]; const Value s2_48067 = c.fn->held_()[2];  Value p2_48098 = c[0]; 
double u_48099 = (top3_48078 / num(k_48069));
if ((u_48099 > 0.3)) {
{
(void)({ const Value t91353 = p2_48098; ({ const Value t91354[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4520)}; invoke(t91353, NM(61), SITE(58762), t91354, uint32_t(5)); }); });
(void)({ const Value t91355 = p2_48098; ({ const Value t91356[] = {TX(4521), Value((-1.59)), Value(0.26), Value(0.08), TX(4522)}; invoke(t91355, NM(174), SITE(58763), t91356, uint32_t(5)); }); });
(void)({ const Value t91357 = p2_48098; ({ const Value t91358[] = {TX(4523), Value((-1.59)), Value(0.18), Value(0.06), TX(4522)}; invoke(t91357, NM(174), SITE(58764), t91358, uint32_t(5)); }); });
(void)({ const Value t91359 = p2_48098; ({ const Value t91360[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4524), Value(0.035)}; invoke(t91359, NM(570), SITE(58765), t91360, uint32_t(3)); }); });
for (Walk t91361(listed({Value((-0.9)), Value((-0.2))})); t91361.next();) { Value a2_48100 = t91361.now();
(void)({ const Value t91362 = p2_48098; ({ const Value t91363[] = {listed({listed({a2_48100, Value(0.16)}), listed({a2_48100, Value(0.28)})}), TX(4362), Value(0.03)}; invoke(t91362, NM(117), SITE(58766), t91363, uint32_t(3)); }); });
}
(void)({ const Value t91364 = p2_48098; ({ const Value t91365[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4361)}; invoke(t91364, NM(61), SITE(58767), t91365, uint32_t(5)); }); });
(void)({ const Value t91366 = p2_48098; ({ const Value t91367[] = {TX(4525), TX(4526)}; invoke(t91366, NM(550), SITE(58768), t91367, uint32_t(2)); }); });
(void)({ const Value t91368 = p2_48098; ({ const Value t91369[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4527), Value(0.012)}; invoke(t91368, NM(117), SITE(58769), t91369, uint32_t(3)); }); });
(void)({ const Value t91370 = p2_48098; ({ const Value t91371[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4527), Value(0.012)}; invoke(t91370, NM(117), SITE(58770), t91371, uint32_t(3)); }); });
(void)({ const Value t91372 = p2_48098; ({ const Value t91373[] = {TX(4528), Value(0.94), Value(0.2), Value(0.06), TX(4529)}; invoke(t91372, NM(174), SITE(58771), t91373, uint32_t(5)); }); });
if (truthy(get(s2_48067, NM(2443), SITE(58772)))) {
(void)({ const Value t91374 = p2_48098; ({ const Value t91375[] = {Value((-2.3)), Value(0.1), Value(function(w6273, "", 1, {}, 2))}; invoke(t91374, NM(664), SITE(58773), t91375, uint32_t(3)); }); });
}
}
}
if ((u_48099 > 0.5)) {
{
(void)({ const Value t91376 = p2_48098; ({ const Value t91377[] = {Value((-3.0)), Value(0.13), Value(function(w6274, "", 1, {}, 2))}; invoke(t91376, NM(664), SITE(58774), t91377, uint32_t(3)); }); });
(void)({ const Value t91378 = p2_48098; ({ const Value t91379[] = {Value((-2.35)), Value(0.13), Value(function(w6275, "", 1, {}, 2))}; invoke(t91378, NM(664), SITE(58775), t91379, uint32_t(3)); }); });
for (Walk t91380(listed({Value(1.8), Value(2.5)})); t91380.next();) { Value a2_48106 = t91380.now();
(void)({ const Value t91381 = p2_48098; ({ const Value t91382[] = {a2_48106, Value(0.42), Value(0.29), Value(0.0), TX(1840), Value(0.016)}; invoke(t91381, NM(171), SITE(58776), t91382, uint32_t(6)); }); });
}
(void)({ const Value t91383 = p2_48098; ({ const Value t91384[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4530), Value(0.022)}; invoke(t91383, NM(117), SITE(58777), t91384, uint32_t(3)); }); });
(void)({ const Value t91385 = p2_48098; ({ const Value t91386[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4530), Value(0.022)}; invoke(t91385, NM(117), SITE(58778), t91386, uint32_t(3)); }); });
}
}
return undefined;
}
// function 179508
Value w6275(const Call& c) { (void)c;     Value p3_48104 = c[0]; 
(void)({ const Value t91398 = p3_48104; ({ const Value t91399[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4535), Value(1.0), Value(0.02)}; invoke(t91398, NM(61), SITE(58784), t91399, uint32_t(7)); }); });
(void)({ const Value t91400 = p3_48104; ({ const Value t91401[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(652), Value(1.0), Value(0.02)}; invoke(t91400, NM(61), SITE(58785), t91401, uint32_t(7)); }); });
{ double n3_48105 = 0.0;
for (; (n3_48105 < 4.0); (n3_48105 = (n3_48105 + 1.0))) {
(void)({ const Value t91403 = p3_48104; ({ const Value t91404[] = {Value((0.06 + (n3_48105 * 0.06))), Value(0.06), Value(0.014), TX(1864), Value(0.0)}; invoke(t91403, NM(171), SITE(58786), t91404, uint32_t(5)); }); });
} }
return undefined;
}
// caught 181157
Value f6480(Value c2_48657) { Globals& G = *now_; 
const Value t92661 = c2_48657; needObject(t92661); Value P15_48658 = get(t92661, NM(876), SITE(59537)); Value G22_48659 = get(t92661, NM(703), SITE(59538)); double hit3_48660 = 1.3; double len3_48663 = 13.6; Value d_48664 = ({ const Value t92662[] = {TX(4719), Value((num(get(G22_48659, NM(186), SITE(59539))) - 0.25)), made(SHAPE(1078), {Value(4.0), Value(1.0), made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t92662, uint32_t(3)); });
(void)({ const Value t92671 = ({ const Value t92669 = ({ const Value t92667 = ({ const Value t92665 = ({ const Value t92663 = d_48664; ({ const Value t92664[] = {Value((num(get(G22_48659, NM(394), SITE(59540))) - 0.45)), Value(0.9)}; invoke(t92663, NM(1127), SITE(59541), t92664, uint32_t(2)); }); }); ({ const Value t92666[] = {Value(1.0)}; invoke(t92665, NM(169), SITE(59542), t92666, uint32_t(1)); }); }); ({ const Value t92668[] = {TX(500), Value(0.8)}; invoke(t92667, NM(1131), SITE(59543), t92668, uint32_t(2)); }); }); ({ const Value t92670[] = {TX(1121), Value(40.0), made(SHAPE(181), {TX(1074)})}; invoke(t92669, NM(1131), SITE(59544), t92670, uint32_t(3)); }); }); invoke(t92671, NM(101), SITE(59545), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(len3_48663), listed({Value(9.6)}), Value(function(w6483, "view", 1, {P15_48658, G22_48659}, 2)), Value(array()), listed({listed({Value(0.0), TX(4721), Value(0.0), Value(0.6), Value((hit3_48660 + 1.26))}), listed({Value((hit3_48660 + 0.02)), TX(4709), Value(5.0), Value(0.1), Value((hit3_48660 + 0.88))}), listed({Value((hit3_48660 + 0.02)), TX(4722), Value(4.0), Value(0.15)}), listed({Value((hit3_48660 + 0.9)), TX(4246), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1419), Value(3.0)})}), Value(function(w6484, "at", 1, {P15_48658, G22_48659, Value(hit3_48660), d_48664}, 0))});
}
Value w6480(const Call& c) { (void)c;  return Value(f6480(c[0])); }
// function 181163
Value w6485(const Call& c) { (void)c;   const Value P15_48658 = c.fn->held_()[0];  Value m3_48675 = c[0]; 
return ({ const Value t92689 = ({ const Value t92687 = m3_48675; !truthy(t92687) ? t92687 : Value(({ Value t92686 = get(m3_48675, NM(7), SITE(59561)); less(t92686, Value((num(get(P15_48658, NM(12), SITE(59562))) - 0.5)), 1); })); }); !truthy(t92689) ? t92689 : Value(({ Value t92688 = get(m3_48675, NM(7), SITE(59563)); less(t92688, add(get(P15_48658, NM(595), SITE(59564)), Value(0.4)), 0); })); });
}
// fx 181274
Value w6517(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_48751 = c.fn->held_()[0]; const Value G22_48739 = c.fn->held_()[1]; const Value t_48750 = c.fn->held_()[2];  Value x_48760 = c[0]; Value V5_48761 = c[1]; 
if (truthy(run9_48751)) {
(void)({ const Value t92864[] = {x_48760, V5_48761, G22_48739, Value(19.0), t_48750, Value(9.0), (less(t_48750, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_6211, undefined, t92864, uint32_t(8)); });
}
return undefined;
}
// drop2 181671
Value f6590(Value c2_49090, Value what_49091) { Globals& G = *now_; 
const Value t93471 = c2_49090; needObject(t93471); Value G22_49092 = get(t93471, NM(703), SITE(60038)); bool lift6_49093 = equal(get(c2_49090, NM(425), SITE(60039)), TX(3160)); double up6_49094 = (lift6_49093 ? 1.62 : 0.0); double F6_49095 = (lift6_49093 ? 0.0 : (-G.DEEP5_6001)); bool engine3_49096 = equal(what_49091, TX(1563)); Value X_49097 = (engine3_49096 ? get(G22_49092, NM(2134), SITE(60040)) : ({ const Value t93472[] = {get(G22_49092, NM(476), SITE(60041)), Value((num(get(G22_49092, NM(186), SITE(60042))) - 1.3)), add(get(G22_49092, NM(186), SITE(60043)), Value(1.3))}; call(G.clamp51_6250, undefined, t93472, uint32_t(3)); })); double y02_49098 = (up6_49094 + (engine3_49096 ? 0.22 : (num(get(G22_49092, NM(796), SITE(60044))) - 0.03))); double y12_49099 = (F6_49095 + (engine3_49096 ? 0.98 : 1.0)); Value mx_49100 = add(X_49097, Value((({ Value t93473 = (engine3_49096 ? X_49097 : get(G22_49092, NM(476), SITE(60045))); less(t93473, get(G22_49092, NM(186), SITE(60046)), 1); }) ? (-0.62) : 0.62))); double dir_49101 = Jsign((num(X_49097) - num(mx_49100))); double k_49102 = (engine3_49096 ? 0.5 : 1.0);
return made(SHAPE(1003), {what_49091, listed({X_49097, Value((lift6_49093 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_49091, TX(3006)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_49090, NM(425), SITE(60047)), (equal(what_49091, TX(3006)) ? TX(3006) : (equal(what_49091, TX(1563)) ? (equal(get(c2_49090, NM(425), SITE(60048)), TX(3158)) ? TX(4814) : TX(1563)) : TX(3005)))})}), ({ Arr* t93474 = array(3); t93474->push(listed({Value(0.02), TX(4241)})); t93474->push(listed({Value(0.86), TX(4242), Value(0.0), Value(0.5), Value(1.85)})); spread(t93474, (engine3_49096 ? Value(array()) : listed({listed({Value(3.36), TX(650)}), listed({Value(3.8), TX(650)}), listed({Value(4.22), TX(4241)})}))); Value{t93474}; }), Value(function(w6591, "at", 1, {Value(engine3_49096), Value(y02_49098), Value(y12_49099), what_49091, c2_49090, mx_49100, Value(dir_49101), Value(F6_49095), X_49097, Value(up6_49094), Value(lift6_49093), G22_49092}, 0))});
}
// function 184419
Value w6698(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49559 = c.fn->held_()[0]; const Value d_49557 = c.fn->held_()[1];  Value p_49584 = c[0]; 
return ({ const Value t94349[] = {p_49584, G22_49559, get(d_49557, NM(302), SITE(60648))}; call(G.floor8_6343, undefined, t94349, uint32_t(3)); });
}
// function 184534
Value w6739(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49703 = c.fn->held_()[0]; const Value d_49702 = c.fn->held_()[1]; const Value t_49711 = c.fn->held_()[2]; const double A3_49707 = num(c.fn->held_()[3]);  Value p_49714 = c[0]; 
return ({ const Value t94524[] = {p_49714, get(P15_49703, NM(186), SITE(60775)), Value(1.3), d_49702, ({ const Value t94525[] = {t_49711, Value((A3_49707 + 0.5)), Value((A3_49707 + 2.6))}; call(G.S42_6365, undefined, t94525, uint32_t(3)); })}; call(G.page2_6374, undefined, t94524, uint32_t(5)); });
}
// function 184584
Value w6747(const Call& c) { Globals& G = *now_; (void)c;   const Value table11_49727 = c.fn->held_()[0]; const Value t_49730 = c.fn->held_()[1]; const double B14_49726 = num(c.fn->held_()[2]); const Value d_49719 = c.fn->held_()[3]; const Value pour_49731 = c.fn->held_()[4]; const bool late3_49732 = truthy(c.fn->held_()[5]);  Value p_49747 = c[0]; 
(void)({ const Value t94558 = p_49747; ({ const Value t94559[] = {table11_49727, Value(0.0), Value(function(w6748, "", 1, {t_49730, Value(B14_49726), d_49719}, 2))}; invoke(t94558, NM(664), SITE(60797), t94559, uint32_t(3)); }); });
Value q2_49748 = (truthy(pour_49731) ? listed({add(table11_49727, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_49732 ? null : listed({add(table11_49727, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_49748)) {
(void)({ const Value t94560 = p_49747; ({ const Value t94561[] = {element(q2_49748, 0.0), element(q2_49748, 1.0), Value(function(w6751, "", 1, {}, 2)), element(q2_49748, 2.0)}; invoke(t94560, NM(664), SITE(60798), t94561, uint32_t(4)); }); });
}
if (truthy(({ const Value t94562[] = {t_49730, Value((B14_49726 + 0.9)), Value((B14_49726 + 3.0))}; call(G.on12_6366, undefined, t94562, uint32_t(3)); }))) {
(void)({ const Value t94563 = p_49747; ({ const Value t94564[] = {listed({listed({add(table11_49727, Value(0.06)), Value(1.33)}), listed({add(table11_49727, Value(0.03)), Value(1.12)}), listed({add(table11_49727, Value(0.02)), Value(0.95)})}), TX(4915), Value(0.012)}; invoke(t94563, NM(117), SITE(60799), t94564, uint32_t(3)); }); });
}
return undefined;
}
// byPlace 193307
Value f6807(Value list5_49998, Value more8_49999) { Globals& G = *now_; 
Value all6_50000 = Value(array()); Value l_50001 = ({ const Value t95191[] = {list5_49998}; call(G.inPlay_5128, undefined, t95191, uint32_t(1)); });
for (Walk t95192(({ Arr* t95193 = array(2); spread(t95193, list5_49998); spread(t95193, more8_49999); Value{t95193}; })); t95192.next();) { Value c2_50002 = t95192.now();
(void)({ const Value t95194 = c2_50002; put(all6_50000, get(c2_50002, NM(495), SITE(61287)), t95194); t95194; });
}
(void)({ Value t95196 = get(global(NM(2519), SITE(61288)), NM(2520), SITE(61289)); ({ const Value t95195 = Value(function(w6808, "", 0, {l_50001}, 2)); put(all6_50000, t95196, t95195); t95195; }); });
(void)({ const Value t95197 = Value(function(w6809, "", 1, {list5_49998}, 2)); set(all6_50000, NM(208), t95197, SITE(61290)); t95197; });
return all6_50000;
}
// function 195987
Value w6868(const Call& c) { Globals& G = *now_; (void)c;     Value b_50196 = c[0]; 
return ({ const bool t96162 = !equal(b_50196, G.body2_6737); !t96162 ? Value(t96162) : ({ const Value t96159 = get(b_50196, NM(18), SITE(62345)); ({ const Value t96160[] = {TX(2612), Value(({ Value t96161 = get(get(b_50196, NM(105), SITE(62346)), NM(2578), SITE(62347)); equal(t96161, get(G.S43_6763, NM(2578), SITE(62348))); }))}; invoke(t96159, NM(19), SITE(62349), t96160, uint32_t(2)); }); }); });
}
// function 196968
Value w6899(const Call& c) { (void)c;   const Value used_50283 = c.fn->held_()[0];  Value n3_50292 = c[0]; 
return Value(!truthy(({ const Value t96656 = used_50283; ({ const Value t96657[] = {n3_50292}; invoke(t96656, NM(443), SITE(62893), t96657, uint32_t(1)); }); })));
}
// clamp 155
Value w6963(const Call& c) { (void)c;     Value x_50454 = c[0]; Value t97719 = c[1]; if (t97719.undef()) t97719 = Value(0.0); Value a2_50455 = t97719; Value t97720 = c[2]; if (t97720.undef()) t97720 = Value(1.0); Value b_50456 = t97720; 
return (less(x_50454, a2_50455, 0) ? a2_50455 : (less(x_50454, b_50456, 1) ? b_50456 : x_50454));
}
// a2 496
double f6991(Value hz_50546, double dt_50540) { 
return (1.0 - std::exp((((-6.2832) * num(hz_50546)) * dt_50540)));
}
// nitrous 724
Value w7024(const Call& c) { Globals& G = *now_; (void)c;     Value t_50651 = c[0]; 
return listed({TX(2915), Value(toStr(Value(std::ceil((num(({ const Value t98325[] = {Value((num(({ const Value t98326 = get(t_50651, NM(908), SITE(64721)); !t98326.none() ? t98326 : Value(0.0); })) / 100.0))}; call(G.clamp_34, undefined, t98325, uint32_t(1)); })) * 100.0))))), TX(5113), (less(get(t_50651, NM(908), SITE(64724)), Value(15.0), 1) ? get(G.C_30, NM(39), SITE(64722)) : get(G.C_30, NM(32), SITE(64723))), TX(2918)});
}
// max 1618
Value w7169(const Call& c) { (void)c;     Value r4_51353 = c[0]; 
return Value(((std::ceil(((num(r4_51353) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// arc2 3480
Value f7324(Value f3_52427, Value t_52428, Value c2_52429, Value p_52417, Value S44_52418) { 
{ Value r4_52430 = f3_52427;
for (; ({ Value t102556 = r4_52430; less(t102556, Value((num(t_52428) - 1.0)), 0); }); (void)(r4_52430 = add(r4_52430, Value(500.0)))) {
(void)({ const Value t102557 = p_52417; ({ const Value t102558[] = {S44_52418, add(r4_52430, Value(25.0)), Value(Jmin(num(add(r4_52430, Value(475.0))), num(t_52428))), Value(60.5), Value(3.6), c2_52429}; invoke(t102557, NM(1112), SITE(67540), t102558, uint32_t(6)); }); });
} }
return undefined;
}
// back 5725
Value w7493(const Call& c) { (void)c;     Value p_53392 = c[0]; Value S44_53393 = c[1]; 
(void)({ const Value t104916 = p_53392; ({ const Value t104917[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6387), TX(6388)}; invoke(t104916, NM(53), SITE(69063), t104917, uint32_t(7)); }); });
(void)({ const Value t104918 = p_53392; ({ const Value t104919[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6389), Value(1.2)}; invoke(t104918, NM(476), SITE(69064), t104919, uint32_t(8)); }); });
for (Walk t104920(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t104920.next();) { const Value t104921 = listOf(t104920.now()); Value a2_53395 = element(t104921, 0.0); Value b_53396 = element(t104921, 1.0);
(void)({ const Value t104922 = p_53392; ({ const Value t104923[] = {a2_53395, b_53396, Value(4.4), add(a2_53395, b_53396)}; invoke(t104922, NM(2744), SITE(69065), t104923, uint32_t(4)); }); });
}
(void)({ const Value t104924 = p_53392; ({ const Value t104925[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t104926 = p_53392; ({ const Value t104927[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t104926, NM(312), SITE(69066), t104927, uint32_t(3)); }); })}; invoke(t104924, NM(349), SITE(69067), t104925, uint32_t(4)); }); });
(void)({ const Value t104928 = p_53392; ({ const Value t104929[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5544)}; invoke(t104928, NM(349), SITE(69068), t104929, uint32_t(4)); }); });
(void)({ const Value t104930 = p_53392; ({ const Value t104931[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6390), TX(6391)}; invoke(t104930, NM(914), SITE(69069), t104931, uint32_t(5)); }); });
Value S210_53394 = get(S44_53393, NM(24), SITE(69070));
(void)({ const Value t104932 = p_53392; ({ const Value t104933[] = {S44_53393, Value((num(S210_53394) * 0.47)), Value((num(S210_53394) * 0.72)), Value(77.5), Value(7.0), TX(6392)}; invoke(t104932, NM(1112), SITE(69071), t104933, uint32_t(6)); }); });
(void)({ const Value t104934 = p_53392; ({ const Value t104935[] = {S44_53393, Value((num(S210_53394) * 0.72)), Value((num(S210_53394) * 0.93)), Value(77.5), Value(7.0), TX(6393)}; invoke(t104934, NM(1112), SITE(69072), t104935, uint32_t(6)); }); });
(void)({ const Value t104936 = p_53392; ({ const Value t104937[] = {S44_53393, Value((num(S210_53394) * 0.93)), get(S44_53393, NM(130), SITE(69073)), Value(77.5), Value(7.0), TX(6394)}; invoke(t104936, NM(1112), SITE(69074), t104937, uint32_t(6)); }); });
(void)({ const Value t104938 = p_53392; ({ const Value t104939[] = {S44_53393, Value(73.0), made(SHAPE(1355), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(6017), Value(0.0), TX(6395)})})}; invoke(t104938, NM(2733), SITE(69075), t104939, uint32_t(3)); }); });
(void)({ const Value t104940 = p_53392; ({ const Value t104941[] = {S44_53393, Value(49.0), Value(14.0), TX(6017), made(SHAPE(1311), {made(SHAPE(1269), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t104940, NM(2734), SITE(69076), t104941, uint32_t(5)); }); });
(void)({ const Value t104942 = p_53392; ({ const Value t104943[] = {add(TX(5781), get(S44_53393, NM(2735), SITE(69077))), Value((-36.0)), Value(20.5), Value(7.8), TX(6396), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104942, NM(440), SITE(69078), t104943, uint32_t(6)); }); });
(void)({ const Value t104944 = p_53392; ({ const Value t104945[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5551), TX(6351)}; invoke(t104944, NM(154), SITE(69079), t104945, uint32_t(7)); }); });
(void)({ const Value t104946 = p_53392; ({ const Value t104947[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5551), TX(6351)}; invoke(t104946, NM(154), SITE(69080), t104947, uint32_t(7)); }); });
for (Walk t104948(listed({listed({Value((-60.0)), TX(4146)}), listed({Value(0.0), TX(5495)}), listed({Value(60.0), TX(5491)})})); t104948.next();) { const Value t104949 = listOf(t104948.now()); Value y_53397 = element(t104949, 0.0); Value n3_53398 = element(t104949, 1.0);
{
(void)({ const Value t104950 = p_53392; ({ const Value t104951[] = {Value(94.0), y_53397, Value(28.5), ({ const Value t104952 = p_53392; ({ const Value t104953[] = {Value(94.0), y_53397, Value(28.5)}; invoke(t104952, NM(312), SITE(69081), t104953, uint32_t(3)); }); })}; invoke(t104950, NM(349), SITE(69082), t104951, uint32_t(4)); }); });
(void)({ const Value t104954 = p_53392; ({ const Value t104955[] = {Value(94.0), y_53397, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1361), {Value(4.0), n3_53398, TX(5544), (equal(y_53397, Value(0.0)) ? TX(6394) : null), Value(8.0)})}; invoke(t104954, NM(461), SITE(69083), t104955, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5746
Value w7494(const Call& c) { Globals& G = *now_; (void)c;     Value p_53399 = c[0]; Value S44_53400 = c[1]; Value D11_53401 = c[2]; Value v_53402 = c[3]; 
(void)({ const Value t104956 = p_53399; ({ const Value t104957[] = {get(v_53402, NM(38), SITE(69084)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t104958 = v_53402; ({ const Value t104959[] = {TX(6017), TX(6397)}; invoke(t104958, NM(190), SITE(69085), t104959, uint32_t(2)); }); }), ({ Obj* t104960 = object(2); copyInto(t104960, G.SANS_166); t104960->put(NM(1960), Value(17.0)); Value{t104960}; })}; invoke(t104956, NM(2732), SITE(69086), t104957, uint32_t(6)); }); });
(void)({ const Value t104961 = p_53399; ({ const Value t104962[] = {get(v_53402, NM(1110), SITE(69087)), Value((-21.0)), Value(49.8), Value(11.5), TX(6017), ({ Obj* t104963 = object(2); copyInto(t104963, G.SANS_166); t104963->put(NM(1960), Value(34.0)); Value{t104963}; })}; invoke(t104961, NM(2732), SITE(69088), t104962, uint32_t(6)); }); });
(void)({ const Value t104964 = p_53399; ({ const Value t104965[] = {get(v_53402, NM(2740), SITE(69089)), Value((-21.0)), Value(60.0), Value(6.0), TX(6395), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t104964, NM(39), SITE(69090), t104965, uint32_t(6)); }); });
(void)({ const Value t104966 = p_53399; ({ const Value t104967[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t104968[] = {get(v_53402, NM(174), SITE(69091))}; call(G.oilP_154, undefined, t104968, uint32_t(1)); }), TX(5708)}; invoke(t104966, NM(2738), SITE(69092), t104967, uint32_t(7)); }); });
(void)({ const Value t104969 = p_53399; ({ const Value t104970[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t104971[] = {get(v_53402, NM(174), SITE(69093))}; call(G.water_156, undefined, t104971, uint32_t(1)); }), TX(5708)}; invoke(t104969, NM(2738), SITE(69094), t104970, uint32_t(7)); }); });
(void)({ const Value t104972 = p_53399; ({ const Value t104973[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t104974[] = {get(v_53402, NM(174), SITE(69095)), D11_53401}; call(G.fuel_157, undefined, t104974, uint32_t(2)); }), TX(5708)}; invoke(t104972, NM(2738), SITE(69096), t104973, uint32_t(7)); }); });
(void)({ const Value t104975 = p_53399; ({ const Value t104976[] = {Value((-36.0)), Value(0.0), ({ const Value t104977 = p_53399; ({ const Value t104978[] = {S44_53400, get(v_53402, NM(0), SITE(69097))}; invoke(t104977, NM(1502), SITE(69098), t104978, uint32_t(2)); }); }), TX(5566), Value(66.0), Value(5.4), TX(6398), Value(16.0)}; invoke(t104975, NM(1512), SITE(69099), t104976, uint32_t(8)); }); });
(void)({ const Value t104979 = p_53399; ({ const Value t104980[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(6045)}; invoke(t104979, NM(349), SITE(69100), t104980, uint32_t(4)); }); });
(void)({ const Value t104981 = p_53399; ({ const Value t104982[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5887)}; invoke(t104981, NM(48), SITE(69101), t104982, uint32_t(5)); }); });
return undefined;
}
// live 6635
Value w7588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53824 = c[0]; Value S44_53825 = c[1]; Value D11_53826 = c[2]; Value v_53827 = c[3]; 
Value e_53828 = ({ const Value t106231 = self; ({ const Value t106232[] = {({ const Value t106233[] = {Value(({ Value t106234 = get(v_53827, NM(0), SITE(69915)); (num(t106234) / num(get(S44_53825, NM(130), SITE(69916)))); }))}; call(G.clamp2_136, undefined, t106233, uint32_t(1)); })}; invoke(t106231, NM(477), SITE(69917), t106232, uint32_t(1)); }); });
(void)({ const Value t106235 = p_53824; ({ const Value t106236[] = {Value((-139.0)), Value((-7.0)), add(e_53828, Value(139.0)), Value(20.0), ({ const Value t106237 = p_53824; ({ const Value t106238[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6630), TX(6204), TX(6631)}; invoke(t106237, NM(335), SITE(69918), t106238, uint32_t(7)); }); })}; invoke(t106235, NM(120), SITE(69919), t106236, uint32_t(5)); }); });
(void)({ const Value t106239 = p_53824; ({ const Value t106240[] = {TX(6632), Value(1.4), e_53828, Value((-7.0)), e_53828, Value(13.0)}; invoke(t106239, NM(49), SITE(69920), t106240, uint32_t(6)); }); });
(void)({ const Value t106241 = p_53824; ({ const Value t106242[] = {get(v_53827, NM(38), SITE(69921)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t106243 = v_53827; ({ const Value t106244[] = {TX(6626), TX(6633)}; invoke(t106243, NM(190), SITE(69922), t106244, uint32_t(2)); }); }), ({ Obj* t106245 = object(2); copyInto(t106245, G.SANS_166); t106245->put(NM(1960), Value(20.0)); Value{t106245}; })}; invoke(t106241, NM(2732), SITE(69923), t106242, uint32_t(6)); }); });
(void)({ const Value t106246 = p_53824; ({ const Value t106247[] = {get(v_53827, NM(1110), SITE(69924)), Value(15.5), Value(41.0), Value(17.0), TX(6626), ({ Obj* t106248 = object(2); copyInto(t106248, G.SANS_166); t106248->put(NM(1960), Value(52.0)); Value{t106248}; })}; invoke(t106246, NM(2732), SITE(69925), t106247, uint32_t(6)); }); });
(void)({ const Value t106249 = p_53824; ({ const Value t106250[] = {get(v_53827, NM(2740), SITE(69926)), Value(64.0), Value(47.0), Value(9.0), TX(6628), made(SHAPE(1299), {Value(34.0)})}; invoke(t106249, NM(39), SITE(69927), t106250, uint32_t(6)); }); });
return undefined;
}
// state 7388
Value w7654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54215 = c[0]; Value t_54216 = c[1]; Value L5_54217 = c[2]; Value left_54218 = c[3]; 
bool slides_54219 = (std::fabs(num(get(t_54216, NM(2207), SITE(70956)))) > 0.3); double turns_54220 = std::fabs(num(get(t_54216, NM(2774), SITE(70957))));
Value s2_54221 = (!truthy(get(t_54216, NM(449), SITE(70981))) ? null : (truthy(get(t_54216, NM(2618), SITE(70980))) ? listed({TX(6699), get(G.C_30, NM(32), SITE(70958))}) : (!truthy(get(t_54216, NM(2532), SITE(70979))) ? listed({TX(6700), get(G.C_30, NM(32), SITE(70959))}) : (truthy(get(t_54216, NM(2245), SITE(70978))) ? listed({TX(6701), get(G.C_30, NM(24), SITE(70960))}) : (truthy(get(t_54216, NM(2139), SITE(70977))) ? listed({TX(6702), get(G.C_30, NM(24), SITE(70961))}) : (truthy(get(t_54216, NM(1799), SITE(70976))) ? listed({TX(6703), get(G.C_30, NM(32), SITE(70962))}) : (truthy(get(t_54216, NM(2552), SITE(70975))) ? listed({TX(6704), TX(6705)}) : (truthy(get(t_54216, NM(2006), SITE(70974))) ? listed({TX(6706), get(G.C_30, NM(24), SITE(70963))}) : (((slides_54219 && (turns_54220 > 6.0)) && (turns_54220 > std::fabs(num(get(t_54216, NM(1991), SITE(70973)))))) ? listed({TX(6707), get(G.C_30, NM(32), SITE(70964))}) : (((slides_54219 && (std::fabs(num(get(t_54216, NM(1991), SITE(70971)))) > 5.0)) && (turns_54220 < std::fabs(num(get(t_54216, NM(1991), SITE(70972)))))) ? listed({TX(6708), get(G.C_30, NM(32), SITE(70965))}) : (truthy(get(t_54216, NM(2761), SITE(70970))) ? listed({TX(6709), get(G.C_30, NM(211), SITE(70966))}) : (((less(get(t_54216, NM(1512), SITE(70968)), Value(0.05), 1) && less(get(t_54216, NM(1991), SITE(70969)), Value(3.0), 1)) && !truthy(left_54218)) ? listed({TX(6710), get(G.C_30, NM(24), SITE(70967))}) : null))))))))))));
if (!truthy(s2_54221)) {
return undefined;
}
double room9_54222 = (({ Value t107305 = get(self, NM(2702), SITE(70982)); (num(t107305) - num(get(self, NM(1419), SITE(70983)))); }) - 12.0);
double q2_54224 = f7655(element(s2_54221, 0.0), x_54215, room9_54222);
if ((q2_54224 < 9.9)) {
{
Value k_54226 = ({ Value t107306 = G.SHORT2_179; element(t107306, element(s2_54221, 0.0)); });
if ((!truthy(k_54226) || ((q2_54224 = f7655(k_54226, x_54215, room9_54222)) < 9.9))) {
return undefined;
}
(void)({ const Value t107307 = k_54226; put(s2_54221, Value(0.0), t107307); t107307; });
}
}
(void)({ const Value t107309 = ({ const Value t107308[] = {Value(q2_54224), Value(600.0)}; call(G.F_31, undefined, t107308, uint32_t(2)); }); set(x_54215, NM(26), t107309, SITE(70984)); t107309; });
(void)({ const Value t107310 = (truthy(left_54218) ? TX(13) : TX(11)); set(x_54215, NM(31), t107310, SITE(70985)); t107310; });
(void)({ const Value t107311 = TX(2629); set(x_54215, NM(1896), t107311, SITE(70986)); t107311; });
(void)({ const Value t107313 = ((({ Value t107312 = element(s2_54221, 1.0); equal(t107312, get(G.C_30, NM(24), SITE(70987))); }) && less(get(x_54215, NM(25), SITE(70988)), Value(0.0), 1)) ? G.BLUSH_56 : element(s2_54221, 1.0)); set(x_54215, NM(27), t107313, SITE(70989)); t107313; });
(void)({ const Value t107314[] = {x_54215, element(s2_54221, 0.0), (truthy(left_54218) ? add(get(self, NM(1419), SITE(70990)), Value(6.0)) : Value((num(({ Value t107315 = get(self, NM(1419), SITE(70991)); add(t107315, get(self, NM(2702), SITE(70992))); })) / 2.0))), Value((num(get(L5_54217, NM(2081), SITE(70993))) - 3.0)), Value(2.0)}; call(G.ink_55, undefined, t107314, uint32_t(5)); });
(void)({ const Value t107316 = TX(13); set(x_54215, NM(31), t107316, SITE(70994)); t107316; });
return undefined;
}
// function 8042
Value w7741(const Call& c) { (void)c;     Value c3_54549 = c[0]; 
return ({ const bool t107871 = equal(get(c3_54549, NM(152), SITE(71475)), TX(6760)); !t107871 ? Value(t107871) : get(c3_54549, NM(2176), SITE(71476)); });
}
// depth 8284
Value w7772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54671 = c[0]; Value c2_54672 = c[1]; 
Value g_54673 = ({ const Value t108210 = x_54671; ({ const Value t108211[] = {Value(0.0), Value(({ Value t108212 = get(c2_54672, NM(560), SITE(71787)); (num(t108212) - num(get(c2_54672, NM(61), SITE(71788)))); })), Value(0.0), Value(({ Value t108213 = get(c2_54672, NM(560), SITE(71789)); (num(t108213) - (num(get(c2_54672, NM(61), SITE(71790))) * 0.35)); }))}; invoke(t108210, NM(301), SITE(71791), t108211, uint32_t(4)); }); });
(void)({ const Value t108214 = g_54673; ({ const Value t108215[] = {Value(0.0), TX(6774)}; invoke(t108214, NM(45), SITE(71792), t108215, uint32_t(2)); }); });
(void)({ const Value t108216 = g_54673; ({ const Value t108217[] = {Value(1.0), TX(308)}; invoke(t108216, NM(45), SITE(71793), t108217, uint32_t(2)); }); });
(void)({ const Value t108218 = g_54673; set(x_54671, NM(27), t108218, SITE(71794)); t108218; });
(void)({ const Value t108219 = x_54671; invoke(t108219, NM(119), SITE(71795), nullptr, uint32_t(0)); });
(void)({ const Value t108220 = x_54671; ({ const Value t108221[] = {get(c2_54672, NM(7), SITE(71796)), get(c2_54672, NM(560), SITE(71797)), get(c2_54672, NM(61), SITE(71798)), Value(0.0), Value(G.TAU3_187)}; invoke(t108220, NM(275), SITE(71799), t108221, uint32_t(5)); }); });
(void)({ const Value t108222 = x_54671; invoke(t108222, NM(204), SITE(71800), nullptr, uint32_t(0)); });
return undefined;
}
// stop 8727
Value w7824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72496)))) {
return undefined;
}
Value t_54934 = call(G.now_242, undefined, nullptr, uint32_t(0)); double own9_54935 = (num(t_54934) - num(get(self, NM(1237), SITE(72497))));
(void)({ const Value t108929 = get(self, NM(484), SITE(72498)); ({ const Value t108930[] = {Value(own9_54935)}; invoke(t108929, NM(2), SITE(72499), t108930, uint32_t(1)); }); });
for (Keys t108931(get(self, NM(124), SITE(72500))); t108931.next();) { Value k_54938 = t108931.now();
{
Value e_54939 = ({ const Value t108933 = get(self, NM(798), SITE(72501)); const Value t108934 = k_54938; Value t108932 = element(t108933, t108934); if (!truthy(t108932)) { t108932 = listed({Value(0.0), Value(0.0)}); put(t108933, t108934, t108932); } t108932; });
(void)({ const Value t108935 = e_54939; const Value t108936 = Value(0.0); const Value t108937 = element(t108935, t108936); const Value t108938 = add(t108937, element(get(self, NM(124), SITE(72502)), k_54938)); put(t108935, t108936, t108938); t108938; });
(void)({ const double t108940 = ({ Value t108939 = element(e_54939, 1.0); Jmax(num(t108939), num(element(get(self, NM(124), SITE(72503)), k_54938))); }); put(e_54939, Value(1.0), Value(t108940)); t108940; });
}
}
double up6_54936 = 0.0; Value sh4_54937 = Value(0.0);
{ try {
const Value t108943 = ({ const Value t108942 = self; invoke(t108942, NM(2804), SITE(72504), nullptr, uint32_t(0)); }); needObject(t108943); Value F6_54940 = get(t108943, NM(586), SITE(72505)); Value A3_54941 = get(t108943, NM(1502), SITE(72506)); Value ride6_54942 = get(t108943, NM(1595), SITE(72507)); Value chip3_54943 = (truthy(({ const Value t108950 = ({ Value t108948; t108948 = ({ const Value t108949 = ride6_54942; if (t108949.none()) goto L108947; get(t108949, NM(2630), SITE(72510)); }); L108947: t108948; }); !truthy(t108950) ? t108950 : A3_54941; })) ? get(A3_54941, NM(522), SITE(72508)) : (truthy(({ Value t108945; t108945 = ({ const Value t108946 = F6_54940; if (t108946.none()) goto L108944; get(t108946, NM(2415), SITE(72509)); }); L108944: t108945; })) ? F6_54940 : null));
if (truthy(F6_54940)) {
{
(void)(up6_54936 = ({ Value t108952 = get(get(F6_54940, NM(2830), SITE(72511)), NM(145), SITE(72512)); (num(t108952) - num(({ const Value t108951 = get(self, NM(2831), SITE(72513)); truthy(t108951) ? t108951 : Value(0.0); }))); }));
(void)({ const Value t108953 = get(get(F6_54940, NM(2830), SITE(72514)), NM(145), SITE(72515)); set(self, NM(2831), t108953, SITE(72516)); t108953; });
(void)(sh4_54937 = ({ const Value t108957 = ({ Value t108955; t108955 = ({ const Value t108956 = get(F6_54940, NM(2415), SITE(72517)); if (t108956.none()) goto L108954; get(t108956, NM(2832), SITE(72518)); }); L108954: t108955; }); truthy(t108957) ? t108957 : Value(0.0); }));
}
}
if (truthy(({ const Value t108959 = ({ const Value t108958 = ride6_54942; !truthy(t108958) ? t108958 : Value(less(get(ride6_54942, NM(152), SITE(72519)), Value(1.0), 3)); }); !truthy(t108959) ? t108959 : Value(!truthy(get(ride6_54942, NM(2246), SITE(72520)))); }))) {
{
if ((({ const Value t108960 = self; const Value t108962 = get(t108960, NM(1567), SITE(72521)); const double t108963 = (num(t108962) + 1.0); set(t108960, NM(1567), Value(t108963), SITE(72522)); t108963; }) == 4.0)) {
(void)({ const Value t108964 = self; ({ const Value t108965[] = {TX(3232), made(SHAPE(1399), {(truthy(({ Value t108967; t108967 = ({ const Value t108968 = A3_54941; if (t108968.none()) goto L108966; get(t108968, NM(173), SITE(72534)); }); L108966: t108967; })) ? listed({get(get(get(A3_54941, NM(173), SITE(72523)), NM(450), SITE(72524)), NM(111), SITE(72525)), get(get(get(A3_54941, NM(173), SITE(72526)), NM(53), SITE(72527)), NM(111), SITE(72528)), lengthOf(get(get(A3_54941, NM(173), SITE(72529)), NM(806), SITE(72530)), SITE(72531)), get(get(A3_54941, NM(173), SITE(72532)), NM(1973), SITE(72533))}) : Value(0.0)), get(ride6_54942, NM(2360), SITE(72535))})}; invoke(t108964, NM(2240), SITE(72536), t108965, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1567), SITE(72537)))) {
{
if (less(get(self, NM(1567), SITE(72538)), Value(3.0), 1)) {
(void)({ const Value t108969 = self; ({ const Value t108970[] = {TX(272), made(SHAPE(1400), {get(self, NM(1567), SITE(72539))})}; invoke(t108969, NM(2240), SITE(72540), t108970, uint32_t(2)); }); });
}
(void)({ const double t108971 = 0.0; set(self, NM(1567), Value(t108971), SITE(72541)); t108971; });
}
}
}
Value g_54944 = ({ Value t108973; t108973 = ({ const Value t108974 = chip3_54943; if (t108974.none()) goto L108972; get(t108974, NM(127), SITE(72542)); }); L108972: t108973; });
if (truthy(({ const Value t108979 = ({ Value t108976; t108976 = ({ const Value t108977 = g_54944; if (t108977.none()) goto L108975; get(t108977, NM(2834), SITE(72543)); }); L108975: t108976; }); !truthy(t108979) ? t108979 : Value(!truthy(({ const Value t108978 = g_54944; invoke(t108978, NM(2835), SITE(72544), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_54945 = ({ const Value t108980 = g_54944; ({ const Value t108981[] = {get(g_54944, NM(2836), SITE(72545)), Value(0.0)}; invoke(t108980, NM(2834), SITE(72546), t108981, uint32_t(2)); }); });
(void)({ const Value t108982 = g_54944; invoke(t108982, NM(2837), SITE(72547), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(968), SITE(72548))) && ((num(t_54934) - num(({ const Value t108983 = get(self, NM(2838), SITE(72549)); truthy(t108983) ? t108983 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_54946 = box();
(void)({ const bool t108984 = true; set(self, NM(968), Value(t108984), SITE(72550)); t108984; });
(void)({ const Value t108985 = t_54934; set(self, NM(2838), t108985, SITE(72551)); t108985; });
look7_54946->v = Value(function(w7825, "look7", 0, {g_54944, s2_54945, t_54934, Value(reinterpret_cast<uint64_t>(look7_54946), 0), self}, 2));
(void)({ const Value t108986[] = {look7_54946->v, Value(1.0)}; call(global(NM(223), SITE(72552)), undefined, t108986, uint32_t(2)); });
}
} else {
(void)({ const Value t108987 = made(SHAPE(1401), {g_54944, s2_54945}); set(self, NM(2824), t108987, SITE(72553)); t108987; });
}
}
}
}
 catch (Thrown& t108941) { (void)t108941; 
} }
(void)({ const Value t108988 = self; const Value t108990 = get(t108988, NM(145), SITE(72554)); const Value t108991 = add(t108990, Value(up6_54936)); set(t108988, NM(145), t108991, SITE(72555)); t108991; });
(void)({ const Value t108992 = self; const Value t108994 = get(t108992, NM(2796), SITE(72556)); const Value t108995 = add(t108994, sh4_54937); set(t108992, NM(2796), t108995, SITE(72557)); t108995; });
(void)({ const Value t109008 = ({ const Value t109006 = ({ Arr* t108996 = array(4); t108996->push(Value(Jround(own9_54935))); spread(t108996, ({ const Value t109003 = ({ const Value t109001 = ({ const Value t108999 = ({ const Value t108997 = global(NM(50), SITE(72558)); ({ const Value t108998[] = {get(self, NM(124), SITE(72559))}; invoke(t108997, NM(71), SITE(72560), t108998, uint32_t(1)); }); }); ({ const Value t109000[] = {Value(function(w7826, "", 2, {}, 2))}; invoke(t108999, NM(78), SITE(72561), t109000, uint32_t(1)); }); }); ({ const Value t109002[] = {Value(0.0), Value(2.0)}; invoke(t109001, NM(74), SITE(72562), t109002, uint32_t(2)); }); }); ({ const Value t109004[] = {Value(function(w7827, "", 1, {}, 2))}; invoke(t109003, NM(16), SITE(72563), t109004, uint32_t(1)); }); })); t108996->push(((up6_54936 > 0.0) ? add(TX(286), ({ const Value t109005[] = {Value((up6_54936 / 1000000.0))}; call(G.r1_244, undefined, t109005, uint32_t(1)); })) : TX(2))); t108996->push((truthy(sh4_54937) ? add(TX(6820), sh4_54937) : TX(2))); Value{t108996}; }); ({ const Value t109007[] = {Value(function(w7828, "", 1, {}, 2))}; invoke(t109006, NM(70), SITE(72564), t109007, uint32_t(1)); }); }); set(self, NM(1305), t109008, SITE(72565)); t109008; });
if (({ double t109009 = (num(t_54934) - num(get(self, NM(123), SITE(72566)))); (t109009 > G.EVERY_240); })) {
{
(void)({ const Value t109010 = self; invoke(t109010, NM(49), SITE(72567), nullptr, uint32_t(0)); });
(void)({ const Value t109011 = self; invoke(t109011, NM(2528), SITE(72568), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(1314), SITE(72569)))) {
(void)({ const Value t109012 = self; invoke(t109012, NM(2528), SITE(72570), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// round 9078
Value w7876(const Call& c) { Globals& G = *now_; (void)c;     Value l_55114 = c[0]; 
double p_55115 = 0.0;
{ double i_55116 = 0.0; double j_55117 = (num(lengthOf(l_55114, SITE(72888))) - 1.0);
for (; ({ double t109416 = i_55116; less(Value(t109416), lengthOf(l_55114, SITE(72889)), 0); }); (void)(j_55117 = ({ const double t109414 = i_55116; i_55116 = (t109414 + 1.0); t109414; }))) {
(void)(p_55115 = ({ double t109420 = p_55115; (t109420 + ({ double t109419 = ({ Value t109417 = element(element(l_55114, i_55116), 0.0); (num(t109417) - num(element(element(l_55114, j_55117), 0.0))); }); Jhypot(t109419, ({ Value t109418 = element(element(l_55114, i_55116), 1.0); (num(t109418) - num(element(element(l_55114, j_55117), 1.0))); })); })); }));
} }
return Value(({ Value t109424 = ({ const Value t109421[] = {l_55114}; call(G.area_275, undefined, t109421, uint32_t(1)); }); (num(t109424) / ({ const double t109423 = ({ double t109422 = p_55115; (t109422 * p_55115); }); truthy(t109423) ? t109423 : 1.0; })); }));
}
// streak 9677
Value w7899(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55205 = c[0]; Value l_55206 = c[1]; Value e_55207 = c[2]; Value n3_55208 = c[3]; 
return (less(l_55206, n3_55208, 0) ? add(Value(({ double t109540 = G.OURS_289; (t109540 + ({ double t109539 = G.LANE_288; (t109539 * Jmin(num(l_55206), (num(get(q2_55205, NM(126), SITE(72949))) - 1.0))); })); })), e_55207) : add(({ Value t109544 = ({ const Value t109541[] = {q2_55205}; call(G.base_295, undefined, t109541, uint32_t(1)); }); add(t109544, Value(({ double t109543 = G.LANE_288; (t109543 * ({ double t109542 = (num(l_55206) - num(n3_55208)); Jmin(t109542, Jmax(0.0, (num(get(q2_55205, NM(302), SITE(72950))) - 1.0))); })); }))); }), e_55207));
}
// spray 10690
Value w7997(const Call& c) { (void)c;     Value q2_55834 = c[0]; Value top3_55835 = c[1]; 
return Value(function(w7998, "", 3, {q2_55834, top3_55835}, 2));
}
// function 11138
Value w8048(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56047 = c.fn->held_()[0];  Value s2_56056 = c[0]; 
(void)({ const Value t111039[] = {K2_56047, Value((-146.0)), Value(38.0), Value((less(s2_56056, Value(0.0), 1) ? 60.0 : (-66.0))), Value((-40.0)), Value(98.0), Value((less(s2_56056, Value(0.0), 1) ? 66.0 : (-60.0))), TX(120)}; call(G.box2_432, undefined, t111039, uint32_t(8)); });
(void)({ const Value t111040[] = {K2_56047, Value((-145.0)), Value(91.0), Value((less(s2_56056, Value(0.0), 1) ? 66.0 : (-67.0))), Value((-41.0)), Value(96.0), Value((less(s2_56056, Value(0.0), 1) ? 67.0 : (-66.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111040, uint32_t(8)); });
return undefined;
}
// wipe 11441
Value w8091(const Call& c) { (void)c;     Value P15_56198 = c[0]; Value y_56199 = c[1]; Value l_56200 = c[2]; Value t111393 = c[3]; if (t111393.undef()) t111393 = Value(true); Value two11_56201 = t111393; 
(void)({ const Value t111394 = P15_56198; ({ const Value t111395[] = {glue({TX(89), Value(((-num(l_56200)) * 0.1)), TX(1), y_56199, TX(69), Value(((-num(l_56200)) * 0.96)), TX(1), add(y_56199, Value(4.0))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111394, NM(117), SITE(74002), t111395, uint32_t(4)); }); });
if (truthy(two11_56201)) {
(void)({ const Value t111396 = P15_56198; ({ const Value t111397[] = {glue({TX(89), Value((num(l_56200) * 0.9)), TX(1), y_56199, TX(69), Value((num(l_56200) * 0.12)), TX(1), add(y_56199, Value(4.4))}), Value(1.0), TX(70), Value(0.9)}; invoke(t111396, NM(117), SITE(74003), t111397, uint32_t(4)); }); });
}
return undefined;
}
// back 13318
Value w8227(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56514 = c[0]; 
(void)({ const Value t113342[] = {P15_56514, TX(7066)}; call(G.line_468, undefined, t113342, uint32_t(2)); });
(void)({ const Value t113343[] = {P15_56514, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(6937), Value(true), Value(1.4)}; call(G.lam_7232, undefined, t113343, uint32_t(5)); });
(void)({ const Value t113344 = P15_56514; ({ const Value t113345[] = {({ const Value t113346[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan_447, undefined, t113346, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113344, NM(116), SITE(74563), t113345, uint32_t(3)); }); });
(void)({ const Value t113347[] = {P15_56514, Value(74.0)}; call(G.keip_516, undefined, t113347, uint32_t(2)); });
(void)({ const Value t113348 = P15_56514; ({ const Value t113349[] = {({ const Value t113350[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113350, uint32_t(5)); }), TX(119)}; invoke(t113348, NM(116), SITE(74564), t113349, uint32_t(2)); }); });
(void)({ const Value t113351 = P15_56514; ({ const Value t113352[] = {TX(287), ({ const Value t113353[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx3_445, undefined, t113353, uint32_t(5)); })}; invoke(t113351, NM(133), SITE(74565), t113352, uint32_t(2)); }); });
return undefined;
}
// lid 14060
Value w8277(const Call& c) { (void)c;     Value P15_56633 = c[0]; 
Value t_56634 = TX(7102);
(void)({ const Value t113963 = P15_56633; ({ const Value t113964[] = {t_56634, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t113963, NM(116), SITE(74744), t113964, uint32_t(2)); }); });
(void)({ const Value t113965 = P15_56633; ({ const Value t113966[] = {t_56634, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t113965, NM(127), SITE(74745), t113966, uint32_t(4)); }); });
return undefined;
}
// first 14211
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56666 = c[0]; Value back6_56667 = c[1]; 
if (!truthy(back6_56667)) {
{
Value v_56668 = ({ const Value t114116[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_444, undefined, t114116, uint32_t(6)); });
(void)({ const Value t114117 = P15_56666; ({ const Value t114118[] = {v_56668, TX(116)}; invoke(t114117, NM(116), SITE(74795), t114118, uint32_t(2)); }); });
(void)({ const Value t114119 = P15_56666; ({ const Value t114120[] = {v_56668, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.25)}), listed({Value(0.75), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t114119, NM(127), SITE(74796), t114120, uint32_t(4)); }); });
(void)({ const Value t114121 = P15_56666; ({ const Value t114122[] = {v_56668, Value(0.8), TX(70), Value(0.6)}; invoke(t114121, NM(117), SITE(74797), t114122, uint32_t(4)); }); });
}
}
return undefined;
}
// vanback 14524
Value w8319(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56742 = c[0]; 
(void)({ const Value t114434 = P15_56742; ({ const Value t114435[] = {({ const Value t114436[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114436, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114434, NM(116), SITE(74893), t114435, uint32_t(3)); }); });
(void)({ const Value t114437 = P15_56742; ({ const Value t114438[] = {({ const Value t114439[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114439, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t114437, NM(116), SITE(74894), t114438, uint32_t(3)); }); });
(void)({ const Value t114440[] = {P15_56742, ({ const Value t114441[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t114441, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one_488, undefined, t114440, uint32_t(5)); });
(void)({ const Value t114442[] = {P15_56742, ({ const Value t114443[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan_447, undefined, t114443, uint32_t(5)); }), Value(function(w8320, "", 0, {P15_56742}, 2))}; call(G.inside3_452, undefined, t114442, uint32_t(3)); });
(void)({ const Value t114444 = P15_56742; ({ const Value t114445[] = {({ const Value t114446[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx3_445, undefined, t114446, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114444, NM(117), SITE(74895), t114445, uint32_t(4)); }); });
Value d_56743 = ({ const Value t114447[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan_447, undefined, t114447, uint32_t(5)); });
(void)({ const Value t114448 = P15_56742; ({ const Value t114449[] = {d_56743, TX(281), Value(0.5)}; invoke(t114448, NM(116), SITE(74896), t114449, uint32_t(3)); }); });
(void)({ const Value t114450 = P15_56742; ({ const Value t114451[] = {d_56743, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114450, NM(127), SITE(74897), t114451, uint32_t(4)); }); });
(void)({ const Value t114452 = P15_56742; ({ const Value t114453[] = {d_56743, Value(0.5), TX(123), Value(0.6)}; invoke(t114452, NM(117), SITE(74898), t114453, uint32_t(4)); }); });
(void)({ const Value t114454[] = {P15_56742, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(7069), Value(false), Value(2.4)}; call(G.lam_7232, undefined, t114454, uint32_t(5)); });
(void)({ const Value t114455 = P15_56742; ({ const Value t114456[] = {({ const Value t114457[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_444, undefined, t114457, uint32_t(3)); }), TX(59)}; invoke(t114455, NM(129), SITE(74899), t114456, uint32_t(2)); }); });
(void)({ const Value t114458[] = {P15_56742, Value(67.0)}; call(G.plate_7236, undefined, t114458, uint32_t(2)); });
(void)({ const Value t114459 = P15_56742; ({ const Value t114460[] = {TX(287), ({ const Value t114461[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx3_445, undefined, t114461, uint32_t(5)); })}; invoke(t114459, NM(133), SITE(74900), t114460, uint32_t(2)); }); });
(void)({ const Value t114462[] = {P15_56742, Value(98.0), Value(238.0)}; call(G.tops_524, undefined, t114462, uint32_t(3)); });
(void)({ const Value t114463 = P15_56742; ({ const Value t114464[] = {TX(7130), Value(3.0), TX(92), Value(1.0)}; invoke(t114463, NM(128), SITE(74901), t114464, uint32_t(4)); }); });
(void)({ const Value t114465 = P15_56742; ({ const Value t114466[] = {TX(7131), Value(0.7), TX(70), Value(0.5)}; invoke(t114465, NM(128), SITE(74902), t114466, uint32_t(4)); }); });
return undefined;
}
// nose 15840
Value w8411(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57012 = c[0]; 
(void)({ const Value t116059 = P15_57012; ({ const Value t116060[] = {({ const Value t116061[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t116061, uint32_t(5)); }), TX(152)}; invoke(t116059, NM(116), SITE(75479), t116060, uint32_t(2)); }); });
(void)({ const Value t116062 = P15_57012; ({ const Value t116063[] = {({ const Value t116064[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t116064, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t116062, NM(127), SITE(75480), t116063, uint32_t(4)); }); });
(void)({ Value t116066 = ({ const Value t116065[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx3_445, undefined, t116065, uint32_t(5)); }); f97(P15_57012, t116066, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t116067 = P15_57012; ({ const Value t116068[] = {TX(143), ({ const Value t116069[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx3_445, undefined, t116069, uint32_t(5)); })}; invoke(t116067, NM(133), SITE(75481), t116068, uint32_t(2)); }); });
(void)({ const Value t116070 = P15_57012; ({ const Value t116071[] = {({ const Value t116072[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx3_445, undefined, t116072, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t116070, NM(116), SITE(75482), t116071, uint32_t(3)); }); });
return undefined;
}
// bonnet 17403
Value w8497(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57371 = c[0]; 
Value d_57372 = ({ const Value t118878[] = {TX(7800)}; call(G.s_576, undefined, t118878, uint32_t(1)); });
(void)({ const Value t118879 = P15_57371; ({ const Value t118880[] = {d_57372}; invoke(t118879, NM(116), SITE(76423), t118880, uint32_t(1)); }); });
(void)({ const Value t118881 = P15_57371; ({ const Value t118882[] = {d_57372, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t118881, NM(127), SITE(76424), t118882, uint32_t(4)); }); });
(void)({ const Value t118883 = P15_57371; ({ const Value t118884[] = {({ const Value t118885[] = {TX(7801)}; call(G.s_576, undefined, t118885, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t118883, NM(117), SITE(76425), t118884, uint32_t(4)); }); });
return undefined;
}
// FOOT 19724
Value w8563(const Call& c) { Globals& G = *now_; (void)c;     Value l_57764 = c[0]; 

return listed({({ const Value t121131[] = {f8564((-16.5), 5.2, l_57764), Value(4.6), Value(3.8)}; call(G.st_636, undefined, t121131, uint32_t(3)); }), ({ const Value t121132[] = {f8564((-11.5), 5.8, l_57764), Value(5.8), Value(4.4)}; call(G.st_636, undefined, t121132, uint32_t(3)); }), ({ const Value t121133[] = {f8564((-4.0), 4.9, l_57764), Value(4.9), Value(4.8)}; call(G.st_636, undefined, t121133, uint32_t(3)); }), ({ const Value t121134[] = {f8564(3.0, 3.5, l_57764), Value(3.5), Value(4.9)}; call(G.st_636, undefined, t121134, uint32_t(3)); }), ({ const Value t121135[] = {f8564(7.5, 3.0, l_57764), Value(2.7), Value(3.9)}; call(G.st_636, undefined, t121135, uint32_t(3)); })});
}
// fromSide 20041
Value w8611(const Call& c) { Globals& G = *now_; (void)c;     Value key7_57887 = c[0]; Value S44_57888 = c[1]; Value t121352 = c[2]; if (t121352.undef()) t121352 = ({ const Value t121353 = G.BARE_651; ({ const Value t121354[] = {key7_57887}; invoke(t121353, NM(84), SITE(77413), t121354, uint32_t(1)); }); }); Value bare6_57889 = t121352; 
return ({ const Value t121355[] = {add(TX(295), key7_57887), Value(function(w8612, "", 0, {S44_57888, bare6_57889}, 2))}; call(G.shape3_664, undefined, t121355, uint32_t(2)); });
}
// num3 23367
Value w8627(const Call& c) { (void)c;     Value s2_57932 = c[0]; 
return ({ const Value t121468 = ({ const Value t121466 = s2_57932; ({ const Value t121467[] = {TX(1)}; invoke(t121466, NM(20), SITE(77463), t121467, uint32_t(1)); }); }); ({ const Value t121469[] = {global(NM(305), SITE(77464))}; invoke(t121468, NM(16), SITE(77465), t121469, uint32_t(1)); }); });
}
// f3 24004
Value f8663(Value c2_58057) { 
return (equal(element(c2_58057, 0.0), TX(1788)) ? ({ const Value t121720 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121721[] = {Value(function(w8664, "", 1, {c2_58057}, 2))}; invoke(t121720, NM(16), SITE(77626), t121721, uint32_t(1)); }); }) : ({ const Value t121726 = ({ const Value t121724 = ({ const Value t121722 = c2_58057; ({ const Value t121723[] = {regex(TX(8173), "g")}; invoke(t121722, NM(309), SITE(77627), t121723, uint32_t(1)); }); }); ({ const Value t121725[] = {Value(0.0), Value(3.0)}; invoke(t121724, NM(74), SITE(77628), t121725, uint32_t(2)); }); }); ({ const Value t121727[] = {global(NM(305), SITE(77629))}; invoke(t121726, NM(16), SITE(77630), t121727, uint32_t(1)); }); }));
}
// apart 24038
Value w8684(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58091 = c[0]; Value b_58092 = c[1]; 
Value p_58093 = ({ const Value t121846[] = {a2_58091}; call(G.rgb4_724, undefined, t121846, uint32_t(1)); }); Value q2_58094 = ({ const Value t121847[] = {b_58092}; call(G.rgb4_724, undefined, t121847, uint32_t(1)); });
return Value(({ double t121851 = ({ Value t121848 = element(p_58093, 0.0); (num(t121848) - num(element(q2_58094, 0.0))); }); double t121852 = ({ Value t121849 = element(p_58093, 1.0); (num(t121849) - num(element(q2_58094, 1.0))); }); Jhypot({t121851, t121852, ({ Value t121850 = element(p_58093, 2.0); (num(t121850) - num(element(q2_58094, 2.0))); })}); }));
}
// front 25602
Value w8728(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58275 = c[0]; 
(void)({ const Value t122254 = P15_58275; ({ const Value t122255[] = {({ const Value t122256[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122256, uint32_t(4)); }), TX(70)}; invoke(t122254, NM(116), SITE(77821), t122255, uint32_t(2)); }); });
(void)({ const Value t122257 = P15_58275; ({ const Value t122258[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t122257, NM(150), SITE(77822), t122258, uint32_t(3)); }); });
(void)({ const Value t122259[] = {P15_58275, ({ const Value t122260[] = {G.E41f_758}; call(G.half_737, undefined, t122260, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint_744, undefined, t122259, uint32_t(6)); });
(void)({ const Value t122261[] = {P15_58275, ({ const Value t122262[] = {TX(8220)}; call(G.half_737, undefined, t122262, uint32_t(1)); }), ({ const Value t122263[] = {TX(8221)}; call(G.half_737, undefined, t122263, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane2_746, undefined, t122261, uint32_t(5)); });
(void)({ const Value t122264 = P15_58275; ({ const Value t122265[] = {({ const Value t122266[] = {TX(8222)}; call(G.half_737, undefined, t122266, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t122264, NM(127), SITE(77823), t122265, uint32_t(4)); }); });
(void)({ const Value t122267 = P15_58275; ({ const Value t122268[] = {({ const Value t122269[] = {TX(8223)}; call(G.run2_740, undefined, t122269, uint32_t(1)); }), Value(1.1), TX(70), Value(1.0)}; invoke(t122267, NM(117), SITE(77824), t122268, uint32_t(4)); }); });
(void)({ const Value t122270 = P15_58275; ({ const Value t122271[] = {({ const Value t122272[] = {TX(8224)}; call(G.run2_740, undefined, t122272, uint32_t(1)); }), Value(1.1), TX(70), Value(1.0)}; invoke(t122270, NM(117), SITE(77825), t122271, uint32_t(4)); }); });
(void)({ const Value t122273 = P15_58275; ({ const Value t122274[] = {({ const Value t122275[] = {TX(8225)}; call(G.run2_740, undefined, t122275, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t122273, NM(117), SITE(77826), t122274, uint32_t(4)); }); });
(void)({ const Value t122276 = P15_58275; ({ const Value t122277[] = {({ const Value t122278[] = {TX(8226)}; call(G.run2_740, undefined, t122278, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t122276, NM(117), SITE(77827), t122277, uint32_t(4)); }); });
(void)({ const Value t122279 = P15_58275; ({ const Value t122280[] = {({ const Value t122281[] = {TX(8227)}; call(G.half_737, undefined, t122281, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.26)}), listed({Value(0.25), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t122279, NM(127), SITE(77828), t122280, uint32_t(4)); }); });
(void)({ const Value t122282 = P15_58275; ({ const Value t122283[] = {({ const Value t122284[] = {TX(8228)}; call(G.arch_738, undefined, t122284, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t122282, NM(117), SITE(77829), t122283, uint32_t(4)); }); });
(void)({ const Value t122285 = P15_58275; ({ const Value t122286[] = {({ const Value t122287[] = {TX(8229)}; call(G.run2_740, undefined, t122287, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t122285, NM(128), SITE(77830), t122286, uint32_t(4)); }); });
for (Walk t122288(listed({Value((-1.0)), Value(1.0)})); t122288.next();) { Value s2_58277 = t122288.now();
{
Value q2_58278 = ({ const Value t122289[] = {glue({Value((num(s2_58277) * 8.0)), TX(8230), Value((num(s2_58277) * 8.4)), TX(8231), Value((num(s2_58277) * 9.6)), TX(8232), Value((num(s2_58277) * 13.0)), TX(8233), Value((num(s2_58277) * 17.0)), TX(8234), Value((num(s2_58277) * 21.0)), TX(8235)})}; call(G.shut_739, undefined, t122289, uint32_t(1)); });
(void)({ const Value t122290 = P15_58275; ({ const Value t122291[] = {q2_58278, Value(({ double t122292 = (num(s2_58277) * 8.0); Jmin(t122292, (num(s2_58277) * 21.0)); })), Value(({ double t122293 = (num(s2_58277) * 8.0); Jmax(t122293, (num(s2_58277) * 21.0)); })), (less(s2_58277, Value(0.0), 1) ? listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.22), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})}) : listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.78), TX(113), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.4)})}))}; invoke(t122290, NM(131), SITE(77831), t122291, uint32_t(4)); }); });
}
}
(void)({ const Value t122294 = P15_58275; ({ const Value t122295[] = {({ const Value t122296[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov4_741, undefined, t122296, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t122294, NM(135), SITE(77832), t122295, uint32_t(4)); }); });
(void)({ const Value t122297 = P15_58275; ({ const Value t122298[] = {({ const Value t122299[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov4_741, undefined, t122299, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122297, NM(129), SITE(77833), t122298, uint32_t(2)); }); });
(void)({ const Value t122300 = P15_58275; ({ const Value t122301[] = {({ const Value t122302[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_741, undefined, t122302, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t122300, NM(129), SITE(77834), t122301, uint32_t(2)); }); });
(void)({ const Value t122303 = P15_58275; ({ const Value t122304[] = {({ const Value t122305[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov4_741, undefined, t122305, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(92), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t122303, NM(135), SITE(77835), t122304, uint32_t(4)); }); });
(void)({ const Value t122306 = P15_58275; ({ const Value t122307[] = {TX(143), ({ const Value t122308[] = {TX(8236)}; call(G.shut_739, undefined, t122308, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t122306, NM(133), SITE(77836), t122307, uint32_t(3)); }); });
(void)({ const Value t122309 = P15_58275; ({ const Value t122310[] = {({ const Value t122311[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov4_741, undefined, t122311, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t122309, NM(129), SITE(77837), t122310, uint32_t(2)); }); });
(void)({ const Value t122312 = P15_58275; ({ const Value t122313[] = {TX(117), ({ const Value t122314[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_741, undefined, t122314, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t122312, NM(133), SITE(77838), t122313, uint32_t(3)); }); });
(void)({ const Value t122315 = P15_58275; ({ const Value t122316[] = {TX(7020), TX(8237), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t122315, NM(133), SITE(77839), t122316, uint32_t(3)); }); });
(void)({ const Value t122317 = P15_58275; ({ const Value t122318[] = {({ const Value t122319[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov4_741, undefined, t122319, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t122317, NM(135), SITE(77840), t122318, uint32_t(4)); }); });
(void)({ const Value t122320 = P15_58275; ({ const Value t122321[] = {({ const Value t122322[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov4_741, undefined, t122322, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t122320, NM(129), SITE(77841), t122321, uint32_t(3)); }); });
(void)({ const Value t122323 = P15_58275; ({ const Value t122324[] = {({ const Value t122325[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov4_741, undefined, t122325, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t122323, NM(135), SITE(77842), t122324, uint32_t(4)); }); });
(void)({ const Value t122326 = P15_58275; ({ const Value t122327[] = {({ const Value t122328[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov4_741, undefined, t122328, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122326, NM(129), SITE(77843), t122327, uint32_t(2)); }); });
(void)({ const Value t122329 = P15_58275; ({ const Value t122330[] = {TX(7020), ({ const Value t122331[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_741, undefined, t122331, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t122329, NM(133), SITE(77844), t122330, uint32_t(3)); }); });
(void)({ const Value t122332 = P15_58275; ({ const Value t122333[] = {({ const Value t122334[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov4_741, undefined, t122334, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t122332, NM(135), SITE(77845), t122333, uint32_t(4)); }); });
(void)({ const Value t122335 = P15_58275; ({ const Value t122336[] = {({ const Value t122337[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov4_741, undefined, t122337, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t122335, NM(128), SITE(77846), t122336, uint32_t(4)); }); });
(void)({ const Value t122338 = P15_58275; ({ const Value t122339[] = {({ const Value t122340[] = {TX(8238)}; call(G.half_737, undefined, t122340, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t122338, NM(127), SITE(77847), t122339, uint32_t(4)); }); });
(void)({ const Value t122341 = P15_58275; ({ const Value t122342[] = {({ const Value t122343[] = {TX(8239)}; call(G.arch_738, undefined, t122343, uint32_t(1)); }), Value(0.5), TX(113), Value(0.35)}; invoke(t122341, NM(117), SITE(77848), t122342, uint32_t(4)); }); });
(void)({ const Value t122344 = P15_58275; ({ const Value t122345[] = {({ const Value t122346[] = {TX(8240)}; call(G.shut_739, undefined, t122346, uint32_t(1)); }), TX(116)}; invoke(t122344, NM(129), SITE(77849), t122345, uint32_t(2)); }); });
(void)({ const Value t122347 = P15_58275; ({ const Value t122348[] = {({ const Value t122349[] = {TX(8240)}; call(G.shut_739, undefined, t122349, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t122347, NM(135), SITE(77850), t122348, uint32_t(4)); }); });
(void)({ const Value t122350 = P15_58275; ({ const Value t122351[] = {({ const Value t122352[] = {TX(8240)}; call(G.shut_739, undefined, t122352, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t122350, NM(128), SITE(77851), t122351, uint32_t(4)); }); });
(void)({ const Value t122353 = P15_58275; ({ const Value t122354[] = {({ const Value t122355[] = {TX(8241)}; call(G.half_737, undefined, t122355, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t122353, NM(116), SITE(77852), t122354, uint32_t(2)); }); });
(void)({ const Value t122356 = P15_58275; ({ const Value t122357[] = {({ const Value t122358[] = {TX(8241)}; call(G.half_737, undefined, t122358, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t122356, NM(117), SITE(77853), t122357, uint32_t(4)); }); });
(void)({ const Value t122359 = P15_58275; ({ const Value t122360[] = {({ const Value t122361[] = {TX(8242)}; call(G.half_737, undefined, t122361, uint32_t(1)); }), TX(70)}; invoke(t122359, NM(116), SITE(77854), t122360, uint32_t(2)); }); });
(void)({ const Value t122362 = P15_58275; ({ const Value t122363[] = {({ const Value t122364[] = {TX(8243)}; call(G.arch_738, undefined, t122364, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t122362, NM(117), SITE(77855), t122363, uint32_t(4)); }); });
(void)({ const Value t122365 = P15_58275; ({ const Value t122366[] = {({ const Value t122367[] = {TX(8244)}; call(G.half_737, undefined, t122367, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t122365, NM(127), SITE(77856), t122366, uint32_t(4)); }); });
(void)({ const Value t122368 = P15_58275; ({ const Value t122369[] = {({ const Value t122370[] = {TX(8245)}; call(G.run2_740, undefined, t122370, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122368, NM(128), SITE(77857), t122369, uint32_t(4)); }); });
Value M7_58276 = ({ const Value t122371[] = {TX(8246)}; call(G.half_737, undefined, t122371, uint32_t(1)); });
(void)({ const Value t122372 = P15_58275; ({ const Value t122373[] = {M7_58276, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t122372, NM(116), SITE(77858), t122373, uint32_t(2)); }); });
(void)({ const Value t122374 = P15_58275; ({ const Value t122375[] = {M7_58276, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t122374, NM(127), SITE(77859), t122375, uint32_t(4)); }); });
(void)({ const Value t122376 = P15_58275; ({ const Value t122377[] = {M7_58276, Value(0.4), TX(123), Value(0.7)}; invoke(t122376, NM(117), SITE(77860), t122377, uint32_t(4)); }); });
(void)({ const Value t122378 = P15_58275; ({ const Value t122379[] = {({ const Value t122380[] = {TX(8247)}; call(G.half_737, undefined, t122380, uint32_t(1)); }), TX(70)}; invoke(t122378, NM(116), SITE(77861), t122379, uint32_t(2)); }); });
for (Walk t122381(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t122381.next();) { Value y_58279 = t122381.now();
(void)({ const Value t122382 = P15_58275; ({ const Value t122383[] = {glue({TX(89), ({ const Value t122384[] = {Value(((-41.0) - ((num(y_58279) - 22.0) * 0.6)))}; call(G.R_733, undefined, t122384, uint32_t(1)); }), TX(1), y_58279, TX(7341), ({ const Value t122385[] = {Value((41.0 + ((num(y_58279) - 22.0) * 0.6)))}; call(G.R_733, undefined, t122385, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t122382, NM(117), SITE(77862), t122383, uint32_t(4)); }); });
}
(void)({ const Value t122386 = P15_58275; ({ const Value t122387[] = {({ const Value t122388[] = {TX(8248)}; call(G.arch_738, undefined, t122388, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t122386, NM(117), SITE(77863), t122387, uint32_t(4)); }); });
(void)({ const Value t122389 = P15_58275; ({ const Value t122390[] = {({ const Value t122391[] = {TX(8249)}; call(G.shut_739, undefined, t122391, uint32_t(1)); }), TX(70)}; invoke(t122389, NM(129), SITE(77864), t122390, uint32_t(2)); }); });
(void)({ const Value t122392 = P15_58275; ({ const Value t122393[] = {({ const Value t122394[] = {TX(8250)}; call(G.shut_739, undefined, t122394, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t122392, NM(135), SITE(77865), t122393, uint32_t(4)); }); });
(void)({ const Value t122395 = P15_58275; ({ const Value t122396[] = {({ const Value t122397[] = {TX(8251)}; call(G.run2_740, undefined, t122397, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t122395, NM(128), SITE(77866), t122396, uint32_t(4)); }); });
(void)({ const Value t122398 = P15_58275; ({ const Value t122399[] = {({ const Value t122400[] = {TX(8252)}; call(G.half_737, undefined, t122400, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t122398, NM(127), SITE(77867), t122399, uint32_t(4)); }); });
(void)({ const Value t122401 = P15_58275; ({ const Value t122402[] = {({ const Value t122403[] = {TX(8253)}; call(G.shut_739, undefined, t122403, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t122401, NM(135), SITE(77868), t122402, uint32_t(4)); }); });
(void)({ const Value t122404 = P15_58275; ({ const Value t122405[] = {({ const Value t122406[] = {TX(8254)}; call(G.run2_740, undefined, t122406, uint32_t(1)); }), Value(0.6), TX(70), Value(0.9)}; invoke(t122404, NM(128), SITE(77869), t122405, uint32_t(4)); }); });
(void)({ const Value t122407 = P15_58275; ({ const Value t122408[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t122407, NM(136), SITE(77870), t122408, uint32_t(4)); }); });
(void)({ const Value t122409 = P15_58275; ({ const Value t122410[] = {({ const Value t122411[] = {TX(8255)}; call(G.run2_740, undefined, t122411, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122409, NM(128), SITE(77871), t122410, uint32_t(4)); }); });
return undefined;
}
// draw 26879
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58483 = c[0]; 
Value c2_58484 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t125024[] = {P15_58483, Value(7.0), Value(26.0)}; call(G.stalks_751, undefined, t125024, uint32_t(3)); });
(void)({ const Value t125025 = P15_58483; ({ const Value t125026[] = {({ const Value t125027[] = {TX(8768)}; call(G.half_737, undefined, t125027, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t125025, NM(127), SITE(78725), t125026, uint32_t(4)); }); });
(void)({ const Value t125028 = P15_58483; ({ const Value t125029[] = {({ const Value t125030[] = {TX(8769)}; call(G.arch_738, undefined, t125030, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125028, NM(117), SITE(78726), t125029, uint32_t(4)); }); });
(void)({ const Value t125031 = P15_58483; ({ const Value t125032[] = {({ const Value t125033[] = {TX(8770)}; call(G.arch_738, undefined, t125033, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125031, NM(117), SITE(78727), t125032, uint32_t(4)); }); });
for (Walk t125034(listed({Value((-1.0)), Value(1.0)})); t125034.next();) { Value k_58485 = t125034.now();
{
Value d_58486 = ({ const Value t125035[] = {glue({Value((3.0 * num(k_58485))), TX(8771), Value((9.0 * num(k_58485))), TX(8771), Value((15.4 * num(k_58485))), TX(8772), Value((12.6 * num(k_58485))), TX(8773), Value((7.0 * num(k_58485))), TX(8774)})}; call(G.shut_739, undefined, t125035, uint32_t(1)); });
(void)({ const Value t125036 = P15_58483; ({ const Value t125037[] = {d_58486, c2_58484}; invoke(t125036, NM(116), SITE(78728), t125037, uint32_t(2)); }); });
(void)({ const Value t125038 = P15_58483; ({ const Value t125039[] = {d_58486, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t125038, NM(127), SITE(78729), t125039, uint32_t(4)); }); });
(void)({ const Value t125040 = P15_58483; ({ const Value t125041[] = {d_58486, Value(0.3), TX(70), Value(0.5)}; invoke(t125040, NM(117), SITE(78730), t125041, uint32_t(4)); }); });
}
}
(void)({ const Value t125042[] = {P15_58483, Value(19.4), Value(2.3), c2_58484}; call(G.rim_748, undefined, t125042, uint32_t(4)); });
(void)({ const Value t125043 = P15_58483; ({ const Value t125044[] = {({ const Value t125045[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov4_741, undefined, t125045, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125043, NM(117), SITE(78731), t125044, uint32_t(4)); }); });
return undefined;
}
// rear 32496
Value w9033(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59921 = c[0]; 
Value D11_59922 = ({ const Value t133801[] = {G.B40_880}; call(G.sym_803, undefined, t133801, uint32_t(1)); }); Value Q6_59923 = TX(10462);
(void)({ const Value t133802 = P15_59921; ({ const Value t133803[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t133802, NM(150), SITE(82141), t133803, uint32_t(3)); }); });
(void)({ const Value t133804[] = {P15_59921, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t133804, uint32_t(4)); });
(void)({ const Value t133805 = P15_59921; ({ const Value t133806[] = {({ const Value t133807[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t133807, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t133805, NM(116), SITE(82142), t133806, uint32_t(2)); }); });
(void)({ const Value t133808 = P15_59921; ({ const Value t133809[] = {Q6_59923, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t133808, NM(129), SITE(82143), t133809, uint32_t(2)); }); });
(void)({ const Value t133810 = P15_59921; ({ const Value t133811[] = {D11_59922}; invoke(t133810, NM(116), SITE(82144), t133811, uint32_t(1)); }); });
(void)({ const Value t133812[] = {P15_59921, D11_59922, Value(88.0), Value(27.0), Value(141.6)}; call(G.round6_807, undefined, t133812, uint32_t(5)); });
(void)({ const Value t133813 = P15_59921; ({ const Value t133814[] = {Q6_59923, Value(0.3), TX(123), Value(0.7)}; invoke(t133813, NM(128), SITE(82145), t133814, uint32_t(4)); }); });
Value W9_59924 = TX(10463);
(void)({ const Value t133815 = P15_59921; ({ const Value t133816[] = {W9_59924, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t133815, NM(116), SITE(82146), t133816, uint32_t(2)); }); });
(void)({ const Value t133817 = P15_59921; ({ const Value t133818[] = {TX(10464), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t133817, NM(127), SITE(82147), t133818, uint32_t(4)); }); });
{ double y_59933 = 100.0;
for (; (y_59933 < 132.0); (void)(y_59933 = (y_59933 + 2.6))) {
(void)({ const Value t133820 = P15_59921; ({ const Value t133821[] = {glue({TX(89), Value(((-55.0) + ((y_59933 - 98.0) * 0.125))), TX(1), Value(y_59933), TX(69), Value((55.0 - ((y_59933 - 98.0) * 0.125))), TX(1), Value(y_59933)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t133820, NM(117), SITE(82148), t133821, uint32_t(4)); }); });
} }
(void)({ const Value t133822 = P15_59921; ({ const Value t133823[] = {W9_59924, Value(0.5), TX(123), Value(0.8)}; invoke(t133822, NM(117), SITE(82149), t133823, uint32_t(4)); }); });
(void)({ const Value t133824 = P15_59921; ({ const Value t133825[] = {TX(10465), Value(0.9), TX(70)}; invoke(t133824, NM(117), SITE(82150), t133825, uint32_t(3)); }); });
(void)({ const Value t133826 = P15_59921; ({ const Value t133827[] = {TX(10466), Value(0.6), TX(70), Value(0.9)}; invoke(t133826, NM(117), SITE(82151), t133827, uint32_t(4)); }); });
(void)({ const Value t133828 = P15_59921; ({ const Value t133829[] = {({ const Value t133830[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_805, undefined, t133830, uint32_t(4)); }), TX(70)}; invoke(t133828, NM(116), SITE(82152), t133829, uint32_t(2)); }); });
Value G22_59925 = TX(10467);
(void)({ const Value t133831 = P15_59921; ({ const Value t133832[] = {G22_59925, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.6), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133831, NM(127), SITE(82153), t133832, uint32_t(4)); }); });
(void)({ const Value t133833 = P15_59921; ({ const Value t133834[] = {TX(10468), Value(0.5), TX(123), Value(0.8)}; invoke(t133833, NM(117), SITE(82154), t133834, uint32_t(4)); }); });
Value N8_59926 = TX(10469);
(void)({ const Value t133835 = P15_59921; ({ const Value t133836[] = {N8_59926, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t133835, NM(127), SITE(82155), t133836, uint32_t(4)); }); });
(void)({ const Value t133837 = P15_59921; ({ const Value t133838[] = {N8_59926, Value(0.35), TX(123), Value(0.5)}; invoke(t133837, NM(117), SITE(82156), t133838, uint32_t(4)); }); });
Value Y_59927 = TX(10470);
(void)({ const Value t133839 = P15_59921; ({ const Value t133840[] = {Y_59927, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t133839, NM(127), SITE(82157), t133840, uint32_t(4)); }); });
(void)({ const Value t133841 = P15_59921; ({ const Value t133842[] = {Y_59927, Value(0.4), TX(123), Value(0.6)}; invoke(t133841, NM(117), SITE(82158), t133842, uint32_t(4)); }); });
(void)({ const Value t133843 = P15_59921; ({ const Value t133844[] = {({ const Value t133845[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box5_806, undefined, t133845, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t133843, NM(116), SITE(82159), t133844, uint32_t(3)); }); });
(void)({ const Value t133846 = P15_59921; ({ const Value t133847[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t133846, NM(136), SITE(82160), t133847, uint32_t(4)); }); });
(void)({ const Value t133848 = P15_59921; ({ const Value t133849[] = {({ const Value t133850[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t133850, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t133848, NM(116), SITE(82161), t133849, uint32_t(3)); }); });
(void)({ const Value t133851 = P15_59921; ({ const Value t133852[] = {({ const Value t133853[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t133853, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t133851, NM(116), SITE(82162), t133852, uint32_t(3)); }); });
(void)({ const Value t133854 = P15_59921; ({ const Value t133855[] = {({ const Value t133856[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t133856, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t133854, NM(116), SITE(82163), t133855, uint32_t(3)); }); });


Value L5_59930 = f9035(66.0, 136.4);
(void)({ const Value t133857 = P15_59921; ({ const Value t133858[] = {L5_59930, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t133857, NM(129), SITE(82164), t133858, uint32_t(2)); }); });
(void)({ const Value t133859 = P15_59921; ({ const Value t133860[] = {TX(60), f9035(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t133859, NM(133), SITE(82165), t133860, uint32_t(3)); }); });
(void)({ const Value t133861 = P15_59921; ({ const Value t133862[] = {TX(143), f9035(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t133861, NM(133), SITE(82166), t133862, uint32_t(3)); }); });
(void)({ const Value t133863 = P15_59921; ({ const Value t133864[] = {TX(144), f9035(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t133863, NM(133), SITE(82167), t133864, uint32_t(3)); }); });
(void)({ const Value t133865 = P15_59921; ({ const Value t133866[] = {TX(60), f9035(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t133865, NM(133), SITE(82168), t133866, uint32_t(3)); }); });
(void)({ const Value t133867 = P15_59921; ({ const Value t133868[] = {f9035(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t133867, NM(129), SITE(82169), t133868, uint32_t(2)); }); });
{ double y_59947 = 68.0;
for (; (y_59947 < 135.0); (void)(y_59947 = (y_59947 + 1.9))) {
(void)({ const Value t133870 = P15_59921; ({ const Value t133871[] = {glue({TX(89), add(f9034(y_59947, 0.0), Value(0.6)), TX(1), Value(y_59947), TX(69), Value((num(f9034(y_59947, 1.0)) - 0.6)), TX(1), Value(y_59947)}), Value(0.22), TX(70), Value(0.3)}; invoke(t133870, NM(128), SITE(82170), t133871, uint32_t(4)); }); });
} }
(void)({ const Value t133872 = P15_59921; ({ const Value t133873[] = {L5_59930, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t133872, NM(135), SITE(82171), t133873, uint32_t(4)); }); });
(void)({ const Value t133874 = P15_59921; ({ const Value t133875[] = {L5_59930, Value(0.5), TX(123), Value(0.85)}; invoke(t133874, NM(128), SITE(82172), t133875, uint32_t(4)); }); });
Value U2_59931 = TX(10471);
(void)({ const Value t133876 = P15_59921; ({ const Value t133877[] = {U2_59931, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t133876, NM(116), SITE(82173), t133877, uint32_t(2)); }); });
(void)({ const Value t133878 = P15_59921; ({ const Value t133879[] = {U2_59931, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t133878, NM(127), SITE(82174), t133879, uint32_t(4)); }); });
(void)({ const Value t133880 = P15_59921; ({ const Value t133881[] = {U2_59931, Value(0.4), TX(123), Value(0.8)}; invoke(t133880, NM(117), SITE(82175), t133881, uint32_t(4)); }); });
(void)({ const Value t133882 = P15_59921; ({ const Value t133883[] = {TX(10472), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t133882, NM(127), SITE(82176), t133883, uint32_t(4)); }); });
(void)({ const Value t133884 = P15_59921; ({ const Value t133885[] = {TX(10473), Value(0.35), TX(123), Value(0.4)}; invoke(t133884, NM(117), SITE(82177), t133885, uint32_t(4)); }); });
(void)({ const Value t133886 = P15_59921; ({ const Value t133887[] = {TX(10474), Value(0.4), TX(123), Value(0.5)}; invoke(t133886, NM(117), SITE(82178), t133887, uint32_t(4)); }); });
(void)({ const Value t133888 = P15_59921; ({ const Value t133889[] = {({ const Value t133890[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box5_806, undefined, t133890, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t133888, NM(116), SITE(82179), t133889, uint32_t(3)); }); });
(void)({ const Value t133891 = P15_59921; ({ const Value t133892[] = {({ const Value t133893[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t133893, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t133891, NM(116), SITE(82180), t133892, uint32_t(3)); }); });
(void)({ const Value t133894 = P15_59921; ({ const Value t133895[] = {TX(10475), Value(0.4), TX(123), Value(0.4)}; invoke(t133894, NM(128), SITE(82181), t133895, uint32_t(4)); }); });
(void)({ const Value t133896 = P15_59921; ({ const Value t133897[] = {TX(10476), TX(70)}; invoke(t133896, NM(116), SITE(82182), t133897, uint32_t(2)); }); });
(void)({ const Value t133898 = P15_59921; ({ const Value t133899[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t133898, NM(153), SITE(82183), t133899, uint32_t(5)); }); });
Value R6_59932 = TX(10477);
(void)({ const Value t133900 = P15_59921; ({ const Value t133901[] = {R6_59932}; invoke(t133900, NM(116), SITE(82184), t133901, uint32_t(1)); }); });
(void)({ const Value t133902 = P15_59921; ({ const Value t133903[] = {R6_59932, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t133902, NM(127), SITE(82185), t133903, uint32_t(4)); }); });
(void)({ const Value t133904 = P15_59921; ({ const Value t133905[] = {TX(10478), Value(0.5), TX(123), Value(0.8)}; invoke(t133904, NM(117), SITE(82186), t133905, uint32_t(4)); }); });
return undefined;
}
// draw 34043
Value w9087(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60292 = c[0]; 
(void)({ const Value t136709[] = {P15_60292, Value(1.4), Value(24.6)}; call(G.stalks_751, undefined, t136709, uint32_t(3)); });
Value c2_60293 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t136710(listed({Value((-1.0)), Value(1.0)})); t136710.next();) { Value k_60294 = t136710.now();
(void)({ const Value t136711[] = {P15_60292, listed({listed({Value((num(k_60294) * 4.0)), Value(0.4)}), listed({Value((num(k_60294) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_60293}; call(G.spoke2_749, undefined, t136711, uint32_t(5)); });
}
(void)({ const Value t136712[] = {P15_60292, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_60293}; call(G.spoke2_749, undefined, t136712, uint32_t(5)); });
(void)({ const Value t136713[] = {P15_60292, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim_748, undefined, t136713, uint32_t(4)); });
(void)({ const Value t136714 = P15_60292; ({ const Value t136715[] = {({ const Value t136716[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t136716, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t136714, NM(127), SITE(83191), t136715, uint32_t(4)); }); });
(void)({ const Value t136717 = P15_60292; ({ const Value t136718[] = {({ const Value t136719[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t136719, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t136717, NM(117), SITE(83192), t136718, uint32_t(4)); }); });
{ double k_60295 = 0.0;
for (; (k_60295 < 6.0); (k_60295 = (k_60295 + 1.0))) {
(void)({ const Value t136721 = P15_60292; ({ const Value t136722[] = {({ const Value t136723[] = {Value((5.2 * std::cos((k_60295 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_60295 * 1.047))))), Value(0.5)}; call(G.ov4_741, undefined, t136723, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t136721, NM(116), SITE(83193), t136722, uint32_t(2)); }); });
} }
(void)({ const Value t136724 = P15_60292; ({ const Value t136725[] = {({ const Value t136726[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov4_741, undefined, t136726, uint32_t(3)); }), TX(70)}; invoke(t136724, NM(116), SITE(83194), t136725, uint32_t(2)); }); });
(void)({ const Value t136727 = P15_60292; ({ const Value t136728[] = {({ const Value t136729[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t136729, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t136727, NM(116), SITE(83195), t136728, uint32_t(2)); }); });
(void)({ const Value t136730 = P15_60292; ({ const Value t136731[] = {({ const Value t136732[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t136732, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t136730, NM(127), SITE(83196), t136731, uint32_t(4)); }); });
return undefined;
}
// draw 35318
Value w9167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60787 = c[0]; Value L5_60788 = c[1]; Value X_60789 = c[2]; 
Value q2_60790 = ({ const Value t139073[] = {Value((num(L5_60788) * 0.5))}; call(X_60789, undefined, t139073, uint32_t(1)); }); double y_60791 = (num(L5_60788) * 0.34);
for (Walk t139074(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t139074.next();) { Value e_60792 = t139074.now();
(void)({ const Value t139075[] = {P15_60787, Value((num(e_60792) * 24.0)), Value(y_60791), Value((y_60791 + (num(L5_60788) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_931, undefined, t139075, uint32_t(7)); });
}
(void)({ const Value t139076[] = {P15_60787, Value((num(q2_60790) * 0.86)), Value((num(q2_60790) * 0.84)), Value(0.0), add(L5_60788, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139076, uint32_t(8)); });
(void)({ const Value t139077[] = {P15_60787, glue({TX(89), ({ const Value t139078[] = {Value((num(q2_60790) * 0.74))}; call(G.N3_922, undefined, t139078, uint32_t(1)); }), TX(6916), ({ const Value t139079[] = {Value((num(q2_60790) * 0.62))}; call(G.N3_922, undefined, t139079, uint32_t(1)); }), TX(1), ({ const Value t139080[] = {Value((num(L5_60788) - 12.0))}; call(G.N3_922, undefined, t139080, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_928, undefined, t139077, uint32_t(4)); });
(void)({ const Value t139081[] = {P15_60787, Value((num(q2_60790) * 0.44)), Value((num(q2_60790) * 0.8)), Value((num(L5_60788) * 0.7)), Value((num(L5_60788) * 0.9))}; call(G.lid3_933, undefined, t139081, uint32_t(5)); });
return undefined;
}
// door 36086
Value w9274(const Call& c) { (void)c;     Value D11_61305 = c[0]; 
(void)({ const Value t140298 = D11_61305; ({ const Value t140299[] = {TX(11379), Value(0.5), TX(70), Value(0.7)}; invoke(t140298, NM(117), SITE(84424), t140299, uint32_t(4)); }); });
(void)({ const Value t140300 = D11_61305; ({ const Value t140301[] = {TX(11380), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t140300, NM(116), SITE(84425), t140301, uint32_t(2)); }); });
(void)({ const Value t140302 = D11_61305; ({ const Value t140303[] = {TX(11380), Value(0.4), TX(70), Value(0.7)}; invoke(t140302, NM(48), SITE(84426), t140303, uint32_t(4)); }); });
(void)({ const Value t140304 = D11_61305; ({ const Value t140305[] = {({ const Value t140306 = D11_61305; ({ const Value t140307[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t140306, NM(476), SITE(84427), t140307, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140304, NM(116), SITE(84428), t140305, uint32_t(2)); }); });
(void)({ const Value t140308 = D11_61305; ({ const Value t140309[] = {TX(11381), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t140308, NM(127), SITE(84429), t140309, uint32_t(3)); }); });
(void)({ const Value t140310 = D11_61305; ({ const Value t140311[] = {TX(11382), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t140310, NM(116), SITE(84430), t140311, uint32_t(4)); }); });
(void)({ const Value t140312 = D11_61305; ({ const Value t140313[] = {TX(11383), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t140312, NM(117), SITE(84431), t140313, uint32_t(5)); }); });
(void)({ const Value t140314 = D11_61305; ({ const Value t140315[] = {({ const Value t140316 = D11_61305; ({ const Value t140317[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140316, NM(15), SITE(84432), t140317, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140314, NM(116), SITE(84433), t140315, uint32_t(2)); }); });
(void)({ const Value t140318 = D11_61305; ({ const Value t140319[] = {({ const Value t140320 = D11_61305; ({ const Value t140321[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140320, NM(15), SITE(84434), t140321, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140318, NM(48), SITE(84435), t140319, uint32_t(4)); }); });
return undefined;
}
// function 36362
Value w9289(const Call& c) { (void)c;   const Value r4_61356 = c.fn->held_()[0];  Value q2_61357 = c[0]; Value i_61358 = c[1]; 
return listed({({ Value t140634 = element(r4_61356, 0.0); add(t140634, Value((4.0 * std::cos((num(i_61358) * 0.628))))); }), ({ Value t140635 = element(r4_61356, 1.0); add(t140635, Value((4.0 * std::sin((num(i_61358) * 0.628))))); })});
}
// mirrored 37856
Value w9402(const Call& c) { (void)c;     Value t_61733 = c[0]; Value X_61734 = c[1]; Value W9_61735 = c[2]; 
return Value(((num(({ Value t142133 = get(t_61733, NM(60), SITE(85354)); add(t142133, get(t_61733, NM(129), SITE(85355))); })) - num(X_61734)) - num(W9_61735)));
}
// arc 38282
Value w9422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61783 = c[0]; Value y_61784 = c[1]; Value r4_61785 = c[2]; Value a2_61786 = c[3]; Value b_61787 = c[4]; Value q2_61788 = c[5]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142209[] = {Value((num(x_61783) - num(r4_61785))), Value((num(y_61784) - num(r4_61785)))}; call(G.see_1066, undefined, t142209, uint32_t(2)); });
(void)({ const Value t142210[] = {add(x_61783, r4_61785), add(y_61784, r4_61785)}; call(G.see_1066, undefined, t142210, uint32_t(2)); });
(void)({ const Value t142211 = get(G.P_1053, NM(275), SITE(85415)); ({ const Value t142212[] = {self, x_61783, y_61784, r4_61785, a2_61786, b_61787, q2_61788}; invoke(t142211, NM(516), SITE(85416), t142212, uint32_t(7)); }); });
return undefined;
}
// blob3 38510
Value f9446(Value P15_61851, double cx_61852, double cy2_61853, double rx_61854, double ry2_61855, double low9_61856, double N8_61842, Value round14_61837, bool crown3_61840, bool stone3_61841, Value n3_61839, Value kind3_61836) { 
{ double e_61857 = 0.0;
for (; (e_61857 < N8_61842); (e_61857 = (e_61857 + 1.0))) {
{
double g_61858 = (((e_61857 / N8_61842) * M_PI) * 2.0);
(void)({ const Value t142301 = P15_61851; const Value t142302 = element(t142301, (truthy(e_61857) ? TX(257) : TX(258))); ({ const Value t142303[] = {Value((cx_61852 + ((std::cos(g_61858) * f9445(e_61857, round14_61837, crown3_61840, stone3_61841, n3_61839, kind3_61836)) * rx_61854))), Value((cy2_61853 + (Jmin(low9_61856, (std::sin(g_61858) * f9445(e_61857, round14_61837, crown3_61840, stone3_61841, n3_61839, kind3_61836))) * ry2_61855)))}; call(t142302, t142301, t142303, uint32_t(2)); }); });
}
} }
(void)({ const Value t142304 = P15_61851; invoke(t142304, NM(277), SITE(85498), nullptr, uint32_t(0)); });
return undefined;
}
// ends4 38718
Value f9485(Value X_62054, Value d0_62055, double d1_62056, Value edge7_61996, Value high4_61997, Value c2_61989, Value PX_61994, Value PY_61995, Value zb_61982) { 
Value z_62057 = ({ const Value t142687[] = {X_62054}; call(edge7_61996, undefined, t142687, uint32_t(1)); }); Value y_62058 = ({ const Value t142688[] = {X_62054}; call(high4_61997, undefined, t142688, uint32_t(1)); });
(void)({ const Value t142689 = c2_61989; ({ const Value t142690[] = {({ const Value t142691[] = {X_62054, Value((num(z_62057) - num(d0_62055)))}; call(PX_61994, undefined, t142691, uint32_t(2)); }), ({ const Value t142692[] = {y_62058, Value((num(z_62057) - num(d0_62055)))}; call(PY_61995, undefined, t142692, uint32_t(2)); })}; invoke(t142689, NM(326), SITE(85740), t142690, uint32_t(2)); }); });
(void)({ const Value t142693 = c2_61989; ({ const Value t142694[] = {({ const Value t142695[] = {X_62054, Value(Jmax(num(zb_61982), (num(z_62057) - d1_62056)))}; call(PX_61994, undefined, t142695, uint32_t(2)); }), ({ const Value t142696[] = {y_62058, Value(Jmax(num(zb_61982), (num(z_62057) - d1_62056)))}; call(PY_61995, undefined, t142696, uint32_t(2)); })}; invoke(t142693, NM(276), SITE(85741), t142694, uint32_t(2)); }); });
return undefined;
}
// mirrorPx 39990
Value w9552(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62347 = c[0]; Value x02_62348 = c[1]; Value x12_62349 = c[2]; Value y02_62350 = c[3]; Value H7_62351 = c[4]; Value t143084 = c[5]; if (t143084.undef()) t143084 = Value(1.0); Value m3_62352 = t143084; 
const Value t143085 = K2_62347; needObject(t143085); Value c2_62353 = get(t143085, NM(186), SITE(86078)); Value css12_62354 = get(t143085, NM(555), SITE(86079)); Value mixc18_62355 = get(t143085, NM(556), SITE(86080)); Value L5_62356 = get(t143085, NM(207), SITE(86081)); Value q2_62357 = ({ const Value t143086[] = {get(L5_62356, NM(104), SITE(86082)), G.BLACK3_1158, Value(0.3)}; call(mixc18_62355, undefined, t143086, uint32_t(3)); }); double n3_62358 = 9.0;
(void)({ const Value t143087 = c2_62353; invoke(t143087, NM(119), SITE(86083), nullptr, uint32_t(0)); });
(void)({ const Value t143088 = c2_62353; ({ const Value t143089[] = {x02_62348, y02_62350}; invoke(t143088, NM(326), SITE(86084), t143089, uint32_t(2)); }); });
(void)({ const Value t143090 = c2_62353; ({ const Value t143091[] = {x12_62349, y02_62350}; invoke(t143090, NM(276), SITE(86085), t143091, uint32_t(2)); }); });
if (less(H7_62351, Value(4.0), 0)) {
{
(void)({ const Value t143092 = c2_62353; ({ const Value t143093[] = {x12_62349, add(y02_62350, H7_62351)}; invoke(t143092, NM(276), SITE(86086), t143093, uint32_t(2)); }); });
(void)({ const Value t143094 = c2_62353; ({ const Value t143095[] = {x02_62348, add(y02_62350, H7_62351)}; invoke(t143094, NM(276), SITE(86087), t143095, uint32_t(2)); }); });
}
} else {
{
{ double e_62360 = 0.0;
for (; (e_62360 <= n3_62358); (e_62360 = (e_62360 + 1.0))) {
{
double v_62361 = (e_62360 / n3_62358); double d_62362 = (((truthy(double(i32(e_62360) & i32(1.0))) ? 0.8 : 2.6) * v_62361) * num(m3_62352));
(void)({ const Value t143097 = c2_62353; ({ const Value t143098[] = {Value((num(x12_62349) - d_62362)), add(y02_62350, Value((num(H7_62351) * v_62361)))}; invoke(t143097, NM(276), SITE(86088), t143098, uint32_t(2)); }); });
}
} }
{ double e_62363 = n3_62358;
for (; (e_62363 >= 0.0); (e_62363 = (e_62363 - 1.0))) {
{
double v_62364 = (e_62363 / n3_62358); double d_62365 = (((truthy(double(i32(e_62363) & i32(1.0))) ? 0.8 : 2.6) * v_62364) * num(m3_62352));
(void)({ const Value t143100 = c2_62353; ({ const Value t143101[] = {add(x02_62348, Value(d_62365)), add(y02_62350, Value((num(H7_62351) * v_62364)))}; invoke(t143100, NM(276), SITE(86089), t143101, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t143102 = c2_62353; invoke(t143102, NM(277), SITE(86090), nullptr, uint32_t(0)); });
Value G22_62359 = ({ const Value t143103 = c2_62353; ({ const Value t143104[] = {Value(0.0), y02_62350, Value(0.0), add(y02_62350, H7_62351)}; invoke(t143103, NM(301), SITE(86091), t143104, uint32_t(4)); }); });
(void)({ const Value t143105 = G22_62359; ({ const Value t143106[] = {Value(0.0), ({ const Value t143107[] = {q2_62357, Value(0.34)}; call(css12_62354, undefined, t143107, uint32_t(2)); })}; invoke(t143105, NM(45), SITE(86092), t143106, uint32_t(2)); }); });
(void)({ const Value t143108 = G22_62359; ({ const Value t143109[] = {Value(1.0), ({ const Value t143110[] = {q2_62357, Value((less(H7_62351, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_62354, undefined, t143110, uint32_t(2)); })}; invoke(t143108, NM(45), SITE(86093), t143109, uint32_t(2)); }); });
(void)({ const Value t143111 = G22_62359; set(c2_62353, NM(27), t143111, SITE(86094)); t143111; });
(void)({ const Value t143112 = c2_62353; invoke(t143112, NM(204), SITE(86095), nullptr, uint32_t(0)); });
return undefined;
}
// function 41376
Value w9669(const Call& c) { (void)c;   const Value K2_63044 = c.fn->held_()[0]; const Value mat5_63050 = c.fn->held_()[1]; const Value css12_63046 = c.fn->held_()[2]; const Value mixc18_63047 = c.fn->held_()[3]; const Value z_63045 = c.fn->held_()[4]; const Value L5_63048 = c.fn->held_()[5]; const double dark5_63049 = num(c.fn->held_()[6]);  Value q2_63053 = c[0]; 
return (less(get(K2_63044, NM(613), SITE(87212)), Value(0.3), 1) ? f9668(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_63046, mixc18_63047, K2_63044, z_63045, L5_63048, dark5_63049) : ({ const Value t144781[] = {({ const Value t144782[] = {({ const Value t144783 = K2_63044; ({ const Value t144784[] = {z_63045, ({ const Value t144785 = L5_63048; ({ const Value t144786[] = {q2_63053}; invoke(t144785, NM(651), SITE(87209), t144786, uint32_t(1)); }); })}; invoke(t144783, NM(372), SITE(87210), t144784, uint32_t(2)); }); }), get(L5_63048, NM(104), SITE(87211)), Value(dark5_63049)}; call(mixc18_63047, undefined, t144782, uint32_t(3)); })}; call(css12_63046, undefined, t144781, uint32_t(1)); }));
}
// stone 41497
Value w9679(const Call& c) { Globals& G = *now_; (void)c;     Value k_63103 = c[0]; 
Value q2_63104 = ({ const Value t144931 = G.STONE_1239; ({ const Value t144932[] = {Value(function(w9680, "", 1, {k_63103}, 2))}; invoke(t144931, NM(16), SITE(87300), t144932, uint32_t(1)); }); });
(void)({ const double t144933 = 1.0; set(q2_63104, NM(1104), Value(t144933), SITE(87301)); t144933; });
return q2_63104;
}
// foot8 43235
double f9890(Value a2_64116, Value i_64090, Value K2_64089, double w_64100) { Globals& G = *now_; 
return (({ double t147625 = f9889(a2_64116, K2_64089, i_64090, w_64100); (t147625 + (1.5 * num(({ const Value t147624[] = {get(i_64090, NM(492), SITE(89075)), Value(7.0), Value((num(a2_64116) * 6.0))}; call(G.noise_269, undefined, t147624, uint32_t(3)); })))); }) - 1.0);
}
Value w9890(const Call& c) { (void)c; const Value i_64090 = c.fn->held_()[0]; const Value K2_64089 = c.fn->held_()[1]; const double w_64100 = num(c.fn->held_()[2]); return Value(f9890(c[0], i_64090, K2_64089, w_64100)); }
// calves 43567
Value w9905(const Call& c) { (void)c;     Value K2_64215 = c[0]; Value q2_64216 = c[1]; 
(void)({ const Value t147813 = K2_64215; ({ const Value t147814[] = {q2_64216, TX(11685), made(SHAPE(1115), {Value(4.0)})}; invoke(t147813, NM(1570), SITE(89204), t147814, uint32_t(3)); }); });
return undefined;
}
// langlauf 43815
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64319 = c[0]; Value q2_64320 = c[1]; Value T6_64321 = c[2]; 
const Value t148192 = K2_64319; needObject(t148192); Value c2_64322 = get(t148192, NM(186), SITE(89512)); Value css12_64323 = get(t148192, NM(555), SITE(89513)); Value L5_64324 = get(t148192, NM(207), SITE(89514));
{ double j_64325 = 0.0;
for (; ({ double t148196 = j_64325; (t148196 < (2.0 + (num(({ const Value t148194 = T6_64321; ({ const Value t148195[] = {Value(1.0)}; invoke(t148194, NM(61), SITE(89515), t148195, uint32_t(1)); }); })) * 3.0))); }); (j_64325 = (j_64325 + 1.0))) {
{
Value a2_64326 = ({ const Value t148197[] = {K2_64319, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t148198 = T6_64321; ({ const Value t148199[] = {Value(j_64325)}; invoke(t148198, NM(61), SITE(89516), t148199, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t148200 = T6_64321; ({ const Value t148201[] = {Value((j_64325 + 4.0))}; invoke(t148200, NM(61), SITE(89517), t148201, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148197, uint32_t(5)); }); Value X_64327 = ({ Value t148202 = get(q2_64320, NM(103), SITE(89518)); add(t148202, get(a2_64326, NM(7), SITE(89519))); }); const Value t148205 = listOf(({ const Value t148203 = T6_64321; ({ const Value t148204[] = {X_64327}; invoke(t148203, NM(81), SITE(89520), t148204, uint32_t(1)); }); })); Value x_64328 = element(t148205, 0.0); Value y_64329 = element(t148205, 1.0); Value m3_64330 = get(T6_64321, NM(302), SITE(89521));
(void)({ const Value t148206 = K2_64319; ({ const Value t148207[] = {X_64327, get(q2_64320, NM(493), SITE(89522)), ({ Obj* t148208 = object(7); copyInto(t148208, ({ const Value t148209 = K2_64319; ({ const Value t148210[] = {({ Value t148211 = get(q2_64320, NM(495), SITE(89523)); add(t148211, Value(j_64325)); })}; invoke(t148209, NM(631), SITE(89524), t148210, uint32_t(1)); }); })); t148208->put(NM(496), Value((num(get(a2_64326, NM(474), SITE(89525))) * 1.15))); t148208->put(NM(370), get(a2_64326, NM(370), SITE(89526))); t148208->put(NM(84), TX(1070)); t148208->put(NM(297), Value(3.0)); t148208->put(NM(469), ({ Value t148213 = G.HATS_1355; element(t148213, Jmod(double(i32(num(({ Value t148212 = get(q2_64320, NM(495), SITE(89527)); add(t148212, Value(j_64325)); }))) & i32(7.0)), 5.0)); })); t148208->put(NM(510), get(({ const Value t148214 = K2_64319; ({ const Value t148215[] = {({ Value t148216 = get(q2_64320, NM(495), SITE(89528)); add(t148216, Value(j_64325)); })}; invoke(t148214, NM(631), SITE(89529), t148215, uint32_t(1)); }); }), NM(460), SITE(89530))); Value{t148208}; })}; invoke(t148206, NM(505), SITE(89531), t148207, uint32_t(3)); }); });
(void)({ const Value t148222 = ({ const Value t148217[] = {({ const Value t148218 = K2_64319; ({ const Value t148219[] = {({ const Value t148220 = L5_64324; ({ const Value t148221[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t148220, NM(193), SITE(89532), t148221, uint32_t(1)); }); }), get(L5_64324, NM(49), SITE(89533)), Value(0.2)}; invoke(t148218, NM(556), SITE(89534), t148219, uint32_t(3)); }); })}; call(css12_64323, undefined, t148217, uint32_t(1)); }); set(c2_64322, NM(289), t148222, SITE(89535)); t148222; });
(void)({ const double t148223 = Jmax(1.0, (0.06 * num(m3_64330))); set(c2_64322, NM(290), Value(t148223), SITE(89536)); t148223; });
(void)({ const Value t148224 = c2_64322; invoke(t148224, NM(119), SITE(89537), nullptr, uint32_t(0)); });
(void)({ const Value t148225 = c2_64322; ({ const Value t148226[] = {Value((num(x_64328) - (0.9 * num(m3_64330)))), add(y_64329, Value(0.5))}; invoke(t148225, NM(326), SITE(89538), t148226, uint32_t(2)); }); });
(void)({ const Value t148227 = c2_64322; ({ const Value t148228[] = {add(x_64328, Value((0.9 * num(m3_64330)))), add(y_64329, Value(0.5))}; invoke(t148227, NM(276), SITE(89539), t148228, uint32_t(2)); }); });
(void)({ const Value t148229 = c2_64322; invoke(t148229, NM(291), SITE(89540), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// altfarm 45006
Value w9979(const Call& c) { (void)c;     Value K2_64850 = c[0]; Value i_64851 = c[1]; Value T6_64852 = c[2]; 
Value P15_64853 = f477(K2_64850, T6_64852, made(SHAPE(1561), {Value(0.2), Value((less(({ const Value t149906 = T6_64852; ({ const Value t149907[] = {Value(5.0)}; invoke(t149906, NM(61), SITE(90708), t149907, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_64854 = 12.4; double H7_64855 = 3.1; double H22_64856 = 6.2; Value reed3_64857 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_64858 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t149908 = P15_64853; ({ const Value t149909[] = {Value((w_64854 * 0.5)), Value((-0.3)), Value(27.0), Value((H7_64855 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_64857, Value(4.0)}; invoke(t149908, NM(282), SITE(90709), t149909, uint32_t(8)); }); });
(void)({ const Value t149910 = P15_64853; ({ const Value t149911[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_64851, NM(492), SITE(90710)), made(SHAPE(81), {white2_64858})}; invoke(t149910, NM(569), SITE(90711), t149911, uint32_t(10)); }); });
(void)({ const Value t149912 = P15_64853; ({ const Value t149913[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_64856)}), listed({Value((w_64854 / 2.0)), Value(13.4)}), listed({Value(w_64854), Value(H22_64856)}), listed({Value(w_64854), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t149912, NM(562), SITE(90712), t149913, uint32_t(2)); }); });
Value l_64859 = Value(array());
{ double e_64860 = 0.0;
for (; (e_64860 <= 8.0); (e_64860 = (e_64860 + 1.0))) {
{
double a2_64861 = ((e_64860 * w_64854) / 8.0); double top3_64862 = (H22_64856 + ((1.0 - (std::fabs((a2_64861 - (w_64854 / 2.0))) / (w_64854 / 2.0))) * 7.2));
(void)({ const Value t149915 = l_64859; ({ const Value t149916[] = {listed({listed({Value(a2_64861), Value(0.0)}), listed({Value(a2_64861), Value(top3_64862)})})}; invoke(t149915, NM(2), SITE(90713), t149916, uint32_t(1)); }); });
}
} }
for (Walk t149917(listed({Value(0.0), Value(1.1), Value(2.2), Value(H7_64855), Value(4.2), Value(5.2), Value(H22_64856), Value(7.8), Value(9.4), Value(11.0)})); t149917.next();) { Value b_64863 = t149917.now();
{
double q2_64864 = (less(b_64863, Value(H22_64856), 1) ? ((((num(b_64863) - H22_64856) / 7.2) * w_64854) / 2.0) : 0.0);
(void)({ const Value t149918 = l_64859; ({ const Value t149919[] = {listed({listed({Value(q2_64864), b_64863}), listed({Value((w_64854 - q2_64864)), b_64863})})}; invoke(t149918, NM(2), SITE(90714), t149919, uint32_t(1)); }); });
}
}
(void)({ const Value t149920 = P15_64853; ({ const Value t149921[] = {l_64859, white2_64858, Value(Jmax(0.8, (0.2 * num(get(T6_64852, NM(302), SITE(90715))))))}; invoke(t149920, NM(210), SITE(90716), t149921, uint32_t(3)); }); });
(void)({ const Value t149922 = P15_64853; ({ const Value t149923[] = {listed({listed({Value((-0.7)), Value((H22_64856 - 0.8))}), listed({Value((w_64854 / 2.0)), Value(13.4)}), listed({Value((w_64854 + 0.7)), Value((H22_64856 - 0.8))}), listed({Value((w_64854 + 0.8)), Value((H22_64856 - 0.2))}), listed({Value((w_64854 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_64856 - 0.2))})}), ({ const Value t149924 = P15_64853; ({ const Value t149925[] = {reed3_64857}; invoke(t149924, NM(565), SITE(90717), t149925, uint32_t(1)); }); })}; invoke(t149922, NM(562), SITE(90718), t149923, uint32_t(2)); }); });
(void)({ const Value t149926 = P15_64853; ({ const Value t149927[] = {listed({listed({listed({Value((w_64854 / 2.0)), Value(14.2)}), listed({Value(((w_64854 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_64854 / 2.0)), Value(14.2)}), listed({Value(((w_64854 / 2.0) + 1.1)), Value(15.4)})})}), white2_64858, Value(Jmax(1.0, (0.2 * num(get(T6_64852, NM(302), SITE(90719))))))}; invoke(t149926, NM(210), SITE(90720), t149927, uint32_t(3)); }); });
(void)({ const Value t149928 = P15_64853; ({ const Value t149929[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_64851, NM(492), SITE(90721)), Value(1.0)), made(SHAPE(81), {white2_64858})}; invoke(t149928, NM(569), SITE(90722), t149929, uint32_t(10)); }); });
(void)({ const Value t149930 = P15_64853; ({ const Value t149931[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_64851, NM(492), SITE(90723)), Value(2.0)), made(SHAPE(81), {white2_64858})}; invoke(t149930, NM(569), SITE(90724), t149931, uint32_t(10)); }); });
(void)({ const Value t149932 = P15_64853; ({ const Value t149933[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t149932, NM(476), SITE(90725), t149933, uint32_t(5)); }); });
(void)({ const Value t149934 = P15_64853; ({ const Value t149935[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_64858}; invoke(t149934, NM(476), SITE(90726), t149935, uint32_t(5)); }); });
(void)({ const Value t149936 = P15_64853; ({ const Value t149937[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_64858}; invoke(t149936, NM(476), SITE(90727), t149937, uint32_t(5)); }); });
(void)({ const Value t149938 = P15_64853; ({ const Value t149939[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_64858}; invoke(t149938, NM(562), SITE(90728), t149939, uint32_t(2)); }); });
if (less(get(T6_64852, NM(302), SITE(90729)), Value(1.2), 1)) {
(void)({ const Value t149940 = P15_64853; ({ const Value t149941[] = {({ const Value t149942 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t149943[] = {Value(function(w9980, "", 1, {}, 2))}; invoke(t149942, NM(16), SITE(90730), t149943, uint32_t(1)); }); }), white2_64858, Value(1.0)}; invoke(t149940, NM(210), SITE(90731), t149941, uint32_t(3)); }); });
}
(void)({ const Value t149944 = P15_64853; ({ const Value t149945[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(225), Value(Jmod(num(get(i_64851, NM(492), SITE(90732))), 5.0))}; invoke(t149944, NM(574), SITE(90733), t149945, uint32_t(5)); }); });
(void)({ const Value t149946 = P15_64853; ({ const Value t149947[] = {Value(37.0), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64851, NM(492), SITE(90734))), 7.0))}; invoke(t149946, NM(574), SITE(90735), t149947, uint32_t(5)); }); });
return undefined;
}
// species 47113
Value w10145(const Call& c) { (void)c;     Value r4_65846 = c[0]; 
return (less(r4_65846, Value(0.8), 0) ? listed({TX(225), Value(11.0), Value(20.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// function 49984
Value w10326(const Call& c) { Globals& G = *now_; (void)c;     const Value t154301 = listOf(c[0]); Value p_66623 = element(t154301, 0.0); Value col_66624 = element(t154301, 1.0); Value back6_66625 = element(t154301, 2.0); 
return listed({({ const Value t154302[] = {p_66623}; call(G.P3_1581, undefined, t154302, uint32_t(1)); }), col_66624, back6_66625});
}
// good 51317
Value w10398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66854 = c[0]; Value v_66855 = c[1]; Value here3_66856 = c[2]; Value k_66857 = c[3]; 
if (truthy(({ const Value t154904 = ({ const Value t154903 = ({ const Value t154902 = ({ const Value t154901 = get(here3_66856, NM(487), SITE(93905)); truthy(t154901) ? t154901 : get(here3_66856, NM(720), SITE(93906)); }); truthy(t154902) ? t154902 : Value(equal(get(here3_66856, NM(695), SITE(93907)), TX(492))); }); truthy(t154903) ? t154903 : Value(((!equal(k_66857, TX(752)) && !equal(k_66857, TX(754))) && equal(get(here3_66856, NM(695), SITE(93908)), TX(622)))); }); truthy(t154904) ? t154904 : Value(((equal(k_66857, TX(752)) || equal(k_66857, TX(754))) && !truthy(get(get(self, NM(790), SITE(93909)), NM(346), SITE(93910))))); }))) {
return Value(false);
}
for (Walk t154905(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t154905.next();) { Value a2_66858 = t154905.now();
{
Value c2_66859 = ({ const Value t154906 = get(get(self, NM(790), SITE(93911)), NM(474), SITE(93912)); ({ const Value t154907[] = {add(s2_66854, a2_66858)}; invoke(t154906, NM(81), SITE(93913), t154907, uint32_t(1)); }); });
if (truthy(({ const Value t154910 = ({ const Value t154908 = get(c2_66859, NM(487), SITE(93914)); truthy(t154908) ? t154908 : Value((equal(get(c2_66859, NM(695), SITE(93915)), TX(622)) && equal(k_66857, TX(756)))); }); truthy(t154910) ? t154910 : ({ const Value t154909 = get(c2_66859, NM(720), SITE(93916)); !truthy(t154909) ? t154909 : Value(equal(k_66857, TX(756))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// function 51587
Value w10427(const Call& c) { (void)c;   const Value T6_67005 = c.fn->held_()[0];  Value a2_67017 = c[0]; Value b_67018 = c[1]; 
return Value(({ double t155398 = ({ double t155396 = ({ double t155395 = (truthy(get(a2_67017, NM(822), SITE(94410))) ? 0.0 : 10000.0); (t155395 + std::fabs(({ Value t155394 = get(a2_67017, NM(103), SITE(94411)); (num(t155394) - num(get(T6_67005, NM(103), SITE(94412)))); }))); }); (t155396 - (truthy(get(b_67018, NM(822), SITE(94413))) ? 0.0 : 10000.0)); }); (t155398 - std::fabs(({ Value t155397 = get(b_67018, NM(103), SITE(94414)); (num(t155397) - num(get(T6_67005, NM(103), SITE(94415)))); }))); }));
}
// other 51814
Value w10452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67140 = c[0]; 
return ({ const Value t155666 = get(get(self, NM(790), SITE(94738)), NM(117), SITE(94739)); ({ const Value t155667[] = {Value(function(w10453, "", 1, {s2_67140}, 2))}; invoke(t155666, NM(73), SITE(94740), t155667, uint32_t(1)); }); });
}
// function 51824
Value w10456(const Call& c) { (void)c;     Value i_67158 = c[0]; 
return Value(((equal(get(i_67158, NM(83), SITE(94793)), TX(54)) || equal(get(i_67158, NM(83), SITE(94794)), TX(55))) || equal(get(i_67158, NM(83), SITE(94795)), TX(369))));
}
// thin 51936
Value w10465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_67217 = c[0]; Value tm_67218 = c[1]; 
if (equal(E2_67217, get(self, NM(790), SITE(94930)))) {
{
if (less(tm_67218, Value(1.0), 0)) {
(void)({ const Value t155869 = made(SHAPE(1629), {Value((-0.25)), Value(true)}); set(self, NM(2983), t155869, SITE(94931)); t155869; });
}
return undefined;
}
}
(void)({ const Value t155870 = self; ({ const Value t155871[] = {E2_67217, Value(({ double t155874 = G.OUT_1679; Jmax(t155874, Jmin((-0.2), num(({ const Value t155872 = self; ({ const Value t155873[] = {E2_67217}; invoke(t155872, NM(776), SITE(94932), t155873, uint32_t(1)); }); })))); })), Value(0.4), get(E2_67217, NM(1224), SITE(94933))}; invoke(t155870, NM(2207), SITE(94934), t155871, uint32_t(4)); }); });
(void)({ const double t155876 = Jmax(num(({ const Value t155875 = get(E2_67217, NM(2138), SITE(94935)); truthy(t155875) ? t155875 : Value(0.0); })), 0.3); set(E2_67217, NM(2138), Value(t155876), SITE(94936)); t155876; });
return undefined;
}
// constructor 52421
Value w10501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67405 = c[0]; 
(void)({ const Value t156370 = T6_67405; set(self, NM(790), t156370, SITE(95498)); t156370; });
(void)({ const double t156371 = 1.0; set(self, NM(183), Value(t156371), SITE(95499)); t156371; });
(void)({ const double t156372 = 0.95; set(self, NM(1891), Value(t156372), SITE(95500)); t156372; });
(void)({ const double t156373 = 0.0; set(self, NM(989), Value(t156373), SITE(95501)); t156373; });
return self;
}
// find 52536
Value w10517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67489 = c[0]; Value t_67490 = c[1]; Value me_67491 = c[2]; Value W9_67492 = c[3]; Value t156508 = c[4]; if (t156508.undef()) t156508 = ({ const Value t156509 = self; ({ const Value t156510[] = {o_67489, t_67490, me_67491, W9_67492}; invoke(t156509, NM(100), SITE(95605), t156510, uint32_t(4)); }); }); Value list5_67493 = t156508; 
Value E2_67494 = ({ const Value t156511 = self; ({ const Value t156512[] = {o_67489, W9_67492}; invoke(t156511, NM(1420), SITE(95606), t156512, uint32_t(2)); }); }); Value h4_67495 = ({ const Value t156513[] = {o_67489}; call(G.halfOf_1700, undefined, t156513, uint32_t(1)); }); Value z0_67496 = ({ const Value t156514 = self; ({ const Value t156515[] = {o_67489}; invoke(t156514, NM(493), SITE(95607), t156515, uint32_t(1)); }); }); Value lo_67497 = add(add(get(E2_67494, NM(319), SITE(95608)), h4_67495), Value(0.05)); double hi_67498 = ((num(get(E2_67494, NM(320), SITE(95609))) - num(h4_67495)) - 0.05);
if (less(Value(hi_67498), lo_67497, 0)) {
return null;
}
for (Walk t156516(listed({Value(G.GAP2_1701), Value(G.TIGHT2_1702)})); t156516.next();) { Value gap3_67499 = t156516.now();
{
Box* best2_67500 = box(null);
Value at19_67501 = Value(function(w10518, "at19", 2, {lo_67497, Value(hi_67498), o_67489, z0_67496, h4_67495, list5_67493, gap3_67499, E2_67494, me_67491, Value(reinterpret_cast<uint64_t>(best2_67500), 0), self}, 2));
{ double l_67507 = 0.0;
for (; ({ double t156518 = l_67507; (t156518 < std::floor(num(add(get(get(E2_67494, NM(806), SITE(95610)), NM(126), SITE(95611)), Value(0.02))))); }); (l_67507 = (l_67507 + 1.0))) {
(void)({ const Value t156519[] = {Value(({ double t156521 = G.OURS_289; (t156521 + ({ double t156520 = G.LANE_288; (t156520 * l_67507); })); })), Value(0.0)}; call(at19_67501, undefined, t156519, uint32_t(2)); });
} }
{ double l_67508 = 0.0;
for (; ({ double t156523 = l_67508; (t156523 < std::floor(num(add(get(get(E2_67494, NM(806), SITE(95612)), NM(302), SITE(95613)), Value(0.02))))); }); (l_67508 = (l_67508 + 1.0))) {
(void)({ const Value t156524[] = {({ Value t156527 = ({ const Value t156525[] = {get(E2_67494, NM(806), SITE(95614))}; call(G.base_295, undefined, t156525, uint32_t(1)); }); add(t156527, Value(({ double t156526 = G.LANE_288; (t156526 * l_67508); }))); }), Value(0.0)}; call(at19_67501, undefined, t156524, uint32_t(2)); });
} }
(void)({ const Value t156528[] = {z0_67496, Value(0.0)}; call(at19_67501, undefined, t156528, uint32_t(2)); });
(void)({ const Value t156529[] = {lo_67497, Value(0.2)}; call(at19_67501, undefined, t156529, uint32_t(2)); });
(void)({ const Value t156530[] = {Value(hi_67498), Value(0.2)}; call(at19_67501, undefined, t156530, uint32_t(2)); });
for (Walk t156531(list5_67493); t156531.next();) { Value e_67509 = t156531.now();
{
(void)({ const Value t156532[] = {Value(((num(get(e_67509, NM(60), SITE(95615))) - num(h4_67495)) - num(gap3_67499))), Value(0.12)}; call(at19_67501, undefined, t156532, uint32_t(2)); });
(void)({ const Value t156533[] = {add(add(get(e_67509, NM(129), SITE(95616)), h4_67495), gap3_67499), Value(0.12)}; call(at19_67501, undefined, t156533, uint32_t(2)); });
}
}
if (truthy(best2_67500->v)) {
return best2_67500->v;
}
}
}
return null;
}
// function 52643
Value w10531(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_67575 = c.fn->held_()[0]; const Value E2_67580 = c.fn->held_()[1];  Value e_67582 = c[0]; 
return Value((((({ Value t156699 = get(e_67582, NM(806), SITE(95754)); !equal(t156699, get(self, NM(790), SITE(95755))); }) && ({ Value t156700 = get(get(e_67582, NM(806), SITE(95756)), NM(370), SITE(95757)); !equal(t156700, get(o_67575, NM(370), SITE(95758))); })) && ({ Value t156701 = get(get(e_67582, NM(806), SITE(95759)), NM(2987), SITE(95760)); !equal(t156701, ({ 0.0; undefined; })); })) && (less(get(o_67575, NM(370), SITE(95767)), Value(0.0), 1) ? ({ double t156703 = (num(({ Value t156702 = get(e_67582, NM(60), SITE(95761)); add(t156702, get(e_67582, NM(129), SITE(95762))); })) / 2.0); less(Value(t156703), get(E2_67580, NM(58), SITE(95763)), 0); }) : ({ double t156705 = (num(({ Value t156704 = get(e_67582, NM(60), SITE(95764)); add(t156704, get(e_67582, NM(129), SITE(95765))); })) / 2.0); less(Value(t156705), get(E2_67580, NM(58), SITE(95766)), 1); }))));
}
// heavy 53797
Value w10613(const Call& c) { (void)c;     Value o_68139 = c[0]; 
return ({ const Value t158339 = get(o_68139, NM(834), SITE(97469)); truthy(t158339) ? t158339 : Value(less(get(o_68139, NM(85), SITE(97470)), Value(7.0), 1)); });
}
// function 54551
Value w10689(const Call& c) { Globals& G = *now_; (void)c;   const Value o_68457 = c.fn->held_()[0]; const Value near15_68468 = c.fn->held_()[1];  Value x_68475 = c[0]; 
return ({ const bool t159392 = (({ Value t159387 = get(x_68475, NM(103), SITE(98574)); less(t159387, get(o_68457, NM(103), SITE(98575)), 1); }) && (f10688(x_68475, o_68457) < 2.5)); !t159392 ? Value(t159392) : ({ const Value t159388[] = {x_68475, get(o_68457, NM(81), SITE(98576)), Value((num(add(({ Value t159391 = ({ const Value t159389[] = {x_68475}; call(G.halfOf_1700, undefined, t159389, uint32_t(1)); }); add(t159391, ({ const Value t159390[] = {o_68457}; call(G.halfOf_1700, undefined, t159390, uint32_t(1)); })); }), Value(0.2))) / 3.7))}; call(near15_68468, undefined, t159388, uint32_t(3)); }); });
}
// decks 55977
Value w10737(const Call& c) { Globals& G = *now_; (void)c;     Value L5_68880 = c[0]; 
Value d_68881 = ({ const Value t160915 = G.DECKS_1806; ({ const Value t160916[] = {L5_68880}; invoke(t160915, NM(75), SITE(100566), t160916, uint32_t(1)); }); });
if (({ Value t160917 = d_68881; equal(t160917, ({ 0.0; undefined; })); })) {
(void)({ const Value t160918 = G.DECKS_1806; ({ const Value t160919[] = {L5_68880, (d_68881 = ({ const Value t160923 = ({ const Value t160920 = global(NM(50), SITE(100567)); ({ const Value t160921[] = {({ const Value t160922 = get(L5_68880, NM(675), SITE(100568)); truthy(t160922) ? t160922 : Value(object()); })}; invoke(t160920, NM(1411), SITE(100569), t160921, uint32_t(1)); }); }); ({ const Value t160924[] = {Value(function(w10738, "", 1, {}, 2))}; invoke(t160923, NM(73), SITE(100570), t160924, uint32_t(1)); }); }))}; invoke(t160918, NM(76), SITE(100571), t160919, uint32_t(2)); }); });
}
return d_68881;
}
// work 56571
Value w10879(const Call& c) { Globals& G = *now_; (void)c;     Value t_69480 = c[0]; 
return made(SHAPE(1694), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t162019[] = {Value((num(t_69480) * 4.0))}; call(G.sin3_1842, undefined, t162019, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t162020[] = {Value(((num(t_69480) * 4.0) + 0.5))}; call(G.sin3_1842, undefined, t162020, uint32_t(1)); })))))}), Value(0.3)});
}
// engine 56601
Value w10888(const Call& c) { Globals& G = *now_; (void)c;     Value t_69497 = c[0]; 
return made(SHAPE(1702), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t162046[] = {Value((num(t_69497) * 4.0))}; call(G.sin3_1842, undefined, t162046, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t162047[] = {Value((num(t_69497) * 5.0))}; call(G.sin3_1842, undefined, t162047, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t162048[] = {Value((num(t_69497) * 1.4))}; call(G.sin3_1842, undefined, t162048, uint32_t(1)); })))))});
}
// squeeze 56655
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value t_69532 = c[0]; 
double u_69533 = (0.5 + (0.5 * num(({ const Value t162112[] = {Value((num(t_69532) * 2.6))}; call(G.sin3_1842, undefined, t162112, uint32_t(1)); }))));
return made(SHAPE(1714), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_69533))), Value((-0.26))}), Value((0.08 * num(({ const Value t162113[] = {Value((num(t_69532) * 5.0))}; call(G.sin3_1842, undefined, t162113, uint32_t(1)); })))), Value((0.03 * num(({ const Value t162114[] = {Value((num(t_69532) * 2.6))}; call(G.sin3_1842, undefined, t162114, uint32_t(1)); }))))});
}
// wipe 56690
Value w10937(const Call& c) { Globals& G = *now_; (void)c;     Value t_69555 = c[0]; 
return made(SHAPE(714), {listed({Value((0.44 + (0.08 * num(({ const Value t162150[] = {Value((num(t_69555) * 4.0))}; call(G.sin3_1842, undefined, t162150, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t162151[] = {Value((num(t_69555) * 2.6))}; call(G.sin3_1842, undefined, t162151, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// juggle 56728
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value t_69584 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t162193[] = {Value((num(t_69584) * 9.0))}; call(G.sin3_1842, undefined, t162193, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t162194[] = {Value((num(t_69584) * 9.0))}; call(G.sin3_1842, undefined, t162194, uint32_t(1)); })))))}), Value((-0.3))});
}
// sunbathe 56771
Value w10990(const Call& c) { (void)c;     Value t_69616 = c[0]; 
return made(SHAPE(1734), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// monkeyWalk 60364
Value w11034(const Call& c) { (void)c;      
return Value(0.4);
}
// function 61290
Value w11134(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_70230 = c[0]; 
return Value(!equal(q5_70230, get(self, NM(776), SITE(101791))));
}
// function 62161
Value w11206(const Call& c) { (void)c;   const Value B14_70509 = c.fn->held_()[0]; const Value P15_70511 = c.fn->held_()[1];  Value q2_70521 = c[0]; Value e_70522 = c[1]; 
{ double g_70523 = 0.0;
for (; (g_70523 < 3.0); (g_70523 = (g_70523 + 1.0))) {
(void)({ const Value t164431 = B14_70509; ({ const Value t164432[] = {Value(({ double t164433 = ((-6.0) + (num(e_70522) * 1.05)); (t164433 + (g_70523 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_70523) & i32(1.0))))), Value(0.15), ({ const Value t164434[] = {q2_70521}; call(P15_70511, undefined, t164434, uint32_t(1)); })}; invoke(t164431, NM(349), SITE(102447), t164432, uint32_t(4)); }); });
} }
return undefined;
}
// lid4 63472
Value w11302(const Call& c) { Globals& G = *now_; (void)c;     Value B14_70940 = c[0]; Value look7_70941 = c[1]; Value P15_70942 = c[2]; Value a2_70943 = c[3]; Value b_70944 = c[4]; Value y_70945 = c[5]; Value h4_70946 = c[6]; 
Value col_70947 = ({ const Value t165820[] = {get(look7_70941, NM(565), SITE(103604))}; call(P15_70942, undefined, t165820, uint32_t(1)); });
if (equal(get(look7_70941, NM(83), SITE(103605)), TX(606))) {
{
(void)({ const Value t165821 = B14_70940; ({ const Value t165822[] = {Value((num(a2_70943) - 0.4)), y_70945, Value(((num(b_70944) - num(a2_70943)) + 0.8)), Value(0.34), col_70947}; invoke(t165821, NM(120), SITE(103606), t165822, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_70941, NM(83), SITE(103607)), TX(1112))) {
{
(void)({ const Value t165823 = B14_70940; ({ const Value t165824[] = {listed({listed({Value((num(a2_70943) - 0.6)), Value((num(y_70945) - 0.18))}), listed({add(a2_70943, Value(0.5)), add(y_70945, Value((num(h4_70946) * 0.9)))}), listed({Value((num(add(a2_70943, b_70944)) / 2.0)), add(y_70945, Value((num(h4_70946) * 1.15)))}), listed({Value((num(b_70944) - 0.5)), add(y_70945, Value((num(h4_70946) * 0.9)))}), listed({add(b_70944, Value(0.6)), Value((num(y_70945) - 0.18))})}), col_70947}; invoke(t165823, NM(581), SITE(103608), t165824, uint32_t(2)); }); });
Value l2_70949 = Value(array());
{ double q2_70950 = 0.0;
for (; (q2_70950 < 11.0); (q2_70950 = (q2_70950 + 1.0))) {
{
double u_70951 = (q2_70950 / 10.0);
(void)({ const Value t165826 = l2_70949; ({ const Value t165827[] = {listed({listed({Value(({ double t165828 = (num(a2_70943) - 0.4); (t165828 + (((num(b_70944) - num(a2_70943)) + 0.8) * u_70951)); })), Value((num(y_70945) - 0.12))}), listed({({ const Value t165829[] = {add(a2_70943, Value(0.7)), Value((num(b_70944) - 0.7)), Value(u_70951)}; call(G.mix3_265, undefined, t165829, uint32_t(3)); }), add(y_70945, Value((num(h4_70946) * 0.85)))})})}; invoke(t165826, NM(2), SITE(103609), t165827, uint32_t(1)); }); });
}
} }
(void)({ const Value t165830 = B14_70940; ({ const Value t165831[] = {l2_70949, Value(0.7), Value(0.35)}; invoke(t165830, NM(210), SITE(103610), t165831, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_70941, NM(83), SITE(103611)), TX(617))) {
{
(void)({ const Value t165832 = B14_70940; ({ const Value t165833[] = {listed({listed({Value((num(a2_70943) - 0.8)), add(y_70945, Value(0.16))}), listed({Value((num(a2_70943) - 0.3)), y_70945}), listed({add(b_70944, Value(0.3)), y_70945}), listed({add(b_70944, Value(0.8)), add(y_70945, Value(0.16))}), listed({Value((num(b_70944) - 0.5)), add(y_70945, h4_70946)}), listed({add(a2_70943, Value(0.5)), add(y_70945, h4_70946)})}), col_70947}; invoke(t165832, NM(581), SITE(103612), t165833, uint32_t(2)); }); });
(void)({ const Value t165834 = B14_70940; ({ const Value t165835[] = {add(a2_70943, Value(0.4)), Value((num(add(y_70945, h4_70946)) - 0.06)), Value(((num(b_70944) - num(a2_70943)) - 0.8)), Value(0.14), ({ const Value t165836[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P15_70942, undefined, t165836, uint32_t(1)); })}; invoke(t165834, NM(120), SITE(103613), t165835, uint32_t(5)); }); });
}
} else {
(void)({ const Value t165837 = B14_70940; ({ const Value t165838[] = {listed({listed({Value((num(a2_70943) - 0.5)), y_70945}), listed({add(a2_70943, Value(0.2)), add(y_70945, h4_70946)}), listed({Value((num(b_70944) - 0.2)), add(y_70945, h4_70946)}), listed({add(b_70944, Value(0.5)), y_70945})}), col_70947}; invoke(t165837, NM(581), SITE(103614), t165838, uint32_t(2)); }); });
}
Value l_70948 = Value(array());
{ double q2_70952 = 1.0;
for (; (q2_70952 < 4.0); (q2_70952 = (q2_70952 + 1.0))) {
(void)({ const Value t165840 = l_70948; ({ const Value t165841[] = {listed({listed({Value((num(a2_70943) - 0.3)), add(y_70945, Value(((num(h4_70946) * q2_70952) / 4.0)))}), listed({add(b_70944, Value(0.3)), add(y_70945, Value(((num(h4_70946) * q2_70952) / 4.0)))})})}; invoke(t165840, NM(2), SITE(103615), t165841, uint32_t(1)); }); });
} }
(void)({ const Value t165842 = B14_70940; ({ const Value t165843[] = {l_70948, Value(0.7), Value(0.3)}; invoke(t165842, NM(210), SITE(103616), t165843, uint32_t(3)); }); });
if ((less(get(look7_70941, NM(561), SITE(103617)), Value(0.25), 1) && equal(get(look7_70941, NM(83), SITE(103618)), TX(603)))) {
{
double s2_70953 = (0.3 * num(get(look7_70941, NM(561), SITE(103619))));
(void)({ const Value t165844 = B14_70940; ({ const Value t165845[] = {listed({listed({Value((num(a2_70943) - 0.42)), add(y_70945, Value(0.16))}), listed({add(a2_70943, Value(0.16)), add(y_70945, h4_70946)}), listed({add(a2_70943, Value(0.3)), add(add(y_70945, h4_70946), Value(s2_70953))}), listed({Value((num(b_70944) - 0.3)), add(add(y_70945, h4_70946), Value(s2_70953))}), listed({Value((num(b_70944) - 0.16)), add(y_70945, h4_70946)}), listed({add(b_70944, Value(0.42)), add(y_70945, Value(0.16))}), listed({add(b_70944, Value(0.1)), add(y_70945, Value(0.3))}), listed({({ const Value t165846[] = {a2_70943, b_70944, Value(0.7)}; call(G.mix3_265, undefined, t165846, uint32_t(3)); }), add(y_70945, Value(0.2))}), listed({({ const Value t165847[] = {a2_70943, b_70944, Value(0.45)}; call(G.mix3_265, undefined, t165847, uint32_t(3)); }), add(y_70945, Value(0.36))}), listed({({ const Value t165848[] = {a2_70943, b_70944, Value(0.2)}; call(G.mix3_265, undefined, t165848, uint32_t(3)); }), add(y_70945, Value(0.22))})}), get(look7_70941, NM(1102), SITE(103620))}; invoke(t165844, NM(581), SITE(103621), t165845, uint32_t(2)); }); });
}
}
return undefined;
}
// function 68096
static Sleeper g11395(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71222 = c.fn->held_()[0]; const Value b_71223 = c.fn->held_()[1];  
while (!truthy(get(a2_71222, NM(1135), SITE(104705)))) {
{
(void)({ const Value t167315 = ({ Value t167314 = get(a2_71222, NM(7), SITE(104706)); add(t167314, Value((num(get(a2_71222, NM(370), SITE(104707))) * 0.6))); }); set(b_71223, NM(7), t167315, SITE(104708)); t167315; });
(void)({ const Value t167316 = get(a2_71222, NM(370), SITE(104709)); set(b_71223, NM(370), t167316, SITE(104710)); t167316; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167317 = true; set(b_71223, NM(1135), Value(t167317), SITE(104711)); t167317; });
co_return undefined;
}
Value w11395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68360
Value w11419(const Call& c) { (void)c;   const Value S44_71280 = c.fn->held_()[0];  Value a2_71289 = c[0]; 
return ({ const Value t167906 = a2_71289; ({ const Value t167907[] = {({ const Value t167908 = S44_71280; ({ const Value t167909[] = {TX(286), TX(1413), TX(1261), TX(1179)}; invoke(t167908, NM(1128), SITE(105108), t167909, uint32_t(4)); }); }), Value(2.6)}; invoke(t167906, NM(1131), SITE(105109), t167907, uint32_t(2)); }); });
}
// clamp7 69412
Value w11469(const Call& c) { (void)c;     Value x_71436 = c[0]; Value t168702 = c[1]; if (t168702.undef()) t168702 = Value(0.0); Value a2_71437 = t168702; Value t168703 = c[2]; if (t168703.undef()) t168703 = Value(1.0); Value b_71438 = t168703; 
return (less(x_71436, a2_71437, 0) ? a2_71437 : (less(x_71436, b_71438, 1) ? b_71438 : x_71436));
}
// x 69879
Value w11521(const Call& c) { (void)c;   const Value g_71620 = c.fn->held_()[0]; const Value L5_71621 = c.fn->held_()[1];   
return Value(({ Value t169311 = get(g_71620, NM(103), SITE(106195)); (num(t169311) - num(get(get(L5_71621, NM(1136), SITE(106196)), NM(103), SITE(106197)))); }));
}
// function 70273
Value w11586(const Call& c) { (void)c;     Value a2_71803 = c[0]; Value b_71804 = c[1]; 
return Value(({ Value t170006 = element(get(b_71804, NM(140), SITE(106883)), 1.0); (num(t170006) - num(element(get(a2_71803, NM(140), SITE(106884)), 1.0))); }));
}
// function 70424
Value w11612(const Call& c) { (void)c;   Box* z0_71901 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_71903 = c.fn->held_()[1];  const Value t170288 = listOf(c[0]); Value z2_71932 = element(t170288, 0.0); 
return Value((({ double t170289 = (num(z2_71932) - num(z0_71901->v)); (t170289 * (num(z2_71932) - num(z1_71903))); }) < 0.0));
}
// function 70452
Value w11623(const Call& c) { (void)c;   const Value K2_71952 = c.fn->held_()[0]; const Value a2_71950 = c.fn->held_()[1]; const Value X_71953 = c.fn->held_()[2]; const double m3_71954 = num(c.fn->held_()[3]);   
return ({ Value t170329 = ({ const Value t170321 = K2_71952; ({ const Value t170322[] = {X_71953, get(a2_71950, NM(493), SITE(107166))}; invoke(t170321, NM(592), SITE(107167), t170322, uint32_t(2)); }); }); f1916(K2_71952, a2_71950, t170329, ({ const Value t170323 = K2_71952; ({ const Value t170324[] = {({ Value t170328 = ({ const Value t170325 = get(K2_71952, NM(500), SITE(107168)); ({ const Value t170326[] = {X_71953}; invoke(t170325, NM(42), SITE(107169), t170326, uint32_t(1)); }); }); add(t170328, ({ const Value t170327 = get(a2_71950, NM(145), SITE(107170)); truthy(t170327) ? t170327 : Value(0.0); })); }), get(a2_71950, NM(493), SITE(107171))}; invoke(t170323, NM(593), SITE(107172), t170324, uint32_t(2)); }); }), m3_71954); });
}
// dust 70885
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72422 = c[0]; Value a2_72423 = c[1]; Value x_72424 = c[2]; Value y_72425 = c[3]; Value m3_72426 = c[4]; Value t_72427 = c[5]; 
Value P15_72428 = ({ const Value t171017[] = {K2_72422, a2_72423, x_72424, y_72425, m3_72426}; call(G.pen2_2212, undefined, t171017, uint32_t(5)); }); double al_72429 = (1.0 - num(({ const Value t171018[] = {Value(({ Value t171020 = get(a2_72423, NM(174), SITE(107537)); (num(t171020) / num(({ const Value t171019 = get(a2_72423, NM(159), SITE(107538)); truthy(t171019) ? t171019 : Value(1.6); }))); }))}; call(G.clamp7_2194, undefined, t171018, uint32_t(1)); })));
(void)({ const Value t171021 = get(K2_72422, NM(186), SITE(107539)); invoke(t171021, NM(35), SITE(107540), nullptr, uint32_t(0)); });
{ double i_72430 = 0.0;
for (; (i_72430 < 7.0); (i_72430 = (i_72430 + 1.0))) {
{
(void)({ const double t171023 = (0.34 * al_72429); set(get(K2_72422, NM(186), SITE(107541)), NM(30), Value(t171023), SITE(107542)); t171023; });
(void)({ const Value t171024 = P15_72428; ({ const Value t171025[] = {Value(({ double t171028 = ({ double t171026 = ((i_72430 - 3.0) * 0.22); (t171026 * (1.0 + (num(get(a2_72423, NM(174), SITE(107543))) * 0.5))); }); (t171028 + (0.06 * std::sin(({ double t171027 = (num(get(K2_72422, NM(502), SITE(107544))) * 20.0); (t171027 + i_72430); })))); })), Value(({ double t171029 = (0.16 + (0.12 * Jmod(i_72430, 3.0))); (t171029 + (num(get(a2_72423, NM(174), SITE(107545))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_72423, NM(174), SITE(107546)))))), ({ const Value t171030[] = {TX(12005)}; call(t_72427, undefined, t171030, uint32_t(1)); }), Value(false)}; invoke(t171024, NM(349), SITE(107547), t171025, uint32_t(5)); }); });
}
} }
(void)({ const Value t171031 = get(K2_72422, NM(186), SITE(107548)); invoke(t171031, NM(40), SITE(107549), nullptr, uint32_t(0)); });
return undefined;
}
// starSide 72561
Value w11779(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_7569;
}
// hubclock 72600
Value w11813(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_2453;
}
// pizza 72611
Value w11824(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_2443;
}
// function 73043
Value w11867(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73062 = c.fn->held_()[0]; const Value s2_73061 = c.fn->held_()[1]; const Value ph_73059 = c.fn->held_()[2]; const Value C7_73064 = c.fn->held_()[3]; const double reach9_73065 = num(c.fn->held_()[4]);  Value x_73067 = c[0]; Value y_73068 = c[1]; 
Value X_73069 = add(x_73067, Value((num(lean6_73062) * (num(y_73068) - 0.82)))); Value m3_73070 = ({ const Value t172512[] = {add(Value((num(X_73069) * 0.7)), s2_73061), Value(({ double t172513 = (num(y_73068) * 0.22); (t172513 + (num(ph_73059) * 0.05)); }))}; call(G.fb_2264, undefined, t172512, uint32_t(2)); }); Value n12_73071 = ({ const Value t172514[] = {add(Value((num(X_73069) * 1.6)), s2_73061), Value(({ double t172515 = (num(y_73068) * 0.13); (t172515 + (num(ph_73059) * 0.09)); }))}; call(G.fb_2264, undefined, t172514, uint32_t(2)); }); Value n22_73072 = ({ const Value t172516[] = {add(Value((num(X_73069) * 4.1)), s2_73061), Value(({ double t172517 = (num(y_73068) * 0.18); (t172517 + (num(ph_73059) * 0.14)); }))}; call(G.fb_2264, undefined, t172516, uint32_t(2)); }); Value b_73073 = ({ const Value t172518[] = {Value(({ double t172519 = (num(x_73067) * 1.9); (t172519 + (num(s2_73061) * 3.0)); })), Value(({ double t172520 = (num(y_73068) * 3.1); (t172520 + (num(ph_73059) * 0.04)); }))}; call(G.fb_2264, undefined, t172518, uint32_t(2)); }); Value b2_73074 = ({ const Value t172521[] = {add(Value((num(x_73067) * 5.2)), s2_73061), Value(({ double t172522 = (num(y_73068) * 7.3); (t172522 + (num(ph_73059) * 0.06)); }))}; call(G.fb_2264, undefined, t172521, uint32_t(2)); });
double v_73075 = 0.0; double cap5_73076 = 0.0;
for (Walk t172523(C7_73064); t172523.next();) { const Value t172524 = listOf(t172523.now()); Value c2_73079 = element(t172524, 0.0); Value w_73080 = element(t172524, 1.0); Value k_73081 = element(t172524, 2.0);
{
double d_73082 = ({ double t172525 = (num(X_73069) - num(c2_73079)); (t172525 / (num(w_73080) * (1.45 - (0.45 * num(y_73068))))); }); double e_73083 = ({ double t172526 = (num(x_73067) - num(c2_73079)); (t172526 / (num(w_73080) * 2.3)); }); double h4_73084 = ({ double t172528 = ({ double t172527 = (num(y_73068) - 0.845); (t172527 - (0.03 * num(b_73073))); }); (t172528 / (less(y_73068, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_73074))))); });
(void)(v_73075 = ({ double t172529 = v_73075; Jmax(t172529, (num(k_73081) * std::exp((((-d_73082) * d_73082) * 1.2)))); }));
(void)(cap5_73076 = ({ double t172530 = cap5_73076; Jmax(t172530, (num(k_73081) * std::exp(((((-e_73083) * e_73083) * 1.6) - (h4_73084 * h4_73084))))); }));
}
}
(void)(v_73075 = ({ double t172534 = v_73075; (t172534 * num(({ const Value t172531[] = {Value(({ double t172533 = ({ double t172532 = (1.0 + (0.55 * num(m3_73070))); (t172532 + (0.3 * num(n12_73071))); }); (t172533 + (0.1 * num(n22_73072))); }))}; call(G.clamp4_264, undefined, t172531, uint32_t(1)); }))); }));
Value foot8_73077 = ((reach9_73065 > 0.0) ? ({ const Value t172535[] = {y_73068, Value((reach9_73065 * (0.6 + (0.8 * num(add(Value(0.5), n12_73071)))))), Value((reach9_73065 + 0.34))}; call(G.ease_267, undefined, t172535, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t172536[] = {y_73068, Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t172536, uint32_t(3)); })))))); double up6_73078 = (1.0 - num(({ const Value t172537[] = {y_73068, Value(0.8), Value(0.9)}; call(G.ease_267, undefined, t172537, uint32_t(3)); })));
(void)(cap5_73076 = ({ Value t172542 = ({ const Value t172538[] = {Value(({ double t172540 = ({ double t172539 = cap5_73076; (t172539 + (0.35 * num(b_73073))); }); (t172540 + (0.14 * num(b2_73074))); })), Value(0.22), Value(0.8)}; call(G.ease_267, undefined, t172538, uint32_t(3)); }); (num(t172542) * num(({ const Value t172541[] = {Value(cap5_73076), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t172541, uint32_t(3)); }))); }));
(void)(G.A_2266 = Value(({ double t172544 = (((0.62 * num(({ const Value t172543[] = {Value(v_73075), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t172543, uint32_t(3)); }))) * num(foot8_73077)) * up6_73078); Jmax(t172544, (0.92 * cap5_73076)); })));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = ({ const Value t172545[] = {Value(({ double t172547 = ({ double t172546 = (0.1 + ((0.62 * v_73075) * up6_73078)); (t172546 + (0.55 * cap5_73076)); }); (t172547 + (0.08 * num(n22_73072))); }))}; call(G.clamp4_264, undefined, t172545, uint32_t(1)); }));
return undefined;
}
// function 73183
Value w11882(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_73270 = c.fn->held_()[0]; const Value a2_73274 = c.fn->held_()[1]; const Value s2_73276 = c.fn->held_()[2]; const Value w_73275 = c.fn->held_()[3]; const Value ph_73272 = c.fn->held_()[4]; const Value old3_73277 = c.fn->held_()[5];  Value x_73278 = c[0]; Value y_73279 = c[1]; 
double u_73280 = (num(x_73278) / num(W9_73270)); double c2_73281 = ({ double t172790 = (0.5 + (((num(a2_73274) * (num(x_73278) - (num(W9_73270) / 2.0))) / num(W9_73270)) * 4.0)); (t172790 + (0.02 * num(({ const Value t172789[] = {add(Value((num(x_73278) * 0.1)), s2_73276), Value(0.3)}; call(G.fb_2264, undefined, t172789, uint32_t(2)); })))); }); double k_73282 = (num(w_73275) * num(({ const Value t172791[] = {Value(0.45), Value(1.2), Value(u_73280)}; call(G.mix3_265, undefined, t172791, uint32_t(3)); }))); double v_73283 = ((num(y_73279) - c2_73281) / k_73282); Value t_73284 = ({ const Value t172792[] = {add(Value((num(x_73278) * 0.9)), s2_73276), Value(({ double t172793 = (num(y_73279) * 1.2); (t172793 + (num(ph_73272) * 0.01)); }))}; call(G.fb_2264, undefined, t172792, uint32_t(2)); }); double b_73285 = std::exp((((-v_73283) * v_73283) * ((v_73283 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_2266 = ({ const Value t172794[] = {Value(({ double t172802 = ({ double t172798 = ({ double t172796 = (b_73285 * (1.0 + ((1.1 * num(old3_73277)) * num(t_73284)))); (t172796 * num(({ const Value t172795[] = {Value(u_73280), Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t172795, uint32_t(3)); }))); }); (t172798 * (1.0 - num(({ const Value t172797[] = {Value(u_73280), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t172797, uint32_t(3)); })))); }); (t172802 * (1.0 - ({ double t172801 = (0.7 * num(old3_73277)); (t172801 * num(({ const Value t172799[] = {({ const Value t172800[] = {add(Value((num(x_73278) * 0.16)), s2_73276), Value(0.7)}; call(G.fb_2264, undefined, t172800, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t172799, uint32_t(3)); }))); }))); }))}; call(G.clamp4_264, undefined, t172794, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.15 * (1.0 - b_73285))));
return undefined;
}
// st 73262
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73395 = c[0]; Value ph_73396 = c[1]; 
Value s0_73397 = ({ const Value t172909[] = {s2_73395, Value(7.0)}; call(G.hash_268, undefined, t172909, uint32_t(2)); }); Value s1_73398 = ({ const Value t172910[] = {s2_73395, Value(8.0)}; call(G.hash_268, undefined, t172910, uint32_t(2)); });
return Value(function(w11896, "", 3, {s0_73397, s1_73398, ph_73396}, 2));
}
// function 73299
Value w11902(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73455 = c.fn->held_()[0]; const Value s1_73456 = c.fn->held_()[1]; const double sa_73453 = num(c.fn->held_()[2]); const double ca_73452 = num(c.fn->held_()[3]); const Value k_73454 = c.fn->held_()[4]; const Value s2_73448 = c.fn->held_()[5]; const Value ph_73449 = c.fn->held_()[6]; const double feather2_73457 = num(c.fn->held_()[7]);  Value U2_73458 = c[0]; Value Z7_73459 = c[1]; Value lod_73460 = c[2]; 
Value m3_73461 = ({ const Value t172981[] = {add(Value((num(U2_73458) * 0.1)), s0_73455), add(Value((num(Z7_73459) * 0.1)), s1_73456)}; call(G.fb_2264, undefined, t172981, uint32_t(2)); }); Value m22_73462 = ({ const Value t172982[] = {add(Value((num(U2_73458) * 0.5)), s1_73456), add(Value((num(Z7_73459) * 0.3)), s0_73455)}; call(G.fb_2264, undefined, t172982, uint32_t(2)); }); double y_73463 = ({ double t172983 = (num(U2_73458) * sa_73453); (t172983 + (num(Z7_73459) * ca_73452)); }); double x_73464 = (({ double t172985 = ({ double t172984 = (num(U2_73458) * ca_73452); (t172984 - (num(Z7_73459) * sa_73453)); }); (t172985 + (0.07 * num(m3_73461))); }) * num(k_73454));
double q2_73465 = 0.0;
{ double j_73466 = (-1.0);
for (; (j_73466 < 2.0); (j_73466 = (j_73466 + 1.0))) {
{
double i_73467 = (std::floor(x_73464) + j_73466); Value on14_73468 = ({ const Value t172987[] = {s2_73448, Value(31.0), Value(i_73467)}; call(G.hash_268, undefined, t172987, uint32_t(3)); });
if (less(on14_73468, Value(0.1), 0)) {
continue;
}
double e_73469 = (((x_73464 - i_73467) - 0.5) - (0.3 * (num(({ const Value t172988[] = {s2_73448, Value(33.0), Value(i_73467)}; call(G.hash_268, undefined, t172988, uint32_t(3)); })) - 0.5))); double wd_73470 = (0.13 + (0.15 * num(({ const Value t172989[] = {s2_73448, Value(32.0), Value(i_73467)}; call(G.hash_268, undefined, t172989, uint32_t(3)); })))); Value sh4_73471 = ({ Value t172992 = ({ const Value t172990[] = {Value((((y_73463 * 0.15) + (num(on14_73468) * 7.7)) + (0.12 * e_73469))), Value(({ double t172991 = (num(on14_73468) * 3.3); (t172991 + (num(ph_73449) * 0.003)); }))}; call(G.fb_2264, undefined, t172990, uint32_t(2)); }); add(t172992, Value((0.35 * num(m22_73462)))); }); Value bar4_73472 = ({ const Value t172993[] = {Value((((y_73463 + ((feather2_73457 * e_73469) * 0.7)) * 0.95) + (num(on14_73468) * 5.0))), add(Value((x_73464 * 0.1)), s1_73456)}; call(G.fb_2264, undefined, t172993, uint32_t(2)); }); Value th2_73473 = ({ const Value t172994[] = {add(Value(((y_73463 + ((feather2_73457 * e_73469) * 1.2)) * 2.3)), on14_73468), add(Value((e_73469 * 0.3)), s0_73455)}; call(G.fb_2264, undefined, t172994, uint32_t(2)); }); double v_73474 = ((e_73469 + (0.1 * num(m22_73462))) / wd_73470);
(void)(q2_73465 = ({ double t173000 = q2_73465; (t173000 + ({ double t172999 = (std::exp((((-v_73474) * v_73474) * 1.1)) * num(({ const Value t172995[] = {sh4_73471, Value((-0.55)), Value(0.12)}; call(G.ease_267, undefined, t172995, uint32_t(3)); }))); (t172999 * num(({ const Value t172996[] = {Value(({ double t172998 = (0.62 + (num(({ const Value t172997[] = {Value(0.15), Value(0.85), lod_73460}; call(G.mix3_265, undefined, t172997, uint32_t(3)); })) * num(bar4_73472))); (t172998 + ((0.6 * num(th2_73473)) * num(lod_73460))); }))}; call(G.clamp4_264, undefined, t172996, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_2266 = Value((1.0 - std::exp(((-1.5) * q2_73465)))));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.2 * (1.0 - num(G.A_2266)))));
return undefined;
}
// kept 74001
Value w11930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73588 = c[0]; 
Value q2_73589 = ({ const Value t173270 = get(self, NM(1309), SITE(108770)); ({ const Value t173271[] = {id_73588}; invoke(t173270, NM(75), SITE(108771), t173271, uint32_t(1)); }); });
return (truthy(({ const Value t173273 = q2_73589; !truthy(t173273) ? t173273 : Value(({ Value t173272 = get(q2_73589, NM(126), SITE(108772)); less(t173272, Value((num(get(self, NM(639), SITE(108773))) - 1.0)), 3); })); })) ? q2_73589 : null);
}
// function 74165
Value w11942(const Call& c) { (void)c;     Value __73645 = c[0]; Value i_73646 = c[1]; 
return Value((Jmod(num(i_73646), 32.0) == 0.0));
}
// function 74167
Value w11943(const Call& c) { (void)c;   const Value q2_73640 = c.fn->held_()[0];  Value e_73647 = c[0]; Value i_73648 = c[1]; 
return Value((std::fabs((num(e_73647) - num(element(get(q2_73640, NM(3168), SITE(109030)), i_73648)))) < 5.0));
}
// function 74951
Value w11968(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t173900 = listOf(c[0]); Value k_73769 = element(t173900, 0.0); Value w_73770 = element(t173900, 1.0); 
return listed({k_73769, Value((num(w_73770) * num(({ const Value t173901 = self; ({ const Value t173902[] = {k_73769}; invoke(t173901, NM(3006), SITE(109481), t173902, uint32_t(1)); }); }))))});
}
// funnel 76457
Value w12083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74370 = c[0]; 
Value q2_74371 = get(get(get(self, NM(4), SITE(111343)), NM(693), SITE(111344)), NM(3183), SITE(111345));
if ((!truthy(q2_74371) || less(get(q2_74371, NM(125), SITE(111346)), Value(0.01), 0))) {
return undefined;
}
const Value t176148 = K2_74370; needObject(t176148); Value c2_74372 = get(t176148, NM(186), SITE(111347)); Value css12_74373 = get(t176148, NM(555), SITE(111348)); Value mixc18_74374 = get(t176148, NM(556), SITE(111349)); Value L5_74375 = get(t176148, NM(207), SITE(111350)); Value box11_74376 = get(t176148, NM(476), SITE(111351)); Value time_74377 = get(t176148, NM(502), SITE(111352)); Value WHITE36_74378 = get(t176148, NM(1225), SITE(111353)); Value z_74379 = get(q2_74371, NM(493), SITE(111354)); double m3_74380 = ({ Value t176149 = get(K2_74370, NM(116), SITE(111355)); (num(t176149) / num(add(z_74379, get(K2_74370, NM(587), SITE(111356))))); }); Value G22_74381 = ({ const Value t176150 = self; ({ const Value t176151[] = {K2_74370, get(q2_74371, NM(477), SITE(111357)), z_74379}; invoke(t176150, NM(640), SITE(111358), t176151, uint32_t(3)); }); }); double H7_74382 = Jmax(430.0, ((({ Value t176154 = ({ const Value t176152 = K2_74370; ({ const Value t176153[] = {G22_74381, z_74379}; invoke(t176152, NM(593), SITE(111359), t176153, uint32_t(2)); }); }); (num(t176154) - num(get(box11_74376, NM(8), SITE(111360)))); }) + 30.0) / m3_74380)); double tip2_74385 = (H7_74382 * Jpow((1.0 - num(get(q2_74371, NM(125), SITE(111361)))), 1.4)); double slim4_74386 = (1.0 - (0.72 * num(get(q2_74371, NM(162), SITE(111362))))); Value x02_74388 = ({ const Value t176155 = K2_74370; ({ const Value t176156[] = {get(q2_74371, NM(477), SITE(111363)), z_74379}; invoke(t176155, NM(592), SITE(111364), t176156, uint32_t(2)); }); });
if ((less(x02_74388, Value((num(get(box11_74376, NM(7), SITE(111365))) - (260.0 * m3_74380))), 0) || less(x02_74388, add(get(K2_74370, NM(595), SITE(111366)), Value((260.0 * m3_74380))), 1))) {
return undefined;
}
Value air_74389 = ({ const Value t176157[] = {Value((num(({ const Value t176158 = K2_74370; ({ const Value t176159[] = {z_74379}; invoke(t176158, NM(589), SITE(111367), t176159, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_264, undefined, t176157, uint32_t(1)); }); Value cloud3_74390 = ({ const Value t176160[] = {({ const Value t176161[] = {({ const Value t176162[] = {get(L5_74375, NM(13), SITE(111368)), get(L5_74375, NM(104), SITE(111369)), Value(0.34)}; call(mixc18_74374, undefined, t176162, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L5_74375, NM(576), SITE(111370)))))}; call(mixc18_74374, undefined, t176161, uint32_t(3)); }), get(L5_74375, NM(579), SITE(111371)), Value((num(air_74389) * 0.7))}; call(mixc18_74374, undefined, t176160, uint32_t(3)); }); Value soil_74391 = ({ const Value t176163[] = {({ const Value t176164[] = {get(K2_74370, NM(640), SITE(111372)), ({ const Value t176165 = L5_74375; ({ const Value t176166[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t176165, NM(193), SITE(111373), t176166, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_74374, undefined, t176164, uint32_t(3)); }), get(L5_74375, NM(579), SITE(111374)), air_74389}; call(mixc18_74374, undefined, t176163, uint32_t(3)); }); double N8_74392 = 44.0; Value hs_74393 = ({ const Value t176167 = global(NM(122), SITE(111375)); ({ const Value t176168[] = {made(SHAPE(6), {Value((N8_74392 + 1.0))}), Value(function(w12087, "", 2, {Value(tip2_74385), Value(H7_74382), Value(N8_74392)}, 2))}; invoke(t176167, NM(123), SITE(111376), t176168, uint32_t(2)); }); }); Value y12_74395 = f12085(Value(H7_74382), K2_74370, G22_74381, z_74379); Value y02_74396 = f12085(Value(tip2_74385), K2_74370, G22_74381, z_74379);
(void)({ const Value t176169 = c2_74372; invoke(t176169, NM(35), SITE(111377), nullptr, uint32_t(0)); });
(void)({ const Value t176170 = TX(225); set(c2_74372, NM(303), t176170, SITE(111378)); t176170; });
{
double R6_74410 = (420.0 * m3_74380);
(void)({ const Value t176171 = get(self, NM(296), SITE(111379)); ({ const Value t176172[] = {c2_74372, f12084(Value(H7_74382), K2_74370, q2_74371, time_74377, z_74379), add(y12_74395, Value(4.0)), Value((R6_74410 * 1.5)), Value(((62.0 * m3_74380) + 12.0)), ({ const Value t176173[] = {cloud3_74390, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc18_74374, undefined, t176173, uint32_t(3)); }), Value(({ double t176175 = (0.9 * num(({ const Value t176174[] = {get(q2_74371, NM(174), SITE(111380)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t176174, uint32_t(3)); }))); (t176175 * (1.0 - (0.6 * num(get(q2_74371, NM(162), SITE(111381)))))); }))}; invoke(t176171, NM(211), SITE(111382), t176172, uint32_t(7)); }); });
}
double dusty2_74397 = ({ Value t176177 = ({ const Value t176176[] = {get(q2_74371, NM(125), SITE(111383)), Value(0.72), Value(1.0)}; call(G.ease_267, undefined, t176176, uint32_t(3)); }); (num(t176177) * (1.0 - (0.5 * num(get(q2_74371, NM(162), SITE(111384)))))); }); Value swarm_74398 = Value(function(w12090, "swarm", 1, {Value(dusty2_74397), css12_74373, mixc18_74374, L5_74375, air_74389, c2_74372, time_74377, q2_74371, Value(slim4_74386), Value(m3_74380), K2_74370, z_74379, G22_74381, self}, 2));
Value foot8_74399 = Value(function(w12091, "foot8", 2, {q2_74371, Value(slim4_74386), time_74377, c2_74372, K2_74370, z_74379, Value(m3_74380), soil_74391, Value(dusty2_74397), G22_74381, self}, 2));
(void)({ const Value t176178[] = {Value(false), Value(0.8)}; call(foot8_74399, undefined, t176178, uint32_t(2)); });
(void)({ const Value t176179[] = {Value(false)}; call(swarm_74398, undefined, t176179, uint32_t(1)); });
Value g_74400 = ({ const Value t176180 = c2_74372; ({ const Value t176181[] = {Value(0.0), y12_74395, Value(0.0), add(y02_74396, Value(1.0))}; invoke(t176180, NM(301), SITE(111385), t176181, uint32_t(4)); }); });
(void)({ const Value t176182 = g_74400; ({ const Value t176183[] = {Value(0.0), ({ const Value t176184[] = {cloud3_74390, Value(0.0)}; call(css12_74373, undefined, t176184, uint32_t(2)); })}; invoke(t176182, NM(45), SITE(111386), t176183, uint32_t(2)); }); });
(void)({ const Value t176185 = g_74400; ({ const Value t176186[] = {Value(0.12), ({ const Value t176187[] = {cloud3_74390, Value(0.8)}; call(css12_74373, undefined, t176187, uint32_t(2)); })}; invoke(t176185, NM(45), SITE(111387), t176186, uint32_t(2)); }); });
(void)({ const Value t176188 = g_74400; ({ const Value t176189[] = {Value(0.4), ({ const Value t176190[] = {cloud3_74390, Value(0.97)}; call(css12_74373, undefined, t176190, uint32_t(2)); })}; invoke(t176188, NM(45), SITE(111388), t176189, uint32_t(2)); }); });
(void)({ const Value t176191 = g_74400; ({ const Value t176192[] = {Value(0.78), ({ const Value t176193[] = {({ const Value t176194[] = {cloud3_74390, soil_74391, Value(0.25)}; call(mixc18_74374, undefined, t176194, uint32_t(3)); }), Value(0.95)}; call(css12_74373, undefined, t176193, uint32_t(2)); })}; invoke(t176191, NM(45), SITE(111389), t176192, uint32_t(2)); }); });
(void)({ const Value t176195 = g_74400; ({ const Value t176196[] = {Value(1.0), ({ const Value t176197[] = {({ const Value t176198[] = {cloud3_74390, soil_74391, Value(0.6)}; call(mixc18_74374, undefined, t176198, uint32_t(3)); }), Value(0.9)}; call(css12_74373, undefined, t176197, uint32_t(2)); })}; invoke(t176195, NM(45), SITE(111390), t176196, uint32_t(2)); }); });
(void)f12092(1.2, 1.2, 0.14, g_74400, c2_74372, N8_74392, hs_74393, m3_74380, K2_74370, q2_74371, time_74377, z_74379, slim4_74386, H7_74382, tip2_74385, G22_74381);
(void)f12092(1.1, 1.1, 0.3, g_74400, c2_74372, N8_74392, hs_74393, m3_74380, K2_74370, q2_74371, time_74377, z_74379, slim4_74386, H7_74382, tip2_74385, G22_74381);
(void)f12092(1.0, 1.0, 1.0, g_74400, c2_74372, N8_74392, hs_74393, m3_74380, K2_74370, q2_74371, time_74377, z_74379, slim4_74386, H7_74382, tip2_74385, G22_74381);
{ double i_74447 = 0.0;
for (; (i_74447 < 6.0); (i_74447 = (i_74447 + 1.0))) {
(void)({ double t176201 = (0.45 - (0.24 * i_74447)); f12092(t176201, 0.985, 0.055, ({ const Value t176200[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_74373, undefined, t176200, uint32_t(1)); }), c2_74372, N8_74392, hs_74393, m3_74380, K2_74370, q2_74371, time_74377, z_74379, slim4_74386, H7_74382, tip2_74385, G22_74381); });
} }
{ double i_74448 = 0.0;
for (; (i_74448 < 5.0); (i_74448 = (i_74448 + 1.0))) {
(void)({ double t176205 = (0.97 - (0.015 * i_74448)); double t176206 = ((-0.1) - (0.17 * i_74448)); f12092(t176205, t176206, 0.05, ({ const Value t176203[] = {({ const Value t176204[] = {get(L5_74375, NM(579), SITE(111391)), WHITE36_74378, Value(0.4)}; call(mixc18_74374, undefined, t176204, uint32_t(3)); })}; call(css12_74373, undefined, t176203, uint32_t(1)); }), c2_74372, N8_74392, hs_74393, m3_74380, K2_74370, q2_74371, time_74377, z_74379, slim4_74386, H7_74382, tip2_74385, G22_74381); });
} }
(void)({ const double t176207 = 1.0; set(c2_74372, NM(30), Value(t176207), SITE(111392)); t176207; });
{ double i_74449 = 0.0;
for (; (i_74449 < 11.0); (i_74449 = (i_74449 + 1.0))) {
{
const Value t176209 = listOf(f418(time_74377, Value(0.13), Value(i_74449), Value(87.0))); Value u_74450 = element(t176209, 0.0); Value r4_74451 = element(t176209, 1.0); Value sh4_74452 = ({ const Value t176210[] = {Value(1.0)}; call(r4_74451, undefined, t176210, uint32_t(1)); });
(void)({ const Value t176217 = ({ const Value t176211[] = {(less(sh4_74452, Value(0.5), 0) ? ({ const Value t176212[] = {cloud3_74390, get(L5_74375, NM(579), SITE(111393)), Value(0.5)}; call(mixc18_74374, undefined, t176212, uint32_t(3)); }) : ({ const Value t176213[] = {cloud3_74390, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc18_74374, undefined, t176213, uint32_t(3)); })), Value(({ double t176216 = (0.16 * num(({ const Value t176214[] = {u_74450, Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t176214, uint32_t(3)); }))); (t176216 * (1.0 - num(({ const Value t176215[] = {u_74450, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t176215, uint32_t(3)); })))); }))}; call(css12_74373, undefined, t176211, uint32_t(2)); }); set(c2_74372, NM(289), t176217, SITE(111394)); t176217; });
(void)({ const double t176220 = Jmax(1.0, ({ double t176219 = ((2.5 + (5.0 * num(({ const Value t176218[] = {Value(2.0)}; call(r4_74451, undefined, t176218, uint32_t(1)); })))) * m3_74380); (t176219 * (1.0 + (2.0 * num(u_74450)))); })); set(c2_74372, NM(290), Value(t176220), SITE(111395)); t176220; });
(void)({ const Value t176221 = c2_74372; invoke(t176221, NM(119), SITE(111396), nullptr, uint32_t(0)); });
double h4_74453 = (tip2_74385 + (((H7_74382 * 0.86) - tip2_74385) * num(u_74450)));
if ((h4_74453 < (tip2_74385 + 4.0))) {
continue;
}
double w_74454 = (f12086(Value(h4_74453), q2_74371, slim4_74386, H7_74382, time_74377, tip2_74385) * m3_74380);
{ double e_74455 = 0.0;
for (; (e_74455 <= 6.0); (e_74455 = (e_74455 + 1.0))) {
{
double a2_74456 = (M_PI * (0.06 + ((0.88 * e_74455) / 6.0))); double X_74457 = (num(f12084(Value((h4_74453 + ((34.0 * e_74455) / 6.0))), K2_74370, q2_74371, time_74377, z_74379)) - ((std::cos(a2_74456) * w_74454) * 0.93)); Value Y_74458 = add(f12085(Value((h4_74453 + ((34.0 * e_74455) / 6.0))), K2_74370, G22_74381, z_74379), Value(((std::sin(a2_74456) * w_74454) * 0.16)));
(void)({ const Value t176223 = c2_74372; const Value t176224 = element(t176223, (truthy(e_74455) ? TX(257) : TX(258))); ({ const Value t176225[] = {Value(X_74457), Y_74458}; call(t176224, t176223, t176225, uint32_t(2)); }); });
}
} }
(void)({ const Value t176226 = c2_74372; invoke(t176226, NM(291), SITE(111397), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176227[] = {Value(true)}; call(swarm_74398, undefined, t176227, uint32_t(1)); });
(void)({ const Value t176228[] = {Value(true), Value(0.9)}; call(foot8_74399, undefined, t176228, uint32_t(2)); });
(void)({ const Value t176229 = get(self, NM(296), SITE(111398)); ({ const Value t176230[] = {c2_74372, ({ const Value t176231 = K2_74370; ({ const Value t176232[] = {get(q2_74371, NM(477), SITE(111399)), z_74379}; invoke(t176231, NM(592), SITE(111400), t176232, uint32_t(2)); }); }), Value((num(y02_74396) - (3.0 * m3_74380))), Value(((((num(get(q2_74371, NM(61), SITE(111401))) * 2.4) * slim4_74386) + 34.0) * m3_74380)), Value((((num(get(q2_74371, NM(61), SITE(111402))) * 0.8) + 12.0) * m3_74380)), soil_74391, Value((0.8 * dusty2_74397))}; invoke(t176229, NM(211), SITE(111403), t176230, uint32_t(7)); }); });
(void)({ const Value t176233 = c2_74372; invoke(t176233, NM(40), SITE(111404), nullptr, uint32_t(0)); });
return undefined;
}
// wallfan 78152
Value w12227(const Call& c) { Globals& G = *now_; (void)c;     Value p_75614 = c[0]; Value s2_75615 = c[1]; 
(void)({ const Value t178553 = p_75614; ({ const Value t178554[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1840), Value(0.03)}; invoke(t178553, NM(117), SITE(113191), t178554, uint32_t(3)); }); });
(void)({ const Value t178555 = p_75614; ({ const Value t178556[] = {Value(0.0), Value(0.0), Value(0.21), TX(12161), TX(12099), Value(0.012)}; invoke(t178555, NM(171), SITE(113192), t178556, uint32_t(6)); }); });
(void)({ const Value t178557 = p_75614; ({ const Value t178558[] = {Value(0.0), Value(0.0), Value(function(w12228, "", 1, {}, 2)), ({ const Value t178559 = get(s2_75615, NM(60), SITE(113193)); truthy(t178559) ? t178559 : Value(0.0); })}; invoke(t178557, NM(664), SITE(113194), t178558, uint32_t(4)); }); });
for (Walk t178560(listed({Value(0.07), Value(0.14)})); t178560.next();) { Value r4_75620 = t178560.now();
(void)({ const Value t178561 = p_75614; ({ const Value t178562[] = {Value(0.0), Value(0.0), r4_75620, Value(0.0), Value(G.TAU29_2397), TX(12162), Value(0.006)}; invoke(t178561, NM(275), SITE(113195), t178562, uint32_t(7)); }); });
}
(void)({ const Value t178563 = p_75614; ({ const Value t178564[] = {Value(0.0), Value(0.0), Value(0.035), TX(1840)}; invoke(t178563, NM(171), SITE(113196), t178564, uint32_t(4)); }); });
Value u_75616 = ({ const Value t178565 = get(s2_75615, NM(174), SITE(113197)); truthy(t178565) ? t178565 : Value(0.0); });
(void)({ const Value t178566 = get(p_75614, NM(7), SITE(113198)); invoke(t178566, NM(119), SITE(113199), nullptr, uint32_t(0)); });
(void)({ const Value t178567 = get(p_75614, NM(7), SITE(113200)); ({ const Value t178568[] = {Value(0.04), Value((-0.17))}; invoke(t178567, NM(326), SITE(113201), t178568, uint32_t(2)); }); });
{ double n3_75621 = 1.0;
for (; (n3_75621 < 6.0); (n3_75621 = (n3_75621 + 1.0))) {
(void)({ const Value t178570 = get(p_75614, NM(7), SITE(113202)); ({ const Value t178571[] = {Value((0.04 + (n3_75621 * 0.045))), Value(({ double t178574 = ((-0.17) - (n3_75621 * 0.012)); (t178574 + (({ double t178573 = (std::sin(({ double t178572 = (num(u_75616) * 13.0); (t178572 - (n3_75621 * 1.3)); })) * 0.012); (t178573 * n3_75621); }) * 0.5)); }))}; invoke(t178570, NM(276), SITE(113203), t178571, uint32_t(2)); }); });
} }
(void)({ const Value t178575 = p_75614; ({ const Value t178576[] = {TX(12163), Value(0.014)}; invoke(t178575, NM(190), SITE(113204), t178576, uint32_t(2)); }); });
return undefined;
}
// tins 78197
Value w12236(const Call& c) { (void)c;     Value p_75641 = c[0]; Value l_75642 = c[1]; 
return ({ const Value t178648 = l_75642; ({ const Value t178649[] = {Value(function(w12237, "", 1, {p_75641}, 2))}; invoke(t178648, NM(21), SITE(113242), t178649, uint32_t(1)); }); });
}
// robot 78291
Value w12251(const Call& c) { (void)c;     Value p_75699 = c[0]; Value t178812 = c[1]; if (t178812.undef()) t178812 = Value(object()); Value s2_75700 = t178812; 
(void)({ const Value t178813 = p_75699; ({ const Value t178814[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t178813, NM(239), SITE(113336), t178814, uint32_t(3)); }); });
(void)({ const Value t178815 = p_75699; ({ const Value t178816[] = {TX(12227), TX(794)}; invoke(t178815, NM(550), SITE(113337), t178816, uint32_t(2)); }); });
(void)({ const Value t178817 = p_75699; ({ const Value t178818[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1833), Value(0.0)}; invoke(t178817, NM(61), SITE(113338), t178818, uint32_t(6)); }); });
(void)({ const Value t178819 = p_75699; ({ const Value t178820[] = {Value((less(get(s2_75700, NM(370), SITE(113339)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_75700, NM(174), SITE(113340))), 1.2) < 0.6) ? TX(12228) : TX(12229)), Value(0.0)}; invoke(t178819, NM(171), SITE(113341), t178820, uint32_t(5)); }); });
if (truthy(get(s2_75700, NM(906), SITE(113342)))) {
(void)({ const Value t178821 = p_75699; ({ const Value t178822[] = {Value(0.0), Value(0.09), Value(function(w12252, "", 1, {}, 2))}; invoke(t178821, NM(664), SITE(113343), t178822, uint32_t(3)); }); });
}
return undefined;
}
// stone 79582
Value w12378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76204 = c[0]; 
const Value t179834 = K2_76204; needObject(t179834); Value L5_76205 = get(t179834, NM(207), SITE(113945)); Value mixc18_76206 = get(t179834, NM(556), SITE(113946));
return ({ const Value t179835[] = {({ const Value t179836[] = {({ const Value t179837 = L5_76205; ({ const Value t179838[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; invoke(t179837, NM(193), SITE(113947), t179838, uint32_t(1)); }); }), get(L5_76205, NM(104), SITE(113948)), Value((0.15 * num(get(L5_76205, NM(65), SITE(113949)))))}; call(mixc18_76206, undefined, t179836, uint32_t(3)); }), get(L5_76205, NM(579), SITE(113950)), Value(0.3)}; call(mixc18_76206, undefined, t179835, uint32_t(3)); });
}
// function 80406
Value w12417(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76417 = c[0]; 
Value o_76418 = Value(array());
{ double i_76419 = 1.0;
for (; ({ double t180144 = i_76419; less(Value(t180144), lengthOf(r4_76417, SITE(114128)), 0); }); (void)(i_76419 = (i_76419 + 3.0))) {
(void)({ const Value t180145 = o_76418; ({ const Value t180146[] = {element(r4_76417, i_76419), Value(({ Value t180148 = element(r4_76417, (i_76419 + 1.0)); (num(t180148) * std::cos(({ Value t180147 = element(r4_76417, (i_76419 + 2.0)); (num(t180147) * G.RAD7_2557); }))); })), Value(({ Value t180150 = element(r4_76417, (i_76419 + 1.0)); (num(t180150) * std::sin(({ Value t180149 = element(r4_76417, (i_76419 + 2.0)); (num(t180149) * G.RAD7_2557); }))); }))}; invoke(t180145, NM(2), SITE(114129), t180146, uint32_t(3)); }); });
} }
return o_76418;
}
// function 81728
Value w12499(const Call& c) { (void)c;     Value q2_76919 = c[0]; 
return element(q2_76919, 3.0);
}
// shape6 87644
Value w12599(const Call& c) { Globals& G = *now_; (void)c;     Value X_77607 = c[0]; Value z_77608 = c[1]; Value base11_77609 = c[2]; Value k_77610 = c[3]; Value sd_77611 = c[4]; 
Value n3_77612 = ({ const Value t183029[] = {sd_77611, add(Value(1460.0), k_77610), Value((num(X_77607) / ((num(z_77608) * 0.4) + 160.0)))}; call(G.noise_269, undefined, t183029, uint32_t(3)); }); Value g_77613 = ({ const Value t183030[] = {sd_77611, add(Value(1461.0), k_77610), Value((num(X_77607) / ((num(z_77608) * 0.1) + 40.0)))}; call(G.noise_269, undefined, t183030, uint32_t(3)); }); double off3_77614 = Jmax(0.0, (num(z_77608) - 62.0)); double a2_77615 = ((0.185 * Jmin(off3_77614, 170.0)) + ((1.4 * num(n3_77612)) * Jmin(1.0, (off3_77614 / 60.0)))); double b_77616 = ({ double t183032 = ({ double t183031 = Jmax(0.0, (num(z_77608) - 250.0)); (t183031 * (0.15 + (0.09 * num(n3_77612)))); }); (t183032 + ((0.02 * Jmin(num(z_77608), 900.0)) * num(g_77613))); });
return (less(z_77608, Value(62.0), 0) ? base11_77609 : ({ Value t183033 = add(base11_77609, Value(a2_77615)); add(t183033, Value(Jmin(b_77616, (90.0 + (40.0 * num(n3_77612)))))); }));
}
// heap2 88698
Value w12733(const Call& c) { (void)c;     Value P15_78139 = c[0]; Value a2_78140 = c[1]; Value b_78141 = c[2]; Value n3_78142 = c[3]; Value r4_78143 = c[4]; Value cols3_78144 = c[5]; 
{ double e_78145 = 0.0;
for (; less(Value(e_78145), n3_78142, 0); (e_78145 = (e_78145 + 1.0))) {
(void)({ const Value t184127 = P15_78139; ({ const Value t184128[] = {({ Value t184129 = add(a2_78140, Value(((Jmod(e_78145, 5.0) * num(r4_78143)) * 1.9))); add(t184129, Value(((double(i32((e_78145 / 5.0)) | i32(0.0)) * num(r4_78143)) * 0.9))); }), add(b_78141, Value(((double(i32((e_78145 / 5.0)) | i32(0.0)) * num(r4_78143)) * 1.6))), r4_78143, element(cols3_78144, ({ double t184130 = e_78145; Jmod(t184130, num(lengthOf(cols3_78144, SITE(116619)))); })), Value(false)}; invoke(t184127, NM(349), SITE(116620), t184128, uint32_t(5)); }); });
} }
return undefined;
}
// cowfight 88943
Value w12756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78284 = c[0]; Value q2_78285 = c[1]; Value T6_78286 = c[2]; 
if (!truthy(({ const Value t184451[] = {K2_78284}; call(G.out4_2789, undefined, t184451, uint32_t(1)); }))) {
return undefined;
}
Value P15_78287 = f477(K2_78284, T6_78286, undefined); double u_78288 = (0.5 * std::sin((num(get(K2_78284, NM(502), SITE(116798))) * 0.5)));
(void)({ const Value t184452 = K2_78284; ({ const Value t184453[] = {TX(906), Value(((num(get(q2_78285, NM(103), SITE(116799))) - 1.2) + u_78288)), get(q2_78285, NM(493), SITE(116800)), made(SHAPE(481), {Value(1.0), Value((num(get(K2_78284, NM(502), SITE(116801))) * 0.8)), TX(12472), get(K2_78284, NM(502), SITE(116802))})}; invoke(t184452, NM(1152), SITE(116803), t184453, uint32_t(4)); }); });
(void)({ const Value t184454 = K2_78284; ({ const Value t184455[] = {TX(906), add(add(get(q2_78285, NM(103), SITE(116804)), Value(1.9)), Value(u_78288)), get(q2_78285, NM(493), SITE(116805)), made(SHAPE(481), {Value((-1.0)), Value((num(get(K2_78284, NM(502), SITE(116806))) * 0.8)), TX(12473), get(K2_78284, NM(502), SITE(116807))})}; invoke(t184454, NM(1152), SITE(116808), t184455, uint32_t(4)); }); });
(void)({ const Value t184456 = P15_78287; ({ const Value t184457[] = {({ Arr* t184458 = array(3); t184458->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t184458->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t184458, ({ const Value t184459 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t184460[] = {Value(function(w12757, "", 1, {}, 2))}; invoke(t184459, NM(16), SITE(116809), t184460, uint32_t(1)); }); })); Value{t184458}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t184456, NM(210), SITE(116810), t184457, uint32_t(3)); }); });
{ double e_78290 = 0.0;
for (; (e_78290 < 10.0); (e_78290 = (e_78290 + 1.0))) {
(void)({ const Value t184462[] = {K2_78284, q2_78285, Value(((e_78290 < 5.0) ? ((-10.4) + (e_78290 * 1.1)) : (1.0 + (e_78290 * 1.05)))), made(SHAPE(1902), {Value(((e_78290 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_78290, 4.0) == 0.0) ? 2.0 : 0.0)), TX(12474)}), Value(e_78290)}; call(G.one6_2792, undefined, t184462, uint32_t(5)); });
} }
return undefined;
}
// firs 89171
Value w12786(const Call& c) { (void)c;     Value r4_78432 = c[0]; Value d_78433 = c[1]; Value H7_78434 = c[2]; 
return (less(H7_78434, Value(1650.0), 1) ? (less(r4_78432, Value(0.42), 0) ? listed({TX(1982), Value(9.0), Value(18.0)}) : (less(r4_78432, Value(0.6), 0) ? listed({TX(537), Value(7.0), Value(14.0)}) : (less(r4_78432, Value(0.8), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.6)})))) : (less(r4_78432, Value(0.6), 0) ? listed({TX(537), Value(12.0), Value(26.0)}) : (less(r4_78432, Value(0.8), 0) ? listed({TX(1982), Value(12.0), Value(24.0)}) : (less(r4_78432, Value(0.87), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : (less(r4_78432, Value(0.92), 0) ? listed({TX(24), Value(1.2), Value(3.0)}) : listed({TX(542), Value(0.8), Value(2.4)}))))));
}
// snow 89187
Value w12787(const Call& c) { (void)c;     Value d_78435 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_78435) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// function 89549
Value w12806(const Call& c) { (void)c;      
return Value(0.0);
}
// pinyon 89827
Value w12860(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185302[] = {Value(6.0), G.pinyon_2846}; call(G.set4_2830, undefined, t185302, uint32_t(2)); });
}
// mat5 91412
Value f12982(Value q2_79456, Value K2_79444, Value T6_79447) { 
return ({ const Value t187712 = K2_79444; ({ const Value t187713[] = {({ const Value t187714 = T6_79447; ({ const Value t187715[] = {q2_79456}; invoke(t187714, NM(876), SITE(118831), t187715, uint32_t(1)); }); })}; invoke(t187712, NM(555), SITE(118832), t187713, uint32_t(1)); }); });
}
// cells2 92115
Value w13045(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79716 = c[0]; Value type_79717 = c[1]; Value z_79718 = c[2]; Value G22_79719 = c[3]; Value key7_79720 = c[4]; Value f3_79721 = c[5]; 
double m3_79722 = ({ Value t188050 = get(K2_79716, NM(116), SITE(118981)); (num(t188050) / num(add(z_79718, get(K2_79716, NM(587), SITE(118982))))); }); Value sd_79723 = get(get(K2_79716, NM(500), SITE(118983)), NM(492), SITE(118984)); Value xl_79724 = ({ const Value t188051 = K2_79716; ({ const Value t188052[] = {get(K2_79716, NM(103), SITE(118985)), z_79718}; invoke(t188051, NM(592), SITE(118986), t188052, uint32_t(2)); }); }); double a2_79725 = (std::floor((({ Value t188053 = get(K2_79716, NM(103), SITE(118987)); (num(t188053) - ((num(xl_79724) - num(get(get(K2_79716, NM(476), SITE(118988)), NM(7), SITE(118989)))) / m3_79722)); }) / num(G22_79719))) - 1.0); double b_79726 = std::ceil((num(({ Value t188054 = get(K2_79716, NM(103), SITE(118990)); add(t188054, Value(((num(get(K2_79716, NM(595), SITE(118991))) - num(xl_79724)) / m3_79722))); })) / num(G22_79719))); Value ink2_79727 = ({ const Value t188055 = K2_79716; ({ const Value t188056[] = {get(K2_79716, NM(49), SITE(118992)), Value(0.75)}; invoke(t188055, NM(555), SITE(118993), t188056, uint32_t(2)); }); });
{ Box* i_79728 = box(Value(a2_79725));
for (bool t188057 = false;; t188057 = true) { if (t188057) { i_79728 = box(i_79728->v); (i_79728->v = Value((num(i_79728->v) + 1.0)));
 } if (!less(i_79728->v, Value(b_79726), 2)) break;
{
double X_79729 = (num(i_79728->v) * num(G22_79719)); Value t_79730 = ({ const Value t188058[] = {K2_79716, Value(X_79729), add(Value(X_79729), G22_79719)}; call(G.homeAt_1029, undefined, t188058, uint32_t(3)); });
if (truthy(({ const bool t188064 = ((!truthy(t_79730) || !equal(({ const Value t188059[] = {K2_79716, t_79730}; call(G.typeOf_2922, undefined, t188059, uint32_t(2)); }), type_79717)) || !truthy(({ const Value t188060 = K2_79716; ({ const Value t188061[] = {Value((X_79729 + (num(G22_79719) / 2.0))), Value(((num(G22_79719) / 2.0) + 18.0))}; invoke(t188060, NM(598), SITE(118994), t188061, uint32_t(2)); }); }))); t188064 ? Value(t188064) : ({ const Value t188062 = get(K2_79716, NM(450), SITE(118995)); ({ const Value t188063[] = {Value(function(w13046, "", 1, {Value(X_79729), G22_79719}, 2))}; invoke(t188062, NM(73), SITE(118996), t188063, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_79731 = Value(function(w13047, "r4", 1, {sd_79723, key7_79720, Value(reinterpret_cast<uint64_t>(i_79728), 0)}, 2)); Value x_79732 = ({ const Value t188065 = K2_79716; ({ const Value t188066[] = {Value(X_79729), z_79718}; invoke(t188065, NM(592), SITE(118997), t188066, uint32_t(2)); }); }); Value y_79733 = add(({ const Value t188067 = K2_79716; ({ const Value t188068[] = {({ const Value t188069 = get(K2_79716, NM(500), SITE(118998)); ({ const Value t188070[] = {Value((X_79729 + (num(G22_79719) / 2.0)))}; invoke(t188069, NM(42), SITE(118999), t188070, uint32_t(1)); }); }), z_79718}; invoke(t188067, NM(593), SITE(119000), t188068, uint32_t(2)); }); }), Value(2.0));
Value on14_79734 = ({ const Value t188071[] = {K2_79716, i_79728->v}; call(G.flick2_2829, undefined, t188071, uint32_t(2)); });
(void)({ const Value t188072 = K2_79716; ({ const Value t188073[] = {glue({type_79717, on14_79734, TX(115), i_79728->v}), x_79732, y_79733, Value(m3_79722), listed({Value((-4.0)), Value(26.0), add(G22_79719, Value(5.0)), Value(2.5)}), Value(function(w13048, "", 2, {f3_79721, r4_79731, Value(reinterpret_cast<uint64_t>(i_79728), 0), Value(X_79729), on14_79734}, 2)), Value(function(w13049, "", 1, {x_79732, y_79733, Value(m3_79722), ink2_79727, r4_79731}, 2))}; invoke(t188072, NM(400), SITE(119001), t188073, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 94022
Value w13181(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80344 = c.fn->held_()[0]; const Value T6_80346 = c.fn->held_()[1]; const Value i_80345 = c.fn->held_()[2];   
Value P15_80347 = ({ const Value t189460[] = {K2_80344, T6_80346}; call(G.kit3_2978, undefined, t189460, uint32_t(2)); });
(void)({ const Value t189461 = P15_80347; ({ const Value t189462[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t189461, NM(562), SITE(119810), t189462, uint32_t(2)); }); });
(void)({ const Value t189463 = P15_80347; ({ const Value t189464[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t189465 = P15_80347; ({ const Value t189466[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t189465, NM(565), SITE(119811), t189466, uint32_t(1)); }); })}; invoke(t189463, NM(562), SITE(119812), t189464, uint32_t(2)); }); });
(void)({ const Value t189467 = P15_80347; ({ const Value t189468[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t189469 = K2_80344; ({ const Value t189470[] = {({ const Value t189471 = K2_80344; ({ const Value t189472[] = {({ const Value t189473 = get(K2_80344, NM(207), SITE(119813)); ({ const Value t189474[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t189473, NM(193), SITE(119814), t189474, uint32_t(1)); }); }), G.WARM4_1157, Value((0.6 * num(({ const Value t189475 = get(K2_80344, NM(207), SITE(119815)); ({ const Value t189476[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t189475, NM(220), SITE(119816), t189476, uint32_t(4)); }); }))))}; invoke(t189471, NM(556), SITE(119817), t189472, uint32_t(3)); }); })}; invoke(t189469, NM(555), SITE(119818), t189470, uint32_t(1)); }); })}; invoke(t189467, NM(562), SITE(119819), t189468, uint32_t(2)); }); });
(void)({ const Value t189477 = P15_80347; ({ const Value t189478[] = {({ const Value t189479 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t189480[] = {Value(function(w13182, "", 1, {}, 2))}; invoke(t189479, NM(16), SITE(119820), t189480, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t189477, NM(210), SITE(119821), t189478, uint32_t(3)); }); });
(void)({ const Value t189481 = P15_80347; ({ const Value t189482[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t189481, NM(562), SITE(119822), t189482, uint32_t(2)); }); });
(void)({ const Value t189483 = P15_80347; ({ const Value t189484[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t189483, NM(210), SITE(119823), t189484, uint32_t(3)); }); });
(void)({ const Value t189485 = P15_80347; ({ const Value t189486[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_80345, NM(492), SITE(119824))}; invoke(t189485, NM(569), SITE(119825), t189486, uint32_t(9)); }); });
for (Walk t189487(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t189487.next();) { Value a2_80349 = t189487.now();
(void)({ const Value t189488[] = {P15_80347, a2_80349, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_80349)) & i32(15.0)))}; call(G.palm2_2703, undefined, t189488, uint32_t(5)); });
}
return undefined;
}
// W9 94531
double f13224(double u_80638) { 
return (110.0 + (420.0 * Jpow(u_80638, 0.7)));
}
// drillrig 95797
Value w13376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81455 = c[0]; Value q2_81456 = c[1]; Value T6_81457 = c[2]; 
Value P15_81458 = f477(K2_81455, T6_81457, undefined);
(void)({ const Value t192347 = T6_81457; ({ const Value t192348[] = {get(T6_81457, NM(7), SITE(121600)), get(T6_81457, NM(8), SITE(121601)), Value(4.0)}; invoke(t192347, NM(239), SITE(121602), t192348, uint32_t(3)); }); });
(void)({ const Value t192349 = P15_81458; ({ const Value t192350[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t192349, NM(476), SITE(121603), t192350, uint32_t(5)); }); });
(void)({ const Value t192351 = P15_81458; ({ const Value t192352[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t192351, NM(476), SITE(121604), t192352, uint32_t(5)); }); });
(void)({ const Value t192353 = P15_81458; ({ const Value t192354[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t192353, NM(476), SITE(121605), t192354, uint32_t(5)); }); });
(void)({ const Value t192355 = P15_81458; ({ const Value t192356[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t192355, NM(562), SITE(121606), t192356, uint32_t(2)); }); });
(void)({ const Value t192357 = P15_81458; ({ const Value t192358[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t192357, NM(571), SITE(121607), t192358, uint32_t(5)); }); });
(void)({ const Value t192359 = P15_81458; ({ const Value t192360[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t192359, NM(210), SITE(121608), t192360, uint32_t(3)); }); });
(void)({ const Value t192361 = P15_81458; ({ const Value t192362[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t192361, NM(133), SITE(121609), t192362, uint32_t(4)); }); });
if (truthy(({ const Value t192364 = ({ const Value t192363[] = {K2_81455}; call(G.day7_3003, undefined, t192363, uint32_t(1)); }); !truthy(t192364) ? t192364 : Value(less(get(get(K2_81455, NM(501), SITE(121610)), NM(754), SITE(121611)), Value(0.3), 0)); }))) {
{ double e_81459 = 0.0;
for (; (e_81459 < 5.0); (e_81459 = (e_81459 + 1.0))) {
{
Value u_81460 = ({ Value t192366 = get(K2_81455, NM(502), SITE(121612)); f417(t192366, 0.3, e_81459, Value(5.0), undefined); });
(void)({ Value t192376 = get(K2_81455, NM(186), SITE(121613)); Value t192377 = ({ const Value t192367 = P15_81458; ({ const Value t192368[] = {Value(((-2.9) - (num(u_81460) * 3.0)))}; invoke(t192367, NM(477), SITE(121614), t192368, uint32_t(1)); }); }); Value t192378 = ({ const Value t192369 = P15_81458; ({ const Value t192370[] = {Value((0.4 + (num(u_81460) * 1.6)))}; invoke(t192369, NM(560), SITE(121615), t192370, uint32_t(1)); }); }); double t192379 = ({ double t192371 = (0.5 + (1.4 * num(u_81460))); (t192371 * num(get(P15_81458, NM(302), SITE(121616)))); }); Value t192380 = ({ const Value t192372 = K2_81455; ({ const Value t192373[] = {get(get(K2_81455, NM(207), SITE(121617)), NM(579), SITE(121618)), ({ const Value t192374 = get(K2_81455, NM(207), SITE(121619)); ({ const Value t192375[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t192374, NM(193), SITE(121620), t192375, uint32_t(1)); }); }), Value(0.6)}; invoke(t192372, NM(556), SITE(121621), t192373, uint32_t(3)); }); }); double t192381 = (0.3 * (1.0 - num(u_81460))); f425(t192376, t192377, t192378, t192379, t192380, Value(t192381), Value(e_81459)); });
}
} }
}
if (truthy(({ const Value t192382[] = {K2_81455}; call(G.out5_3001, undefined, t192382, uint32_t(1)); }))) {
(void)({ const Value t192383[] = {K2_81455, q2_81456, Value((-5.4)), made(SHAPE(1905), {Value(1.0), Value(4.0), TX(12951), TX(1076)})}; call(G.one7_3004, undefined, t192383, uint32_t(4)); });
}
return undefined;
}
// swather 95906
Value w13388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81532 = c[0]; Value q2_81533 = c[1]; Value T6_81534 = c[2]; 
Value g_81535 = ({ const Value t192539[] = {K2_81532, Value(150.0), Value(1.9), Value((num(({ const Value t192540 = T6_81534; ({ const Value t192541[] = {Value(1.0)}; invoke(t192540, NM(61), SITE(121723), t192541, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192539, uint32_t(4)); }); Value d_81536 = ({ const Value t192542 = get(g_81535, NM(370), SITE(121724)); truthy(t192542) ? t192542 : Value(1.0); }); Value X_81537 = ({ Value t192543 = get(q2_81533, NM(103), SITE(121725)); add(t192543, get(g_81535, NM(7), SITE(121726))); }); const Value t192546 = listOf(({ const Value t192544 = T6_81534; ({ const Value t192545[] = {X_81537}; invoke(t192544, NM(81), SITE(121727), t192545, uint32_t(1)); }); })); Value x_81538 = element(t192546, 0.0); Value y_81539 = element(t192546, 1.0); Value P15_81540 = ({ Value t192548 = ({ Obj* t192547 = object(3); copyInto(t192547, T6_81534); t192547->put(NM(7), x_81538); t192547->put(NM(8), y_81539); Value{t192547}; }); f477(K2_81532, t192548, made(SHAPE(272), {d_81536})); });
(void)({ const Value t192549 = T6_81534; ({ const Value t192550[] = {x_81538, y_81539, Value(3.0)}; invoke(t192549, NM(239), SITE(121728), t192550, uint32_t(3)); }); });
(void)({ const Value t192551 = P15_81540; ({ const Value t192552[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t192551, NM(476), SITE(121729), t192552, uint32_t(5)); }); });
(void)({ const Value t192553 = P15_81540; ({ const Value t192554[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t192553, NM(476), SITE(121730), t192554, uint32_t(5)); }); });
(void)({ const Value t192555 = P15_81540; ({ const Value t192556[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t192555, NM(476), SITE(121731), t192556, uint32_t(5)); }); });
(void)({ const Value t192557 = P15_81540; ({ const Value t192558[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t192557, NM(349), SITE(121732), t192558, uint32_t(4)); }); });
(void)({ const Value t192559 = P15_81540; ({ const Value t192560[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t192559, NM(349), SITE(121733), t192560, uint32_t(4)); }); });
(void)({ const Value t192561 = P15_81540; ({ const Value t192562[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t192561, NM(476), SITE(121734), t192562, uint32_t(5)); }); });
double w_81541 = (num(get(K2_81532, NM(502), SITE(121735))) * 3.0);
(void)({ const Value t192563 = P15_81540; ({ const Value t192564[] = {({ const Value t192565 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t192566[] = {Value(function(w13389, "", 1, {Value(w_81541)}, 2))}; invoke(t192565, NM(16), SITE(121736), t192566, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t192563, NM(210), SITE(121737), t192564, uint32_t(3)); }); });
return undefined;
}
// neonyard 96523
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81933 = c[0]; Value i_81934 = c[1]; Value T6_81935 = c[2]; 
Value P15_81936 = ({ const Value t193654[] = {K2_81933, T6_81935}; call(G.kit4_3020, undefined, t193654, uint32_t(2)); }); Value d_81937 = get(get(K2_81933, NM(207), SITE(122399)), NM(65), SITE(122400));
(void)({ const Value t193655 = P15_81936; ({ const Value t193656[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t193655, NM(562), SITE(122401), t193656, uint32_t(3)); }); });

(void)f13449(TX(12981), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K2_81933, P15_81936, d_81937);
(void)f13449(TX(2089), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K2_81933, P15_81936, d_81937);
(void)({ const Value t193657 = P15_81936; ({ const Value t193658[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t193657, NM(210), SITE(122402), t193658, uint32_t(3)); }); });
(void)({ const Value t193659 = P15_81936; ({ const Value t193660[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t193659, NM(562), SITE(122403), t193660, uint32_t(2)); }); });
(void)({ const Value t193661[] = {K2_81933, P15_81936, TX(12982), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_2822, NM(1655), SITE(122404)), ({ const Value t193662[] = {K2_81933, Value(3.0)}; call(G.flick2_2829, undefined, t193662, uint32_t(2)); })}; call(G.word2_3027, undefined, t193661, uint32_t(8)); });
Value st6_81939 = ({ const Value t193663[] = {Value(16.0), Value(function(w13450, "", 1, {}, 2))}; call(G.ring2_3029, undefined, t193663, uint32_t(2)); });
(void)({ const Value t193664 = P15_81936; ({ const Value t193665[] = {st6_81939, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t193664, NM(562), SITE(122405), t193665, uint32_t(2)); }); });
(void)({ const Value t193666[] = {K2_81933, P15_81936, listed({st6_81939}), get(G.NEON2_2822, NM(1107), SITE(122406)), Value(1.4)}; call(G.tube5_2827, undefined, t193666, uint32_t(5)); });
(void)f13449(TX(12127), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K2_81933, P15_81936, d_81937);
(void)({ const Value t193667 = P15_81936; ({ const Value t193668[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t193667, NM(562), SITE(122407), t193668, uint32_t(2)); }); });
(void)({ const Value t193669 = P15_81936; ({ const Value t193670[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t193669, NM(562), SITE(122408), t193670, uint32_t(2)); }); });
(void)({ const Value t193671[] = {K2_81933, P15_81936, TX(2084), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_2822, NM(24), SITE(122409)), ({ const Value t193672[] = {K2_81933, Value(9.0)}; call(G.flick2_2829, undefined, t193672, uint32_t(2)); })}; call(G.word2_3027, undefined, t193671, uint32_t(8)); });
(void)({ const Value t193673 = P15_81936; ({ const Value t193674[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t193673, NM(210), SITE(122410), t193674, uint32_t(3)); }); });
(void)({ const Value t193675 = P15_81936; ({ const Value t193676[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t193675, NM(562), SITE(122411), t193676, uint32_t(2)); }); });
{ double e_81951 = 0.0;
for (; (e_81951 < 8.0); (e_81951 = (e_81951 + 1.0))) {
(void)({ const Value t193678 = P15_81936; ({ const Value t193679[] = {Value((23.8 + (e_81951 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_81951 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t193680 = (num(get(K2_81933, NM(502), SITE(122412))) * 2.6); (t193680 - e_81951); })))))}; invoke(t193678, NM(133), SITE(122413), t193679, uint32_t(5)); }); });
} }
(void)({ const Value t193681 = P15_81936; ({ const Value t193682[] = {({ Arr* t193683 = array(2); t193683->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t193683, ({ const Value t193684 = global(NM(122), SITE(122414)); ({ const Value t193685[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w13451, "", 2, {}, 2))}; invoke(t193684, NM(123), SITE(122415), t193685, uint32_t(2)); }); })); Value{t193683}; }), ({ const Value t193686 = K2_81933; ({ const Value t193687[] = {get(get(K2_81933, NM(207), SITE(122416)), NM(49), SITE(122417)), Value(0.4)}; invoke(t193686, NM(555), SITE(122418), t193687, uint32_t(2)); }); }), Value(0.8)}; invoke(t193681, NM(210), SITE(122419), t193682, uint32_t(3)); }); });
(void)({ const Value t193688[] = {K2_81933, i_81934, Value((num(get(i_81934, NM(493), SITE(122420))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-4.6)), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}), listed({Value(9.0), made(SHAPE(272), {Value(1.0)})})})}; call(G.people4_3023, undefined, t193688, uint32_t(4)); });
return undefined;
}
// night3 97014
Value w13477(const Call& c) { (void)c;     Value e_82104 = c[0]; 
return Value(less(get(e_82104, NM(65), SITE(122704)), Value(0.75), 1));
}
// taxirank 99160
Value w13744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83389 = c[0]; Value i_83390 = c[1]; Value T6_83391 = c[2]; 
if (!truthy(({ const Value t197098[] = {K2_83389, i_83390, Value((-30.0)), Value(30.0)}; call(G.wide2_3118, undefined, t197098, uint32_t(4)); }))) {
return undefined;
}
Value P15_83392 = ({ const Value t197099[] = {K2_83389, i_83390, T6_83391}; call(G.at9_3117, undefined, t197099, uint32_t(3)); }); Value n3_83393 = ({ const Value t197100[] = {K2_83389, get(i_83390, NM(492), SITE(124534))}; call(G.lamp4_3081, undefined, t197100, uint32_t(2)); });
{ double e_83394 = 0.0;
for (; (e_83394 < 7.0); (e_83394 = (e_83394 + 1.0))) {
(void)({ const Value t197102 = K2_83389; ({ const Value t197103[] = {made(SHAPE(2055), {TX(1504), Value(({ double t197105 = ({ double t197104 = (num(get(i_83390, NM(103), SITE(124535))) - 21.0); (t197104 + (e_83394 * 6.4)); }); (t197105 + double(i32(e_83394) & i32(1.0))); })), Value(((Jmod(e_83394, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t197108 = listed({TX(12836), TX(12836), TX(13089), TX(13090)}); element(t197108, double(i32((num(({ const Value t197106 = T6_83391; ({ const Value t197107[] = {Value(e_83394)}; invoke(t197106, NM(61), SITE(124536), t197107, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t197109 = T6_83391; ({ const Value t197110[] = {Value((e_83394 + 10.0))}; invoke(t197109, NM(61), SITE(124537), t197110, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13066) : null)}), ({ Value t197111 = add(get(i_83390, NM(493), SITE(124538)), Value(1.0)); add(t197111, Value((Jmod(e_83394, 2.0) * 3.0))); }), get(get(K2_83389, NM(500), SITE(124539)), NM(42), SITE(124540))}; invoke(t197102, NM(1596), SITE(124541), t197103, uint32_t(3)); }); });
} }
(void)({ const Value t197112 = P15_83392; ({ const Value t197113[] = {({ const Value t197114 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t197115[] = {Value(function(w13745, "", 1, {}, 2))}; invoke(t197114, NM(16), SITE(124542), t197115, uint32_t(1)); }); }), ({ const Value t197116 = T6_83391; ({ const Value t197117[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t197116, NM(559), SITE(124543), t197117, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_83392, NM(302), SITE(124544))))))}; invoke(t197112, NM(210), SITE(124545), t197113, uint32_t(3)); }); });
(void)({ const Value t197118 = P15_83392; ({ const Value t197119[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t197120 = T6_83391; ({ const Value t197121[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t197120, NM(559), SITE(124546), t197121, uint32_t(1)); }); })}; invoke(t197118, NM(562), SITE(124547), t197119, uint32_t(2)); }); });
if (less(n3_83393, Value(0.01), 1)) {
for (Walk t197122(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t197122.next();) { Value a2_83396 = t197122.now();
(void)({ const Value t197123[] = {K2_83389, ({ const Value t197124 = P15_83392; ({ const Value t197125[] = {a2_83396}; invoke(t197124, NM(477), SITE(124548), t197125, uint32_t(1)); }); }), ({ const Value t197126 = P15_83392; ({ const Value t197127[] = {Value(4.1)}; invoke(t197126, NM(560), SITE(124549), t197127, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83392, NM(302), SITE(124550))))), G.WARM13_3086, Value((0.4 * num(n3_83393)))}; call(G.glow2_2826, undefined, t197123, uint32_t(6)); });
}
}
(void)({ const Value t197128 = P15_83392; ({ const Value t197129[] = {TX(13091), Value(0.0), Value(4.5), Value(0.66), ({ const Value t197130 = K2_83389; ({ const Value t197131[] = {G.WHITE12_3085, Value(0.9)}; invoke(t197130, NM(555), SITE(124551), t197131, uint32_t(2)); }); })}; invoke(t197128, NM(39), SITE(124552), t197129, uint32_t(5)); }); });
{ double j_83397 = 0.0;
for (; (j_83397 < 9.0); (j_83397 = (j_83397 + 1.0))) {
(void)({ const Value t197133 = K2_83389; ({ const Value t197134[] = {Value(({ double t197138 = ({ double t197135 = (num(get(i_83390, NM(103), SITE(124553))) - 22.0); (t197135 + (j_83397 * 5.2)); }); (t197138 + (num(({ const Value t197136 = T6_83391; ({ const Value t197137[] = {Value((30.0 + j_83397))}; invoke(t197136, NM(61), SITE(124554), t197137, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83390, NM(493), SITE(124555))) - 1.0)), ({ Obj* t197139 = object(4); copyInto(t197139, ({ const Value t197140 = K2_83389; ({ const Value t197141[] = {Value(Jmod(num(({ Value t197142 = get(i_83390, NM(492), SITE(124556)); add(t197142, Value(j_83397)); })), 97.0))}; invoke(t197140, NM(631), SITE(124557), t197141, uint32_t(1)); }); })); t197139->put(NM(361), ({ Value t197143 = listed({TX(500), TX(1413), TX(498), TX(500), TX(1320)}); element(t197143, Jmod(j_83397, 5.0)); })); t197139->put(NM(84), ((Jmod(j_83397, 4.0) == 3.0) ? TX(511) : ({ 0.0; undefined; }))); t197139->put(NM(370), Value((truthy(double(i32(j_83397) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197139}; })}; invoke(t197133, NM(505), SITE(124558), t197134, uint32_t(3)); }); });
} }
return undefined;
}
// function 101961
Value w13992(const Call& c) { (void)c;   const Value q2_84578 = c.fn->held_()[0]; Box* j_84575 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_84579 = c[0]; Value e_84580 = c[1]; 
return ({ const Value t200195[] = {add(s2_84579, Value((num(j_84575->v) * 7.0))), e_84580}; call(q2_84578, undefined, t200195, uint32_t(2)); });
}
// islandferry 104061
Value w14110(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85540 = c[0]; Value i_85541 = c[1]; Value T6_85542 = c[2]; 
const Value t202960 = T6_85542; needObject(t202960); Value r4_85543 = get(t202960, NM(61), SITE(128173)); const Value t202964 = listOf(({ const Value t202961[] = {({ Value t202963 = get(K2_85540, NM(502), SITE(128174)); add(t202963, Value((400.0 * num(({ const Value t202962[] = {Value(2.0)}; call(r4_85543, undefined, t202962, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2972, undefined, t202961, uint32_t(4)); })); Value u_85544 = element(t202964, 0.0); Value off3_85545 = element(t202964, 1.0); Value h4_85546 = element(t202964, 2.0); Value z_85547 = add(get(i_85541, NM(493), SITE(128175)), off3_85545); double m3_85548 = ({ Value t202965 = get(K2_85540, NM(116), SITE(128176)); (num(t202965) / num(add(z_85547, get(K2_85540, NM(587), SITE(128177))))); }); Value x_85549 = ({ const Value t202966 = K2_85540; ({ const Value t202967[] = {add(get(i_85541, NM(103), SITE(128178)), u_85544), z_85547}; invoke(t202966, NM(592), SITE(128179), t202967, uint32_t(2)); }); }); Value y_85550 = ({ const Value t202968 = K2_85540; ({ const Value t202969[] = {Value(0.0), z_85547}; invoke(t202968, NM(593), SITE(128180), t202969, uint32_t(2)); }); }); Value P15_85551 = ({ const Value t202970[] = {K2_85540, x_85549, y_85550, Value(m3_85548), get(T6_85542, NM(49), SITE(128181)), ({ const Value t202971[] = {h4_85546, Value(0.28)}; call(G.broad_2974, undefined, t202971, uint32_t(2)); })}; call(G.pen5_3174, undefined, t202970, uint32_t(6)); }); const Value t202972 = K2_85540; needObject(t202972); Value c2_85552 = get(t202972, NM(186), SITE(128182)); Value L5_85553 = get(t202972, NM(207), SITE(128183));
if ((less(x_85549, Value((num(get(get(K2_85540, NM(476), SITE(128184)), NM(7), SITE(128185))) - (30.0 * m3_85548))), 0) || less(x_85549, add(get(K2_85540, NM(595), SITE(128186)), Value((30.0 * m3_85548))), 1))) {
return undefined;
}
(void)({ const Value t202973 = c2_85552; invoke(t202973, NM(35), SITE(128187), nullptr, uint32_t(0)); });
(void)({ const double t202974 = 0.9; set(c2_85552, NM(290), Value(t202974), SITE(128188)); t202974; });
(void)({ const Value t202975[] = {K2_85540, x_85549, y_85550, Value((34.0 * m3_85548)), Value((2.6 * m3_85548)), Value(0.24)}; call(G.mirrorOf_3231, undefined, t202975, uint32_t(6)); });
(void)({ const Value t202976 = P15_85551; ({ const Value t202977[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t202978 = T6_85542; ({ const Value t202979[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t202978, NM(559), SITE(128189), t202979, uint32_t(1)); }); })}; invoke(t202976, NM(747), SITE(128190), t202977, uint32_t(2)); }); });
(void)({ const Value t202980 = P15_85551; ({ const Value t202981[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t202982 = T6_85542; ({ const Value t202983[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t202982, NM(559), SITE(128191), t202983, uint32_t(1)); }); })}; invoke(t202980, NM(476), SITE(128192), t202981, uint32_t(5)); }); });
(void)({ const Value t202984 = P15_85551; ({ const Value t202985[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t202986 = T6_85542; ({ const Value t202987[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t202986, NM(559), SITE(128193), t202987, uint32_t(1)); }); })}; invoke(t202984, NM(476), SITE(128194), t202985, uint32_t(5)); }); });
(void)({ const Value t202988 = P15_85551; ({ const Value t202989[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t202990 = T6_85542; ({ const Value t202991[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t202990, NM(559), SITE(128195), t202991, uint32_t(1)); }); })}; invoke(t202988, NM(562), SITE(128196), t202989, uint32_t(2)); }); });
(void)({ const Value t202992 = P15_85551; ({ const Value t202993[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t202994 = T6_85542; ({ const Value t202995[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t202994, NM(559), SITE(128197), t202995, uint32_t(1)); }); })}; invoke(t202992, NM(476), SITE(128198), t202993, uint32_t(5)); }); });
{ double e_85554 = 0.0;
for (; (e_85554 < 10.0); (e_85554 = (e_85554 + 1.0))) {
{
(void)({ const Value t202997 = P15_85551; ({ const Value t202998[] = {Value(((-14.0) + (e_85554 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t202999[] = {K2_85540, ({ const Value t203000[] = {Value((20.0 + e_85554))}; call(r4_85543, undefined, t203000, uint32_t(1)); })}; call(G.pane7_3173, undefined, t202999, uint32_t(2)); }), Value(false)}; invoke(t202997, NM(476), SITE(128199), t202998, uint32_t(6)); }); });
if ((e_85554 < 8.0)) {
(void)({ const Value t203001 = P15_85551; ({ const Value t203002[] = {Value(((-12.4) + (e_85554 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t203003[] = {K2_85540, ({ const Value t203004[] = {Value((30.0 + e_85554))}; call(r4_85543, undefined, t203004, uint32_t(1)); })}; call(G.pane7_3173, undefined, t203003, uint32_t(2)); }), Value(false)}; invoke(t203001, NM(476), SITE(128200), t203002, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t203005 = P15_85551; ({ const Value t203006[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t203007 = T6_85542; ({ const Value t203008[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t203007, NM(559), SITE(128201), t203008, uint32_t(1)); }); })}; invoke(t203005, NM(476), SITE(128202), t203006, uint32_t(5)); }); });
(void)({ const Value t203009 = P15_85551; ({ const Value t203010[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T6_85542, NM(49), SITE(128203)), Value(0.9)}; invoke(t203009, NM(210), SITE(128204), t203010, uint32_t(3)); }); });
{ double e_85555 = 0.0;
for (; (e_85555 < 4.0); (e_85555 = (e_85555 + 1.0))) {
{
Value v_85556 = ({ Value t203012 = get(K2_85540, NM(502), SITE(128205)); f417(t203012, 0.16, e_85555, Value(4.0), undefined); });
(void)({ Value t203019 = ({ const Value t203013 = P15_85551; ({ const Value t203014[] = {Value(((-7.0) - (num(v_85556) * 9.0)))}; invoke(t203013, NM(477), SITE(128206), t203014, uint32_t(1)); }); }); Value t203020 = ({ const Value t203015 = P15_85551; ({ const Value t203016[] = {Value((10.6 + (num(v_85556) * 3.0)))}; invoke(t203015, NM(560), SITE(128207), t203016, uint32_t(1)); }); }); double t203021 = ((0.5 + (1.8 * num(v_85556))) * m3_85548); Value t203022 = ({ const Value t203017 = K2_85540; ({ const Value t203018[] = {get(L5_85553, NM(579), SITE(128208)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t203017, NM(556), SITE(128209), t203018, uint32_t(3)); }); }); double t203023 = (0.4 * (1.0 - num(v_85556))); f425(c2_85552, t203019, t203020, t203021, t203022, Value(t203023), Value(e_85555)); });
}
} }
(void)({ const Value t203024 = P15_85551; ({ const Value t203025[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t203026 = K2_85540; ({ const Value t203027[] = {({ const Value t203028 = K2_85540; ({ const Value t203029[] = {get(L5_85553, NM(49), SITE(128210)), G.WHITE15_3250, Value((0.4 * num(get(L5_85553, NM(576), SITE(128211)))))}; invoke(t203028, NM(556), SITE(128212), t203029, uint32_t(3)); }); }), Value(0.5)}; invoke(t203026, NM(555), SITE(128213), t203027, uint32_t(2)); }); }), Value(1.0)}; invoke(t203024, NM(210), SITE(128214), t203025, uint32_t(3)); }); });
if (less(get(L5_85553, NM(65), SITE(128215)), Value(0.01), 1)) {
{
(void)({ const Value t203030[] = {K2_85540, P15_85551, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t203030, uint32_t(6)); });
}
}
(void)({ const Value t203031 = c2_85552; invoke(t203031, NM(40), SITE(128216), nullptr, uint32_t(0)); });
return undefined;
}
// cape 105059
Value w14204(const Call& c) { Globals& G = *now_; (void)c;     Value X_86267 = c[0]; Value z_86268 = c[1]; Value base11_86269 = c[2]; Value k_86270 = c[3]; Value sd_86271 = c[4]; Value w_86272 = c[5]; Value land2_86273 = c[6]; 
Value n3_86274 = ({ const Value t205095[] = {sd_86271, k_86270, X_86267, z_86268}; call(G.roll2_3297, undefined, t205095, uint32_t(4)); }); double off3_86275 = Jmax(0.0, (num(z_86268) - 45.0)); Value side8_86276 = ({ const Value t205096[] = {sd_86271, Value(616.0), Value((num(X_86267) / 5200.0))}; call(G.noise_269, undefined, t205096, uint32_t(3)); }); Value low9_86277 = ({ Value t205098 = add(base11_86269, Value(((num(({ const Value t205097[] = {Value(off3_86275), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t205097, uint32_t(3)); })) * 3.0) * num(n3_86274)))); add(t205098, Value(((Jmin(off3_86275, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_86274)))))); });
if (less(z_86268, Value(2400.0), 0)) {
return low9_86277;
}
Value a2_86278 = ({ const Value t205099[] = {sd_86271, k_86270, Value((num(X_86267) / ((num(z_86268) * 0.2) + 700.0)))}; call(G.ridge4_3298, undefined, t205099, uint32_t(3)); }); Value b_86279 = ({ const Value t205100[] = {sd_86271, add(k_86270, Value(40.0)), Value((num(X_86267) / ((num(z_86268) * 0.06) + 190.0)))}; call(G.ridge4_3298, undefined, t205100, uint32_t(3)); }); double high4_86280 = (less(z_86268, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side8_86276))));
double top3_86281 = high4_86280; double most2_86282 = 9999.0;
if (less(z_86268, Value(20000.0), 0)) {
{
for (Walk t205101(({ const Value t205102 = get(land2_86273, NM(615), SITE(129478)); ({ const Value t205103[] = {Value((num(X_86267) - 6000.0)), add(X_86267, Value(6000.0))}; invoke(t205102, NM(100), SITE(129479), t205103, uint32_t(2)); }); })); t205101.next();) { Value q2_86283 = t205101.now();
if (equal(get(q2_86283, NM(83), SITE(129480)), TX(2273))) {
{
double a3_86284 = ({ double t205104 = std::fabs((num(X_86267) - num(get(q2_86283, NM(103), SITE(129481))))); (t205104 / num(get(q2_86283, NM(295), SITE(129482)))); });
if (less(z_86268, get(q2_86283, NM(58), SITE(129483)), 0)) {
(void)(most2_86282 = ({ double t205109 = most2_86282; Jmin(t205109, num(({ Value t205108 = ({ Value t205106 = ({ Value t205105 = add(get(q2_86283, NM(207), SITE(129484)), Value(0.6)); add(t205105, Value(((num(get(q2_86283, NM(58), SITE(129485))) - num(z_86268)) * 0.07))); }); add(t205106, Value(((Jmax(0.0, (a3_86284 - 1.0)) * num(get(q2_86283, NM(295), SITE(129486)))) * 0.22))); }); add(t205108, Value((1800.0 * num(({ const Value t205107[] = {Value(a3_86284), Value(1.6), Value(3.2)}; call(G.ease_267, undefined, t205107, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_86281 = ({ double t205111 = top3_86281; (t205111 * num(({ const Value t205110[] = {Value(a3_86284), Value(0.85), Value(1.55)}; call(G.ease_267, undefined, t205110, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t205116 = most2_86282; Jmin(t205116, num(add(low9_86277, Value(({ double t205115 = ({ double t205113 = top3_86281; (t205113 * num(({ const Value t205112[] = {Value(std::log(num(z_86268))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_267, undefined, t205112, uint32_t(3)); }))); }); (t205115 * ({ double t205114 = (0.34 + (0.56 * Jpow(num(a2_86278), 1.6))); (t205114 + (((0.22 * num(b_86279)) * num(b_86279)) * num(a2_86278))); })); }))))); }));
}
// stream2 106527
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value X_87129 = c[0]; Value z_87130 = c[1]; Value base11_87131 = c[2]; Value k_87132 = c[3]; Value sd_87133 = c[4]; Value w_87134 = c[5]; Value land2_87135 = c[6]; 
if (less(z_87130, Value(45.0), 0)) {
return base11_87131;
}
double T6_87136 = 0.0;
if (less(z_87130, Value(200.0), 0)) {
{
(void)({ const Value t207473 = land2_87135; ({ const Value t207474[] = {X_87129, Value(1000000000.0), Value(0.0)}; invoke(t207473, NM(622), SITE(130865), t207474, uint32_t(3)); }); });
for (Walk t207475(get(land2_87135, NM(530), SITE(130866))); t207475.next();) { Value i_87142 = t207475.now();
if (truthy(({ const Value t207476 = G.DRY3_3338; ({ const Value t207477[] = {get(i_87142, NM(478), SITE(130867))}; invoke(t207476, NM(84), SITE(130868), t207477, uint32_t(1)); }); }))) {
(void)(T6_87136 = ({ double t207479 = T6_87136; Jmax(t207479, (1.0 - num(({ const Value t207478[] = {Value(std::fabs((num(X_87129) - num(get(i_87142, NM(103), SITE(130869)))))), Value(70.0), Value(170.0)}; call(G.ease_267, undefined, t207478, uint32_t(3)); })))); }));
}
}
}
}
double bend4_87137 = (34.0 * num(({ const Value t207480[] = {sd_87133, Value(615.0), Value((num(X_87129) / 1500.0))}; call(G.noise_269, undefined, t207480, uint32_t(3)); }))); Value n3_87138 = ({ const Value t207481[] = {sd_87133, k_87132, X_87129, z_87130}; call(G.roll3_3333, undefined, t207481, uint32_t(4)); }); double a2_87139 = (84.0 + (bend4_87137 * 0.4)); double b_87140 = (330.0 + (bend4_87137 * 2.4)); Value bank7_87141 = ({ const Value t207482[] = {({ const Value t207483[] = {base11_87131, Value((G.RIVER3_3337 - 3.0)), Value(Jpow(num(({ const Value t207484[] = {z_87130, Value(45.0), Value(a2_87139)}; call(G.ease_267, undefined, t207484, uint32_t(3)); })), 0.55))}; call(G.mix3_265, undefined, t207483, uint32_t(3)); }), ({ const Value t207485[] = {Value((num(base11_87131) - (1.2 * num(({ const Value t207486[] = {z_87130, Value(45.0), Value(60.0)}; call(G.ease_267, undefined, t207486, uint32_t(3)); }))))), Value((G.RIVER3_3337 - 3.0)), ({ const Value t207487[] = {z_87130, Value(86.0), Value(126.0)}; call(G.ease_267, undefined, t207487, uint32_t(3)); })}; call(G.mix3_265, undefined, t207485, uint32_t(3)); }), Value(T6_87136)}; call(G.mix3_265, undefined, t207482, uint32_t(3)); });
if (less(z_87130, Value(b_87140), 0)) {
return bank7_87141;
}
return Value(({ double t207495 = (G.RIVER3_3337 + 1.2); Jmax(t207495, ({ double t207494 = ({ double t207491 = ({ double t207488 = (G.RIVER3_3337 + 2.6); (t207488 + (1.4 * num(n3_87138))); }); (t207491 + ({ Value t207490 = ({ const Value t207489[] = {z_87130, Value(420.0), Value(2600.0)}; call(G.ease_267, undefined, t207489, uint32_t(3)); }); (num(t207490) * (24.0 + (40.0 * num(n3_87138)))); })); }); (t207494 + ({ Value t207493 = ({ const Value t207492[] = {z_87130, Value(3000.0), Value(16000.0)}; call(G.ease_267, undefined, t207492, uint32_t(3)); }); (num(t207493) * (150.0 + (260.0 * num(n3_87138)))); })); })); }));
}
// function 108039
Value w14425(const Call& c) { Globals& G = *now_; (void)c;   const Value X_87354 = c.fn->held_()[0]; const Value w_87355 = c.fn->held_()[1];  Value q2_87356 = c[0]; 
return Value(((equal(get(q2_87356, NM(83), SITE(131128)), TX(616)) && less(get(q2_87356, NM(493), SITE(131129)), Value(90.0), 0)) && ({ double t207977 = std::fabs((num(X_87354) - num(get(q2_87356, NM(103), SITE(131130))))); less(Value(t207977), add(({ const Value t207976 = ({ Value t207975 = G.WIDE6_3367; element(t207975, get(q2_87356, NM(478), SITE(131131))); }); truthy(t207976) ? t207976 : Value(9.0); }), w_87355), 0); })));
}
// bank 108449
Value w14487(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87587 = c[0]; Value X_87588 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t208441[] = {sd_87587, Value(1420.0), Value((num(X_87588) / 2600.0))}; call(G.noise_269, undefined, t208441, uint32_t(3)); })))));
}
// day13 111565
Value w14710(const Call& c) { (void)c;     Value K2_88939 = c[0]; 
return Value((less(get(get(K2_88939, NM(268), SITE(133834)), NM(174), SITE(133835)), Value(8.0), 1) && less(get(get(K2_88939, NM(268), SITE(133836)), NM(174), SITE(133837)), Value(19.0), 0)));
}
// function 113250
Value w14839(const Call& c) { (void)c;     const Value t215157 = listOf(c[0]); Value x_89839 = element(t215157, 0.0); Value y_89840 = element(t215157, 1.0); 
return f14837(x_89839, y_89840);
}
// morningriders 113598
Value w14875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90085 = c[0]; Value q2_90086 = c[1]; Value T6_90087 = c[2]; 
double dir_90088 = (less(({ const Value t215900 = T6_90087; ({ const Value t215901[] = {Value(1.0)}; invoke(t215900, NM(61), SITE(135678), t215901, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_90089 = (2.0 + double(i32((num(({ const Value t215902 = T6_90087; ({ const Value t215903[] = {Value(2.0)}; invoke(t215902, NM(61), SITE(135679), t215903, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t215905 = listOf(({ const Value t215904[] = {K2_90085, T6_90087, Value(2.6), Value(36.0)}; call(G.pace3_3527, undefined, t215904, uint32_t(4)); })); Value u_90090 = element(t215905, 0.0); Value a2_90091 = element(t215905, 1.0);
(void)({ const Value t215906[] = {K2_90085, a2_90091, Value(function(w14876, "", 0, {Value(n3_90089), K2_90085, q2_90086, Value(dir_90088), u_90090, T6_90087}, 2))}; call(G.faded2_3528, undefined, t215906, uint32_t(3)); });
return undefined;
}
// function 113990
Value w14916(const Call& c) { (void)c;     Value x_90270 = c[0]; 
return listed({listed({x_90270, Value(31.6)}), listed({x_90270, Value(32.5)})});
}
// function 114085
Value w14931(const Call& c) { (void)c;     Value e_90324 = c[0]; 
return Value((less(get(e_90324, NM(614), SITE(135980)), Value(90.0), 1) && less(get(e_90324, NM(614), SITE(135981)), Value(300.0), 0)));
}
// species 114425
Value w14950(const Call& c) { (void)c;     Value r4_90342 = c[0]; 
return (less(r4_90342, Value(0.5), 0) ? listed({TX(2240), Value(11.0), Value(17.0)}) : (less(r4_90342, Value(0.82), 0) ? listed({TX(2239), Value(7.0), Value(12.0)}) : listed({TX(2283), Value(1.6), Value(3.0)})));
}
// terrace 115635
Value w15053(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90672 = c[0]; Value w_90673 = c[1]; Value h4_90674 = c[2]; Value sd_90675 = c[3]; 
Value st6_90677 = ({ Value t216965 = G.STONE3_3631; element(t216965, Jmod(num(add(sd_90675, Value(2.0))), 5.0)); }); double n3_90678 = Jmax(3.0, Jround((num(h4_90674) / 9.0))); double side8_90679 = (less(f15054(1.0, sd_90675), Value(0.33), 0) ? 0.0 : (less(f15054(1.0, sd_90675), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_90681 = 0.0;
for (; (i_90681 < n3_90678); (i_90681 = (i_90681 + 1.0))) {
{
double u_90682 = (i_90681 / n3_90678); double W9_90683 = (num(w_90673) * (1.0 - (0.74 * Jpow(u_90682, 1.1)))); double x_90684 = ((side8_90679 * (num(w_90673) - W9_90683)) * 0.42); double y_90685 = (num(h4_90674) * u_90682); double hh_90686 = (num(h4_90674) / n3_90678);
(void)({ const Value t216967 = B14_90672; ({ const Value t216968[] = {Value((x_90684 - (W9_90683 / 2.0))), Value(y_90685), Value(W9_90683), Value(hh_90686), (truthy(double(i32(i_90681) & i32(1.0))) ? ({ const Value t216969[] = {st6_90677, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc4_3623, undefined, t216969, uint32_t(3)); }) : st6_90677), Value(0.26)}; invoke(t216967, NM(476), SITE(136388), t216968, uint32_t(6)); }); });
(void)({ const Value t216970 = B14_90672; ({ const Value t216971[] = {Value(((x_90684 - (W9_90683 / 2.0)) + 1.0)), Value(((x_90684 + (W9_90683 / 2.0)) - 1.0)), Value((y_90685 + 0.6)), Value(((y_90685 + hh_90686) - 0.4)), Value(3.0), Value((hh_90686 / Jmax(1.0, Jround((hh_90686 / 3.6))))), Value(0.74), Value(0.56), add(sd_90675, Value((i_90681 * 7.0))), Value(0.6)}; invoke(t216970, NM(1730), SITE(136389), t216971, uint32_t(10)); }); });
(void)({ const Value t216972 = B14_90672; ({ const Value t216973[] = {Value((x_90684 - (W9_90683 / 2.0))), Value(((y_90685 + hh_90686) - 0.2)), Value(W9_90683), Value(1.5), add(sd_90675, Value(i_90681)), Value(0.8)}; invoke(t216972, NM(97), SITE(136390), t216973, uint32_t(6)); }); });
}
} }
return undefined;
}
// s2 118376
double f15239(Value X_91467, Value sum5_91462) { 
return (num(sum5_91462) - num(X_91467));
}
Value w15239(const Call& c) { (void)c; const Value sum5_91462 = c.fn->held_()[0]; return Value(f15239(c[0], sum5_91462)); }
// b 118382
Value w15245(const Call& c) { (void)c;   const Value q2_91458 = c.fn->held_()[0];  Value z_91476 = c[0]; 
return Value((num(({ Value t218660 = get(q2_91458, NM(331), SITE(137329)); add(t218660, Value(f15243(z_91476, q2_91458))); })) - 14.0));
}
// may 118382
Value w15247(const Call& c) { (void)c;   const Value q2_91458 = c.fn->held_()[0];  Value X_91478 = c[0]; Value z_91479 = c[1]; 
return Value(({ double t218667 = (num(get(q2_91458, NM(227), SITE(137333))) * 0.8); (t218667 * std::sqrt(Jmax(0.0, (1.0 - ({ double t218666 = ({ double t218665 = Jpow((num(X_91478) - num(get(q2_91458, NM(331), SITE(137334)))), 2.0); (t218665 + Jpow(({ double t218664 = (60.0 - num(z_91479)); (t218664 - num(get(q2_91458, NM(1745), SITE(137335)))); }), 2.0)); }); (t218666 / Jpow(num(get(q2_91458, NM(329), SITE(137336))), 2.0)); }))))); }));
}
// curtain 121970
Value w15514(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92877 = c[0]; Value P15_92878 = c[1]; Value a2_92879 = c[2]; Value y_92880 = c[3]; Value w_92881 = c[4]; Value h4_92882 = c[5]; Value q2_92883 = c[6]; Value t_92884 = c[7]; 
Value f3_92885 = ({ const Value t222145[] = {K2_92877}; call(G.near6_3171, undefined, t222145, uint32_t(1)); }); double n3_92886 = Jmax(2.0, Jround((num(w_92881) / 0.5)));
(void)({ const Value t222146 = P15_92878; ({ const Value t222147[] = {listed({listed({listed({Value((num(a2_92879) - 0.1)), y_92880}), listed({add(add(a2_92879, w_92881), Value(0.1)), y_92880})})}), ({ const Value t222148[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_92885, undefined, t222148, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_92878, NM(302), SITE(139310))))))}; invoke(t222146, NM(210), SITE(139311), t222147, uint32_t(3)); }); });
{ double i_92889 = 0.0;
for (; (i_92889 < n3_92886); (i_92889 = (i_92889 + 1.0))) {
(void)({ const Value t222150 = P15_92878; ({ const Value t222151[] = {listed({listed({add(add(a2_92879, Value(((num(w_92881) * i_92889) / n3_92886))), Value(0.02)), y_92880}), listed({Value((num(add(a2_92879, Value(((num(w_92881) * (i_92889 + 1.0)) / n3_92886)))) - 0.02)), y_92880}), listed({Value(({ double t222152 = (num(add(a2_92879, Value(((num(w_92881) * (i_92889 + 1.0)) / n3_92886)))) - 0.03); (t222152 + f15515(i_92889, K2_92877, a2_92879)); })), Value((num(y_92880) - num(h4_92882)))}), listed({({ Value t222153 = add(add(a2_92879, Value(((num(w_92881) * i_92889) / n3_92886))), Value(0.03)); add(t222153, Value(f15515(i_92889, K2_92877, a2_92879))); }), Value((num(y_92880) - num(h4_92882)))})}), ({ const Value t222154[] = {q2_92883}; call(f3_92885, undefined, t222154, uint32_t(1)); }), Value(false)}; invoke(t222150, NM(562), SITE(139312), t222151, uint32_t(3)); }); });
} }
if (truthy(({ const Value t222155 = t_92884; !truthy(t222155) ? t222155 : Value(((num(h4_92882) * num(get(P15_92878, NM(302), SITE(139313)))) > 5.0)); }))) {
(void)({ const Value t222156 = P15_92878; ({ const Value t222157[] = {t_92884, add(a2_92879, Value((num(w_92881) / 2.0))), Value((num(y_92880) - (num(h4_92882) * 0.82))), Value(({ double t222160 = (num(h4_92882) * 0.72); Jmin(t222160, ({ double t222159 = (num(w_92881) * 0.9); (t222159 / num(lengthOf(({ Arr* t222158 = array(1); spread(t222158, t_92884); Value{t222158}; }), SITE(139314)))); })); })), ({ const Value t222161 = K2_92877; ({ const Value t222162[] = {({ const Value t222163 = get(K2_92877, NM(207), SITE(139315)); ({ const Value t222164[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t222163, NM(193), SITE(139316), t222164, uint32_t(1)); }); })}; invoke(t222161, NM(555), SITE(139317), t222162, uint32_t(1)); }); })}; invoke(t222156, NM(39), SITE(139318), t222157, uint32_t(5)); }); });
}
return undefined;
}
// function 125044
Value w15651(const Call& c) { (void)c;   Box* q2_93665 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __93668 = c[0]; Value e_93669 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_93669)) / 12.0))), Value(f15650((num(e_93669) / 12.0), q2_93665))});
}
// function 125403
Value w15684(const Call& c) { (void)c;     Value __93942 = c[0]; Value q2_93943 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_93943) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_93943) * 2.5))), Value(0.9)})});
}
// at11 126026
Value w15733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94279 = c[0]; Value T6_94280 = c[1]; 
(void)({ const double t225374 = 0.9; set(get(K2_94279, NM(186), SITE(140909)), NM(290), Value(t225374), SITE(140910)); t225374; });
return ({ const Value t225375[] = {K2_94279, get(T6_94280, NM(7), SITE(140911)), get(T6_94280, NM(8), SITE(140912)), get(T6_94280, NM(302), SITE(140913)), get(T6_94280, NM(190), SITE(140914))}; call(G.pen6_3895, undefined, t225375, uint32_t(5)); });
}
// mikoshi 126415
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94560 = c[0]; Value q2_94561 = c[1]; Value T6_94562 = c[2]; 
double dir_94563 = (less(({ const Value t226178 = T6_94562; ({ const Value t226179[] = {Value(1.0)}; invoke(t226178, NM(61), SITE(141350), t226179, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226183 = listOf(({ const Value t226180[] = {get(K2_94560, NM(502), SITE(141351)), Value(0.55), Value(60.0), Value((num(({ const Value t226181 = T6_94562; ({ const Value t226182[] = {Value(2.0)}; invoke(t226181, NM(61), SITE(141352), t226182, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3955, undefined, t226180, uint32_t(5)); })); Value u_94564 = element(t226183, 0.0); Value a2_94565 = element(t226183, 1.0); Value g_94566 = get(get(K2_94560, NM(186), SITE(141353)), NM(30), SITE(141354)); double bob_94567 = (0.07 * std::sin((num(get(K2_94560, NM(502), SITE(141355))) * 6.2))); Value X_94568 = ({ Value t226184 = get(q2_94561, NM(103), SITE(141356)); add(t226184, Value((dir_94563 * num(u_94564)))); }); Value x_94569 = ({ const Value t226185 = K2_94560; ({ const Value t226186[] = {X_94568, get(q2_94561, NM(493), SITE(141357))}; invoke(t226185, NM(592), SITE(141358), t226186, uint32_t(2)); }); }); Value y_94570 = ({ const Value t226187 = K2_94560; ({ const Value t226188[] = {({ const Value t226189 = get(K2_94560, NM(500), SITE(141359)); ({ const Value t226190[] = {X_94568}; invoke(t226189, NM(42), SITE(141360), t226190, uint32_t(1)); }); }), get(q2_94561, NM(493), SITE(141361))}; invoke(t226187, NM(593), SITE(141362), t226188, uint32_t(2)); }); }); Value P15_94571 = ({ const Value t226191[] = {K2_94560, x_94569, Value((num(y_94570) - (bob_94567 * num(get(T6_94562, NM(302), SITE(141363)))))), get(T6_94562, NM(302), SITE(141364)), get(T6_94562, NM(190), SITE(141365)), Value(dir_94563)}; call(G.pen6_3895, undefined, t226191, uint32_t(6)); }); Value f3_94572 = ({ const Value t226192[] = {K2_94560}; call(G.near6_3171, undefined, t226192, uint32_t(1)); }); Value gold2_94573 = ({ const Value t226193[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_94572, undefined, t226193, uint32_t(1)); });
if (less(a2_94565, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t226195 = get(K2_94560, NM(186), SITE(141366)); ({ const double t226194 = (num(g_94566) * num(a2_94565)); set(t226195, NM(30), Value(t226194), SITE(141367)); t226194; }); });
(void)({ const double t226196 = 0.9; set(get(K2_94560, NM(186), SITE(141368)), NM(290), Value(t226196), SITE(141369)); t226196; });
Value coat3_94574 = ({ Value t226198 = listed({listed({TX(13755), TX(798)}), listed({TX(13756), TX(798)}), listed({TX(13757), TX(798)})}); element(t226198, ({ const Value t226197[] = {get(q2_94561, NM(495), SITE(141370)), Value(3.0)}; call(G.mod2_3958, undefined, t226197, uint32_t(2)); })); });
{ double j_94575 = 0.0;
for (; (j_94575 < 12.0); (j_94575 = (j_94575 + 1.0))) {
{
double e_94576 = ((-3.6) + (j_94575 * 0.62));
(void)({ const Value t226200 = K2_94560; ({ const Value t226201[] = {add(X_94568, Value(e_94576)), add(get(q2_94561, NM(493), SITE(141371)), Value(0.5)), ({ Obj* t226202 = object(6); copyInto(t226202, ({ const Value t226203 = K2_94560; ({ const Value t226204[] = {({ Value t226205 = get(q2_94561, NM(495), SITE(141372)); add(t226205, Value(j_94575)); })}; invoke(t226203, NM(631), SITE(141373), t226204, uint32_t(1)); }); })); t226202->put(NM(460), element(coat3_94574, 0.0)); t226202->put(NM(258), element(coat3_94574, 1.0)); t226202->put(NM(370), Value(dir_94563)); t226202->put(NM(496), Value(({ double t226206 = (num(get(K2_94560, NM(502), SITE(141374))) * 3.1); (t226206 + (j_94575 * 0.9)); }))); t226202->put(NM(283), TX(519)); Value{t226202}; })}; invoke(t226200, NM(505), SITE(141375), t226201, uint32_t(3)); }); });
}
} }
(void)({ const Value t226207 = P15_94571; ({ const Value t226208[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t226209[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94572, undefined, t226209, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P15_94571, NM(302), SITE(141376))))))}; invoke(t226207, NM(210), SITE(141377), t226208, uint32_t(3)); }); });
(void)({ const Value t226210 = P15_94571; ({ const Value t226211[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t226212[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94572, undefined, t226212, uint32_t(1)); })}; invoke(t226210, NM(476), SITE(141378), t226211, uint32_t(5)); }); });
(void)({ const Value t226213 = P15_94571; ({ const Value t226214[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold2_94573}; invoke(t226213, NM(476), SITE(141379), t226214, uint32_t(5)); }); });
(void)({ const Value t226215 = P15_94571; ({ const Value t226216[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t226217[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94572, undefined, t226217, uint32_t(1)); }), Value(1.2)}; invoke(t226215, NM(210), SITE(141380), t226216, uint32_t(3)); }); });
(void)({ const Value t226218 = P15_94571; ({ const Value t226219[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t226220[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_94572, undefined, t226220, uint32_t(1)); })}; invoke(t226218, NM(747), SITE(141381), t226219, uint32_t(2)); }); });
(void)({ const Value t226221 = P15_94571; ({ const Value t226222[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold2_94573}; invoke(t226221, NM(747), SITE(141382), t226222, uint32_t(2)); }); });
(void)({ const Value t226223 = P15_94571; ({ const Value t226224[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t226225[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_94572, undefined, t226225, uint32_t(1)); }), Value(1.4)}; invoke(t226223, NM(210), SITE(141383), t226224, uint32_t(3)); }); });
{ double j_94577 = 0.0;
for (; (j_94577 < 12.0); (j_94577 = (j_94577 + 1.0))) {
{
double e_94578 = ((-3.4) + (j_94577 * 0.62));
(void)({ const Value t226227 = K2_94560; ({ const Value t226228[] = {add(X_94568, Value(e_94578)), Value((num(get(q2_94561, NM(493), SITE(141384))) - 0.3)), ({ Obj* t226229 = object(6); copyInto(t226229, ({ const Value t226230 = K2_94560; ({ const Value t226231[] = {({ Value t226232 = add(get(q2_94561, NM(495), SITE(141385)), Value(30.0)); add(t226232, Value(j_94577)); })}; invoke(t226230, NM(631), SITE(141386), t226231, uint32_t(1)); }); })); t226229->put(NM(460), element(coat3_94574, 0.0)); t226229->put(NM(258), element(coat3_94574, 1.0)); t226229->put(NM(370), Value(dir_94563)); t226229->put(NM(496), Value(({ double t226233 = (num(get(K2_94560, NM(502), SITE(141387))) * 3.1); (t226233 + (j_94577 * 1.1)); }))); t226229->put(NM(283), TX(519)); Value{t226229}; })}; invoke(t226227, NM(505), SITE(141388), t226228, uint32_t(3)); }); });
}
} }
(void)({ const Value t226234 = K2_94560; ({ const Value t226235[] = {add(X_94568, Value((dir_94563 * 5.0))), get(q2_94561, NM(493), SITE(141389)), ({ Obj* t226236 = object(6); copyInto(t226236, ({ const Value t226237 = K2_94560; ({ const Value t226238[] = {add(get(q2_94561, NM(495), SITE(141390)), Value(60.0))}; invoke(t226237, NM(631), SITE(141391), t226238, uint32_t(1)); }); })); t226236->put(NM(460), element(coat3_94574, 0.0)); t226236->put(NM(258), element(coat3_94574, 1.0)); t226236->put(NM(370), Value((-dir_94563))); t226236->put(NM(361), TX(1413)); t226236->put(NM(502), Value((num(get(K2_94560, NM(502), SITE(141392))) * 0.7))); Value{t226236}; })}; invoke(t226234, NM(505), SITE(141393), t226235, uint32_t(3)); }); });
for (Walk t226239(listed({Value((-3.9)), Value(3.9)})); t226239.next();) { Value a3_94579 = t226239.now();
{
(void)({ const Value t226240 = P15_94571; ({ const Value t226241[] = {listed({listed({listed({a3_94579, Value(1.5)}), listed({a3_94579, Value(2.7)})})}), ({ const Value t226242[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94572, undefined, t226242, uint32_t(1)); }), Value(1.2)}; invoke(t226240, NM(210), SITE(141394), t226241, uint32_t(3)); }); });
(void)({ const Value t226243[] = {K2_94560, P15_94571, a3_94579, Value(2.0), Value(0.42), Value(0.66), TX(2433)}; call(G.chochin_3917, undefined, t226243, uint32_t(7)); });
}
}
if (less(({ const Value t226244[] = {K2_94560}; call(G.eve3_3904, undefined, t226244, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t226245[] = {K2_94560, ({ const Value t226246 = P15_94571; ({ const Value t226247[] = {Value(0.0)}; invoke(t226246, NM(477), SITE(141395), t226247, uint32_t(1)); }); }), ({ const Value t226248 = P15_94571; ({ const Value t226249[] = {Value(1.9)}; invoke(t226248, NM(560), SITE(141396), t226249, uint32_t(1)); }); }), Value((6.0 * num(get(P15_94571, NM(302), SITE(141397))))), G.WARM25_3885, Value((0.7 * num(({ const Value t226250[] = {K2_94560}; call(G.eve3_3904, undefined, t226250, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t226245, uint32_t(6)); });
}
(void)({ const Value t226251[] = {K2_94560, P15_94571, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2433)}; call(G.chochin_3917, undefined, t226251, uint32_t(7)); });
(void)({ const Value t226252 = P15_94571; ({ const Value t226253[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t226254[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94572, undefined, t226254, uint32_t(1)); }), Value(1.2)}; invoke(t226252, NM(210), SITE(141398), t226253, uint32_t(3)); }); });
(void)({ const Value t226255 = g_94566; set(get(K2_94560, NM(186), SITE(141399)), NM(30), t226255, SITE(141400)); t226255; });
return undefined;
}
// cyclepark 126511
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94640 = c[0]; Value q2_94641 = c[1]; Value T6_94642 = c[2]; 
Value P15_94643 = ({ const Value t226412[] = {K2_94640, T6_94642}; call(G.at11_4051, undefined, t226412, uint32_t(2)); }); Value f3_94644 = ({ const Value t226413[] = {K2_94640}; call(G.near6_3171, undefined, t226413, uint32_t(1)); }); double n3_94645 = 7.0; const Value t226414 = K2_94640; needObject(t226414); Value c2_94646 = get(t226414, NM(186), SITE(141495));
(void)({ const Value t226415 = T6_94642; ({ const Value t226416[] = {get(T6_94642, NM(7), SITE(141496)), get(T6_94642, NM(8), SITE(141497)), Value(2.6)}; invoke(t226415, NM(239), SITE(141498), t226416, uint32_t(3)); }); });
{ double e_94647 = 0.0;
for (; (e_94647 < n3_94645); (e_94647 = (e_94647 + 1.0))) {
{
double a2_94648 = ((e_94647 - (n3_94645 / 2.0)) * 0.8); Value col_94649 = ({ const Value t226418[] = {({ Value t226421 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t226421, ({ const Value t226419[] = {({ Value t226420 = get(q2_94641, NM(495), SITE(141499)); add(t226420, Value(e_94647)); }), Value(5.0)}; call(G.mod2_3958, undefined, t226419, uint32_t(2)); })); })}; call(f3_94644, undefined, t226418, uint32_t(1)); });
(void)({ const Value t226422 = c2_94646; invoke(t226422, NM(119), SITE(141500), nullptr, uint32_t(0)); });
for (Walk t226423(listed({Value((-0.28)), Value(0.28)})); t226423.next();) { Value w_94650 = t226423.now();
{
(void)({ const Value t226424 = c2_94646; ({ const Value t226425[] = {({ Value t226428 = ({ const Value t226426 = P15_94643; ({ const Value t226427[] = {add(Value(a2_94648), w_94650)}; invoke(t226426, NM(477), SITE(141501), t226427, uint32_t(1)); }); }); add(t226428, Value((0.2 * num(get(P15_94643, NM(302), SITE(141502)))))); }), ({ const Value t226429 = P15_94643; ({ const Value t226430[] = {Value(0.33)}; invoke(t226429, NM(560), SITE(141503), t226430, uint32_t(1)); }); })}; invoke(t226424, NM(326), SITE(141504), t226425, uint32_t(2)); }); });
(void)({ const Value t226431 = c2_94646; ({ const Value t226432[] = {({ const Value t226433 = P15_94643; ({ const Value t226434[] = {add(Value(a2_94648), w_94650)}; invoke(t226433, NM(477), SITE(141505), t226434, uint32_t(1)); }); }), ({ const Value t226435 = P15_94643; ({ const Value t226436[] = {Value(0.33)}; invoke(t226435, NM(560), SITE(141506), t226436, uint32_t(1)); }); }), Value((0.2 * num(get(P15_94643, NM(302), SITE(141507))))), Value((0.33 * num(get(P15_94643, NM(302), SITE(141508))))), Value(0.0), Value(0.0), Value(G.TAU54_3883)}; invoke(t226431, NM(324), SITE(141509), t226432, uint32_t(7)); }); });
}
}
(void)({ const Value t226438 = ({ const Value t226437[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_94644, undefined, t226437, uint32_t(1)); }); set(c2_94646, NM(289), t226438, SITE(141510)); t226438; });
(void)({ const double t226439 = 1.0; set(c2_94646, NM(290), Value(t226439), SITE(141511)); t226439; });
(void)({ const Value t226440 = c2_94646; invoke(t226440, NM(291), SITE(141512), nullptr, uint32_t(0)); });
(void)({ const Value t226441 = P15_94643; ({ const Value t226442[] = {listed({listed({listed({Value((a2_94648 - 0.28)), Value(0.33)}), listed({Value((a2_94648 - 0.1)), Value(0.74)}), listed({Value((a2_94648 + 0.22)), Value(0.74)}), listed({Value((a2_94648 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_94648 + 0.2)), Value(0.74)}), listed({Value((a2_94648 + 0.18)), Value(1.02)}), listed({Value((a2_94648 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_94648 - 0.12)), Value(0.74)}), listed({Value((a2_94648 - 0.14)), Value(0.92)}), listed({Value((a2_94648 - 0.24)), Value(0.92)})})}), col_94649, Value(1.3)}; invoke(t226441, NM(210), SITE(141513), t226442, uint32_t(3)); }); });
(void)({ const Value t226443 = P15_94643; ({ const Value t226444[] = {Value((a2_94648 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t226445[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_94644, undefined, t226445, uint32_t(1)); }), Value(false)}; invoke(t226443, NM(476), SITE(141514), t226444, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 128123
Value w15930(const Call& c) { Globals& G = *now_; (void)c;     Value e_95332 = c[0]; 
return ({ const Value t228091 = ({ const Value t228089[] = {e_95332}; call(G.night8_4095, undefined, t228089, uint32_t(1)); }); !truthy(t228091) ? t228091 : Value(!truthy(({ const Value t228090[] = {e_95332}; call(G.white_4098, undefined, t228090, uint32_t(1)); }))); });
}
// function 130830
Value w16105(const Call& c) { (void)c;   const Value U2_96154 = c.fn->held_()[0];  Value e_96160 = c[0]; 
return element(U2_96154, e_96160);
}
// swept 130873
Value w16113(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96208 = c[0]; Value sc_96209 = c[1]; Value L5_96210 = c[2]; Value i_96211 = c[3]; 
const Value t229564 = T6_96208; needObject(t229564); Value a2_96212 = get(t229564, NM(60), SITE(143422)); Value box11_96213 = get(t229564, NM(476), SITE(143423)); Value m3_96214 = get(i_96211, NM(103), SITE(143424)); Value S44_96215 = G.SWEPT_1304; Value X_96216 = get(S44_96215, NM(1818), SITE(143425)); Value cream_96217 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_96218 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_96233 = 0.0;
for (; ({ double t229566 = n3_96233; (t229566 < (num(lengthOf(X_96216, SITE(143426))) - 1.0)); }); (n3_96233 = (n3_96233 + 1.0))) {
{
Value x_96234 = element(X_96216, n3_96233); Value z_96235 = element(X_96216, (n3_96233 + 1.0)); Value p_96236 = ({ const Value t229567 = S44_96215; ({ const Value t229568[] = {x_96234}; invoke(t229567, NM(450), SITE(143427), t229568, uint32_t(1)); }); }); Value q2_96237 = ({ const Value t229569 = S44_96215; ({ const Value t229570[] = {z_96235}; invoke(t229569, NM(450), SITE(143428), t229570, uint32_t(1)); }); }); Value r4_96238 = ({ const Value t229571 = S44_96215; ({ const Value t229572[] = {x_96234}; invoke(t229571, NM(57), SITE(143429), t229572, uint32_t(1)); }); }); Value t_96239 = ({ const Value t229573 = S44_96215; ({ const Value t229574[] = {z_96235}; invoke(t229573, NM(57), SITE(143430), t229574, uint32_t(1)); }); });
(void)({ const Value t229575 = L5_96210; ({ const Value t229576[] = {f16114(x_96234, p_96236, get(S44_96215, NM(68), SITE(143431)), a2_96212, m3_96214, S44_96215), f16114(x_96234, r4_96238, get(S44_96215, NM(68), SITE(143432)), a2_96212, m3_96214, S44_96215), f16114(z_96235, t_96239, get(S44_96215, NM(68), SITE(143433)), a2_96212, m3_96214, S44_96215), f16114(z_96235, q2_96237, get(S44_96215, NM(68), SITE(143434)), a2_96212, m3_96214, S44_96215), ({ const Value t229577 = sc_96209; ({ const Value t229578[] = {cream_96217}; invoke(t229577, NM(584), SITE(143435), t229578, uint32_t(1)); }); }), Value(3.0)}; invoke(t229575, NM(1749), SITE(143436), t229576, uint32_t(6)); }); });
(void)({ const Value t229579[] = {T6_96208, L5_96210, m3_96214, listed({listed({z_96235, q2_96237}), listed({z_96235, t_96239}), listed({x_96234, r4_96238}), listed({x_96234, p_96236})}), Value(function(w16115, "", 2, {S44_96215}, 2)), ({ const Value t229580[] = {cream_96217, Value(0.8)}; call(G.dim6_4271, undefined, t229580, uint32_t(2)); }), listed({get(S44_96215, NM(278), SITE(143437)), get(S44_96215, NM(101), SITE(143438)), Value(5.4), Value(19.4)})}; call(G.soffit_4276, undefined, t229579, uint32_t(7)); });
(void)({ const Value t229581 = L5_96210; ({ const Value t229582[] = {f16114(z_96235, q2_96237, undefined, a2_96212, m3_96214, S44_96215), f16114(x_96234, p_96236, undefined, a2_96212, m3_96214, S44_96215), f16114(x_96234, p_96236, get(S44_96215, NM(68), SITE(143439)), a2_96212, m3_96214, S44_96215), f16114(z_96235, q2_96237, get(S44_96215, NM(68), SITE(143440)), a2_96212, m3_96214, S44_96215), ({ const Value t229583[] = {red_96218, Value(0.82)}; call(G.dim6_4271, undefined, t229583, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229581, NM(1749), SITE(143441), t229582, uint32_t(6)); }); });
(void)({ const Value t229584 = L5_96210; ({ const Value t229585[] = {f16114(x_96234, r4_96238, undefined, a2_96212, m3_96214, S44_96215), f16114(z_96235, t_96239, undefined, a2_96212, m3_96214, S44_96215), f16114(z_96235, t_96239, get(S44_96215, NM(68), SITE(143442)), a2_96212, m3_96214, S44_96215), f16114(x_96234, r4_96238, get(S44_96215, NM(68), SITE(143443)), a2_96212, m3_96214, S44_96215), ({ const Value t229586[] = {red_96218, Value((less(x_96234, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim6_4271, undefined, t229586, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229584, NM(1749), SITE(143444), t229585, uint32_t(6)); }); });
}
} }
(void)({ const Value t229587 = L5_96210; ({ const Value t229588[] = {({ Value t229591 = get(S44_96215, NM(101), SITE(143445)); f16114(t229591, ({ const Value t229589 = S44_96215; ({ const Value t229590[] = {get(S44_96215, NM(101), SITE(143446))}; invoke(t229589, NM(450), SITE(143447), t229590, uint32_t(1)); }); }), undefined, a2_96212, m3_96214, S44_96215); }), ({ Value t229594 = get(S44_96215, NM(101), SITE(143448)); f16114(t229594, ({ const Value t229592 = S44_96215; ({ const Value t229593[] = {get(S44_96215, NM(101), SITE(143449))}; invoke(t229592, NM(57), SITE(143450), t229593, uint32_t(1)); }); }), undefined, a2_96212, m3_96214, S44_96215); }), ({ Value t229597 = get(S44_96215, NM(101), SITE(143451)); Value t229598 = ({ const Value t229595 = S44_96215; ({ const Value t229596[] = {get(S44_96215, NM(101), SITE(143452))}; invoke(t229595, NM(57), SITE(143453), t229596, uint32_t(1)); }); }); f16114(t229597, t229598, get(S44_96215, NM(68), SITE(143454)), a2_96212, m3_96214, S44_96215); }), ({ Value t229601 = get(S44_96215, NM(101), SITE(143455)); Value t229602 = ({ const Value t229599 = S44_96215; ({ const Value t229600[] = {get(S44_96215, NM(101), SITE(143456))}; invoke(t229599, NM(450), SITE(143457), t229600, uint32_t(1)); }); }); f16114(t229601, t229602, get(S44_96215, NM(68), SITE(143458)), a2_96212, m3_96214, S44_96215); }), ({ const Value t229603[] = {red_96218, Value(0.74)}; call(G.dim6_4271, undefined, t229603, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229587, NM(1749), SITE(143459), t229588, uint32_t(6)); }); });
(void)({ const Value t229604 = L5_96210; ({ const Value t229605[] = {({ Value t229608 = get(S44_96215, NM(278), SITE(143460)); f16114(t229608, ({ const Value t229606 = S44_96215; ({ const Value t229607[] = {get(S44_96215, NM(278), SITE(143461))}; invoke(t229606, NM(450), SITE(143462), t229607, uint32_t(1)); }); }), undefined, a2_96212, m3_96214, S44_96215); }), ({ Value t229611 = get(S44_96215, NM(278), SITE(143463)); f16114(t229611, ({ const Value t229609 = S44_96215; ({ const Value t229610[] = {get(S44_96215, NM(278), SITE(143464))}; invoke(t229609, NM(57), SITE(143465), t229610, uint32_t(1)); }); }), undefined, a2_96212, m3_96214, S44_96215); }), ({ Value t229614 = get(S44_96215, NM(278), SITE(143466)); Value t229615 = ({ const Value t229612 = S44_96215; ({ const Value t229613[] = {get(S44_96215, NM(278), SITE(143467))}; invoke(t229612, NM(57), SITE(143468), t229613, uint32_t(1)); }); }); f16114(t229614, t229615, get(S44_96215, NM(68), SITE(143469)), a2_96212, m3_96214, S44_96215); }), ({ Value t229618 = get(S44_96215, NM(278), SITE(143470)); Value t229619 = ({ const Value t229616 = S44_96215; ({ const Value t229617[] = {get(S44_96215, NM(278), SITE(143471))}; invoke(t229616, NM(450), SITE(143472), t229617, uint32_t(1)); }); }); f16114(t229618, t229619, get(S44_96215, NM(68), SITE(143473)), a2_96212, m3_96214, S44_96215); }), ({ const Value t229620[] = {red_96218, Value(0.9)}; call(G.dim6_4271, undefined, t229620, uint32_t(2)); }), Value(G.UNDER3_4273)}; invoke(t229604, NM(1749), SITE(143474), t229605, uint32_t(6)); }); });
for (Walk t229621(listed({Value(0.16), Value(0.5), Value(0.84)})); t229621.next();) { Value u_96242 = t229621.now();
{ double n3_96243 = 0.0;
for (; ({ double t229623 = n3_96243; (t229623 < (num(lengthOf(X_96216, SITE(143475))) - 1.0)); }); (n3_96243 = (n3_96243 + 1.0))) {
{
Value x_96244 = element(X_96216, n3_96243); Value z_96245 = element(X_96216, (n3_96243 + 1.0));
(void)({ const Value t229624[] = {L5_96210, listed({f16116(z_96245, (-0.1), S44_96215, a2_96212, m3_96214, u_96242), f16116(z_96245, 0.1, S44_96215, a2_96212, m3_96214, u_96242), f16116(x_96244, 0.1, S44_96215, a2_96212, m3_96214, u_96242), f16116(x_96244, (-0.1), S44_96215, a2_96212, m3_96214, u_96242)})}; call(G.pane8_4283, undefined, t229624, uint32_t(2)); });
}
} }
}
Value A3_96220 = listed({Value((num(m3_96214) - 15.2)), Value((G.P13_4270 - 0.3)), Value(0.15)}); Value B14_96221 = listed({Value((num(m3_96214) - 15.2)), Value((G.P13_4270 + 0.3)), Value(0.15)}); Value C7_96222 = listed({Value((num(m3_96214) - 16.6)), Value((G.P13_4270 - 0.7)), ({ const Value t229625 = S44_96215; ({ const Value t229626[] = {Value((-16.6)), Value((G.P13_4270 - 0.7))}; invoke(t229625, NM(140), SITE(143476), t229626, uint32_t(2)); }); })}); Value D11_96223 = listed({Value((num(m3_96214) - 14.4)), Value((G.P13_4270 + 0.5)), ({ const Value t229627 = S44_96215; ({ const Value t229628[] = {Value((-14.4)), Value((G.P13_4270 + 0.5))}; invoke(t229627, NM(140), SITE(143477), t229628, uint32_t(2)); }); })});
(void)({ const Value t229629[] = {L5_96210, a2_96212, A3_96220, C7_96222, Value(0.1), cream_96217}; call(G.strut_4274, undefined, t229629, uint32_t(6)); });
(void)({ const Value t229630[] = {L5_96210, a2_96212, B14_96221, D11_96223, Value(0.1), cream_96217}; call(G.strut_4274, undefined, t229630, uint32_t(6)); });
{ double n3_96256 = 0.0;
for (; (n3_96256 < 5.0); (n3_96256 = (n3_96256 + 1.0))) {
{
double u_96257 = (n3_96256 / 5.0); double v_96258 = ((n3_96256 + 1.0) / 5.0);
(void)({ const Value t229632[] = {L5_96210, a2_96212, ({ Value t229633 = (truthy(double(i32(n3_96256) & i32(1.0))) ? A3_96220 : B14_96221); f16117(t229633, (truthy(double(i32(n3_96256) & i32(1.0))) ? C7_96222 : D11_96223), u_96257); }), ({ Value t229634 = (truthy(double(i32(n3_96256) & i32(1.0))) ? B14_96221 : A3_96220); f16117(t229634, (truthy(double(i32(n3_96256) & i32(1.0))) ? D11_96223 : C7_96222), v_96258); }), Value(0.035), ({ const Value t229635[] = {cream_96217, Value(0.86)}; call(G.dim6_4271, undefined, t229635, uint32_t(2)); })}; call(G.strut_4274, undefined, t229632, uint32_t(6)); });
}
} }
for (Walk t229636(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t229636.next();) { Value x_96259 = t229636.now();
(void)({ const Value t229637[] = {Value((num(add(m3_96214, x_96259)) - 0.09)), add(add(m3_96214, x_96259), Value(0.09)), Value((G.P13_4270 - 0.09)), Value((G.P13_4270 + 0.09)), Value(0.15), ({ const Value t229638 = S44_96215; ({ const Value t229639[] = {x_96259, Value(G.P13_4270)}; invoke(t229638, NM(140), SITE(143478), t229639, uint32_t(2)); }); }), cream_96217}; call(box11_96213, undefined, t229637, uint32_t(7)); });
}
double s2_96225 = (num(m3_96214) - 31.0); double o_96226 = 27.6; Value g_96227 = ({ const Value t229640 = T6_96208; ({ const Value t229641[] = {Value(s2_96225), Value(o_96226)}; invoke(t229640, NM(145), SITE(143479), t229641, uint32_t(2)); }); });
for (Walk t229642(listed({Value((-0.9)), Value(0.9)})); t229642.next();) { Value x_96266 = t229642.now();
(void)({ const Value t229643[] = {Value(s2_96225), Value((s2_96225 + 0.18)), Value((num(add(Value(o_96226), x_96266)) - 0.09)), add(add(Value(o_96226), x_96266), Value(0.09)), Value((num(g_96227) - 0.3)), add(g_96227, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box11_96213, undefined, t229643, uint32_t(7)); });
}
(void)f16119((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L5_96210, a2_96212, s2_96225, o_96226, g_96227);
(void)f16119((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L5_96210, a2_96212, s2_96225, o_96226, g_96227);

(void)f16120((-0.05), 1.0, a2_96212, s2_96225, o_96226, g_96227, red_96218, L5_96210);
(void)f16120(0.24, 0.7, a2_96212, s2_96225, o_96226, g_96227, red_96218, L5_96210);
return null;
}
// face 132666
Value w16228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96840 = c[0]; Value c2_96841 = c[1]; Value t230426 = c[2]; if (t230426.undef()) t230426 = Value(3.0); Value k_96842 = t230426; Value t230427 = c[3]; if (t230427.undef()) t230427 = Value(0.0); Value t_96843 = t230427; 
(void)({ const Value t230428 = get(self, NM(116), SITE(143961)); ({ const Value t230429[] = {made(SHAPE(2250), {p_96840, c2_96841, k_96842, t_96843, get(self, NM(127), SITE(143962)), Value(({ Value t230430 = element(element(p_96840, 0.0), 2.0); Value t230431 = element(element(p_96840, 1.0), 2.0); Value t230432 = element(element(p_96840, 2.0), 2.0); Jmin(Jmin(Jmin(num(t230430), num(t230431)), num(t230432)), num(element(element(p_96840, 3.0), 2.0))); }))})}; invoke(t230428, NM(2), SITE(143963), t230429, uint32_t(1)); }); });
return undefined;
}
// trolley 132815
Value w16247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96987 = c[0]; Value d_96988 = c[1]; 
(void)({ const Value t230652 = self; ({ const Value t230653[] = {X_96987, d_96988}; invoke(t230652, NM(81), SITE(144081), t230653, uint32_t(2)); }); });
Value c2_96989 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_96990 = 0.0;
for (; (i_96990 < 6.0); (i_96990 = (i_96990 + 1.0))) {
(void)({ const Value t230655 = self; ({ const Value t230656[] = {add(X_96987, Value((i_96990 * 0.15))), Value((0.5 - (0.015 * i_96990))), d_96988, add(X_96987, Value((i_96990 * 0.17))), Value(0.95), d_96988, Value(0.015), c2_96989}; invoke(t230655, NM(146), SITE(144082), t230656, uint32_t(8)); }); });
} }
for (Walk t230657(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t230657.next();) { Value y_96991 = t230657.now();
{
(void)({ const Value t230658 = self; ({ const Value t230659[] = {X_96987, y_96991, d_96988, add(X_96987, Value(0.88)), y_96991, d_96988, Value(0.018), c2_96989}; invoke(t230658, NM(146), SITE(144083), t230659, uint32_t(8)); }); });
(void)({ const Value t230660 = self; ({ const Value t230661[] = {X_96987, y_96991, add(d_96988, Value(0.5)), add(X_96987, Value(0.88)), y_96991, add(d_96988, Value(0.5)), Value(0.018), ({ const Value t230662[] = {c2_96989, Value(0.8)}; call(G.dim10_4378, undefined, t230662, uint32_t(2)); })}; invoke(t230660, NM(146), SITE(144084), t230661, uint32_t(8)); }); });
}
}
(void)({ const Value t230663 = self; ({ const Value t230664[] = {X_96987, Value(0.22), d_96988, add(X_96987, Value(0.85)), Value(0.22), d_96988, Value(0.025), c2_96989}; invoke(t230663, NM(146), SITE(144085), t230664, uint32_t(8)); }); });
(void)({ const Value t230665 = self; ({ const Value t230666[] = {X_96987, Value(0.22), d_96988, add(X_96987, Value(0.1)), Value(0.5), d_96988, Value(0.025), c2_96989}; invoke(t230665, NM(146), SITE(144086), t230666, uint32_t(8)); }); });
(void)({ const Value t230667 = self; ({ const Value t230668[] = {Value((num(X_96987) - 0.22)), Value(1.0), d_96988, X_96987, Value(0.92), d_96988, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t230667, NM(146), SITE(144087), t230668, uint32_t(8)); }); });
for (Walk t230669(listed({Value(0.05), Value(0.8)})); t230669.next();) { Value q2_96992 = t230669.now();
(void)({ const Value t230670 = self; ({ const Value t230671[] = {add(X_96987, q2_96992), Value(0.07), Value(0.07), d_96988, get(G.C2_4379, NM(979), SITE(144088))}; invoke(t230670, NM(349), SITE(144089), t230671, uint32_t(5)); }); });
}
return undefined;
}
// tent 132838
Value w16249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96999 = c[0]; Value d_97000 = c[1]; Value w_97001 = c[2]; Value c2_97002 = c[3]; Value t230691 = c[4]; if (t230691.undef()) t230691 = Value(3.0); Value deep4_97003 = t230691; 
(void)({ const Value t230692 = self; ({ const Value t230693[] = {X_96999, d_97000}; invoke(t230692, NM(81), SITE(144099), t230693, uint32_t(2)); }); });
for (Walk t230694(listed({add(X_96999, Value(0.05)), Value((num(add(X_96999, w_97001)) - 0.05))})); t230694.next();) { Value q2_97004 = t230694.now();
for (Walk t230695(listed({d_97000, add(d_97000, deep4_97003)})); t230695.next();) { Value e_97005 = t230695.now();
(void)({ const Value t230696 = self; ({ const Value t230697[] = {q2_97004, e_97005, Value(0.0), Value(2.15), Value(0.05), get(G.C2_4379, NM(1847), SITE(144100))}; invoke(t230696, NM(725), SITE(144101), t230697, uint32_t(6)); }); });
}
}
(void)({ const Value t230698 = self; ({ const Value t230699[] = {Value((num(X_96999) - 0.1)), add(add(X_96999, w_97001), Value(0.1)), Value((num(d_97000) - 0.1)), add(d_97000, Value((num(deep4_97003) / 2.0))), Value(2.15), Value(2.95), c2_97002}; invoke(t230698, NM(700), SITE(144102), t230699, uint32_t(7)); }); });
(void)({ const Value t230700 = self; ({ const Value t230701[] = {Value((num(X_96999) - 0.1)), add(add(X_96999, w_97001), Value(0.1)), add(add(d_97000, deep4_97003), Value(0.1)), add(d_97000, Value((num(deep4_97003) / 2.0))), Value(2.15), Value(2.95), ({ const Value t230702[] = {c2_97002, Value(0.8)}; call(G.dim10_4378, undefined, t230702, uint32_t(2)); })}; invoke(t230700, NM(700), SITE(144103), t230701, uint32_t(7)); }); });
(void)({ const Value t230703 = self; ({ const Value t230704[] = {Value((num(X_96999) - 0.1)), add(add(X_96999, w_97001), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_97000) - 0.1)), ({ const Value t230705[] = {c2_97002, Value(0.88)}; call(G.dim10_4378, undefined, t230705, uint32_t(2)); })}; invoke(t230703, NM(621), SITE(144104), t230704, uint32_t(6)); }); });
for (Walk t230706(listed({Value((num(X_96999) - 0.1)), add(add(X_96999, w_97001), Value(0.1))})); t230706.next();) { Value q2_97006 = t230706.now();
(void)({ const Value t230707 = self; ({ const Value t230708[] = {listed({listed({q2_97006, Value(2.15), Value((num(d_97000) - 0.1))}), listed({q2_97006, Value(2.15), add(add(d_97000, deep4_97003), Value(0.1))}), listed({q2_97006, Value(2.95), add(d_97000, Value((num(deep4_97003) / 2.0)))}), listed({q2_97006, Value(2.95), add(d_97000, Value((num(deep4_97003) / 2.0)))})}), ({ const Value t230709[] = {c2_97002, Value(0.7)}; call(G.dim10_4378, undefined, t230709, uint32_t(2)); })}; invoke(t230707, NM(169), SITE(144105), t230708, uint32_t(2)); }); });
}
return undefined;
}
// function 132946
Value w16263(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_97098 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97099 = restArgs(c, 0); 
return ({ Arr* t230880 = array(3); t230880->push(i_97098->v); t230880->push(Value((670.0 + (less(get(self, NM(103), SITE(144196)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t230880, q2_97099); const Value t230880r = call(G.hash_268, undefined, t230880->a, uint32_t(t230880->n)); keep(t230880); t230880r; });
}
// a2 133599
Value f16339(double i_97629) { 
return listed({Value(std::sin(((i_97629 * M_PI) / 8.0))), Value(std::cos(((i_97629 * M_PI) / 8.0)))});
}
// up 133638
Value w16340(const Call& c) { (void)c;     Value X_97650 = c[0]; 
return (less(X_97650, Value(170.0), 0) ? TX(13860) : TX(2598));
}
// build 133885
Value w16351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97725 = c[0]; Value X_97726 = c[1]; Value near15_97727 = c[2]; Value s2_97728 = c[3]; 
Value n3_97729 = get(K2_97725, NM(126), SITE(144862));
(void)({ const Value t232322 = K2_97725; ({ const Value t232323[] = {add(X_97726, Value(12.0)), Value(1.0)}; invoke(t232322, NM(81), SITE(144863), t232323, uint32_t(2)); }); });
(void)({ const double t232324 = (0.3 + (0.7 * num(near15_97727))); set(K2_97725, NM(280), Value(t232324), SITE(144864)); t232324; });
(void)({ const Value t232325 = K2_97725; ({ const Value t232326[] = {X_97726, add(X_97726, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t232325, NM(1837), SITE(144865), t232326, uint32_t(4)); }); });
(void)({ const double t232327 = 1.0; set(K2_97725, NM(280), Value(t232327), SITE(144866)); t232327; });
if (((less(s2_97728, Value(0.0), 0) && (equal(n3_97729, Value(0.0)) || equal(n3_97729, Value(1.0)))) || (less(s2_97728, Value(0.0), 1) && equal(n3_97729, Value(1.0))))) {
{
(void)({ const Value t232328 = K2_97725; ({ const Value t232329[] = {add(X_97726, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t232328, NM(869), SITE(144867), t232329, uint32_t(5)); }); });
if (equal(n3_97729, Value(0.0))) {
(void)({ const Value t232330 = K2_97725; ({ const Value t232331[] = {add(X_97726, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t232330, NM(3405), SITE(144868), t232331, uint32_t(3)); }); });
}
}
} else {
{
Value x_97730 = X_97726;
if (equal(n3_97729, Value((less(s2_97728, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t232332 = K2_97725; ({ const Value t232333[] = {add(x_97730, Value(6.0)), Value(7.0)}; invoke(t232332, NM(81), SITE(144869), t232333, uint32_t(2)); }); });
for (Walk t232334(listed({Value(0.4), Value(5.0), Value(9.6)})); t232334.next();) { Value a2_97731 = t232334.now();
(void)({ const Value t232335 = K2_97725; ({ const Value t232336[] = {add(x_97730, a2_97731), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_4379, NM(52), SITE(144870))}; invoke(t232335, NM(725), SITE(144871), t232336, uint32_t(6)); }); });
}
(void)({ const Value t232337 = K2_97725; ({ const Value t232338[] = {Value((num(x_97730) - 0.8)), add(x_97730, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t232337, NM(700), SITE(144872), t232338, uint32_t(7)); }); });
(void)({ const Value t232339 = K2_97725; ({ const Value t232340[] = {Value((num(x_97730) - 0.8)), add(x_97730, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t232341[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim10_4378, undefined, t232341, uint32_t(2)); })}; invoke(t232339, NM(700), SITE(144873), t232340, uint32_t(7)); }); });
(void)({ const Value t232342 = K2_97725; ({ const Value t232343[] = {add(x_97730, Value(0.6)), add(x_97730, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t232342, NM(476), SITE(144874), t232343, uint32_t(7)); }); });
(void)({ const Value t232344 = K2_97725; ({ const Value t232345[] = {add(x_97730, Value(0.6)), add(x_97730, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t232344, NM(621), SITE(144875), t232345, uint32_t(6)); }); });
{ double i_97732 = 0.0;
for (; (i_97732 < 6.0); (i_97732 = (i_97732 + 1.0))) {
{
(void)({ const Value t232347 = K2_97725; ({ const Value t232348[] = {({ Value t232349 = add(x_97730, Value(1.2)); add(t232349, Value((i_97732 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_4379, NM(1847), SITE(144876))}; invoke(t232347, NM(725), SITE(144877), t232348, uint32_t(6)); }); });
(void)({ const Value t232350 = K2_97725; ({ const Value t232351[] = {({ Value t232352 = add(x_97730, Value(1.2)); add(t232352, Value((i_97732 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t232350, NM(1778), SITE(144878), t232351, uint32_t(4)); }); });
}
} }
{ double i_97733 = 0.0;
for (; (i_97733 < 12.0); (i_97733 = (i_97733 + 1.0))) {
(void)({ const Value t232354 = K2_97725; ({ const Value t232355[] = {({ Value t232356 = add(x_97730, Value(1.0)); add(t232356, Value((i_97733 * 0.7))); }), ({ Value t232357 = add(x_97730, Value(1.16)); add(t232357, Value((i_97733 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t232358 = K2_97725; ({ const Value t232359[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t232358, NM(1128), SITE(144879), t232359, uint32_t(1)); }); })}; invoke(t232354, NM(621), SITE(144880), t232355, uint32_t(6)); }); });
} }
(void)({ const Value t232360 = K2_97725; ({ const Value t232361[] = {add(x_97730, Value(0.6)), add(x_97730, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_4379, NM(53), SITE(144881))}; invoke(t232360, NM(621), SITE(144882), t232361, uint32_t(6)); }); });
(void)({ const Value t232362 = K2_97725; ({ const Value t232363[] = {add(x_97730, Value(0.2)), add(x_97730, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_4379, NM(133), SITE(144883)), Value(2.0)}; invoke(t232362, NM(621), SITE(144884), t232363, uint32_t(7)); }); });
(void)({ const Value t232364 = get(K2_97725, NM(197), SITE(144885)); ({ const Value t232365[] = {made(SHAPE(2251), {add(x_97730, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t232364, NM(2), SITE(144886), t232365, uint32_t(1)); }); });
(void)(x_97730 = add(x_97730, Value(13.0)));
}
}
if (equal(n3_97729, Value((less(s2_97728, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t232366 = K2_97725; ({ const Value t232367[] = {add(x_97730, Value(3.0)), Value(10.0)}; invoke(t232366, NM(81), SITE(144887), t232367, uint32_t(2)); }); });
for (Walk t232368(listed({Value(0.0), Value(2.6)})); t232368.next();) { Value a2_97734 = t232368.now();
for (Walk t232369(listed({Value(10.0), Value(12.4)})); t232369.next();) { Value d_97735 = t232369.now();
{
(void)({ const Value t232370 = K2_97725; ({ const Value t232371[] = {Value((num(add(add(x_97730, Value(1.6)), a2_97734)) - 0.08)), Value(0.0), d_97735, ({ Value t232372 = add(x_97730, Value(1.8)); add(t232372, Value((num(a2_97734) * 0.8))); }), Value(2.6), d_97735, Value(0.1), get(G.C2_4379, NM(613), SITE(144888))}; invoke(t232370, NM(146), SITE(144889), t232371, uint32_t(8)); }); });
(void)({ const Value t232373 = K2_97725; ({ const Value t232374[] = {add(add(x_97730, Value(1.7)), a2_97734), d_97735, Value(0.0), Value(2.6), Value(0.14), get(G.C2_4379, NM(613), SITE(144890))}; invoke(t232373, NM(725), SITE(144891), t232374, uint32_t(6)); }); });
}
}
}
(void)({ const Value t232375 = K2_97725; ({ const Value t232376[] = {add(x_97730, Value(1.2)), add(x_97730, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_4379, NM(613), SITE(144892))}; invoke(t232375, NM(476), SITE(144893), t232376, uint32_t(7)); }); });
(void)({ const Value t232377 = K2_97725; ({ const Value t232378[] = {add(x_97730, Value(1.7)), add(x_97730, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t232377, NM(476), SITE(144894), t232378, uint32_t(7)); }); });
(void)({ const Value t232379 = K2_97725; ({ const Value t232380[] = {add(x_97730, Value(2.1)), add(x_97730, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_4379, NM(228), SITE(144895))}; invoke(t232379, NM(621), SITE(144896), t232380, uint32_t(6)); }); });
(void)({ const Value t232381 = K2_97725; ({ const Value t232382[] = {add(x_97730, Value(1.2)), add(x_97730, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t232381, NM(700), SITE(144897), t232382, uint32_t(7)); }); });
(void)({ const Value t232383 = K2_97725; ({ const Value t232384[] = {add(x_97730, Value(4.9)), Value(2.6), Value(9.6), add(x_97730, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_4379, NM(613), SITE(144898))}; invoke(t232383, NM(146), SITE(144899), t232384, uint32_t(8)); }); });
(void)(x_97730 = add(x_97730, Value(9.0)));
}
}
while (({ Value t232385 = x_97730; less(t232385, add(X_97726, Value(24.0)), 0); })) {
{
Value q2_97736 = ({ const Value t232386 = K2_97725; invoke(t232386, NM(61), SITE(144900), nullptr, uint32_t(0)); });
if (({ Value t232388 = ({ const Value t232387 = K2_97725; invoke(t232387, NM(61), SITE(144901), nullptr, uint32_t(0)); }); less(t232388, Value((0.35 + (0.65 * num(near15_97727)))), 1); })) {
{
(void)(x_97730 = add(x_97730, Value(6.0)));
continue;
}
}
if (less(q2_97736, Value(0.3), 0)) {
{
(void)({ const Value t232389 = K2_97725; ({ const Value t232390[] = {add(x_97730, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t232391 = K2_97725; invoke(t232391, NM(61), SITE(144902), nullptr, uint32_t(0)); }))))), ({ const Value t232392 = K2_97725; ({ const Value t232393[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t232392, NM(1128), SITE(144903), t232393, uint32_t(1)); }); })}; invoke(t232389, NM(1841), SITE(144904), t232390, uint32_t(3)); }); });
(void)({ const Value t232394 = K2_97725; ({ const Value t232395[] = {add(x_97730, Value(0.7)), Value(6.0)}; invoke(t232394, NM(3402), SITE(144905), t232395, uint32_t(2)); }); });
(void)({ const Value t232396 = K2_97725; ({ const Value t232397[] = {add(x_97730, Value(2.0)), Value(6.0)}; invoke(t232396, NM(3402), SITE(144906), t232397, uint32_t(2)); }); });
(void)(x_97730 = add(x_97730, Value(3.6)));
}
} else {
if (less(q2_97736, Value(0.5), 0)) {
{
(void)({ const Value t232398 = K2_97725; ({ const Value t232399[] = {x_97730, Value(8.0), ({ const Value t232400 = K2_97725; ({ const Value t232401[] = {G.CARS3_4382}; invoke(t232400, NM(1128), SITE(144907), t232401, uint32_t(1)); }); }), Value(3.0)}; invoke(t232398, NM(1846), SITE(144908), t232399, uint32_t(4)); }); });
(void)(x_97730 = add(x_97730, Value(6.0)));
}
} else {
if (less(q2_97736, Value(0.68), 0)) {
{
(void)({ const Value t232402 = K2_97725; ({ const Value t232403[] = {x_97730, Value(5.4), ({ const Value t232404 = K2_97725; ({ const Value t232405[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t232404, NM(1128), SITE(144909), t232405, uint32_t(1)); }); })}; invoke(t232402, NM(1838), SITE(144910), t232403, uint32_t(3)); }); });
(void)(x_97730 = add(x_97730, Value(7.0)));
}
} else {
if (less(q2_97736, Value(0.84), 0)) {
{
(void)({ const Value t232406 = K2_97725; ({ const Value t232407[] = {x_97730, Value(9.0), ({ const Value t232408 = K2_97725; ({ const Value t232409[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t232408, NM(1128), SITE(144911), t232409, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t232406, NM(1842), SITE(144912), t232407, uint32_t(5)); }); });
(void)({ const Value t232410 = K2_97725; ({ const Value t232411[] = {x_97730, Value(9.0)}; invoke(t232410, NM(81), SITE(144913), t232411, uint32_t(2)); }); });
(void)({ const Value t232412 = K2_97725; ({ const Value t232413[] = {add(x_97730, Value(0.4)), add(x_97730, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t232412, NM(476), SITE(144914), t232413, uint32_t(7)); }); });
(void)(x_97730 = add(x_97730, Value(6.0)));
}
} else {
{
(void)({ const Value t232414 = K2_97725; ({ const Value t232415[] = {x_97730, Value(6.0), Value(3.4), ({ const Value t232416 = K2_97725; ({ const Value t232417[] = {G.TENTS_4380}; invoke(t232416, NM(1128), SITE(144915), t232417, uint32_t(1)); }); })}; invoke(t232414, NM(1843), SITE(144916), t232415, uint32_t(4)); }); });
(void)({ const Value t232418 = K2_97725; ({ const Value t232419[] = {add(x_97730, Value(0.8)), Value(7.0)}; invoke(t232418, NM(3402), SITE(144917), t232419, uint32_t(2)); }); });
(void)({ const Value t232420 = K2_97725; ({ const Value t232421[] = {add(x_97730, Value(1.9)), Value(7.0)}; invoke(t232420, NM(3402), SITE(144918), t232421, uint32_t(2)); }); });
(void)(x_97730 = add(x_97730, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_97737 = 0.0;
for (; (i_97737 < 2.0); (i_97737 = (i_97737 + 1.0))) {
if (less(({ const Value t232423 = K2_97725; invoke(t232423, NM(61), SITE(144919), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t232424 = K2_97725; ({ const Value t232425[] = {({ Value t232427 = add(X_97726, Value(4.0)); add(t232427, Value((22.0 * num(({ const Value t232426 = K2_97725; invoke(t232426, NM(61), SITE(144920), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t232428 = K2_97725; invoke(t232428, NM(61), SITE(144921), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t232429 = K2_97725; invoke(t232429, NM(61), SITE(144922), nullptr, uint32_t(0)); })))))}; invoke(t232424, NM(3406), SITE(144923), t232425, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_97729), 2.0) == 0.0)) {
(void)({ const Value t232430 = K2_97725; ({ const Value t232431[] = {Value((num(X_97726) - 2.5)), Value(1.4), Value(9.0)}; invoke(t232430, NM(745), SITE(144924), t232431, uint32_t(3)); }); });
}
return undefined;
}
// four2 134829
Value w16391(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97922 = c[0]; Value b_97923 = c[1]; Value c2_97924 = c[2]; Value d_97925 = c[3]; 
(void)({ const Value t233173 = G.dv_4410; ({ const Value t233174[] = {Value(0.0), ({ const Value t233175[] = {a2_97922}; call(G.B12_4409, undefined, t233175, uint32_t(1)); })}; invoke(t233173, NM(3416), SITE(145302), t233174, uint32_t(2)); }); });
(void)({ const Value t233176 = G.dv_4410; ({ const Value t233177[] = {Value(1.0), ({ const Value t233178[] = {b_97923}; call(G.B12_4409, undefined, t233178, uint32_t(1)); })}; invoke(t233176, NM(3416), SITE(145303), t233177, uint32_t(2)); }); });
(void)({ const Value t233179 = G.dv_4410; ({ const Value t233180[] = {Value(2.0), ({ const Value t233181[] = {c2_97924}; call(G.B12_4409, undefined, t233181, uint32_t(1)); })}; invoke(t233179, NM(3416), SITE(145304), t233180, uint32_t(2)); }); });
(void)({ const Value t233182 = G.dv_4410; ({ const Value t233183[] = {Value(3.0), Value(({ const double t233185 = double(i32(num(({ const Value t233184[] = {d_97925}; call(G.B12_4409, undefined, t233184, uint32_t(1)); }))) & i32(254.0)); truthy(t233185) ? t233185 : 1.0; }))}; invoke(t233182, NM(3416), SITE(145305), t233183, uint32_t(2)); }); });
return ({ const Value t233186 = G.dv_4410; ({ const Value t233187[] = {Value(0.0), Value(true)}; invoke(t233186, NM(3417), SITE(145306), t233187, uint32_t(2)); }); });
}
// function 135907
Value w16475(const Call& c) { (void)c;   const Value s2_98289 = c.fn->held_()[0];  Value q2_98291 = c[0]; 
return Value((less(s2_98289, Value((num(get(q2_98291, NM(60), SITE(145810))) - 2.0)), 1) && less(s2_98289, add(get(q2_98291, NM(129), SITE(145811)), Value(2.0)), 0)));
}
// function 136373
Value w16580(const Call& c) { (void)c;     Value z_98885 = c[0]; Value i_98886 = c[1]; 
return listed({add(z_98885, Value(24.0)), ((Jmod(num(i_98886), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_98886), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// function 136375
Value w16581(const Call& c) { Globals& G = *now_; (void)c;   const Value d_98844 = c.fn->held_()[0];  Value side8_98887 = c[0]; Value s2_98888 = c[1]; Value z_98889 = c[2]; 
double h4_98890 = f16579(s2_98888, d_98844); Value c2_98891 = (less(side8_98887, Value(0.0), 0) ? get(d_98844, NM(1745), SITE(146300)) : Value((63.7 - num(get(d_98844, NM(1745), SITE(146301))))));
return ({ const Value t234785[] = {z_98889, Value((num(c2_98891) - h4_98890)), add(c2_98891, Value(h4_98890))}; call(G.clamp4_264, undefined, t234785, uint32_t(3)); });
}
// molten 136555
Value w16640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99156 = c[0]; Value h4_99157 = c[1]; Value Q6_99158 = c[2]; Value l_99159 = c[3]; const Value t235092 = c[4]; needObject(t235092); Value z_99160 = get(t235092, NM(493), SITE(146513)); 
const Value t235093 = k_99156; needObject(t235093); Value F6_99161 = get(t235093, NM(586), SITE(146514)); Value pt_99162 = get(t235093, NM(3428), SITE(146515)); Value band7_99163 = get(t235093, NM(417), SITE(146516)); Value o_99164 = Value(function(w16641, "o", 1, {Q6_99158, z_99160, self}, 2)); Value m3_99165 = ({ const Value t235094 = l_99159; ({ const Value t235095[] = {Value(function(w16642, "", 1, {h4_99157}, 2))}; invoke(t235094, NM(70), SITE(146517), t235095, uint32_t(1)); }); });
if (less(lengthOf(m3_99165, SITE(146518)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t235096[] = {m3_99165, Value(function(w16643, "", 1, {o_99164}, 2)), Value(0.1), Value(function(w16644, "", 1, {o_99164}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band7_99163, undefined, t235096, uint32_t(7)); });
(void)({ const Value t235097[] = {m3_99165, Value(function(w16645, "", 1, {o_99164}, 2)), Value(0.16), Value(function(w16646, "", 1, {o_99164}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band7_99163, undefined, t235097, uint32_t(7)); });
for (Walk t235098(listed({Value((-3.6)), Value(3.6)})); t235098.next();) { Value e_99172 = t235098.now();
{
(void)({ const Value t235099[] = {m3_99165, Value(function(w16647, "", 1, {o_99164, e_99172}, 2)), Value((-0.3)), Value(function(w16648, "", 1, {o_99164, e_99172}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3433), SITE(146519))}; call(band7_99163, undefined, t235099, uint32_t(7)); });
(void)({ const Value t235100[] = {m3_99165, Value(function(w16649, "", 1, {o_99164, e_99172}, 2)), Value(0.9), Value(function(w16650, "", 1, {o_99164, e_99172}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3433), SITE(146520))}; call(band7_99163, undefined, t235100, uint32_t(7)); });
}
}
if (truthy(get(self, NM(211), SITE(146521)))) {
{ double i_99177 = 0.0;
for (; ({ double t235102 = (i_99177 + 1.0); less(Value(t235102), lengthOf(m3_99165, SITE(146522)), 0); }); (i_99177 = (i_99177 + 1.0))) {
{
Value f3_99178 = ({ const Value t235103[] = {element(m3_99165, i_99177)}; call(F6_99161, undefined, t235103, uint32_t(1)); }); Value g_99179 = ({ const Value t235104[] = {element(m3_99165, (i_99177 + 1.0))}; call(F6_99161, undefined, t235104, uint32_t(1)); });
(void)({ const Value t235105 = self; ({ const Value t235106[] = {({ const Value t235107[] = {f3_99178, ({ const Value t235108[] = {f3_99178}; call(o_99164, undefined, t235108, uint32_t(1)); }), Value(0.0)}; call(pt_99162, undefined, t235107, uint32_t(3)); }), ({ const Value t235109[] = {g_99179, ({ const Value t235110[] = {g_99179}; call(o_99164, undefined, t235110, uint32_t(1)); }), Value(0.0)}; call(pt_99162, undefined, t235109, uint32_t(3)); }), ({ const Value t235111[] = {g_99179, ({ const Value t235112[] = {g_99179}; call(o_99164, undefined, t235112, uint32_t(1)); }), Value(26.0)}; call(pt_99162, undefined, t235111, uint32_t(3)); }), ({ const Value t235113[] = {f3_99178, ({ const Value t235114[] = {f3_99178}; call(o_99164, undefined, t235114, uint32_t(1)); }), Value(26.0)}; call(pt_99162, undefined, t235113, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t235105, NM(1052), SITE(146523), t235106, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// clocks 138504
Value w16800(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_8118;
}
// go 139290
Value w16846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_100004 = c[0]; 
Value A3_100005 = get(self, NM(1914), SITE(147625)); Value h4_100006 = ({ const Value t236518 = get(self, NM(488), SITE(147626)); !t236518.none() ? t236518 : Value(0.0); }); Value l_100007 = ({ const Value t236523 = ({ const Value t236519 = A3_100005; ({ const Value t236520[] = {Value(function(w16847, "", 1, {which_100004}, 2))}; invoke(t236519, NM(208), SITE(147627), t236520, uint32_t(1)); }); }); truthy(t236523) ? t236523 : ((equal(get(self, NM(1136), SITE(147632)), TX(628)) && (less(h4_100006, Value(16.3), 1) && less(h4_100006, Value(17.2), 0))) ? element(A3_100005, 0.0) : element(A3_100005, (equal(get(self, NM(126), SITE(147631)), Value(0.0)) ? 0.0 : double(i32(({ Value t236522 = ({ const Value t236521[] = {get(self, NM(492), SITE(147628)), Value(71.0), get(self, NM(126), SITE(147629))}; call(G.hash_268, undefined, t236521, uint32_t(3)); }); (num(t236522) * num(lengthOf(A3_100005, SITE(147630)))); })) | i32(0.0))))); });
({ const Value t236524 = self; const Value t236526 = get(t236524, NM(126), SITE(147633)); const double t236527 = (num(t236526) + 1.0); set(t236524, NM(126), Value(t236527), SITE(147634)); t236527; });
(void)({ const Value t236531 = ({ Obj* t236528 = object(5); copyInto(t236528, l_100007); t236528->put(NM(174), Value(0.0)); t236528->put(NM(123), ({ const Value t236530 = ({ Value t236529 = get(self, NM(2778), SITE(147635)); element(t236529, get(l_100007, NM(91), SITE(147636))); }); truthy(t236530) ? t236530 : Value(1.0); })); t236528->put(NM(442), Value(false)); t236528->put(NM(1224), Value(0.0)); Value{t236528}; }); set(self, NM(2190), t236531, SITE(147637)); t236531; });
(void)({ const Value t236532 = get(self, NM(1331), SITE(147638)); ({ const Value t236533[] = {TX(5353)}; invoke(t236532, NM(2), SITE(147639), t236533, uint32_t(1)); }); });
return l_100007;
}
// free 140338
Value w16865(const Call& c) { (void)c;      
return undefined;
}
// function 141195
Value w16950(const Call& c) { (void)c;     Value a2_100419 = c[0]; Value b_100420 = c[1]; 
return Value((num(a2_100419) - num(b_100420)));
}
// piece 141510
Value w16987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100709 = c[0]; Value len3_100710 = c[1]; Value step5_100711 = c[2]; Value D11_100712 = c[3]; Value fine2_100713 = c[4]; 
Value U2_100714 = (truthy(fine2_100713) ? ({ const Value t238033 = self; ({ const Value t238034[] = {k_100709}; invoke(t238033, NM(1472), SITE(148837), t238034, uint32_t(1)); }); }) : null);
Value w_100715 = get(self, NM(4), SITE(148838)); Value T6_100716 = get(self, NM(174), SITE(148839)); double S03_100717 = (num(k_100709) * num(len3_100710)); Value o0_100718 = ({ const Value t238035 = T6_100716; ({ const Value t238036[] = {Value(S03_100717), Value(object())}; invoke(t238035, NM(81), SITE(148840), t238036, uint32_t(2)); }); }); Value ox_100719 = get(o0_100718, NM(7), SITE(148841)); Value oy_100720 = get(o0_100718, NM(8), SITE(148842)); Value oz_100721 = get(o0_100718, NM(493), SITE(148843)); Value L5_100722 = ({ const Value t238037[] = {Value((truthy(fine2_100713) ? 4000.0 : 2400.0))}; construct(G.Heap_4714, t238037, uint32_t(1)); });
Value walls2_100723 = null; Value plain12_100724 = null;
Value out10_100725 = made(SHAPE(2315), {Value(S03_100717), len3_100710, ox_100719, oy_100720, oz_100721, Value(array()), Value(array()), Value(array())}); double N8_100726 = (truthy(U2_100714) ? (num(lengthOf(U2_100714, SITE(148844))) - 1.0) : Jround((num(len3_100710) / num(step5_100711)))); Value P15_100727 = Value(array());
Value M7_100728 = ({ Value t238039; t238039 = ({ const Value t238040 = get(self, NM(606), SITE(148845)); if (t238040.none()) goto L238038; ({ const Value t238041[] = {Value(S03_100717), add(Value(S03_100717), len3_100710)}; invoke(t238040, NM(450), SITE(148846), t238041, uint32_t(2)); }); }); L238038: t238039; }); Value list5_100729 = ({ const Value t238042 = w_100715; ({ const Value t238043[] = {Value((S03_100717 - 700.0)), add(add(Value(S03_100717), len3_100710), Value(700.0))}; invoke(t238042, NM(100), SITE(148847), t238043, uint32_t(2)); }); }); Value near15_100730 = ({ const Value t238044 = list5_100729; set(out10_100725, NM(100), t238044, SITE(148848)); t238044; }); Value tun_100731 = ({ const Value t238045 = list5_100729; ({ const Value t238046[] = {Value(function(w16988, "", 1, {}, 2))}; invoke(t238045, NM(70), SITE(148849), t238046, uint32_t(1)); }); }); Value bri_100732 = ({ const Value t238047 = list5_100729; ({ const Value t238048[] = {Value(function(w16989, "", 1, {}, 2))}; invoke(t238047, NM(70), SITE(148850), t238048, uint32_t(1)); }); }); Value town2_100733 = ({ const Value t238049 = list5_100729; ({ const Value t238050[] = {Value(function(w16990, "", 1, {}, 2))}; invoke(t238049, NM(70), SITE(148851), t238050, uint32_t(1)); }); }); Value stops2_100734 = ({ const Value t238051 = list5_100729; ({ const Value t238052[] = {Value(function(w16991, "", 1, {}, 2))}; invoke(t238051, NM(70), SITE(148852), t238052, uint32_t(1)); }); });

Value line10_100738 = Value(function(w16998, "line10", 1, {T6_100716, w_100715, ox_100719, oy_100720, oz_100721, stops2_100734, tun_100731, self}, 2));
{ double i_100765 = 0.0;
for (; (i_100765 <= N8_100726); (i_100765 = (i_100765 + 1.0))) {
(void)({ const Value t238054 = P15_100727; ({ const Value t238055[] = {({ const Value t238056[] = {add(Value(S03_100717), (truthy(U2_100714) ? element(U2_100714, i_100765) : Value((i_100765 * num(step5_100711)))))}; call(line10_100738, undefined, t238056, uint32_t(1)); })}; invoke(t238054, NM(2), SITE(148853), t238055, uint32_t(1)); }); });
} }
Value LG_100739 = ({ const Value t238057 = P15_100727; invoke(t238057, NM(74), SITE(148854), nullptr, uint32_t(0)); }); Value more8_100740 = ({ const Value t238058 = self; ({ const Value t238059[] = {Value(S03_100717), len3_100710, fine2_100713}; invoke(t238058, NM(1215), SITE(148855), t238059, uint32_t(3)); }); });
for (Walk t238060(more8_100740); t238060.next();) { Value s2_100766 = t238060.now();
if ((less(s2_100766, Value((S03_100717 + 0.005)), 1) && less(s2_100766, Value((num(add(Value(S03_100717), len3_100710)) - 0.005)), 0))) {
(void)({ const Value t238061 = LG_100739; ({ const Value t238062[] = {({ const Value t238063[] = {s2_100766}; call(line10_100738, undefined, t238063, uint32_t(1)); })}; invoke(t238061, NM(2), SITE(148856), t238062, uint32_t(1)); }); });
}
}
if (({ Value t238064 = lengthOf(LG_100739, SITE(148857)); less(t238064, lengthOf(P15_100727, SITE(148858)), 1); })) {
{
(void)({ const Value t238065 = LG_100739; ({ const Value t238066[] = {Value(function(w16999, "", 2, {}, 2))}; invoke(t238065, NM(78), SITE(148859), t238066, uint32_t(1)); }); });
{ double i_100769 = (num(lengthOf(LG_100739, SITE(148860))) - 2.0);
for (; (i_100769 > 0.0); (i_100769 = (i_100769 - 1.0))) {
if ((({ Value t238068 = get(element(LG_100739, (i_100769 + 1.0)), NM(103), SITE(148861)); (num(t238068) - num(get(element(LG_100739, i_100769), NM(103), SITE(148862)))); }) < 0.000001)) {
(void)({ const Value t238069 = LG_100739; ({ const Value t238070[] = {Value(i_100769), Value(1.0)}; invoke(t238069, NM(526), SITE(148863), t238070, uint32_t(2)); }); });
}
} }
}
}
double NG_100741 = (num(lengthOf(LG_100739, SITE(148864))) - 1.0);
Value at19_100742 = Value(function(w17000, "at19", 3, {oy_100720}, 2));
Value lines7_100743 = ({ const Value t238075 = ({ Value t238072; t238072 = ({ const Value t238073 = get(self, NM(342), SITE(148865)); if (t238073.none()) goto L238071; ({ const Value t238074[] = {Value(S03_100717), add(Value(S03_100717), len3_100710)}; invoke(t238073, NM(450), SITE(148866), t238074, uint32_t(2)); }); }); L238071: t238072; }); truthy(t238075) ? t238075 : Value(array()); }); Value seen4_100744 = (truthy(M7_100728) ? Value(array()) : ({ const Value t238080 = ({ const Value t238078 = ({ const Value t238076 = list5_100729; ({ const Value t238077[] = {Value(function(w17001, "", 1, {}, 2))}; invoke(t238076, NM(70), SITE(148867), t238077, uint32_t(1)); }); }); ({ const Value t238079[] = {Value(function(w17002, "", 1, {self}, 2))}; invoke(t238078, NM(16), SITE(148868), t238079, uint32_t(1)); }); }); ({ const Value t238081[] = {Value(function(w17003, "", 1, {}, 2))}; invoke(t238080, NM(70), SITE(148869), t238081, uint32_t(1)); }); }));
for (Walk t238082(listed({Value((-1.0)), Value(1.0)})); t238082.next();) { Value side8_100781 = t238082.now();
{
Value span7_100782 = Value(function(w17005, "span7", 1, {M7_100728, w_100715, fine2_100713, D11_100712, side8_100781, lines7_100743, at19_100742, k_100709, seen4_100744, oy_100720, self}, 2)); Value col_100783 = ({ const Value t238083 = LG_100739; ({ const Value t238084[] = {span7_100782}; invoke(t238083, NM(16), SITE(148870), t238084, uint32_t(1)); }); });
(void)({ const Value t238085 = LG_100739; ({ const Value t238086[] = {Value(function(w17007, "", 2, {col_100783, side8_100781, at19_100742, oy_100720, self}, 2))}; invoke(t238085, NM(21), SITE(148871), t238086, uint32_t(1)); }); });
Value J4_100784 = ({ const Value t238087[] = {D11_100712}; call(G.outer_4689, undefined, t238087, uint32_t(1)); }); Value run9_100785 = construct(global(NM(679), SITE(148872)), nullptr, uint32_t(0)); Value hid_100786 = construct(global(NM(306), SITE(148873)), nullptr, uint32_t(0));
if (truthy(({ const Value t238089 = fine2_100713; !truthy(t238089) ? t238089 : ({ const Value t238088 = self; invoke(t238088, NM(3001), SITE(148874), nullptr, uint32_t(0)); }); }))) {
{
{ double a2_100833 = 0.0; double i_100834 = 1.0;
for (; (i_100834 <= NG_100741); (i_100834 = (i_100834 + 1.0))) {
if (truthy(({ const Value t238091[] = {Value((num(get(element(LG_100739, i_100834), NM(103), SITE(148875))) - S03_100717))}; call(G.onGrid_4690, undefined, t238091, uint32_t(1)); }))) {
{
bool dry6_100835 = (({ double t238092 = i_100834; (t238092 - a2_100833); }) > 1.0);
{ double e_100836 = a2_100833;
for (; (dry6_100835 && ({ double t238094 = e_100836; (t238094 <= i_100834); })); (e_100836 = (e_100836 + 1.0))) {
{ Value j_100837 = J4_100784;
for (; (dry6_100835 && ({ Value t238096 = j_100837; less(t238096, lengthOf(element(col_100783, e_100836), SITE(148876)), 0); })); (j_100837 = Value((num(j_100837) + 1.0)))) {
if (!equal(get(({ Value t238097 = element(col_100783, e_100836); element(t238097, j_100837); }), NM(754), SITE(148877)), null)) {
(void)(dry6_100835 = false);
}
} }
} }
if (dry6_100835) {
{
(void)({ const Value t238098 = run9_100785; ({ const Value t238099[] = {Value(a2_100833), Value(i_100834)}; invoke(t238098, NM(76), SITE(148878), t238099, uint32_t(2)); }); });
{ double e_100838 = a2_100833;
for (; ({ double t238101 = e_100838; (t238101 < i_100834); }); (e_100838 = (e_100838 + 1.0))) {
{
if (({ double t238102 = e_100838; (t238102 > a2_100833); })) {
{
double u_100839 = ({ double t238105 = ({ Value t238103 = get(element(LG_100739, e_100838), NM(103), SITE(148879)); (num(t238103) - num(get(element(LG_100739, a2_100833), NM(103), SITE(148880)))); }); (t238105 / ({ Value t238104 = get(element(LG_100739, i_100834), NM(103), SITE(148881)); (num(t238104) - num(get(element(LG_100739, a2_100833), NM(103), SITE(148882)))); })); });
{ Value j_100840 = J4_100784;
for (; ({ Value t238107 = j_100840; less(t238107, lengthOf(element(col_100783, e_100838), SITE(148883)), 0); }); (j_100840 = Value((num(j_100840) + 1.0)))) {
{
Value q2_100841 = ({ Value t238108 = element(col_100783, e_100838); element(t238108, j_100840); }); Value x_100842 = ({ Value t238109 = element(col_100783, a2_100833); element(t238109, j_100840); }); Value y_100843 = ({ Value t238110 = element(col_100783, i_100834); element(t238110, j_100840); });
(void)({ const Value t238113 = ({ const Value t238111 = get(x_100842, NM(124), SITE(148884)); ({ const Value t238112[] = {Value(function(w17008, "", 2, {y_100843, Value(u_100839)}, 2))}; invoke(t238111, NM(16), SITE(148885), t238112, uint32_t(1)); }); }); set(q2_100841, NM(124), t238113, SITE(148886)); t238113; });
(void)({ const Value t238115 = ({ const Value t238114[] = {get(x_100842, NM(140), SITE(148887)), get(y_100843, NM(140), SITE(148888)), Value(u_100839)}; call(G.mix3_265, undefined, t238114, uint32_t(3)); }); set(q2_100841, NM(140), t238115, SITE(148889)); t238115; });
(void)({ const Value t238117 = ({ const Value t238116[] = {get(x_100842, NM(334), SITE(148890)), get(y_100843, NM(334), SITE(148891)), Value(u_100839)}; call(G.mix3_265, undefined, t238116, uint32_t(3)); }); set(q2_100841, NM(334), t238117, SITE(148892)); t238117; });
(void)({ const Value t238119 = ({ const Value t238118[] = {get(x_100842, NM(493), SITE(148893)), get(y_100843, NM(493), SITE(148894)), Value(u_100839)}; call(G.mix3_265, undefined, t238118, uint32_t(3)); }); set(q2_100841, NM(493), t238119, SITE(148895)); t238119; });
}
} }
}
}
(void)({ const Value t238120 = hid_100786; ({ const Value t238121[] = {Value(e_100838)}; invoke(t238120, NM(307), SITE(148896), t238121, uint32_t(1)); }); });
}
} }
}
}
(void)(a2_100833 = i_100834);
}
}
} }
}
}
Value yardOf_100787 = Value(function(w17009, "yardOf", 2, {fine2_100713, side8_100781, stops2_100734, town2_100733}, 2)); Value ctx_100788 = made(SHAPE(2316), {M7_100728, step5_100711, Value(function(w17012, "x", 1, {}, 2)), Value(function(w17013, "W", 1, {side8_100781}, 2)), Value(function(w17014, "flat", 1, {side8_100781}, 2)), (truthy(({ const Value t238122 = lengthOf(town2_100733, SITE(148897)); !truthy(t238122) ? t238122 : fine2_100713; })) ? yardOf_100787 : null), null, Value(false), null, null, Value(false), null, Value(equal(D11_100712, G.DALED_4696)), listed({Value(!truthy(({ const Value t238123 = self; ({ const Value t238124[] = {Value((num(k_100709) - 1.0))}; invoke(t238123, NM(1792), SITE(148898), t238124, uint32_t(1)); }); }))), Value(!truthy(({ const Value t238125 = self; ({ const Value t238126[] = {add(k_100709, Value(1.0))}; invoke(t238125, NM(1792), SITE(148899), t238126, uint32_t(1)); }); })))}), null, Value(0.0), Value(false)});
if (truthy(get(ctx_100788, NM(1797), SITE(148900)))) {
{
Value q2_100853 = ({ const Value t238127 = self; ({ const Value t238128[] = {({ const Value t238132 = get(({ Value t238131 = get(get(self, NM(104), SITE(148901)), NM(646), SITE(148902)); element(t238131, element(({ const Value t238129 = w_100715; ({ const Value t238130[] = {Value((S03_100717 + (num(len3_100710) / 2.0)))}; invoke(t238129, NM(684), SITE(148903), t238130, uint32_t(1)); }); }), 0.0)); }), NM(1525), SITE(148904)); !t238132.none() ? t238132 : get(get(w_100715, NM(104), SITE(148905)), NM(1525), SITE(148906)); })}; invoke(t238127, NM(219), SITE(148907), t238128, uint32_t(1)); }); });
if (!truthy(({ const Value t238133 = global(NM(122), SITE(148908)); ({ const Value t238134[] = {q2_100853}; invoke(t238133, NM(785), SITE(148909), t238134, uint32_t(1)); }); }))) {
(void)(q2_100853 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
(void)({ const Value t238135 = q2_100853; set(ctx_100788, NM(1525), t238135, SITE(148910)); t238135; });
(void)({ const bool t238141 = (({ Value t238140 = ({ const Value t238136 = global(NM(14), SITE(148911)); ({ Arr* t238137 = array(1); spread(t238137, q2_100853); const Value t238137r = invoke(t238136, NM(130), SITE(148912), t238137->a, uint32_t(t238137->n)); keep(t238137); t238137r; }); }); (num(t238140) - num(({ const Value t238138 = global(NM(14), SITE(148913)); ({ Arr* t238139 = array(1); spread(t238139, q2_100853); const Value t238139r = invoke(t238138, NM(134), SITE(148914), t238139->a, uint32_t(t238139->n)); keep(t238139); t238139r; }); }))); }) < 34.0); set(ctx_100788, NM(1798), Value(t238141), SITE(148915)); t238141; });
}
}
{
Value K2_100854 = ({ const Value t238143 = self; Value t238142 = get(t238143, NM(225), SITE(148916)); if (!truthy(t238142)) { t238142 = construct(global(NM(679), SITE(148918)), nullptr, uint32_t(0)); set(t238143, NM(225), t238142, SITE(148917)); } t238142; });
if (less(get(K2_100854, NM(111), SITE(148919)), Value(400.0), 1)) {
(void)({ const Value t238144 = K2_100854; invoke(t238144, NM(530), SITE(148920), nullptr, uint32_t(0)); });
}
(void)({ const Value t238145 = f17018(Value((S03_100717 - num(step5_100711))), K2_100854, line10_100738, span7_100782, fine2_100713, D11_100712, side8_100781); set(ctx_100788, NM(1291), t238145, SITE(148921)); t238145; });
(void)({ const Value t238146 = f17018(add(add(Value(S03_100717), len3_100710), step5_100711), K2_100854, line10_100738, span7_100782, fine2_100713, D11_100712, side8_100781); set(ctx_100788, NM(1441), t238146, SITE(148922)); t238146; });
(void)({ const Value t238147 = LG_100739; ({ const Value t238148[] = {Value(function(w17020, "", 2, {Value(NG_100741), col_100783, K2_100854, fine2_100713, D11_100712, side8_100781}, 2))}; invoke(t238147, NM(21), SITE(148923), t238148, uint32_t(1)); }); });
}
for (Walk t238149(col_100783); t238149.next();) { Value l_100868 = t238149.now();
{
Value r4_100869 = get(element(l_100868, 0.0), NM(493), SITE(148924)); Value o_100870 = null;
for (Walk t238150(l_100868); t238150.next();) { Value q2_100871 = t238150.now();
{
if (truthy(o_100870)) {
(void)(r4_100869 = ({ Value t238154 = r4_100869; add(t238154, Value(({ double t238153 = ({ Value t238151 = get(q2_100871, NM(493), SITE(148925)); (num(t238151) - num(get(o_100870, NM(493), SITE(148926)))); }); Jhypot(t238153, ({ Value t238152 = get(q2_100871, NM(140), SITE(148927)); (num(t238152) - num(get(o_100870, NM(140), SITE(148928)))); })); }))); }));
}
(void)({ const Value t238155 = r4_100869; set(q2_100871, NM(617), t238155, SITE(148929)); t238155; });
(void)(o_100870 = q2_100871);
}
}
}
}
(void)f4106(self, LG_100739, col_100783, side8_100781, ctx_100788);
for (Walk t238156(({ Arr* t238158 = array(1); spread(t238158, run9_100785); Value{t238158}; })); t238156.next();) { const Value t238157 = listOf(t238156.now()); Value a2_100872 = element(t238157, 0.0); Value b_100873 = element(t238157, 1.0);
if (truthy(({ const Value t238163 = ({ const Value t238159 = element(col_100783, a2_100872); ({ const Value t238160[] = {Value(function(w17021, "", 2, {J4_100784}, 2))}; invoke(t238159, NM(73), SITE(148930), t238160, uint32_t(1)); }); }); truthy(t238163) ? t238163 : ({ const Value t238161 = element(col_100783, b_100873); ({ const Value t238162[] = {Value(function(w17022, "", 2, {J4_100784}, 2))}; invoke(t238161, NM(73), SITE(148931), t238162, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t238164 = run9_100785; ({ const Value t238165[] = {a2_100872}; invoke(t238164, NM(115), SITE(148932), t238165, uint32_t(1)); }); });
{ Value e_100878 = a2_100872;
for (; less(e_100878, b_100873, 0); (e_100878 = Value((num(e_100878) + 1.0)))) {
(void)({ const Value t238167 = hid_100786; ({ const Value t238168[] = {e_100878}; invoke(t238167, NM(115), SITE(148933), t238168, uint32_t(1)); }); });
} }
}
}
}
for (Walk t238169(run9_100785); t238169.next();) { const Value t238170 = listOf(t238169.now()); Value a2_100879 = element(t238170, 0.0); Value b_100880 = element(t238170, 1.0);
{ Value e_100881 = add(a2_100879, Value(1.0));
for (; less(e_100881, b_100880, 0); (e_100881 = Value((num(e_100881) + 1.0)))) {
{
double u_100882 = ({ double t238174 = ({ Value t238172 = get(element(LG_100739, e_100881), NM(103), SITE(148934)); (num(t238172) - num(get(element(LG_100739, a2_100879), NM(103), SITE(148935)))); }); (t238174 / ({ Value t238173 = get(element(LG_100739, b_100880), NM(103), SITE(148936)); (num(t238173) - num(get(element(LG_100739, a2_100879), NM(103), SITE(148937)))); })); }); Value q2_100883 = element(element(col_100783, e_100881), J4_100784); Value x_100884 = element(element(col_100783, a2_100879), J4_100784); Value y_100885 = element(element(col_100783, b_100880), J4_100784); Value K2_100886 = get(q2_100883, NM(1195), SITE(148938)); Value A3_100887 = get(x_100884, NM(1195), SITE(148939)); Value B14_100888 = get(y_100885, NM(1195), SITE(148940));
(void)({ const Value t238176 = ({ const Value t238175[] = {get(x_100884, NM(617), SITE(148941)), get(y_100885, NM(617), SITE(148942)), Value(u_100882)}; call(G.mix3_265, undefined, t238175, uint32_t(3)); }); set(q2_100883, NM(617), t238176, SITE(148943)); t238176; });
for (Walk t238177(listed({TX(276), TX(246), TX(13914), TX(13915)})); t238177.next();) { Value k2_100889 = t238177.now();
if ((({ Value t238178 = element(A3_100887, k2_100889); !equal(t238178, ({ 0.0; undefined; })); }) && ({ Value t238179 = element(B14_100888, k2_100889); !equal(t238179, ({ 0.0; undefined; })); }))) {
(void)({ const Value t238181 = ({ const Value t238180[] = {element(A3_100887, k2_100889), element(B14_100888, k2_100889), Value(u_100882)}; call(G.mix3_265, undefined, t238180, uint32_t(3)); }); put(K2_100886, k2_100889, t238181); t238181; });
}
}
(void)({ const Value t238183 = ({ const Value t238182[] = {get(A3_100887, NM(186), SITE(148944)), get(B14_100888, NM(186), SITE(148945)), Value(u_100882)}; call(G.mixc12_4698, undefined, t238182, uint32_t(3)); }); set(K2_100886, NM(186), t238183, SITE(148946)); t238183; });
if (truthy(({ const Value t238184 = get(A3_100887, NM(619), SITE(148947)); !truthy(t238184) ? t238184 : get(B14_100888, NM(619), SITE(148948)); }))) {
(void)({ const Value t238186 = ({ const Value t238185[] = {get(A3_100887, NM(619), SITE(148949)), get(B14_100888, NM(619), SITE(148950)), Value(u_100882)}; call(G.mixc12_4698, undefined, t238185, uint32_t(3)); }); set(K2_100886, NM(619), t238186, SITE(148951)); t238186; });
}
(void)({ const Value t238191 = (truthy(({ const Value t238190 = get(A3_100887, NM(1067), SITE(148957)); !truthy(t238190) ? t238190 : get(B14_100888, NM(1067), SITE(148958)); })) ? ({ const Value t238187[] = {get(A3_100887, NM(1067), SITE(148952)), get(B14_100888, NM(1067), SITE(148953)), Value(u_100882)}; call(G.mixc12_4698, undefined, t238187, uint32_t(3)); }) : ({ const Value t238189 = ({ const Value t238188 = get(A3_100887, NM(1067), SITE(148954)); truthy(t238188) ? t238188 : get(B14_100888, NM(1067), SITE(148955)); }); truthy(t238189) ? t238189 : get(K2_100886, NM(1067), SITE(148956)); })); set(K2_100886, NM(1067), t238191, SITE(148959)); t238191; });
}
} }
}
(void)({ const Value t238192 = LG_100739; ({ const Value t238193[] = {Value(function(w17023, "", 2, {col_100783, side8_100781}, 2))}; invoke(t238192, NM(21), SITE(148960), t238193, uint32_t(1)); }); });
(void)({ const Value t238194 = get(ctx_100788, NM(7), SITE(148961)); set(LG_100739, NM(7), t238194, SITE(148962)); t238194; });
{ Box* i_100892 = box(Value(0.0));
for (bool t238195 = false;; t238195 = true) { if (t238195) { i_100892 = box(i_100892->v); (i_100892->v = Value((num(i_100892->v) + 1.0)));
 } if (!less(i_100892->v, Value(NG_100741), 0)) break;
{ Box* j_100893 = box(Value(0.0));
for (bool t238196 = false;; t238196 = true) { if (t238196) { j_100893 = box(j_100893->v); (j_100893->v = Value((num(j_100893->v) + 1.0)));
 } if (!({ Value t238197 = j_100893->v; less(t238197, add(lengthOf(D11_100712, SITE(148963)), Value(2.0)), 0); })) break;
{
Value far8_100894 = ({ const bool t238200 = less(j_100893->v, J4_100784, 3); !t238200 ? Value(t238200) : ({ const Value t238198 = hid_100786; ({ const Value t238199[] = {i_100892->v}; invoke(t238198, NM(84), SITE(148964), t238199, uint32_t(1)); }); }); });
if (truthy(({ const Value t238203 = far8_100894; !truthy(t238203) ? t238203 : Value(!truthy(({ const Value t238201 = run9_100785; ({ const Value t238202[] = {i_100892->v}; invoke(t238201, NM(84), SITE(148965), t238202, uint32_t(1)); }); }))); }))) {
continue;
}
Value i1_100895 = (truthy(far8_100894) ? ({ const Value t238204 = run9_100785; ({ const Value t238205[] = {i_100892->v}; invoke(t238204, NM(75), SITE(148966), t238205, uint32_t(1)); }); }) : add(i_100892->v, Value(1.0))); double step6_100896 = ({ Value t238206 = get(element(LG_100739, i1_100895), NM(103), SITE(148967)); (num(t238206) - num(get(element(LG_100739, i_100892->v), NM(103), SITE(148968)))); });
Value a2_100897 = ({ Value t238207 = element(col_100783, i_100892->v); element(t238207, j_100893->v); }); Value b_100898 = ({ Value t238208 = element(col_100783, i1_100895); element(t238208, j_100893->v); });
Value c2_100899 = ({ Value t238209 = element(col_100783, i1_100895); element(t238209, add(j_100893->v, Value(1.0))); }); Value d_100900 = ({ Value t238210 = element(col_100783, i_100892->v); element(t238210, add(j_100893->v, Value(1.0))); });
if (equal(D11_100712, G.DALED_4696)) {
{
Value lo_100903 = (truthy(({ Value t238212 = G.MORE_4697; element(t238212, j_100893->v); })) ? element(({ Value t238211 = G.MORE_4697; element(t238211, j_100893->v); }), 0.0) : j_100893->v); Value up6_100904 = (truthy(({ Value t238213 = G.MORE_4697; element(t238213, add(j_100893->v, Value(1.0))); })) ? lo_100903 : add(j_100893->v, Value(1.0)));
if ((equal(i_100892->v, Value(0.0)) && !truthy(({ const Value t238214 = self; ({ const Value t238215[] = {Value((num(k_100709) - 1.0))}; invoke(t238214, NM(1792), SITE(148969), t238215, uint32_t(1)); }); })))) {
{
(void)(a2_100897 = element(element(col_100783, i_100892->v), lo_100903));
(void)(d_100900 = element(element(col_100783, i_100892->v), up6_100904));
}
}
if ((equal(i1_100895, Value(NG_100741)) && !truthy(({ const Value t238216 = self; ({ const Value t238217[] = {add(k_100709, Value(1.0))}; invoke(t238216, NM(1792), SITE(148970), t238217, uint32_t(1)); }); })))) {
{
(void)(b_100898 = element(element(col_100783, i1_100895), lo_100903));
(void)(c2_100899 = element(element(col_100783, i1_100895), up6_100904));
}
}
}
}
if (truthy(get(c2_100899, NM(433), SITE(148971)))) {
(void)(c2_100899 = get(c2_100899, NM(433), SITE(148972)));
}
if (truthy(get(d_100900, NM(433), SITE(148973)))) {
(void)(d_100900 = get(d_100900, NM(433), SITE(148974)));
}
if (({ double t238221 = ({ Value t238218 = get(a2_100897, NM(140), SITE(148975)); Value t238219 = get(b_100898, NM(140), SITE(148976)); Value t238220 = get(c2_100899, NM(140), SITE(148977)); Jmax(Jmax(Jmax(num(t238218), num(t238219)), num(t238220)), num(get(d_100900, NM(140), SITE(148978)))); }); (t238221 < (num(get(element(LG_100739, i_100892->v), NM(542), SITE(148979))) - 880.0)); })) {
continue;
}
if (truthy(({ const bool t238225 = !truthy(far8_100894); !t238225 ? Value(t238225) : ({ const Value t238224 = ({ const Value t238222 = get(element(LG_100739, i_100892->v), NM(1793), SITE(148980)); !truthy(t238222) ? t238222 : Value(!truthy(get(element(LG_100739, add(i_100892->v, Value(1.0))), NM(1793), SITE(148981)))); }); truthy(t238224) ? t238224 : ({ const bool t238223 = !truthy(get(element(LG_100739, i_100892->v), NM(1793), SITE(148982))); !t238223 ? Value(t238223) : get(element(LG_100739, add(i_100892->v, Value(1.0))), NM(1793), SITE(148983)); }); }); }))) {
{
if (!truthy(M7_100728)) {
{
if (truthy(({ const Value t238229 = ({ const Value t238226 = fine2_100713; truthy(t238226) ? t238226 : Value(less(get(a2_100897, NM(550), SITE(148984)), Value(1.6), 1)); }); !truthy(t238229) ? t238229 : Value(((less(get(a2_100897, NM(550), SITE(148985)), Value(1.6), 0) || (std::fabs(({ Value t238227 = get(a2_100897, NM(140), SITE(148986)); (num(t238227) - num(get(b_100898, NM(140), SITE(148987)))); })) > 0.3)) || (std::fabs(({ Value t238228 = get(c2_100899, NM(140), SITE(148988)); (num(t238228) - num(get(d_100900, NM(140), SITE(148989)))); })) > 0.3))); }))) {
continue;
}
}
} else {
{
double w0_100905 = (less(side8_100781, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_100899, NM(550), SITE(148990)), Value(w0_100905), 2)) {
continue;
}
if (less(get(a2_100897, NM(550), SITE(148991)), Value(w0_100905), 0)) {
{
double u_100906 = ({ double t238231 = (w0_100905 - num(get(a2_100897, NM(550), SITE(148992)))); (t238231 / ({ Value t238230 = get(c2_100899, NM(550), SITE(148993)); (num(t238230) - num(get(a2_100897, NM(550), SITE(148994)))); })); });
(void)(a2_100897 = ({ Value t238232 = a2_100897; Value t238233 = d_100900; f17024(t238232, t238233, element(LG_100739, i_100892->v), u_100906, w0_100905, at19_100742, side8_100781, oy_100720); }));
(void)(b_100898 = ({ Value t238234 = b_100898; Value t238235 = c2_100899; f17024(t238234, t238235, element(LG_100739, add(i_100892->v, Value(1.0))), u_100906, w0_100905, at19_100742, side8_100781, oy_100720); }));
Value low9_100908 = (truthy(get(element(LG_100739, i_100892->v), NM(1793), SITE(148995))) ? b_100898 : a2_100897); Value up6_100909 = (truthy(get(element(LG_100739, i_100892->v), NM(1793), SITE(148996))) ? a2_100897 : b_100898); Value lp_100910 = (truthy(get(element(LG_100739, i_100892->v), NM(1793), SITE(148997))) ? element(LG_100739, add(i_100892->v, Value(1.0))) : element(LG_100739, i_100892->v)); double o_100911 = (num(side8_100781) * num(add((less(side8_100781, Value(0.0), 0) ? get(lp_100910, NM(1784), SITE(148998)) : get(lp_100910, NM(1785), SITE(148999))), Value(w0_100905)))); Value C22_100914 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step6_100896 > 1.0)) {
(void)({ const Value t238236 = L5_100722; ({ const Value t238237[] = {f17026(low9_100908, up6_100909, LG_100739, i_100892, lp_100910, at19_100742, o_100911, oy_100720), f17026(up6_100909, up6_100909, LG_100739, i_100892, lp_100910, at19_100742, o_100911, oy_100720), f17025(up6_100909), f17025(low9_100908), C22_100914, Value(3.0)}; invoke(t238236, NM(1749), SITE(149000), t238237, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over25_100901 = ({ const Value t238240 = ({ const Value t238239 = ({ const bool t238238 = !truthy(M7_100728); !t238238 ? Value(t238238) : get(element(LG_100739, i_100892->v), NM(1793), SITE(149001)); }); !truthy(t238239) ? t238239 : get(element(LG_100739, add(i_100892->v, Value(1.0))), NM(1793), SITE(149002)); }); !truthy(t238240) ? t238240 : Value(less(get(a2_100897, NM(550), SITE(149003)), Value(17.0), 0)); }); Value sm_100902 = add(get(element(LG_100739, i_100892->v), NM(103), SITE(149004)), Value((step6_100896 / 2.0)));
if (truthy(({ const Value t238241 = M7_100728; !truthy(t238241) ? t238241 : Value((step6_100896 < 0.1)); }))) {
{
Value q2_100922 = ({ const Value t238242 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t238243[] = {Value(function(w17027, "", 1, {w_100715, Value(reinterpret_cast<uint64_t>(j_100893), 0), side8_100781}, 2))}; invoke(t238242, NM(16), SITE(149005), t238243, uint32_t(1)); }); });
Value lo_100923 = (({ Value t238244 = get(d_100900, NM(140), SITE(149006)); less(t238244, get(c2_100899, NM(140), SITE(149007)), 0); }) ? listed({a2_100897, d_100900}) : listed({b_100898, c2_100899})); Value hi_100924 = (({ Value t238245 = get(d_100900, NM(140), SITE(149008)); less(t238245, get(c2_100899, NM(140), SITE(149009)), 0); }) ? listed({b_100898, c2_100899}) : listed({a2_100897, d_100900}));
if ((({ Value t238246 = get(element(hi_100924, 1.0), NM(140), SITE(149010)); (num(t238246) - num(get(element(lo_100923, 1.0), NM(140), SITE(149011)))); }) > 1.5)) {
{
double u_100927 = (0.16 / Jmax(0.4, ({ Value t238247 = get(element(lo_100923, 1.0), NM(550), SITE(149012)); (num(t238247) - num(get(element(lo_100923, 0.0), NM(550), SITE(149013)))); })));
(void)({ const Value t238248 = L5_100722; ({ const Value t238249[] = {({ Value t238250 = element(lo_100923, 1.0); f17028(t238250, element(lo_100923, 0.0), u_100927); }), get(element(lo_100923, 1.0), NM(124), SITE(149014)), get(element(hi_100924, 1.0), NM(124), SITE(149015)), ({ Value t238251 = element(hi_100924, 1.0); f17028(t238251, element(hi_100924, 0.0), u_100927); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t238248, NM(1749), SITE(149016), t238249, uint32_t(6)); }); });
}
}

if (less(side8_100781, Value(0.0), 0)) {
(void)({ const Value t238252 = L5_100722; ({ const Value t238253[] = {get(d_100900, NM(124), SITE(149017)), get(a2_100897, NM(124), SITE(149018)), get(b_100898, NM(124), SITE(149019)), get(c2_100899, NM(124), SITE(149020)), q2_100922, Value(3.0), f17030(d_100900, ctx_100788, side8_100781), f17030(a2_100897, ctx_100788, side8_100781), f17030(b_100898, ctx_100788, side8_100781), f17030(c2_100899, ctx_100788, side8_100781)}; invoke(t238252, NM(1749), SITE(149021), t238253, uint32_t(10)); }); });
} else {
(void)({ const Value t238254 = L5_100722; ({ const Value t238255[] = {get(a2_100897, NM(124), SITE(149022)), get(d_100900, NM(124), SITE(149023)), get(c2_100899, NM(124), SITE(149024)), get(b_100898, NM(124), SITE(149025)), q2_100922, Value(3.0), f17030(a2_100897, ctx_100788, side8_100781), f17030(d_100900, ctx_100788, side8_100781), f17030(c2_100899, ctx_100788, side8_100781), f17030(b_100898, ctx_100788, side8_100781)}; invoke(t238254, NM(1749), SITE(149026), t238255, uint32_t(10)); }); });
}
continue;
}
}
if (truthy(({ const bool t238256 = (((less(side8_100781, Value(0.0), 0) && !truthy(M7_100728)) && less(get(a2_100897, NM(550), SITE(149027)), Value(1.0), 1)) && less(get(a2_100897, NM(550), SITE(149028)), Value(4.0), 0)); !t238256 ? Value(t238256) : fine2_100713; }))) {
{
Value s0_100935 = get(element(LG_100739, i_100892->v), NM(103), SITE(149029)); Value s1_100936 = get(element(LG_100739, add(i_100892->v, Value(1.0))), NM(103), SITE(149030)); Value t0_100937 = ({ const Value t238257 = self; ({ const Value t238258[] = {s0_100935}; invoke(t238257, NM(621), SITE(149031), t238258, uint32_t(1)); }); }); Value t1_100938 = ({ const Value t238259 = self; ({ const Value t238260[] = {s1_100936}; invoke(t238259, NM(621), SITE(149032), t238260, uint32_t(1)); }); }); Value at__100939 = (less(t0_100937, t1_100938, 1) ? s0_100935 : s1_100936); Value g_100940 = ({ const bool t238266 = (Jmax(num(t0_100937), num(t1_100938)) > 0.2); !t238266 ? Value(t238266) : ({ const Value t238265 = element(({ const Value t238261 = get(self, NM(104), SITE(149033)); ({ const Value t238262[] = {Value((num(sm_100902) - 1.0)), add(sm_100902, Value(1.0))}; invoke(t238261, NM(1472), SITE(149034), t238262, uint32_t(2)); }); }), 0.0); truthy(t238265) ? t238265 : element(({ const Value t238263 = get(self, NM(104), SITE(149035)); ({ const Value t238264[] = {Value((num(at__100939) - 0.5)), add(at__100939, Value(0.5))}; invoke(t238263, NM(1472), SITE(149036), t238264, uint32_t(2)); }); }), 0.0); }); });
if (truthy(g_100940)) {
{
(void)({ Value t238269 = ({ Value t238267 = walls2_100723; if (!truthy(t238267)) { t238267 = ({ const Value t238268[] = {Value(4000.0)}; construct(G.Heap_4714, t238268, uint32_t(1)); }); walls2_100723 = t238267; } t238267; }); Value t238270 = a2_100897; Value t238271 = b_100898; Value t238272 = c2_100899; Value t238273 = d_100900; f4187(self, t238269, t238270, t238271, t238272, t238273, g_100940, ctx_100788, listed({Value(less(t0_100937, Value(0.2), 1)), Value(less(t1_100938, Value(0.2), 1))}), undefined); });
(void)({ Value t238276 = ({ Value t238274 = plain12_100724; if (!truthy(t238274)) { t238274 = ({ const Value t238275[] = {Value(600.0)}; construct(G.Heap_4714, t238275, uint32_t(1)); }); plain12_100724 = t238274; } t238274; }); Value t238277 = a2_100897; Value t238278 = b_100898; Value t238279 = c2_100899; Value t238280 = d_100900; f4187(self, t238276, t238277, t238278, t238279, t238280, g_100940, ctx_100788, listed({Value(less(t0_100937, Value(0.2), 1)), Value(less(t1_100938, Value(0.2), 1))}), Value(true)); });
continue;
}
}
}
}
(void)({ const Value t238281 = over25_100901; set(ctx_100788, NM(159), t238281, SITE(149037)); t238281; });
(void)({ const Value t238282 = fine2_100713; set(ctx_100788, NM(285), t238282, SITE(149038)); t238282; });
(void)({ const Value t238291 = (truthy(({ const Value t238290 = ({ const Value t238288 = get(w_100715, NM(482), SITE(149042)); !truthy(t238288) ? t238288 : Value(({ Value t238287 = get(a2_100897, NM(550), SITE(149043)); less(t238287, ({ const Value t238286 = get(get(w_100715, NM(1902), SITE(149044)), NM(62), SITE(149045)); truthy(t238286) ? t238286 : Value(17.0); }), 0); })); }); !truthy(t238290) ? t238290 : ({ const Value t238289[] = {w_100715, sm_100902}; call(G.near11_4615, undefined, t238289, uint32_t(2)); }); })) ? ({ const Value t238283 = self; ({ const Value t238284[] = {({ const Value t238285 = get(get(w_100715, NM(1902), SITE(149039)), NM(891), SITE(149040)); truthy(t238285) ? t238285 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t238283, NM(584), SITE(149041), t238284, uint32_t(2)); }); }) : null); set(ctx_100788, NM(891), t238291, SITE(149046)); t238291; });
if (((({ Value t238292 = get(a2_100897, NM(140), SITE(149047)); Value t238293 = get(b_100898, NM(140), SITE(149048)); Value t238294 = get(c2_100899, NM(140), SITE(149049)); Jmin(Jmin(Jmin(num(t238292), num(t238293)), num(t238294)), num(get(d_100900, NM(140), SITE(149050)))); }) < 100000000.0) && !equal(({ const Value t238297 = ({ const Value t238296 = ({ const Value t238295 = get(a2_100897, NM(754), SITE(149051)); !t238295.none() ? t238295 : get(b_100898, NM(754), SITE(149052)); }); !t238296.none() ? t238296 : get(c2_100899, NM(754), SITE(149053)); }); !t238297.none() ? t238297 : get(d_100900, NM(754), SITE(149054)); }), null))) {
{
(void)({ const Value t238300 = ({ const Value t238298 = self; ({ const Value t238299[] = {sm_100902}; invoke(t238298, NM(3485), SITE(149055), t238299, uint32_t(1)); }); }); set(ctx_100788, NM(724), t238300, SITE(149056)); t238300; });
(void)({ const Value t238304 = ({ const Value t238303 = ({ const Value t238302 = ({ const Value t238301 = get(a2_100897, NM(754), SITE(149057)); !t238301.none() ? t238301 : get(b_100898, NM(754), SITE(149058)); }); !t238302.none() ? t238302 : get(c2_100899, NM(754), SITE(149059)); }); !t238303.none() ? t238303 : get(d_100900, NM(754), SITE(149060)); }); set(ctx_100788, NM(702), t238304, SITE(149061)); t238304; });
(void)({ const bool t238308 = ((!truthy(M7_100728) && less(side8_100781, Value(0.0), 0)) && !!truthy(get(({ Value t238307 = get(get(self, NM(104), SITE(149062)), NM(646), SITE(149063)); element(t238307, element(({ const Value t238305 = w_100715; ({ const Value t238306[] = {get(element(LG_100739, i_100892->v), NM(103), SITE(149064))}; invoke(t238305, NM(684), SITE(149065), t238306, uint32_t(1)); }); }), 0.0)); }), NM(48), SITE(149066)))); set(ctx_100788, NM(48), Value(t238308), SITE(149067)); t238308; });
}
}
if (truthy(({ const Value t238309 = far8_100894; !truthy(t238309) ? t238309 : Value(equal(j_100893->v, J4_100784)); }))) {
{
double h4_100941 = double(i32(num(add(i_100892->v, i1_100895))) >> (u32(1.0) & 31));
{ double e_100942 = num(i_100892->v);
for (; less(Value(e_100942), i1_100895, 0); (e_100942 = (e_100942 + 1.0))) {
{
Value p_100943 = ({ Value t238311 = element(col_100783, e_100942); element(t238311, j_100893->v); }); Value q2_100944 = ({ Value t238312 = element(col_100783, (e_100942 + 1.0)); element(t238312, j_100893->v); }); Value r4_100945 = ((e_100942 < h4_100941) ? d_100900 : c2_100899);
(void)({ Value t238313 = (less(side8_100781, Value(0.0), 0) ? listed({r4_100945, p_100943, q2_100944, r4_100945}) : listed({p_100943, r4_100945, r4_100945, q2_100944})); f4124(self, L5_100722, t238313, side8_100781, ctx_100788, num(j_100893->v)); });
if (((e_100942 + 1.0) == h4_100941)) {
(void)({ Value t238314 = (less(side8_100781, Value(0.0), 0) ? listed({d_100900, q2_100944, c2_100899, c2_100899}) : listed({q2_100944, d_100900, c2_100899, c2_100899})); f4124(self, L5_100722, t238314, side8_100781, ctx_100788, num(j_100893->v)); });
}
}
} }
continue;
}
}
(void)({ Value t238315 = (less(side8_100781, Value(0.0), 0) ? listed({d_100900, a2_100897, b_100898, c2_100899}) : listed({a2_100897, d_100900, c2_100899, b_100898})); f4124(self, L5_100722, t238315, side8_100781, ctx_100788, num(j_100893->v)); });
}
} }
} }
}
}
if (truthy(({ Value t238317; t238317 = ({ const Value t238318 = M7_100728; if (t238318.none()) goto L238316; get(t238318, NM(174), SITE(149068)); }); L238316: t238317; }))) {
{ double i_100946 = 0.0;
for (; (i_100946 < NG_100741); (i_100946 = (i_100946 + 1.0))) {
{
Value a2_100947 = element(LG_100739, i_100946); Value b_100948 = element(LG_100739, (i_100946 + 1.0)); double ds_100949 = Jmax(6.0, ({ Value t238320 = get(b_100948, NM(103), SITE(149069)); (num(t238320) - num(get(a2_100947, NM(103), SITE(149070)))); }));
if (truthy(({ const Value t238321 = get(a2_100947, NM(1793), SITE(149071)); !truthy(t238321) ? t238321 : get(b_100948, NM(1793), SITE(149072)); }))) {
{
Value C7_100950 = ({ const Value t238322 = self; ({ const Value t238323[] = {({ Value t238325 = get(a2_100947, NM(103), SITE(149073)); add(t238325, Value((({ Value t238324 = get(b_100948, NM(103), SITE(149074)); (num(t238324) - num(get(a2_100947, NM(103), SITE(149075)))); }) / 2.0))); }), Value(55.0), get(a2_100947, NM(996), SITE(149076)), Value((-1.0))}; invoke(t238322, NM(1787), SITE(149077), t238323, uint32_t(4)); }); }); double up6_100951 = (std::fabs(({ Value t238326 = get(b_100948, NM(996), SITE(149078)); (num(t238326) - num(get(a2_100947, NM(996), SITE(149079)))); })) / ds_100949); Value sh4_100952 = ({ const Value t238327[] = {Value((1.0 + ((({ Value t238328 = get(a2_100947, NM(996), SITE(149080)); (num(t238328) - num(get(b_100948, NM(996), SITE(149081)))); }) / ds_100949) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t238327, uint32_t(3)); });
(void)({ const Value t238329 = L5_100722; ({ const Value t238330[] = {({ double t238331 = (-num(get(a2_100947, NM(1784), SITE(149082)))); f17000(a2_100947, Value(t238331), get(a2_100947, NM(996), SITE(149083)), oy_100720); }), ({ Value t238332 = get(a2_100947, NM(1785), SITE(149084)); f17000(a2_100947, t238332, get(a2_100947, NM(3486), SITE(149085)), oy_100720); }), ({ Value t238333 = get(b_100948, NM(1785), SITE(149086)); f17000(b_100948, t238333, get(b_100948, NM(3486), SITE(149087)), oy_100720); }), ({ double t238334 = (-num(get(b_100948, NM(1784), SITE(149088)))); f17000(b_100948, Value(t238334), get(b_100948, NM(996), SITE(149089)), oy_100720); }), ({ const Value t238338 = ({ const Value t238335[] = {get(C7_100950, NM(186), SITE(149090)), ({ const Value t238336 = get(C7_100950, NM(619), SITE(149091)); truthy(t238336) ? t238336 : G.ROCK3_4703; }), Value(Jmax(0.45, num(({ const Value t238337[] = {Value(((up6_100951 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t238337, uint32_t(1)); }))))}; call(G.mixc12_4698, undefined, t238335, uint32_t(3)); }); ({ const Value t238339[] = {Value(function(w17032, "", 1, {sh4_100952}, 2))}; invoke(t238338, NM(16), SITE(149092), t238339, uint32_t(1)); }); }), Value(0.0), f17031(a2_100947, b_100948, a2_100947), ({ const Value t238340 = f17031(a2_100947, b_100948, a2_100947); ({ const Value t238341[] = {Value(function(w17033, "", 2, {}, 2))}; invoke(t238340, NM(16), SITE(149093), t238341, uint32_t(1)); }); }), ({ const Value t238342 = f17031(b_100948, b_100948, a2_100947); ({ const Value t238343[] = {Value(function(w17034, "", 2, {}, 2))}; invoke(t238342, NM(16), SITE(149094), t238343, uint32_t(1)); }); }), f17031(b_100948, b_100948, a2_100947)}; invoke(t238329, NM(1749), SITE(149095), t238330, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_100728)) {
(void)({ const Value t238344 = get(self, NM(606), SITE(149096)); ({ const Value t238345[] = {self, L5_100722, out10_100725, M7_100728, len3_100710, step5_100711, fine2_100713}; invoke(t238344, NM(717), SITE(149097), t238345, uint32_t(7)); }); });
}
{ double i_100960 = 0.0;
for (; (i_100960 < NG_100741); (i_100960 = (i_100960 + 1.0))) {
{
Value a2_100961 = element(LG_100739, i_100960); Value b_100962 = element(LG_100739, (i_100960 + 1.0)); double ds_100963 = ({ Value t238347 = get(b_100962, NM(103), SITE(149098)); (num(t238347) - num(get(a2_100961, NM(103), SITE(149099)))); }); Value m3_100964 = add(get(a2_100961, NM(103), SITE(149100)), Value((ds_100963 / 2.0))); Value bore2_100965 = ({ const Value t238349 = ({ const bool t238348 = !truthy(M7_100728); !t238348 ? Value(t238348) : get(a2_100961, NM(1793), SITE(149101)); }); !truthy(t238349) ? t238349 : get(b_100962, NM(1793), SITE(149102)); });
if ((!truthy(bore2_100965) && !truthy(({ const Value t238350[] = {w_100715, m3_100964}; call(G.at12_4188, undefined, t238350, uint32_t(2)); })))) {
{
if (truthy(({ const bool t238352 = (!truthy(M7_100728) && !truthy(fine2_100713)); !t238352 ? Value(t238352) : ({ const Value t238351 = get(a2_100961, NM(1793), SITE(149103)); truthy(t238351) ? t238351 : get(b_100962, NM(1793), SITE(149104)); }); }))) {
{
Value e_100973 = (truthy(get(a2_100961, NM(1793), SITE(149105))) ? a2_100961 : b_100962);
(void)({ const Value t238353 = L5_100722; ({ const Value t238354[] = {({ double t238355 = (-num(get(e_100973, NM(1784), SITE(149106)))); f17000(e_100973, Value(t238355), get(e_100973, NM(542), SITE(149107)), oy_100720); }), ({ Value t238356 = get(e_100973, NM(1785), SITE(149108)); f17000(e_100973, t238356, get(e_100973, NM(542), SITE(149109)), oy_100720); }), ({ Value t238357 = get(e_100973, NM(1785), SITE(149110)); f17000(e_100973, t238357, get(e_100973, NM(3486), SITE(149111)), oy_100720); }), ({ double t238358 = (-num(get(e_100973, NM(1784), SITE(149112)))); f17000(e_100973, Value(t238358), get(e_100973, NM(996), SITE(149113)), oy_100720); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t238353, NM(1749), SITE(149114), t238354, uint32_t(6)); }); });
}
}
continue;
}
}
if (truthy(({ const Value t238361 = ({ const bool t238360 = (!truthy(bore2_100965) && !truthy(({ const Value t238359 = get(a2_100961, NM(3487), SITE(149115)); !truthy(t238359) ? t238359 : get(b_100962, NM(3487), SITE(149116)); }))); !t238360 ? Value(t238360) : get(a2_100961, NM(3488), SITE(149117)); }); !truthy(t238361) ? t238361 : get(b_100962, NM(3489), SITE(149118)); }))) {
{
(void)({ Value t238362 = listed({get(a2_100961, NM(3488), SITE(149119)), get(a2_100961, NM(3489), SITE(149120)), get(b_100962, NM(3489), SITE(149121)), get(b_100962, NM(3488), SITE(149122))}); f4172(self, L5_100722, t238362, made(SHAPE(2317), {get(LG_100739, NM(7), SITE(149123))})); });
continue;
}
}
Value C7_100967 = ({ const Value t238363 = self; ({ const Value t238364[] = {m3_100964, Value(55.0), get(a2_100961, NM(996), SITE(149124)), Value((-1.0))}; invoke(t238363, NM(1787), SITE(149125), t238364, uint32_t(4)); }); }); double up6_100968 = (std::fabs(({ Value t238365 = get(b_100962, NM(996), SITE(149126)); (num(t238365) - num(get(a2_100961, NM(996), SITE(149127)))); })) / Jmax(0.1, ds_100963));
Value c2_100969 = get(C7_100967, NM(186), SITE(149128)); double kind3_100970 = 0.0;
if (truthy(({ const Value t238367 = ({ const bool t238366 = !truthy(bore2_100965); !t238366 ? Value(t238366) : get(a2_100961, NM(3487), SITE(149129)); }); !truthy(t238367) ? t238367 : get(b_100962, NM(3487), SITE(149130)); }))) {
{
(void)(c2_100969 = ({ const Value t238370 = ({ const Value t238368 = self; ({ const Value t238369[] = {m3_100964}; invoke(t238368, NM(3485), SITE(149131), t238369, uint32_t(1)); }); }); ({ const Value t238371[] = {Value(function(w17036, "", 1, {}, 2))}; invoke(t238370, NM(16), SITE(149132), t238371, uint32_t(1)); }); }));
(void)(kind3_100970 = 1.0);
}
} else {
{
(void)(c2_100969 = ({ const Value t238377 = ({ const Value t238372 = self; ({ const Value t238373[] = {({ const Value t238374[] = {c2_100969, ({ const Value t238375 = get(C7_100967, NM(619), SITE(149133)); truthy(t238375) ? t238375 : G.ROCK3_4703; }), Value((truthy(bore2_100965) ? (num(({ const Value t238376[] = {Value(((up6_100968 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t238376, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc12_4698, undefined, t238374, uint32_t(3)); }), Value((truthy(bore2_100965) ? 1.0 : 0.2))}; invoke(t238372, NM(584), SITE(149134), t238373, uint32_t(2)); }); }); ({ const Value t238378[] = {Value(function(w17037, "", 1, {bore2_100965, a2_100961, b_100962, Value(ds_100963)}, 2))}; invoke(t238377, NM(16), SITE(149135), t238378, uint32_t(1)); }); }));
}
}
(void)({ const Value t238379 = L5_100722; ({ const Value t238380[] = {({ double t238381 = (-num(get(a2_100961, NM(1784), SITE(149136)))); f17000(a2_100961, Value(t238381), get(a2_100961, NM(996), SITE(149137)), oy_100720); }), ({ Value t238382 = get(a2_100961, NM(1785), SITE(149138)); f17000(a2_100961, t238382, get(a2_100961, NM(3486), SITE(149139)), oy_100720); }), ({ Value t238383 = get(b_100962, NM(1785), SITE(149140)); f17000(b_100962, t238383, get(b_100962, NM(3486), SITE(149141)), oy_100720); }), ({ double t238384 = (-num(get(b_100962, NM(1784), SITE(149142)))); f17000(b_100962, Value(t238384), get(b_100962, NM(996), SITE(149143)), oy_100720); }), c2_100969, Value(kind3_100970), f17035(a2_100961, get(a2_100961, NM(1784), SITE(149144))), f17035(a2_100961, Value((-num(get(a2_100961, NM(1785), SITE(149145)))))), f17035(b_100962, Value((-num(get(b_100962, NM(1785), SITE(149146)))))), f17035(b_100962, get(b_100962, NM(1784), SITE(149147)))}; invoke(t238379, NM(1749), SITE(149148), t238380, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_100728) && !truthy(get(w_100715, NM(482), SITE(149149))))) {
{
(void)({ Value t238392 = ({ const Value t238390 = ({ const Value t238385[] = {({ const Value t238386 = self; ({ const Value t238387[] = {Value((S03_100717 + (num(len3_100710) / 2.0)))}; invoke(t238386, NM(3485), SITE(149150), t238387, uint32_t(1)); }); }), get(({ const Value t238388 = self; ({ const Value t238389[] = {Value((S03_100717 + (num(len3_100710) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t238388, NM(1787), SITE(149151), t238389, uint32_t(4)); }); }), NM(186), SITE(149152)), Value(0.45)}; call(G.mixc12_4698, undefined, t238385, uint32_t(3)); }); ({ const Value t238391[] = {Value(function(w17038, "", 1, {}, 2))}; invoke(t238390, NM(16), SITE(149153), t238391, uint32_t(1)); }); }); f4087(self, L5_100722, out10_100725, t238392, Value(function(w17039, "", 1, {w_100715, self}, 2))); });
if (truthy(fine2_100713)) {
(void)f4101(self, L5_100722, out10_100725);
}
}
}
if (((!truthy(M7_100728) && !truthy(get(w_100715, NM(482), SITE(149154)))) && equal(get(get(w_100715, NM(104), SITE(149155)), NM(80), SITE(149156)), TX(49)))) {
(void)f4959(self, L5_100722, LG_100739, at19_100742, D11_100712);
}
if (((!truthy(M7_100728) && !truthy(get(w_100715, NM(482), SITE(149157)))) && equal(get(get(w_100715, NM(104), SITE(149158)), NM(80), SITE(149159)), TX(47)))) {
(void)f4974(self, L5_100722, P15_100727, at19_100742, out10_100725, fine2_100713, Value(function(w17040, "", 2, {tun_100731, bri_100732, town2_100733, stops2_100734}, 2)));
}
if (!truthy(M7_100728)) {
{
(void)({ const Value t238393 = ox_100719; set(self, NM(1859), t238393, SITE(149160)); t238393; });
(void)({ const Value t238394 = oy_100720; set(self, NM(1861), t238394, SITE(149161)); t238394; });
(void)({ const Value t238395 = oz_100721; set(self, NM(1860), t238395, SITE(149162)); t238395; });
(void)f4523(self, L5_100722, S03_100717, len3_100710, line10_100738, at19_100742);
}
}
if (!truthy(M7_100728)) {
(void)f4038(self, L5_100722, out10_100725, S03_100717, len3_100710, Value(function(w17045, "", 4, {at19_100742, oy_100720}, 2)));
}
if (truthy(lengthOf(lines7_100743, SITE(149163)))) {
(void)({ const Value t238396 = get(self, NM(342), SITE(149164)); ({ const Value t238397[] = {L5_100722, P15_100727, at19_100742, step5_100711, fine2_100713, out10_100725}; invoke(t238396, NM(717), SITE(149165), t238397, uint32_t(6)); }); });
}
if (truthy(({ const Value t238399 = ({ const Value t238398 = fine2_100713; !truthy(t238398) ? t238398 : Value(!truthy(M7_100728)); }); !truthy(t238399) ? t238399 : Value(!truthy(get(w_100715, NM(482), SITE(149166)))); }))) {
{
(void)f4929(self, L5_100722, at19_100742, out10_100725);
if (equal(get(get(w_100715, NM(104), SITE(149167)), NM(80), SITE(149168)), TX(560))) {
{
(void)f4932(self, L5_100722, at19_100742, out10_100725);
(void)f4313(self, L5_100722, at19_100742, out10_100725);
}
}
}
}
if (truthy(({ const Value t238401 = ({ const Value t238400 = fine2_100713; !truthy(t238400) ? t238400 : Value(!truthy(M7_100728)); }); !truthy(t238401) ? t238401 : Value(!truthy(get(w_100715, NM(482), SITE(149169)))); }))) {
(void)({ const Value t238402 = self; ({ const Value t238403[] = {L5_100722, at19_100742, P15_100727, Value(S03_100717), len3_100710}; invoke(t238402, NM(3490), SITE(149170), t238403, uint32_t(5)); }); });
}
if ((!truthy(get(w_100715, NM(482), SITE(149171))) && equal(get(get(w_100715, NM(104), SITE(149172)), NM(80), SITE(149173)), TX(56)))) {
(void)f4349(self, L5_100722, out10_100725, step5_100711, fine2_100713);
}
if (truthy(({ const Value t238405 = ({ const Value t238404 = fine2_100713; !truthy(t238404) ? t238404 : get(self, NM(606), SITE(149174)); }); !truthy(t238405) ? t238405 : Value(!truthy(get(w_100715, NM(482), SITE(149175)))); }))) {
(void)({ Value t238406 = Value(function(w17046, "", 2, {tun_100731, bri_100732, town2_100733, stops2_100734}, 2)); f4305(self, L5_100722, out10_100725, S03_100717, len3_100710, t238406, G.toFro3_4719); });
}
if (truthy(({ const Value t238409 = ({ const Value t238408 = ({ const Value t238407 = fine2_100713; !truthy(t238407) ? t238407 : Value(!truthy(get(self, NM(606), SITE(149176)))); }); !truthy(t238408) ? t238408 : Value(!truthy(M7_100728)); }); !truthy(t238409) ? t238409 : Value(!truthy(get(w_100715, NM(482), SITE(149177)))); }))) {
{
Value free4_100995 = Value(function(w17051, "free4", 2, {tun_100731, bri_100732, town2_100733, stops2_100734}, 2));
(void)f4060(self, L5_100722, out10_100725, S03_100717, len3_100710, free4_100995);
(void)f4055(self, L5_100722, out10_100725, S03_100717, len3_100710, free4_100995);
(void)f4261(self, L5_100722, out10_100725, S03_100717, len3_100710, free4_100995);
(void)f4298(self, L5_100722, out10_100725, S03_100717, len3_100710, free4_100995);
}
}
if (truthy(fine2_100713)) {
{
(void)({ const Value t238410 = self; ({ const Value t238411[] = {L5_100722, P15_100727, at19_100742, out10_100725, made(SHAPE(2318), {tun_100731, bri_100732, town2_100733, stops2_100734, step5_100711, Value(N8_100726), M7_100728})}; invoke(t238410, NM(3491), SITE(149178), t238411, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t238413; t238413 = ({ const Value t238414 = M7_100728; if (t238414.none()) goto L238412; get(t238414, NM(174), SITE(149179)); }); L238412: t238413; }))) {
{
{ double i_101002 = 0.0;
for (; (i_101002 < N8_100726); (i_101002 = (i_101002 + 1.0))) {
if (truthy(get(w_100715, NM(482), SITE(149180)))) {
{
Value a2_101003 = element(P15_100727, i_101002); Value b_101004 = element(P15_100727, (i_101002 + 1.0)); double r4_101005 = ({ Value t238417 = ({ Value t238416 = get(a2_101003, NM(103), SITE(149181)); add(t238416, Value((num(step5_100711) / 2.0))); }); (num(t238417) - num(get(get(w_100715, NM(482), SITE(149182)), NM(103), SITE(149183)))); });
if (((r4_101005 < (-62.0)) || less(Value(r4_101005), get(get(w_100715, NM(482), SITE(149184)), NM(101), SITE(149185)), 1))) {
(void)({ const Value t238418 = L5_100722; ({ const Value t238419[] = {({ double t238420 = (-num(get(a2_101003, NM(1784), SITE(149186)))); f17000(a2_101003, Value(t238420), Value((num(get(a2_101003, NM(542), SITE(149187))) - 0.02)), oy_100720); }), ({ Value t238421 = get(a2_101003, NM(1785), SITE(149188)); f17000(a2_101003, t238421, Value((num(get(a2_101003, NM(542), SITE(149189))) - 0.02)), oy_100720); }), ({ Value t238422 = get(b_101004, NM(1785), SITE(149190)); f17000(b_101004, t238422, Value((num(get(b_101004, NM(542), SITE(149191))) - 0.02)), oy_100720); }), ({ double t238423 = (-num(get(b_101004, NM(1784), SITE(149192)))); f17000(b_101004, Value(t238423), Value((num(get(b_101004, NM(542), SITE(149193))) - 0.02)), oy_100720); }), ({ const Value t238424 = self; ({ const Value t238425[] = {({ const Value t238426 = self; ({ const Value t238427[] = {get(({ Value t238430 = get(get(self, NM(104), SITE(149194)), NM(646), SITE(149195)); element(t238430, element(({ const Value t238428 = w_100715; ({ const Value t238429[] = {get(a2_101003, NM(103), SITE(149196))}; invoke(t238428, NM(684), SITE(149197), t238429, uint32_t(1)); }); }), 0.0)); }), NM(640), SITE(149198))}; invoke(t238426, NM(219), SITE(149199), t238427, uint32_t(1)); }); })}; invoke(t238424, NM(584), SITE(149200), t238425, uint32_t(1)); }); }), Value(0.0)}; invoke(t238418, NM(1749), SITE(149201), t238419, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t238432 = !truthy(M7_100728); !t238432 ? Value(t238432) : f16994((num(({ Value t238431 = get(element(P15_100727, i_101002), NM(103), SITE(149202)); add(t238431, get(element(P15_100727, (i_101002 + 1.0)), NM(103), SITE(149203))); })) / 2.0), bri_100732); }))) {
{
Value a2_101006 = element(P15_100727, i_101002); Value b_101007 = element(P15_100727, (i_101002 + 1.0));
for (Walk t238433(listed({Value((-1.0)), Value(1.0)})); t238433.next();) { Value e_101008 = t238433.now();
{

(void)({ const Value t238434 = L5_100722; ({ const Value t238435[] = {({ double t238436 = f17056(a2_101006, e_101008); f17000(a2_101006, Value(t238436), Value((num(get(a2_101006, NM(542), SITE(149204))) - 1.7)), oy_100720); }), ({ double t238437 = f17056(b_101007, e_101008); f17000(b_101007, Value(t238437), Value((num(get(b_101007, NM(542), SITE(149205))) - 1.7)), oy_100720); }), ({ double t238438 = f17056(b_101007, e_101008); f17000(b_101007, Value(t238438), add(get(b_101007, NM(542), SITE(149206)), Value(0.15)), oy_100720); }), ({ double t238439 = f17056(a2_101006, e_101008); f17000(a2_101006, Value(t238439), add(get(a2_101006, NM(542), SITE(149207)), Value(0.15)), oy_100720); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t238434, NM(1749), SITE(149208), t238435, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_100725, NM(1813), SITE(149209)))) {
(void)({ const Value t238443 = ({ const Value t238440 = get(self, NM(522), SITE(149210)); ({ const Value t238441[] = {TX(198), ({ const Value t238442[] = {get(out10_100725, NM(1813), SITE(149211))}; construct(global(NM(205), SITE(149212)), t238442, uint32_t(1)); })}; invoke(t238440, NM(1889), SITE(149213), t238441, uint32_t(2)); }); }); set(out10_100725, NM(1813), t238443, SITE(149214)); t238443; });
}
(void)({ const Value t238444 = (truthy(plain12_100724) ? get(plain12_100724, NM(126), SITE(149215)) : Value(0.0)); set(out10_100725, NM(424), t238444, SITE(149216)); t238444; });
(void)({ const Value t238445 = (truthy(walls2_100723) ? get(walls2_100723, NM(126), SITE(149217)) : Value(0.0)); set(out10_100725, NM(1985), t238445, SITE(149218)); t238445; });
(void)({ const Value t238451 = ({ const Value t238446 = get(self, NM(522), SITE(149219)); ({ const Value t238447[] = {TX(1968), (truthy(walls2_100723) ? ({ const Value t238448 = plain12_100724; ({ const Value t238449[] = {L5_100722, walls2_100723}; invoke(t238448, NM(2040), SITE(149220), t238449, uint32_t(2)); }); }) : ({ const Value t238450 = L5_100722; invoke(t238450, NM(235), SITE(149221), nullptr, uint32_t(0)); }))}; invoke(t238446, NM(1889), SITE(149222), t238447, uint32_t(2)); }); }); set(out10_100725, NM(104), t238451, SITE(149223)); t238451; });
Value off3_100746 = ({ const Value t238452 = near15_100730; ({ const Value t238453[] = {Value(function(w17057, "", 1, {}, 2))}; invoke(t238452, NM(70), SITE(149224), t238453, uint32_t(1)); }); });
Value V5_100748 = Value(array()); Value lights4_100749 = ({ const Value t238454 = near15_100730; ({ const Value t238455[] = {Value(function(w17060, "", 1, {}, 2))}; invoke(t238454, NM(70), SITE(149225), t238455, uint32_t(1)); }); }); Value X_100751 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_101018 = box(Value(0.0));
for (bool t238456 = false;; t238456 = true) { if (t238456) { i_101018 = box(i_101018->v); (i_101018->v = Value((num(i_101018->v) + 1.0)));
 } if (!less(i_101018->v, Value(N8_100726), 0)) break;
{ double j_101019 = 0.0;
for (; (j_101019 < 4.0); (j_101019 = (j_101019 + 1.0))) {
{
Value race2_101020 = get(w_100715, NM(482), SITE(149226)); Value rm_101021 = ({ const Value t238460 = race2_101020; !truthy(t238460) ? t238460 : Value(({ double t238459 = (num(({ Value t238458 = get(element(P15_100727, i_101018->v), NM(103), SITE(149227)); add(t238458, get(element(P15_100727, add(i_101018->v, Value(1.0))), NM(103), SITE(149228))); })) / 2.0); (t238459 - num(get(race2_101020, NM(103), SITE(149229)))); })); });
if (truthy(({ const Value t238461 = race2_101020; !truthy(t238461) ? t238461 : Value((less(rm_101021, Value((-62.0)), 0) || less(rm_101021, get(race2_101020, NM(101), SITE(149230)), 1))); }))) {
{
continue;
}
}
double lap2_101022 = (std::floor((num(get(element(P15_100727, i_101018->v), NM(103), SITE(149231))) / 11960.0)) * 11960.0); double C0_101023 = (S03_100717 + (std::floor((((num(get(element(P15_100727, i_101018->v), NM(103), SITE(149232))) - S03_100717) + 0.01) / num(step5_100711))) * num(step5_100711))); Value C7_101024 = (truthy(({ const double t238464 = j_101019; truthy(t238464) ? Value(t238464) : Value(less(get(element(P15_100727, i_101018->v), NM(103), SITE(149235)), Value((C0_101023 + 0.01)), 1)); })) ? get(self, NM(3492), SITE(149233)) : ({ const Value t238463 = ({ const Value t238462[] = {w_100715, Value(C0_101023), add(Value(C0_101023), step5_100711)}; call(G.coat2_4413, undefined, t238462, uint32_t(3)); }); set(self, NM(3492), t238463, SITE(149234)); t238463; }));
Value a2_101026 = element(P15_100727, i_101018->v); Value b_101027 = element(P15_100727, add(i_101018->v, Value(1.0)));
(void)f17062(a2_101026, element(X_100751, j_101019), lights4_100749, V5_100748, at19_100742, race2_101020, lap2_101022, off3_100746, w_100715, P15_100727, i_101018, M7_100728, C7_101024, oy_100720);
(void)f17062(a2_101026, element(X_100751, (j_101019 + 1.0)), lights4_100749, V5_100748, at19_100742, race2_101020, lap2_101022, off3_100746, w_100715, P15_100727, i_101018, M7_100728, C7_101024, oy_100720);
(void)f17062(b_101027, element(X_100751, (j_101019 + 1.0)), lights4_100749, V5_100748, at19_100742, race2_101020, lap2_101022, off3_100746, w_100715, P15_100727, i_101018, M7_100728, C7_101024, oy_100720);
(void)f17062(a2_101026, element(X_100751, j_101019), lights4_100749, V5_100748, at19_100742, race2_101020, lap2_101022, off3_100746, w_100715, P15_100727, i_101018, M7_100728, C7_101024, oy_100720);
(void)f17062(b_101027, element(X_100751, (j_101019 + 1.0)), lights4_100749, V5_100748, at19_100742, race2_101020, lap2_101022, off3_100746, w_100715, P15_100727, i_101018, M7_100728, C7_101024, oy_100720);
(void)f17062(b_101027, element(X_100751, j_101019), lights4_100749, V5_100748, at19_100742, race2_101020, lap2_101022, off3_100746, w_100715, P15_100727, i_101018, M7_100728, C7_101024, oy_100720);
}
} }
} }
(void)({ const Value t238468 = (truthy(lengthOf(V5_100748, SITE(149239))) ? ({ const Value t238465 = get(self, NM(522), SITE(149236)); ({ const Value t238466[] = {TX(3062), ({ const Value t238467[] = {V5_100748}; construct(global(NM(205), SITE(149237)), t238467, uint32_t(1)); })}; invoke(t238465, NM(1889), SITE(149238), t238466, uint32_t(2)); }); }) : null); set(out10_100725, NM(695), t238468, SITE(149240)); t238468; });
if (truthy(fine2_100713)) {
{
Value m3_101035 = f4491(w_100715, P15_100727, at19_100742, S03_100717, add(Value(S03_100717), len3_100710));
if (truthy(m3_101035)) {
(void)({ const Value t238471 = ({ const Value t238469 = get(self, NM(522), SITE(149241)); ({ const Value t238470[] = {TX(2763), m3_101035}; invoke(t238469, NM(1889), SITE(149242), t238470, uint32_t(2)); }); }); set(out10_100725, NM(2621), t238471, SITE(149243)); t238471; });
}
}
}
if (truthy(fine2_100713)) {
{
(void)({ const Value t238472 = self; ({ const Value t238473[] = {out10_100725, P15_100727, made(SHAPE(2319), {tun_100731, bri_100732, town2_100733, stops2_100734})}; invoke(t238472, NM(1477), SITE(149244), t238473, uint32_t(3)); }); });
}
}
return out10_100725;
}
// function 141915
Value w17074(const Call& c) { (void)c;     Value q2_101071 = c[0]; 
return Value(!truthy(element(q2_101071, 2.0)));
}
// U2 142018
Value f17087(Value q2_101144, Box* h4_101130) { 
return listed({element(q2_101144, 0.0), ({ Value t238973 = element(q2_101144, 1.0); add(t238973, h4_101130->v); }), element(q2_101144, 2.0)});
}
// function 142105
Value w17104(const Call& c) { (void)c;   const Value X_101244 = c.fn->held_()[0];  Value i_101251 = c[0]; 
return Value((less(X_101244, Value((num(get(i_101251, NM(103), SITE(149904))) - 5.0)), 1) && less(X_101244, add(get(i_101251, NM(101), SITE(149905)), Value(5.0)), 0)));
}
// function 142308
Value w17145(const Call& c) { (void)c;     Value q2_101476 = c[0]; 
return ({ const Value t239600 = get(q2_101476, NM(1109), SITE(150249)); truthy(t239600) ? t239600 : Value(0.0); });
}
// at19 142980
Value w17229(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_102126 = num(c.fn->held_()[0]); const Value i_102109 = c.fn->held_()[1]; const double ca_102116 = num(c.fn->held_()[2]); const Value out10_102110 = c.fn->held_()[3]; const Value o_102128 = c.fn->held_()[4]; const double sa_102117 = num(c.fn->held_()[5]); const Value p_102127 = c.fn->held_()[6]; const Value down5_102130 = c.fn->held_()[7]; const double rise_102129 = num(c.fn->held_()[8]);  Value x_102138 = c[0]; Value e_102139 = c[1]; 
Value q2_102140 = ({ const Value t240958 = self; ({ const Value t240959[] = {Value((X_102126 - ((num(get(i_102109, NM(271), SITE(151764))) * num(x_102138)) * ca_102116))), out10_102110}; invoke(t240958, NM(178), SITE(151765), t240959, uint32_t(2)); }); }); Value l_102141 = ({ const Value t240960[] = {q2_102140, add(o_102128, Value((num(x_102138) * sa_102117)))}; call(G.lay3_4147, undefined, t240960, uint32_t(2)); });
(void)({ const Value t240965 = ({ Value t240964 = ({ const Value t240961 = self; ({ const Value t240962[] = {q2_102140, add(o_102128, Value((num(x_102138) * sa_102117)))}; invoke(t240961, NM(1933), SITE(151766), t240962, uint32_t(2)); }); }); add(t240964, Value(Jmin(0.0, ({ Value t240963 = get(q2_102140, NM(542), SITE(151767)); (num(t240963) - num(get(p_102127, NM(542), SITE(151768)))); })))); }); put(down5_102130, e_102139, t240965); t240965; });
return listed({({ Value t240966 = get(q2_102140, NM(7), SITE(151769)); add(t240966, element(l_102141, 0.0)); }), Value((({ double t240967 = (num(get(p_102127, NM(542), SITE(151770))) - 0.12); (t240967 - num(get(out10_102110, NM(8), SITE(151771)))); }) - rise_102129)), ({ Value t240968 = get(q2_102140, NM(493), SITE(151772)); add(t240968, element(l_102141, 1.0)); })});
}
// bare 143046
Value w17239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102216 = c[0]; Value t241059 = c[1]; if (t241059.undef()) t241059 = Value(0.0); Value lead_102217 = t241059; 
double B14_102218 = ((num(s2_102216) - 30.0) + Jmin(0.0, num(lead_102217))); Value E2_102219 = add(add(s2_102216, Value(300.0)), Value(Jmax(0.0, num(lead_102217))));
{ double k_102220 = std::floor((B14_102218 / G.PIECE_4679));
for (; ({ double t241061 = k_102220; (t241061 <= std::floor((num(E2_102219) / G.PIECE_4679))); }); (k_102220 = (k_102220 + 1.0))) {
if (!truthy(({ const Value t241062 = get(self, NM(450), SITE(151864)); ({ const Value t241063[] = {Value(k_102220)}; invoke(t241062, NM(84), SITE(151865), t241063, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_102221 = std::floor((B14_102218 / G.WOOD7_4683));
for (; ({ double t241065 = k_102221; (t241065 <= std::floor((num(E2_102219) / G.WOOD7_4683))); }); (k_102221 = (k_102221 + 1.0))) {
if (!truthy(({ const Value t241066 = get(self, NM(53), SITE(151866)); ({ const Value t241067[] = {Value(k_102221)}; invoke(t241066, NM(84), SITE(151867), t241067, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t241068(({ const Value t241069 = get(self, NM(450), SITE(151868)); invoke(t241069, NM(1411), SITE(151869), nullptr, uint32_t(0)); })); t241068.next();) { Value q2_102222 = t241068.now();
if ((less(get(q2_102222, NM(103), SITE(151870)), E2_102219, 0) && less(({ Value t241070 = get(q2_102222, NM(103), SITE(151871)); add(t241070, Value(G.PIECE_4679)); }), Value(B14_102218), 1))) {
{
for (Walk t241071(get(q2_102222, NM(663), SITE(151872))); t241071.next();) { Value i_102223 = t241071.now();
if ((((!truthy(get(i_102223, NM(1072), SITE(151873))) && !truthy(get(i_102223, NM(1890), SITE(151874)))) && less(get(i_102223, NM(477), SITE(151875)), E2_102219, 0)) && ((num(get(i_102223, NM(477), SITE(151876))) - num(s2_102216)) > Jmin((-50.0), num(lead_102217))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// greats 143107
Value w17249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102264 = c[0]; 
Value w2_102265 = get(get(self, NM(268), SITE(151930)), NM(4), SITE(151931)); Value out10_102266 = Value(array());
for (Walk t241152(({ const Value t241153 = w2_102265; ({ const Value t241154[] = {Value((num(s2_102264) - 2600.0)), add(s2_102264, Value(26000.0)), TX(616)}; invoke(t241153, NM(100), SITE(151932), t241154, uint32_t(3)); }); })); t241152.next();) { Value i_102267 = t241152.now();
{
if ((({ Value t241155 = get(i_102267, NM(103), SITE(151933)); less(t241155, Value((num(s2_102264) - 100.0)), 0); }) && !truthy(({ const Value t241156 = G.BROAD_4707; ({ const Value t241157[] = {get(i_102267, NM(478), SITE(151934))}; invoke(t241156, NM(84), SITE(151935), t241157, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_102267, NM(478), SITE(151936)), TX(627)) || equal(get(i_102267, NM(478), SITE(151937)), TX(1983)))) {
continue;
}
Value g_102268 = ({ const Value t241158 = self; ({ const Value t241159[] = {i_102267}; invoke(t241158, NM(1136), SITE(151938), t241159, uint32_t(1)); }); });
if (truthy(({ const Value t241167 = ({ const bool t241165 = ({ Value t241162 = get(g_102268, NM(493), SITE(151939)); less(t241162, Value((truthy(({ const Value t241160 = G.ALONG_4709; ({ const Value t241161[] = {get(g_102268, NM(478), SITE(151940))}; invoke(t241160, NM(84), SITE(151941), t241161, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t241165 ? Value(t241165) : ({ const Value t241164 = get(self, NM(342), SITE(151942)); !truthy(t241164) ? t241164 : ({ const Value t241163[] = {g_102268}; call(G.isTrain_1104, undefined, t241163, uint32_t(1)); }); }); }); truthy(t241167) ? t241167 : Value(({ double t241166 = (num(get(g_102268, NM(103), SITE(151943))) - num(s2_102264)); (t241166 > ((num(get(g_102268, NM(493), SITE(151944))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_102269 = ({ const Value t241168 = get(self, NM(721), SITE(151945)); ({ const Value t241169[] = {get(g_102268, NM(103), SITE(151946))}; invoke(t241168, NM(75), SITE(151947), t241169, uint32_t(1)); }); });
if ((less(get(g_102268, NM(103), SITE(151948)), s2_102264, 0) && !truthy((truthy(({ const Value t241183 = ({ Value t241181; t241181 = ({ const Value t241182 = q2_102269; if (t241182.none()) goto L241180; get(t241182, NM(212), SITE(151957)); }); L241180: t241181; }); !truthy(t241183) ? t241183 : get(q2_102269, NM(1820), SITE(151958)); })) ? Value(({ Value t241171 = ({ Value t241170 = get(g_102268, NM(103), SITE(151949)); add(t241170, get(get(q2_102269, NM(1820), SITE(151950)), NM(322), SITE(151951))); }); less(t241171, Value((num(s2_102264) - 50.0)), 1); })) : ({ const Value t241179 = ({ const bool t241174 = !truthy(q2_102269); !t241174 ? Value(t241174) : ({ const Value t241172 = G.BROAD_4707; ({ const Value t241173[] = {get(g_102268, NM(478), SITE(151952))}; invoke(t241172, NM(84), SITE(151953), t241173, uint32_t(1)); }); }); }); !truthy(t241179) ? t241179 : Value(!truthy(({ Value t241176; t241176 = ({ const Value t241177 = get(self, NM(3015), SITE(151954)); if (t241177.none()) goto L241175; ({ const Value t241178[] = {get(g_102268, NM(103), SITE(151955))}; invoke(t241177, NM(84), SITE(151956), t241178, uint32_t(1)); }); }); L241175: t241176; }))); }))))) {
continue;
}
if (!truthy(q2_102269)) {
(void)({ const Value t241184 = get(self, NM(721), SITE(151959)); ({ const Value t241185[] = {get(g_102268, NM(103), SITE(151960)), (q2_102269 = made(SHAPE(2349), {g_102268, get(g_102268, NM(103), SITE(151961)), get(g_102268, NM(493), SITE(151962))}))}; invoke(t241184, NM(76), SITE(151963), t241185, uint32_t(2)); }); });
}
(void)({ const Value t241186 = out10_102266; ({ const Value t241187[] = {q2_102269}; invoke(t241186, NM(2), SITE(151964), t241187, uint32_t(1)); }); });
}
}
for (Walk t241188(f4955(self, w2_102265, s2_102264)); t241188.next();) { Value g_102270 = t241188.now();
{
Value q2_102271 = ({ const Value t241189 = get(self, NM(721), SITE(151965)); ({ const Value t241190[] = {get(g_102270, NM(221), SITE(151966))}; invoke(t241189, NM(75), SITE(151967), t241190, uint32_t(1)); }); });
if (!truthy(q2_102271)) {
{
if (truthy(({ Value t241192; t241192 = ({ const Value t241193 = get(self, NM(3015), SITE(151968)); if (t241193.none()) goto L241191; ({ const Value t241194[] = {get(g_102270, NM(221), SITE(151969))}; invoke(t241193, NM(84), SITE(151970), t241194, uint32_t(1)); }); }); L241191: t241192; }))) {
continue;
}
(void)({ const Value t241195 = get(self, NM(721), SITE(151971)); ({ const Value t241196[] = {get(g_102270, NM(221), SITE(151972)), (q2_102271 = made(SHAPE(2350), {g_102270, get(g_102270, NM(103), SITE(151973)), get(g_102270, NM(493), SITE(151974)), Value((num(element(get(g_102270, NM(111), SITE(151975)), 0.0)) / 2.0))}))}; invoke(t241195, NM(76), SITE(151976), t241196, uint32_t(2)); }); });
}
}
(void)({ const Value t241197 = out10_102266; ({ const Value t241198[] = {q2_102271}; invoke(t241197, NM(2), SITE(151977), t241198, uint32_t(1)); }); });
}
}
for (Walk t241199(get(self, NM(721), SITE(151978))); t241199.next();) { const Value t241200 = listOf(t241199.now()); Value k_102272 = element(t241200, 0.0); Value q2_102273 = element(t241200, 1.0);
if (({ Value t241204 = ({ Value t241203 = get(q2_102273, NM(477), SITE(151979)); add(t241203, ({ const Value t241202 = get(q2_102273, NM(62), SITE(151980)); truthy(t241202) ? t241202 : (truthy(({ const Value t241201 = get(q2_102273, NM(212), SITE(151983)); !truthy(t241201) ? t241201 : get(q2_102273, NM(1820), SITE(151984)); })) ? get(get(q2_102273, NM(1820), SITE(151981)), NM(322), SITE(151982)) : Value(0.0)); })); }); less(t241204, Value((num(s2_102264) - 50.0)), 0); })) {
{
(void)({ Value t241206; t241206 = ({ const Value t241207 = get(q2_102273, NM(1820), SITE(151985)); if (t241207.none()) goto L241205; invoke(t241207, NM(735), SITE(151986), nullptr, uint32_t(0)); }); L241205: t241206; });
(void)({ const Value t241208 = get(self, NM(522), SITE(151987)); ({ const Value t241209[] = {get(q2_102273, NM(713), SITE(151988))}; invoke(t241208, NM(735), SITE(151989), t241209, uint32_t(1)); }); });
(void)({ const Value t241210 = get(self, NM(522), SITE(151990)); ({ const Value t241211[] = {get(q2_102273, NM(302), SITE(151991))}; invoke(t241210, NM(735), SITE(151992), t241211, uint32_t(1)); }); });
(void)({ const bool t241212 = true; set(q2_102273, NM(1135), Value(t241212), SITE(151993)); t241212; });
(void)({ const Value t241213 = get(self, NM(721), SITE(151994)); ({ const Value t241214[] = {k_102272}; invoke(t241213, NM(115), SITE(151995), t241214, uint32_t(1)); }); });
(void)({ const Value t241217 = ({ const Value t241216 = self; Value t241215 = get(t241216, NM(3015), SITE(151996)); if (!truthy(t241215)) { t241215 = construct(global(NM(306), SITE(151998)), nullptr, uint32_t(0)); set(t241216, NM(3015), t241215, SITE(151997)); } t241215; }); ({ const Value t241218[] = {k_102272}; invoke(t241217, NM(307), SITE(151999), t241218, uint32_t(1)); }); });
}
}
}
for (Walk t241219(out10_102266); t241219.next();) { Value q2_102274 = t241219.now();
if (truthy(({ const bool t241220 = !truthy(get(q2_102274, NM(1072), SITE(152000))); t241220 ? Value(t241220) : get(q2_102274, NM(456), SITE(152001)); }))) {
{
(void)({ const bool t241221 = true; set(q2_102274, NM(1072), Value(t241221), SITE(152002)); t241221; });
(void)({ const bool t241222 = false; set(q2_102274, NM(456), Value(t241222), SITE(152003)); t241222; });
{ try {
Value g_102275 = get(q2_102274, NM(806), SITE(152004)); Value H7_102276 = ({ const Value t241226 = get(g_102275, NM(542), SITE(152005)); !t241226.none() ? t241226 : ({ const Value t241224 = get(self, NM(3389), SITE(152006)); ({ const Value t241225[] = {get(g_102275, NM(103), SITE(152007)), get(g_102275, NM(493), SITE(152008))}; invoke(t241224, NM(81), SITE(152009), t241225, uint32_t(2)); }); }); }); Value was_102277 = get(q2_102274, NM(1820), SITE(152010));
if (truthy(get(g_102275, NM(57), SITE(152011)))) {
{
(void)({ const Value t241227 = H7_102276; set(q2_102274, NM(542), t241227, SITE(152012)); t241227; });
(void)({ const Value t241230 = ({ const Value t241228 = get(self, NM(268), SITE(152013)); ({ const Value t241229[] = {made(SHAPE(2351), {get(g_102275, NM(103), SITE(152014)), get(g_102275, NM(493), SITE(152015)), H7_102276, Value(2.0), Value(1536.0), Value(1024.0), get(g_102275, NM(111), SITE(152016)), get(self, NM(613), SITE(152017))}), get(g_102275, NM(193), SITE(152018))}; invoke(t241228, NM(193), SITE(152019), t241229, uint32_t(2)); }); }); set(q2_102274, NM(1820), t241230, SITE(152020)); t241230; });
if (truthy(get(q2_102274, NM(1820), SITE(152021)))) {
{
(void)({ Value t241232 = get(q2_102274, NM(1820), SITE(152024)); ({ const Value t241231 = get(get(self, NM(268), SITE(152022)), NM(66), SITE(152023)); set(t241232, NM(66), t241231, SITE(152025)); t241231; }); });
(void)({ const bool t241234 = ({ double t241233 = (num(element(get(g_102275, NM(111), SITE(152026)), 0.0)) / 2.0); (t241233 > (num(get(g_102275, NM(493), SITE(152027))) * 0.15)); }); set(q2_102274, NM(212), Value(t241234), SITE(152028)); t241234; });
(void)({ const Value t241235 = get(self, NM(522), SITE(152029)); ({ const Value t241236[] = {get(q2_102274, NM(302), SITE(152030))}; invoke(t241235, NM(735), SITE(152031), t241236, uint32_t(1)); }); });
(void)({ const Value t241237 = null; set(q2_102274, NM(302), t241237, SITE(152032)); t241237; });
}
}
(void)({ Value t241239; t241239 = ({ const Value t241240 = was_102277; if (t241240.none()) goto L241238; invoke(t241240, NM(735), SITE(152033), nullptr, uint32_t(0)); }); L241238: t241239; });
return Value(1.0);
}
}
(void)({ const Value t241245 = (!equal(({ const Value t241243 = self; ({ const Value t241244[] = {get(g_102275, NM(103), SITE(152037)), get(g_102275, NM(493), SITE(152038)), H7_102276}; invoke(t241243, NM(1592), SITE(152039), t241244, uint32_t(3)); }); }), null) ? H7_102276 : ({ const Value t241241 = self; ({ const Value t241242[] = {get(g_102275, NM(103), SITE(152034)), Value((30.0 - num(get(g_102275, NM(493), SITE(152035)))))}; invoke(t241241, NM(3517), SITE(152036), t241242, uint32_t(2)); }); })); set(q2_102274, NM(542), t241245, SITE(152040)); t241245; });
(void)({ const Value t241258 = ({ const Value t241246 = get(self, NM(268), SITE(152041)); ({ const Value t241247[] = {made(SHAPE(2352), {get(g_102275, NM(103), SITE(152042)), get(g_102275, NM(493), SITE(152043)), H7_102276, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_102275, NM(493), SITE(152044)))) * 1.5))), Value(({ double t241248 = G.SHARP4_4685; (t241248 / num(get(g_102275, NM(493), SITE(152045)))); })), Value(3.0), Value((truthy(({ const Value t241249 = G.BROAD_4707; ({ const Value t241250[] = {get(g_102275, NM(478), SITE(152046))}; invoke(t241249, NM(84), SITE(152047), t241250, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(613), SITE(152048)), Value((((less(get(g_102275, NM(493), SITE(152049)), Value(1800.0), 0) && !truthy(({ const Value t241251 = G.BROAD_4707; ({ const Value t241252[] = {get(g_102275, NM(478), SITE(152050))}; invoke(t241251, NM(84), SITE(152051), t241252, uint32_t(1)); }); }))) && !truthy(({ const Value t241253 = G.ALONG_4709; ({ const Value t241254[] = {get(g_102275, NM(478), SITE(152052))}; invoke(t241253, NM(84), SITE(152053), t241254, uint32_t(1)); }); }))) && !truthy(get(({ const Value t241255[] = {get(g_102275, NM(478), SITE(152054))}; call(G.hintOf_4538, undefined, t241255, uint32_t(1)); }), NM(212), SITE(152055))))), ({ const bool t241257 = !truthy(get(q2_102274, NM(655), SITE(152056))); !t241257 ? Value(t241257) : ({ const Value t241256[] = {get(g_102275, NM(478), SITE(152057))}; call(G.read4_4537, undefined, t241256, uint32_t(1)); }); })}), Value(function(w17250, "", 1, {g_102275}, 2))}; invoke(t241246, NM(193), SITE(152058), t241247, uint32_t(2)); }); }); set(q2_102274, NM(1820), t241258, SITE(152059)); t241258; });
(void)({ const Value t241259 = get(self, NM(522), SITE(152060)); ({ const Value t241260[] = {get(q2_102274, NM(713), SITE(152061))}; invoke(t241259, NM(735), SITE(152062), t241260, uint32_t(1)); }); });
(void)({ const Value t241261 = get(self, NM(522), SITE(152063)); ({ const Value t241262[] = {get(q2_102274, NM(302), SITE(152064))}; invoke(t241261, NM(735), SITE(152065), t241262, uint32_t(1)); }); });
(void)({ const Value t241264 = ({ const Value t241263 = null; set(q2_102274, NM(302), t241263, SITE(152066)); t241263; }); set(q2_102274, NM(713), t241264, SITE(152067)); t241264; });
if (truthy(({ const Value t241268 = ({ Value t241266; t241266 = ({ const Value t241267 = get(q2_102274, NM(1820), SITE(152068)); if (t241267.none()) goto L241265; get(t241267, NM(1883), SITE(152069)); }); L241265: t241266; }); !truthy(t241268) ? t241268 : f4721(q2_102274, get(g_102275, NM(478), SITE(152070)), undefined); }))) {
{
(void)f4766(self, q2_102274, null, ({ Value t241271 = get(({ const Value t241269 = get(self, NM(174), SITE(152071)); ({ const Value t241270[] = {get(g_102275, NM(103), SITE(152072)), Value(object())}; invoke(t241269, NM(81), SITE(152073), t241270, uint32_t(2)); }); }), NM(60), SITE(152074)); f4737(q2_102274, t241271, get(g_102275, NM(478), SITE(152075))); }));
(void)({ const bool t241272 = true; set(q2_102274, NM(1185), Value(t241272), SITE(152076)); t241272; });
}
}
if (truthy(get(q2_102274, NM(1820), SITE(152077)))) {
{
(void)({ Value t241274 = get(q2_102274, NM(1820), SITE(152080)); ({ const Value t241273 = get(get(self, NM(268), SITE(152078)), NM(66), SITE(152079)); set(t241274, NM(66), t241273, SITE(152081)); t241273; }); });
(void)({ const bool t241277 = ({ double t241276 = ({ double t241275 = (-num(get(get(q2_102274, NM(1820), SITE(152082)), NM(321), SITE(152083)))); Jmax(t241275, num(get(get(q2_102274, NM(1820), SITE(152084)), NM(322), SITE(152085)))); }); (t241276 > (num(get(g_102275, NM(493), SITE(152086))) * 0.45)); }); set(q2_102274, NM(212), Value(t241277), SITE(152087)); t241277; });
}
}
(void)({ Value t241279; t241279 = ({ const Value t241280 = was_102277; if (t241280.none()) goto L241278; invoke(t241280, NM(735), SITE(152088), nullptr, uint32_t(0)); }); L241278: t241279; });
}
 catch (Thrown& t241223) { (void)t241223; Value e_102279 = t241223.v;
(void)({ const Value t241281 = global(NM(2498), SITE(152089)); ({ const Value t241282[] = {TX(13925), get(get(q2_102274, NM(806), SITE(152090)), NM(478), SITE(152091)), get(e_102279, NM(2817), SITE(152092))}; invoke(t241281, NM(32), SITE(152093), t241282, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// function 145065
Value w17339(const Call& c) { (void)c;   const Value b_102654 = c.fn->held_()[0];  Value v_102655 = c[0]; Value i_102656 = c[1]; 
return Value((num(v_102655) - num(element(b_102654, i_102656))));
}
// warbird 145172
Value w17375(const Call& c) { Globals& G = *now_; (void)c;     Value s2_102783 = c[0]; const Value t242472 = c[1]; needObject(t242472); Value top3_102784 = get(t242472, NM(13), SITE(153155)); Value tail4_102785 = c[2]; 
Value z0_102786 = ({ const Value t242473[] = {Value(2.32), tail4_102785}; call(G.at13_4764, undefined, t242473, uint32_t(2)); }); Value z1_102787 = ({ const Value t242474[] = {Value(3.86), tail4_102785}; call(G.at13_4764, undefined, t242474, uint32_t(2)); }); double n3_102788 = 8.0; Value edge7_102789 = ({ const Value t242475 = global(NM(122), SITE(153156)); ({ const Value t242476[] = {made(SHAPE(6), {Value((n3_102788 + 1.0))}), Value(function(w17376, "", 2, {z0_102786, z1_102787, Value(n3_102788)}, 2))}; invoke(t242475, NM(123), SITE(153157), t242476, uint32_t(2)); }); });
(void)({ const Value t242477 = s2_102783; ({ const Value t242478[] = {({ const Value t242479 = edge7_102789; ({ const Value t242480[] = {Value(function(w17377, "", 1, {top3_102784}, 2))}; invoke(t242479, NM(16), SITE(153158), t242480, uint32_t(1)); }); }), TX(281)}; invoke(t242477, NM(3552), SITE(153159), t242478, uint32_t(2)); }); });
for (Walk t242481(listed({Value((-1.0)), Value(1.0)})); t242481.next();) { Value d_102793 = t242481.now();
{
double C7_102794 = std::cos((M_PI / 6.0)); double S44_102795 = std::sin((M_PI / 6.0));
Value a2_102798 = ({ const Value t242482[] = {Value(2.38), tail4_102785}; call(G.at13_4764, undefined, t242482, uint32_t(2)); }); Value b_102799 = ({ const Value t242483[] = {Value(3.81), tail4_102785}; call(G.at13_4764, undefined, t242483, uint32_t(2)); });
(void)({ const Value t242484 = s2_102783; ({ const Value t242485[] = {listed({f17379(a2_102798, 0.86, d_102793, C7_102794, S44_102795), f17379(add(a2_102798, Value(5.0)), 1.0, d_102793, C7_102794, S44_102795), f17379(Value((num(b_102799) - 5.0)), 1.0, d_102793, C7_102794, S44_102795), f17379(b_102799, 0.86, d_102793, C7_102794, S44_102795)}), TX(13930)}; invoke(t242484, NM(3552), SITE(153160), t242485, uint32_t(2)); }); });
{ double i_102807 = 0.0;
for (; (i_102807 < 9.0); (i_102807 = (i_102807 + 1.0))) {
for (Walk t242487(listed({Value((-1.0)), Value(1.0)})); t242487.next();) { Value e_102808 = t242487.now();
{
Value p_102809 = ({ double t242489 = (num(e_102808) * 10.4); f17378(t242489, Value(1.2), ({ Value t242488 = add(a2_102798, Value(6.0)); add(t242488, Value((i_102807 * 16.3))); }), d_102793, C7_102794, S44_102795); }); Value q2_102810 = ({ double t242491 = (num(e_102808) * 12.0); f17378(t242491, Value(1.2), ({ Value t242490 = add(a2_102798, Value(6.0)); add(t242490, Value((i_102807 * 16.3))); }), d_102793, C7_102794, S44_102795); });
(void)({ const Value t242492 = s2_102783; ({ const Value t242493[] = {listed({p_102809, q2_102810}), Value(1.0), TX(152), made(SHAPE(1115), {Value(6.0)})}; invoke(t242492, NM(945), SITE(153161), t242493, uint32_t(4)); }); });
}
}
} }
{ double i_102811 = 0.0;
for (; (i_102811 < 6.0); (i_102811 = (i_102811 + 1.0))) {
{
Value z_102812 = ({ const Value t242495[] = {Value((2.52 + (i_102811 * 0.228))), tail4_102785}; call(G.at13_4764, undefined, t242495, uint32_t(2)); });
(void)({ const Value t242496 = s2_102783; ({ const Value t242497[] = {listed({listed({Value((num(d_102793) * 33.0)), Value(88.0), add(z_102812, Value(6.0))}), listed({Value((num(d_102793) * 41.0)), Value(92.5), add(z_102812, Value(4.0))}), listed({Value((num(d_102793) * 46.0)), Value(98.0), Value((num(z_102812) - 1.5))}), listed({Value((num(d_102793) * 48.5)), Value(102.0), Value((num(z_102812) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(3033), made(SHAPE(2365), {TX(281)})}; invoke(t242496, NM(945), SITE(153162), t242497, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t242498 = s2_102783; ({ const Value t242499[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t242500[] = {Value(2.42), tail4_102785}; call(G.at13_4764, undefined, t242500, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t242501[] = {Value(3.76), tail4_102785}; call(G.at13_4764, undefined, t242501, uint32_t(2)); })})}), Value(6.5), TX(597), made(SHAPE(1115), {Value(10.0)})}; invoke(t242498, NM(945), SITE(153163), t242499, uint32_t(4)); }); });
{ double i_102813 = 0.0;
for (; (i_102813 < 3.0); (i_102813 = (i_102813 + 1.0))) {
(void)({ const Value t242503 = s2_102783; ({ const Value t242504[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t242505[] = {Value((2.65 + (i_102813 * 0.456))), tail4_102785}; call(G.at13_4764, undefined, t242505, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t242506[] = {Value((2.65 + (i_102813 * 0.456))), tail4_102785}; call(G.at13_4764, undefined, t242506, uint32_t(2)); })})}), Value(4.0), TX(597), made(SHAPE(1115), {Value(8.0)})}; invoke(t242503, NM(945), SITE(153164), t242504, uint32_t(4)); }); });
} }
return undefined;
}
// function 145677
Value w17440(const Call& c) { (void)c;   const Value now4_103001 = c.fn->held_()[0];  const Value t243026 = listOf(c[0]); Value q2_103003 = element(t243026, 1.0); 
return ({ const Value t243027 = get(q2_103003, NM(798), SITE(153720)); !truthy(t243027) ? t243027 : Value(((num(now4_103001) - num(get(q2_103003, NM(446), SITE(153721)))) > 4000.0)); });
}
// clear 145692
Value w17443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t243034 = true; set(self, NM(1390), Value(t243034), SITE(153729)); t243034; });
for (Walk t243035(listed({get(self, NM(450), SITE(153730)), get(self, NM(62), SITE(153731)), get(self, NM(53), SITE(153732)), get(self, NM(57), SITE(153733))})); t243035.next();) { Value m3_103011 = t243035.now();
(void)({ const Value t243036 = m3_103011; invoke(t243036, NM(530), SITE(153734), nullptr, uint32_t(0)); });
}
return undefined;
}
// quad2 146353
Value f17524(Value a2_103390, Value b_103391, Value c2_103392, Value d_103393, double u0_103394, double v0_103395, double u1_103396, double v1_103397, double k_103398, Box* n3_103385, Value v_103384) { 
if (({ Value t244017 = add(n3_103385->v, Value(42.0)); less(t244017, lengthOf(v_103384, SITE(154567)), 1); })) {
return undefined;
}
for (Walk t244018(listed({listed({a2_103390, Value(u0_103394), Value(v0_103395)}), listed({b_103391, Value(u1_103396), Value(v0_103395)}), listed({c2_103392, Value(u1_103396), Value(v1_103397)}), listed({a2_103390, Value(u0_103394), Value(v0_103395)}), listed({c2_103392, Value(u1_103396), Value(v1_103397)}), listed({d_103393, Value(u0_103394), Value(v1_103397)})})); t244018.next();) { const Value t244019 = listOf(t244018.now()); Value p_103399 = element(t244019, 0.0); Value x_103400 = element(t244019, 1.0); Value y_103401 = element(t244019, 2.0);
{
(void)({ double t244022 = ({ const double t244020 = num(n3_103385->v); n3_103385->v = Value((t244020 + 1.0)); t244020; }); ({ const Value t244021 = element(p_103399, 0.0); put(v_103384, Value(t244022), t244021); t244021; }); });
(void)({ double t244025 = ({ const double t244023 = num(n3_103385->v); n3_103385->v = Value((t244023 + 1.0)); t244023; }); ({ const Value t244024 = element(p_103399, 1.0); put(v_103384, Value(t244025), t244024); t244024; }); });
(void)({ double t244028 = ({ const double t244026 = num(n3_103385->v); n3_103385->v = Value((t244026 + 1.0)); t244026; }); ({ const Value t244027 = element(p_103399, 2.0); put(v_103384, Value(t244028), t244027); t244027; }); });
(void)({ const Value t244030 = x_103400; put(v_103384, Value(({ const double t244029 = num(n3_103385->v); n3_103385->v = Value((t244029 + 1.0)); t244029; })), t244030); t244030; });
(void)({ const Value t244032 = y_103401; put(v_103384, Value(({ const double t244031 = num(n3_103385->v); n3_103385->v = Value((t244031 + 1.0)); t244031; })), t244032); t244032; });
(void)({ const double t244034 = 0.0; put(v_103384, Value(({ const double t244033 = num(n3_103385->v); n3_103385->v = Value((t244033 + 1.0)); t244033; })), Value(t244034)); t244034; });
(void)({ const double t244036 = k_103398; put(v_103384, Value(({ const double t244035 = num(n3_103385->v); n3_103385->v = Value((t244035 + 1.0)); t244035; })), Value(t244036)); t244036; });
}
}
return undefined;
}
// paint 146847
Value w17559(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value life_103701 = c.fn->held_()[0]; const Value K2_103694 = c.fn->held_()[1]; const Value a2_103714 = c.fn->held_()[2]; const Value dir_103745 = c.fn->held_()[3]; const Value air_103741 = c.fn->held_()[4]; const Value walk6_103737 = c.fn->held_()[5]; const Value pose4_103738 = c.fn->held_()[6]; const Value q2_103713 = c.fn->held_()[7]; const Value lay5_103725 = c.fn->held_()[8];   
return ({ const Value t244807 = life_103701; ({ const Value t244808[] = {K2_103694, ({ const Value t244809 = global(NM(50), SITE(155194)); ({ const Value t244810[] = {({ const Value t244811 = global(NM(50), SITE(155195)); ({ const Value t244812[] = {({ const Value t244813 = global(NM(50), SITE(155196)); ({ const Value t244814[] = {a2_103714}; invoke(t244813, NM(543), SITE(155197), t244814, uint32_t(1)); }); })}; invoke(t244811, NM(1608), SITE(155198), t244812, uint32_t(1)); }); }), a2_103714, made(SHAPE(2395), {dir_103745, (truthy(air_103741) ? ({ 0.0; undefined; }) : walk6_103737), pose4_103738, ({ const Value t244815 = self; ({ const Value t244816[] = {get(q2_103713, NM(7), SITE(155199)), lay5_103725}; invoke(t244815, NM(563), SITE(155200), t244816, uint32_t(2)); }); })}), (truthy(air_103741) ? made(SHAPE(2396), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t244809, NM(55), SITE(155201), t244810, uint32_t(4)); }); })}; invoke(t244807, NM(660), SITE(155202), t244808, uint32_t(2)); }); });
}
// function 147684
Value w17591(const Call& c) { (void)c;   const Value o_103896 = c.fn->held_()[0];  Value p_103898 = c[0]; 
return listed({glue({TX(72), get(o_103896, NM(152), SITE(155534)), TX(115), get(p_103898, NM(126), SITE(155535)), get(p_103898, NM(186), SITE(155536)), (truthy(get(o_103896, NM(680), SITE(155537))) ? TX(246) : TX(2))}), made(SHAPE(2400), {get(o_103896, NM(152), SITE(155538)), Value(!!truthy(get(o_103896, NM(680), SITE(155539)))), ({ Obj* t245234 = object(1); copyInto(t245234, p_103898); Value{t245234}; })})});
}
// look 148750
Value w17684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104430 = c[0]; Value cock_104431 = c[1]; Value hood_104432 = c[2]; Value back6_104433 = c[3]; Value off3_104434 = c[4]; Value up6_104435 = c[5]; 
Value W9_104436 = get(st6_104430, NM(1563), SITE(156705));
if (!truthy(W9_104436)) {
return null;
}
Value e_104437 = (truthy(({ const Value t246598 = cock_104431; truthy(t246598) ? t246598 : hood_104432; })) ? listed({off3_104434, up6_104435, Value((-num(back6_104433)))}) : listed({Value(0.0), up6_104435, Value((-num(back6_104433)))})); Value q2_104438 = Value(object());
Value J4_104439 = ({ const Value t246599 = W9_104436; ({ const Value t246600[] = {(truthy(cock_104431) ? TX(13995) : (truthy(hood_104432) ? TX(2591) : TX(756))), e_104437, q2_104438}; invoke(t246599, NM(256), SITE(156706), t246600, uint32_t(3)); }); });
if (!truthy(J4_104439)) {
return null;
}
if (truthy(({ const Value t246601 = cock_104431; !truthy(t246601) ? t246601 : Value(equal(get(get(W9_104436, NM(186), SITE(156707)), NM(83), SITE(156708)), TX(772))); }))) {
(void)(J4_104439 = ({ const Value t246602 = W9_104436; ({ const Value t246603[] = {J4_104439, e_104437, Value(({ Value t246604 = get(get(W9_104436, NM(767), SITE(156709)), NM(321), SITE(156710)); (num(t246604) - num(get(get(W9_104436, NM(186), SITE(156711)), NM(148), SITE(156712)))); }))}; invoke(t246602, NM(3627), SITE(156713), t246603, uint32_t(3)); }); }));
}
Value a2_104440 = get(({ const Value t246605 = get(self, NM(1556), SITE(156714)); ({ const Value t246606[] = {get(st6_104430, NM(103), SITE(156715)), Value(object())}; invoke(t246605, NM(81), SITE(156716), t246606, uint32_t(2)); }); }), NM(60), SITE(156717)); double c2_104441 = std::cos(num(a2_104440)); double s2_104442 = std::sin(num(a2_104440)); Value E2_104443 = get(self, NM(287), SITE(156718));
(void)({ const Value t246607 = E2_104443; const Value t246608 = Value(0.0); const Value t246609 = element(t246607, t246608); const Value t246610 = add(t246609, Value(({ double t246611 = (c2_104441 * num(get(J4_104439, NM(61), SITE(156719)))); (t246611 + (s2_104442 * num(get(J4_104439, NM(116), SITE(156720))))); }))); put(t246607, t246608, t246610); t246610; });
(void)({ const Value t246612 = E2_104443; const Value t246613 = Value(1.0); const Value t246614 = element(t246612, t246613); const Value t246615 = add(t246614, get(J4_104439, NM(125), SITE(156721))); put(t246612, t246613, t246615); t246615; });
(void)({ const Value t246616 = E2_104443; const Value t246617 = Value(2.0); const Value t246618 = element(t246616, t246617); const Value t246619 = add(t246618, Value(({ double t246620 = (s2_104442 * num(get(J4_104439, NM(61), SITE(156722)))); (t246620 - (c2_104441 * num(get(J4_104439, NM(116), SITE(156723))))); }))); put(t246616, t246617, t246619); t246619; });
return J4_104439;
}
// function 149546
Value w17759(const Call& c) { (void)c;     Value q2_104919 = c[0]; 
return ({ const Value t248236 = ({ const Value t248234 = ({ const Value t248233 = ({ const bool t248232 = equal(get(q2_104919, NM(126), SITE(158239)), Value(0.0)); !t248232 ? Value(t248232) : get(q2_104919, NM(171), SITE(158240)); }); !truthy(t248233) ? t248233 : Value(!truthy(get(get(q2_104919, NM(171), SITE(158241)), NM(780), SITE(158242)))); }); !truthy(t248234) ? t248234 : Value(less(get(q2_104919, NM(550), SITE(158243)), Value(0.0), 1)); }); !truthy(t248236) ? t248236 : Value(({ Value t248235 = get(q2_104919, NM(550), SITE(158244)); less(t248235, Value((less(get(get(q2_104919, NM(171), SITE(158245)), NM(370), SITE(158246)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// of4 149554
Value f17764(Value q2_104943, Value e_104927) { Globals& G = *now_; 
Value f3_104944 = f17761(q2_104943); Value M7_104945 = ({ const Value t248304[] = {get(q2_104943, NM(60), SITE(158330)), get(q2_104943, NM(380), SITE(158331)), get(q2_104943, NM(374), SITE(158332))}; call(G.turnOf3_4755, undefined, t248304, uint32_t(3)); });
return listed({listed({Value(({ double t248309 = ({ double t248308 = ({ Value t248306 = get(q2_104943, NM(7), SITE(158333)); (num(t248306) - ({ Value t248305 = element(M7_104945, 8.0); (num(t248305) * num(get(f3_104944, NM(493), SITE(158334)))); })); }); (t248308 + ({ Value t248307 = element(M7_104945, 4.0); (num(t248307) * num(get(f3_104944, NM(8), SITE(158335)))); })); }); (t248309 - num(element(e_104927, 0.0))); })), Value(({ double t248314 = ({ double t248313 = ({ Value t248311 = get(q2_104943, NM(8), SITE(158336)); (num(t248311) - ({ Value t248310 = element(M7_104945, 9.0); (num(t248310) * num(get(f3_104944, NM(493), SITE(158337)))); })); }); (t248313 + ({ Value t248312 = element(M7_104945, 5.0); (num(t248312) * num(get(f3_104944, NM(8), SITE(158338)))); })); }); (t248314 - num(element(e_104927, 1.0))); })), Value(({ double t248319 = ({ double t248318 = ({ Value t248316 = get(q2_104943, NM(493), SITE(158339)); (num(t248316) - ({ Value t248315 = element(M7_104945, 10.0); (num(t248315) * num(get(f3_104944, NM(493), SITE(158340)))); })); }); (t248318 + ({ Value t248317 = element(M7_104945, 6.0); (num(t248317) * num(get(f3_104944, NM(8), SITE(158341)))); })); }); (t248319 - num(element(e_104927, 2.0))); })), get(f3_104944, NM(7), SITE(158342))}), listed({Value(std::sin(num(get(q2_104943, NM(60), SITE(158343))))), Value((-num(element(M7_104945, 9.0)))), Value((-std::cos(num(get(q2_104943, NM(60), SITE(158344))))))})});
}
// lights 149822
Value w17800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105146 = c[0]; Value L5_105147 = c[1]; Value a2_105148 = restArgs(c, 2); 
(void)({ const Value t248642 = a2_105148; set(self, NM(146), t248642, SITE(158555)); t248642; });
return undefined;
}
// c2 150607
double f17857(Box* seed2_105610) { 
return (num((seed2_105610->v = Value(Jmod((num(seed2_105610->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// look 154094
Value w18089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_107094 = c[0]; Value e_107095 = c[1]; Value t254169 = c[2]; if (t254169.undef()) t254169 = Value(object()); Value q2_107096 = t254169; 
Value p_107097 = get(self, NM(124), SITE(163268)); Value C7_107098 = get(self, NM(186), SITE(163269)); double u_107099 = Jmax(0.0, num(get(self, NM(174), SITE(163270)))); Value o_107100 = ({ const Value t254171 = self; Value t254170 = get(t254171, NM(632), SITE(163271)); if (!truthy(t254170)) { t254170 = Value(object()); set(t254171, NM(632), t254170, SITE(163272)); } t254170; });
(void)({ const Value t254172 = global(NM(50), SITE(163273)); ({ const Value t254173[] = {o_107100, made(SHAPE(2481), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t254172, NM(55), SITE(163274), t254173, uint32_t(2)); }); });
if ((less(get(self, NM(174), SITE(163275)), Value(0.0), 0) && !truthy(get(p_107097, NM(380), SITE(163276))))) {
return null;
}
Value crash2_107101 = ({ const bool t254177 = equal(get(self, NM(83), SITE(163277)), TX(2787)); t254177 ? Value(t254177) : ({ const Value t254176 = get(self, NM(484), SITE(163278)); !truthy(t254176) ? t254176 : ({ const Value t254174 = listed({TX(5323), TX(1531), TX(14075)}); ({ const Value t254175[] = {get(self, NM(83), SITE(163279))}; invoke(t254174, NM(443), SITE(163280), t254175, uint32_t(1)); }); }); }); });
if (equal(eye5_107094, TX(756))) {
{
if (!truthy(crash2_107101)) {
return null;
}
bool k_107119 = equal(get(self, NM(83), SITE(163281)), TX(2787)); Value s2_107120 = ({ const Value t254178[] = {Value(((u_107099 - (k_107119 ? 0.04 : 0.25)) / (k_107119 ? 1.05 : 2.2)))}; call(G.ease11_5090, undefined, t254178, uint32_t(1)); }); Value free4_107121 = ({ const Value t254179 = get(q2_107096, NM(735), SITE(163282)); truthy(t254179) ? t254179 : Value((-1.0)); }); Value deep4_107122 = (k_107119 ? ({ const Value t254180[] = {Value(((num(get(p_107097, NM(642), SITE(163283))) - 0.9) / 2.0))}; call(G.clamp20_5088, undefined, t254180, uint32_t(1)); }) : Value(0.0)); double al_107123 = (({ double t254181 = (num(s2_107120) * (k_107119 ? (64.0 - (26.0 * num(deep4_107122))) : 34.0)); (t254181 * G.D7_5092); }) * num(free4_107121)); Value far8_107124 = ({ const Value t254182[] = {Value((-num(element(e_107095, 2.0)))), Value((k_107119 ? (2.9 + (num(get(C7_107098, NM(85), SITE(163284))) * 0.5)) : (6.2 + (num(get(C7_107098, NM(85), SITE(163285))) * 0.25)))), s2_107120}; call(G.mix13_5089, undefined, t254182, uint32_t(3)); }); Value high4_107125 = ({ const Value t254183[] = {element(e_107095, 1.0), Value((k_107119 ? ({ double t254184 = (1.2 + (num(get(C7_107098, NM(140), SITE(163286))) * 0.55)); (t254184 + (1.0 * num(deep4_107122))); }) : 2.5)), s2_107120}; call(G.mix13_5089, undefined, t254183, uint32_t(3)); }); Value tz_107126 = ({ const Value t254185[] = {Value(0.0), Value((k_107119 ? (num(get(C7_107098, NM(85), SITE(163287))) * 0.2) : 0.0)), s2_107120}; call(G.mix13_5089, undefined, t254185, uint32_t(3)); });
(void)({ const double t254187 = ({ double t254186 = (num(tz_107126) - (std::cos(al_107123) * num(far8_107124))); (t254186 - num(element(e_107095, 2.0))); }); set(o_107100, NM(116), Value(t254187), SITE(163288)); t254187; });
(void)({ const double t254189 = ({ double t254188 = (std::sin(al_107123) * num(far8_107124)); (t254188 + (num(get(p_107097, NM(271), SITE(163289))) * (k_107119 ? 0.5 : 1.0))); }); set(o_107100, NM(61), Value(t254189), SITE(163290)); t254189; });
(void)({ const double t254190 = (num(high4_107125) - num(element(e_107095, 1.0))); set(o_107100, NM(125), Value(t254190), SITE(163291)); t254190; });
double df_107127 = (num(tz_107126) - num(({ Value t254191 = element(e_107095, 2.0); add(t254191, get(o_107100, NM(116), SITE(163292))); }))); double dr_107128 = ({ Value t254192 = get(p_107097, NM(271), SITE(163293)); (num(t254192) - num(get(o_107100, NM(61), SITE(163294)))); });
(void)({ const double t254193 = (num(s2_107120) * std::atan2(dr_107128, Jmax(0.5, df_107127))); set(o_107100, NM(847), Value(t254193), SITE(163295)); t254193; });
(void)({ const double t254195 = (({ double t254194 = (-num(s2_107120)); (t254194 * std::atan2((num(high4_107125) - (num(get(C7_107098, NM(140), SITE(163296))) * 0.45)), Jhypot(df_107127, dr_107128))); }) * 0.62); set(o_107100, NM(380), Value(t254195), SITE(163297)); t254195; });
return o_107100;
}
}
Value a2_107102 = get(p_107097, NM(847), SITE(163298)); double ca_107103 = std::cos(num(a2_107102)); double sa_107104 = std::sin(num(a2_107102)); double cp_107105 = std::cos(num(get(p_107097, NM(380), SITE(163299)))); double sp_107106 = std::sin(num(get(p_107097, NM(380), SITE(163300)))); double cr_107107 = std::cos(num(get(p_107097, NM(374), SITE(163301)))); double sr_107108 = std::sin(num(get(p_107097, NM(374), SITE(163302))));
const Value t254196 = listOf(e_107095); Value x_107109 = element(t254196, 0.0); Value y_107110 = element(t254196, 1.0); Value z_107111 = element(t254196, 2.0); double head6_107112 = 0.0; double hp_107113 = 0.0; double hy2_107114 = 0.0;
if (truthy(({ const Value t254197 = crash2_107101; !truthy(t254197) ? t254197 : Value(equal(eye5_107094, TX(13995))); }))) {
{
double T6_107129 = (truthy(get(self, NM(196), SITE(163305))) ? Jmax(0.09, (num(get(get(self, NM(196), SITE(163303)), NM(790), SITE(163304))) * 1.15)) : 0.12); double h4_107130 = Jmin(1.0, num(get(self, NM(203), SITE(163306)))); double w_107131 = (u_107099 - T6_107129);
(void)(head6_107112 = ((u_107099 < T6_107129) ? std::sin((((u_107099 / T6_107129) * M_PI) / 2.0)) : (std::exp(((-w_107131) * 5.5)) * std::cos((w_107131 * 7.5)))));
if (!truthy(get(self, NM(196), SITE(163307)))) {
(void)(head6_107112 = (head6_107112 * 0.25));
}
(void)(hp_107113 = (((-head6_107112) * 0.3) * h4_107130));
(void)(hy2_107114 = ((({ double t254198 = head6_107112; (t254198 * num(element(get(self, NM(492), SITE(163308)), 2.0))); }) * 0.1) * h4_107130));
(void)(head6_107112 = (head6_107112 * (0.24 * std::sqrt(h4_107130))));
(void)(z_107111 = ({ Value t254199 = z_107111; add(t254199, Value(head6_107112)); }));
(void)(y_107110 = Value(({ Value t254200 = y_107110; (num(t254200) - (std::fabs(head6_107112) * 0.25)); })));
}
}
double X_107115 = ({ double t254201 = (num(x_107109) * cr_107107); (t254201 - (num(y_107110) * sr_107108)); }); double Y_107116 = ({ double t254202 = (num(x_107109) * sr_107108); (t254202 + (num(y_107110) * cr_107107)); }); double F6_107117 = ((num(z_107111) * cp_107105) - (Y_107116 * sp_107106)); double U2_107118 = ((num(z_107111) * sp_107106) + (Y_107116 * cp_107105));
(void)({ const double t254203 = (((F6_107117 * ca_107103) - (X_107115 * sa_107104)) - num(element(e_107095, 2.0))); set(o_107100, NM(116), Value(t254203), SITE(163309)); t254203; });
(void)({ const double t254205 = ({ Value t254204 = add(Value(((F6_107117 * sa_107104) + (X_107115 * ca_107103))), get(p_107097, NM(271), SITE(163310))); (num(t254204) - num(element(e_107095, 0.0))); }); set(o_107100, NM(61), Value(t254205), SITE(163311)); t254205; });
(void)({ const double t254207 = ({ Value t254206 = add(Value(U2_107118), get(p_107097, NM(145), SITE(163312))); (num(t254206) - num(element(e_107095, 1.0))); }); set(o_107100, NM(125), Value(t254207), SITE(163313)); t254207; });
(void)({ const Value t254208 = add(a2_107102, Value(hy2_107114)); set(o_107100, NM(847), t254208, SITE(163314)); t254208; });
(void)({ const Value t254211 = ({ const Value t254209[] = {({ Value t254210 = get(p_107097, NM(380), SITE(163315)); add(t254210, Value(hp_107113)); }), Value((-1.15)), Value(1.15)}; call(G.clamp20_5088, undefined, t254209, uint32_t(3)); }); set(o_107100, NM(380), t254211, SITE(163316)); t254211; });
(void)({ const Value t254213 = ({ const Value t254212[] = {get(p_107097, NM(374), SITE(163317)), Value((-0.5)), Value(0.5)}; call(G.clamp20_5088, undefined, t254212, uint32_t(3)); }); set(o_107100, NM(374), t254213, SITE(163318)); t254213; });
if ((equal(eye5_107094, TX(2591)) && equal(get(self, NM(83), SITE(163319)), TX(2787)))) {
{
(void)({ const Value t254214 = o_107100; const Value t254216 = get(t254214, NM(125), SITE(163320)); const Value t254217 = add(t254216, Value((0.15 * num(get(p_107097, NM(1990), SITE(163321)))))); set(t254214, NM(125), t254217, SITE(163322)); t254217; });
(void)({ const Value t254218 = o_107100; const Value t254220 = get(t254218, NM(380), SITE(163323)); const double t254221 = (num(t254220) - (0.03 * num(get(p_107097, NM(1990), SITE(163324))))); set(t254218, NM(380), Value(t254221), SITE(163325)); t254221; });
}
}
(void)({ const Value t254223 = made(SHAPE(2482), {Value((-hy2_107114)), Value((-hp_107113)), Value(head6_107112), Value((truthy(crash2_107101) ? ((({ double t254222 = (num(element(get(self, NM(492), SITE(163326)), 3.0)) * 1.5); (t254222 * Jmin(1.0, num(get(self, NM(203), SITE(163327))))); }) * (1.0 - std::exp(((-u_107099) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_107099) * 3.0))))) : 0.0))}); set(o_107100, NM(1573), t254223, SITE(163328)); t254223; });
return o_107100;
}
// card 154330
Value w18106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107330 = c[0]; Value key7_107331 = c[1]; Value W9_107332 = c[2]; Value H7_107333 = c[3]; Value m3_107334 = c[4]; Value draw5_107335 = c[5]; Value p_107336 = c[6]; Value lit8_107337 = c[7]; Value over25_107338 = c[8]; 
Value gl_107339 = get(A3_107330, NM(522), SITE(163616)); Value g_107340 = get(gl_107339, NM(127), SITE(163617)); Value o_107341 = ({ const Value t254587 = ({ const Value t254590 = A3_107330; Value t254589 = get(t254590, NM(2796), SITE(163618)); if (!truthy(t254589)) { t254589 = Value(object()); set(t254590, NM(2796), t254589, SITE(163619)); } t254589; }); const Value t254588 = key7_107331; Value t254586 = element(t254587, t254588); if (!truthy(t254586)) { t254586 = made(SHAPE(2484), {({ const Value t254591 = gl_107339; ({ const Value t254592[] = {W9_107332, H7_107333}; invoke(t254591, NM(1434), SITE(163620), t254592, uint32_t(2)); }); }), ({ const Value t254597 = ({ const Value t254593 = global(NM(50), SITE(163621)); ({ const Value t254594[] = {({ const Value t254595 = global(NM(5), SITE(163622)); ({ const Value t254596[] = {TX(19)}; invoke(t254595, NM(41), SITE(163623), t254596, uint32_t(1)); }); }), made(SHAPE(726), {W9_107332, H7_107333})}; invoke(t254593, NM(55), SITE(163624), t254594, uint32_t(2)); }); }); ({ const Value t254598[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t254597, NM(43), SITE(163625), t254598, uint32_t(2)); }); }), Value(0.0)}); put(t254587, t254588, t254586); } t254586; });
if ((Jmod(({ const Value t254599 = o_107341; const double t254601 = num(get(t254599, NM(126), SITE(163626))); const double t254602 = (t254601 + 1.0); set(t254599, NM(126), Value(t254602), SITE(163627)); t254601; }), 2.0) == 0.0)) {
{
(void)({ const Value t254603 = get(o_107341, NM(186), SITE(163628)); ({ const Value t254604[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t254603, NM(118), SITE(163629), t254604, uint32_t(6)); }); });
(void)({ const Value t254605 = get(o_107341, NM(186), SITE(163630)); ({ const Value t254606[] = {Value(0.0), Value(0.0), W9_107332, H7_107333}; invoke(t254605, NM(1927), SITE(163631), t254606, uint32_t(4)); }); });
(void)({ const Value t254607[] = {get(o_107341, NM(186), SITE(163632))}; call(draw5_107335, undefined, t254607, uint32_t(1)); });
(void)({ const Value t254608 = gl_107339; ({ const Value t254609[] = {get(o_107341, NM(174), SITE(163633)), get(get(o_107341, NM(186), SITE(163634)), NM(1618), SITE(163635))}; invoke(t254608, NM(204), SITE(163636), t254609, uint32_t(2)); }); });
}
}
Value e_107342 = get(A3_107330, NM(287), SITE(163637)); double x_107343 = ({ Value t254610 = element(p_107336, 0.0); (num(t254610) - num(element(e_107342, 0.0))); }); double y_107344 = ({ Value t254611 = element(p_107336, 1.0); (num(t254611) - num(element(e_107342, 1.0))); }); double z_107345 = ({ Value t254612 = element(p_107336, 2.0); (num(t254612) - num(element(e_107342, 2.0))); }); double deep4_107346 = ({ double t254613 = (x_107343 * num(element(get(A3_107330, NM(1822), SITE(163638)), 0.0))); (t254613 + (z_107345 * num(element(get(A3_107330, NM(1822), SITE(163639)), 2.0)))); });
if ((deep4_107346 < 0.3)) {
return undefined;
}
double far8_107347 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_107346))); Value X_107348 = get(A3_107330, NM(1591), SITE(163640)); double w_107349 = ((num(W9_107332) / num(m3_107334)) / 2.0); double h4_107350 = (num(H7_107333) / num(m3_107334)); Value l_107351 = ({ const Value t254615 = self; Value t254614 = get(t254615, NM(3827), SITE(163641)); if (!truthy(t254614)) { t254614 = ({ const Value t254616[] = {Value(30.0)}; construct(global(NM(205), SITE(163643)), t254616, uint32_t(1)); }); set(t254615, NM(3827), t254614, SITE(163642)); } t254614; });
double j_107352 = 0.0;
for (Walk t254617(G.CORN3_5097); t254617.next();) { const Value t254618 = listOf(t254617.now()); Value u_107353 = element(t254618, 0.0); Value v_107354 = element(t254618, 1.0);
{
double s2_107355 = (less(v_107354, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t254621 = ({ const double t254619 = j_107352; j_107352 = (t254619 + 1.0); t254619; }); ({ const double t254620 = ((x_107343 + ((num(element(X_107348, 0.0)) * num(u_107353)) * w_107349)) * far8_107347); put(l_107351, Value(t254621), Value(t254620)); t254620; }); });
(void)({ const double t254623 = ((y_107344 + (s2_107355 * h4_107350)) * far8_107347); put(l_107351, Value(({ const double t254622 = j_107352; j_107352 = (t254622 + 1.0); t254622; })), Value(t254623)); t254623; });
(void)({ double t254626 = ({ const double t254624 = j_107352; j_107352 = (t254624 + 1.0); t254624; }); ({ const double t254625 = ((z_107345 + ((num(element(X_107348, 2.0)) * num(u_107353)) * w_107349)) * far8_107347); put(l_107351, Value(t254626), Value(t254625)); t254625; }); });
(void)({ double t254629 = ({ const double t254627 = j_107352; j_107352 = (t254627 + 1.0); t254627; }); ({ const double t254628 = (0.5 + (num(u_107353) * 0.5)); put(l_107351, Value(t254629), Value(t254628)); t254628; }); });
(void)({ const double t254631 = (1.0 - s2_107355); put(l_107351, Value(({ const double t254630 = j_107352; j_107352 = (t254630 + 1.0); t254630; })), Value(t254631)); t254631; });
}
}
(void)({ const Value t254632 = g_107340; ({ const Value t254633[] = {get(g_107340, NM(1825), SITE(163644))}; invoke(t254632, NM(1826), SITE(163645), t254633, uint32_t(1)); }); });
(void)({ const Value t254634 = g_107340; ({ const Value t254635[] = {Value(false)}; invoke(t254634, NM(1827), SITE(163646), t254635, uint32_t(1)); }); });
if (truthy(over25_107338)) {
(void)({ const Value t254636 = g_107340; ({ const Value t254637[] = {get(g_107340, NM(3531), SITE(163647))}; invoke(t254636, NM(1983), SITE(163648), t254637, uint32_t(1)); }); });
}
(void)({ const Value t254638 = gl_107339; ({ const Value t254639[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value((truthy(lit8_107337) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t254640 = lit8_107337; truthy(t254640) ? t254640 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t254638, NM(839), SITE(163649), t254639, uint32_t(2)); }); });
(void)({ const Value t254641 = g_107340; ({ const Value t254642[] = {element(get(get(get(get(gl_107339, NM(124), SITE(163650)), NM(1820), SITE(163651)), NM(125), SITE(163652)), NM(169), SITE(163653)), 0.0), Value(0.0), Value(0.0)}; invoke(t254641, NM(3828), SITE(163654), t254642, uint32_t(3)); }); });
(void)({ const Value t254643 = g_107340; ({ const Value t254644[] = {element(get(get(get(get(gl_107339, NM(124), SITE(163655)), NM(1820), SITE(163656)), NM(125), SITE(163657)), NM(81), SITE(163658)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t254643, NM(1828), SITE(163659), t254644, uint32_t(4)); }); });
(void)({ const Value t254645 = gl_107339; ({ const Value t254646[] = {get(o_107341, NM(174), SITE(163660))}; invoke(t254645, NM(1128), SITE(163661), t254646, uint32_t(1)); }); });
(void)({ const Value t254647 = gl_107339; ({ const Value t254648[] = {TX(2617), l_107351, Value(30.0)}; invoke(t254647, NM(1015), SITE(163662), t254648, uint32_t(3)); }); });
(void)({ const Value t254649 = g_107340; ({ const Value t254650[] = {Value(true)}; invoke(t254649, NM(1827), SITE(163663), t254650, uint32_t(1)); }); });
if (truthy(over25_107338)) {
(void)({ const Value t254651 = g_107340; ({ const Value t254652[] = {get(g_107340, NM(3531), SITE(163664))}; invoke(t254651, NM(1826), SITE(163665), t254652, uint32_t(1)); }); });
}
return undefined;
}
// clamp21 154519
Value w18116(const Call& c) { (void)c;     Value x_107383 = c[0]; Value t254696 = c[1]; if (t254696.undef()) t254696 = Value(0.0); Value a2_107384 = t254696; Value t254697 = c[2]; if (t254697.undef()) t254697 = Value(1.0); Value b_107385 = t254697; 
return (less(x_107383, a2_107384, 0) ? a2_107384 : (less(x_107383, b_107385, 1) ? b_107385 : x_107383));
}
// tree 155467
Value w18203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107874 = c[0]; Value l_107875 = c[1]; Value r4_107876 = c[2]; Value y_107877 = c[3]; Value H7_107878 = c[4]; Value t_107879 = c[5]; Value rival_107880 = c[6]; Value pos_107881 = c[7]; Value w_107882 = c[8]; Value h4_107883 = c[9]; 
Value low9_107884 = ({ const Value t256454 = ({ const bool t256451 = ((less(w_107882, Value(380.0), 0) && !truthy(get(G.HUD_71, NM(551), SITE(165533)))) && !truthy(get(({ const Value t256448 = self; invoke(t256448, NM(386), SITE(165534), nullptr, uint32_t(0)); }), NM(260), SITE(165535)))); !t256451 ? Value(t256451) : ({ const Value t256449 = get(get(global(NM(5), SITE(165536)), NM(6), SITE(165537)), NM(18), SITE(165538)); ({ const Value t256450[] = {TX(5119)}; invoke(t256449, NM(2082), SITE(165539), t256450, uint32_t(1)); }); }); }); !truthy(t256454) ? t256454 : ({ const Value t256452 = get(get(global(NM(5), SITE(165540)), NM(6), SITE(165541)), NM(18), SITE(165542)); ({ const Value t256453[] = {TX(5117)}; invoke(t256452, NM(2082), SITE(165543), t256453, uint32_t(1)); }); }); });
if (truthy(low9_107884)) {
(void)(r4_107876 = add(r4_107876, Value(11.0)));
}
if (truthy(({ const Value t256457 = get(self, NM(1595), SITE(165544)); !truthy(t256457) ? t256457 : ({ const Value t256455 = get(get(global(NM(5), SITE(165545)), NM(6), SITE(165546)), NM(18), SITE(165547)); ({ const Value t256456[] = {TX(5117)}; invoke(t256455, NM(2082), SITE(165548), t256456, uint32_t(1)); }); }); }))) {
(void)(H7_107878 = Value(({ Value t256464 = H7_107878; Value t256465 = (truthy(({ const bool t256459 = less(w_107882, h4_107883, 1); t256459 ? Value(t256459) : get(({ const Value t256458 = self; invoke(t256458, NM(386), SITE(165549), nullptr, uint32_t(0)); }), NM(260), SITE(165550)); })) ? H7_107878 : Value(136.0)); Jmin(Jmin(num(t256464), num(t256465)), ({ double t256463 = (truthy(low9_107884) ? 70.0 : 88.0); Jmax(t256463, ((num(({ const Value t256460 = get(self, NM(1595), SITE(165551)); ({ const Value t256461[] = {Value(({ Value t256462 = r4_107876; (num(t256462) - (num(H7_107878) * 0.37)); })), r4_107876}; invoke(t256460, NM(1959), SITE(165552), t256461, uint32_t(2)); }); })) - num(y_107877)) - 5.0)); })); })));
}
{
Value o_107889 = get(({ const Value t256466 = self; invoke(t256466, NM(386), SITE(165553), nullptr, uint32_t(0)); }), NM(159), SITE(165554));
if (less(o_107889, Value(0.0), 1)) {
(void)(H7_107878 = Value(({ Value t256467 = H7_107878; Jmin(num(t256467), Jmax(88.0, ((num(o_107889) - num(y_107877)) - 8.0))); })));
}
}
(void)({ const Value t256469 = listed({Value(({ Value t256468 = r4_107876; (num(t256468) - (num(H7_107878) * 0.37)); })), y_107877, r4_107876, add(y_107877, H7_107878)}); set(self, NM(2514), t256469, SITE(165555)); t256469; });
double W9_107885 = Jround((num(H7_107878) * 0.37)); bool up6_107886 = (equal(get(t_107879, NM(1912), SITE(165556)), Value(0.0)) && ({ Value t256470 = get(t_107879, NM(2622), SITE(165557)); !equal(t256470, ({ 0.0; undefined; })); })); double L5_107887 = ({ double t256479 = (num(r4_107876) - W9_107885); Value t256480 = H7_107878; f4775(x_107874, t256479, y_107877, t256480, made(SHAPE(2518), {({ const Value t256471[] = {pos_107881, get(t_107879, NM(1912), SITE(165558)), get(t_107879, NM(1910), SITE(165559))}; call(G.beams2_4548, undefined, t256471, uint32_t(3)); }), (truthy(rival_107880) ? ({ const Value t256472[] = {get(rival_107880, NM(1911), SITE(165560)), ({ const Value t256473 = get(rival_107880, NM(1912), SITE(165561)); !t256473.none() ? t256473 : get(t_107879, NM(1912), SITE(165562)); })}; call(G.beams2_4548, undefined, t256472, uint32_t(2)); }) : null), ({ const Value t256474 = get(t_107879, NM(574), SITE(165563)); truthy(t256474) ? t256474 : Value(0.0); }), get(self, NM(1894), SITE(165564)), Value((up6_107886 ? (less(w_107882, h4_107883, 1) ? 1.0 : 2.0) : 0.0)), Value(((up6_107886 && less(H7_107878, Value(100.0), 3)) && !truthy(({ const bool t256478 = (equal(get(self, NM(1574), SITE(165565)), Value(2.0)) && !truthy(get(({ const Value t256475 = self; invoke(t256475, NM(386), SITE(165566), nullptr, uint32_t(0)); }), NM(62), SITE(165567)))); !t256478 ? Value(t256478) : ({ const Value t256476 = get(get(global(NM(5), SITE(165568)), NM(6), SITE(165569)), NM(18), SITE(165570)); ({ const Value t256477[] = {TX(5117)}; invoke(t256476, NM(2082), SITE(165571), t256477, uint32_t(1)); }); }); }))))})); });
(void)({ L5_107887; undefined; });
double slim4_107888 = (truthy(({ const bool t256482 = !truthy(get(({ const Value t256481 = self; invoke(t256481, NM(386), SITE(165572), nullptr, uint32_t(0)); }), NM(62), SITE(165573))); !t256482 ? Value(t256482) : get(self, NM(1849), SITE(165574)); })) ? 22.0 : 0.0);
(void)({ const double t256487 = ((132.0 - slim4_107888) - (truthy(({ const Value t256486 = ({ const double t256483 = slim4_107888; !truthy(t256483) ? Value(t256483) : Value(less(w_107882, Value(380.0), 0)); }); !truthy(t256486) ? t256486 : ({ const Value t256484 = get(get(global(NM(5), SITE(165575)), NM(6), SITE(165576)), NM(18), SITE(165577)); ({ const Value t256485[] = {TX(5117)}; invoke(t256484, NM(2082), SITE(165578), t256485, uint32_t(1)); }); }); })) ? 14.0 : 0.0)); set(self, NM(146), Value(t256487), SITE(165579)); t256487; });
if ((up6_107886 && equal(get(self, NM(1574), SITE(165580)), Value(2.0)))) {
(void)({ Value t256496 = ({ Value t256488 = add(l_107875, Value(10.0)); add(t256488, get(self, NM(146), SITE(165581))); }); double t256497 = ({ double t256495 = ({ Value t256490 = add(y_107877, Value(24.0)); (num(t256490) - num(({ const Value t256489 = get(self, NM(882), SITE(165582)); truthy(t256489) ? t256489 : Value(0.0); }))); }); (t256495 + (truthy(({ const Value t256494 = get(({ const Value t256491 = self; invoke(t256491, NM(386), SITE(165584), nullptr, uint32_t(0)); }), NM(260), SITE(165585)); !truthy(t256494) ? t256494 : ({ const Value t256493 = get(self, NM(1849), SITE(165586)); truthy(t256493) ? t256493 : Value(!truthy(get(({ const Value t256492 = self; invoke(t256492, NM(386), SITE(165587), nullptr, uint32_t(0)); }), NM(159), SITE(165588)))); }); })) ? ((less(w_107882, h4_107883, 0) && less(global(NM(10), SITE(165583)), Value(680.0), 2)) ? 34.0 : 58.0) : (less(w_107882, h4_107883, 1) ? 9.0 : 0.0))); }); f4779(x_107874, t256496, t256497, get(self, NM(146), SITE(165589)), pos_107881); });
}
return undefined;
}
// function 156013
Value w18286(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t256999 = self; invoke(t256999, NM(3884), SITE(166073), nullptr, uint32_t(0)); });
}
// n3 156096
Value f18298(Value m3_108082, bool ft_108075) { 
return (ft_108075 ? add(({ const Value t257140 = Value((num(m3_108082) * 3.2808)); ({ const Value t257141[] = {Value(1.0)}; invoke(t257140, NM(437), SITE(166224), t257141, uint32_t(1)); }); }), TX(2042)) : add(({ const Value t257142 = m3_108082; ({ const Value t257143[] = {Value(2.0)}; invoke(t257142, NM(437), SITE(166225), t257143, uint32_t(1)); }); }), TX(1964)));
}
// alone 156881
Value w18357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_108261 = c[0]; 
if (!truthy(get(self, NM(450), SITE(166696)))) {
return undefined;
}
Value H7_108262 = get(self, NM(542), SITE(166697));
(void)({ const bool t257639 = false; set(self, NM(450), Value(t257639), SITE(166698)); t257639; });
(void)({ const Value t257640 = why_108261; set(self, NM(2292), t257640, SITE(166699)); t257640; });
(void)({ const bool t257641 = true; set(self, NM(2415), Value(t257641), SITE(166700)); t257641; });
if (!truthy(H7_108262)) {
return undefined;
}
for (Walk t257642(({ const Value t257643 = get(H7_108262, NM(200), SITE(166701)); invoke(t257643, NM(74), SITE(166702), nullptr, uint32_t(0)); })); t257642.next();) { Value b_108263 = t257642.now();
if ((equal(get(b_108263, NM(502), SITE(166703)), null) && !truthy(get(b_108263, NM(143), SITE(166704))))) {
{
(void)({ const Value t257644 = H7_108262; ({ const Value t257645[] = {b_108263}; invoke(t257644, NM(1582), SITE(166705), t257645, uint32_t(1)); }); });
(void)({ const Value t257646 = get(b_108263, NM(91), SITE(166706)); set(self, NM(441), t257646, SITE(166707)); t257646; });
}
}
}
for (Walk t257647(({ const Value t257648 = get(H7_108262, NM(3913), SITE(166708)); invoke(t257648, NM(74), SITE(166709), nullptr, uint32_t(0)); })); t257647.next();) { Value b_108264 = t257647.now();
(void)({ const Value t257649 = H7_108262; ({ const Value t257650[] = {b_108264}; invoke(t257649, NM(1582), SITE(166710), t257650, uint32_t(1)); }); });
}
(void)({ Value t257652; t257652 = ({ const Value t257653 = get(H7_108262, NM(1186), SITE(166711)); const Value t257654 = get(t257653, NM(1582), SITE(166712)); if (t257654.none()) goto L257651; call(t257654, t257653, nullptr, uint32_t(0)); }); L257651: t257652; });
if ((!equal(get(get(H7_108262, NM(219), SITE(166713)), NM(1912), SITE(166714)), TX(2896)) && !equal(get(get(H7_108262, NM(219), SITE(166715)), NM(1912), SITE(166716)), TX(2895)))) {
{
if ((!equal(get(self, NM(3897), SITE(166717)), null) && ({ double t257656 = ({ Value t257655 = get(self, NM(3897), SITE(166718)); (num(t257655) - num(get(get(self, NM(153), SITE(166719)), NM(2212), SITE(166720)))); }); (t257656 > G.LATE4_5210); }))) {
(void)({ const Value t257657 = null; set(self, NM(3897), t257657, SITE(166721)); t257657; });
}
}
}
return undefined;
}
// taken 157408
Value w18399(const Call& c) { Globals& G = *now_; (void)c;     Value i_108453 = c[0]; Value track3_108454 = c[1]; Value kg_108455 = c[2]; Value t258252 = c[3]; if (t258252.undef()) t258252 = Value(1.0); Value power2_108456 = t258252; 
return Value(({ Value t258253 = element(G.USED_5267, 0.0); f5446(i_108453, track3_108454, kg_108455, power2_108456, null, t258253, element(G.USED_5267, 1.0)); }));
}
// round 157675
Value w18417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108579 = c[0]; Value x_108580 = c[1]; Value v_108581 = c[2]; Value y_108582 = c[3]; 
Value X_108583 = get(self, NM(1556), SITE(167601)); double far8_108584 = ({ double t258615 = (14.0 + (2.2 * num(v_108581))); (t258615 + ((num(v_108581) * num(v_108581)) / 12.0)); });
Value b_108585 = null; double gap3_108586 = far8_108584;
{ double i_108592 = 0.0;
for (; ({ double t258617 = i_108592; less(Value(t258617), get(H7_108579, NM(126), SITE(167602)), 0); }); (i_108592 = (i_108592 + 1.0))) {
{
Value o_108593 = ({ Value t258618 = get(H7_108579, NM(292), SITE(167603)); element(t258618, i_108592); });
if ((equal(o_108593, self) || !truthy(({ const Value t258619[] = {o_108593}; call(G.lame_5272, undefined, t258619, uint32_t(1)); })))) {
continue;
}
double g_108594 = ({ double t258622 = ({ Value t258620 = get(o_108593, NM(103), SITE(167604)); (num(t258620) - num(get(self, NM(103), SITE(167605)))); }); (t258622 - (num(({ Value t258621 = get(o_108593, NM(85), SITE(167606)); add(t258621, get(self, NM(85), SITE(167607))); })) / 2.0)); }); double h5_108595 = (num(({ Value t258623 = get(o_108593, NM(4), SITE(167608)); add(t258623, get(self, NM(4), SITE(167609))); })) / 2.0);
if ((((g_108594 < ((-num(({ Value t258624 = get(o_108593, NM(85), SITE(167610)); add(t258624, get(self, NM(85), SITE(167611))); }))) * 0.7)) || (g_108594 > gap3_108586)) || ((std::fabs((num(get(o_108593, NM(8), SITE(167612))) - num(y_108582))) > (h5_108595 + 0.55)) && ({ double t258629 = std::fabs(({ Value t258625 = get(o_108593, NM(8), SITE(167613)); (num(t258625) - num(get(self, NM(8), SITE(167614)))); })); less(Value(t258629), (equal(o_108593, get(self, NM(3922), SITE(167615))) ? add(({ Value t258628 = ({ const Value t258626[] = {o_108593}; call(G.halfWide_5194, undefined, t258626, uint32_t(1)); }); add(t258628, ({ const Value t258627[] = {self}; call(G.halfWide_5194, undefined, t258627, uint32_t(1)); })); }), Value(0.15)) : Value((h5_108595 + 0.12))), 1); })))) {
continue;
}
(void)(b_108585 = o_108593);
(void)(gap3_108586 = g_108594);
}
} }
(void)({ const Value t258630 = b_108585; set(self, NM(3922), t258630, SITE(167616)); t258630; });
if (!truthy(b_108585)) {
return y_108582;
}
double h4_108587 = (num(({ Value t258631 = get(b_108585, NM(4), SITE(167617)); add(t258631, get(self, NM(4), SITE(167618))); })) / 2.0);
if ((std::fabs((num(get(b_108585, NM(8), SITE(167619))) - num(y_108582))) > (h4_108587 + 0.5))) {
return (truthy(({ const bool t258635 = ((less(v_108581, Value(6.0), 1) || (gap3_108586 < 0.0)) || (std::fabs(({ Value t258632 = get(b_108585, NM(8), SITE(167621)); (num(t258632) - num(get(self, NM(8), SITE(167622)))); })) > (h4_108587 * 0.6))); t258635 ? Value(t258635) : ({ const Value t258633 = self; ({ const Value t258634[] = {H7_108579, y_108582, v_108581, get(self, NM(8), SITE(167623)), b_108585}; invoke(t258633, NM(530), SITE(167624), t258634, uint32_t(5)); }); }); })) ? y_108582 : get(self, NM(8), SITE(167620)));
}
double lo_108588 = (-99.0); double hi_108589 = 99.0;
{ double q2_108596 = 0.0;
for (; (q2_108596 <= 2.0); (q2_108596 = (q2_108596 + 1.0))) {
{
Value k_108597 = ({ const Value t258637 = X_108583; ({ const Value t258638[] = {add(x_108580, Value((({ double t258639 = q2_108596; (t258639 * Jmax(6.0, (gap3_108586 + 6.0))); }) / 2.0)))}; invoke(t258637, NM(152), SITE(167625), t258638, uint32_t(1)); }); });
(void)(lo_108588 = ({ double t258642 = lo_108588; Jmax(t258642, num(({ const Value t258640 = self; ({ const Value t258641[] = {k_108597}; invoke(t258640, NM(3930), SITE(167626), t258641, uint32_t(1)); }); }))); }));
(void)(hi_108589 = ({ double t258645 = hi_108589; Jmin(t258645, num(({ const Value t258643 = self; ({ const Value t258644[] = {k_108597}; invoke(t258643, NM(3931), SITE(167627), t258644, uint32_t(1)); }); }))); }));
}
} }
double d_108590 = ({ Value t258646 = get(self, NM(8), SITE(167628)); (num(t258646) - num(get(b_108585, NM(8), SITE(167629)))); }); double one11_108591 = ((std::fabs(d_108590) > 0.3) ? Jsign(d_108590) : (({ double t258649 = ({ double t258647 = hi_108589; (t258647 - num(get(b_108585, NM(8), SITE(167630)))); }); (t258649 > ({ Value t258648 = get(b_108585, NM(8), SITE(167631)); (num(t258648) - lo_108588); })); }) ? 1.0 : (-1.0)));
for (Walk t258650(listed({Value(one11_108591), Value((-one11_108591))})); t258650.next();) { Value q2_108598 = t258650.now();
{
Value z_108599 = ({ Value t258651 = get(b_108585, NM(8), SITE(167632)); add(t258651, Value((num(q2_108598) * (h4_108587 + 0.7)))); });
(void)(z_108599 = ({ const Value t258652[] = {z_108599, Value(lo_108588), Value(hi_108589)}; call(G.clamp4_264, undefined, t258652, uint32_t(3)); }));
if (truthy(({ const bool t258656 = (std::fabs(({ Value t258653 = z_108599; (num(t258653) - num(get(b_108585, NM(8), SITE(167633)))); })) >= (h4_108587 + 0.3)); !t258656 ? Value(t258656) : ({ const Value t258654 = self; ({ const Value t258655[] = {H7_108579, z_108599, v_108581, get(self, NM(8), SITE(167634)), b_108585}; invoke(t258654, NM(530), SITE(167635), t258655, uint32_t(5)); }); }); }))) {
return z_108599;
}
}
}
return ((gap3_108586 < 0.0) ? get(self, NM(8), SITE(167636)) : y_108582);
}
// clear 157932
Value w18438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t258866 = ({ const bool t258865 = false; set(self, NM(1892), Value(t258865), SITE(167850)); t258865; }); set(self, NM(1891), Value(t258866), SITE(167851)); t258866; });
(void)({ const Value t258867 = null; set(self, NM(2597), t258867, SITE(167852)); t258867; });
(void)({ const double t258868 = 0.0; set(self, NM(80), Value(t258868), SITE(167853)); t258868; });
(void)({ const Value t258869 = null; set(self, NM(142), t258869, SITE(167854)); t258869; });
(void)({ const Value t258870 = listed({Value(0.0), Value(0.0)}); set(self, NM(2425), t258870, SITE(167855)); t258870; });
(void)({ const bool t258871 = true; set(self, NM(3934), Value(t258871), SITE(167856)); t258871; });
(void)({ const Value t258872 = TX(2); set(self, NM(2238), t258872, SITE(167857)); t258872; });
(void)({ const Value t258873 = TX(2); set(self, NM(653), t258873, SITE(167858)); t258873; });
(void)({ const Value t258874 = TX(2); set(self, NM(91), t258874, SITE(167859)); t258874; });
return undefined;
}
// function 158072
Value w18454(const Call& c) { (void)c;   const Value L5_108785 = c.fn->held_()[0];  Value q2_108790 = c[0]; 
return Value(({ Value t259102 = get(q2_108790, NM(1283), SITE(168097)); equal(t259102, Value((1.0 - num(get(L5_108785, NM(1283), SITE(168098)))))); }));
}
// function 158328
Value w18488(const Call& c) { (void)c;   const Value n3_108866 = c.fn->held_()[0];  Value q2_108880 = c[0]; 
return Value((std::fabs(({ Value t259399 = get(q2_108880, NM(302), SITE(168448)); (num(t259399) - num(get(n3_108866, NM(1852), SITE(168449)))); })) < 1.0));
}
// ctxOk 159308
Value w18585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t260759; t260759 = ({ const Value t260760 = get(self, NM(140), SITE(169865)); if (t260760.none()) goto L260758; get(t260760, NM(2205), SITE(169866)); }); L260758: t260759; })) && !equal(get(get(get(self, NM(140), SITE(169867)), NM(2205), SITE(169868)), NM(777), SITE(169869)), TX(4861))));
}
// function 159565
Value w18625(const Call& c) { Globals& G = *now_; (void)c;     Value e_109294 = c[0]; 
return Value(({ double t261216 = (({ Value t261215 = ({ const Value t261212 = get(e_109294, NM(1743), SITE(170265)); truthy(t261212) ? t261212 : ({ const Value t261211[] = {e_109294, TX(2213), TX(11665), TX(610), TX(2074), TX(14436), TX(547)}; call(G.at16_5326, undefined, t261211, uint32_t(7)); }); }); (num(t261215) * num(({ Value t261214 = ({ Value t261213 = get(e_109294, NM(576), SITE(170266)); add(t261213, get(e_109294, NM(426), SITE(170267))); }); add(t261214, Value((0.25 * num(get(e_109294, NM(607), SITE(170268)))))); }))); }) * 0.7); (t261216 * double(less(get(e_109294, NM(140), SITE(170269)), Value(1500.0), 0))); }));
}
// function 159585
Value w18645(const Call& c) { (void)c;     Value e_109314 = c[0]; 
return Value((({ double t261390 = ({ Value t261387 = ({ const Value t261383 = e_109314; ({ const Value t261384[] = {TX(496)}; invoke(t261383, NM(81), SITE(170357), t261384, uint32_t(1)); }); }); (num(t261387) * num(({ const Value t261385 = e_109314; ({ const Value t261386[] = {Value((-2.0)), Value(4.0)}; invoke(t261385, NM(651), SITE(170358), t261386, uint32_t(2)); }); }))); }); (t261390 * num(add(Value(0.4), ({ const Value t261388 = e_109314; ({ const Value t261389[] = {Value(330.0), Value(170.0)}; invoke(t261388, NM(678), SITE(170359), t261389, uint32_t(2)); }); })))); }) * 0.7));
}
// function 159699
Value w18749(const Call& c) { Globals& G = *now_; (void)c;     Value e_109418 = c[0]; 
return Value((({ Value t262110 = ({ const Value t262107 = e_109418; ({ const Value t262108[] = {TX(492)}; invoke(t262107, NM(81), SITE(170694), t262108, uint32_t(1)); }); }); (num(t262110) * num(({ const Value t262109[] = {e_109418}; call(G.work_5329, undefined, t262109, uint32_t(1)); }))); }) * 0.22));
}
// function 159727
Value w18776(const Call& c) { Globals& G = *now_; (void)c;     Value e_109445 = c[0]; 
return Value(({ Value t262347 = ({ const Value t262344[] = {e_109445, TX(14435), TX(14438), TX(2213)}; call(G.at16_5326, undefined, t262344, uint32_t(4)); }); (num(t262347) * num(({ Value t262346 = ({ Value t262345 = get(e_109445, NM(607), SITE(170793)); add(t262345, Value((0.5 * num(get(e_109445, NM(426), SITE(170794)))))); }); add(t262346, Value((0.5 * num(get(e_109445, NM(4063), SITE(170795)))))); }))); }));
}
// function 159797
Value w18832(const Call& c) { Globals& G = *now_; (void)c;     Value e_109504 = c[0]; 
return ({ const Value t262552 = ({ const Value t262551[] = {Value(18.0), Value(21.5)}; call(G.run6_5343, undefined, t262551, uint32_t(2)); }); ({ const Value t262553[] = {e_109504}; call(t262552, undefined, t262553, uint32_t(1)); }); });
}
// function 159962
Value w18945(const Call& c) { (void)c;     Value e_109622 = c[0]; 
return Value((({ double t263335 = ({ Value t263332 = ({ const Value t263328 = e_109622; ({ const Value t263329[] = {TX(14446), TX(2238)}; invoke(t263328, NM(81), SITE(171320), t263329, uint32_t(2)); }); }); (num(t263332) * num(({ const Value t263330 = e_109622; ({ const Value t263331[] = {Value((-2.0)), Value(3.0)}; invoke(t263330, NM(651), SITE(171321), t263331, uint32_t(2)); }); }))); }); (t263335 * num(add(Value(0.3), ({ const Value t263333 = e_109622; ({ const Value t263334[] = {Value(35.0), Value(200.0)}; invoke(t263333, NM(678), SITE(171322), t263334, uint32_t(2)); }); })))); }) * 1.4));
}
// function 159969
Value w18952(const Call& c) { (void)c;     Value e_109629 = c[0]; 
return Value((({ Value t263384 = ({ Value t263382 = ({ const Value t263378 = e_109629; ({ const Value t263379[] = {TX(646)}; invoke(t263378, NM(81), SITE(171350), t263379, uint32_t(1)); }); }); add(t263382, Value((0.8 * num(({ const Value t263380 = e_109629; ({ const Value t263381[] = {TX(14434)}; invoke(t263380, NM(81), SITE(171351), t263381, uint32_t(1)); }); }))))); }); (num(t263384) * num(({ Value t263383 = get(e_109629, NM(576), SITE(171352)); add(t263383, Value((0.4 * num(get(e_109629, NM(426), SITE(171353)))))); }))); }) * 0.5));
}
// function 159974
Value w18961(const Call& c) { Globals& G = *now_; (void)c;     Value e_109638 = c[0]; 
return Value(({ double t263469 = ({ double t263466 = ({ Value t263464 = ({ const Value t263461 = e_109638; ({ const Value t263462[] = {Value(140.0), Value(300.0)}; invoke(t263461, NM(678), SITE(171391), t263462, uint32_t(2)); }); }); (num(t263464) * num(({ Value t263463 = get(e_109638, NM(607), SITE(171392)); add(t263463, Value((0.7 * num(get(e_109638, NM(426), SITE(171393)))))); }))); }); (t263466 * num(({ const Value t263465[] = {get(e_109638, NM(490), SITE(171394)), Value(12.0), Value(18.0)}; call(G.up4_5346, undefined, t263465, uint32_t(3)); }))); }); (t263469 * num(({ const Value t263467 = e_109638; ({ const Value t263468[] = {TX(14440), TX(492), TX(636), TX(26)}; invoke(t263467, NM(81), SITE(171395), t263468, uint32_t(4)); }); }))); }));
}
// function 160284
Value w19020(const Call& c) { (void)c;     Value p_109795 = c[0]; Value q2_109796 = c[1]; 
return Value(({ Value t264220 = element(q2_109796, 0.0); (num(t264220) - num(element(p_109795, 0.0))); }));
}
// function 160332
Value w19025(const Call& c) { (void)c;   const Value old3_109810 = c.fn->held_()[0];  Value k2_109823 = c[0]; 
return Value(less(({ const Value t264280[] = {k2_109823}; call(old3_109810, undefined, t264280, uint32_t(1)); }), Value(64.0), 1));
}
// function 162230
Value w19256(const Call& c) { (void)c;   const Value lim9_110693 = c.fn->held_()[0];  Value w2_110714 = c[0]; 
return Value(less(w2_110714, add(lim9_110693, Value(0.001)), 2));
}
// function 162265
Value w19269(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_110746 = c[0]; 
return ({ const Value t267394 = ({ const Value t267392 = G.ONCE3_5395; ({ const Value t267393[] = {w_110746}; invoke(t267392, NM(84), SITE(174966), t267393, uint32_t(1)); }); }); !truthy(t267394) ? t267394 : element(get(get(self, NM(876), SITE(174967)), NM(789), SITE(174968)), w_110746); });
}
// function 162307
Value w19283(const Call& c) { (void)c;     Value c2_110773 = c[0]; 
return get(c2_110773, NM(80), SITE(175019));
}
// figures 162376
Value w19305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_110822 = c[0]; Value kmh_110823 = c[1]; Value t267593 = c[2]; if (t267593.undef()) t267593 = Value(false); Value loud_110824 = t267593; Value t267594 = c[3]; if (t267594.undef()) t267594 = Value(false); Value calm2_110825 = t267594; 
double c2_110826 = Jround((num(sec7_110822) * 100.0)); double a2_110827 = std::floor((c2_110826 / 100.0)); double z_110828 = Jmod(c2_110826, 100.0); double v_110829 = Jround((num(kmh_110823) * num(get(G.U_21, NM(152), SITE(175127))))); Value unit5_110830 = (less(get(G.U_21, NM(152), SITE(175128)), Value(1.0), 0) ? TX(1106) : TX(5465)); double h4_110831 = std::floor((v_110829 / 100.0)); Value ways3_110832 = Value(array());
Value sp_110833 = ((!(v_110829 >= 10.0) || (v_110829 >= 500.0)) ? null : (truthy(h4_110831) ? (truthy(Jmod(v_110829, 100.0)) ? listed({add(TX(975), Value(h4_110831)), add(TX(247), Value(Jmod(v_110829, 100.0))), unit5_110830}) : listed({add(TX(975), Value(h4_110831)), TX(14558), unit5_110830})) : listed({TX(759), add(TX(247), Value(v_110829)), unit5_110830}))); bool t_110834 = ((a2_110827 >= 1.0) && (a2_110827 <= 60.0));
if (truthy(({ const bool t267595 = t_110834; !t267595 ? Value(t267595) : sp_110833; }))) {
(void)({ const Value t267596 = ways3_110832; ({ const Value t267597[] = {({ Arr* t267598 = array(4); t267598->push(add(TX(72), Value(a2_110827))); t267598->push(add(TX(249), Value(z_110828))); t267598->push(Value(0.12)); spread(t267598, sp_110833); Value{t267598}; }), ({ Arr* t267599 = array(4); t267599->push(add(TX(72), Value(a2_110827))); t267599->push(add(TX(247), Value(z_110828))); t267599->push(Value(0.3)); spread(t267599, sp_110833); Value{t267599}; })}; invoke(t267596, NM(2), SITE(175129), t267597, uint32_t(2)); }); });
}
if (t_110834) {
(void)({ const Value t267600 = ways3_110832; ({ const Value t267601[] = {listed({add(TX(72), Value(a2_110827)), add(TX(247), Value(z_110828))})}; invoke(t267600, NM(2), SITE(175130), t267601, uint32_t(1)); }); });
}
return made(SHAPE(2655), {calm2_110825, (truthy(loud_110824) ? ways3_110832 : ({ Arr* t267602 = array(2); spread(t267602, ({ const Value t267603 = ways3_110832; ({ const Value t267604[] = {Value(function(w19306, "", 1, {}, 2))}; invoke(t267603, NM(16), SITE(175131), t267604, uint32_t(1)); }); })); spread(t267602, ways3_110832); Value{t267602}; }))});
}
// function 163890
Value w19428(const Call& c) { (void)c;   const Value q2_111472 = c.fn->held_()[0]; const double e_111476 = num(c.fn->held_()[1]);  Value v_111480 = c[0]; Value i_111481 = c[1]; 
return Value(Jmin(255.0, num(add(v_111480, Value(({ double t269678 = (({ Value t269677 = element(q2_111472, i_111481); (num(t269677) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_111481))); }) * e_111476); (t269678 * (1.0 - ((num(v_111480) / 255.0) * 0.75))); }))))));
}
// function 164294
Value w19483(const Call& c) { (void)c;     Value p_111860 = c[0]; Value q2_111861 = c[1]; 
return Value(({ Value t270476 = get(p_111860, NM(493), SITE(177587)); (num(t270476) - num(get(q2_111861, NM(493), SITE(177588)))); }));
}
// lies 164327
Value w19486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111886 = c[0]; Value S44_111887 = c[1]; 
Value M7_111888 = get(self, NM(4175), SITE(177591));
if (((!truthy(M7_111888) || !equal(get(M7_111888, NM(1902), SITE(177592)), S44_111887)) || ({ Value t270481 = get(M7_111888, NM(1751), SITE(177593)); !equal(t270481, get(self, NM(1751), SITE(177594))); }))) {
{
(void)(M7_111888 = ({ const Value t270482 = construct(global(NM(679), SITE(177595)), nullptr, uint32_t(0)); set(self, NM(4175), t270482, SITE(177596)); t270482; }));
(void)({ const Value t270483 = S44_111887; set(M7_111888, NM(1902), t270483, SITE(177597)); t270483; });
(void)({ Value t270485 = M7_111888; ({ const Value t270484 = get(self, NM(1751), SITE(177598)); set(t270485, NM(1751), t270484, SITE(177599)); t270484; }); });
}
}
Value l_111889 = ({ const Value t270486 = M7_111888; ({ const Value t270487[] = {n3_111886}; invoke(t270486, NM(75), SITE(177600), t270487, uint32_t(1)); }); });
if (!truthy(l_111889)) {
{
if (less(get(M7_111888, NM(111), SITE(177601)), Value(40.0), 1)) {
(void)({ const Value t270488 = M7_111888; invoke(t270488, NM(530), SITE(177602), nullptr, uint32_t(0)); });
}
(void)({ const Value t270489 = M7_111888; ({ const Value t270490[] = {n3_111886, (l_111889 = ({ const Value t270493 = ({ double t270491 = (num(n3_111886) * 50.0); double t270492 = ((num(n3_111886) * 50.0) + 50.0); f4447(S44_111887, Value(t270491), Value(t270492), get(self, NM(1751), SITE(177603))); }); ({ const Value t270494[] = {Value(function(w19487, "", 1, {n3_111886}, 2))}; invoke(t270493, NM(70), SITE(177604), t270494, uint32_t(1)); }); }))}; invoke(t270489, NM(76), SITE(177605), t270490, uint32_t(2)); }); });
}
}
return l_111889;
}
// first2 164509
Value w19515(const Call& c) { (void)c;     Value s2_112010 = c[0]; 
return (truthy(s2_112010) ? element(({ const Value t270703 = ({ const Value t270701 = s2_112010; ({ const Value t270702[] = {regex(TX(14636), ""), TX(2)}; invoke(t270701, NM(1654), SITE(177752), t270702, uint32_t(2)); }); }); ({ const Value t270704[] = {TX(67)}; invoke(t270703, NM(20), SITE(177753), t270704, uint32_t(1)); }); }), 0.0) : TX(2));
}
// fresh 165924
Value w19617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272120 = 1000.0; set(self, NM(13), Value(t272120), SITE(179199)); t272120; });
(void)({ const Value t272121 = null; set(self, NM(113), t272121, SITE(179200)); t272121; });
(void)({ const double t272122 = 0.0; set(self, NM(129), Value(t272122), SITE(179201)); t272122; });
(void)({ const double t272123 = 0.0; set(self, NM(495), Value(t272123), SITE(179202)); t272123; });
(void)({ const bool t272124 = false; set(self, NM(220), Value(t272124), SITE(179203)); t272124; });
(void)({ const Value t272125 = null; set(self, NM(1305), t272125, SITE(179204)); t272125; });
(void)({ const double t272126 = 0.0; set(self, NM(2664), Value(t272126), SITE(179205)); t272126; });
(void)({ const double t272127 = 0.0; set(self, NM(1069), Value(t272127), SITE(179206)); t272127; });
(void)({ const Value t272128 = null; set(self, NM(2236), t272128, SITE(179207)); t272128; });
return undefined;
}
// look 165936
Value w19618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272129 = c[0]; needObject(t272129); Value s2_112497 = get(t272129, NM(103), SITE(179208)); Value v_112498 = get(t272129, NM(296), SITE(179209)); Value at19_112499 = get(t272129, NM(81), SITE(179210)); Value mu_112500 = get(t272129, NM(2019), SITE(179211)); Value t272130 = get(t272129, NM(186), SITE(179212)); if (t272130.undef()) t272130 = Value(0.0); Value c2_112501 = t272130; Value t272131 = get(t272129, NM(87), SITE(179213)); if (t272131.undef()) t272131 = Value(0.82); Value share9_112502 = t272131; 
double slow5_112503 = ((0.62 * num(mu_112500)) * 9.81); double far8_112504 = (({ double t272132 = ((num(v_112498) * num(v_112498)) / (2.0 * slow5_112503)); (t272132 + (num(v_112498) * 4.0)); }) + 60.0);
double top3_112505 = 1000.0; Value least_112506 = null;
double k0_112507 = std::floor((num(s2_112497) / G.STEP15_5504)); double n3_112508 = std::ceil((far8_112504 / G.STEP15_5504));
if ((((!equal(({ Value t272134; t272134 = ({ const Value t272135 = get(self, NM(16), SITE(179214)); if (t272135.none()) goto L272133; get(t272135, NM(81), SITE(179215)); }); L272133: t272134; }), at19_112499) || !equal(get(get(self, NM(16), SITE(179216)), NM(2019), SITE(179217)), mu_112500)) || !equal(get(get(self, NM(16), SITE(179218)), NM(87), SITE(179219)), share9_112502)) || less(get(get(get(self, NM(16), SITE(179220)), NM(302), SITE(179221)), NM(111), SITE(179222)), Value(4000.0), 1))) {
(void)({ const Value t272136 = made(SHAPE(2707), {at19_112499, mu_112500, share9_112502, construct(global(NM(679), SITE(179223)), nullptr, uint32_t(0))}); set(self, NM(16), t272136, SITE(179224)); t272136; });
}
Value M7_112509 = get(get(self, NM(16), SITE(179225)), NM(302), SITE(179226));
{ double i_112510 = 0.0;
for (; (i_112510 <= n3_112508); (i_112510 = (i_112510 + 1.0))) {
{
double k_112511 = (k0_112507 + i_112510);
Value q2_112512 = ({ const Value t272138 = M7_112509; ({ const Value t272139[] = {Value(k_112511)}; invoke(t272138, NM(75), SITE(179227), t272139, uint32_t(1)); }); });
if (({ Value t272140 = q2_112512; equal(t272140, ({ 0.0; undefined; })); })) {
(void)({ const Value t272141 = M7_112509; ({ const Value t272142[] = {Value(k_112511), (q2_112512 = ({ const Value t272143[] = {({ const Value t272144[] = {Value((k_112511 * G.STEP15_5504))}; call(at19_112499, undefined, t272144, uint32_t(1)); }), mu_112500, c2_112501, share9_112502}; call(G.carries2_5233, undefined, t272143, uint32_t(4)); }))}; invoke(t272141, NM(76), SITE(179228), t272142, uint32_t(2)); }); });
}
if (less(q2_112512, Value(400.0), 1)) {
continue;
}
double d_112513 = Jmax(0.0, ({ double t272145 = ((k_112511 * G.STEP15_5504) - num(s2_112497)); (t272145 - (num(v_112498) * 0.15)); })); double w_112514 = std::sqrt((({ Value t272146 = q2_112512; (num(t272146) * num(q2_112512)); }) + ((2.0 * slow5_112503) * d_112513)));
if ((w_112514 < top3_112505)) {
(void)(top3_112505 = w_112514);
}
if (((d_112513 > 0.0) && (!truthy(least_112506) || ({ Value t272147 = q2_112512; less(t272147, Value((num(get(least_112506, NM(296), SITE(179229))) - 0.3)), 0); })))) {
{
if (((!truthy(least_112506) || ({ Value t272148 = q2_112512; less(t272148, Value((num(get(least_112506, NM(296), SITE(179230))) * 0.97)), 0); })) || less(Value(d_112513), add(get(least_112506, NM(550), SITE(179231)), Value(120.0)), 0))) {
(void)(least_112506 = made(SHAPE(2708), {Value((k_112511 * G.STEP15_5504)), Value(d_112513), q2_112512, Value(0.0)}));
}
}
}
}
} }
if (truthy(least_112506)) {
{
(void)({ Value t272151 = least_112506; ({ const double t272150 = Jsign(num(({ const Value t272149[] = {get(least_112506, NM(103), SITE(179232))}; call(at19_112499, undefined, t272149, uint32_t(1)); }))); set(t272151, NM(271), Value(t272150), SITE(179233)); t272150; }); });
{ double k_112515 = k0_112507;
for (; ({ double t272154 = ({ double t272153 = k_112515; (t272153 * G.STEP15_5504); }); less(Value(t272154), get(least_112506, NM(103), SITE(179234)), 0); }); (k_112515 = (k_112515 + 1.0))) {
{
Value q2_112516 = ({ const Value t272155 = M7_112509; ({ const Value t272156[] = {Value(k_112515)}; invoke(t272155, NM(75), SITE(179235), t272156, uint32_t(1)); }); });
if ((less(q2_112516, Value((num(get(least_112506, NM(296), SITE(179236))) * 1.25)), 0) && less(Value(({ double t272157 = k_112515; (t272157 * G.STEP15_5504); })), s2_112497, 1))) {
{
double e_112517 = k_112515;
while (({ Value t272160 = ({ const Value t272158 = M7_112509; ({ const Value t272159[] = {Value(e_112517)}; invoke(t272158, NM(75), SITE(179237), t272159, uint32_t(1)); }); }); less(t272160, Value((num(get(least_112506, NM(296), SITE(179238))) * 1.25)), 0); })) {
(e_112517 = (e_112517 + 1.0));
}
if (({ double t272162 = ({ double t272161 = e_112517; (t272161 * G.STEP15_5504); }); less(Value(t272162), get(least_112506, NM(103), SITE(179239)), 1); })) {
{
(void)({ Value t272165 = least_112506; ({ const double t272164 = (({ double t272163 = k_112515; (t272163 * G.STEP15_5504); }) - num(s2_112497)); set(t272165, NM(550), Value(t272164), SITE(179240)); t272164; }); });
break;
}
}
}
}
}
} }
}
}
(void)({ const double t272166 = top3_112505; set(self, NM(13), Value(t272166), SITE(179241)); t272166; });
(void)({ const Value t272167 = least_112506; set(self, NM(113), t272167, SITE(179242)); t272167; });
return self;
}
// start 166755
Value w19686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t273329[] = {get(self, NM(500), SITE(180321)), get(get(self, NM(76), SITE(180322)), NM(488), SITE(180323)), made(SHAPE(2727), {(({ Value t273330 = get(get(self, NM(76), SITE(180327)), NM(693), SITE(180328)); equal(t273330, Value(G.LIVE2_2338)); }) ? f2016(get(get(get(self, NM(2462), SITE(180324)), NM(1136), SITE(180325)), NM(3177), SITE(180326)), undefined) : null)})}; call(G.startAt_7561, undefined, t273329, uint32_t(3)); });
}
// function 167576
Value w19762(const Call& c) { (void)c;   const Value t_113101 = c.fn->held_()[0];  Value q2_113124 = c[0]; Value i2_113125 = c[1]; 
return ((equal(i2_113125, Value(3.0)) && less(get(t_113101, NM(908), SITE(182076)), Value(15.0), 1)) ? Value(0.0) : q2_113124);
}
// function 167935
Value w19809(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113162 = c.fn->held_()[0]; const Value x_113137 = c.fn->held_()[1]; const double n3_113348 = num(c.fn->held_()[2]); const double x12_113344 = num(c.fn->held_()[3]); const double y2_113345 = num(c.fn->held_()[4]); Box* X_113350 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_113179 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113180 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113182 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_113346 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_113349 = num(c.fn->held_()[10]);  const Value t275561 = listOf(c[0]); Value s2_113359 = element(t275561, 0.0); Value c2_113360 = element(t275561, 3.0); Value sign4_113361 = element(t275561, 4.0); Value k_113362 = c[1]; 
(void)({ const Value t275563 = ({ const Value t275562 = c2_113360; truthy(t275562) ? t275562 : soft9_113162; }); set(x_113137, NM(27), t275563, SITE(183091)); t275563; });
if (equal(k_113362, Value(n3_113348))) {
{
(void)({ const Value t275564 = TX(9); set(x_113137, NM(31), t275564, SITE(183092)); t275564; });
(void)({ const Value t275565[] = {x_113137, s2_113359, Value(x12_113344), Value(y2_113345), Value((equal(c2_113360, get(G.C_30, NM(32), SITE(183093))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275565, uint32_t(5)); });
if (truthy(({ const Value t275566 = sign4_113361; !truthy(t275566) ? t275566 : s2_113359; }))) {
(void)({ const Value t275567[] = {Value(((x12_113344 - num(get(({ const Value t275568 = x_113137; ({ const Value t275569[] = {s2_113359}; invoke(t275568, NM(28), SITE(183094), t275569, uint32_t(1)); }); }), NM(29), SITE(183095)))) - 15.0)), Value(y2_113345)}; call(sign4_113361, undefined, t275567, uint32_t(2)); });
}
(void)({ const Value t275570 = TX(13); set(x_113137, NM(31), t275570, SITE(183096)); t275570; });
}
} else {
{
if (truthy(({ const Value t275571 = sign4_113361; !truthy(t275571) ? t275571 : s2_113359; }))) {
(void)({ const Value t275572[] = {X_113350->v, Value(y2_113345)}; call(sign4_113361, undefined, t275572, uint32_t(2)); });
}
if (truthy(({ const Value t275573 = pour_113179->v; !truthy(t275573) ? t275573 : Value(equal(s2_113359, fuel2_113180->v)); }))) {
{
(void)({ const Value t275574[] = {X_113350->v, Value(y2_113345)}; call(level2_113182->v, undefined, t275574, uint32_t(2)); });
(void)({ const Value t275575 = TX(12); set(x_113137, NM(27), t275575, SITE(183097)); t275575; });
}
}
(void)({ const Value t275576[] = {x_113137, s2_113359, ({ Value t275577 = X_113350->v; add(t275577, Value((truthy(sign4_113361) ? 15.0 : 0.0))); }), Value(y2_113345), Value((equal(c2_113360, get(G.C_30, NM(32), SITE(183098))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275576, uint32_t(5)); });
}
}
(void)(X_113350->v = ({ Value t275578 = X_113350->v; add(t275578, add(f19802(element(L5_113346->v, k_113362), x_113137), Value(gap3_113349))); }));
return undefined;
}
// put7 167973
Value f19811(double y2_113371, Value L5_113372, Value L0__113373, Value L0_113192, double e_113164, Value x_113137, Value at19_113368, Value soft9_113162, Value range3_113198, Box* pour_113179, Box* fuel2_113180, Box* level2_113182) { if (missing(L0__113373)) L0__113373 = L0_113192; 
double W0_113374 = (e_113164 - num(L0__113373)); double air_113376 = (truthy(at19_113368) ? 5.0 : 11.0);
while ((less(lengthOf(L5_113372, SITE(183099)), Value(1.0), 1) && less(f19813(L5_113372, air_113376, x_113137), Value(W0_113374), 1))) {
{
Box* k_113384 = box(Value(0.0));
(void)({ const Value t275579 = L5_113372; ({ const Value t275580[] = {Value(function(w19815, "", 2, {L5_113372, Value(reinterpret_cast<uint64_t>(k_113384), 0)}, 2))}; invoke(t275579, NM(21), SITE(183100), t275580, uint32_t(1)); }); });
(void)({ const Value t275581 = L5_113372; ({ const Value t275582[] = {k_113384->v, Value(1.0)}; invoke(t275581, NM(526), SITE(183101), t275582, uint32_t(2)); }); });
}
}
double n3_113378 = (num(lengthOf(L5_113372, SITE(183102))) - 1.0); double gap3_113379 = (truthy(n3_113378) ? ((W0_113374 - num(({ const Value t275583 = L5_113372; ({ const Value t275584[] = {Value(function(w19816, "", 2, {x_113137}, 2)), Value(0.0)}; invoke(t275583, NM(132), SITE(183103), t275584, uint32_t(2)); }); }))) / n3_113378) : 0.0);
Box* X_113380 = box(L0__113373);
(void)({ const Value t275585 = L5_113372; ({ const Value t275586[] = {Value(function(w19817, "", 2, {soft9_113162, x_113137, Value(n3_113378), range3_113198, Value(e_113164), Value(y2_113371), Value(reinterpret_cast<uint64_t>(X_113380), 0), Value(reinterpret_cast<uint64_t>(pour_113179), 0), Value(reinterpret_cast<uint64_t>(fuel2_113180), 0), Value(reinterpret_cast<uint64_t>(level2_113182), 0), L5_113372, Value(gap3_113379)}, 2))}; invoke(t275585, NM(21), SITE(183104), t275586, uint32_t(1)); }); });
return undefined;
}
// function 168469
Value w19855(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113577 = c.fn->held_()[0];  const Value t276022 = listOf(c[0]); Value w_113591 = element(t276022, 0.0); Value s2_113592 = element(t276022, 1.0); Value i_113593 = c[1]; 
return glue({TX(14817), (truthy(get(o_113577, NM(1390), SITE(183431))) ? glue({TX(14818), i_113593, TX(14819)}) : TX(2)), TX(5143), ({ const Value t276023[] = {i_113593}; call(G.bars5_5581, undefined, t276023, uint32_t(1)); }), TX(14161), w_113591, TX(14815), s2_113592, TX(14820)});
}
// rail4 168812
Value f19898(double y02_113737, double y12_113738, Value col_113739, Value x_113682, Value ZS_113704, double K2_113699, Value s2_113735, double hy2_113690, double high4_113695, double vx_113689, double eye5_113701, double bend4_113697) { 
(void)({ const Value t276464 = col_113739; set(x_113682, NM(27), t276464, SITE(183902)); t276464; });
(void)({ const Value t276465 = x_113682; invoke(t276465, NM(119), SITE(183903), nullptr, uint32_t(0)); });
{ double i_113740 = 0.0;
for (; ({ double t276467 = i_113740; less(Value(t276467), lengthOf(ZS_113704, SITE(183904)), 0); }); (i_113740 = (i_113740 + 1.0))) {
{
Value z_113741 = element(ZS_113704, i_113740); double q2_113742 = ({ double t276468 = f19895(z_113741, hy2_113690, high4_113695, K2_113699); (t276468 - ((y12_113738 * K2_113699) / num(z_113741))); });
if (truthy(i_113740)) { (void)({ const Value t276469 = x_113682; ({ const Value t276470[] = {Value(f19894((num(s2_113735) * 7.1), z_113741, vx_113689, eye5_113701, bend4_113697, K2_113699)), Value(q2_113742)}; invoke(t276469, NM(276), SITE(183905), t276470, uint32_t(2)); }); });
 } else { (void)({ const Value t276471 = x_113682; ({ const Value t276472[] = {Value(f19894((num(s2_113735) * 7.1), z_113741, vx_113689, eye5_113701, bend4_113697, K2_113699)), Value(q2_113742)}; invoke(t276471, NM(326), SITE(183906), t276472, uint32_t(2)); }); });
 }
}
} }
{ double i_113743 = (num(lengthOf(ZS_113704, SITE(183907))) - 1.0);
for (; (i_113743 >= 0.0); (i_113743 = (i_113743 - 1.0))) {
(void)({ const Value t276474 = x_113682; ({ const Value t276475[] = {Value(({ double t276476 = (num(s2_113735) * 7.1); f19894(t276476, element(ZS_113704, i_113743), vx_113689, eye5_113701, bend4_113697, K2_113699); })), Value(({ double t276477 = f19895(element(ZS_113704, i_113743), hy2_113690, high4_113695, K2_113699); (t276477 - ((y02_113737 * K2_113699) / num(element(ZS_113704, i_113743)))); }))}; invoke(t276474, NM(276), SITE(183908), t276475, uint32_t(2)); }); });
} }
(void)({ const Value t276478 = x_113682; invoke(t276478, NM(204), SITE(183909), nullptr, uint32_t(0)); });
return undefined;
}
// rumble 169264
Value w19946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_113920 = c[0]; Value t276977 = c[1]; if (t276977.undef()) t276977 = Value(0.7); Value strong_113921 = t276977; Value t276978 = c[2]; if (t276978.undef()) t276978 = Value(0.5); Value weak2_113922 = t276978; 
if (!truthy(get(self, NM(220), SITE(184327)))) {
return undefined;
}
Value p_113923 = ({ const Value t276979 = self; invoke(t276979, NM(208), SITE(184328), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t276982; t276982 = ({ const Value t276987 = ({ const Value t276984 = ({ const Value t276983 = p_113923; if (t276983.none()) goto L276981; get(t276983, NM(4283), SITE(184329)); }); if (t276984.none()) goto L276981; const Value t276985 = get(t276984, NM(4284), SITE(184330)); if (t276985.none()) goto L276981; ({ const Value t276986[] = {TX(14905), made(SHAPE(2775), {Value(Jmin(1500.0, num(ms_113920))), strong_113921, weak2_113922})}; call(t276985, t276984, t276986, uint32_t(2)); }); }); if (t276987.none()) goto L276981; const Value t276988 = get(t276987, NM(2816), SITE(184331)); if (t276988.none()) goto L276981; ({ const Value t276989[] = {Value(function(w19947, "", 0, {}, 2))}; call(t276988, t276987, t276989, uint32_t(1)); }); }); L276981: t276982; });
}
 catch (Thrown& t276980) { (void)t276980; 
} }
return undefined;
}
// then 171287
Value w20096(const Call& c) { (void)c;     Value x_114417 = c[0]; Value k_114418 = c[1]; 
return (equal(k_114418, TX(566)) ? listed({listed({TX(248), TX(4255)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15102)}), listed({TX(3492), TX(15103), TX(15104)}), listed({TX(2), TX(15105)}), listed({TX(3492), TX(15106), TX(6779)})}) : listed({listed({TX(248), TX(15107)}), listed({TX(3492), TX(15108), TX(6779)}), listed({TX(2), TX(15109)}), listed({TX(3492), TX(15110), TX(6779)})}));
}
// tease 171327
Value w20109(const Call& c) { (void)c;      
return TX(15147);
}
// log 171369
Value w20121(const Call& c) { (void)c;      
return TX(15201);
}
// log 171532
Value w20172(const Call& c) { (void)c;     Value x_114486 = c[0]; Value k_114487 = c[1]; 
return glue({TX(15415), (equal(k_114487, TX(2896)) ? TX(15416) : TX(15417))});
}
// function 172765
Value w20390(const Call& c) { (void)c;     Value x_114753 = c[0]; 
return element(x_114753, 1.0);
}
// function 172989
Value w20450(const Call& c) { (void)c;     Value h4_114884 = c[0]; 
return ({ const bool t279073 = less(get(h4_114884, NM(126), SITE(186636)), Value(0.0), 1); !t279073 ? Value(t279073) : get(h4_114884, NM(91), SITE(186637)); });
}
// text 173450
Value w20558(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115010 = c[0]; 
return glue({TX(15983), ({ const Value t279323[] = {({ const Value t279324[] = {r4_115010}; call(G.he_5781, undefined, t279324, uint32_t(1)); })}; call(G.cap3_5783, undefined, t279323, uint32_t(1)); }), TX(15984)});
}
// rented 175688
Value w20881(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115690 = c[0]; 
Value c2_115691 = get(s2_115690, NM(2088), SITE(189178));
if (!truthy(c2_115691)) {
return ({ const Value t281967 = G.V4_5974; ({ const Value t281968[] = {s2_115690}; invoke(t281967, NM(2121), SITE(189179), t281968, uint32_t(1)); }); });
}
Value k_115692 = ({ Value t281969 = G.CARS6_5720; element(t281969, get(c2_115691, NM(495), SITE(189180))); }); Value l_115693 = ({ const Value t281974 = ({ const Value t281972 = ({ const Value t281970 = f5866(s2_115690); ({ const Value t281971[] = {Value(function(w20882, "", 1, {s2_115690}, 2))}; invoke(t281970, NM(16), SITE(189181), t281971, uint32_t(1)); }); }); ({ const Value t281973[] = {Value(function(w20883, "", 1, {}, 2))}; invoke(t281972, NM(70), SITE(189182), t281973, uint32_t(1)); }); }); ({ const Value t281975[] = {Value(function(w20884, "", 2, {}, 2))}; invoke(t281974, NM(78), SITE(189183), t281975, uint32_t(1)); }); });
return made(SHAPE(2886), {TX(16593), glue({({ const Value t281976[] = {get(c2_115691, NM(495), SITE(189184))}; call(G.carName_5726, undefined, t281976, uint32_t(1)); }), TX(16353)}), glue({TX(16594), ({ const Value t281977[] = {get(c2_115691, NM(2271), SITE(189185))}; call(G.money_5709, undefined, t281977, uint32_t(1)); }), TX(3807), (truthy(get(c2_115691, NM(2370), SITE(189187))) ? glue({TX(67), ({ const Value t281978[] = {get(c2_115691, NM(2370), SITE(189186))}; call(G.money_5709, undefined, t281978, uint32_t(1)); }), TX(16595)}) : TX(2))}), get(c2_115691, NM(495), SITE(189188)), ({ const Value t281979[] = {c2_115691}; call(G.coatOf2_5799, undefined, t281979, uint32_t(1)); }), listed({listed({TX(16596), Value(toStr(get(k_115692, NM(678), SITE(189189))))}), listed({TX(16597), glue({({ const Value t281980[] = {({ const Value t281981[] = {c2_115691}; call(G.expected_5817, undefined, t281981, uint32_t(1)); })}; call(G.sec5_5711, undefined, t281980, uint32_t(1)); }), TX(2837)})}), listed({TX(2813), ({ const Value t281982[] = {get(c2_115691, NM(2000), SITE(189190))}; call(G.cond_5965, undefined, t281982, uint32_t(1)); })}), listed({TX(2831), ({ const Value t281983[] = {get(c2_115691, NM(2007), SITE(189191))}; call(G.cond_5965, undefined, t281983, uint32_t(1)); })}), listed({TX(2846), glue({Value(Jround(num(get(get(c2_115691, NM(1844), SITE(189192)), NM(12), SITE(189193))))), TX(5113)})})}), listed({TX(3166)}), listed({made(SHAPE(848), {TX(16598), (truthy(lengthOf(l_115693, SITE(189194))) ? TX(2) : TX(16599)), ({ const Value t281984 = l_115693; ({ const Value t281985[] = {Value(function(w20885, "", 2, {s2_115690}, 2))}; invoke(t281984, NM(16), SITE(189195), t281985, uint32_t(1)); }); })})})});
}
// over 176002
Value w20979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115897 = c[0]; Value t_115898 = c[1]; 
return ({ const Value t282642 = ({ const bool t282641 = (!truthy(get(r4_115897, NM(695), SITE(189958))) && !!truthy(({ const Value t282639[] = {get(get(r4_115897, NM(1137), SITE(189959)), NM(495), SITE(189960))}; call(G.doomOf_133, undefined, t282639, uint32_t(1)); }))); !t282641 ? Value(t282641) : ({ const Value t282640[] = {get(get(self, NM(3851), SITE(189961)), NM(846), SITE(189962)), r4_115897}; call(G.settled_5987, undefined, t282640, uint32_t(2)); }); }); !truthy(t282642) ? t282642 : Value((less(get(t_115898, NM(2000), SITE(189963)), Value(0.0), 2) || less(get(t_115898, NM(2007), SITE(189964)), Value(0.0), 2))); });
}
// function 176185
Value w21010(const Call& c) { (void)c;   const Value S44_115996 = c.fn->held_()[0]; const Value broke_115994 = c.fn->held_()[1];   
return ({ const Value t282942 = ({ Value t282940; t282940 = ({ const Value t282941 = get(S44_115996, NM(680), SITE(190391)); if (t282941.none()) goto L282939; get(t282941, NM(2179), SITE(190392)); }); L282939: t282940; }); !truthy(t282942) ? t282942 : call(broke_115994, undefined, nullptr, uint32_t(0)); });
}
// lampOf2 176726
Value w21029(const Call& c) { Globals& G = *now_; (void)c;     Value t_116013 = c[0]; Value s2_116014 = c[1]; 
return listed({({ const Value t282964 = get(s2_116014, NM(4348), SITE(190416)); !t282964.none() ? t282964 : ({ const Value t282963[] = {t_116013}; call(G.dying_6005, undefined, t282963, uint32_t(1)); }); }), ({ const Value t282965 = get(s2_116014, NM(4349), SITE(190417)); !t282965.none() ? t282965 : Value(1.0); })});
}
// function 178091
Value w21224(const Call& c) { (void)c;   const Value c2_116473 = c.fn->held_()[0]; const Value near15_116469 = c.fn->held_()[1]; const Value R6_116474 = c.fn->held_()[2]; const double deck4_116472 = num(c.fn->held_()[3]);  Value p_116475 = c[0]; 
return ({ const Value t284135 = p_116475; ({ const Value t284136[] = {c2_116473, Value(0.0), Value(function(w21225, "", 1, {near15_116469, R6_116474, Value(deck4_116472)}, 2))}; invoke(t284135, NM(664), SITE(191399), t284136, uint32_t(3)); }); });
}
// function 178293
Value w21268(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_116578 = c.fn->held_()[0]; const Value a2_116579 = c.fn->held_()[1]; const Value t_116580 = c.fn->held_()[2]; const Value pull2_116581 = c.fn->held_()[3]; const Value side8_116582 = c.fn->held_()[4];  Value p2_116583 = c[0]; 
return ({ const Value t284402[] = {p2_116583, hook_116578, a2_116579, t_116580, pull2_116581, side8_116582}; call(G.blockAt_6100, undefined, t284402, uint32_t(6)); });
}
// function 178527
Value w21304(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116693 = c[0]; 
const Value t284626 = c2_116693; needObject(t284626); Value P15_116694 = get(t284626, NM(876), SITE(191799)); Value w_116695 = ({ const Value t284627[] = {TX(3159), get(P15_116694, NM(715), SITE(191800))}; construct(G.Way2_6036, t284627, uint32_t(2)); });
(void)({ const Value t284630 = ({ const Value t284628 = w_116695; ({ const Value t284629[] = {Value((-1.0))}; invoke(t284628, NM(169), SITE(191801), t284629, uint32_t(1)); }); }); ({ const Value t284631[] = {TX(117), Value(4.6), made(SHAPE(1039), {made(SHAPE(2938), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t284630, NM(1131), SITE(191802), t284631, uint32_t(3)); }); });
Value t0_116696 = get(w_116695, NM(174), SITE(191803));
(void)({ const Value t284638 = ({ const Value t284636 = ({ const Value t284634 = ({ const Value t284632 = w_116695; ({ const Value t284633[] = {TX(1381), Value(2.6), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.3)})})}; invoke(t284632, NM(1131), SITE(191804), t284633, uint32_t(3)); }); }); ({ const Value t284635[] = {TX(117), Value(1.8), made(SHAPE(1039), {made(SHAPE(2938), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t284634, NM(1131), SITE(191805), t284635, uint32_t(3)); }); }); ({ const Value t284637[] = {TX(1261), Value(1.4)}; invoke(t284636, NM(1131), SITE(191806), t284637, uint32_t(2)); }); }); invoke(t284638, NM(101), SITE(191807), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116695, NM(174), SITE(191808)), listed({listed({add(t0_116696, Value(0.7)), TX(3159), TX(16933)})}), listed({listed({Value(0.4), TX(4249), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_116696, Value(2.8)), TX(4249), Value(0.0), Value(0.1), add(t0_116696, Value(4.2))})}), Value(function(w21305, "at", 1, {w_116695, t0_116696, P15_116694}, 2))});
}
// function 178532
Value w21307(const Call& c) { (void)c;     Value p2_116699 = c[0]; 
(void)({ const Value t284647 = p2_116699; ({ const Value t284648[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4533)}; invoke(t284647, NM(61), SITE(191812), t284648, uint32_t(5)); }); });
(void)({ const Value t284649 = p2_116699; ({ const Value t284650[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16817), Value(0.014)}; invoke(t284649, NM(275), SITE(191813), t284650, uint32_t(7)); }); });
(void)({ const Value t284651 = p2_116699; ({ const Value t284652[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16817)}; invoke(t284651, NM(61), SITE(191814), t284652, uint32_t(5)); }); });
return undefined;
}
// function 178555
Value w21314(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116712 = c[0]; 
const Value t284684 = c2_116712; needObject(t284684); Value P15_116713 = get(t284684, NM(876), SITE(191840)); double x_116714 = (num(get(P15_116713, NM(1795), SITE(191841))) - 0.5); Value w_116715 = ({ const Value t284685[] = {TX(3159), get(P15_116713, NM(715), SITE(191842))}; construct(G.Way2_6036, t284685, uint32_t(2)); });
(void)({ const Value t284688 = ({ const Value t284686 = w_116715; ({ const Value t284687[] = {Value(x_116714), Value(1.05)}; invoke(t284686, NM(1127), SITE(191843), t284687, uint32_t(2)); }); }); ({ const Value t284689[] = {Value(1.0)}; invoke(t284688, NM(169), SITE(191844), t284689, uint32_t(1)); }); });
Value t0_116716 = get(w_116715, NM(174), SITE(191845));
(void)({ const Value t284700 = ({ const Value t284698 = ({ const Value t284696 = ({ const Value t284694 = ({ const Value t284692 = ({ const Value t284690 = w_116715; ({ const Value t284691[] = {TX(286), Value(1.6), made(SHAPE(1039), {made(SHAPE(2935), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t284690, NM(1131), SITE(191846), t284691, uint32_t(3)); }); }); ({ const Value t284693[] = {TX(1600), Value(0.5)}; invoke(t284692, NM(1131), SITE(191847), t284693, uint32_t(2)); }); }); ({ const Value t284695[] = {TX(272), Value(1.6)}; invoke(t284694, NM(1131), SITE(191848), t284695, uint32_t(2)); }); }); ({ const Value t284697[] = {TX(1209), Value(1.8), made(SHAPE(1039), {made(SHAPE(1063), {Value((-0.4))})})}; invoke(t284696, NM(1131), SITE(191849), t284697, uint32_t(3)); }); }); ({ const Value t284699[] = {get(P15_116713, NM(715), SITE(191850)), Value(1.05)}; invoke(t284698, NM(1127), SITE(191851), t284699, uint32_t(2)); }); }); invoke(t284700, NM(101), SITE(191852), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116715, NM(174), SITE(191853)), listed({listed({add(t0_116716, Value(1.1)), TX(3159), TX(16939)})}), listed({listed({add(t0_116716, Value(1.6)), TX(4709), Value(0.0), Value(0.8), add(t0_116716, Value(3.2))})}), Value(function(w21315, "at", 1, {w_116715, t0_116716, Value(x_116714)}, 2))});
}
// css 178678
Value w21376(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_6131;
}
// dim 178737
Value w21394(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps4_116783 = c.fn->held_()[0]; const Value d_116784 = c.fn->held_()[1]; const Value dusk5_116785 = c.fn->held_()[2];  Value c2_116787 = c[0]; Value t284909 = c[1]; if (t284909.undef()) t284909 = Value(1.0); Value a2_116788 = t284909; 
return ({ const Value t284910[] = {({ const Value t284912 = (equal(Value(kindOf(c2_116787)), TX(523)) ? ({ const Value t284911[] = {c2_116787}; call(G.hex13_6132, undefined, t284911, uint32_t(1)); }) : c2_116787); ({ const Value t284913[] = {Value(function(w21395, "", 2, {lamps4_116783, d_116784, dusk5_116785}, 2))}; invoke(t284912, NM(16), SITE(191996), t284913, uint32_t(1)); }); }), a2_116788}; call(G.css11_6131, undefined, t284910, uint32_t(2)); });
}
// function 179126
Value w21410(const Call& c) { (void)c;     Value p_116839 = c[0]; 
return ({ const Value t285047 = p_116839; ({ const Value t285048[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16969), Value(0.0)}; invoke(t285047, NM(549), SITE(192138), t285048, uint32_t(6)); }); });
}
// function 179158
Value w21417(const Call& c) { (void)c;   const Value u_116858 = c.fn->held_()[0]; const Value c2_116856 = c.fn->held_()[1]; Box* n3_116857 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_116859 = c[0]; 
return ({ const Value t285098 = p_116859; ({ const Value t285099[] = {Value(({ double t285101 = (num(u_116858) * 0.5); (t285101 + (0.05 * std::sin(num(({ Value t285100 = get(c2_116856, NM(174), SITE(192199)); add(t285100, Value((num(n3_116857->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_116858) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_116858))))}; invoke(t285098, NM(524), SITE(192200), t285099, uint32_t(5)); }); });
}
// function 179218
Value w21432(const Call& c) { (void)c;     Value e_116896 = c[0]; 
return get(e_116896, NM(152), SITE(192267));
}
// things19 179912
Value w21506(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117085 = c[0]; 
Value V5_117086 = get(shop2_117085, NM(789), SITE(192682)); Value P15_117087 = get(shop2_117085, NM(142), SITE(192683));
if (truthy(get(P15_117087, NM(143), SITE(192684)))) {
return Value(array());
}
return listed({(truthy(({ const Value t285798[] = {get(P15_117087, NM(542), SITE(192697)), TX(4502)}; call(G.has9_6159, undefined, t285798, uint32_t(2)); })) ? made(SHAPE(2931), {TX(1781), ({ const Value t285790 = V5_117086; ({ const Value t285791[] = {Value((num(get(P15_117087, NM(186), SITE(192685))) - 1.78))}; invoke(t285790, NM(477), SITE(192686), t285791, uint32_t(1)); }); }), Value(({ Value t285793 = get(V5_117086, NM(481), SITE(192687)); (num(t285793) - ({ double t285792 = (G.HIGH10_6151 - 0.0); (t285792 * num(get(V5_117086, NM(152), SITE(192688)))); })); })), Value((1.26 * num(get(V5_117086, NM(152), SITE(192689))))), Value((0.2 * num(get(V5_117086, NM(152), SITE(192690)))))}) : made(SHAPE(2931), {TX(1781), ({ const Value t285794 = V5_117086; ({ const Value t285795[] = {Value((num(get(P15_117087, NM(133), SITE(192691))) - 0.12))}; invoke(t285794, NM(477), SITE(192692), t285795, uint32_t(1)); }); }), Value(({ Value t285797 = get(V5_117086, NM(481), SITE(192693)); (num(t285797) - ({ double t285796 = G.HIGH10_6151; (t285796 * num(get(V5_117086, NM(152), SITE(192694)))); })); })), Value((0.28 * num(get(V5_117086, NM(152), SITE(192695))))), Value((0.6 * num(get(V5_117086, NM(152), SITE(192696)))))})), made(SHAPE(2931), {TX(1079), ({ const Value t285799 = V5_117086; ({ const Value t285800[] = {Value((num(get(P15_117087, NM(186), SITE(192698))) - 1.55))}; invoke(t285799, NM(477), SITE(192699), t285800, uint32_t(1)); }); }), ({ Value t285801 = get(V5_117086, NM(8), SITE(192700)); add(t285801, Value((0.14 * num(get(V5_117086, NM(152), SITE(192701)))))); }), Value((0.9 * num(get(V5_117086, NM(152), SITE(192702))))), Value((0.34 * num(get(V5_117086, NM(152), SITE(192703)))))})});
}
// function 180904
Value w21680(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117530 = c[0]; 
(void)({ const Value t287027 = p3_117530; ({ const Value t287028[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1841), Value(0.016)}; invoke(t287027, NM(117), SITE(193434), t287028, uint32_t(3)); }); });
(void)({ const Value t287029 = p3_117530; ({ const Value t287030[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1864), Value(0.009)}; invoke(t287029, NM(117), SITE(193435), t287030, uint32_t(3)); }); });
(void)({ const Value t287031 = p3_117530; ({ const Value t287032[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1864), Value(0.0)}; invoke(t287031, NM(61), SITE(193436), t287032, uint32_t(6)); }); });
(void)({ const Value t287033 = p3_117530; ({ const Value t287034[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(17103), G.INK14_6194, Value(0.012)}; invoke(t287033, NM(61), SITE(193437), t287034, uint32_t(7)); }); });
(void)({ const Value t287035 = p3_117530; ({ const Value t287036[] = {TX(17), Value((-0.05)), Value((-0.009)), Value(0.022), TX(6282)}; invoke(t287035, NM(174), SITE(193438), t287036, uint32_t(5)); }); });
return undefined;
}
// baked 181012
Value w21688(const Call& c) { (void)c;     Value p_117561 = c[0]; Value x_117562 = c[1]; Value y_117563 = c[2]; Value t_117564 = c[3]; 
return ({ const Value t287080 = p_117561; ({ const Value t287081[] = {x_117562, y_117563, Value(function(w21689, "", 1, {t_117564}, 2))}; invoke(t287080, NM(664), SITE(193455), t287081, uint32_t(3)); }); });
}
// function 183925
Value w22042(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118564 = c[0]; 
return ({ const Value t290007[] = {p2_118564, made(SHAPE(3029), {Value(1.0)})}; call(G.mug_2441, undefined, t290007, uint32_t(2)); });
}
// function 184618
Value w22162(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118848 = c[0]; 
return ({ const Value t290691 = p3_118848; ({ const Value t290692[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4449), G.INK16_6364, Value(0.06)}; invoke(t290691, NM(61), SITE(196740), t290692, uint32_t(7)); }); });
}
// function 184780
Value w22193(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_118918 = c[0]; 
return ({ const Value t290913 = G.Film_6384; ({ const Value t290914[] = {q2_118918, ({ const Value t290915 = self; ({ const Value t290916[] = {q2_118918}; invoke(t290915, NM(1137), SITE(196934), t290916, uint32_t(1)); }); })}; invoke(t290913, NM(3189), SITE(196935), t290914, uint32_t(2)); }); });
}
// function 185073
Value w22237(const Call& c) { Globals& G = *now_; (void)c;   const Value col_119084 = c.fn->held_()[0];  Value p2_119098 = c[0]; 
return ({ const Value t291282 = p2_119098; ({ const Value t291283[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_6426, col_119084), 1.0), Value(0.0)}; invoke(t291282, NM(549), SITE(197141), t291283, uint32_t(6)); }); });
}
// function 185386
Value w22284(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119280 = c.fn->held_()[0]; const Value p_119279 = c.fn->held_()[1];  Value q2_119310 = c[0]; Value n3_119311 = c[1]; 
Value o_119312 = ({ const Value t291791 = G.lot3_6432; ({ const Value t291792[] = {c2_119280, n3_119311}; invoke(t291791, NM(220), SITE(197410), t291792, uint32_t(2)); }); }); double g_119313 = (0.16 + (0.84 * num(o_119312)));
if (less(get(get(q2_119310, NM(1502), SITE(197411)), NM(42), SITE(197412)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t291793 = p_119279; ({ const Value t291794[] = {Value((num(({ Value t291799 = get(q2_119310, NM(7), SITE(197413)); add(t291799, ({ const Value t291798 = ({ Value t291796; t291796 = ({ const Value t291797 = get(get(q2_119310, NM(1502), SITE(197414)), NM(801), SITE(197415)); if (t291797.none()) goto L291795; get(t291797, NM(7), SITE(197416)); }); L291795: t291796; }); !t291798.none() ? t291798 : Value(1.0); })); })) - 0.1)), get(get(q2_119310, NM(1502), SITE(197417)), NM(42), SITE(197418)), Value(function(w22285, "", 1, {Value(g_119313), q2_119310}, 2))}; invoke(t291793, NM(664), SITE(197419), t291794, uint32_t(3)); }); });
return undefined;
}
// function 185638
Value w22315(const Call& c) { (void)c;     Value u_119424 = c[0]; 
return listed({Value((0.032 - (num(u_119424) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_119424) * 5.0)))))});
}
// note 186412
Value w22392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119827 = c[0]; Value top3_119828 = c[1]; 
(void)({ const Value t293343 = p_119827; ({ const Value t293344[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_119828) ? TX(17681) : TX(17682)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t293343, NM(61), SITE(198774), t293344, uint32_t(8)); }); });
if (!truthy(top3_119828)) {
return undefined;
}
(void)({ const Value t293345 = p_119827; ({ const Value t293346[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17683), Value(0.002), Value(0.0012)}; invoke(t293345, NM(61), SITE(198775), t293346, uint32_t(8)); }); });
(void)({ const Value t293347 = p_119827; ({ const Value t293348[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17684), TX(17685), Value(0.0012)}; invoke(t293347, NM(549), SITE(198776), t293348, uint32_t(7)); }); });
(void)({ const Value t293349 = p_119827; ({ const Value t293350[] = {Value(0.0), Value(0.003), Value(0.009), TX(17686), Value(0.0)}; invoke(t293349, NM(171), SITE(198777), t293350, uint32_t(5)); }); });
(void)({ const Value t293351 = p_119827; ({ const Value t293352[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17686), Value(0.0)}; invoke(t293351, NM(549), SITE(198778), t293352, uint32_t(6)); }); });
(void)({ const Value t293353 = p_119827; ({ const Value t293354[] = {TX(2918), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17687)}; invoke(t293353, NM(174), SITE(198779), t293354, uint32_t(5)); }); });
(void)({ const Value t293355 = p_119827; ({ const Value t293356[] = {TX(2918), Value(0.05), Value((-0.008)), Value(0.026), TX(17687)}; invoke(t293355, NM(174), SITE(198780), t293356, uint32_t(5)); }); });
return undefined;
}
// frame 186673
Value w22444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119980 = c[0]; 
if (truthy(({ const Value t293610 = ({ const Value t293609 = ({ const bool t293604 = !truthy(get(get(self, NM(476), SITE(198914)), NM(2016), SITE(198915))); t293604 ? Value(t293604) : get(global(NM(5), SITE(198916)), NM(1158), SITE(198917)); }); truthy(t293609) ? t293609 : ({ Value t293606; t293606 = ({ const Value t293607 = get(self, NM(3851), SITE(198918)); const Value t293608 = get(t293607, NM(3151), SITE(198919)); if (t293608.none()) goto L293605; call(t293608, t293607, nullptr, uint32_t(0)); }); L293605: t293606; }); }); truthy(t293610) ? t293610 : Value(!truthy(get(self, NM(550), SITE(198920)))); }))) {
return undefined;
}
Value w_119981 = get(get(self, NM(186), SITE(198921)), NM(3841), SITE(198922));
if (!truthy(w_119981)) {
return undefined;
}
if ((!equal(w_119981, get(self, NM(4), SITE(198923))) || ({ Value t293611 = get(self, NM(2811), SITE(198924)); !equal(t293611, global(NM(422), SITE(198925))); }))) {
{
(void)({ const Value t293612 = w_119981; set(self, NM(4), t293612, SITE(198926)); t293612; });
(void)({ const Value t293613 = global(NM(422), SITE(198927)); set(self, NM(2811), t293613, SITE(198928)); t293613; });
(void)({ const Value t293614 = null; set(self, NM(481), t293614, SITE(198929)); t293614; });
(void)({ const bool t293615 = true; set(self, NM(1390), Value(t293615), SITE(198930)); t293615; });
}
}
if (truthy(({ const Value t293616 = get(self, NM(1132), SITE(198931)); !truthy(t293616) ? t293616 : get(self, NM(780), SITE(198932)); }))) {
(void)({ const Value t293617 = self; invoke(t293617, NM(1757), SITE(198933), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1132), SITE(198934)))) {
{
if (truthy(get(self, NM(1390), SITE(198935)))) {
{
(void)({ const bool t293618 = false; set(self, NM(1390), Value(t293618), SITE(198936)); t293618; });
(void)({ const Value t293619 = self; invoke(t293619, NM(451), SITE(198937), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(48), SITE(198938)), Value(0.0), 1)) {
{
(void)({ const Value t293620 = self; const Value t293622 = get(t293620, NM(48), SITE(198939)); const double t293623 = (num(t293622) - num(dt_119980)); set(t293620, NM(48), Value(t293623), SITE(198940)); t293623; });
(void)({ Value t293625; t293625 = ({ const Value t293626 = get(get(self, NM(3851), SITE(198941)), NM(1113), SITE(198942)); if (t293626.none()) goto L293624; ({ const Value t293627[] = {Value(array())}; invoke(t293626, NM(1307), SITE(198943), t293627, uint32_t(1)); }); }); L293624: t293625; });
}
}
return undefined;
}
}
Value wait_119982 = ({ const Value t293629 = add(({ const Value t293628 = get(self, NM(1069), SITE(198944)); truthy(t293628) ? t293628 : Value(0.0); }), dt_119980); set(self, NM(1069), t293629, SITE(198945)); t293629; });
if (less(wait_119982, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t293630 = 0.0; set(self, NM(1069), Value(t293630), SITE(198946)); t293630; });
Value snd_119983 = get(get(self, NM(3851), SITE(198947)), NM(1113), SITE(198948));
(void)({ Value t293632; t293632 = ({ const Value t293633 = snd_119983; if (t293633.none()) goto L293631; ({ const Value t293634[] = {TX(4395), get(self, NM(2116), SITE(198949))}; invoke(t293633, NM(137), SITE(198950), t293634, uint32_t(2)); }); }); L293631: t293632; });
(void)({ const Value t293635 = self; const Value t293637 = get(t293635, NM(174), SITE(198951)); const Value t293638 = add(t293637, Value(Jmin(num(wait_119982), 0.1))); set(t293635, NM(174), t293638, SITE(198952)); t293638; });
(void)({ const bool t293639 = true; set(self, NM(1390), Value(t293639), SITE(198953)); t293639; });
(void)({ const double t293640 = 2.0; set(self, NM(48), Value(t293640), SITE(198954)); t293640; });
while ((({ Value t293641 = get(self, NM(4022), SITE(198955)); less(t293641, lengthOf(get(get(self, NM(876), SITE(198956)), NM(2345), SITE(198957)), SITE(198958)), 0); }) && ({ Value t293644 = element(({ Value t293642 = get(get(self, NM(876), SITE(198959)), NM(2345), SITE(198960)); element(t293642, get(self, NM(4022), SITE(198961))); }), 0.0); less(t293644, ({ Value t293643 = get(self, NM(174), SITE(198962)); add(t293643, Value(G.AHEAD4_6308)); }), 2); }))) {
{
const Value t293650 = listOf(({ Value t293649 = get(get(self, NM(876), SITE(198963)), NM(2345), SITE(198964)); element(t293649, ({ const Value t293645 = self; const double t293647 = num(get(t293645, NM(4022), SITE(198965))); const double t293648 = (t293647 + 1.0); set(t293645, NM(4022), Value(t293648), SITE(198966)); t293647; })); })); Value at19_119984 = element(t293650, 0.0); Value k_119985 = element(t293650, 1.0); Value dB_119986 = element(t293650, 2.0); Value side8_119987 = element(t293650, 3.0); Value t293651 = element(t293650, 4.0); if (t293651.undef()) t293651 = Value(0.0); Value behind6_119988 = t293651; Value till2_119989 = element(t293650, 5.0);
if (truthy(snd_119983)) {
{
(void)({ const Value t293652 = (truthy(behind6_119988) ? TX(3122) : TX(4395)); set(snd_119983, NM(673), t293652, SITE(198967)); t293652; });
(void)({ const Value t293653 = snd_119983; ({ const Value t293654[] = {k_119985, dB_119986, side8_119987, Value(function(w22445, "", 0, {at19_119984, self}, 2)), (truthy(till2_119989) ? Value(function(w22446, "", 0, {till2_119989, self}, 2)) : null), made(SHAPE(3062), {behind6_119988})}; invoke(t293653, NM(1103), SITE(198968), t293654, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t293656; t293656 = ({ const Value t293657 = snd_119983; if (t293657.none()) goto L293655; ({ const Value t293658[] = {Value(array())}; invoke(t293657, NM(1307), SITE(198969), t293658, uint32_t(1)); }); }); L293655: t293656; });
(void)({ const Value t293659 = self; invoke(t293659, NM(1972), SITE(198970), nullptr, uint32_t(0)); });
(void)({ const Value t293660 = self; invoke(t293660, NM(451), SITE(198971), nullptr, uint32_t(0)); });
return undefined;
}
// function 188579
Value w22723(const Call& c) { (void)c;     Value p3_120961 = c[0]; 
return f6346(p3_120961, undefined);
}
// window_2 189215
Value w22801(const Call& c) { (void)c;     Value p_121251 = c[0]; Value a2_121252 = c[1]; Value b_121253 = c[2]; Value w_121254 = c[3]; Value h4_121255 = c[4]; Value top3_121256 = c[5]; Value bottom2_121257 = c[6]; 
(void)({ const Value t296779 = p_121251; ({ const Value t296780[] = {Value((num(a2_121252) - 0.07)), Value((num(b_121253) - 0.07)), add(w_121254, Value(0.14)), add(h4_121255, Value(0.14)), TX(1941)}; invoke(t296779, NM(61), SITE(200587), t296780, uint32_t(5)); }); });
(void)({ const Value t296781 = p_121251; ({ const Value t296782[] = {a2_121252, b_121253, w_121254, h4_121255, ({ const Value t296783 = p_121251; ({ const Value t296784[] = {Value(0.0), b_121253, Value(0.0), add(b_121253, h4_121255), listed({Value(0.0), bottom2_121257}), listed({Value(1.0), top3_121256})}; invoke(t296783, NM(127), SITE(200588), t296784, uint32_t(6)); }); })}; invoke(t296781, NM(61), SITE(200589), t296782, uint32_t(5)); }); });
(void)({ const Value t296785 = p_121251; ({ const Value t296786[] = {Value((num(add(a2_121252, Value((num(w_121254) / 2.0)))) - 0.025)), b_121253, Value(0.05), h4_121255, TX(1941), Value(0.0)}; invoke(t296785, NM(61), SITE(200590), t296786, uint32_t(6)); }); });
(void)({ const Value t296787 = p_121251; ({ const Value t296788[] = {a2_121252, add(b_121253, Value((num(h4_121255) * 0.55))), w_121254, Value(0.045), TX(1941), Value(0.0)}; invoke(t296787, NM(61), SITE(200591), t296788, uint32_t(6)); }); });
(void)({ const Value t296789 = p_121251; ({ const Value t296790[] = {Value((num(a2_121252) - 0.12)), Value((num(b_121253) - 0.12)), add(w_121254, Value(0.24)), Value(0.06), TX(18131)}; invoke(t296789, NM(61), SITE(200592), t296790, uint32_t(5)); }); });
return undefined;
}
// function 189564
Value w22862(const Call& c) { Globals& G = *now_; (void)c;     Value p_121413 = c[0]; Value w_121414 = c[1]; Value h4_121415 = c[2]; Value q2_121416 = c[3]; 
(void)({ const Value t297291 = p_121413; ({ const Value t297292[] = {Value((-0.1)), Value((-0.2)), add(w_121414, Value(0.2)), add(h4_121415, Value(0.3)), TX(6052), Value(0.0)}; invoke(t297291, NM(61), SITE(200854), t297292, uint32_t(6)); }); });
{ double i_121417 = 0.0;
for (; (i_121417 < 700.0); (i_121417 = (i_121417 + 1.0))) {
(void)({ const Value t297294 = p_121413; ({ const Value t297295[] = {Value((num(({ const Value t297296[] = {Value(1.0), Value(i_121417)}; call(G.hash_268, undefined, t297296, uint32_t(2)); })) * num(w_121414))), Value(((-0.1) + ({ Value t297298 = ({ const Value t297297[] = {Value(2.0), Value(i_121417)}; call(G.hash_268, undefined, t297297, uint32_t(2)); }); (num(t297298) * num(add(h4_121415, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_121417, 2.0)) ? TX(18221) : TX(18222)), Value(0.0)}; invoke(t297294, NM(61), SITE(200855), t297295, uint32_t(6)); }); });
} }
(void)({ const Value t297299 = p_121413; ({ const Value t297300[] = {Value((-0.1)), Value(0.41), add(w_121414, Value(0.2)), Value(0.1), TX(18223), Value(0.0)}; invoke(t297299, NM(61), SITE(200856), t297300, uint32_t(6)); }); });
{ double i_121418 = 0.0;
for (; (i_121418 < 30.0); (i_121418 = (i_121418 + 1.0))) {
(void)({ const Value t297302 = p_121413; ({ const Value t297303[] = {Value((num(({ const Value t297304[] = {Value(i_121418), Value(3.0)}; call(G.hash_268, undefined, t297304, uint32_t(2)); })) * num(w_121414))), Value((0.41 + (0.1 * num(({ const Value t297305[] = {Value(i_121418), Value(4.0)}; call(G.hash_268, undefined, t297305, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(6052), Value(0.0)}; invoke(t297302, NM(549), SITE(200857), t297303, uint32_t(6)); }); });
} }
if (truthy(({ const Value t297306 = q2_121416; ({ const Value t297307[] = {TX(3244), TX(628)}; invoke(t297306, NM(4445), SITE(200858), t297307, uint32_t(2)); }); }))) {
(void)({ const Value t297308 = p_121413; ({ const Value t297309[] = {Value((-0.1)), Value(0.13), Value(function(w22863, "", 1, {}, 2)), Value(0.012)}; invoke(t297308, NM(664), SITE(200859), t297309, uint32_t(4)); }); });
} else {
(void)({ const Value t297310 = p_121413; ({ const Value t297311[] = {Value((-0.1)), Value(0.13), Value(function(w22864, "", 1, {}, 2)), Value(0.012)}; invoke(t297310, NM(664), SITE(200860), t297311, uint32_t(4)); }); });
}
(void)({ const Value t297312 = p_121413; ({ const Value t297313[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4332), Value(0.016)}; invoke(t297312, NM(117), SITE(200861), t297313, uint32_t(3)); }); });
(void)({ const Value t297314[] = {p_121413, TX(18224), Value(0.8), Value(0.25), Value(0.11), TX(4332), Value(0.06)}; call(G.hand5_6619, undefined, t297314, uint32_t(7)); });
for (Walk t297315(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t297315.next();) { const Value t297316 = listOf(t297315.now()); Value a2_121426 = element(t297316, 0.0); Value b_121427 = element(t297316, 1.0);
{
(void)({ const Value t297317 = p_121413; ({ const Value t297318[] = {a2_121426, b_121427, Value(0.03), TX(18126), G.INK22_6575, Value(0.003)}; invoke(t297317, NM(171), SITE(200862), t297318, uint32_t(6)); }); });
(void)({ const Value t297319 = p_121413; ({ const Value t297320[] = {a2_121426, b_121427, Value(0.02), TX(18127), Value(0.0)}; invoke(t297319, NM(171), SITE(200863), t297320, uint32_t(5)); }); });
}
}
(void)({ const Value t297321 = p_121413; ({ const Value t297322[] = {Value(1.36), Value(0.6), Value(function(w22865, "", 1, {}, 2))}; invoke(t297321, NM(664), SITE(200864), t297322, uint32_t(3)); }); });
return undefined;
}
// live 189597
Value w22868(const Call& c) { (void)c;     Value p_121432 = c[0]; Value t_121433 = c[1]; Value q2_121434 = c[2]; 
(void)({ const Value t297353 = p_121432; ({ const Value t297354[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(18226), Value(0.022)}; invoke(t297353, NM(117), SITE(200875), t297354, uint32_t(3)); }); });
(void)({ const Value t297355 = p_121432; ({ const Value t297356[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(18233), Value(0.008)}; invoke(t297355, NM(117), SITE(200876), t297356, uint32_t(3)); }); });
for (Walk t297357(listed({Value(1.2), Value(3.0)})); t297357.next();) { Value a2_121435 = t297357.now();
(void)({ const Value t297358 = p_121432; ({ const Value t297359[] = {listed({listed({a2_121435, Value((-0.3))}), listed({add(a2_121435, Value(0.02)), Value((-0.06))})}), TX(4332), Value(0.02)}; invoke(t297358, NM(117), SITE(200877), t297359, uint32_t(3)); }); });
}
(void)({ const Value t297360 = q2_121434; ({ const Value t297361[] = {p_121432, t_121433, TX(2651), Value(1.05), made(SHAPE(3134), {TX(1235), TX(1235), Value(1.0), Value(1.0)})}; invoke(t297360, NM(2190), SITE(200878), t297361, uint32_t(5)); }); });
(void)({ const Value t297362 = q2_121434; ({ const Value t297363[] = {p_121432, t_121433, TX(15210), Value(3.6), made(SHAPE(1579), {Value((-1.0)), TX(1375)})}; invoke(t297362, NM(2190), SITE(200879), t297363, uint32_t(5)); }); });
return undefined;
}
// back 189611
Value w22870(const Call& c) { Globals& G = *now_; (void)c;     Value p_121437 = c[0]; Value w_121438 = c[1]; Value h4_121439 = c[2]; 
(void)({ const Value t297364[] = {p_121437, w_121438, h4_121439, TX(18234), TX(18235)}; call(G.night10_6539, undefined, t297364, uint32_t(5)); });
(void)({ const Value t297365[] = {p_121437, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_6586, undefined, t297365, uint32_t(5)); });
(void)({ const Value t297366[] = {p_121437, w_121438, Value(0.72)}; call(G.hills4_6584, undefined, t297366, uint32_t(3)); });
(void)({ const Value t297367[] = {p_121437, w_121438, Value(0.62)}; call(G.trees2_6585, undefined, t297367, uint32_t(3)); });
(void)({ const Value t297368 = p_121437; ({ const Value t297369[] = {Value((-0.1)), Value(0.2), add(w_121438, Value(0.2)), Value(0.46), TX(17838), Value(0.0)}; invoke(t297368, NM(61), SITE(200880), t297369, uint32_t(6)); }); });
(void)({ const Value t297370[] = {p_121437, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_6595, undefined, t297370, uint32_t(4)); });
(void)({ const Value t297371[] = {p_121437, w_121438, Value(0.2), TX(18236), TX(18237), Value(40.0)}; call(G.grass2_6583, undefined, t297371, uint32_t(6)); });
(void)({ const Value t297372 = p_121437; ({ const Value t297373[] = {Value(1.85), Value(0.0), Value(function(w22871, "", 1, {}, 2)), Value(0.022)}; invoke(t297372, NM(664), SITE(200881), t297373, uint32_t(4)); }); });
return undefined;
}
// function 189656
Value w22876(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121451 = c[0]; 
(void)({ const Value t297443 = p3_121451; ({ const Value t297444[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4381), G.INK22_6575, Value(0.01)}; invoke(t297443, NM(61), SITE(200916), t297444, uint32_t(7)); }); });
(void)({ const Value t297445 = p3_121451; ({ const Value t297446[] = {TX(18192), Value(0.17), Value(0.05), Value(0.09), TX(18193)}; invoke(t297445, NM(174), SITE(200917), t297446, uint32_t(5)); }); });
return undefined;
}
// back 189931
Value w22928(const Call& c) { Globals& G = *now_; (void)c;     Value p_121558 = c[0]; Value w_121559 = c[1]; Value h4_121560 = c[2]; 
(void)({ const Value t297793[] = {p_121558, w_121559, h4_121560, made(SHAPE(3154), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_6612, undefined, t297793, uint32_t(4)); });
(void)({ const Value t297794[] = {p_121558, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_6591, undefined, t297794, uint32_t(5)); });
(void)({ const Value t297795 = p_121558; ({ const Value t297796[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(18122)}; invoke(t297795, NM(61), SITE(201057), t297796, uint32_t(5)); }); });
(void)({ const Value t297797 = p_121558; ({ const Value t297798[] = {TX(4461), Value(4.92), Value(1.36), Value(0.13), TX(4132)}; invoke(t297797, NM(174), SITE(201058), t297798, uint32_t(5)); }); });
(void)({ const Value t297799 = p_121558; ({ const Value t297800[] = {TX(18320), Value(4.92), Value(1.19), Value(0.085), TX(17732)}; invoke(t297799, NM(174), SITE(201059), t297800, uint32_t(5)); }); });
(void)({ const Value t297801[] = {p_121558, w_121559, TX(18321), Value(0.3)}; call(G.tarmac2_6541, undefined, t297801, uint32_t(4)); });
return undefined;
}
// back 190181
Value w22967(const Call& c) { Globals& G = *now_; (void)c;     Value p_121655 = c[0]; Value w_121656 = c[1]; Value h4_121657 = c[2]; 
(void)({ const Value t298124[] = {p_121655, w_121656, h4_121657, TX(18371), TX(18372)}; call(G.night10_6539, undefined, t298124, uint32_t(5)); });
Value l_121658 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_121659 = 0.0;
for (; (i_121659 <= 14.0); (i_121659 = (i_121659 + 1.0))) {
(void)({ const Value t298126 = l_121658; ({ const Value t298127[] = {listed({Value((({ double t298128 = (i_121659 / 14.0); (t298128 * num(add(w_121656, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t298129[] = {Value(i_121659), Value(11.0)}; call(G.hash_268, undefined, t298129, uint32_t(2)); })))))})}; invoke(t298126, NM(2), SITE(201196), t298127, uint32_t(1)); }); });
} }
(void)({ const Value t298130 = l_121658; ({ const Value t298131[] = {listed({add(w_121656, Value(0.2)), Value(0.3)})}; invoke(t298130, NM(2), SITE(201197), t298131, uint32_t(1)); }); });
(void)({ const Value t298132 = p_121655; ({ const Value t298133[] = {l_121658, TX(18373), Value(0.0)}; invoke(t298132, NM(124), SITE(201198), t298133, uint32_t(3)); }); });
(void)({ const Value t298134 = p_121655; ({ const Value t298135[] = {Value((-0.1)), Value((-2.0)), add(w_121656, Value(0.2)), Value(2.42), ({ const Value t298136 = p_121655; ({ const Value t298137[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18374)}), listed({Value(1.0), TX(18375)})}; invoke(t298136, NM(127), SITE(201199), t298137, uint32_t(6)); }); }), Value(0.0)}; invoke(t298134, NM(61), SITE(201200), t298135, uint32_t(6)); }); });
{ double i_121660 = 0.0;
for (; (i_121660 < 34.0); (i_121660 = (i_121660 + 1.0))) {
{
double a2_121661 = (num(({ const Value t298139[] = {Value(i_121660), Value(1.0)}; call(G.hash_268, undefined, t298139, uint32_t(2)); })) * num(w_121656)); double b_121662 = (0.34 - (0.95 * Jpow(num(({ const Value t298140[] = {Value(i_121660), Value(2.0)}; call(G.hash_268, undefined, t298140, uint32_t(2)); })), 1.4))); double s2_121663 = (0.12 + (0.3 * (0.4 - b_121662)));
(void)({ const Value t298141 = p_121655; ({ const Value t298142[] = {listed({listed({Value(a2_121661), Value(b_121662)}), listed({Value((a2_121661 + s2_121663)), Value((b_121662 + 0.03))}), listed({Value((a2_121661 + (s2_121663 * 1.8))), Value((b_121662 - 0.01))})}), TX(18376), Value(0.008)}; invoke(t298141, NM(117), SITE(201201), t298142, uint32_t(3)); }); });
}
} }
(void)({ const Value t298143 = p_121655; ({ const Value t298144[] = {Value((-0.1)), Value(0.3), add(w_121656, Value(0.2)), Value(0.02), TX(4785), Value(0.0)}; invoke(t298143, NM(61), SITE(201202), t298144, uint32_t(6)); }); });
return undefined;
}
// live 190747
Value w23075(const Call& c) { Globals& G = *now_; (void)c;     Value p_122007 = c[0]; Value t_122008 = c[1]; Value q3_122009 = c[2]; 
double y_122010 = (num(get(q3_122009, NM(542), SITE(201584))) / 2.0); double j_122011 = ({ double t298975 = (0.003 * num(({ const Value t298974[] = {Value((num(t_122008) * 17.0))}; call(G.sin12_6578, undefined, t298974, uint32_t(1)); }))); (t298975 * (truthy(get(q3_122009, NM(780), SITE(201585))) ? 0.0 : 1.0)); });
(void)f6779(p_122007, TX(265), Value((0.42 + j_122011)), Value((y_122010 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_6628, NM(2208), SITE(201586)));
(void)({ const Value t298976 = p_122007; ({ const Value t298977[] = {listed({listed({Value(0.42), Value((y_122010 - 0.07))}), listed({Value(0.52), Value((y_122010 - 0.1))}), listed({Value(0.53), Value((y_122010 - 0.02))}), listed({Value(0.43), Value((y_122010 + 0.02))})}), TX(18515), Value(0.0)}; invoke(t298976, NM(124), SITE(201587), t298977, uint32_t(3)); }); });
(void)f6779(p_122007, TX(4984), Value((0.5 + j_122011)), Value((y_122010 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t298978 = object(1); copyInto(t298978, get(G.CUFF_6628, NM(2208), SITE(201588))); Value{t298978}; }));
return undefined;
}
// live 190864
Value w23102(const Call& c) { Globals& G = *now_; (void)c;     Value p_122088 = c[0]; Value t_122089 = c[1]; Value q3_122090 = c[2]; 
(void)({ const Value t299164[] = {p_122088, Value((-0.1)), Value((num(get(q3_122090, NM(542), SITE(201683))) - 0.05)), Value(1.9), Value((num(get(q3_122090, NM(542), SITE(201684))) - 0.1)), Value(0.05), t_122089}; call(G.bunting_6596, undefined, t299164, uint32_t(7)); });
bool chain3_122091 = equal(get(q3_122090, NM(1128), SITE(201685)), TX(15469)); bool no_122092 = equal(get(q3_122090, NM(1128), SITE(201686)), TX(13891));
(void)({ double t299168 = (num(({ const Value t299165[] = {q3_122090, Value(1.15)}; call(G.pit2_6623, undefined, t299165, uint32_t(2)); })) - 0.1); f6771(p_122088, TX(2678), 0.62, Value(t299168), 1.15, made(SHAPE(3199), {t_122089, TX(1375), listed({Value(0.26), Value((chain3_122091 ? (-0.2) : (-0.36)))}), TX(4984), Value(function(w23103, "what", 2, {Value(chain3_122091)}, 2)), ({ const Value t299166 = q3_122090; ({ const Value t299167[] = {TX(2678), t_122089}; invoke(t299166, NM(2503), SITE(201687), t299167, uint32_t(2)); }); }), (equal(get(q3_122090, NM(1128), SITE(201688)), TX(3991)) ? TX(4835) : TX(2)), Value((equal(get(q3_122090, NM(1128), SITE(201689)), TX(3991)) ? (-0.6) : (no_122092 ? 1.3 : 0.4))), (((no_122092 || chain3_122091) || !truthy(get(q3_122090, NM(1128), SITE(201690)))) ? TX(4957) : TX(2))})); });
return undefined;
}
// constructor 191415
Value w23201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_122396 = c[0]; Value app_122397 = c[1]; 
(void)({ const Value t299947 = el2_122396; set(self, NM(605), t299947, SITE(202187)); t299947; });
(void)({ const Value t299948 = app_122397; set(self, NM(3851), t299948, SITE(202188)); t299948; });
Value h4_122398 = get(app_122397, NM(554), SITE(202189)); Value b_122399 = ({ const Value t299951 = ({ const Value t299949 = global(NM(5), SITE(202190)); ({ const Value t299950[] = {TX(17402)}; invoke(t299949, NM(41), SITE(202191), t299950, uint32_t(1)); }); }); set(self, NM(476), t299951, SITE(202192)); t299951; });
(void)({ const Value t299952 = h4_122398; set(self, NM(140), t299952, SITE(202193)); t299952; });
(void)({ const Value t299953 = TX(18617); set(b_122399, NM(2555), t299953, SITE(202194)); t299953; });
(void)({ const Value t299954 = TX(18618); set(b_122399, NM(108), t299954, SITE(202195)); t299954; });
(void)({ const Value t299956 = ({ const Value t299955[] = {app_122397, TX(18619), Value(0.62)}; construct(G.StoryArt_6641, t299955, uint32_t(3)); }); set(self, NM(1510), t299956, SITE(202196)); t299956; });
(void)({ const double t299957 = (-1.0); set(get(get(self, NM(1510), SITE(202197)), NM(476), SITE(202198)), NM(4451), Value(t299957), SITE(202199)); t299957; });
(void)({ const Value t299958 = b_122399; ({ const Value t299959[] = {get(get(self, NM(1510), SITE(202200)), NM(476), SITE(202201))}; invoke(t299958, NM(2554), SITE(202202), t299959, uint32_t(1)); }); });
(void)({ const Value t299961 = ({ const Value t299960[] = {app_122397, TX(18620), Value(0.4)}; construct(G.StoryArt_6641, t299960, uint32_t(3)); }); set(self, NM(4235), t299961, SITE(202203)); t299961; });
(void)({ const bool t299962 = true; set(get(self, NM(4235), SITE(202204)), NM(1820), Value(t299962), SITE(202205)); t299962; });
(void)({ const Value t299965 = ({ const Value t299963 = b_122399; ({ const Value t299964[] = {TX(13986)}; invoke(t299963, NM(2575), SITE(202206), t299964, uint32_t(1)); }); }); set(self, NM(107), t299965, SITE(202207)); t299965; });
(void)({ const Value t299968 = ({ const Value t299966 = b_122399; ({ const Value t299967[] = {TX(18621)}; invoke(t299966, NM(2575), SITE(202208), t299967, uint32_t(1)); }); }); set(self, NM(2323), t299968, SITE(202209)); t299968; });
(void)({ const Value t299971 = ({ const Value t299969 = b_122399; ({ const Value t299970[] = {TX(18622)}; invoke(t299969, NM(2575), SITE(202210), t299970, uint32_t(1)); }); }); set(self, NM(191), t299971, SITE(202211)); t299971; });
(void)({ const Value t299974 = ({ const Value t299972 = b_122399; ({ const Value t299973[] = {TX(18623)}; invoke(t299972, NM(2575), SITE(202212), t299973, uint32_t(1)); }); }); set(self, NM(7), t299974, SITE(202213)); t299974; });
(void)({ const Value t299975 = b_122399; ({ const Value t299976[] = {TX(4713), Value(function(w23202, "", 1, {self}, 2))}; invoke(t299975, NM(2561), SITE(202214), t299976, uint32_t(2)); }); });
return self;
}
// answer 191554
Value w23220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122438 = c[0]; 
Value c2_122439 = ({ Value t300181; t300181 = ({ const Value t300183 = ({ const Value t300182 = get(self, NM(774), SITE(202458)); if (t300182.none()) goto L300180; get(t300182, NM(2168), SITE(202459)); }); ({ const Value t300184[] = {Value(function(w23221, "", 1, {k_122438}, 2))}; invoke(t300183, NM(208), SITE(202460), t300184, uint32_t(1)); }); }); L300180: t300181; });
if (truthy(({ const Value t300186 = ({ const bool t300185 = !truthy(c2_122439); t300185 ? Value(t300185) : get(c2_122439, NM(442), SITE(202461)); }); truthy(t300186) ? t300186 : get(self, NM(2236), SITE(202462)); }))) {
return undefined;
}
(void)({ const Value t300187 = self; ({ const Value t300188[] = {k_122438, c2_122439}; invoke(t300187, NM(1972), SITE(202463), t300188, uint32_t(2)); }); });
(void)({ const Value t300189 = get(self, NM(1510), SITE(202464)); ({ const Value t300190[] = {k_122438}; invoke(t300189, NM(4396), SITE(202465), t300190, uint32_t(1)); }); });
(void)({ const Value t300191 = self; ({ const Value t300192[] = {listed({TX(2), (truthy(({ const Value t300193 = regex(TX(18643), ""); ({ const Value t300194[] = {get(c2_122439, NM(2169), SITE(202468))}; invoke(t300193, NM(72), SITE(202469), t300194, uint32_t(1)); }); })) ? get(c2_122439, NM(2169), SITE(202466)) : add(get(c2_122439, NM(2169), SITE(202467)), TX(2883))), TX(2), TX(16054)})}; invoke(t300191, NM(49), SITE(202470), t300192, uint32_t(1)); }); });
(void)({ const Value t300195 = self; invoke(t300195, NM(112), SITE(202471), nullptr, uint32_t(0)); });
return undefined;
}
// at19 192430
Value w23393(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_123008 = c.fn->held_()[0];  Value f3_123010 = c[0]; 
return ({ const Value t301515 = p_123008; ({ const Value t301516[] = {Value(0.0), get(self, NM(368), SITE(203303)), f3_123010}; invoke(t301515, NM(81), SITE(203304), t301516, uint32_t(3)); }); });
}
// sum4 192505
Value w23408(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123029 = c[0]; 
return (truthy(get(c2_123029, NM(743), SITE(203337))) ? ({ Value t301553 = (truthy(get(c2_123029, NM(2331), SITE(203333))) ? TX(5095) : TX(2)); add(t301553, ({ const Value t301552[] = {get(c2_123029, NM(743), SITE(203334))}; call(G.__2_6723, undefined, t301552, uint32_t(1)); })); }) : (truthy(get(c2_123029, NM(2194), SITE(203336))) ? add(TX(2973), ({ const Value t301554[] = {get(c2_123029, NM(2194), SITE(203335))}; call(G.__2_6723, undefined, t301554, uint32_t(1)); })) : TX(2)));
}
// constructor 192511
Value w23412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_123034 = c[0]; Value app_123035 = c[1]; 
(void)({ const Value t301562 = el2_123034; set(self, NM(605), t301562, SITE(203346)); t301562; });
(void)({ const Value t301563 = app_123035; set(self, NM(3851), t301563, SITE(203347)); t301563; });
(void)({ Value t301565 = ({ const Value t301564 = get(app_123035, NM(292), SITE(203348)); truthy(t301564) ? t301564 : get(app_123035, NM(1508), SITE(203349)); }); f5756(t301565, get(app_123035, NM(4424), SITE(203350))); });
(void)({ const Value t301566[] = {G.own7_5152}; call(G.useNames_5728, undefined, t301566, uint32_t(1)); });
(void)({ const Value t301573 = ({ const Value t301571 = ({ const Value t301569 = ({ const Value t301567[] = {({ const Value t301568[] = {TX(18879), TX(13947)}; construct(global(NM(3560), SITE(203352)), t301568, uint32_t(2)); })}; call(global(NM(1321), SITE(203351)), undefined, t301567, uint32_t(1)); }); ({ const Value t301570[] = {Value(function(w23413, "", 1, {}, 2))}; invoke(t301569, NM(1332), SITE(203353), t301570, uint32_t(1)); }); }); ({ const Value t301572[] = {Value(function(w23414, "", 1, {}, 2))}; invoke(t301571, NM(1332), SITE(203354), t301572, uint32_t(1)); }); }); ({ const Value t301574[] = {Value(function(w23415, "", 0, {}, 2))}; invoke(t301573, NM(2816), SITE(203355), t301574, uint32_t(1)); }); });
(void)({ const Value t301575 = listed({TX(3166)}); set(self, NM(81), t301575, SITE(203356)); t301575; });
(void)({ const Value t301576 = Value(object()); set(self, NM(1990), t301576, SITE(203357)); t301576; });
if (!truthy(({ const Value t301577 = global(NM(5), SITE(203358)); ({ const Value t301578[] = {TX(18880)}; invoke(t301577, NM(4458), SITE(203359), t301578, uint32_t(1)); }); }))) {
{
Value s2_123038 = ({ const Value t301579 = global(NM(5), SITE(203360)); ({ const Value t301580[] = {TX(18881)}; invoke(t301579, NM(41), SITE(203361), t301580, uint32_t(1)); }); });
(void)({ const Value t301581 = TX(18880); set(s2_123038, NM(80), t301581, SITE(203362)); t301581; });
(void)({ const Value t301591 = ({ Value t301590 = ({ Value t301589 = ({ Value t301588 = ({ Value t301587 = ({ Value t301586 = ({ Value t301585 = ({ Value t301584 = ({ Value t301583 = ({ Value t301582 = G.CSS10_6724; add(t301582, G.CSS_6331); }); add(t301583, G.CSS2_6382); }); add(t301584, G.CSS3_6456); }); add(t301585, G.CSS4_6488); }); add(t301586, G.CSS5_6513); }); add(t301587, G.CSS6_6527); }); add(t301588, G.CSS7_6642); }); add(t301589, G.CSS8_6652); }); add(t301590, G.CSS9_6681); }); set(s2_123038, NM(109), t301591, SITE(203363)); t301591; });
(void)({ const Value t301592 = get(global(NM(5), SITE(203364)), NM(255), SITE(203365)); ({ const Value t301593[] = {s2_123038}; invoke(t301592, NM(2554), SITE(203366), t301593, uint32_t(1)); }); });
}
}
(void)({ const Value t301594 = G.h3_6722; set(self, NM(554), t301594, SITE(203367)); t301594; });
(void)({ const Value t301595 = G.bars6_6728; set(self, NM(4456), t301595, SITE(203368)); t301595; });
(void)({ const Value t301597 = ({ const Value t301596[] = {self}; construct(G.RoadPages_6655, t301596, uint32_t(1)); }); set(self, NM(695), t301597, SITE(203369)); t301597; });
(void)({ const Value t301599 = ({ const Value t301598[] = {app_123035}; construct(G.ShopView_6333, t301598, uint32_t(1)); }); set(self, NM(636), t301599, SITE(203370)); t301599; });
(void)({ const Value t301601 = ({ const Value t301600[] = {app_123035, el2_123034, get(get(self, NM(636), SITE(203371)), NM(1113), SITE(203372))}; construct(G.FilmView_6385, t301600, uint32_t(3)); }); set(self, NM(767), t301601, SITE(203373)); t301601; });
(void)({ const Value t301604 = ({ const Value t301602[] = {({ Obj* t301603 = object(3); copyInto(t301603, app_123035); t301603->put(NM(554), G.h3_6722); t301603->put(NM(1113), get(get(self, NM(636), SITE(203374)), NM(1113), SITE(203375))); Value{t301603}; }), Value(function(w23416, "", 1, {self}, 2))}; construct(G.FirstEvening_6470, t301602, uint32_t(2)); }); set(self, NM(4459), t301604, SITE(203376)); t301604; });
(void)({ const Value t301607 = ({ const Value t301605[] = {({ Obj* t301606 = object(2); copyInto(t301606, app_123035); t301606->put(NM(1113), get(get(self, NM(636), SITE(203377)), NM(1113), SITE(203378))); Value{t301606}; })}; construct(G.LastWeek_6517, t301605, uint32_t(1)); }); set(self, NM(101), t301607, SITE(203379)); t301607; });
(void)({ const Value t301610 = ({ const Value t301608[] = {({ Obj* t301609 = object(2); copyInto(t301609, app_123035); t301609->put(NM(1113), get(get(self, NM(636), SITE(203380)), NM(1113), SITE(203381))); Value{t301609}; })}; construct(G.WeekCard_6559, t301608, uint32_t(1)); }); set(self, NM(219), t301610, SITE(203382)); t301610; });
(void)({ const Value t301613 = ({ const Value t301611[] = {({ Obj* t301612 = object(2); copyInto(t301612, app_123035); t301612->put(NM(1113), get(get(self, NM(636), SITE(203383)), NM(1113), SITE(203384))); Value{t301612}; })}; construct(G.RoadCard_6714, t301611, uint32_t(1)); }); set(self, NM(1820), t301613, SITE(203385)); t301613; });
(void)({ const Value t301616 = ({ const Value t301614[] = {({ Obj* t301615 = object(3); copyInto(t301615, app_123035); t301615->put(NM(1113), get(get(self, NM(636), SITE(203386)), NM(1113), SITE(203387))); t301615->put(NM(1972), Value(function(w23417, "count", 1, {el2_123034}, 2))); Value{t301615}; })}; construct(G.Tin_6495, t301614, uint32_t(1)); }); set(self, NM(1898), t301616, SITE(203388)); t301616; });
(void)({ const Value t301619 = ({ const Value t301617[] = {el2_123034, ({ Obj* t301618 = object(9); copyInto(t301618, app_123035); t301618->put(NM(554), G.h3_6722); t301618->put(NM(1113), get(get(self, NM(636), SITE(203389)), NM(1113), SITE(203390))); t301618->put(NM(2205), Value(function(w23418, "ctx", 0, {self}, 2))); t301618->put(NM(1062), Value(function(w23419, "me", 0, {self}, 2))); t301618->put(NM(2202), Value(function(w23420, "scene", 1, {self}, 2))); t301618->put(NM(1441), Value(function(w23421, "after", 2, {self}, 2))); t301618->put(NM(1072), Value(function(w23422, "done", 2, {self}, 2))); t301618->put(NM(1815), Value(function(w23423, "closed", 0, {self}, 2))); Value{t301618}; })}; construct(G.StoryView_6644, t301617, uint32_t(2)); }); set(self, NM(2236), t301619, SITE(203391)); t301619; });
(void)({ const Value t301620 = get(el2_123034, NM(18), SITE(203392)); ({ const Value t301621[] = {TX(4835)}; invoke(t301620, NM(307), SITE(203393), t301621, uint32_t(1)); }); });
(void)({ const Value t301622 = el2_123034; ({ const Value t301623[] = {TX(4713), Value(function(w23424, "", 1, {self}, 2))}; invoke(t301622, NM(2561), SITE(203394), t301623, uint32_t(2)); }); });
(void)({ const Value t301624[] = {TX(18882), Value(function(w23425, "", 0, {el2_123034, self}, 2))}; call(global(NM(2561), SITE(203395)), undefined, t301624, uint32_t(2)); });
for (Walk t301625(listed({TX(5108), TX(5110), TX(5111), TX(18883)})); t301625.next();) { Value n3_123050 = t301625.now();
(void)({ const Value t301626 = el2_123034; ({ const Value t301627[] = {n3_123050, Value(function(w23426, "", 1, {n3_123050, app_123035}, 2)), Value(true)}; invoke(t301626, NM(2561), SITE(203396), t301627, uint32_t(3)); }); });
}
return self;
}
// function 193035
Value w23520(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123247 = c[0]; 
return glue({TX(18989), get(c2_123247, NM(80), SITE(204507)), TX(18990), ({ const Value t302610[] = {({ const Value t302611[] = {get(c2_123247, NM(495), SITE(204508))}; call(G.ours2_5729, undefined, t302611, uint32_t(1)); })}; call(G.h3_6722, undefined, t302610, uint32_t(1)); }), TX(5149)});
}
// side8 193107
Value w23555(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_123310 = c.fn->held_()[0];  const Value t302835 = c[0]; needObject(t302835); Value i_123317 = get(t302835, NM(495), SITE(204717)); Value coat3_123318 = get(t302835, NM(1223), SITE(204718)); Value by3_123319 = get(t302835, NM(1625), SITE(204719)); Value name_123320 = c[1]; Value dial_123321 = c[2]; Value wait_123322 = c[3]; Value note2_123323 = c[4]; 
return glue({TX(14813), ({ const Value t302836[] = {made(SHAPE(3263), {i_123317, coat3_123318, by3_123319})}; call(G.pic3_6715, undefined, t302836, uint32_t(1)); }), TX(14161), ({ const Value t302837[] = {name_123320}; call(G.h3_6722, undefined, t302837, uint32_t(1)); }), TX(14815), ({ const Value t302838[] = {note2_123323}; call(G.h3_6722, undefined, t302838, uint32_t(1)); }), TX(66), (truthy(({ const Value t302841 = dial_123321; !truthy(t302841) ? t302841 : get(r4_123310, NM(2290), SITE(204721)); })) ? glue({TX(19021), ({ const Value t302839 = dial_123321; ({ const Value t302840[] = {Value(2.0)}; invoke(t302839, NM(437), SITE(204720), t302840, uint32_t(1)); }); }), TX(19022)}) : TX(2)), TX(17600), ({ const Value t302842[] = {wait_123322}; call(G.h3_6722, undefined, t302842, uint32_t(1)); }), TX(19023)});
}
// function 193197
Value w23609(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123440 = c[0]; 
return ({ const Value t303152 = self; ({ const Value t303153[] = {c2_123440}; invoke(t303152, NM(1494), SITE(205040), t303153, uint32_t(1)); }); });
}
// plain 193200
Value w23610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123441 = c[0]; 
Value s2_123442 = get(self, NM(103), SITE(205041)); Value out10_123443 = listed({({ const Value t303154 = self; invoke(t303154, NM(2308), SITE(205042), nullptr, uint32_t(0)); })}); Value main_123444 = ({ const Value t303157 = ({ const Value t303155 = get(v_123441, NM(2171), SITE(205043)); ({ const Value t303156[] = {Value(function(w23611, "", 1, {}, 2))}; invoke(t303155, NM(206), SITE(205044), t303156, uint32_t(1)); }); }); ({ const Value t303158[] = {Value(function(w23612, "", 1, {}, 2))}; invoke(t303157, NM(208), SITE(205045), t303158, uint32_t(1)); }); });
Value shop2_123445 = ({ const Value t303163 = ({ const Value t303159 = G.ShopView_6333; ({ const Value t303160[] = {v_123441}; invoke(t303159, NM(4479), SITE(205046), t303160, uint32_t(1)); }); }); !truthy(t303163) ? t303163 : ({ const Value t303161 = get(self, NM(636), SITE(205047)); ({ const Value t303162[] = {s2_123442, element(get(self, NM(81), SITE(205048)), 1.0), get(get(get(self, NM(636), SITE(205049)), NM(476), SITE(205050)), NM(2016), SITE(205051))}; invoke(t303161, NM(716), SITE(205052), t303162, uint32_t(3)); }); }); });
if (truthy(shop2_123445)) {
{
(void)({ const Value t303164 = out10_123443; ({ const Value t303165[] = {({ const Value t303166 = get(self, NM(636), SITE(205053)); invoke(t303166, NM(1711), SITE(205054), nullptr, uint32_t(0)); })}; invoke(t303164, NM(2), SITE(205055), t303165, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(636), SITE(205056)), NM(1184), SITE(205057)))) {
(void)({ const Value t303167 = out10_123443; ({ const Value t303168[] = {({ const Value t303169 = self; ({ const Value t303170[] = {v_123441}; invoke(t303169, NM(501), SITE(205058), t303170, uint32_t(1)); }); })}; invoke(t303167, NM(2), SITE(205059), t303168, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_123441, NM(495), SITE(205060)), null)) {
(void)({ const Value t303171 = out10_123443; ({ const Value t303172[] = {glue({TX(19133), ({ const Value t303173[] = {v_123441}; call(G.pic3_6715, undefined, t303173, uint32_t(1)); }), TX(2848)})}; invoke(t303171, NM(2), SITE(205061), t303172, uint32_t(1)); }); });
}
}
if (equal(get(v_123441, NM(2170), SITE(205062)), TX(3353))) {
(void)({ const Value t303174 = out10_123443; ({ const Value t303175[] = {({ const Value t303176 = self; ({ const Value t303177[] = {glue({TX(19134), get(s2_123442, NM(2106), SITE(205063)), TX(67), ({ Value t303179; t303179 = ({ const Value t303180 = get(s2_123442, NM(2175), SITE(205064)); if (t303180.none()) goto L303178; get(t303180, NM(12), SITE(205065)); }); L303178: t303179; })}), Value(array())}; invoke(t303176, NM(1080), SITE(205066), t303177, uint32_t(2)); }); })}; invoke(t303174, NM(2), SITE(205067), t303175, uint32_t(1)); }); });
}
if (truthy(({ const Value t303181 = get(v_123441, NM(39), SITE(205068)); !truthy(t303181) ? t303181 : Value(!equal(get(v_123441, NM(2170), SITE(205069)), TX(3062))); }))) {
(void)({ const Value t303182 = out10_123443; ({ const Value t303183[] = {glue({TX(18673), ({ const Value t303184[] = {get(v_123441, NM(39), SITE(205070))}; call(G.h3_6722, undefined, t303184, uint32_t(1)); }), TX(2803)})}; invoke(t303182, NM(2), SITE(205071), t303183, uint32_t(1)); }); });
}
if (truthy(({ const Value t303185 = get(v_123441, NM(2186), SITE(205072)); !truthy(t303185) ? t303185 : Value(equal(get(v_123441, NM(2170), SITE(205073)), TX(3062))); }))) {
(void)({ const Value t303186 = out10_123443; ({ const Value t303187[] = {({ const Value t303188 = self; ({ const Value t303189[] = {get(v_123441, NM(2186), SITE(205074))}; invoke(t303188, NM(2186), SITE(205075), t303189, uint32_t(1)); }); })}; invoke(t303186, NM(2), SITE(205076), t303187, uint32_t(1)); }); });
}
if (truthy(({ const Value t303193 = ({ Value t303191; t303191 = ({ const Value t303192 = get(v_123441, NM(1997), SITE(205077)); if (t303192.none()) goto L303190; lengthOf(t303192, SITE(205078)); }); L303190: t303191; }); !truthy(t303193) ? t303193 : Value(!truthy(get(v_123441, NM(4334), SITE(205079)))); }))) {
(void)({ const Value t303194 = out10_123443; ({ const Value t303195[] = {({ const Value t303196 = self; ({ const Value t303197[] = {({ const Value t303198 = get(v_123441, NM(1997), SITE(205080)); ({ const Value t303199[] = {Value(function(w23613, "", 1, {}, 2))}; invoke(t303198, NM(70), SITE(205081), t303199, uint32_t(1)); }); })}; invoke(t303196, NM(1997), SITE(205082), t303197, uint32_t(1)); }); })}; invoke(t303194, NM(2), SITE(205083), t303195, uint32_t(1)); }); });
}
if (truthy(({ const Value t303200 = get(v_123441, NM(2179), SITE(205084)); !truthy(t303200) ? t303200 : Value(!looseEqual(get(v_123441, NM(2180), SITE(205085)), null)); }))) {
(void)({ const Value t303201 = out10_123443; ({ const Value t303202[] = {(({ Value t303207 = get(self, NM(220), SITE(205091)); equal(t303207, get(v_123441, NM(2180), SITE(205092))); }) ? glue({TX(19135), ({ const Value t303203 = global(NM(2604), SITE(205086)); ({ const Value t303204[] = {get(self, NM(81), SITE(205087))}; invoke(t303203, NM(2605), SITE(205088), t303204, uint32_t(1)); }); }), TX(19136)}) : glue({TX(19137), get(v_123441, NM(2180), SITE(205089)), TX(19138), ({ const Value t303205[] = {({ const Value t303206 = get(v_123441, NM(2181), SITE(205090)); truthy(t303206) ? t303206 : TX(2); })}; call(G.h3_6722, undefined, t303205, uint32_t(1)); }), TX(19139)}))}; invoke(t303201, NM(2), SITE(205093), t303202, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_123441, NM(2180), SITE(205094)), null) && !equal(({ Value t303209; t303209 = ({ const Value t303210 = get(self, NM(3851), SITE(205095)); const Value t303211 = get(t303210, NM(2573), SITE(205096)); if (t303211.none()) goto L303208; call(t303211, t303210, nullptr, uint32_t(0)); }); L303208: t303209; }), Value(0.0)))) {
(void)({ const Value t303212 = out10_123443; ({ const Value t303213[] = {TX(19140)}; invoke(t303212, NM(2), SITE(205097), t303213, uint32_t(1)); }); });
}
(void)({ const Value t303214 = get(v_123441, NM(2171), SITE(205098)); ({ const Value t303215[] = {Value(function(w23614, "", 2, {out10_123443, main_123444, v_123441, self}, 2))}; invoke(t303214, NM(21), SITE(205099), t303215, uint32_t(1)); }); });
if (truthy(({ const bool t303216 = equal(get(v_123441, NM(2170), SITE(205100)), TX(3062)); !t303216 ? Value(t303216) : lengthOf(get(v_123441, NM(2123), SITE(205101)), SITE(205102)); }))) {
(void)({ const Value t303217 = out10_123443; ({ const Value t303218[] = {glue({TX(19141), ({ const Value t303219 = self; ({ const Value t303220[] = {get(v_123441, NM(2123), SITE(205103))}; invoke(t303219, NM(2804), SITE(205104), t303220, uint32_t(1)); }); })})}; invoke(t303217, NM(2), SITE(205105), t303218, uint32_t(1)); }); });
}
if (equal(get(v_123441, NM(2170), SITE(205106)), TX(3353))) {
(void)({ const Value t303221 = out10_123443; ({ const Value t303222[] = {glue({TX(19142), (equal(get(self, NM(596), SITE(205107)), TX(5258)) ? TX(15041) : TX(2)), TX(19143), (equal(get(self, NM(596), SITE(205108)), TX(5258)) ? TX(18937) : TX(19144)), TX(19145)})}; invoke(t303221, NM(2), SITE(205109), t303222, uint32_t(1)); }); });
}
return made(SHAPE(3268), {get(v_123441, NM(107), SITE(205110)), get(v_123441, NM(1635), SITE(205111)), get(v_123441, NM(1451), SITE(205112)), ({ const Value t303223 = get(v_123441, NM(158), SITE(205113)); truthy(t303223) ? t303223 : listed({TX(3166)}); }), ({ const Value t303224 = out10_123443; ({ const Value t303225[] = {TX(2)}; invoke(t303224, NM(17), SITE(205114), t303225, uint32_t(1)); }); }), shop2_123445, (truthy(main_123444) ? ({ const Value t303226 = self; ({ const Value t303227[] = {main_123444, get(main_123444, NM(742), SITE(205115))}; invoke(t303226, NM(2176), SITE(205116), t303227, uint32_t(2)); }); }) : TX(2))});
}
// function 194569
Value w23750(const Call& c) { Globals& G = *now_; (void)c;     Value j_123655 = c[0]; 
(void)(G.hornBook_6888 = j_123655);
(void)({ Value t304216 = G.tour_7081; ({ const Value t304215 = get(j_123655, NM(659), SITE(206078)); set(t304216, NM(659), t304215, SITE(206079)); t304215; }); });
return undefined;
}
// cycWipe 194610
Value w23762(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t304294 = (equal(get(G.S43_6763, NM(1221), SITE(206119)), TX(2385)) || !truthy(({ const Value t304293[] = {get(G.S43_6763, NM(495), SITE(206120))}; call(G.paneOf_983, undefined, t304293, uint32_t(1)); }))); t304294 ? Value(t304294) : get(get(G.S43_6763, NM(1137), SITE(206121)), NM(411), SITE(206122)); }))) {
return undefined;
}
Value s2_123669 = ({ const Value t304295 = G.wipers_6893; invoke(t304295, NM(113), SITE(206123), nullptr, uint32_t(0)); });
(void)({ const Value t304296[] = {Value(10.0)}; call(G.buzz_6802, undefined, t304296, uint32_t(1)); });
(void)call(G.wipeKey_6898, undefined, nullptr, uint32_t(0));
if (!less(get(get(G.host4_6744, NM(219), SITE(206124)), NM(449), SITE(206125)), Value(0.0), 1)) {
return ({ const Value t304297[] = {TX(19247), TX(2), Value(1400.0)}; call(G.say4_8459, undefined, t304297, uint32_t(3)); });
}
(void)({ const Value t304298[] = {s2_123669, TX(19248)}; call(G.showEar_6951, undefined, t304298, uint32_t(2)); });
return undefined;
}
// togLights 194636
Value w23768(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6902, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t304330 = G.lamps3_6901; ({ const bool t304329 = !truthy(get(G.lamps3_6901, NM(433), SITE(206152))); set(t304330, NM(2526), Value(t304329), SITE(206153)); t304329; }); });
(void)({ Value t304332 = G.lamps3_6901; ({ const double t304331 = num(get(G.lamps3_6901, NM(2526), SITE(206154))); set(t304332, NM(433), Value(t304331), SITE(206155)); t304331; }); });
(void)({ Value t304335 = G.lamps3_6901; ({ const bool t304334 = (!truthy(call(G.byHand_6894, undefined, nullptr, uint32_t(0))) && ({ Value t304333 = get(G.lamps3_6901, NM(2526), SITE(206156)); equal(t304333, get(G.lamps3_6901, NM(65), SITE(206157))); })); set(t304335, NM(1487), Value(t304334), SITE(206158)); t304334; }); });
(void)({ const Value t304336[] = {Value(15.0)}; call(G.buzz_6802, undefined, t304336, uint32_t(1)); });
(void)({ const Value t304337[] = {(truthy(get(G.lamps3_6901, NM(2526), SITE(206159))) ? TX(19251) : TX(19252)), TX(2), Value(1200.0)}; call(G.say4_8459, undefined, t304337, uint32_t(3)); });
return undefined;
}
// walk5 194776
Value w23789(const Call& c) { Globals& G = *now_; (void)c;     Value v_123689 = c[0]; 
(void)({ const Value t304433[] = {G.backT_6927}; call(global(NM(1327), SITE(206255)), undefined, t304433, uint32_t(1)); });
if (truthy(v_123689)) {
{
(void)(G.backAt_6926 = ({ const Value t304434 = global(NM(218), SITE(206256)); invoke(t304434, NM(219), SITE(206257), nullptr, uint32_t(0)); }));
(void)({ const Value t304435[] = {Value(true)}; call(G.walks_6929, undefined, t304435, uint32_t(1)); });
}
} else {
if (truthy(G.back5_6925)) {
(void)(G.backT_6927 = ({ const Value t304436[] = {Value(function(w23790, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t304439 = ({ double t304438 = G.STEP19_6928; (t304438 - num(({ const Value t304437 = global(NM(218), SITE(206259)); invoke(t304437, NM(219), SITE(206260), nullptr, uint32_t(0)); }))); }); add(Value(t304439), G.backAt_6926); }))))}; call(global(NM(223), SITE(206258)), undefined, t304436, uint32_t(2)); }));
}
}
return undefined;
}
// no3D 194910
Value w23829(const Call& c) { Globals& G = *now_; (void)c;     Value why_123714 = c[0]; Value out10_123715 = c[1]; 
if ((!truthy(call(G.early2_7107, undefined, nullptr, uint32_t(0))) && !truthy(out10_123715))) {
{
if ((({ Value t304579 = ({ const Value t304578 = global(NM(218), SITE(206387)); invoke(t304578, NM(219), SITE(206388), nullptr, uint32_t(0)); }); (num(t304579) - num(G.anewAt_6952)); }) > 2000.0)) {
{
(void)(G.anewAt_6952 = ({ const Value t304580 = global(NM(218), SITE(206389)); invoke(t304580, NM(219), SITE(206390), nullptr, uint32_t(0)); }));
(void)({ const Value t304581 = G.tour_7081; invoke(t304581, NM(2593), SITE(206391), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value words2_123716 = (equal(why_123714, G.CANNOT_255) ? TX(19264) : TX(19265));
(void)({ const Value t304582 = G.tour_7081; invoke(t304582, NM(2593), SITE(206392), nullptr, uint32_t(0)); });
if (truthy(({ Value t304584; t304584 = ({ const Value t304585 = get(G.S43_6763, NM(680), SITE(206393)); if (t304585.none()) goto L304583; get(t304585, NM(474), SITE(206394)); }); L304583: t304584; }))) {
{
(void)({ const Value t304586 = words2_123716; set(G.Runs_5988, NM(1634), t304586, SITE(206395)); t304586; });
(void)f6870(TX(5100), Value(true));
}
} else {
{
(void)f6884();
(void)({ const Value t304587 = TX(3355); set(G.pick6_7091, NM(478), t304587, SITE(206396)); t304587; });
(void)f6862(TX(3026), undefined);
(void)({ const Value t304588[] = {words2_123716, TX(5301), Value(6000.0)}; call(G.say4_8459, undefined, t304588, uint32_t(3)); });
}
}
return undefined;
}
// function 195924
Value w24035(const Call& c) { Globals& G = *now_; (void)c;     Value e_124014 = c[0]; 
if ((equal(get(get(e_124014, NM(3870), SITE(207553)), NM(80), SITE(207554)), TX(19730)) && !truthy(get(get(e_124014, NM(3870), SITE(207555)), NM(114), SITE(207556))))) {
{
(void)({ Value t305970 = get(e_124014, NM(3870), SITE(207562)); ({ const Value t305969 = (truthy(({ const Value t305967 = regex(TX(14339), ""); ({ const Value t305968[] = {get(get(G.drivers_5148, NM(219), SITE(207559)), NM(91), SITE(207560))}; invoke(t305967, NM(72), SITE(207561), t305968, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_5148, NM(219), SITE(207557)), NM(91), SITE(207558))); set(t305970, NM(114), t305969, SITE(207563)); t305969; }); });
(void)({ Value t305972 = get(e_124014, NM(3870), SITE(207566)); ({ const Value t305971 = get(get(G.drivers_5148, NM(219), SITE(207564)), NM(91), SITE(207565)); set(t305972, NM(4505), t305971, SITE(207567)); t305971; }); });
}
}
return undefined;
}
// function 196736
Value w24214(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.menuNow_7067, undefined, nullptr, uint32_t(0));
if (truthy(G.sheet9_6987)) {
{
(void)({ const Value t306603[] = {call(G.first3_7137, undefined, nullptr, uint32_t(0))}; call(G.point_7133, undefined, t306603, uint32_t(1)); });
(void)({ const Value t306604 = G.store4_5146; ({ const Value t306605[] = {TX(5254), add(({ const Value t306606 = G.store4_5146; ({ const Value t306607[] = {TX(5254), Value(0.0)}; invoke(t306606, NM(75), SITE(208084), t306607, uint32_t(2)); }); }), Value(1.0))}; invoke(t306604, NM(76), SITE(208085), t306605, uint32_t(2)); }); });
}
}
return undefined;
}
// state 197673
Value w24249(const Call& c) { Globals& G = *now_; (void)c;      
Value w_124243 = (equal(get(G.S43_6763, NM(1221), SITE(208367)), TX(52)) ? get(G.strip5_6755, NM(500), SITE(208365)) : get(G.tour_7081, NM(500), SITE(208366))); Value x_124244 = get(G.tour_7081, NM(2462), SITE(208368));
return made(SHAPE(3297), {get(G.S43_6763, NM(603), SITE(208369)), (equal(get(G.S43_6763, NM(1221), SITE(208375)), TX(3062)) ? (truthy(({ const Value t306907 = get(G.tour_7081, NM(1849), SITE(208370)); !truthy(t306907) ? t306907 : ({ Value t306905; t306905 = ({ const Value t306906 = get(G.tour_7081, NM(1595), SITE(208371)); if (t306906.none()) goto L306904; get(t306906, NM(2630), SITE(208372)); }); L306904: t306905; }); })) ? TX(19821) : TX(19822)) : (truthy(({ Value t306909; t306909 = ({ const Value t306910 = get(G.strip5_6755, NM(1595), SITE(208373)); if (t306910.none()) goto L306908; get(t306910, NM(2630), SITE(208374)); }); L306908: t306909; })) ? TX(19821) : TX(19822))), get(G.S43_6763, NM(956), SITE(208376)), ({ Value t306912; t306912 = ({ const Value t306914 = ({ const Value t306913 = w_124243; if (t306913.none()) goto L306911; get(t306913, NM(104), SITE(208377)); }); if (t306914.none()) goto L306911; get(t306914, NM(80), SITE(208378)); }); L306911: t306912; }), ({ Value t306916; t306916 = ({ const Value t306917 = get(G.tour_7081, NM(500), SITE(208379)); if (t306917.none()) goto L306915; get(t306917, NM(492), SITE(208380)); }); L306915: t306916; }), Value(Jround(num(get(G.tour_7081, NM(1911), SITE(208381))))), Value((Jround((num(({ const Value t306918 = get(G.tour_7081, NM(488), SITE(208382)); truthy(t306918) ? t306918 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t306920; t306920 = ({ const Value t306921 = x_124244; if (t306921.none()) goto L306919; get(t306921, NM(219), SITE(208383)); }); L306919: t306920; }), Value(Jround(num(({ const Value t306922 = get(get(G.host4_6744, NM(219), SITE(208384)), NM(1991), SITE(208385)); truthy(t306922) ? t306922 : Value(0.0); })))), get(G.S43_6763, NM(495), SITE(208386)), get(G.HUD_71, NM(551), SITE(208387)), Value((truthy(get(G.pad2_7152, NM(220), SITE(208388))) ? 1.0 : 0.0)), Value((truthy(({ const Value t306923 = get(G.body2_6737, NM(18), SITE(208389)); ({ const Value t306924[] = {TX(5196)}; invoke(t306923, NM(2082), SITE(208390), t306924, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t306925 = get(G.host4_6744, NM(2648), SITE(208391)); truthy(t306925) ? t306925 : Value(0.0); })) * 100.0))), get(G.host4_6744, NM(176), SITE(208392)), get(get(G.S43_6763, NM(2503), SITE(208393)), NM(2503), SITE(208394))});
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)w262, "carart.js:1395 function"},
{(const void*)f282, "carart.js:1457 parts4"},
{(const void*)f309, "carart.js:1519 crown3"},
{(const void*)f326, "carart.js:1561 shine5"},
{(const void*)f407, "townfolk.js:67 leg3"},
{(const void*)f444, "mould.js:20 onThings"},
{(const void*)f453, "mould.js:30 at19"},
{(const void*)f480, "germanykit.js:7 col"}, {(const void*)w480, "germanykit.js:7 col"},
{(const void*)w562, "germanchurches.js:49 function"},
{(const void*)w698, "road.js:130 function"},
{(const void*)f729, "road.js:168 lone3"},
{(const void*)f810, "road.js:208 inside13"},
{(const void*)f856, "roadcars.js:75 on14"},
{(const void*)f860, "roadcars.js:89 shine2"},
{(const void*)w958, "figure.js:175 function"},
{(const void*)w1004, "figure.js:211 loot"},
{(const void*)w1019, "figure.js:212 wrench"},
{(const void*)f1134, "wildkin.js:99 part3"},
{(const void*)f1190, "stationroom.js:83 empty"},
{(const void*)f1277, "restplace.js:37 r4"}, {(const void*)w1277, "restplace.js:37 r4"},
{(const void*)w1291, "restplace.js:44 function"},
{(const void*)w1353, "stationlocal.js:65 function"},
{(const void*)g1379, "stationlocal.js:81 function"}, {(const void*)w1379, "stationlocal.js:81 function"},
{(const void*)w1380, "stationlocal.js:81 function"},
{(const void*)w1387, "stationlocal.js:86 n"},
{(const void*)w1402, "stationlocal.js:95 function"},
{(const void*)w1405, "stationlocal.js:98 function"},
{(const void*)g1409, "stationlocal.js:103 function"}, {(const void*)w1409, "stationlocal.js:103 function"},
{(const void*)g1496, "stationlocal.js:154 moonhop"}, {(const void*)w1496, "stationlocal.js:154 moonhop"},
{(const void*)w1502, "stationlocal.js:161 function"},
{(const void*)w1542, "stationwild.js:19 function"},
{(const void*)w1582, "stationwild.js:39 function"},
{(const void*)w1599, "stationwild.js:44 function"},
{(const void*)w1666, "stationwild.js:65 function"},
{(const void*)w1967, "cloudpaint.js:209 f3"},
{(const void*)f2010, "weather.js:228 forget"},
{(const void*)f2046, "shopwrecks.js:35 cyl2"},
{(const void*)f2095, "groundwork.js:8 groundwork"},
{(const void*)w2193, "roadpaint.js:86 function"},
{(const void*)w2202, "roadpaint.js:88 function"},
{(const void*)f2207, "roadpaint.js:95 on14"}, {(const void*)w2207, "roadpaint.js:95 on14"},
{(const void*)w2379, "roadview.js:527 function"},
{(const void*)w2434, "roadview.js:626 function"},
{(const void*)f2490, "roadview.js:747 high4"},
{(const void*)w2561, "roadview.js:891 function"},
{(const void*)f2691, "roadview.js:909 lay6"},
{(const void*)w2728, "alpsvillage.js:35 function"},
{(const void*)w2828, "nevadaland.js:45 function"},
{(const void*)f2856, "nevadaland.js:89 X"},
{(const void*)f3057, "africamarket.js:63 word5"},
{(const void*)w3123, "asiaview.js:190 function"},
{(const void*)f3137, "asiaview.js:222 stilt"},
{(const void*)w3170, "asiaplaces.js:57 function"},
{(const void*)w3237, "africaplaces.js:97 function"},
{(const void*)f3278, "floridaview.js:105 pools"},
{(const void*)w3287, "floridaview.js:216 function"},
{(const void*)w3314, "floridaview.js:345 function"},
{(const void*)f3319, "floridaplaces.js:50 ring7"},
{(const void*)f3358, "floridaplaces.js:138 rider6"},
{(const void*)f3418, "mooncity.js:31 r4"},
{(const void*)f3420, "mooncity.js:35 mirror7"},
{(const void*)f3442, "mooncity.js:63 person3"},
{(const void*)w3465, "mooncity.js:100 function"},
{(const void*)w3540, "mooncity.js:178 function"},
{(const void*)w3596, "mooncity.js:234 function"},
{(const void*)f3644, "moonlockview.js:67 G22"},
{(const void*)f3671, "moonlockview.js:121 lockPanels"},
{(const void*)w3733, "dreamview.js:170 function"},
{(const void*)w3789, "japantokyo.js:15 function"},
{(const void*)f3925, "japantowns.js:25 shrine2"},
{(const void*)f3927, "japantowns.js:29 r4"},
{(const void*)f3979, "japansights.js:90 gasholder"}, {(const void*)w3979, "japansights.js:90 gasholder"},
{(const void*)f4010, "japanlittles.js:22 robed2"},
{(const void*)w4092, "bridges.js:46 function"},
{(const void*)w4201, "gorge.js:13 function"},
{(const void*)w4337, "roofs.js:139 function"},
{(const void*)w4553, "stop.js:38 function"},
{(const void*)w4575, "form3.js:26 function"},
{(const void*)f4801, "storypeople.js:34 aside4"},
{(const void*)f4893, "gate.js:10 room5"},
{(const void*)f4897, "gate.js:25 gates"},
{(const void*)f4914, "gate.js:41 bar4"},
{(const void*)w5000, "scene.js:31 function"},
{(const void*)w5209, "solid.js:123 function"},
{(const void*)f5288, "moonview.js:27 moonFolk"},
{(const void*)f5447, "rivals.js:43 field4"},
{(const void*)w5645, "builder.js:59 function"},
{(const void*)f5706, "careerroad.js:17 roadraces"},
{(const void*)w5741, "careerroad.js:64 card"},
{(const void*)w5782, "career.js:285 function"},
{(const void*)w5785, "career.js:290 function"},
{(const void*)w5939, "career.js:872 function"},
{(const void*)w5944, "career.js:882 function"},
{(const void*)f5978, "career.js:930 row9"}, {(const void*)w5978, "career.js:930 row9"},
{(const void*)f6083, "shoprudy.js:56 planks"}, {(const void*)w6083, "shoprudy.js:56 planks"},
{(const void*)w6199, "shopollie.js:129 function"},
{(const void*)w6218, "shopollie.js:161 view"},
{(const void*)w6272, "shophome.js:48 function"},
{(const void*)w6275, "shophome.js:48 function"},
{(const void*)f6480, "shopshed.js:267 caught"}, {(const void*)w6480, "shopshed.js:267 caught"},
{(const void*)w6485, "shopshed.js:272 function"},
{(const void*)w6517, "shopshed.js:296 fx"},
{(const void*)f6590, "shopacts.js:71 drop2"},
{(const void*)w6698, "shopdeal.js:100 function"},
{(const void*)w6739, "shopbig.js:43 function"},
{(const void*)w6747, "shopbig.js:54 function"},
{(const void*)f6807, "main.js:19 byPlace"},
{(const void*)w6868, "main.js:530 function"},
{(const void*)w6899, "main.js:663 function"},
{(const void*)w6963, "draw.js:8 clamp"},
{(const void*)f6991, "draw.js:99 a2"},
{(const void*)w7024, "draw.js:192 nitrous"},
{(const void*)w7169, "dials2.js:32 max"},
{(const void*)f7324, "dials2.js:421 arc2"},
{(const void*)w7493, "dials.js:292 back"},
{(const void*)w7494, "dials.js:297 live"},
{(const void*)w7588, "dials.js:434 live"},
{(const void*)w7654, "dials.js:597 state"},
{(const void*)w7741, "clocks.js:227 function"},
{(const void*)w7772, "clocks.js:278 depth"},
{(const void*)w7824, "report.js:32 stop"},
{(const void*)w7876, "leafwork.js:10 round"},
{(const void*)w7899, "motion.js:14 streak"},
{(const void*)w7997, "loads.js:24 spray"},
{(const void*)w8048, "threewheel.js:38 function"},
{(const void*)w8091, "traffic.js:40 wipe"},
{(const void*)w8227, "traffic.js:312 back"},
{(const void*)w8277, "traffic.js:419 lid"},
{(const void*)w8289, "traffic.js:434 first"},
{(const void*)w8319, "traffic.js:483 vanback"},
{(const void*)w8411, "traffic.js:642 nose"},
{(const void*)w8497, "eight.js:424 bonnet"},
{(const void*)w8563, "bones.js:22 FOOT"},
{(const void*)w8611, "dusk.js:40 fromSide"},
{(const void*)w8627, "carart.js:1318 num3"},
{(const void*)f8663, "carart.js:1486 f3"},
{(const void*)w8684, "carart.js:1501 apart"},
{(const void*)w8728, "young.js:74 front"},
{(const void*)w8772, "young.js:539 draw"},
{(const void*)w9033, "cars3.js:283 rear"},
{(const void*)w9087, "cars2.js:326 draw"},
{(const void*)w9167, "hoods.js:68 draw"},
{(const void*)w9274, "young.js:63 door"},
{(const void*)w9289, "eight.js:8 function"},
{(const void*)w9402, "built.js:28 mirrored"},
{(const void*)w9422, "form.js:40 arc"},
{(const void*)f9446, "townside.js:19 blob3"},
{(const void*)f9485, "townside.js:65 ends4"},
{(const void*)w9552, "germanykit.js:68 mirrorPx"},
{(const void*)w9669, "germanydom.js:6 function"},
{(const void*)w9679, "germanydom.js:21 stone"},
{(const void*)f9890, "alpsview.js:85 foot8"}, {(const void*)w9890, "alpsview.js:85 foot8"},
{(const void*)w9905, "alpsview.js:130 calves"},
{(const void*)w9920, "alpsview.js:143 langlauf"},
{(const void*)w9979, "germanysights.js:69 altfarm"},
{(const void*)w10145, "germanyregions.js:48 species"},
{(const void*)w10326, "roadcars.js:67 function"},
{(const void*)w10398, "roadfast.js:23 good"},
{(const void*)w10427, "roadfast.js:77 function"},
{(const void*)w10452, "roadclose.js:46 other"},
{(const void*)w10456, "roadclose.js:49 function"},
{(const void*)w10465, "roadclose.js:76 thin"},
{(const void*)w10501, "roadroom.js:13 constructor"},
{(const void*)w10517, "roadroom.js:43 find"},
{(const void*)w10531, "roadroom.js:68 function"},
{(const void*)w10613, "roadpast.js:9 heavy"},
{(const void*)w10689, "traffic.js:102 function"},
{(const void*)w10737, "roadlamps.js:10 decks"},
{(const void*)w10879, "figure.js:26 work"},
{(const void*)w10888, "figure.js:35 engine"},
{(const void*)w10914, "figure.js:62 squeeze"},
{(const void*)w10937, "figure.js:85 wipe"},
{(const void*)w10963, "figure.js:111 juggle"},
{(const void*)w10990, "figure.js:139 sunbathe"},
{(const void*)w11034, "wildkin.js:139 monkeyWalk"},
{(const void*)w11134, "roadyard.js:86 function"},
{(const void*)w11206, "stationkinds.js:90 function"},
{(const void*)w11302, "restplace.js:73 lid4"},
{(const void*)g11395, "stationplays.js:93 function"}, {(const void*)w11395, "stationplays.js:93 function"},
{(const void*)w11419, "stationplays.js:107 function"},
{(const void*)w11469, "stationlife.js:17 clamp7"},
{(const void*)w11521, "stationlife.js:106 x"},
{(const void*)w11586, "stationlife.js:178 function"},
{(const void*)w11612, "stationlife.js:213 function"},
{(const void*)w11623, "stationlife.js:220 function"},
{(const void*)w11694, "stationlife.js:267 dust"},
{(const void*)w11779, "shopwrecks.js:1 starSide"},
{(const void*)w11813, "shopthings.js:1 hubclock"},
{(const void*)w11824, "shopthings.js:1 pizza"},
{(const void*)w11867, "cloudpaint.js:136 function"},
{(const void*)w11882, "cloudpaint.js:172 function"},
{(const void*)w11895, "cloudpaint.js:192 st"},
{(const void*)w11902, "cloudpaint.js:199 function"},
{(const void*)w11930, "clouds.js:146 kept"},
{(const void*)w11942, "clouds.js:175 function"},
{(const void*)w11943, "clouds.js:175 function"},
{(const void*)w11968, "weather.js:88 function"},
{(const void*)w12083, "wild.js:144 funnel"},
{(const void*)w12227, "shopthings.js:114 wallfan"},
{(const void*)w12236, "shopthings.js:119 tins"},
{(const void*)w12251, "shopthings.js:133 robot"},
{(const void*)w12378, "roaddust.js:80 stone"},
{(const void*)w12417, "light.js:51 function"},
{(const void*)w12499, "roadview.js:151 function"},
{(const void*)w12599, "alpsvillage.js:9 shape6"},
{(const void*)w12733, "alpslittles.js:8 heap2"},
{(const void*)w12756, "alpslittles.js:49 cowfight"},
{(const void*)w12786, "alps.js:15 firs"},
{(const void*)w12787, "alps.js:21 snow"},
{(const void*)w12806, "alps.js:88 function"},
{(const void*)w12860, "nevadaview.js:46 pinyon"},
{(const void*)f12982, "nevadaview.js:352 mat5"},
{(const void*)w13045, "nevadaland.js:147 cells2"},
{(const void*)w13181, "nevadasights.js:81 function"},
{(const void*)f13224, "nevadasights.js:133 W9"},
{(const void*)w13376, "nevadalittles.js:146 drillrig"},
{(const void*)w13388, "nevadalittles.js:162 swather"},
{(const void*)w13448, "nevadacity.js:77 neonyard"},
{(const void*)w13477, "nevada.js:4 night3"},
{(const void*)w13744, "africaview.js:66 taxirank"},
{(const void*)w13992, "asiaview.js:293 function"},
{(const void*)w14110, "asiaplaces.js:164 islandferry"},
{(const void*)w14204, "africaplaces.js:19 cape"},
{(const void*)w14333, "africa.js:20 stream2"},
{(const void*)w14425, "asiabazaar.js:40 function"},
{(const void*)w14487, "asia.js:46 bank"},
{(const void*)w14710, "floridaplaces.js:9 day13"},
{(const void*)w14839, "floridaplaces.js:240 function"},
{(const void*)w14875, "floridaplaces.js:284 morningriders"},
{(const void*)w14916, "floridacity.js:53 function"},
{(const void*)w14931, "florida.js:21 function"},
{(const void*)w14950, "florida.js:64 species"},
{(const void*)w15053, "moonstamp.js:56 terrace"},
{(const void*)f15239, "mooncity.js:240 s2"}, {(const void*)w15239, "mooncity.js:240 s2"},
{(const void*)w15245, "mooncity.js:242 b"},
{(const void*)w15247, "mooncity.js:242 may"},
{(const void*)w15514, "japankit.js:85 curtain"},
{(const void*)w15651, "japanplaces.js:33 function"},
{(const void*)w15684, "japanplaces.js:63 function"},
{(const void*)w15733, "japanlittles.js:19 at11"},
{(const void*)w15779, "japanlittles.js:78 mikoshi"},
{(const void*)w15790, "japanlittles.js:87 cyclepark"},
{(const void*)w15930, "japan.js:91 function"},
{(const void*)w16105, "roofs.js:47 function"},
{(const void*)w16113, "roofs.js:64 swept"},
{(const void*)w16228, "sites.js:23 face"},
{(const void*)w16247, "sites.js:49 trolley"},
{(const void*)w16249, "sites.js:52 tent"},
{(const void*)w16263, "sites.js:69 function"},
{(const void*)f16339, "sites.js:165 a2"},
{(const void*)w16340, "sites.js:171 up"},
{(const void*)w16351, "sites.js:200 build"},
{(const void*)w16391, "mend.js:6 four2"},
{(const void*)w16475, "moon.js:26 function"},
{(const void*)w16580, "moon.js:127 function"},
{(const void*)w16581, "moon.js:128 function"},
{(const void*)w16640, "moon.js:158 molten"},
{(const void*)w16800, "meet.js:1 clocks"},
{(const void*)w16846, "cast.js:17 go"},
{(const void*)w16865, "lines.js:14 free"},
{(const void*)w16950, "scene.js:116 function"},
{(const void*)w16987, "scene.js:187 piece"},
{(const void*)w17074, "scene.js:248 function"},
{(const void*)f17087, "scene.js:269 U2"},
{(const void*)w17104, "scene.js:283 function"},
{(const void*)w17145, "scene.js:321 function"},
{(const void*)w17229, "scene.js:447 at19"},
{(const void*)w17239, "scene.js:459 bare"},
{(const void*)w17249, "scene.js:475 greats"},
{(const void*)w17339, "out.js:6 function"},
{(const void*)w17375, "out.js:42 warbird"},
{(const void*)w17440, "mirror.js:21 function"},
{(const void*)w17443, "mirror.js:23 clear"},
{(const void*)f17524, "moonview.js:72 quad2"},
{(const void*)w17559, "yard.js:42 paint"},
{(const void*)w17591, "others.js:19 function"},
{(const void*)w17684, "view.js:29 look"},
{(const void*)w17759, "view.js:165 function"},
{(const void*)f17764, "view.js:167 of4"},
{(const void*)w17800, "cab.js:26 lights"},
{(const void*)f17857, "glass.js:86 c2"},
{(const void*)w18089, "crash.js:68 look"},
{(const void*)w18106, "crash.js:116 card"},
{(const void*)w18116, "ride.js:6 clamp21"},
{(const void*)w18203, "strip.js:119 tree"},
{(const void*)w18286, "garage.js:63 function"},
{(const void*)f18298, "garage.js:75 n3"},
{(const void*)w18357, "link.js:58 alone"},
{(const void*)w18399, "rivals.js:41 taken"},
{(const void*)w18417, "rivals.js:114 round"},
{(const void*)w18438, "eveningroad.js:9 clear"},
{(const void*)w18454, "eveningroad.js:41 function"},
{(const void*)w18488, "evening.js:79 function"},
{(const void*)w18585, "crowd.js:268 ctxOk"},
{(const void*)w18625, "surroundlife.js:23 function"},
{(const void*)w18645, "surroundlife.js:43 function"},
{(const void*)w18749, "surroundlife.js:154 function"},
{(const void*)w18776, "surroundlife.js:182 function"},
{(const void*)w18832, "surroundlife.js:212 function"},
{(const void*)w18945, "surround.js:149 function"},
{(const void*)w18952, "surround.js:156 function"},
{(const void*)w18961, "surround.js:162 function"},
{(const void*)w19020, "surround.js:231 function"},
{(const void*)w19025, "surround.js:241 function"},
{(const void*)w19256, "announcer.js:82 function"},
{(const void*)w19269, "announcer.js:93 function"},
{(const void*)w19283, "announcer.js:103 function"},
{(const void*)w19305, "announcer.js:122 figures"},
{(const void*)w19428, "venue.js:89 function"},
{(const void*)w19483, "venue.js:158 function"},
{(const void*)w19486, "venue.js:161 lies"},
{(const void*)w19515, "board.js:12 first2"},
{(const void*)w19617, "bend.js:9 fresh"},
{(const void*)w19618, "bend.js:11 look"},
{(const void*)w19686, "tour.js:32 start"},
{(const void*)w19762, "tour.js:218 function"},
{(const void*)w19809, "tour.js:293 function"},
{(const void*)f19811, "tour.js:304 put7"},
{(const void*)w19855, "hello.js:28 function"},
{(const void*)f19898, "hello.js:82 rail4"},
{(const void*)w19946, "pad.js:82 rumble"},
{(const void*)w20096, "story.js:120 then"},
{(const void*)w20109, "story.js:140 tease"},
{(const void*)w20121, "story.js:163 log"},
{(const void*)w20172, "story.js:260 log"},
{(const void*)w20390, "career.js:191 function"},
{(const void*)w20450, "career.js:300 function"},
{(const void*)w20558, "career.js:497 text"},
{(const void*)w20881, "career.js:1036 rented"},
{(const void*)w20979, "careerrun.js:72 over"},
{(const void*)w21010, "careerrun.js:128 function"},
{(const void*)w21029, "shoprudy.js:59 lampOf2"},
{(const void*)w21224, "shopollie.js:84 function"},
{(const void*)w21268, "shopollie.js:115 function"},
{(const void*)w21304, "shopollie.js:180 function"},
{(const void*)w21307, "shopollie.js:180 function"},
{(const void*)w21314, "shopollie.js:182 function"},
{(const void*)w21376, "shopdrive.js:1 css"},
{(const void*)w21394, "shopdrive.js:27 dim"},
{(const void*)w21410, "shopdrive.js:63 function"},
{(const void*)w21417, "shopdrive.js:66 function"},
{(const void*)w21432, "shophome.js:8 function"},
{(const void*)w21506, "shophome.js:104 things19"},
{(const void*)w21680, "shopshed.js:177 function"},
{(const void*)w21688, "shopshed.js:213 baked"},
{(const void*)w22042, "shop.js:116 function"},
{(const void*)w22162, "shopbig.js:57 function"},
{(const void*)w22193, "shopfilm.js:41 function"},
{(const void*)w22237, "firstplaces.js:57 function"},
{(const void*)w22284, "firstplaces.js:126 function"},
{(const void*)w22315, "firstevening.js:29 function"},
{(const void*)w22392, "firstevening.js:173 note"},
{(const void*)w22444, "tin.js:47 frame"},
{(const void*)w22723, "weekcard.js:182 function"},
{(const void*)w22801, "storyart.js:43 window_2"},
{(const void*)w22862, "storyart.js:95 function"},
{(const void*)w22868, "storyart.js:96 live"},
{(const void*)w22870, "storyart.js:98 back"},
{(const void*)w22876, "storyart.js:100 function"},
{(const void*)w22928, "storyart.js:126 back"},
{(const void*)w22967, "storyart.js:143 back"},
{(const void*)w23075, "storyart.js:197 live"},
{(const void*)w23102, "storyart.js:208 live"},
{(const void*)w23201, "storyview.js:26 constructor"},
{(const void*)w23220, "storyview.js:62 answer"},
{(const void*)w23393, "roadcards.js:119 at19"},
{(const void*)w23408, "careerview.js:63 sum4"},
{(const void*)w23412, "careerview.js:69 constructor"},
{(const void*)w23520, "careerview.js:192 function"},
{(const void*)w23555, "careerview.js:221 side8"},
{(const void*)w23609, "careerview.js:272 function"},
{(const void*)w23610, "careerview.js:275 plain"},
{(const void*)w23750, "main.js:280 function"},
{(const void*)w23762, "main.js:285 cycWipe"},
{(const void*)w23768, "main.js:288 togLights"},
{(const void*)w23789, "main.js:303 walk5"},
{(const void*)w23829, "main.js:323 no3D"},
{(const void*)w24035, "main.js:519 function"},
{(const void*)w24214, "main.js:640 function"},
{(const void*)w24249, "main.js:814 state"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
