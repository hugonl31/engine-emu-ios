#include "game.hpp"
// function 9167
Value w24(const Call& c) { (void)c;   Box* y02_8649 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t386 = listOf(c[0]); Value x_8681 = element(t386, 0.0); Value y_8682 = element(t386, 1.0); 
return listed({Value((num(x_8681) * 0.8)), ({ Value t387 = y02_8649->v; add(t387, Value(((num(y_8682) - num(y02_8649->v)) * 0.72))); })});
}
// function 9342
Value w33(const Call& c) { (void)c;   const Value o_8839 = c.fn->held_()[0]; const double w_8837 = num(c.fn->held_()[1]);  Value p_8840 = c[0]; 
return listed({({ Value t473 = element(p_8840, 0.0); add(t473, Value((((truthy(o_8839) ? 1.0 : (-1.0)) * w_8837) * 2.2))); }), element(p_8840, 1.0)});
}
// at19 9648
Value f55(double x_9039, Value out10_9014) { 
Value q2_9040 = element(out10_9014, 0.0);
for (Walk t687(out10_9014); t687.next();) { Value o_9041 = t687.now();
if (less(get(o_9041, NM(7), SITE(335)), Value(x_9039), 2)) {
(void)(q2_9040 = o_9041);
}
}
return q2_9040;
}
// function 9652
Value w56(const Call& c) { (void)c;   const double a2_9032 = num(c.fn->held_()[0]); const double b_9033 = num(c.fn->held_()[1]);  Value o_9042 = c[0]; 
return Value((less(get(o_9042, NM(7), SITE(336)), Value(a2_9032), 2) || less(get(o_9042, NM(7), SITE(337)), Value(b_9033), 1)));
}
// lampsFor 10175
double f59(Value w_9052, Value s2_9053) { Globals& G = *now_; 
Value n3_9054 = null;
for (Walk t700(({ const Value t701 = w_9052; ({ const Value t702[] = {Value((num(s2_9053) - 40.0)), add(s2_9053, Value(420.0)), TX(61)}; invoke(t701, NM(100), SITE(347), t702, uint32_t(3)); }); })); t700.next();) { Value t_9056 = t700.now();
if ((!truthy(n3_9054) || ({ Value t703 = get(n3_9054, NM(101), SITE(348)); less(t703, Value((num(s2_9053) - 15.0)), 0); }))) {
(void)(n3_9054 = t_9056);
}
}
Value c2_9055 = (truthy(({ const Value t706 = ({ const Value t704 = n3_9054; !truthy(t704) ? t704 : Value(!truthy(get(n3_9054, NM(102), SITE(349)))); }); !truthy(t706) ? t706 : Value(!truthy(({ const Value t705[] = {n3_9054}; call(G.warm_348, undefined, t705, uint32_t(1)); }))); })) ? G.COOL_346 : G.WARM2_345);
{ double i_9057 = 0.0;
for (; (i_9057 < 3.0); (i_9057 = (i_9057 + 1.0))) {
(void)({ Value t709 = G.LAMPS_347; double t710 = i_9057; ({ const Value t708 = element(c2_9055, i_9057); put(t709, Value(t710), t708); t708; }); });
} }
return (equal(c2_9055, G.COOL_346) ? 1.0 : 0.0);
}
// plate 11446
Value w99(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9316 = c[0]; Value y_9317 = c[1]; Value t1031 = c[2]; if (t1031.undef()) t1031 = TX(121); Value t_9318 = t1031; Value t1032 = c[3]; if (t1032.undef()) t1032 = Value(0.0); Value x_9319 = t1032; Value col_9320 = c[4]; 
const Value t1033 = listOf(element(G.plateOf_463, t_9318)); Value w_9321 = element(t1033, 0.0); Value h4_9322 = element(t1033, 1.0);
(void)({ const Value t1034 = P15_9316; ({ const Value t1035[] = {x_9319, y_9317, w_9321, h4_9322}; invoke(t1034, NM(136), SITE(477), t1035, uint32_t(4)); }); });
if (truthy(col_9320)) {
(void)({ const Value t1036 = P15_9316; ({ const Value t1037[] = {({ const Value t1038[] = {Value(((num(x_9319) - (num(w_9321) / 2.0)) + 0.6)), Value(((num(y_9317) - (num(h4_9322) / 2.0)) + 0.6)), Value((num(add(x_9319, Value((num(w_9321) / 2.0)))) - 0.6)), Value((num(add(y_9317, Value((num(h4_9322) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx3_445, undefined, t1038, uint32_t(5)); }), col_9320}; invoke(t1036, NM(116), SITE(478), t1037, uint32_t(2)); }); });
}
(void)({ const Value t1039 = P15_9316; ({ const Value t1040[] = {({ const Value t1041[] = {Value((num(x_9319) - (num(w_9321) / 2.0))), Value((num(y_9317) - (num(h4_9322) / 2.0))), add(x_9319, Value((num(w_9321) / 2.0))), add(y_9317, Value((num(h4_9322) / 2.0)))}; call(G.bx3_445, undefined, t1041, uint32_t(4)); }), Value((num(y_9317) - (num(h4_9322) / 2.0))), add(y_9317, Value((num(h4_9322) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1039, NM(127), SITE(479), t1040, uint32_t(4)); }); });
return undefined;
}
// stern 13845
Value f131(Value P15_9470, double top3_9471, Value o_9472) { Globals& G = *now_; if (missing(o_9472)) o_9472 = Value(object()); 
Value w_9473 = ({ const Value t1629 = get(o_9472, NM(4), SITE(758)); !t1629.none() ? t1629 : Value(118.0); }); Value y_9474 = ({ const Value t1630 = get(o_9472, NM(8), SITE(759)); !t1630.none() ? t1630 : Value((top3_9471 - 20.0)); }); Value t_9475 = ({ const Value t1631 = get(o_9472, NM(199), SITE(760)); truthy(t1631) ? t1631 : TX(121); });
(void)({ const Value t1632 = P15_9470; ({ const Value t1633[] = {({ const Value t1634[] = {Value((num(w_9473) - 54.0)), Value(20.0), Value((num(w_9473) - 4.0)), Value((top3_9471 - 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t1634, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1632, NM(129), SITE(761), t1633, uint32_t(2)); }); });
(void)({ const Value t1635 = P15_9470; ({ const Value t1636[] = {({ const Value t1637[] = {Value(34.0), Value(46.0), Value(42.0), Value(top3_9471)}; call(G.bx3_445, undefined, t1637, uint32_t(4)); }), TX(119)}; invoke(t1635, NM(129), SITE(762), t1636, uint32_t(2)); }); });
(void)({ const Value t1638[] = {P15_9470, Value((top3_9471 - 12.0)), w_9473}; call(G.deck_529, undefined, t1638, uint32_t(3)); });
(void)({ const Value t1639 = P15_9470; ({ const Value t1640[] = {({ const Value t1641[] = {Value((num(w_9473) - 44.0)), Value((num(y_9474) - 14.0)), w_9473, add(y_9474, Value(2.0)), Value(2.0)}; call(G.bx3_445, undefined, t1641, uint32_t(5)); }), TX(119)}; invoke(t1639, NM(129), SITE(763), t1640, uint32_t(2)); }); });
(void)({ const Value t1642[] = {P15_9470, listed({listed({Value((num(w_9473) - 42.0)), Value((num(y_9474) - 12.0))}), listed({Value((num(w_9473) - 2.0)), Value((num(y_9474) - 12.0))}), listed({Value((num(w_9473) - 2.0)), y_9474}), listed({Value((num(w_9473) - 42.0)), y_9474})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7231, undefined, t1642, uint32_t(6)); });
if (!equal(get(o_9472, NM(146), SITE(764)), Value(0.0))) {
{
Value d_9476 = ({ const Value t1643[] = {Value(((-num(w_9473)) + 8.0)), Value(42.0), Value((num(w_9473) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx3_445, undefined, t1643, uint32_t(5)); });
(void)({ const Value t1644 = P15_9470; ({ const Value t1645[] = {d_9476, TX(129)}; invoke(t1644, NM(116), SITE(765), t1645, uint32_t(2)); }); });
(void)({ const Value t1646 = P15_9470; ({ const Value t1647[] = {d_9476, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1646, NM(127), SITE(766), t1647, uint32_t(4)); }); });
}
}
(void)({ const Value t1648[] = {P15_9470, Value((num(y_9474) - 6.0)), t_9475, ({ const Value t1649 = get(o_9472, NM(185), SITE(767)); !t1649.none() ? t1649 : Value(((-num(w_9473)) * 0.28)); }), get(o_9472, NM(168), SITE(768))}; call(G.plate_7235, undefined, t1648, uint32_t(5)); });
return undefined;
}
// ball4 19920
Value f211(Value R6_10133, Value m3_10134, Value E2_10135, Value A4_10136, Value col_10137, Value keep4_10138, Value o_10123, Value M7_10127, Value face7_10122, Value J4_10121, double ca_10125, double sa_10126) { 

{ double e_10146 = 0.0;
for (; ({ double t2904 = e_10146; (t2904 < (num(lengthOf(E2_10135, SITE(1373))) - 1.0)); }); (e_10146 = (e_10146 + 1.0))) {
{ double g_10147 = 0.0;
for (; ({ double t2906 = g_10147; less(Value(t2906), lengthOf(A4_10136, SITE(1374)), 0); }); (g_10147 = (g_10147 + 1.0))) {
{
double mid6_10148 = (num(({ Value t2908 = element(A4_10136, g_10147); add(t2908, ({ const Value t2907 = element(A4_10136, (g_10147 + 1.0)); !t2907.none() ? t2907 : Value(360.0); })); })) / 2.0); double h4_10149 = ((mid6_10148 > 180.0) ? (mid6_10148 - 360.0) : mid6_10148); double v_10150 = (num(({ Value t2909 = element(E2_10135, e_10146); add(t2909, element(E2_10135, (e_10146 + 1.0))); })) / 2.0);
if (truthy(({ const Value t2911 = keep4_10138; !truthy(t2911) ? t2911 : Value(!truthy(({ const Value t2910[] = {Value(h4_10149), Value(v_10150)}; call(keep4_10138, undefined, t2910, uint32_t(2)); }))); }))) {
continue;
}
Value p_10151 = ({ double t2912 = e_10146; f212(t2912, g_10147, E2_10135, A4_10136, o_10123, M7_10127, m3_10134, R6_10133, J4_10121, ca_10125, sa_10126); }); Value q2_10152 = ({ double t2913 = (e_10146 + 1.0); f212(t2913, g_10147, E2_10135, A4_10136, o_10123, M7_10127, m3_10134, R6_10133, J4_10121, ca_10125, sa_10126); }); Value r4_10153 = ({ double t2914 = (e_10146 + 1.0); f212(t2914, (g_10147 + 1.0), E2_10135, A4_10136, o_10123, M7_10127, m3_10134, R6_10133, J4_10121, ca_10125, sa_10126); }); Value s2_10154 = ({ double t2915 = e_10146; f212(t2915, (g_10147 + 1.0), E2_10135, A4_10136, o_10123, M7_10127, m3_10134, R6_10133, J4_10121, ca_10125, sa_10126); }); Value k_10155 = ({ const Value t2916[] = {Value(h4_10149), Value(v_10150)}; call(col_10137, undefined, t2916, uint32_t(2)); });
(void)({ const Value t2917[] = {element(p_10151, 0.0), element(q2_10152, 0.0), element(r4_10153, 0.0), element(p_10151, 1.0), element(q2_10152, 1.0), element(r4_10153, 1.0), k_10155}; call(face7_10122, undefined, t2917, uint32_t(7)); });
(void)({ const Value t2918[] = {element(p_10151, 0.0), element(r4_10153, 0.0), element(s2_10154, 0.0), element(p_10151, 1.0), element(r4_10153, 1.0), element(s2_10154, 1.0), k_10155}; call(face7_10122, undefined, t2918, uint32_t(7)); });
}
} }
} }
return undefined;
}
// parts4 23892
Value f282(Value i_10663) { Globals& G = *now_; 
if (truthy(element(G.cache_706, i_10663))) {
return element(G.cache_706, i_10663);
}
Value d_10664 = element(G.D_685, i_10663); Value a2_10665 = element(G.ART2_708, i_10663); Value ax2_10666 = get(a2_10665, NM(236), SITE(1980)); Value voids_10667 = construct(global(NM(274), SITE(1981)), nullptr, uint32_t(0)); Value c2_10669 = made(SHAPE(41), {voids_10667}); Value V5_10670 = ({ const Value t3879[] = {i_10663, d_10664}; call(G.ventsOf_670, undefined, t3879, uint32_t(2)); }); Value E2_10671 = f224(i_10663, d_10664);
for (Keys t3880(get(E2_10671, NM(143), SITE(1982))); t3880.next();) { Value k_10675 = t3880.now();
(void)({ Value t3885 = get(V5_10670, NM(143), SITE(1986)); ({ const Value t3884 = ({ const Value t3881[] = {({ Arr* t3882 = array(2); spread(t3882, ({ const Value t3883 = element(get(V5_10670, NM(143), SITE(1983)), k_10675); truthy(t3883) ? t3883 : Value(array()); })); spread(t3882, element(get(E2_10671, NM(143), SITE(1984)), k_10675)); Value{t3882}; })}; construct(global(NM(306), SITE(1985)), t3881, uint32_t(1)); }); put(t3885, k_10675, t3884); t3884; }); });
}
(void)({ const Value t3888 = ({ const Value t3886 = get(E2_10671, NM(63), SITE(1987)); ({ const Value t3887[] = {Value(function(w284, "", 1, {ax2_10666}, 2))}; invoke(t3886, NM(16), SITE(1988), t3887, uint32_t(1)); }); }); set(c2_10669, NM(63), t3888, SITE(1989)); t3888; });
(void)({ const Value t3889 = get(E2_10671, NM(308), SITE(1990)); set(c2_10669, NM(308), t3889, SITE(1991)); t3889; });
(void)({ const Value t3890 = ({ const Value t3895 = listed({({ const Value t3894[] = {get(d_10664, NM(312), SITE(1994)), get(get(V5_10670, NM(143), SITE(1995)), NM(312), SITE(1996))}; call(G.without_671, undefined, t3894, uint32_t(2)); }), get(d_10664, NM(323), SITE(1997))}); ({ const Value t3896[] = {Value(function(w285, "", 1, {ax2_10666}, 2))}; invoke(t3895, NM(16), SITE(1998), t3896, uint32_t(1)); }); }); const Value t3891 = listOf(t3890); ({ const Value t3892 = element(t3891, 0.0); set(c2_10669, NM(354), t3892, SITE(1992)); t3892; }); ({ const Value t3893 = element(t3891, 1.0); set(c2_10669, NM(355), t3893, SITE(1993)); t3893; }); t3890; });
if (truthy(lengthOf(get(V5_10670, NM(117), SITE(1999)), SITE(2000)))) {
(void)({ const Value t3899 = ({ const Value t3897 = get(V5_10670, NM(117), SITE(2001)); ({ const Value t3898[] = {Value(function(w288, "", 1, {ax2_10666}, 2))}; invoke(t3897, NM(16), SITE(2002), t3898, uint32_t(1)); }); }); set(c2_10669, NM(356), t3899, SITE(2003)); t3899; });
}
(void)({ const Value t3901 = ({ const Value t3900[] = {get(d_10664, NM(143), SITE(2004)), ax2_10666, voids_10667}; call(G.make2_690, undefined, t3900, uint32_t(3)); }); set(c2_10669, NM(143), t3901, SITE(2005)); t3901; });
for (Walk t3902(listed({TX(272), TX(273), TX(274), TX(275), TX(276), TX(277), TX(278), TX(279), TX(280), TX(281), TX(282), TX(283), TX(284), TX(285), TX(286), TX(287), TX(116), TX(70), TX(288), TX(149), TX(289), TX(290), TX(59), TX(291), TX(292), TX(293), TX(294)})); t3902.next();) { Value k_10692 = t3902.now();
(void)({ const Value t3904 = f283((truthy(element(get(V5_10670, NM(143), SITE(2007)), k_10692)) ? ({ const Value t3903[] = {element(d_10664, k_10692), element(get(V5_10670, NM(143), SITE(2006)), k_10692)}; call(G.without_671, undefined, t3903, uint32_t(2)); }) : element(d_10664, k_10692)), ax2_10666); put(c2_10669, k_10692, t3904); t3904; });
}
Value K2_10672 = ({ const Value t3905[] = {i_10663}; call(G.kindsOf_600, undefined, t3905, uint32_t(1)); }); Value S44_10673 = ({ const Value t3906 = made(SHAPE(42), {Value(array()), Value(array()), Value(array())}); set(c2_10669, NM(233), t3906, SITE(2008)); t3906; });
for (Walk t3907(listed({listed({TX(276), TX(295)}), listed({TX(274), TX(72)}), listed({TX(275), TX(74)})})); t3907.next();) { const Value t3908 = listOf(t3907.now()); Value k_10693 = element(t3908, 0.0); Value z_10694 = element(t3908, 1.0);
{
Value real3_10695 = Value(array());
(void)({ const Value t3916 = ({ const Value t3914 = ({ const Value t3912 = ({ const Value t3909 = Value(array()); ({ const Value t3910[] = {({ const Value t3911 = element(d_10664, k_10693); truthy(t3911) ? t3911 : Value(array()); })}; invoke(t3909, NM(358), SITE(2009), t3910, uint32_t(1)); }); }); ({ const Value t3913[] = {Value(function(w291, "", 1, {}, 2))}; invoke(t3912, NM(206), SITE(2010), t3913, uint32_t(1)); }); }); ({ const Value t3915[] = {Value(function(w292, "", 1, {}, 2))}; invoke(t3914, NM(70), SITE(2011), t3915, uint32_t(1)); }); }); ({ const Value t3917[] = {Value(function(w293, "", 2, {V5_10670, k_10693, K2_10672, z_10694, d_10664, real3_10695, ax2_10666, S44_10673}, 2))}; invoke(t3916, NM(21), SITE(2012), t3917, uint32_t(1)); }); });
(void)({ const Value t3918 = (truthy(lengthOf(real3_10695, SITE(2013))) ? f283(real3_10695, ax2_10666) : null); put(S44_10673, k_10693, t3918); t3918; });
}
}
{
Value F6_10705 = ({ const Value t3919[] = {i_10663}; call(G.formsOf_607, undefined, t3919, uint32_t(1)); });
(void)({ const Value t3924 = ({ const Value t3922 = ({ const Value t3920 = F6_10705; ({ const Value t3921[] = {Value(function(w298, "", 1, {}, 2))}; invoke(t3920, NM(70), SITE(2014), t3921, uint32_t(1)); }); }); ({ const Value t3923[] = {Value(function(w299, "", 1, {ax2_10666}, 2))}; invoke(t3922, NM(16), SITE(2015), t3923, uint32_t(1)); }); }); set(S44_10673, NM(234), t3924, SITE(2016)); t3924; });
(void)({ const Value t3925 = (truthy(lengthOf(f295(TX(296), F6_10705), SITE(2017))) ? f283(f295(TX(296), F6_10705), ax2_10666) : null); set(S44_10673, NM(359), t3925, SITE(2018)); t3925; });
(void)({ const Value t3926 = (truthy(lengthOf(f295(TX(297), F6_10705), SITE(2019))) ? f283(f295(TX(297), F6_10705), ax2_10666) : null); set(S44_10673, NM(360), t3926, SITE(2020)); t3926; });
}
if (truthy(get(d_10664, NM(311), SITE(2021)))) {
{
(void)({ const Value t3927 = f185(get(d_10664, NM(311), SITE(2022))); set(c2_10669, NM(361), t3927, SITE(2023)); t3927; });
(void)({ const Value t3929 = ({ const Value t3928[] = {get(c2_10669, NM(361), SITE(2024))}; call(G.lines_646, undefined, t3928, uint32_t(1)); }); set(c2_10669, NM(311), t3929, SITE(2025)); t3929; });
}
}
if (truthy(get(d_10664, NM(362), SITE(2026)))) {
{
(void)({ const Value t3930 = f185(get(d_10664, NM(362), SITE(2027))); set(c2_10669, NM(361), t3930, SITE(2028)); t3930; });
(void)({ const Value t3932 = ({ const Value t3931[] = {get(c2_10669, NM(361), SITE(2029))}; call(G.lines_646, undefined, t3931, uint32_t(1)); }); set(c2_10669, NM(363), t3932, SITE(2030)); t3932; });
}
}
for (Walk t3933(listed({TX(298), TX(299), TX(300), TX(301), TX(302), TX(303)})); t3933.next();) { Value k_10713 = t3933.now();
(void)({ const Value t3935 = ({ const Value t3934[] = {element(d_10664, k_10713), ax2_10666}; call(G.kitOf2_693, undefined, t3934, uint32_t(2)); }); put(c2_10669, k_10713, t3935); t3935; });
}
if (truthy(element(G.MOTOR_692, i_10663))) {
{
const Value t3936 = listOf(element(G.MOTOR_692, i_10663)); Value a3_10714 = element(t3936, 0.0); Value b_10715 = element(t3936, 1.0); Value e_10716 = element(t3936, 2.0); Value f3_10717 = element(t3936, 3.0);
for (Walk t3937(listed({TX(298), TX(299), TX(300)})); t3937.next();) { Value k_10718 = t3937.now();
for (Walk t3938(({ const Value t3939 = element(c2_10669, k_10718); truthy(t3939) ? t3939 : Value(array()); })); t3938.next();) { Value q2_10719 = t3938.now();
(void)({ const bool t3940 = ((((!equal(get(q2_10719, NM(364), SITE(2031)), TX(304)) && less(element(get(q2_10719, NM(365), SITE(2032)), 0.0), a3_10714, 3)) && less(element(get(q2_10719, NM(365), SITE(2033)), 1.0), b_10715, 3)) && less(element(get(q2_10719, NM(365), SITE(2034)), 2.0), e_10716, 2)) && less(element(get(q2_10719, NM(365), SITE(2035)), 3.0), f3_10717, 2)); set(q2_10719, NM(366), Value(t3940), SITE(2036)); t3940; });
}
}
}
}
(void)({ const Value t3943 = ({ const Value t3941 = ax2_10666; ({ const Value t3942[] = {Value(function(w300, "", 1, {}, 2))}; invoke(t3941, NM(16), SITE(2037), t3942, uint32_t(1)); }); }); set(c2_10669, NM(367), t3943, SITE(2038)); t3943; });
return ({ const Value t3944 = c2_10669; put(G.cache_706, i_10663, t3944); t3944; });
}
// function 24786
Value w342(const Call& c) { (void)c;   const Value g_11019 = c.fn->held_()[0]; const Value S44_11017 = c.fn->held_()[1]; const Value tone3_10739 = c.fn->held_()[2];  Value h4_11020 = c[0]; Value n3_11021 = c[1]; 
return ({ const Value t5283 = g_11019; ({ const Value t5284[] = {Value((num(n3_11021) / (num(lengthOf(S44_11017, SITE(3143))) - 1.0))), ({ const Value t5285[] = {h4_11020}; call(tone3_10739, undefined, t5285, uint32_t(1)); })}; invoke(t5283, NM(45), SITE(3144), t5284, uint32_t(2)); }); });
}
// box11 44509
Value f613(double x_13078, double y_13079, Value u_13080, double v_13081, Value q2_13082, double up6_13083, Value P15_13049, Value a2_13050, Value b_13051, Value K2_13048, Value L5_13057, double on14_13059) { 
if ((less(u_13080, Value(0.02), 1) && (v_13081 > 0.02))) {
(void)({ const Value t9250 = P15_13049; ({ const Value t9251[] = {add(a2_13050, Value(x_13078)), add(b_13051, Value(y_13079)), u_13080, Value(v_13081), f610(q2_13082, up6_13083, K2_13048, L5_13057, on14_13059), Value(false)}; invoke(t9250, NM(476), SITE(5756), t9251, uint32_t(6)); }); });
}
return undefined;
}
// function 48652
Value w680(const Call& c) { (void)c;   Box* top3_13514 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13519 = c.fn->held_()[1]; Box* b_13594 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_13595 = c[0]; Value i_13596 = c[1]; 
if (({ double t10451 = std::fabs((num(x2_13595) - num(top3_13514->v))); (t10451 < std::fabs(({ Value t10450 = element(X_13519, b_13594->v); (num(t10450) - num(top3_13514->v)); }))); })) {
(void)(b_13594->v = i_13596);
}
return undefined;
}
// grade 48662
Value f681(double m3_13521, Value H7_13525, Value X_13519, Value G22_13526) { 
{ double i_13597 = 0.0;
for (; (i_13597 < m3_13521); (i_13597 = (i_13597 + 1.0))) {
(void)({ double t10457 = i_13597; ({ const double t10456 = ({ double t10455 = ({ Value t10453 = element(H7_13525, (i_13597 + 1.0)); (num(t10453) - num(element(H7_13525, i_13597))); }); (t10455 / ({ Value t10454 = element(X_13519, (i_13597 + 1.0)); (num(t10454) - num(element(X_13519, i_13597))); })); }); put(G22_13526, Value(t10457), Value(t10456)); t10456; }); });
} }
return undefined;
}
// open_ 48857
Value f709(Value sights9_13555, Value seen4_13554, Box* x2_13737, Value was_13556, Value put__13557) { 
Value l_13744 = ({ const Value t10602 = sights9_13555; ({ const Value t10603[] = {Value(function(w710, "", 1, {seen4_13554, Value(reinterpret_cast<uint64_t>(x2_13737), 0), put__13557}, 2))}; invoke(t10602, NM(70), SITE(6575), t10603, uint32_t(1)); }); }); Value n4_13745 = ({ const Value t10604 = l_13744; ({ const Value t10605[] = {Value(function(w711, "", 1, {was_13556}, 2))}; invoke(t10604, NM(70), SITE(6576), t10605, uint32_t(1)); }); });
return (truthy(lengthOf(n4_13745, SITE(6577))) ? n4_13745 : l_13744);
}
// owns 48612
Value f780(Value c2_13946, Value what_13947, Box* owners_13459, Box* seed2_13432, Box* REG_13435, Box* journeys9_13442, Box* JOURNEYS_13436) { Globals& G = *now_; 
return ({ const Value t10857 = ({ const Value t10853 = G.MANY3_1132; ({ const Value t10854[] = {what_13947}; invoke(t10853, NM(84), SITE(6776), t10854, uint32_t(1)); }); }); truthy(t10857) ? t10857 : Value(({ Value t10856 = ({ Value t10855 = get(c2_13946, NM(632), SITE(6777)); f778(t10855, f770(what_13947), owners_13459, seed2_13432, REG_13435, journeys9_13442, JOURNEYS_13436); }); equal(t10856, get(c2_13946, NM(495), SITE(6778))); })); });
}
// find2 48991
Value f783(Value s2_13950, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* N8_13450, Box* chapters_13444, Box* build9_13468) { Globals& G = *now_; 
if (truthy(({ const Value t10862 = ({ const Value t10861 = here3_13472->v; !truthy(t10861) ? t10861 : Value(less(s2_13950, get(here3_13472->v, NM(486), SITE(6781)), 3)); }); !truthy(t10862) ? t10862 : Value(less(s2_13950, get(here3_13472->v, NM(101), SITE(6782)), 0)); }))) {
return here3_13472->v;
}
double j_13951 = std::floor((num(s2_13950) / G.J2_1470)); Value l_13952 = f746(Value(j_13951), journeys9_13442, JOURNEYS_13436, seed2_13432);
double i_13953 = (num(lengthOf(l_13952, SITE(6783))) - 1.0);
while (((i_13953 > 0.0) && less(get(element(l_13952, i_13953), NM(486), SITE(6784)), s2_13950, 1))) {
(i_13953 = (i_13953 - 1.0));
}
return (here3_13472->v = f782(f751(j_13951, i_13953, N8_13450), chapters_13444, build9_13468));
}
Value w783(const Call& c) { (void)c; Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f783(c[0], here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468)); }
// function 49178
Value w815(const Call& c) { (void)c;     Value p_14072 = c[0]; Value q2_14073 = c[1]; 
return Value(({ Value t11018 = get(p_14072, NM(103), SITE(6937)); (num(t11018) - num(get(q2_14073, NM(103), SITE(6938)))); }));
}
// disc2 49619
Value f843(Value R6_14329, Value col_14330, Value c2_14312, Value x_14315, Value r4_14316) { Globals& G = *now_; 
(void)({ const Value t11451 = col_14330; set(c2_14312, NM(27), t11451, SITE(7252)); t11451; });
(void)({ const Value t11452 = c2_14312; invoke(t11452, NM(119), SITE(7253), nullptr, uint32_t(0)); });
(void)({ const Value t11453 = c2_14312; ({ const Value t11454[] = {x_14315, r4_14316, R6_14329, Value(0.0), Value(G.TAU13_1534)}; invoke(t11453, NM(275), SITE(7254), t11454, uint32_t(5)); }); });
(void)({ const Value t11455 = c2_14312; invoke(t11455, NM(204), SITE(7255), nullptr, uint32_t(0)); });
return undefined;
}
// glasses 49711
Value f844(Value c2_14347, Value q2_14348, Value T6_14349, Value o_14350) { Globals& G = *now_; 
if (!truthy(({ const Value t11456[] = {q2_14348}; call(G.glazed_1554, undefined, t11456, uint32_t(1)); }))) {
return undefined;
}
const Value t11458 = listOf(({ const Value t11457 = get(q2_14348, NM(133), SITE(7256)); truthy(t11457) ? t11457 : listed({Value(0.0), Value(0.0)}); })); Value x_14351 = element(t11458, 0.0); Value y_14352 = element(t11458, 1.0); const Value t11460 = listOf(({ const Value t11459 = get(q2_14348, NM(394), SITE(7257)); truthy(t11459) ? t11459 : listed({Value(0.0), Value(0.0)}); })); Value a2_14353 = element(t11460, 0.0); Value b_14354 = element(t11460, 1.0); bool old3_14355 = less(get(q2_14348, NM(227), SITE(7258)), Value(2.2), 1); Value e_14356 = ({ const Value t11461[] = {Value(0.3), Value(((num(get(q2_14348, NM(166), SITE(7259))) - num(x_14351)) + 0.01))}; call(G.min_1535, undefined, t11461, uint32_t(2)); });
(void)({ const Value t11462 = c2_14347; invoke(t11462, NM(35), SITE(7260), nullptr, uint32_t(0)); });
(void)({ const Value t11463 = c2_14347; ({ const Value t11464[] = {get(q2_14348, NM(129), SITE(7261))}; invoke(t11463, NM(121), SITE(7262), t11464, uint32_t(1)); }); });
if (truthy(get(q2_14348, NM(133), SITE(7263)))) {
{
(void)({ const Value t11466 = ({ const Value t11465[] = {TX(666)}; call(T6_14349, undefined, t11465, uint32_t(1)); }); set(c2_14347, NM(27), t11466, SITE(7264)); t11466; });
(void)({ const Value t11467 = c2_14347; invoke(t11467, NM(119), SITE(7265), nullptr, uint32_t(0)); });
(void)({ const Value t11468 = c2_14347; ({ const Value t11469[] = {add(x_14351, e_14356), add(y_14352, Value(0.1))}; invoke(t11468, NM(326), SITE(7266), t11469, uint32_t(2)); }); });
(void)({ const Value t11470 = c2_14347; ({ const Value t11471[] = {Value((num(x_14351) - (old3_14355 ? 0.1 : 0.27))), add(y_14352, Value(0.085))}; invoke(t11470, NM(276), SITE(7267), t11471, uint32_t(2)); }); });
(void)({ const Value t11472 = c2_14347; ({ const Value t11473[] = {Value((num(x_14351) - (old3_14355 ? 0.1 : 0.16))), Value((num(y_14352) - 0.09))}; invoke(t11472, NM(276), SITE(7268), t11473, uint32_t(2)); }); });
(void)({ const Value t11474 = c2_14347; ({ const Value t11475[] = {add(x_14351, e_14356), Value((num(y_14352) - 0.1))}; invoke(t11474, NM(276), SITE(7269), t11475, uint32_t(2)); }); });
(void)({ const Value t11476 = c2_14347; invoke(t11476, NM(204), SITE(7270), nullptr, uint32_t(0)); });
(void)({ const Value t11478 = (truthy(get(o_14350, NM(563), SITE(7271))) ? TX(667) : ({ const Value t11477[] = {TX(668)}; call(T6_14349, undefined, t11477, uint32_t(1)); })); set(c2_14347, NM(27), t11478, SITE(7272)); t11478; });
(void)({ const Value t11479 = c2_14347; invoke(t11479, NM(119), SITE(7273), nullptr, uint32_t(0)); });
(void)({ const Value t11480 = c2_14347; ({ const Value t11481[] = {add(x_14351, e_14356), add(y_14352, Value(0.075))}; invoke(t11480, NM(326), SITE(7274), t11481, uint32_t(2)); }); });
(void)({ const Value t11482 = c2_14347; ({ const Value t11483[] = {Value((num(x_14351) - (old3_14355 ? 0.07 : 0.2))), add(y_14352, Value(0.06))}; invoke(t11482, NM(276), SITE(7275), t11483, uint32_t(2)); }); });
(void)({ const Value t11484 = c2_14347; ({ const Value t11485[] = {Value((num(x_14351) - (old3_14355 ? 0.07 : 0.13))), Value((num(y_14352) - 0.062))}; invoke(t11484, NM(276), SITE(7276), t11485, uint32_t(2)); }); });
(void)({ const Value t11486 = c2_14347; ({ const Value t11487[] = {add(x_14351, e_14356), Value((num(y_14352) - 0.075))}; invoke(t11486, NM(276), SITE(7277), t11487, uint32_t(2)); }); });
(void)({ const Value t11488 = c2_14347; invoke(t11488, NM(204), SITE(7278), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14348, NM(394), SITE(7279)))) {
{
(void)({ const Value t11490 = ({ const Value t11489[] = {(truthy(get(o_14350, NM(392), SITE(7280))) ? TX(669) : TX(670))}; call(T6_14349, undefined, t11489, uint32_t(1)); }); set(c2_14347, NM(27), t11490, SITE(7281)); t11490; });
(void)({ const Value t11491 = c2_14347; ({ const Value t11492[] = {Value((num(a2_14353) - 0.1)), Value((num(b_14354) - 0.14)), Value((0.1 + (old3_14355 ? 0.07 : 0.15))), Value(0.28)}; invoke(t11491, NM(46), SITE(7282), t11492, uint32_t(4)); }); });
(void)({ const Value t11494 = ({ const Value t11493[] = {TX(671)}; call(T6_14349, undefined, t11493, uint32_t(1)); }); set(c2_14347, NM(27), t11494, SITE(7283)); t11494; });
(void)({ const Value t11495 = c2_14347; ({ const Value t11496[] = {Value((num(a2_14353) - 0.1)), add(b_14354, Value(0.06)), Value((0.1 + (old3_14355 ? 0.07 : 0.15))), Value(0.06)}; invoke(t11495, NM(46), SITE(7284), t11496, uint32_t(4)); }); });
}
}
(void)({ const Value t11497 = c2_14347; invoke(t11497, NM(40), SITE(7285), nullptr, uint32_t(0)); });
return undefined;
}
// often 54133
Value f900(Value k_14813, Value id_14814, Value now4_14815, Value road7_14816) { Globals& G = *now_; 
if (equal(id_14814, TX(191))) {
return Value(1.0);
}
Value kind3_14817 = ({ const Value t12568[] = {k_14813}; call(G.kinOf_1733, undefined, t12568, uint32_t(1)); }); Value what_14818 = ((equal(kind3_14817, TX(259)) && (equal(id_14814, TX(493)) || equal(id_14814, TX(509)))) ? TX(763) : kind3_14817); Value h4_14819 = ({ const Value t12569 = get(now4_14815, NM(488), SITE(8196)); !t12569.none() ? t12569 : Value(12.0); }); Value d_14820 = ({ const Value t12570 = get(now4_14815, NM(853), SITE(8197)); !t12570.none() ? t12570 : Value(2.0); }); bool free4_14821 = less(d_14820, Value(4.0), 1); Value wet7_14822 = ({ const Value t12571 = get(now4_14815, NM(754), SITE(8198)); truthy(t12571) ? t12571 : Value(0.0); }); Value snow2_14823 = ({ const Value t12572 = get(now4_14815, NM(561), SITE(8199)); truthy(t12572) ? t12572 : Value(0.0); }); Value dark5_14824 = ({ const Value t12573 = get(now4_14815, NM(65), SITE(8200)); truthy(t12573) ? t12573 : Value(0.0); }); Value T6_14825 = ({ const Value t12574 = get(now4_14815, NM(490), SITE(8201)); !t12574.none() ? t12574 : Value(18.0); });
if (equal(what_14818, TX(179))) {
return ({ const Value t12575[] = {id_14814, now4_14815}; call(G.fieldwork_1749, undefined, t12575, uint32_t(2)); });
}
if (equal(what_14818, TX(764))) {
return Value((0.35 + (0.65 * num(({ const Value t12576[] = {({ double t12578 = (num(snow2_14823) * 3.0); add(Value(t12578), ({ const Value t12577 = get(now4_14815, NM(613), SITE(8202)); truthy(t12577) ? t12577 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12576, uint32_t(1)); })))));
}
if (equal(what_14818, TX(765))) {
{
Value H7_14830 = element(G.HOLIDAY_1745, id_14814);
return Value((truthy(({ const bool t12582 = free4_14821; t12582 ? Value(t12582) : ({ const Value t12581 = H7_14830; !truthy(t12581) ? t12581 : ({ const Value t12579[] = {({ const Value t12580 = get(now4_14815, NM(614), SITE(8203)); !t12580.none() ? t12580 : Value(100.0); }), H7_14830}; call(G.within2_1748, undefined, t12579, uint32_t(2)); }); }); })) ? 0.0 : (((less(h4_14819, Value(6.4), 1) && less(h4_14819, Value(8.7), 0)) || (less(h4_14819, Value(13.8), 1) && less(h4_14819, Value(16.6), 0))) ? 1.6 : 0.0)));
}
}
double q2_14826 = ({ Value t12584 = ({ const Value t12583[] = {((free4_14821 && !(equal(id_14814, TX(509)) && equal(d_14820, Value(5.0)))) ? G.FREE_1735 : G.CARS2_1734), h4_14819}; call(G.at5_1739, undefined, t12583, uint32_t(2)); }); Jpow(num(t12584), G.KEEP_1740); });
Value R6_14827 = element(G.REST2_1743, id_14814); Value rest5_14828 = (truthy(({ const Value t12585 = R6_14827; !truthy(t12585) ? t12585 : Value(free4_14821); })) ? element(R6_14827, (num(d_14820) - 5.0)) : Value(1.0));
if (equal(what_14818, TX(766))) {
(void)(q2_14826 = (({ Value t12587 = ({ const Value t12586[] = {G.HAUL_1736, h4_14819}; call(G.at5_1739, undefined, t12586, uint32_t(2)); }); Jpow(num(t12587), (equal(road7_14816, TX(621)) ? G.HAULS_1741 : G.BACKROAD_1742)); }) * num(rest5_14828)));
} else {
if (equal(what_14818, TX(767))) {
(void)(q2_14826 = (((less(h4_14819, Value(19.0), 1) || less(h4_14819, Value(6.0), 0)) ? 1.8 : 0.6) * num(rest5_14828)));
} else {
if (equal(what_14818, TX(768))) {
(void)(q2_14826 = (Jpow(num(({ const Value t12588[] = {G.SHOP_1737, h4_14819}; call(G.at5_1739, undefined, t12588, uint32_t(2)); })), 0.7) * std::sqrt(num(rest5_14828))));
} else {
if (equal(what_14818, TX(769))) {
(void)(q2_14826 = Jpow(num(({ const Value t12589[] = {G.PLAY_1738, h4_14819}; call(G.at5_1739, undefined, t12589, uint32_t(2)); })), 0.5));
} else {
if (equal(what_14818, TX(770))) {
(void)(q2_14826 = Jmax(q2_14826, 0.55));
} else {
if ((equal(what_14818, TX(771)) || equal(what_14818, TX(259)))) {
{
(void)(q2_14826 = (Jpow(num(({ const Value t12590[] = {G.PLAY_1738, h4_14819}; call(G.at5_1739, undefined, t12590, uint32_t(2)); })), 0.7) * (free4_14821 ? 1.5 : 1.0)));
if ((equal(k_14813, TX(265)) || equal(what_14818, TX(259)))) {
(void)(q2_14826 = ({ double t12598 = q2_14826; (t12598 * ({ double t12597 = ({ Value t12593 = ({ const Value t12591[] = {Value(((num(T6_14825) - 2.0) / 12.0)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t12591, uint32_t(3)); }); (num(t12593) * (1.0 - (0.75 * num(({ const Value t12592[] = {Value((num(wet7_14822) * 2.5))}; call(G.clamp4_264, undefined, t12592, uint32_t(1)); }))))); }); (t12597 * (1.0 - (0.95 * num(({ const Value t12594[] = {({ double t12596 = (num(snow2_14823) * 3.0); add(Value(t12596), ({ const Value t12595 = get(now4_14815, NM(613), SITE(8204)); truthy(t12595) ? t12595 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12594, uint32_t(1)); }))))); })); }));
}
}
} else {
if (equal(what_14818, TX(763))) {
(void)(q2_14826 = ({ double t12604 = q2_14826; (t12604 * ({ Value t12603 = ({ const Value t12599[] = {Value(1.0), element(({ const Value t12600 = element(G.HARDY_1746, id_14814); truthy(t12600) ? t12600 : listed({Value(0.35)}); }), 0.0), ({ const Value t12601[] = {Value((num(wet7_14822) * 2.5))}; call(G.clamp4_264, undefined, t12601, uint32_t(1)); })}; call(G.mix3_265, undefined, t12599, uint32_t(3)); }); (num(t12603) * num(({ const Value t12602[] = {Value((num(add(T6_14825, Value(2.0))) / 12.0)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t12602, uint32_t(3)); }))); })); }));
} else {
if (equal(what_14818, TX(772))) {
(void)(q2_14826 = ({ double t12617 = ({ double t12613 = ({ double t12611 = ({ double t12607 = Jpow(num(({ const Value t12605[] = {G.PLAY_1738, h4_14819}; call(G.at5_1739, undefined, t12605, uint32_t(2)); })), 0.6); (t12607 * num(({ const Value t12606[] = {Value(1.0), Value(((equal(id_14814, TX(509)) || equal(id_14814, TX(493))) ? 0.3 : 0.05)), dark5_14824}; call(G.mix3_265, undefined, t12606, uint32_t(3)); }))); }); (t12611 * num(({ const Value t12608[] = {Value(1.0), element(({ const Value t12609 = element(G.HARDY_1746, id_14814); truthy(t12609) ? t12609 : listed({Value(0.0), Value(0.2)}); }), 1.0), ({ const Value t12610[] = {Value((num(wet7_14822) * 2.5))}; call(G.clamp4_264, undefined, t12610, uint32_t(1)); })}; call(G.mix3_265, undefined, t12608, uint32_t(3)); }))); }); (t12613 * num(({ const Value t12612[] = {Value((num(add(T6_14825, Value(1.0))) / 11.0)), Value(0.06), Value(1.0)}; call(G.clamp4_264, undefined, t12612, uint32_t(3)); }))); }); (t12617 * (1.0 - (0.95 * num(({ const Value t12614[] = {({ double t12616 = (num(snow2_14823) * 3.0); add(Value(t12616), ({ const Value t12615 = get(now4_14815, NM(613), SITE(8205)); truthy(t12615) ? t12615 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12614, uint32_t(1)); }))))); }));
}
}
}
}
}
}
}
}
Value Y_14829 = element(G.YEAR2_1744, id_14814);
if (truthy(Y_14829)) {
(void)(q2_14826 = ({ double t12621 = q2_14826; (t12621 * (1.0 - ({ Value t12620 = element(Y_14829, 1.0); (num(t12620) * (0.5 - (0.5 * std::cos((((({ Value t12619 = ({ const Value t12618 = get(now4_14815, NM(614), SITE(8206)); !t12618.none() ? t12618 : element(Y_14829, 0.0); }); (num(t12619) - num(element(Y_14829, 0.0))); }) / 365.0) * 2.0) * M_PI))))); }))); }));
}
return Value(({ double t12623 = ({ double t12622 = q2_14826; (t12622 * (1.0 - (0.12 * num(wet7_14822)))); }); (t12623 * (1.0 - (0.38 * num(snow2_14823)))); }));
}
// leg3 58014
Value f1064(Value l_15545, Box* c2_15418) { 
(void)({ Value t14747 = c2_15418->v; Value t14748 = get(l_15545, NM(124), SITE(9391)); f1060(t14747, t14748, get(l_15545, NM(4), SITE(9392))); });
return undefined;
}
Value w1064(const Call& c) { (void)c; Box* c2_15418 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1064(c[0], c2_15418)); }
// veil 59658
Value w1119(const Call& c) { (void)c;   const bool fine2_15970 = truthy(c.fn->held_()[0]); Box* c2_15957 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top3_15979 = c[0]; Value t16667 = c[1]; if (t16667.undef()) t16667 = Value(0.26); Value low9_15980 = t16667; Value t16668 = c[2]; if (t16668.undef()) t16668 = Value(0.0); Value hi_15981 = t16668; 
if (!fine2_15970) {
return undefined;
}
Value g_15982 = ({ const Value t16669 = c2_15957->v; ({ const Value t16670[] = {Value(0.0), top3_15979, Value(0.0), Value(0.0)}; invoke(t16669, NM(301), SITE(10593), t16670, uint32_t(4)); }); });
(void)({ const Value t16671 = g_15982; ({ const Value t16672[] = {Value(0.0), glue({TX(1018), hi_15981, TX(22)})}; invoke(t16671, NM(45), SITE(10594), t16672, uint32_t(2)); }); });
(void)({ const Value t16673 = g_15982; ({ const Value t16674[] = {Value(0.34), TX(953)}; invoke(t16673, NM(45), SITE(10595), t16674, uint32_t(2)); }); });
(void)({ const Value t16675 = g_15982; ({ const Value t16676[] = {Value(0.45), TX(917)}; invoke(t16675, NM(45), SITE(10596), t16676, uint32_t(2)); }); });
(void)({ const Value t16677 = g_15982; ({ const Value t16678[] = {Value(1.0), glue({TX(1019), low9_15980, TX(22)})}; invoke(t16677, NM(45), SITE(10597), t16678, uint32_t(2)); }); });
(void)({ const Value t16679 = g_15982; set(c2_15957->v, NM(27), t16679, SITE(10598)); t16679; });
(void)({ const Value t16680 = c2_15957->v; invoke(t16680, NM(204), SITE(10599), nullptr, uint32_t(0)); });
return undefined;
}
// eye 59668
Value w1120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_15962 = num(c.fn->held_()[0]); Box* c2_15957 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_15972 = truthy(c.fn->held_()[2]);  Value X_15983 = c[0]; Value Y_15984 = c[1]; Value r4_15985 = c[2]; Value iris_15986 = c[3]; 
if (((num(r4_15985) * m3_15962) < 0.2)) {
return undefined;
}
Value R6_15987 = ({ const Value t16681[] = {Value((num(r4_15985) * 1.5)), ({ const Value t16682[] = {r4_15985, Value((0.5 / m3_15962))}; call(G.max5_1918, undefined, t16682, uint32_t(2)); })}; call(G.min5_1919, undefined, t16681, uint32_t(2)); });
(void)({ const Value t16683 = c2_15957->v; invoke(t16683, NM(119), SITE(10600), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(1051), SITE(10601)))) {
{
(void)({ const Value t16684 = c2_15957->v; ({ const Value t16685[] = {Value((num(X_15983) - num(R6_15987))), Y_15984}; invoke(t16684, NM(326), SITE(10602), t16685, uint32_t(2)); }); });
(void)({ const Value t16686 = c2_15957->v; ({ const Value t16687[] = {X_15983, Value((num(Y_15984) - (num(R6_15987) * 0.7))), add(X_15983, R6_15987), Y_15984}; invoke(t16686, NM(327), SITE(10603), t16687, uint32_t(4)); }); });
(void)({ const Value t16688 = self; ({ const Value t16689[] = {TX(1020), Value((num(R6_15987) * 0.5))}; invoke(t16688, NM(451), SITE(10604), t16689, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t16690 = c2_15957->v; ({ const Value t16691[] = {X_15983, Y_15984, R6_15987, Value(0.0), Value(G.TAU18_1915)}; invoke(t16690, NM(275), SITE(10605), t16691, uint32_t(5)); }); });
if (truthy(({ const Value t16692 = iris_15986; !truthy(t16692) ? t16692 : Value(close3_15972); }))) {
{
(void)({ const Value t16693 = self; ({ const Value t16694[] = {iris_15986}; invoke(t16693, NM(204), SITE(10606), t16694, uint32_t(1)); }); });
(void)({ const Value t16695 = c2_15957->v; invoke(t16695, NM(119), SITE(10607), nullptr, uint32_t(0)); });
(void)({ const Value t16696 = c2_15957->v; ({ const Value t16697[] = {add(X_15983, Value((num(r4_15985) * 0.12))), Y_15984, Value((num(r4_15985) * 0.62)), Value(0.0), Value(G.TAU18_1915)}; invoke(t16696, NM(275), SITE(10608), t16697, uint32_t(5)); }); });
}
}
(void)({ const Value t16698 = self; ({ const Value t16699[] = {TX(1020)}; invoke(t16698, NM(204), SITE(10609), t16699, uint32_t(1)); }); });
if (((num(r4_15985) * m3_15962) > 1.1)) {
{
(void)({ const Value t16700 = c2_15957->v; invoke(t16700, NM(119), SITE(10610), nullptr, uint32_t(0)); });
(void)({ const Value t16701 = c2_15957->v; ({ const Value t16702[] = {add(X_15983, Value((num(r4_15985) * 0.3))), add(Y_15984, Value((num(r4_15985) * 0.36))), Value((num(r4_15985) * 0.28)), Value(0.0), Value(G.TAU18_1915)}; invoke(t16701, NM(275), SITE(10611), t16702, uint32_t(5)); }); });
(void)({ const Value t16703 = self; ({ const Value t16704[] = {TX(1021)}; invoke(t16703, NM(204), SITE(10612), t16704, uint32_t(1)); }); });
}
}
return undefined;
}
// hands2 59754
Value f1124(double f3_16063, Box* c2_15988, Value paws_16016, Value K2_15995, Value hand7_16007) { Globals& G = *now_; 
(void)({ const Value t16920 = c2_15988->v; invoke(t16920, NM(119), SITE(10717), nullptr, uint32_t(0)); });
(void)({ Value t16921 = c2_15988->v; Value t16922 = element(element(paws_16016, f3_16063), 0.0); f1060(t16921, t16922, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t16923 = c2_15988->v; Value t16924 = element(element(paws_16016, f3_16063), 1.0); f1060(t16923, t16924, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t16925 = K2_15995; ({ const Value t16926[] = {(truthy(f3_16063) ? ({ const Value t16927[] = {hand7_16007, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t16927, uint32_t(3)); }) : hand7_16007)}; invoke(t16925, NM(204), SITE(10718), t16926, uint32_t(1)); }); });
return undefined;
}
// function 60767
Value w1155(const Call& c) { (void)c;     Value q2_16356 = c[0]; 
return f1151(q2_16356, false);
}
// function 61670
Value w1182(const Call& c) { (void)c;   const Value c2_16510 = c.fn->held_()[0];  const Value t18673 = listOf(c[0]); Value V5_16568 = element(t18673, 0.0); Value x_16569 = element(t18673, 1.0); Value y_16570 = element(t18673, 2.0); Value e_16571 = c[1]; 
return ({ const Value t18674 = c2_16510; const Value t18675 = element(t18674, (truthy(e_16571) ? TX(257) : TX(258))); ({ const Value t18676[] = {({ const Value t18677 = V5_16568; ({ const Value t18678[] = {x_16569}; invoke(t18677, NM(477), SITE(11816), t18678, uint32_t(1)); }); }), ({ const Value t18679 = V5_16568; ({ const Value t18680[] = {y_16570, x_16569}; invoke(t18679, NM(560), SITE(11817), t18680, uint32_t(2)); }); })}; call(t18675, t18674, t18676, uint32_t(2)); }); });
}
// far8 62444
Value f1224(Value X_16818, Value i_16794) { Globals& G = *now_; 
double d_16819 = std::fabs((num(X_16818) - num(get(i_16794, NM(103), SITE(12098)))));
return ({ const Value t19053[] = {Value(25.3), ({ const Value t19054[] = {Value(d_16819)}; call(G.fork_2005, undefined, t19054, uint32_t(1)); }), ({ const Value t19055[] = {Value(d_16819), Value(54.0), Value(74.0)}; call(G.ease_267, undefined, t19055, uint32_t(3)); })}; call(G.mix3_265, undefined, t19053, uint32_t(3)); });
}
Value w1224(const Call& c) { (void)c; const Value i_16794 = c.fn->held_()[0]; return Value(f1224(c[0], i_16794)); }
// tree 63412
Value f1305(Value K2_17193, Value B14_17194, Value name_17195, Value x_17196, Value h4_17197, Value n3_17198) { Globals& G = *now_; 
const Value t19822 = K2_17193; needObject(t19822); Value c2_17199 = get(t19822, NM(186), SITE(12606)); Value css12_17200 = get(t19822, NM(555), SITE(12607)); Value mixc18_17201 = get(t19822, NM(556), SITE(12608)); Value L5_17202 = get(t19822, NM(207), SITE(12609)); Value land2_17203 = get(t19822, NM(104), SITE(12610)); double T6_17204 = (num(h4_17197) * num(get(B14_17194, NM(302), SITE(12611)))); Value l_17205 = ({ const Value t19825 = ({ const bool t19824 = (T6_17204 > 40.0); !t19824 ? Value(t19824) : ({ Value t19823 = get(K2_17193, NM(580), SITE(12612)); element(t19823, add(name_17195, TX(536))); }); }); truthy(t19825) ? t19825 : element(get(K2_17193, NM(580), SITE(12613)), name_17195); }); Value g_17206 = element(l_17205, Jmod(num(n3_17198), num(lengthOf(l_17205, SITE(12614))))); Value X_17207 = ({ const Value t19826 = B14_17194; ({ const Value t19827[] = {x_17196}; invoke(t19826, NM(477), SITE(12615), t19827, uint32_t(1)); }); }); Value Y_17208 = ({ const Value t19828 = B14_17194; ({ const Value t19829[] = {Value(0.0), x_17196}; invoke(t19828, NM(560), SITE(12616), t19829, uint32_t(2)); }); }); Value gold2_17209 = ({ Value t19831; t19831 = ({ const Value t19832 = get(land2_17203, NM(1107), SITE(12617)); if (t19832.none()) goto L19830; element(t19832, name_17195); }); L19830: t19831; }); Value stem2_17212 = ({ const Value t19840 = ({ const Value t19839 = ({ Value t19834; t19834 = ({ const Value t19835 = get(get(get(K2_17193, NM(500), SITE(12618)), NM(104), SITE(12619)), NM(1108), SITE(12620)); if (t19835.none()) goto L19833; element(t19835, name_17195); }); L19833: t19834; }); truthy(t19839) ? t19839 : ({ Value t19837; t19837 = ({ const Value t19838 = get(get(get(K2_17193, NM(500), SITE(12621)), NM(104), SITE(12622)), NM(1109), SITE(12623)); if (t19838.none()) goto L19836; element(t19838, name_17195); }); L19836: t19837; }); }); truthy(t19840) ? t19840 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t19841 = gold2_17209; !truthy(t19841) ? t19841 : Value(less(get(K2_17193, NM(294), SITE(12624)), Value(0.5), 1)); }))) {
{
Value wood5_17223 = f1307(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_17200, L5_17202, mixc18_17201); Value q2_17224 = ({ Value t19842 = get(get(K2_17193, NM(580), SITE(12625)), NM(294), SITE(12626)); element(t19842, Jmod(num(n3_17198), num(lengthOf(get(get(K2_17193, NM(580), SITE(12627)), NM(294), SITE(12628)), SITE(12629))))); });
for (Walk t19843(listed({Value(0.0), Value(1.0)})); t19843.next();) { Value pass2_17225 = t19843.now();
{
(void)({ const Value t19844 = c2_17199; invoke(t19844, NM(119), SITE(12630), nullptr, uint32_t(0)); });
for (Walk t19845(q2_17224); t19845.next();) { const Value t19846 = listOf(t19845.now()); Value a2_17226 = element(t19846, 0.0); Value b_17227 = element(t19846, 1.0); Value e_17228 = element(t19846, 2.0); Value f3_17229 = element(t19846, 3.0); Value deep4_17230 = element(t19846, 4.0);
{
if (!equal(Value((less(deep4_17230, Value(2.0), 1) ? 0.0 : 1.0)), pass2_17225)) {
continue;
}
(void)({ const Value t19847 = c2_17199; ({ const Value t19848[] = {add(X_17207, Value((num(a2_17226) * T6_17204))), Value((num(Y_17208) - (num(b_17227) * T6_17204)))}; invoke(t19847, NM(326), SITE(12631), t19848, uint32_t(2)); }); });
(void)({ const Value t19849 = c2_17199; ({ const Value t19850[] = {add(X_17207, Value((num(e_17228) * T6_17204))), Value((num(Y_17208) - (num(f3_17229) * T6_17204)))}; invoke(t19849, NM(276), SITE(12632), t19850, uint32_t(2)); }); });
}
}
(void)({ const Value t19851 = TX(225); set(c2_17199, NM(325), t19851, SITE(12633)); t19851; });
(void)({ const Value t19852 = wood5_17223; set(c2_17199, NM(289), t19852, SITE(12634)); t19852; });
(void)({ const Value t19855 = (truthy(pass2_17225) ? ({ const Value t19853[] = {Value((T6_17204 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_264, undefined, t19853, uint32_t(3)); }) : ({ const Value t19854[] = {Value((T6_17204 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_264, undefined, t19854, uint32_t(3)); })); set(c2_17199, NM(290), t19855, SITE(12635)); t19855; });
(void)({ const Value t19856 = c2_17199; invoke(t19856, NM(291), SITE(12636), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t19857 = c2_17199; invoke(t19857, NM(119), SITE(12637), nullptr, uint32_t(0)); });
(void)({ const Value t19858 = q2_17224; ({ const Value t19859[] = {Value(function(w1308, "", 2, {c2_17199, X_17207, Value(T6_17204), Y_17208}, 2))}; invoke(t19858, NM(21), SITE(12638), t19859, uint32_t(1)); }); });
(void)({ const Value t19861 = ({ const Value t19860[] = {Value((T6_17204 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t19860, uint32_t(3)); }); set(c2_17199, NM(290), t19861, SITE(12639)); t19861; });
(void)({ const Value t19862 = c2_17199; invoke(t19862, NM(291), SITE(12640), nullptr, uint32_t(0)); });
(void)({ const Value t19863 = TX(241); set(c2_17199, NM(325), t19863, SITE(12641)); t19863; });
return undefined;
}
}
Value leaf4_17213 = ({ const Value t19865 = ({ const Value t19864 = element(get(land2_17203, NM(1067), SITE(12642)), name_17195); truthy(t19864) ? t19864 : get(get(land2_17203, NM(1067), SITE(12643)), NM(15), SITE(12644)); }); truthy(t19865) ? t19865 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold2_17209)) {
(void)(leaf4_17213 = ({ const Value t19866[] = {leaf4_17213, gold2_17209, Value((0.5 * num(get(K2_17193, NM(583), SITE(12645)))))}; call(mixc18_17201, undefined, t19866, uint32_t(3)); }));
}
Value paint4_17214 = f1306(({ const Value t19867 = K2_17193; ({ const Value t19868[] = {({ const Value t19869 = L5_17202; ({ const Value t19870[] = {leaf4_17213}; invoke(t19869, NM(193), SITE(12646), t19870, uint32_t(1)); }); }), Value(0.45)}; invoke(t19867, NM(584), SITE(12647), t19868, uint32_t(2)); }); }), mixc18_17201, L5_17202);
(void)f1309(listed({g_17206}), paint4_17214, MISSING, c2_17199, K2_17193, X_17207, Y_17208, T6_17204, css12_17200);
if (truthy(({ const bool t19871 = less(get(K2_17193, NM(613), SITE(12648)), Value(0.2), 1); !t19871 ? Value(t19871) : get(g_17206, NM(561), SITE(12649)); }))) {
(void)({ Value t19874 = get(g_17206, NM(561), SITE(12650)); Value t19875 = ({ const Value t19872[] = {get(L5_17202, NM(104), SITE(12651)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19873 = (0.2 + (0.16 * num(get(L5_17202, NM(606), SITE(12652))))); (t19873 + (0.64 * num(get(L5_17202, NM(576), SITE(12653))))); }))}; call(mixc18_17201, undefined, t19872, uint32_t(3)); }); f1309(t19874, t19875, (0.85 * num(get(K2_17193, NM(613), SITE(12654)))), c2_17199, K2_17193, X_17207, Y_17208, T6_17204, css12_17200); });
}
(void)({ Value t19882 = ({ const Value t19879 = get(g_17206, NM(53), SITE(12655)); truthy(t19879) ? t19879 : (truthy(get(g_17206, NM(52), SITE(12657))) ? listed({get(g_17206, NM(52), SITE(12656))}) : (less(({ const Value t19878[] = {g_17206}; call(G.low2_2120, undefined, t19878, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t19876[] = {g_17206}; call(G.low2_2120, undefined, t19876, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t19877[] = {g_17206}; call(G.low2_2120, undefined, t19877, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f1309(t19882, f1306(({ const Value t19880 = L5_17202; ({ const Value t19881[] = {stem2_17212}; invoke(t19880, NM(193), SITE(12658), t19881, uint32_t(1)); }); }), mixc18_17201, L5_17202), MISSING, c2_17199, K2_17193, X_17207, Y_17208, T6_17204, css12_17200); });
(void)({ const Value t19883 = c2_17199; invoke(t19883, NM(119), SITE(12659), nullptr, uint32_t(0)); });
(void)({ const Value t19884 = K2_17193; ({ const Value t19885[] = {c2_17199, g_17206, X_17207, Y_17208, Value(T6_17204)}; invoke(t19884, NM(581), SITE(12660), t19885, uint32_t(5)); }); });
(void)({ const Value t19886 = get(K2_17193, NM(190), SITE(12661)); set(c2_17199, NM(289), t19886, SITE(12662)); t19886; });
(void)({ const double t19887 = 0.7; set(c2_17199, NM(290), Value(t19887), SITE(12663)); t19887; });
(void)({ const Value t19888 = c2_17199; invoke(t19888, NM(35), SITE(12664), nullptr, uint32_t(0)); });
(void)({ const Value t19889 = c2_17199; const Value t19891 = get(t19889, NM(30), SITE(12665)); const double t19892 = (num(t19891) * 0.35); set(t19889, NM(30), Value(t19892), SITE(12666)); t19892; });
(void)({ const Value t19893 = c2_17199; invoke(t19893, NM(291), SITE(12667), nullptr, uint32_t(0)); });
(void)({ const Value t19894 = c2_17199; invoke(t19894, NM(40), SITE(12668), nullptr, uint32_t(0)); });
Value w_17216 = ({ const Value t19895[] = {name_17195, g_17206}; call(G.workOf_284, undefined, t19895, uint32_t(2)); });
if (!truthy(w_17216)) {
return undefined;
}
double day17_17217 = (0.28 + (0.72 * num(get(L5_17202, NM(576), SITE(12669))))); Value sun_17218 = ({ const Value t19896[] = {Value((0.45 + (0.55 * ({ Value t19898 = get(L5_17202, NM(575), SITE(12670)); Jmax(num(t19898), ({ const double t19897 = (0.7 * num(get(L5_17202, NM(585), SITE(12671)))); truthy(t19897) ? t19897 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t19896, uint32_t(1)); }); Value BLACK23_17219 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light5_17220 = ({ const Value t19899[] = {paint4_17214, ({ const Value t19900[] = {({ const Value t19901 = L5_17202; ({ const Value t19902[] = {leaf4_17213}; invoke(t19901, NM(66), SITE(12672), t19902, uint32_t(1)); }); }), get(L5_17202, NM(349), SITE(12673)), Value(0.22)}; call(mixc18_17201, undefined, t19900, uint32_t(3)); }), Value(0.62)}; call(mixc18_17201, undefined, t19899, uint32_t(3)); });
(void)f1309(get(w_17216, NM(68), SITE(12674)), paint4_17214, MISSING, c2_17199, K2_17193, X_17207, Y_17208, T6_17204, css12_17200);
(void)({ Value t19904 = get(w_17216, NM(65), SITE(12675)); f1309(t19904, ({ const Value t19903[] = {paint4_17214, BLACK23_17219, Value(0.36)}; call(mixc18_17201, undefined, t19903, uint32_t(3)); }), (0.6 * day17_17217), c2_17199, K2_17193, X_17207, Y_17208, T6_17204, css12_17200); });
(void)({ const Value t19905[] = {({ const Value t19906[] = {({ const Value t19907 = get(L5_17202, NM(271), SITE(12676)); truthy(t19907) ? t19907 : Value(0.0); })}; call(G.sunLean_1152, undefined, t19906, uint32_t(1)); }), Value(function(w1310, "", 2, {w_17216, light5_17220, Value(day17_17217), sun_17218, c2_17199, K2_17193, X_17207, Y_17208, Value(T6_17204), css12_17200}, 2))}; call(G.halves_1154, undefined, t19905, uint32_t(2)); });
(void)({ Value t19909 = get(w_17216, NM(69), SITE(12677)); f1309(t19909, ({ const Value t19908[] = {paint4_17214, BLACK23_17219, Value(0.72)}; call(mixc18_17201, undefined, t19908, uint32_t(3)); }), (0.6 * day17_17217), c2_17199, K2_17193, X_17207, Y_17208, T6_17204, css12_17200); });
return undefined;
}
// function 65017
static Sleeper g1529(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17759 = c[0]; 
Value v_17760 = (co_await Each{({ const Value t22927 = S44_17759; ({ const Value t22928[] = {made(SHAPE(318), {TX(1561)})}; invoke(t22927, NM(1137), SITE(14562), t22928, uint32_t(1)); }); })});
if (!truthy(v_17760)) {
co_return undefined;
}
Value s2_17761 = ({ const Value t22929 = S44_17759; ({ const Value t22930[] = {TX(1210), Value((num(get(v_17760, NM(149), SITE(14563))) - 0.8)), Value((num(get(v_17760, NM(493), SITE(14564))) - 0.1)), made(SHAPE(319), {Value(0.9), Value(0.5)})}; invoke(t22929, NM(411), SITE(14565), t22930, uint32_t(4)); }); }); Value a2_17762 = ({ const Value t22931 = v_17760; ({ const Value t22932[] = {TX(1131)}; invoke(t22931, NM(143), SITE(14566), t22932, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22933 = a2_17762; ({ const Value t22934[] = {Value((num(get(v_17760, NM(149), SITE(14567))) - 0.7)), get(v_17760, NM(271), SITE(14568)), made(SHAPE(281), {Value(true)})}; invoke(t22933, NM(1127), SITE(14569), t22934, uint32_t(3)); }); })});
(void)({ const Value t22935 = S44_17759; ({ const Value t22936[] = {TX(1562), Value((-14.0)), a2_17762}; invoke(t22935, NM(1113), SITE(14570), t22936, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22937 = a2_17762; ({ const Value t22938[] = {TX(1382), Value(2.4)}; invoke(t22937, NM(1131), SITE(14571), t22938, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22939 = a2_17762; ({ const Value t22940[] = {TX(1242), Value(4.0), made(SHAPE(181), {TX(88)})}; invoke(t22939, NM(1131), SITE(14572), t22940, uint32_t(3)); }); })});
Value b_17763 = ({ const Value t22941 = S44_17759; ({ const Value t22942[] = {TX(1441), TX(78)}; invoke(t22941, NM(1129), SITE(14573), t22942, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22943 = b_17763; ({ const Value t22944[] = {add(get(v_17760, NM(149), SITE(14574)), Value(0.5)), get(v_17760, NM(271), SITE(14575))}; invoke(t22943, NM(1127), SITE(14576), t22944, uint32_t(2)); }); })});
(void)({ const Value t22945 = TX(1140); set(b_17763, NM(84), t22945, SITE(14577)); t22945; });
(void)(co_await Each{({ const Value t22946 = S44_17759; ({ const Value t22947[] = {({ const Value t22948 = b_17763; ({ const Value t22949[] = {TX(1563), Value(6.0), made(SHAPE(276), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t22948, NM(1131), SITE(14578), t22949, uint32_t(3)); }); }), ({ const Value t22950 = a2_17762; ({ const Value t22951[] = {TX(1209), Value(6.0)}; invoke(t22950, NM(1131), SITE(14579), t22951, uint32_t(2)); }); })}; invoke(t22946, NM(292), SITE(14580), t22947, uint32_t(2)); }); })});
(void)({ const Value t22952 = S44_17759; ({ const Value t22953[] = {TX(1437), Value((-16.0)), b_17763}; invoke(t22952, NM(1113), SITE(14581), t22953, uint32_t(3)); }); });
(void)({ const double t22954 = 0.9; set(s2_17761, NM(1157), Value(t22954), SITE(14582)); t22954; });
(void)(co_await Each{({ const Value t22955 = S44_17759; ({ const Value t22956[] = {({ const Value t22957 = b_17763; ({ const Value t22958[] = {TX(804), Value(3.0), made(SHAPE(276), {Value((-1.0)), TX(1259)})}; invoke(t22957, NM(1131), SITE(14583), t22958, uint32_t(3)); }); }), ({ const Value t22959 = a2_17762; ({ const Value t22960[] = {TX(278), Value(3.0)}; invoke(t22959, NM(1131), SITE(14584), t22960, uint32_t(2)); }); })}; invoke(t22955, NM(292), SITE(14585), t22956, uint32_t(2)); }); })});
(void)({ const bool t22961 = true; set(s2_17761, NM(1135), Value(t22961), SITE(14586)); t22961; });
(void)(co_await Each{({ const Value t22962 = S44_17759; ({ const Value t22963[] = {({ const Value t22964 = b_17763; ({ const Value t22965[] = {TX(1261), Value(2.0)}; invoke(t22964, NM(1131), SITE(14587), t22965, uint32_t(2)); }); }), ({ const Value t22966 = a2_17762; ({ const Value t22967[] = {TX(1179), Value(2.0)}; invoke(t22966, NM(1131), SITE(14588), t22967, uint32_t(2)); }); })}; invoke(t22962, NM(292), SITE(14589), t22963, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22968 = S44_17759; ({ const Value t22969[] = {({ const Value t22970 = a2_17762; ({ const Value t22971[] = {TX(1564), Value(1.6)}; invoke(t22970, NM(1131), SITE(14590), t22971, uint32_t(2)); }); }), ({ const Value t22972 = b_17763; ({ const Value t22973[] = {TX(1564), Value(1.6)}; invoke(t22972, NM(1131), SITE(14591), t22973, uint32_t(2)); }); })}; invoke(t22968, NM(292), SITE(14592), t22969, uint32_t(2)); }); })});
(void)({ const Value t22974 = S44_17759; ({ const Value t22975[] = {({ const Value t22976 = b_17763; invoke(t22976, NM(715), SITE(14593), nullptr, uint32_t(0)); })}; invoke(t22974, NM(453), SITE(14594), t22975, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22977 = v_17760; ({ const Value t22978[] = {a2_17762}; invoke(t22977, NM(1138), SITE(14595), t22978, uint32_t(1)); }); })});
(void)({ const Value t22979 = v_17760; invoke(t22979, NM(1139), SITE(14596), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22980 = S44_17759; ({ const Value t22981[] = {Value(1.6)}; invoke(t22980, NM(1069), SITE(14597), t22981, uint32_t(1)); }); })});
(void)({ const Value t22982 = v_17760; invoke(t22982, NM(1140), SITE(14598), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1529(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1529(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67209
Value w1777(const Call& c) { (void)c;     Value a2_18406 = c[0]; 
return ({ const Value t27601 = ({ 0.0; undefined; }); set(a2_18406, NM(84), t27601, SITE(17671)); t27601; });
}
// function 68896
Value w1844(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18637 = c[0]; 
return ({ const Value t28936 = a2_18637; ({ const Value t28937[] = {Value(0.0), G.slow3_2163}; invoke(t28936, NM(143), SITE(18543), t28937, uint32_t(2)); }); });
}
// function 69072
Value w1871(const Call& c) { (void)c;     Value a2_18700 = c[0]; Value i_18701 = c[1]; 
return ({ const Value t29357 = a2_18700; ({ const Value t29358[] = {(truthy(double(i32(num(i_18701)) & i32(1.0))) ? TX(1071) : TX(499)), Value(7.0), made(SHAPE(181), {(truthy(double(i32(num(i_18701)) & i32(1.0))) ? TX(1075) : ({ 0.0; undefined; }))})}; invoke(t29357, NM(1131), SITE(18837), t29358, uint32_t(3)); }); });
}
// ahead 69323
Value w1907(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18839 = c[0]; Value a2_18840 = c[1]; Value X_18841 = c[2]; Value Z7_18842 = c[3]; Value step5_18843 = c[4]; Value t29700 = c[5]; if (t29700.undef()) t29700 = Value(object()); const Value t29701 = t29700; needObject(t29701); Value t29702 = get(t29701, NM(162), SITE(19077)); if (t29702.undef()) t29702 = Value(1.0); Value thin4_18844 = t29702; Value t29703 = get(t29701, NM(1073), SITE(19078)); if (t29703.undef()) t29703 = Value(false); Value door5_18845 = t29703; Value t29704 = get(t29701, NM(1189), SITE(19079)); if (t29704.undef()) t29704 = Value(false); Value ghost2_18846 = t29704; 
double dx_18847 = (num(X_18841) - num(get(a2_18840, NM(7), SITE(19080)))); double dz_18848 = (num(Z7_18842) - num(get(a2_18840, NM(493), SITE(19081)))); Value D11_18849 = ({ const Value t29706 = ({ const Value t29705[] = {Value(dx_18847), Value(dz_18848)}; call(G.hypot4_2173, undefined, t29705, uint32_t(2)); }); truthy(t29706) ? t29706 : Value(0.000001); }); double ux_18850 = (dx_18847 / num(D11_18849)); double uz_18851 = (dz_18848 / num(D11_18849)); const Value t29708 = listOf(({ const Value t29707 = f1891(a2_18840); truthy(t29707) ? t29707 : listed({Value(0.2), Value(0.15)}); })); Value w_18852 = element(t29708, 0.0); Value d_18853 = element(t29708, 1.0); Value near15_18854 = Value(array()); bool rest5_18855 = equal(({ Value t29710; t29710 = ({ const Value t29711 = get(L5_18839, NM(1136), SITE(19082)); if (t29711.none()) goto L29709; get(t29711, NM(83), SITE(19083)); }); L29709: t29710; }), TX(55));
if (!truthy(ghost2_18846)) {
for (Walk t29712(f1903(L5_18839)); t29712.next();) { Value b_18865 = t29712.now();
{
Value o_18866 = get(b_18865, NM(60), SITE(19084));
if (truthy(({ const bool t29716 = equal(o_18866, a2_18840); t29716 ? Value(t29716) : ({ const Value t29715 = ({ const Value t29714 = get(o_18866, NM(1163), SITE(19085)); !truthy(t29714) ? t29714 : Value(({ Value t29713 = get(o_18866, NM(1163), SITE(19086)); equal(t29713, get(a2_18840, NM(1163), SITE(19087))); })); }); !truthy(t29715) ? t29715 : Value(!truthy(get(a2_18840, NM(1132), SITE(19088)))); }); }))) {
continue;
}
Value mine7_18867 = ({ const Value t29717[] = {a2_18840, o_18866}; call(G.own5_2182, undefined, t29717, uint32_t(2)); });
if (truthy(({ const Value t29729 = ({ const Value t29726 = ({ const Value t29724 = ({ const Value t29722 = ({ const Value t29718 = mine7_18867; !truthy(t29718) ? t29718 : get(o_18866, NM(1143), SITE(19089)); }); !truthy(t29722) ? t29722 : ({ const Value t29721 = ({ const Value t29719 = G.WHEELS2_2178; ({ const Value t29720[] = {get(o_18866, NM(1143), SITE(19090))}; invoke(t29719, NM(84), SITE(19091), t29720, uint32_t(1)); }); }); truthy(t29721) ? t29721 : get(o_18866, NM(1177), SITE(19092)); }); }); truthy(t29724) ? t29724 : Value((({ Value t29723 = get(o_18866, NM(7), SITE(19093)); (num(t29723) - num(get(a2_18840, NM(7), SITE(19094)))); }) > 3.0)); }); truthy(t29726) ? t29726 : Value((({ Value t29725 = get(a2_18840, NM(7), SITE(19095)); (num(t29725) - num(get(o_18866, NM(7), SITE(19096)))); }) > 3.0)); }); truthy(t29729) ? t29729 : Value(less(({ const Value t29727[] = {Value(({ Value t29728 = get(o_18866, NM(493), SITE(19097)); (num(t29728) - num(get(a2_18840, NM(493), SITE(19098)))); }))}; call(G.abs7_2170, undefined, t29727, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W9_18868 = (num(({ Value t29730 = add(w_18852, get(b_18865, NM(4), SITE(19099))); add(t29730, Value((truthy(mine7_18867) ? 0.02 : G.AIR5_2181))); })) * num(thin4_18844)); double G22_18869 = (num(({ Value t29731 = add(d_18853, get(b_18865, NM(550), SITE(19100))); add(t29731, Value((truthy(mine7_18867) ? 0.03 : G.AIR5_2181))); })) * num(thin4_18844));
if (truthy(({ const Value t29732 = mine7_18867; !truthy(t29732) ? t29732 : Value(!truthy(get(o_18866, NM(1143), SITE(19101)))); }))) {
{
(void)(W9_18868 = (W9_18868 * 0.86));
(void)(G22_18869 = (G22_18869 * 0.86));
}
}
Value goal_18870 = ({ const Value t29733[] = {X_18841, Z7_18842, b_18865, get(o_18866, NM(7), SITE(19102)), get(o_18866, NM(493), SITE(19103)), Value(W9_18868), Value(G22_18869)}; call(G.deep_2183, undefined, t29733, uint32_t(7)); });
if (less(goal_18870, Value(1.05), 0)) {
{
double k_18873 = std::sqrt((num(goal_18870) / 1.08));
if ((k_18873 < 0.25)) {
continue;
}
(void)(W9_18868 = (W9_18868 * k_18873));
(void)(G22_18869 = (G22_18869 * k_18873));
}
}
Value now4_18871 = ({ const Value t29734[] = {get(a2_18840, NM(7), SITE(19104)), get(a2_18840, NM(493), SITE(19105)), b_18865, get(o_18866, NM(7), SITE(19106)), get(o_18866, NM(493), SITE(19107)), Value(W9_18868), Value(G22_18869)}; call(G.deep_2183, undefined, t29734, uint32_t(7)); });
Value v2_18872 = (truthy(({ const bool t29736 = ({ Value t29735 = get(o_18866, NM(496), SITE(19109)); equal(t29735, ({ 0.0; undefined; })); }); t29736 ? Value(t29736) : get(o_18866, NM(1143), SITE(19110)); })) ? null : get(o_18866, NM(1190), SITE(19108)));
(void)({ const Value t29737 = near15_18854; ({ const Value t29738[] = {listed({get(o_18866, NM(7), SITE(19111)), get(o_18866, NM(493), SITE(19112)), Value(W9_18868), Value(G22_18869), now4_18871, v2_18872})}; invoke(t29737, NM(2), SITE(19113), t29738, uint32_t(1)); }); });
}
}
}
for (Walk t29739(({ const Value t29740 = L5_18839; invoke(t29740, NM(1187), SITE(19114), nullptr, uint32_t(0)); })); t29739.next();) { Value s2_18874 = t29739.now();
{
if ((({ Value t29743 = ({ const Value t29741[] = {Value(({ Value t29742 = get(s2_18874, NM(7), SITE(19115)); (num(t29742) - num(get(a2_18840, NM(7), SITE(19116)))); }))}; call(G.abs7_2170, undefined, t29741, uint32_t(1)); }); less(t29743, add(Value(3.0), get(s2_18874, NM(4), SITE(19117))), 1); }) || ({ Value t29746 = ({ const Value t29744[] = {Value(({ Value t29745 = get(s2_18874, NM(493), SITE(19118)); (num(t29745) - num(get(a2_18840, NM(493), SITE(19119)))); }))}; call(G.abs7_2170, undefined, t29744, uint32_t(1)); }); less(t29746, add(Value(2.5), get(s2_18874, NM(550), SITE(19120))), 1); }))) {
continue;
}
Value W9_18875 = ({ Value t29747 = get(s2_18874, NM(4), SITE(19121)); add(t29747, Value(((num(w_18852) * 0.85) * num(thin4_18844)))); }); Value G22_18876 = ({ Value t29748 = get(s2_18874, NM(550), SITE(19122)); add(t29748, Value(((num(d_18853) * 0.85) * num(thin4_18844)))); });
if (truthy(({ const bool t29749 = equal(get(s2_18874, NM(91), SITE(19123)), TX(1107)); t29749 ? Value(t29749) : door5_18845; }))) {
{
if (truthy(door5_18845)) {
continue;
}
}
}
if ((less(({ const Value t29750[] = {Value((num(X_18841) - num(get(s2_18874, NM(7), SITE(19124)))))}; call(G.abs7_2170, undefined, t29750, uint32_t(1)); }), W9_18875, 0) && less(({ const Value t29751[] = {Value((num(Z7_18842) - num(get(s2_18874, NM(493), SITE(19125)))))}; call(G.abs7_2170, undefined, t29751, uint32_t(1)); }), G22_18876, 0))) {
{
if (!equal(get(s2_18874, NM(91), SITE(19126)), TX(1107))) {
continue;
}
}
}
(void)({ const Value t29752 = near15_18854; ({ const Value t29753[] = {listed({get(s2_18874, NM(7), SITE(19127)), get(s2_18874, NM(493), SITE(19128)), W9_18875, G22_18876, Value(0.0), null, Value(((less(({ const Value t29754[] = {Value(({ Value t29755 = get(a2_18840, NM(7), SITE(19129)); (num(t29755) - num(get(s2_18874, NM(7), SITE(19130)))); }))}; call(G.abs7_2170, undefined, t29754, uint32_t(1)); }), W9_18875, 0) && less(({ const Value t29756[] = {Value(({ Value t29757 = get(a2_18840, NM(493), SITE(19131)); (num(t29757) - num(get(s2_18874, NM(493), SITE(19132)))); }))}; call(G.abs7_2170, undefined, t29756, uint32_t(1)); }), G22_18876, 0)) ? 2.0 : 1.0))})}; invoke(t29752, NM(2), SITE(19133), t29753, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near15_18854, SITE(19134)))) {
{
(void)({ const double t29758 = 0.0; set(a2_18840, NM(271), Value(t29758), SITE(19135)); t29758; });
return listed({Value(ux_18850), Value(uz_18851), Value(0.0)});
}
}

Value v_18857 = ({ const Value t29759 = get(step5_18843, NM(296), SITE(19136)); truthy(t29759) ? t29759 : Value(1.2); }); double lo_18858 = (rest5_18855 ? 9.6 : 9.7); Value hi_18859 = ({ const Value t29760[] = {Value((rest5_18855 ? 28.0 : 24.32)), get(a2_18840, NM(493), SITE(19137)), Z7_18842}; call(G.max8_2172, undefined, t29760, uint32_t(3)); }); Value last4_18860 = ({ const Value t29761 = get(a2_18840, NM(271), SITE(19138)); truthy(t29761) ? t29761 : Value(0.0); }); Value order3_18861 = (truthy(last4_18860) ? ({ Arr* t29762 = array(3); t29762->push(Value(0.0)); spread(t29762, ({ const Value t29763 = G.TRY_2186; ({ const Value t29764[] = {Value(function(w1909, "", 1, {last4_18860}, 2))}; invoke(t29763, NM(70), SITE(19139), t29764, uint32_t(1)); }); })); spread(t29762, ({ const Value t29765 = G.TRY_2186; ({ const Value t29766[] = {Value(function(w1910, "", 1, {last4_18860}, 2))}; invoke(t29765, NM(70), SITE(19140), t29766, uint32_t(1)); }); })); Value{t29762}; }) : G.TRY_2186);
Value R6_18863 = ({ const bool t29770 = (!rest5_18855 && !truthy(door5_18845)); !t29770 ? Value(t29770) : ({ Value t29768; t29768 = ({ const Value t29769 = get(L5_18839, NM(1136), SITE(19141)); if (t29769.none()) goto L29767; get(t29769, NM(673), SITE(19142)); }); L29767: t29768; }); });
for (Walk t29771(order3_18861); t29771.next();) { Value q2_18892 = t29771.now();
{
Value c2_18893 = ({ const Value t29772[] = {q2_18892}; call(G.cos7_2175, undefined, t29772, uint32_t(1)); }); double s2_18894 = (-num(({ const Value t29773[] = {q2_18892}; call(G.sin8_2174, undefined, t29773, uint32_t(1)); }))); double vx_18895 = ((ux_18850 * num(c2_18893)) - (uz_18851 * s2_18894)); double vz_18896 = ((ux_18850 * s2_18894) + (uz_18851 * num(c2_18893)));
bool ok2_18897 = true;
for (Walk t29774(G.FAR4_2187); t29774.next();) { Value f3_18898 = t29774.now();
{
Value r4_18899 = ({ const Value t29775[] = {f3_18898, D11_18849}; call(G.min8_2171, undefined, t29775, uint32_t(2)); });
if (truthy(({ const Value t29776 = q2_18892; !truthy(t29776) ? t29776 : Value(less(f3_18898, Value(0.8), 1)); }))) {
break;
}
Value px3_18900 = ({ Value t29777 = get(a2_18840, NM(7), SITE(19143)); add(t29777, Value((vx_18895 * num(r4_18899)))); }); Value pz_18901 = ({ Value t29778 = get(a2_18840, NM(493), SITE(19144)); add(t29778, Value((vz_18896 * num(r4_18899)))); });
if (truthy(({ const Value t29781 = ({ const Value t29780 = f1912(px3_18900, pz_18901, R6_18863, L5_18839); !truthy(t29780) ? t29780 : Value(!truthy(({ Value t29779 = get(a2_18840, NM(7), SITE(19145)); f1912(t29779, get(a2_18840, NM(493), SITE(19146)), R6_18863, L5_18839); }))); }); !truthy(t29781) ? t29781 : Value(!truthy(f1912(X_18841, Z7_18842, R6_18863, L5_18839))); }))) {
{
(void)(ok2_18897 = false);
break;
}
}
if ((((less(pz_18901, Value(lo_18858), 0) && less(pz_18901, get(a2_18840, NM(493), SITE(19147)), 0)) || (less(pz_18901, hi_18859, 1) && less(pz_18901, get(a2_18840, NM(493), SITE(19148)), 1))) || !f1908(px3_18900, pz_18901, (num(r4_18899) / num(v_18857)), near15_18854, a2_18840))) {
{
(void)(ok2_18897 = false);
break;
}
}
if (truthy(({ const Value t29785 = ({ const Value t29784 = ({ const bool t29782 = !truthy(q2_18892); !t29782 ? Value(t29782) : f1911(px3_18900, pz_18901, L5_18839, w_18852, d_18853); }); !truthy(t29784) ? t29784 : Value(!truthy(({ Value t29783 = get(a2_18840, NM(7), SITE(19149)); f1911(t29783, get(a2_18840, NM(493), SITE(19150)), L5_18839, w_18852, d_18853); }))); }); !truthy(t29785) ? t29785 : Value(!truthy(f1911(X_18841, Z7_18842, L5_18839, w_18852, d_18853))); }))) {
{
(void)(ok2_18897 = false);
break;
}
}
if (truthy(({ const Value t29795 = q2_18892; !truthy(t29795) ? t29795 : ({ const Value t29794 = ({ const Value t29790 = ({ const Value t29786 = L5_18839; ({ const Value t29787[] = {px3_18900, pz_18901, get(a2_18840, NM(7), SITE(19151)), get(a2_18840, NM(493), SITE(19152))}; invoke(t29786, NM(1147), SITE(19153), t29787, uint32_t(4)); }); }); truthy(t29790) ? t29790 : ({ const Value t29788 = L5_18839; ({ const Value t29789[] = {px3_18900, pz_18901}; invoke(t29788, NM(1188), SITE(19154), t29789, uint32_t(2)); }); }); }); truthy(t29794) ? t29794 : ({ const Value t29793 = ({ const Value t29791[] = {L5_18839, px3_18900, pz_18901}; call(G.ours_2185, undefined, t29791, uint32_t(3)); }); !truthy(t29793) ? t29793 : Value(!truthy(({ const Value t29792[] = {L5_18839, get(a2_18840, NM(7), SITE(19155)), get(a2_18840, NM(493), SITE(19156))}; call(G.ours_2185, undefined, t29792, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_18897 = false);
break;
}
}
if (equal(r4_18899, D11_18849)) {
break;
}
}
}
if (ok2_18897) {
{
(void)({ const Value t29799 = (truthy(q2_18892) ? Value(Jsign(num(q2_18892))) : (truthy(({ const Value t29798 = last4_18860; !truthy(t29798) ? t29798 : ({ const Value t29796 = near15_18854; ({ const Value t29797[] = {Value(function(w1913, "", 1, {a2_18840}, 2))}; invoke(t29796, NM(73), SITE(19157), t29797, uint32_t(1)); }); }); })) ? last4_18860 : Value(0.0))); set(a2_18840, NM(271), t29799, SITE(19158)); t29799; });
return listed({Value(vx_18895), Value(vz_18896), q2_18892});
}
}
}
}
return null;
}
// tint3 73380
Value w1970(const Call& c) { Globals& G = *now_; (void)c;     Value a2_19525 = c[0]; Value b_19526 = c[1]; Value u_19527 = c[2]; Value dst_19528 = c[3]; Value lut_19529 = c[4]; const Value t31224 = c[5]; needObject(t31224); Value lx2_19530 = get(t31224, NM(1240), SITE(20161)); Value ly2_19531 = get(t31224, NM(1241), SITE(20162)); Value lz_19532 = get(t31224, NM(1242), SITE(20163)); Value t31225 = get(t31224, NM(484), SITE(20164)); if (t31225.undef()) t31225 = Value(1.0); Value own9_19533 = t31225; Value t31226 = get(t31224, NM(68), SITE(20165)); if (t31226.undef()) t31226 = Value(0.0); Value rim4_19534 = t31226; Value t31227 = get(t31224, NM(1243), SITE(20166)); if (t31227.undef()) t31227 = Value(0.5); Value amb_19535 = t31227; Value t31228 = get(t31224, NM(870), SITE(20167)); if (t31228.undef()) t31228 = Value(0.5); Value gain2_19536 = t31228; Value t31229 = get(t31224, NM(162), SITE(20168)); if (t31229.undef()) t31229 = Value(1.0); Value thin4_19537 = t31229; Value from4_19538 = c[6]; Value to2_19539 = c[7]; 
double amp_19540 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin4_19537)))); double U2_19541 = (truthy(b_19526) ? double(i32((num(u_19527) * 256.0)) | i32(0.0)) : 0.0); double V5_19542 = (256.0 - U2_19541); double kx2_19543 = ((num(lx2_19530) * num(gain2_19536)) * 2.0); double ky2_19544 = ((num(ly2_19531) * num(gain2_19536)) * 2.0); double kz_19545 = ((num(lz_19532) * num(gain2_19536)) * 2.0); double k0_19546 = (num(amb_19535) * 256.0); Value ko_19547 = own9_19533; Value kr_19548 = rim4_19534;
{ double i_19549 = (num(from4_19538) * 4.0); double e_19550 = (num(to2_19539) * 4.0);
for (; (i_19549 < e_19550); (void)(i_19549 = (i_19549 + 4.0))) {
{
Value A3_19551 = element(a2_19525, i_19549); Value x_19552 = element(a2_19525, (i_19549 + 1.0)); Value y_19553 = element(a2_19525, (i_19549 + 2.0)); Value o_19554 = element(a2_19525, (i_19549 + 3.0));
if (truthy(U2_19541)) {
{
(void)(A3_19551 = Value(double(i32(({ double t31231 = (num(A3_19551) * V5_19542); (t31231 + (num(element(b_19526, i_19549)) * U2_19541)); })) >> (u32(8.0) & 31))));
(void)(x_19552 = Value(double(i32(({ double t31232 = (num(x_19552) * V5_19542); (t31232 + (num(element(b_19526, (i_19549 + 1.0))) * U2_19541)); })) >> (u32(8.0) & 31))));
(void)(y_19553 = Value(double(i32(({ double t31233 = (num(y_19553) * V5_19542); (t31233 + (num(element(b_19526, (i_19549 + 2.0))) * U2_19541)); })) >> (u32(8.0) & 31))));
(void)(o_19554 = Value(double(i32(({ double t31234 = (num(o_19554) * V5_19542); (t31234 + (num(element(b_19526, (i_19549 + 3.0))) * U2_19541)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_19551)) {
{
(void)({ const double t31235 = 0.0; put(dst_19528, Value((i_19549 + 3.0)), Value(t31235)); t31235; });
continue;
}
}
(void)({ double t31243 = (i_19549 + 3.0); ({ const Value t31242 = (less(A3_19551, Value(250.0), 1) ? A3_19551 : ({ Value t31241 = A3_19551; add(t31241, Value(({ double t31240 = (num(({ Value t31237 = G.GRAIN_271; element(t31237, double(i32(({ double t31236 = (double(i32(i_19549) >> (u32(2.0) & 31)) * 5.0); (t31236 + (double(i32(i_19549) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t31240 * num((less(({ Value t31239 = A3_19551; add(t31239, A3_19551); }), Value(amp_19540), 0) ? ({ Value t31238 = A3_19551; add(t31238, A3_19551); }) : Value(amp_19540)))); }))); })); put(dst_19528, Value(t31243), t31242); t31242; }); });
(void)(x_19552 = Value((num(x_19552) - 128.0)));
(void)(y_19553 = Value((num(y_19553) - 128.0)));
Value n3_19555 = ({ Value t31245 = G.NZ_2281; element(t31245, ({ double t31244 = (num((less(y_19553, Value(0.0), 0) ? Value((-num(y_19553))) : y_19553)) * 129.0); add(Value(t31244), (less(x_19552, Value(0.0), 0) ? Value((-num(x_19552))) : x_19552)); })); });
double v_19556 = double(i32(({ double t31249 = ({ double t31248 = ({ double t31247 = ({ double t31246 = (k0_19546 + (num(x_19552) * kx2_19543)); (t31246 + (num(y_19553) * ky2_19544)); }); (t31247 + (num(n3_19555) * kz_19545)); }); (t31248 - (num(o_19554) * num(ko_19547))); }); (t31249 + ((255.0 - num(A3_19551)) * num(kr_19548))); })) | i32(0.0));
(void)(v_19556 = ((v_19556 < 0.0) ? 0.0 : ((v_19556 > 255.0) ? 255.0 : v_19556)));
(void)(v_19556 = (v_19556 * 3.0));
(void)({ double t31251 = i_19549; ({ const Value t31250 = element(lut_19529, v_19556); put(dst_19528, Value(t31251), t31250); t31250; }); });
(void)({ double t31253 = (i_19549 + 1.0); ({ const Value t31252 = element(lut_19529, (v_19556 + 1.0)); put(dst_19528, Value(t31253), t31252); t31252; }); });
(void)({ double t31255 = (i_19549 + 2.0); ({ const Value t31254 = element(lut_19529, (v_19556 + 2.0)); put(dst_19528, Value(t31255), t31254); t31254; }); });
}
} }
return undefined;
}
// function 78947
Value w2067(const Call& c) { (void)c;   const Value c2_20541 = c.fn->held_()[0]; const Value Yb_20581 = c.fn->held_()[1];  Value p_20584 = c[0]; Value i_20585 = c[1]; 
return ({ const Value t33499 = c2_20541; const Value t33500 = element(t33499, (truthy(i_20585) ? TX(257) : TX(258))); ({ const Value t33501[] = {element(p_20584, 0.0), ({ const Value t33502[] = {p_20584}; call(Yb_20581, undefined, t33502, uint32_t(1)); })}; call(t33500, t33499, t33501, uint32_t(2)); }); });
}
// function 80049
Value w2194(const Call& c) { (void)c;     Value q2_21317 = c[0]; 
return Value(less(get(q2_21317, NM(763), SITE(22218)), Value(0.3), 1));
}
// function 81823
Value w2258(const Call& c) { Globals& G = *now_; (void)c;   const Value l_22008 = c.fn->held_()[0];  Value q2_22010 = c[0]; 
return ({ const Value t35760 = ({ const Value t35757 = G.DOGGY_2668; ({ const Value t35758[] = {get(q2_22010, NM(91), SITE(22803))}; invoke(t35757, NM(84), SITE(22804), t35758, uint32_t(1)); }); }); !truthy(t35760) ? t35760 : Value((std::fabs(({ Value t35759 = get(q2_22010, NM(103), SITE(22805)); (num(t35759) - num(get(get(l_22008, NM(827), SITE(22806)), NM(103), SITE(22807)))); })) < 130.0)); });
}
// function 83372
Value w2332(const Call& c) { Globals& G = *now_; (void)c;   const double q0_22903 = num(c.fn->held_()[0]); const double w2_22904 = num(c.fn->held_()[1]); Box* e_22918 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tall2_22906 = num(c.fn->held_()[3]); const Value world_22023 = c.fn->held_()[4]; const Value zz_22902 = c.fn->held_()[5];  Value k2_22920 = c[0]; Value i_22921 = c[1]; 
double X_22922 = (num(add(Value(q0_22903), i_22921)) * w2_22904);
return Value((less(k2_22920, Value(0.0), 1) ? ({ double t38507 = ((num(k2_22920) * (truthy(e_22918->v) ? 0.66 : 1.0)) * tall2_22906); (t38507 * Jmax(0.0, ({ double t38506 = (2.1 + (1.5 * num(({ const Value t38504[] = {get(world_22023, NM(492), SITE(24547)), add(Value(780.0), e_22918->v), add(Value((X_22922 / 11.0)), zz_22902)}; call(G.noise_269, undefined, t38504, uint32_t(3)); })))); (t38506 + (0.9 * num(({ const Value t38505[] = {get(world_22023, NM(492), SITE(24548)), add(Value(782.0), e_22918->v), add(Value((X_22922 / 2.7)), zz_22902)}; call(G.noise_269, undefined, t38505, uint32_t(3)); })))); }))); }) : 0.0));
}
// shade10 84775
Value f2441(Value x2_23721, Value y2_23722, Value W9_23723, Box* L5_22079, Box* SOFT11_22082, Box* c2_22021, double m3_23707) { Globals& G = *now_; 
if (less(get(L5_22079->v, NM(575), SITE(25882)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t40850 = c2_22021->v; ({ const Value t40849 = ({ const Value t40846[] = {G.BLACK8_2634, ({ const Value t40847[] = {Value(({ double t40848 = (0.3 * num(get(L5_22079->v, NM(575), SITE(25883)))); (t40848 * num(get(SOFT11_22082->v, NM(36), SITE(25884)))); })), Value(5.0)}; call(G.each_1126, undefined, t40847, uint32_t(2)); })}; call(G.css2_2554, undefined, t40846, uint32_t(2)); }); set(t40850, NM(27), t40849, SITE(25885)); t40849; }); });
{ double e_23724 = 0.0;
for (; (e_23724 < 5.0); (e_23724 = (e_23724 + 1.0))) {
{
double k2_23725 = (0.55 + (0.2 * e_23724));
(void)({ const Value t40852 = c2_22021->v; invoke(t40852, NM(119), SITE(25886), nullptr, uint32_t(0)); });
(void)({ const Value t40853 = c2_22021->v; ({ const Value t40854[] = {x2_23721, y2_23722, Value(((num(W9_23723) * m3_23707) * k2_23725)), Value((Jmax(1.0, ((num(W9_23723) * m3_23707) * 0.09)) * k2_23725)), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40853, NM(324), SITE(25887), t40854, uint32_t(7)); }); });
(void)({ const Value t40855 = c2_22021->v; invoke(t40855, NM(204), SITE(25888), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2441(const Call& c) { (void)c; Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT11_22082 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23707 = num(c.fn->held_()[3]); return Value(f2441(c[0], c[1], c[2], L5_22079, SOFT11_22082, c2_22021, m3_23707)); }
// far_2 86006
Value f2532(Value q2_24363, Box* L5_22079, Value z_24341, Box* airy2_22120, Value st6_22024, Box* here3_22049) { Globals& G = *now_; 
return ({ const Value t42446[] = {({ const Value t42447[] = {q2_24363, get(L5_22079->v, NM(349), SITE(26884)), Value((0.3 * num(get(L5_22079->v, NM(68), SITE(26885)))))}; call(G.mixc3_2555, undefined, t42447, uint32_t(3)); }), get(L5_22079->v, NM(579), SITE(26886)), Value((less(z_24341, Value(52.0), 1) ? f2590(z_24341, st6_22024, here3_22049) : 0.0))}; call(G.mixc3_2555, undefined, t42446, uint32_t(3)); });
}
// function 81939
Value w2587(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_24671 = c[0]; Value i_24672 = c[1]; 
return ({ const Value t43096[] = {q2_24671, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_24672), (truthy(WX_22080->v) ? ({ const Value t43097[] = {({ const Value t43098 = get(here3_22049->v, NM(1063), SITE(27218)); truthy(t43098) ? t43098 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t43097, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_265, undefined, t43096, uint32_t(3)); });
}
// frost 81939
Value f2588(Value q2_24673, Value a2_24674, Box* snowy7_22111, Box* white2_22073) { Globals& G = *now_; if (missing(a2_24674)) a2_24674 = Value(1.0); 
return (truthy(snowy7_22111->v) ? ({ const Value t43099[] = {q2_24673, snowy7_22111->v, Value(((num(white2_22073->v) * 0.86) * num(a2_24674)))}; call(G.mixc3_2555, undefined, t43099, uint32_t(3)); }) : q2_24673);
}
Value w2588(const Call& c) { (void)c; Box* snowy7_22111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2588(c[0], c[1], snowy7_22111, white2_22073)); }
// lampsOf 82428
Value f2618(Value t_24806, Value fn_24807, Box* near15_22173, Box* X0_22157, Box* X1_22158, Box* LIT6_22164, Box* L5_22079, Box* doy_22068, Value world_22023, Box* now4_22104, Box* RG_22035) { Globals& G = *now_; 
{ double N8_24808 = std::ceil((({ Value t43334 = ({ const Value t43333[] = {t_24806, near15_22173->v, Value(20.0)}; call(G.begins_1031, undefined, t43333, uint32_t(3)); }); Jmax(num(t43334), ((num(X0_22157->v) - G.APART3_1782) - 9.0)); }) / 35.0));
for (; ({ double t43336 = (N8_24808 * 35.0); (t43336 < ({ double t43335 = (num(get(t_24806, NM(101), SITE(27348))) - 20.0); Jmin(t43335, num(add(add(X1_22158->v, Value(G.APART3_1782)), Value(9.0)))); })); }); (N8_24808 = (N8_24808 + 1.0))) {
{
Value l_24809 = f2278(t_24806, N8_24808, doy_22068, world_22023, now4_22104, RG_22035, near15_22173); double on14_24810 = (truthy(get(l_24809, NM(1283), SITE(27350))) ? 0.0 : (num(LIT6_22164->v) * num(({ const Value t43337[] = {L5_22079->v, get(l_24809, NM(492), SITE(27349))}; call(G.street_2593, undefined, t43337, uint32_t(2)); }))));
if ((on14_24810 > 0.01)) {
(void)({ const Value t43338[] = {l_24809, Value(on14_24810)}; call(fn_24807, undefined, t43338, uint32_t(2)); });
}
}
} }
return undefined;
}
// function 82494
Value w2621(const Call& c) { (void)c;   const Value X_24814 = c.fn->held_()[0];  Value i_24820 = c[0]; 
return Value((((equal(get(i_24820, NM(83), SITE(27358)), TX(492)) && !truthy(get(i_24820, NM(484), SITE(27359)))) && less(X_24814, get(i_24820, NM(103), SITE(27360)), 1)) && less(X_24814, get(i_24820, NM(101), SITE(27361)), 0)));
}
// r4 91683
Value f2839(double q3_26094, Value sd_26077, Box* j_26084, Value n3_26066) { Globals& G = *now_; 
return ({ const Value t45643[] = {sd_26077, Value((1795.0 + q3_26094)), j_26084->v, n3_26066}; call(G.hash_268, undefined, t45643, uint32_t(4)); });
}
// tiles3 92243
Value f2896(double a2_26457, double b_26458, double W9_26459, double h4_26460, double e_26461, Value P15_26444, Value t_26450) { 
(void)({ const Value t46413 = P15_26444; ({ const Value t46414[] = {listed({listed({Value((a2_26457 - 0.5)), Value(b_26458)}), listed({Value((a2_26457 + e_26461)), Value((b_26458 + h4_26460))}), listed({Value(((a2_26457 + W9_26459) - e_26461)), Value((b_26458 + h4_26460))}), listed({Value(((a2_26457 + W9_26459) + 0.5)), Value(b_26458)})}), ({ const Value t46415 = P15_26444; ({ const Value t46416[] = {t_26450}; invoke(t46415, NM(565), SITE(29366), t46416, uint32_t(1)); }); })}; invoke(t46413, NM(562), SITE(29367), t46414, uint32_t(2)); }); });
if ((less(get(P15_26444, NM(302), SITE(29368)), Value(5.0), 1) && !truthy(get(P15_26444, NM(561), SITE(29369))))) {
(void)({ const Value t46417 = P15_26444; ({ const Value t46418[] = {({ const Value t46419 = global(NM(122), SITE(29370)); ({ const Value t46420[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w2897, "", 2, {Value(a2_26457), Value(e_26461), Value(b_26458), Value(h4_26460), Value(W9_26459)}, 2))}; invoke(t46419, NM(123), SITE(29371), t46420, uint32_t(2)); }); }), ({ const Value t46421 = t_26450; ({ const Value t46422[] = {Value(function(w2898, "", 1, {}, 2))}; invoke(t46421, NM(16), SITE(29372), t46422, uint32_t(1)); }); }), Value(0.7)}; invoke(t46417, NM(210), SITE(29373), t46418, uint32_t(3)); }); });
}
return undefined;
}
// function 96963
Value w2950(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_26867 = c.fn->held_()[0]; const double H7_26871 = num(c.fn->held_()[1]); const double W9_26869 = num(c.fn->held_()[2]); const Value L5_26848 = c.fn->held_()[3]; Box* g_26866 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_26855 = num(c.fn->held_()[5]); const Value sd_26847 = c.fn->held_()[6]; const Value zr_26844 = c.fn->held_()[7];  Value K3_26879 = c[0]; Value P15_26880 = c[1]; 
Value q2_26881 = ({ Value t47349 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t47349, double(i32((num(f2947(Value(5.0), sd_26847, zr_26844, g_26866)) * 5.0)) | i32(0.0))); }); double k_26882 = double(i32((num(f2947(Value(4.0), sd_26847, zr_26844, g_26866)) * 5.0)) | i32(0.0));
(void)({ const Value t47350 = P15_26880; ({ const Value t47351[] = {((k_26882 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_26871 * 0.9))}), listed({Value((W9_26869 * 0.3)), Value(H7_26871)}), listed({Value((W9_26869 * 0.7)), Value(H7_26871)}), listed({Value(W9_26869), Value((H7_26871 * 0.9))}), listed({Value(W9_26869), Value((-9.0))})}) : ((k_26882 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_26871 * 0.7))}), listed({Value((W9_26869 * 0.4)), Value((H7_26871 * 0.7))}), listed({Value((W9_26869 * 0.4)), Value(H7_26871)}), listed({Value((W9_26869 * 0.8)), Value(H7_26871)}), listed({Value((W9_26869 * 0.8)), Value((H7_26871 * 0.82))}), listed({Value(W9_26869), Value((H7_26871 * 0.82))}), listed({Value(W9_26869), Value((-9.0))})}) : ((k_26882 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_26871 * 0.8))}), listed({Value((W9_26869 * 0.5)), Value(H7_26871)}), listed({Value(W9_26869), Value((H7_26871 * 0.86))}), listed({Value(W9_26869), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H7_26871)}), listed({Value(W9_26869), Value(H7_26871)}), listed({Value(W9_26869), Value((-9.0))})})))), q2_26881}; invoke(t47350, NM(562), SITE(29925), t47351, uint32_t(2)); }); });
if (less(get(L5_26848, NM(65), SITE(29926)), Value(0.02), 0)) {
return undefined;
}
Value l_26883 = get(get(K3_26879, NM(207), SITE(29927)), NM(65), SITE(29928));
if (less(f2947(Value(6.0), sd_26847, zr_26844, g_26866), Value(0.5), 0)) {
(void)f2951(K3_26879, P15_26880, listed({Value(255.0), Value(206.0), Value(140.0)}), H7_26871, W9_26869);
} else {
(void)({ const Value t47352[] = {K3_26879, P15_26880, Value(function(w2952, "", 2, {Value(reinterpret_cast<uint64_t>(g_26866), 0), Value(H7_26871), Value(W9_26869)}, 2))}; call(G.alive_2608, undefined, t47352, uint32_t(3)); });
}
{ double e_26890 = 0.0;
for (; (e_26890 < 7.0); (e_26890 = (e_26890 + 1.0))) {
(void)({ const Value t47354 = P15_26880; ({ const Value t47355[] = {Value((W9_26869 * (0.1 + (0.8 * num(({ const Value t47356[] = {g_26866->v, Value(e_26890), Value(1.0)}; call(G.hash_268, undefined, t47356, uint32_t(3)); })))))), Value(((H7_26871 * 0.72) * num(({ const Value t47357[] = {g_26866->v, Value(e_26890), Value(2.0)}; call(G.hash_268, undefined, t47357, uint32_t(3)); })))), ({ const Value t47358[] = {Value(((2.4 * m3_26855) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_264, undefined, t47358, uint32_t(3)); }), G.WARM4_1157, Value(0.75), ({ const Value t47359[] = {g_26866->v, Value(e_26890), Value(3.0)}; call(G.hash_268, undefined, t47359, uint32_t(3)); })}; invoke(t47354, NM(133), SITE(29929), t47355, uint32_t(6)); }); });
} }
(void)({ const Value t47360[] = {K3_26879, P15_26880, Value(function(w2953, "", 2, {Value(H7_26871), Value(W9_26869), Value(reinterpret_cast<uint64_t>(g_26866), 0), l_26883}, 2))}; call(G.alive_2608, undefined, t47360, uint32_t(3)); });
(void)({ const Value t47361 = P15_26880; ({ const Value t47362[] = {Value((W9_26869 / 2.0)), Value(H7_26871), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t47361, NM(133), SITE(29930), t47362, uint32_t(5)); }); });
return undefined;
}
// function 96971
Value w2953(const Call& c) { Globals& G = *now_; (void)c;   const double H7_26871 = num(c.fn->held_()[0]); const double W9_26869 = num(c.fn->held_()[1]); Box* g_26866 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_26883 = c.fn->held_()[3];  Value K4_26891 = c[0]; Value P16_26892 = c[1]; 
return ({ const Value t47365 = P16_26892; ({ const Value t47366[] = {listed({listed({listed({Value(0.0), Value((H7_26871 * 0.7))}), listed({Value(W9_26869), Value((H7_26871 * 0.7))})})}), ({ const Value t47367 = K4_26891; ({ const Value t47368[] = {({ const Value t47369[] = {K4_26891, Value(double(i32(num(g_26866->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2912, undefined, t47369, uint32_t(3)); }), Value((0.8 * num(l_26883)))}; invoke(t47367, NM(555), SITE(29931), t47368, uint32_t(2)); }); }), Value(1.2)}; invoke(t47365, NM(210), SITE(29932), t47366, uint32_t(3)); }); });
}
// rail 96983
Value f2954(Value K2_26897) { Globals& G = *now_; 
double z_26898 = 98.0; double m3_26900 = ({ Value t47370 = get(K2_26897, NM(116), SITE(29933)); (num(t47370) / num(add(Value(z_26898), get(K2_26897, NM(587), SITE(29934))))); }); Value xl_26901 = ({ const Value t47371 = K2_26897; ({ const Value t47372[] = {get(K2_26897, NM(103), SITE(29935)), Value(z_26898)}; invoke(t47371, NM(592), SITE(29936), t47372, uint32_t(2)); }); }); double Xa_26902 = ({ Value t47373 = get(K2_26897, NM(103), SITE(29937)); (num(t47373) - (((num(xl_26901) - num(get(get(K2_26897, NM(476), SITE(29938)), NM(7), SITE(29939)))) + 20.0) / m3_26900)); }); Value Xb_26903 = ({ Value t47374 = get(K2_26897, NM(103), SITE(29940)); add(t47374, Value(((num(add(get(K2_26897, NM(595), SITE(29941)), Value(20.0))) - num(xl_26901)) / m3_26900))); });
Value t_26904 = ({ const Value t47375 = get(K2_26897, NM(450), SITE(29942)); ({ const Value t47376[] = {Value(function(w2956, "", 1, {Value(Xa_26902), Xb_26903}, 2))}; invoke(t47375, NM(208), SITE(29943), t47376, uint32_t(1)); }); });
if ((!truthy(t_26904) || !truthy(f2955((num(({ Value t47377 = get(t_26904, NM(103), SITE(29944)); add(t47377, get(t_26904, NM(101), SITE(29945))); })) / 2.0), K2_26897)))) {
return undefined;
}
double a2_26905 = Jmax(Xa_26902, num(add(get(t_26904, NM(103), SITE(29946)), Value(260.0)))); double b_26906 = Jmin(num(Xb_26903), (num(get(t_26904, NM(101), SITE(29947))) - 260.0));
if ((b_26906 <= a2_26905)) {
return undefined;
}
Value hid_26907 = Value(function(w2957, "hid", 1, {K2_26897}, 2)); Value P15_26909 = f477(K2_26897, made(SHAPE(88), {({ const Value t47378 = K2_26897; ({ const Value t47379[] = {get(K2_26897, NM(103), SITE(29948)), Value(z_26898)}; invoke(t47378, NM(592), SITE(29949), t47379, uint32_t(2)); }); }), ({ const Value t47380 = K2_26897; ({ const Value t47381[] = {({ const Value t47382 = get(K2_26897, NM(500), SITE(29950)); ({ const Value t47383[] = {get(K2_26897, NM(103), SITE(29951))}; invoke(t47382, NM(42), SITE(29952), t47383, uint32_t(1)); }); }), Value(z_26898)}; invoke(t47380, NM(593), SITE(29953), t47381, uint32_t(2)); }); }), Value(m3_26900), ({ const Value t47384[] = {K2_26897, Value(z_26898)}; call(G.near23_2756, undefined, t47384, uint32_t(2)); }), ({ const Value t47385 = K2_26897; ({ const Value t47386[] = {get(K2_26897, NM(49), SITE(29954)), Value(0.5)}; invoke(t47385, NM(555), SITE(29955), t47386, uint32_t(2)); }); }), Value(function(w2960, "r", 0, {}, 2))}), undefined); Value q2_26910 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_26907; undefined; });
double n3_26912 = std::ceil(((b_26906 - a2_26905) / 10.0)); Value l_26913 = ({ const Value t47387[] = {Value(n3_26912), Value(function(w2962, "", 1, {Value(a2_26905), Value(b_26906)}, 2))}; call(G.ring2_3029, undefined, t47387, uint32_t(2)); });
{ double X_26923 = (std::ceil((a2_26905 / 32.0)) * 32.0);
for (; (X_26923 < b_26906); (void)(X_26923 = (X_26923 + 32.0))) {
(void)({ const Value t47389 = P15_26909; ({ const Value t47390[] = {listed({listed({Value((({ double t47391 = X_26923; (t47391 - num(get(K2_26897, NM(103), SITE(29956)))); }) - 0.55)), Value((f2961(Value(X_26923), K2_26897) - 2.0))}), listed({Value((({ double t47392 = X_26923; (t47392 - num(get(K2_26897, NM(103), SITE(29957)))); }) - 0.55)), Value((({ double t47393 = f2961(Value(X_26923), K2_26897); (t47393 + f2959(Value(X_26923), K2_26897)); }) - 1.2))}), listed({Value((({ double t47394 = X_26923; (t47394 - num(get(K2_26897, NM(103), SITE(29958)))); }) + 0.55)), Value((({ double t47395 = f2961(Value(X_26923), K2_26897); (t47395 + f2959(Value(X_26923), K2_26897)); }) - 1.2))}), listed({Value((({ double t47396 = X_26923; (t47396 - num(get(K2_26897, NM(103), SITE(29959)))); }) + 0.55)), Value((f2961(Value(X_26923), K2_26897) - 2.0))})}), q2_26910}; invoke(t47389, NM(562), SITE(29960), t47390, uint32_t(2)); }); });
} }
(void)({ const Value t47397 = P15_26909; ({ const Value t47398[] = {({ Arr* t47399 = array(2); spread(t47399, ({ const Value t47400 = l_26913; ({ const Value t47401[] = {Value(function(w2963, "", 1, {K2_26897}, 2))}; invoke(t47400, NM(16), SITE(29961), t47401, uint32_t(1)); }); })); spread(t47399, ({ const Value t47404 = ({ const Value t47403 = ({ const Value t47402 = l_26913; invoke(t47402, NM(74), SITE(29962), nullptr, uint32_t(0)); }); invoke(t47403, NM(59), SITE(29963), nullptr, uint32_t(0)); }); ({ const Value t47405[] = {Value(function(w2964, "", 1, {K2_26897}, 2))}; invoke(t47404, NM(16), SITE(29964), t47405, uint32_t(1)); }); })); Value{t47399}; }), q2_26910}; invoke(t47397, NM(562), SITE(29965), t47398, uint32_t(2)); }); });
for (Walk t47406(listed({listed({add(get(t_26904, NM(103), SITE(29966)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_26904, NM(101), SITE(29967))) - 260.0)), Value((-1.0))})})); t47406.next();) { const Value t47407 = listOf(t47406.now()); Value X_26926 = element(t47407, 0.0); Value d_26927 = element(t47407, 1.0);
if ((less(X_26926, Value((Xa_26902 - 30.0)), 1) && less(X_26926, add(Xb_26903, Value(30.0)), 0))) {
{
double x_26928 = ({ double t47408 = (num(X_26926) - num(get(K2_26897, NM(103), SITE(29968)))); (t47408 + (less(d_26927, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_26929 = f2961(X_26926, K2_26897);
(void)({ const Value t47409 = P15_26909; ({ const Value t47410[] = {Value(x_26928), Value((y_26929 - 2.0)), Value(18.0), Value((f2959(X_26926, K2_26897) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t47409, NM(476), SITE(29969), t47410, uint32_t(5)); }); });
(void)({ const Value t47411 = P15_26909; ({ const Value t47412[] = {Value((x_26928 - 1.0)), Value(((y_26929 + f2959(X_26926, K2_26897)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t47411, NM(476), SITE(29970), t47412, uint32_t(5)); }); });
(void)({ const Value t47413 = P15_26909; ({ const Value t47414[] = {listed({listed({listed({Value((x_26928 + 1.0)), Value(((y_26929 + f2959(X_26926, K2_26897)) - 1.6))}), listed({Value((x_26928 + 1.0)), Value(((y_26929 + f2959(X_26926, K2_26897)) + 2.8))})}), listed({listed({Value((x_26928 + 17.0)), Value(((y_26929 + f2959(X_26926, K2_26897)) - 1.6))}), listed({Value((x_26928 + 17.0)), Value(((y_26929 + f2959(X_26926, K2_26897)) + 2.8))})})}), get(P15_26909, NM(190), SITE(29971)), Value(1.2)}; invoke(t47413, NM(210), SITE(29972), t47414, uint32_t(3)); }); });
(void)({ const Value t47415 = P15_26909; ({ const Value t47416[] = {Value((x_26928 + 1.4)), Value((y_26929 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(518), {Value(0.8)})}; invoke(t47415, NM(569), SITE(29973), t47416, uint32_t(10)); }); });
}
}
}
double c2_26914 = (num(({ Value t47417 = get(t_26904, NM(103), SITE(29974)); add(t47417, get(t_26904, NM(101), SITE(29975))); })) / 2.0); double way4_26915 = (({ Value t47418 = get(t_26904, NM(101), SITE(29976)); (num(t47418) - num(get(t_26904, NM(103), SITE(29977)))); }) + 500.0);
for (Walk t47419(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t47419.next();) { const Value t47420 = listOf(t47419.now()); Value dir_26930 = element(t47420, 0.0); Value ph_26931 = element(t47420, 1.0);
{
Value X_26932 = add(Value(c2_26914), ({ const Value t47421[] = {K2_26897, Value(way4_26915), Value(14.0), ph_26931, dir_26930}; call(G.run3_1163, undefined, t47421, uint32_t(5)); }));
if (((less(X_26932, Value((a2_26905 - 30.0)), 0) || less(X_26932, Value((b_26906 + 30.0)), 1)) || ({ double t47423 = std::fabs((num(X_26932) - c2_26914)); (t47423 > ((({ Value t47422 = get(t_26904, NM(101), SITE(29978)); (num(t47422) - num(get(t_26904, NM(103), SITE(29979)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_26933 = 0.0;
for (; (e_26933 < 4.0); (e_26933 = (e_26933 + 1.0))) {
{
double x_26934 = ({ double t47425 = (num(X_26932) - num(get(K2_26897, NM(103), SITE(29980)))); (t47425 + ((e_26933 - 1.5) * 9.6)); }); double y_26935 = (({ double t47426 = f2961(X_26932, K2_26897); (t47426 + f2959(X_26932, K2_26897)); }) - 0.9); double w_26936 = 9.2;
(void)({ const Value t47427 = P15_26909; ({ const Value t47428[] = {listed({listed({Value((x_26934 - (w_26936 / 2.0))), Value(y_26935)}), listed({Value(((x_26934 - (w_26936 / 2.0)) - ((less(dir_26930, Value(0.0), 0) && !truthy(e_26933)) ? 1.6 : 0.0))), Value((y_26935 + 1.6))}), listed({Value((x_26934 - (w_26936 / 2.0))), Value((y_26935 + 3.7))}), listed({Value((x_26934 + (w_26936 / 2.0))), Value((y_26935 + 3.7))}), listed({Value(((x_26934 + (w_26936 / 2.0)) + ((less(dir_26930, Value(0.0), 1) && (e_26933 == 3.0)) ? 1.6 : 0.0))), Value((y_26935 + 1.6))}), listed({Value((x_26934 + (w_26936 / 2.0))), Value(y_26935)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t47427, NM(562), SITE(29981), t47428, uint32_t(2)); }); });
(void)({ const Value t47429 = P15_26909; ({ const Value t47430[] = {Value(((x_26934 - (w_26936 / 2.0)) + 0.5)), Value((y_26935 + 1.7)), Value((w_26936 - 1.0)), Value(1.3), ({ const Value t47431 = K2_26897; ({ const Value t47432[] = {({ const Value t47433 = K2_26897; ({ const Value t47434[] = {({ const Value t47435 = get(K2_26897, NM(207), SITE(29982)); ({ const Value t47436[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t47435, NM(193), SITE(29983), t47436, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t47437 = get(K2_26897, NM(207), SITE(29984)); ({ const Value t47438[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t47437, NM(220), SITE(29985), t47438, uint32_t(4)); }); }))))}; invoke(t47433, NM(556), SITE(29986), t47434, uint32_t(3)); }); })}; invoke(t47431, NM(555), SITE(29987), t47432, uint32_t(1)); }); }), Value(false)}; invoke(t47429, NM(476), SITE(29988), t47430, uint32_t(6)); }); });
(void)({ const Value t47439 = P15_26909; ({ const Value t47440[] = {Value((x_26934 - (w_26936 / 2.0))), Value((y_26935 + 0.7)), Value(w_26936), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t47439, NM(476), SITE(29989), t47440, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// function 101338
Value w3113(const Call& c) { (void)c;     Value q2_28076 = c[0]; 
return element(q2_28076, 1.0);
}
// mat5 103410
Value f3160(Value q2_28525, Value css12_28521, Value mixc18_28520, Value tone3_28519, Value z_28503, Value L5_28518) { 
return ({ const Value t50851[] = {({ const Value t50852[] = {({ const Value t50853[] = {z_28503, ({ const Value t50854 = L5_28518; ({ const Value t50855[] = {q2_28525}; invoke(t50854, NM(193), SITE(32011), t50855, uint32_t(1)); }); })}; call(tone3_28519, undefined, t50853, uint32_t(2)); }), get(L5_28518, NM(104), SITE(32012)), Value((0.14 + (0.3 * (1.0 - num(get(L5_28518, NM(576), SITE(32013)))))))}; call(mixc18_28520, undefined, t50852, uint32_t(3)); })}; call(css12_28521, undefined, t50851, uint32_t(1)); });
}
Value w3160(const Call& c) { (void)c; const Value css12_28521 = c.fn->held_()[0]; const Value mixc18_28520 = c.fn->held_()[1]; const Value tone3_28519 = c.fn->held_()[2]; const Value z_28503 = c.fn->held_()[3]; const Value L5_28518 = c.fn->held_()[4]; return Value(f3160(c[0], css12_28521, mixc18_28520, tone3_28519, z_28503, L5_28518)); }
// function 105203
Value w3219(const Call& c) { (void)c;   const Value c2_28999 = c.fn->held_()[0];   
return ({ const Value t51956 = c2_28999; invoke(t51956, NM(204), SITE(32607), nullptr, uint32_t(0)); });
}
// function 111206
Value w3292(const Call& c) { (void)c;   const Value dim15_29782 = c.fn->held_()[0]; const Value c2_29781 = c.fn->held_()[1];  Value p_29785 = c[0]; Value v_29786 = c[1]; Value t53459 = c[2]; if (t53459.undef()) t53459 = Value(true); Value s2_29787 = t53459; 
(void)({ const Value t53461 = ({ const Value t53460[] = {v_29786}; call(dim15_29782, undefined, t53460, uint32_t(1)); }); set(c2_29781, NM(27), t53461, SITE(33472)); t53461; });
(void)({ const Value t53462 = c2_29781; ({ const Value t53463[] = {p_29785}; invoke(t53462, NM(204), SITE(33473), t53463, uint32_t(1)); }); });
if (truthy(s2_29787)) {
(void)({ const Value t53464 = c2_29781; ({ const Value t53465[] = {p_29785}; invoke(t53464, NM(291), SITE(33474), t53465, uint32_t(1)); }); });
}
return undefined;
}
// tar2 111263
Value f3301(Value K2_29831) { Globals& G = *now_; 
if (truthy(({ const bool t53530 = !truthy(({ const Value t53529[] = {K2_29831, TX(492)}; call(G.either_3444, undefined, t53529, uint32_t(2)); })); t53530 ? Value(t53530) : get(K2_29831, NM(503), SITE(33539)); }))) {
return undefined;
}
const Value t53531 = K2_29831; needObject(t53531); Value world_29832 = get(t53531, NM(500), SITE(33540)); Value box11_29833 = get(t53531, NM(476), SITE(33541)); Value right2_29834 = get(t53531, NM(595), SITE(33542)); Value PX_29835 = get(t53531, NM(592), SITE(33543)); Value f3_29836 = get(t53531, NM(116), SITE(33544)); Value dz_29837 = get(t53531, NM(587), SITE(33545)); Value s2_29838 = get(t53531, NM(103), SITE(33546)); Value z_29839 = add(get(K2_29831, NM(1593), SITE(33547)), Value(3.6)); double m3_29840 = (num(f3_29836) / num(add(z_29839, dz_29837))); double G22_29841 = 7.4; double a2_29842 = (std::floor(((num(s2_29838) - (({ Value t53533 = ({ const Value t53532[] = {s2_29838, z_29839}; call(PX_29835, undefined, t53532, uint32_t(2)); }); (num(t53533) - num(get(box11_29833, NM(7), SITE(33548)))); }) / m3_29840)) / G22_29841)) - 1.0); double b_29843 = (std::ceil((num(add(s2_29838, Value(((num(right2_29834) - num(({ const Value t53534[] = {s2_29838, z_29839}; call(PX_29835, undefined, t53534, uint32_t(2)); }))) / m3_29840)))) / G22_29841)) + 1.0);
{ Box* i_29844 = box(Value(a2_29842));
for (bool t53535 = false;; t53535 = true) { if (t53535) { i_29844 = box(i_29844->v); (i_29844->v = Value((num(i_29844->v) + 1.0)));
 } if (!less(i_29844->v, Value(b_29843), 2)) break;
{
double X_29845 = (num(i_29844->v) * G22_29841); Value t_29848 = ({ const Value t53536[] = {K2_29831, Value(X_29845), Value((X_29845 + 9.0))}; call(G.homeAt_1029, undefined, t53536, uint32_t(3)); });
if (((!truthy(t_29848) || !truthy(({ const Value t53537 = K2_29831; ({ const Value t53538[] = {Value(X_29845), Value(20.0)}; invoke(t53537, NM(598), SITE(33549), t53538, uint32_t(2)); }); }))) || ({ Value t53541 = f3302(0.0, world_29832, i_29844); less(t53541, Value((equal(get(({ const Value t53539 = world_29832; ({ const Value t53540[] = {Value(X_29845), Value(12.0)}; invoke(t53539, NM(81), SITE(33550), t53540, uint32_t(2)); }); }), NM(650), SITE(33551)), TX(2246)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_29849 = ({ Value t53542 = listed({Value(0.0), TX(265), TX(265), Value(1.0), TX(139), TX(186), Value(12.0), TX(1735), TX(138), TX(187)}); element(t53542, double(i32((f3303(1.0, i_29844, world_29832) * 10.0)) | i32(0.0))); });
(void)({ const Value t53543[] = {K2_29831, made(SHAPE(520), {k_29849, Value(X_29845), Value((less(f3302(2.0, world_29832, i_29844), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t53544 = G.COATS5_3426; element(t53544, double(i32((f3303(3.0, i_29844, world_29832) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_29839, Value(function(w3304, "", 1, {world_29832}, 2))}; call(G.park_3425, undefined, t53543, uint32_t(4)); });
}
} }
return undefined;
}
Value w3301(const Call& c) { (void)c;  return Value(f3301(c[0])); }
// blackwater 111716
Value f3320(Value K2_29981, Value n3_29982, Value z_29983, Value i0_29984, Value N8_29985, Value dx_29986) { Globals& G = *now_; 
const Value t53878 = K2_29981; needObject(t53878); Value c2_29987 = get(t53878, NM(186), SITE(33690)); Value css12_29988 = get(t53878, NM(555), SITE(33691)); Value mixc18_29989 = get(t53878, NM(556), SITE(33692)); Value L5_29990 = get(t53878, NM(207), SITE(33693)); Value world_29991 = get(t53878, NM(500), SITE(33694)); Value PX_29992 = get(t53878, NM(592), SITE(33695)); Value PY_29993 = get(t53878, NM(593), SITE(33696)); Value land2_29994 = get(t53878, NM(104), SITE(33697)); Value f3_29995 = get(t53878, NM(116), SITE(33698)); Value dz_29996 = get(t53878, NM(587), SITE(33699)); Value G22_29997 = element(G.WET_3515, z_29983); double m3_29998 = (num(f3_29995) / num(add(z_29983, dz_29996))); double a2_29999 = (std::floor(((num(i0_29984) * num(dx_29986)) / num(G22_29997))) - 1.0); double b_30000 = (std::ceil(((num(add(i0_29984, N8_29985)) * num(dx_29986)) / num(G22_29997))) + 1.0); Value water5_30001 = ({ const Value t53879[] = {({ const Value t53880[] = {({ const Value t53881 = L5_29990; ({ const Value t53882[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t53881, NM(193), SITE(33700), t53882, uint32_t(1)); }); }), (truthy(get(L5_29990, NM(602), SITE(33704))) ? ({ const Value t53883[] = {get(L5_29990, NM(579), SITE(33701)), get(L5_29990, NM(13), SITE(33702)), Value(0.3)}; call(mixc18_29989, undefined, t53883, uint32_t(3)); }) : get(L5_29990, NM(579), SITE(33703))), Value(0.3)}; call(mixc18_29989, undefined, t53880, uint32_t(3)); }), get(L5_29990, NM(104), SITE(33705)), Value(0.2)}; call(mixc18_29989, undefined, t53879, uint32_t(3)); }); Value weed_30002 = ({ const Value t53884 = K2_29981; ({ const Value t53885[] = {z_29983, ({ const Value t53886 = L5_29990; ({ const Value t53887[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t53886, NM(193), SITE(33706), t53887, uint32_t(1)); }); })}; invoke(t53884, NM(372), SITE(33707), t53885, uint32_t(2)); }); }); double deep4_30003 = ({ Value t53890 = ({ const Value t53888[] = {Value(0.0), Value((num(z_29983) * 0.7))}; call(PY_29993, undefined, t53888, uint32_t(2)); }); (num(t53890) - num(({ const Value t53889[] = {Value(0.0), z_29983}; call(PY_29993, undefined, t53889, uint32_t(2)); }))); }); Value l_30004 = Value(array());
if (equal(z_29983, Value(68.0))) {
{
(void)f3318(K2_29981, water5_30001, weed_30002);
return undefined;
}
}
{ Box* i_30005 = box(Value(a2_29999));
for (bool t53891 = false;; t53891 = true) { if (t53891) { i_30005 = box(i_30005->v); (i_30005->v = Value((num(i_30005->v) + 1.0)));
 } if (!less(i_30005->v, Value(b_30000), 2)) break;
{

if (less(f3321(0.0, world_29991, n3_29982, i_30005), Value(0.84), 1)) {
continue;
}
double X_30007 = (num(({ Value t53892 = i_30005->v; add(t53892, f3321(1.0, world_29991, n3_29982, i_30005)); })) * num(G22_29997));
if (less(({ const Value t53893[] = {K2_29981, Value(X_30007), TX(2248)}; call(G.share6_3514, undefined, t53893, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_30008 = ((num(G22_29997) * (0.4 + (0.4 * num(f3321(2.0, world_29991, n3_29982, i_30005))))) * m3_29998);
if ((({ Value t53894 = f3322((-1.0), land2_29994, n3_29982, f3_29995, X_30007, w_30008, m3_29998, dx_29986); Value t53895 = f3322(0.0, land2_29994, n3_29982, f3_29995, X_30007, w_30008, m3_29998, dx_29986); Jmin(Jmin(num(t53894), num(t53895)), num(f3322(1.0, land2_29994, n3_29982, f3_29995, X_30007, w_30008, m3_29998, dx_29986))); }) < 1.0)) {
continue;
}
Value y_30010 = ({ const Value t53896[] = {f3322(0.0, land2_29994, n3_29982, f3_29995, X_30007, w_30008, m3_29998, dx_29986), z_29983}; call(PY_29993, undefined, t53896, uint32_t(2)); });
(void)({ const Value t53897 = l_30004; ({ const Value t53898[] = {listed({({ const Value t53899[] = {Value(X_30007), z_29983}; call(PX_29992, undefined, t53899, uint32_t(2)); }), add(y_30010, Value((deep4_30003 * (0.1 + (0.4 * num(f3321(3.0, world_29991, n3_29982, i_30005))))))), Value(w_30008), Value(Jmax(1.0, Jmin((deep4_30003 * 0.3), (w_30008 * 0.13)))), i_30005->v})}; invoke(t53897, NM(2), SITE(33708), t53898, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_30004, SITE(33709)))) {
return undefined;
}
(void)({ const Value t53900 = c2_29987; invoke(t53900, NM(119), SITE(33710), nullptr, uint32_t(0)); });
for (Walk t53901(l_30004); t53901.next();) { const Value t53902 = listOf(t53901.now()); Value x_30013 = element(t53902, 0.0); Value y_30014 = element(t53902, 1.0); Value w_30015 = element(t53902, 2.0); Value h4_30016 = element(t53902, 3.0);
{
(void)({ const Value t53903 = c2_29987; ({ const Value t53904[] = {add(x_30013, Value((num(w_30015) * 1.05))), y_30014}; invoke(t53903, NM(326), SITE(33711), t53904, uint32_t(2)); }); });
(void)({ const Value t53905 = c2_29987; ({ const Value t53906[] = {x_30013, Value((num(y_30014) - (num(h4_30016) * 0.1))), Value((num(w_30015) * 1.05)), Value((num(h4_30016) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53905, NM(324), SITE(33712), t53906, uint32_t(7)); }); });
}
}
(void)({ const Value t53908 = ({ const Value t53907[] = {weed_30002}; call(css12_29988, undefined, t53907, uint32_t(1)); }); set(c2_29987, NM(27), t53908, SITE(33713)); t53908; });
(void)({ const Value t53909 = c2_29987; invoke(t53909, NM(204), SITE(33714), nullptr, uint32_t(0)); });
(void)({ const Value t53910 = c2_29987; invoke(t53910, NM(119), SITE(33715), nullptr, uint32_t(0)); });
for (Walk t53911(l_30004); t53911.next();) { const Value t53912 = listOf(t53911.now()); Value x_30017 = element(t53912, 0.0); Value y_30018 = element(t53912, 1.0); Value w_30019 = element(t53912, 2.0); Value h4_30020 = element(t53912, 3.0); Value i_30021 = element(t53912, 4.0);
{
(void)({ const Value t53913 = c2_29987; ({ const Value t53914[] = {add(x_30017, w_30019), y_30018}; invoke(t53913, NM(326), SITE(33716), t53914, uint32_t(2)); }); });
(void)({ const Value t53915 = c2_29987; ({ const Value t53916[] = {x_30017, y_30018, w_30019, h4_30020, Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53915, NM(324), SITE(33717), t53916, uint32_t(7)); }); });
(void)({ const Value t53917 = c2_29987; ({ const Value t53918[] = {({ Value t53920 = add(x_30017, Value((num(w_30019) * (0.4 - num(({ const Value t53919[] = {i_30021, Value(3.0)}; call(G.hash_268, undefined, t53919, uint32_t(2)); })))))); add(t53920, Value((num(w_30019) * 0.6))); }), add(y_30018, Value((num(h4_30020) * 0.4)))}; invoke(t53917, NM(326), SITE(33718), t53918, uint32_t(2)); }); });
(void)({ const Value t53921 = c2_29987; ({ const Value t53922[] = {add(x_30017, Value((num(w_30019) * (0.4 - num(({ const Value t53923[] = {i_30021, Value(3.0)}; call(G.hash_268, undefined, t53923, uint32_t(2)); })))))), add(y_30018, Value((num(h4_30020) * 0.4))), Value((num(w_30019) * 0.6)), Value((num(h4_30020) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53921, NM(324), SITE(33719), t53922, uint32_t(7)); }); });
}
}
(void)({ const Value t53925 = ({ const Value t53924[] = {water5_30001}; call(css12_29988, undefined, t53924, uint32_t(1)); }); set(c2_29987, NM(27), t53925, SITE(33720)); t53925; });
(void)({ const Value t53926 = c2_29987; invoke(t53926, NM(204), SITE(33721), nullptr, uint32_t(0)); });
if (less(get(L5_29990, NM(576), SITE(33722)), Value(0.05), 1)) {
{
(void)({ const Value t53927 = c2_29987; invoke(t53927, NM(119), SITE(33723), nullptr, uint32_t(0)); });
for (Walk t53928(l_30004); t53928.next();) { const Value t53929 = listOf(t53928.now()); Value x_30022 = element(t53929, 0.0); Value y_30023 = element(t53929, 1.0); Value w_30024 = element(t53929, 2.0); Value h4_30025 = element(t53929, 3.0); Value i_30026 = element(t53929, 4.0);
{ double e_30027 = 0.0;
for (; (e_30027 < 3.0); (e_30027 = (e_30027 + 1.0))) {
{
Value u_30028 = add(x_30022, Value(({ double t53932 = (num(w_30024) * 1.5); (t53932 * (num(({ const Value t53931[] = {i_30026, Value(e_30027), Value(5.0)}; call(G.hash_268, undefined, t53931, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t53933 = c2_29987; ({ const Value t53934[] = {u_30028, Value((num(y_30023) - (num(h4_30025) * 0.5))), Value((num(w_30024) * (0.12 + (0.2 * num(({ const Value t53935[] = {i_30026, Value(e_30027), Value(6.0)}; call(G.hash_268, undefined, t53935, uint32_t(3)); })))))), Value(0.8)}; invoke(t53933, NM(120), SITE(33724), t53934, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t53938 = ({ const Value t53936[] = {({ const Value t53937[] = {get(L5_29990, NM(579), SITE(33725)), G.WHITE18_3476, Value(0.3)}; call(mixc18_29989, undefined, t53937, uint32_t(3)); }), Value((0.26 * num(get(L5_29990, NM(576), SITE(33726)))))}; call(css12_29988, undefined, t53936, uint32_t(2)); }); set(c2_29987, NM(27), t53938, SITE(33727)); t53938; });
(void)({ const Value t53939 = c2_29987; invoke(t53939, NM(204), SITE(33728), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// band7 112135
Value f3354(double h0_30350, double h1_30351, Value q2_30352, Value st6_30353, Value c2_30344, Value go4_30343, Value PX_30326, double z_30334, double m3_30335, Value K2_30324, Value PY_30327, Value world_30333) { 
(void)({ const Value t54765 = c2_30344; invoke(t54765, NM(119), SITE(34082), nullptr, uint32_t(0)); });
(void)({ const Value t54766 = go4_30343; ({ const Value t54767[] = {Value(function(w3355, "", 2, {c2_30344, PX_30326, Value(z_30334), Value(h1_30351), Value(m3_30335), PY_30327, world_30333}, 2))}; invoke(t54766, NM(21), SITE(34083), t54767, uint32_t(1)); }); });
for (Walk t54768(({ const Value t54770 = ({ const Value t54769 = go4_30343; invoke(t54769, NM(74), SITE(34084), nullptr, uint32_t(0)); }); invoke(t54770, NM(59), SITE(34085), nullptr, uint32_t(0)); })); t54768.next();) { Value X_30356 = t54768.now();
(void)({ const Value t54771 = c2_30344; ({ const Value t54772[] = {({ const Value t54773[] = {X_30356, Value(z_30334)}; call(PX_30326, undefined, t54773, uint32_t(2)); }), Value((num(f3353(X_30356, PY_30327, world_30333, z_30334)) - (h0_30350 * m3_30335)))}; invoke(t54771, NM(276), SITE(34086), t54772, uint32_t(2)); }); });
}
(void)({ const Value t54774 = c2_30344; invoke(t54774, NM(277), SITE(34087), nullptr, uint32_t(0)); });
(void)({ const Value t54775 = q2_30352; set(c2_30344, NM(27), t54775, SITE(34088)); t54775; });
(void)({ const Value t54776 = c2_30344; invoke(t54776, NM(204), SITE(34089), nullptr, uint32_t(0)); });
if (truthy(st6_30353)) {
{
(void)({ const Value t54779 = ({ const Value t54777 = K2_30324; ({ const Value t54778[] = {get(K2_30324, NM(49), SITE(34090)), Value(0.7)}; invoke(t54777, NM(555), SITE(34091), t54778, uint32_t(2)); }); }); set(c2_30344, NM(289), t54779, SITE(34092)); t54779; });
(void)({ const Value t54780 = c2_30344; invoke(t54780, NM(291), SITE(34093), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// id 116619
double f3400(Value k_30731, Value Q6_30718, Value i_30724) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t55719[] = {get(Q6_30718, NM(492), SITE(34745)), add(Value(7950.0), k_30731), i_30724}; call(G.hash_268, undefined, t55719, uint32_t(3)); }))));
}
// t 117045
Value f3443(Value q2_31059, Value K2_31049, Value n3_31057) { Globals& G = *now_; 
Value v_31060 = ({ const Value t56425[] = {q2_31059}; call(G.hx5_3680, undefined, t56425, uint32_t(1)); });
return ({ const Value t56426 = K2_31049; ({ const Value t56427[] = {({ const Value t56428 = K2_31049; ({ const Value t56429[] = {({ const Value t56430 = K2_31049; ({ const Value t56431[] = {({ const Value t56432 = get(K2_31049, NM(207), SITE(35237)); ({ const Value t56433[] = {v_31060}; invoke(t56432, NM(193), SITE(35238), t56433, uint32_t(1)); }); }), listed({Value(((num(element(v_31060, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_31060, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_31060, 2.0)) * 0.68) + 3.0))}), n3_31057}; invoke(t56430, NM(556), SITE(35239), t56431, uint32_t(3)); }); }), get(get(K2_31049, NM(207), SITE(35240)), NM(104), SITE(35241)), Value(0.06)}; invoke(t56428, NM(556), SITE(35242), t56429, uint32_t(3)); }); })}; invoke(t56426, NM(555), SITE(35243), t56427, uint32_t(1)); }); });
}
Value w3443(const Call& c) { (void)c; const Value K2_31049 = c.fn->held_()[0]; const Value n3_31057 = c.fn->held_()[1]; return Value(f3443(c[0], K2_31049, n3_31057)); }
// tone 117062
Value w3446(const Call& c) { (void)c;   const Value K2_31061 = c.fn->held_()[0];  Value v_31074 = c[0]; 
return f3445(v_31074, K2_31061);
}
// function 118444
Value w3613(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32022 = c.fn->held_()[0];   
return ({ const Value t58790[] = {Value(std::tan(({ Value t58792 = ({ const Value t58791[] = {e_32022, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58791, uint32_t(3)); }); (num(t58792) * G.RAD9_3727); })))}; call(G.space_3731, undefined, t58790, uint32_t(1)); });
}
// picture2 118475
Value f3618(Value E2_32038, Value key7_32039, double w_32040, double h4_32041, Value draw5_32042) { Globals& G = *now_; 
Value q2_32043 = ({ const Value t58810 = G.pics2_3736; ({ const Value t58811[] = {key7_32039}; invoke(t58810, NM(75), SITE(36689), t58811, uint32_t(1)); }); });
if (!truthy(q2_32043)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_3736, NM(111), SITE(36690)), Value(14.0), 1)) {
(void)({ const Value t58812 = G.pics2_3736; ({ const Value t58813[] = {get(({ const Value t58815 = ({ const Value t58814 = G.pics2_3736; invoke(t58814, NM(112), SITE(36691), nullptr, uint32_t(0)); }); invoke(t58815, NM(113), SITE(36692), nullptr, uint32_t(0)); }), NM(114), SITE(36693))}; invoke(t58812, NM(115), SITE(36694), t58813, uint32_t(1)); }); });
}
double D11_32044 = Jmin(3.0, Jmax(1.0, num(({ const Value t58816 = get(global(NM(421), SITE(36695)), NM(422), SITE(36696)); truthy(t58816) ? t58816 : Value(1.0); })))); Value el2_32045 = ({ const Value t58817 = global(NM(5), SITE(36697)); ({ const Value t58818[] = {TX(19)}; invoke(t58817, NM(41), SITE(36698), t58818, uint32_t(1)); }); });
(void)({ const double t58819 = std::ceil((w_32040 * D11_32044)); set(el2_32045, NM(29), Value(t58819), SITE(36699)); t58819; });
(void)({ const double t58820 = std::ceil((h4_32041 * D11_32044)); set(el2_32045, NM(42), Value(t58820), SITE(36700)); t58820; });
Value g_32046 = ({ const Value t58821 = el2_32045; ({ const Value t58822[] = {TX(20)}; invoke(t58821, NM(43), SITE(36701), t58822, uint32_t(1)); }); });
if (!truthy(g_32046)) {
return null;
}
(void)({ const Value t58823 = g_32046; ({ const Value t58824[] = {Value(D11_32044), Value(D11_32044)}; invoke(t58823, NM(188), SITE(36702), t58824, uint32_t(2)); }); });
(void)({ const Value t58825 = g_32046; ({ const Value t58826[] = {Value((w_32040 / 2.0)), Value((h4_32041 / 2.0))}; invoke(t58825, NM(187), SITE(36703), t58826, uint32_t(2)); }); });
(void)({ const Value t58827 = TX(225); set(g_32046, NM(303), t58827, SITE(36704)); t58827; });
(void)({ const Value t58828[] = {g_32046}; call(draw5_32042, undefined, t58828, uint32_t(1)); });
(void)({ const Value t58829 = G.pics2_3736; ({ const Value t58830[] = {key7_32039, (q2_32043 = el2_32045)}; invoke(t58829, NM(76), SITE(36705), t58830, uint32_t(2)); }); });
}
}
return q2_32043;
}
// boardFace 119566
Value f3678(Value B14_32621, Value w_32622, Value q2_32623, Value S44_32624, Value i_32625, Value k_32626, Value time_32627) { Globals& G = *now_; 
(void)({ const Value t60028 = G.PANEL_3768; const Value t60029 = element(t60028, k_32626); ({ const Value t60030[] = {B14_32621, Value(12.0), Value(G.H4_3749), i_32625}; call(t60029, t60028, t60030, uint32_t(4)); }); });
(void)({ const Value t60031[] = {B14_32621, Value(function(w3679, "", 1, {w_32622, time_32627, q2_32623, S44_32624, i_32625, k_32626}, 2))}; call(G.onto3_3778, undefined, t60031, uint32_t(2)); });
return undefined;
}
// hi 120536
Value f3698(double X_32787, Value Y_32761, Value N8_32757, Value dx_32759, Value i0_32756) { Globals& G = *now_; 
Value j_32788 = f3697(X_32787, dx_32759, i0_32756, N8_32757); double a2_32789 = double(i32(num(j_32788)) | i32(0.0));
return ({ const Value t60560[] = {element(Y_32761, a2_32789), element(Y_32761, Jmin((num(N8_32757) - 1.0), (a2_32789 + 1.0))), Value((num(j_32788) - a2_32789))}; call(G.mix3_265, undefined, t60560, uint32_t(3)); });
}
// dress5 120727
Value f3716(Value K2_32934, Value o_32935, Value z_32936, Value H7_32937) { 
(void)f3680(K2_32934, o_32935, z_32936, H7_32937);
if (!equal(get(o_32935, NM(152), SITE(37820)), TX(2384))) {
return undefined;
}
double id_32938 = Jmod(std::fabs(num(({ const Value t60684 = get(o_32935, NM(80), SITE(37821)); truthy(t60684) ? t60684 : Value(0.0); }))), 97.0);
Value d_32939 = ({ const Value t60685 = get(o_32935, NM(370), SITE(37822)); truthy(t60685) ? t60685 : Value(1.0); }); double m3_32940 = ({ Value t60686 = get(K2_32934, NM(116), SITE(37823)); (num(t60686) / num(add(z_32936, get(K2_32934, NM(587), SITE(37824))))); });
if (!truthy(get(o_32935, NM(172), SITE(37825)))) {
for (Walk t60687(listed({Value((-0.42)), Value(0.4)})); t60687.next();) { Value x_32941 = t60687.now();
{
if ((less(x_32941, Value(0.0), 1) && (Jmod(id_32938, 3.0) == 0.0))) {
continue;
}
Value X_32942 = ({ Value t60688 = get(o_32935, NM(103), SITE(37826)); add(t60688, Value((num(d_32939) * (num(x_32941) - 0.1)))); });
(void)({ Value t60696 = ({ const Value t60689 = K2_32934; ({ const Value t60690[] = {X_32942, z_32936}; invoke(t60689, NM(592), SITE(37827), t60690, uint32_t(2)); }); }); Value t60697 = ({ const Value t60691 = K2_32934; ({ const Value t60692[] = {({ const Value t60693[] = {X_32942}; call(H7_32937, undefined, t60693, uint32_t(1)); }), z_32936}; invoke(t60691, NM(593), SITE(37828), t60692, uint32_t(2)); }); }); f3692(K2_32934, t60696, t60697, m3_32940, made(SHAPE(601), {Value(({ double t60695 = (num(({ const Value t60694 = get(o_32935, NM(80), SITE(37829)); truthy(t60694) ? t60694 : Value(0.0); })) * 3.0); (t60695 + (less(x_32941, Value(0.0), 1) ? 1.0 : 0.0)); })), d_32939, TX(2385), Value(0.5)})); });
}
}
}
(void)f2757(K2_32934, o_32935, z_32936, H7_32937, 0.0, Value(function(w3717, "", 2, {K2_32934, o_32935}, 2)));
return undefined;
}
Value w3716(const Call& c) { (void)c;  return Value(f3716(c[0], c[1], c[2], c[3])); }
// function 121162
Value w3730(const Call& c) { (void)c;   const Value c2_33022 = c.fn->held_()[0];  Value p_33039 = c[0]; Value e_33040 = c[1]; 
return ({ const Value t60921 = c2_33022; const Value t60922 = element(t60921, (truthy(e_33040) ? TX(257) : TX(258))); ({ const Value t60923[] = {element(p_33039, 0.0), element(p_33039, 1.0)}; call(t60922, t60921, t60923, uint32_t(2)); }); });
}
// function 123007
Value w3816(const Call& c) { (void)c;     Value __33740 = c[0]; Value i_33741 = c[1]; 
return Value(Jmod(num(i_33741), 2.0));
}
// poles 123668
Value f3889(Value K2_34205) { Globals& G = *now_; 
const Value t63669 = K2_34205; needObject(t63669); Value PX_34206 = get(t63669, NM(592), SITE(39364)); Value PY_34207 = get(t63669, NM(593), SITE(39365)); Value f3_34208 = get(t63669, NM(116), SITE(39366)); Value dz_34209 = get(t63669, NM(587), SITE(39367)); Value world_34210 = get(t63669, NM(500), SITE(39368)); Value c2_34211 = get(t63669, NM(186), SITE(39369)); Value z_34212 = add(get(K2_34205, NM(1593), SITE(39370)), Value(3.2)); double m3_34213 = (num(f3_34208) / num(add(z_34212, dz_34209))); double G22_34214 = 31.0; double a2_34215 = std::floor(((num(get(K2_34205, NM(498), SITE(39371))) - 40.0) / G22_34214)); double b_34216 = std::ceil((num(add(get(K2_34205, NM(499), SITE(39372)), Value(40.0))) / G22_34214)); Value f__34217 = ({ const Value t63670[] = {K2_34205}; call(G.near6_3171, undefined, t63670, uint32_t(1)); }); Value wire4_34218 = ({ const Value t63671 = K2_34205; ({ const Value t63672[] = {get(K2_34205, NM(49), SITE(39373)), Value(0.62)}; invoke(t63671, NM(555), SITE(39374), t63672, uint32_t(2)); }); });
{ Box* i_34222 = box(Value(a2_34215));
for (bool t63673 = false;; t63673 = true) { if (t63673) { i_34222 = box(i_34222->v); (i_34222->v = Value((num(i_34222->v) + 1.0)));
 } if (!less(i_34222->v, Value(b_34216), 2)) break;
{
double X_34223 = ((num(i_34222->v) * G22_34214) + 4.0);
if (!truthy(f3890(X_34223, K2_34205))) {
continue;
}
Value P15_34224 = ({ const Value t63674[] = {K2_34205, ({ const Value t63675[] = {Value(X_34223), z_34212}; call(PX_34206, undefined, t63675, uint32_t(2)); }), ({ const Value t63676[] = {({ const Value t63677 = world_34210; ({ const Value t63678[] = {Value(X_34223)}; invoke(t63677, NM(42), SITE(39375), t63678, uint32_t(1)); }); }), z_34212}; call(PY_34207, undefined, t63676, uint32_t(2)); }), Value(m3_34213)}; call(G.pen6_3895, undefined, t63674, uint32_t(4)); }); Value q2_34226 = ({ const Value t63679[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__34217, undefined, t63679, uint32_t(1)); }); double H7_34227 = 10.4;
if (truthy(f3890((X_34223 + G22_34214), K2_34205))) {
{
Value l_34229 = Value(array()); double dy_34230 = ({ Value t63684 = ({ const Value t63680 = world_34210; ({ const Value t63681[] = {Value((X_34223 + G22_34214))}; invoke(t63680, NM(42), SITE(39376), t63681, uint32_t(1)); }); }); (num(t63684) - num(({ const Value t63682 = world_34210; ({ const Value t63683[] = {Value(X_34223)}; invoke(t63682, NM(42), SITE(39377), t63683, uint32_t(1)); }); }))); });
for (Walk t63685(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t63685.next();) { const Value t63686 = listOf(t63685.now()); Value h4_34231 = element(t63686, 0.0); Value sag_34232 = element(t63686, 1.0);
{
Value w_34233 = Value(array());
{ double e_34234 = 0.0;
for (; (e_34234 <= 6.0); (e_34234 = (e_34234 + 1.0))) {
{
double u_34235 = (e_34234 / 6.0);
(void)({ const Value t63688 = w_34233; ({ const Value t63689[] = {listed({Value((u_34235 * G22_34214)), Value(({ Value t63690 = add(h4_34231, Value((dy_34230 * u_34235))); (num(t63690) - (((num(sag_34232) * 4.0) * u_34235) * (1.0 - u_34235))); }))})}; invoke(t63688, NM(2), SITE(39378), t63689, uint32_t(1)); }); });
}
} }
(void)({ const Value t63691 = l_34229; ({ const Value t63692[] = {w_34233}; invoke(t63691, NM(2), SITE(39379), t63692, uint32_t(1)); }); });
}
}
(void)({ const Value t63693 = P15_34224; ({ const Value t63694[] = {l_34229, wire4_34218, Value(0.9)}; invoke(t63693, NM(210), SITE(39380), t63694, uint32_t(3)); }); });
if (less(f3891(1.0, world_34210, i_34222), Value(0.7), 0)) {
(void)({ const Value t63695 = P15_34224; ({ const Value t63696[] = {listed({listed({listed({Value((G22_34214 * 0.3)), Value((6.6 + (dy_34230 * 0.3)))}), listed({Value((G22_34214 * 0.34)), Value(5.2)}), listed({Value((G22_34214 * 0.42)), Value(4.4)})})}), wire4_34218, Value(0.7)}; invoke(t63695, NM(210), SITE(39381), t63696, uint32_t(3)); }); });
}
}
}
(void)({ const Value t63697 = P15_34224; ({ const Value t63698[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H7_34227)}), listed({Value(0.11), Value(H7_34227)}), listed({Value(0.17), Value(0.0)})}), q2_34226}; invoke(t63697, NM(562), SITE(39382), t63698, uint32_t(2)); }); });
(void)({ const Value t63699 = P15_34224; ({ const Value t63700[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t63701[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__34217, undefined, t63701, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_34213)))}; invoke(t63699, NM(210), SITE(39383), t63700, uint32_t(3)); }); });
if (less(f3891(2.0, world_34210, i_34222), Value(0.55), 0)) {
{
(void)({ const Value t63702 = P15_34224; ({ const Value t63703[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63704[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34217, undefined, t63704, uint32_t(1)); })}; invoke(t63702, NM(476), SITE(39384), t63703, uint32_t(5)); }); });
(void)({ const Value t63705 = P15_34224; ({ const Value t63706[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63707[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34217, undefined, t63707, uint32_t(1)); })}; invoke(t63705, NM(476), SITE(39385), t63706, uint32_t(5)); }); });
}
}
(void)({ const Value t63708 = P15_34224; ({ const Value t63709[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t63710[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__34217, undefined, t63710, uint32_t(1)); }), Value(false)}; invoke(t63708, NM(476), SITE(39386), t63709, uint32_t(6)); }); });
if (less(f3891(3.0, world_34210, i_34222), Value(0.4), 0)) {
(void)({ const Value t63711[] = {K2_34205, P15_34224, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t63712[] = {listed({TX(2446), TX(2447), TX(2448), TX(2449), TX(2450), TX(2451)}), f3891(4.0, world_34210, i_34222)}; call(G.pickOf3_3959, undefined, t63712, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(624), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate5_3910, undefined, t63711, uint32_t(9)); });
}
if (less(f3891(5.0, world_34210, i_34222), Value(0.6), 0)) {
{
(void)({ const Value t63713 = P15_34224; ({ const Value t63714[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_34226, Value(1.4)}; invoke(t63713, NM(210), SITE(39387), t63714, uint32_t(3)); }); });
if (less(({ const Value t63715[] = {K2_34205}; call(G.eve3_3904, undefined, t63715, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t63716[] = {K2_34205, ({ const Value t63717 = P15_34224; ({ const Value t63718[] = {Value(1.2)}; invoke(t63717, NM(477), SITE(39388), t63718, uint32_t(1)); }); }), ({ const Value t63719 = P15_34224; ({ const Value t63720[] = {Value(5.6)}; invoke(t63719, NM(560), SITE(39389), t63720, uint32_t(1)); }); }), Value((3.0 * m3_34213)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t63721[] = {K2_34205}; call(G.eve3_3904, undefined, t63721, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t63716, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// spot7 129191
Value f4056(Value X_35551, Value z_35552, Value sc_35541, Value out10_35543, Value side8_35549) { 
Value p_35553 = ({ const Value t67012 = sc_35541; ({ const Value t67013[] = {X_35551, out10_35543}; invoke(t67012, NM(178), SITE(41107), t67013, uint32_t(2)); }); }); double o_35554 = (num(side8_35549) * (less(side8_35549, Value(0.0), 0) ? (num(z_35552) - 30.0) : (num(add(get(p_35553, NM(1785), SITE(41108)), z_35552)) - 35.6))); double b_35555 = std::fabs(o_35554);
if (less(Value(b_35555), add((less(side8_35549, Value(0.0), 0) ? get(p_35553, NM(1784), SITE(41109)) : get(p_35553, NM(1785), SITE(41110))), Value(2.0)), 0)) {
return null;
}
double q2_35556 = (num(side8_35549) * b_35555); Value e_35557 = Value(function(w4057, "e", 2, {p_35553, Value(q2_35556), out10_35543}, 2));
return made(SHAPE(658), {p_35553, ({ const Value t67014 = sc_35541; ({ const Value t67015[] = {p_35553, side8_35549, Value(b_35555), X_35551}; invoke(t67014, NM(1264), SITE(41111), t67015, uint32_t(4)); }); }), e_35557});
}
// function 129218
Value w4058(const Call& c) { (void)c;     Value v_35575 = c[0]; 
return Value((num(v_35575) * 1.04));
}
// function 129683
Value w4119(const Call& c) { (void)c;     Value l_36059 = c[0]; 
return ({ const Value t67832 = l_36059; ({ const Value t67833[] = {Value(function(w4120, "", 1, {}, 2))}; invoke(t67832, NM(16), SITE(41637), t67833, uint32_t(1)); }); });
}
// land 129737
Value f4128(Value sc_36110, Value L5_36111, Value l_36112, Value K2_36113, Value side8_36114, Value o_36115, double j_36116) { 
Value W9_36117 = get(o_36115, NM(997), SITE(41677)); double wood5_36118 = ({ Value t67869 = get(element(K2_36113, 0.0), NM(334), SITE(41678)); Value t67870 = get(element(K2_36113, 1.0), NM(334), SITE(41679)); Value t67871 = get(element(K2_36113, 2.0), NM(334), SITE(41680)); Jmax(Jmax(Jmax(num(t67869), num(t67870)), num(t67871)), num(get(element(K2_36113, 3.0), NM(334), SITE(41681)))); }); Value R6_36119 = get(get(element(K2_36113, 0.0), NM(794), SITE(41682)), NM(329), SITE(41683));
if (truthy(get(o_36115, NM(891), SITE(41684)))) {
{
(void)f4121(L5_36111, l_36112, 0.0, Value(function(w4129, "", 0, {o_36115}, 2)), W9_36117, undefined, undefined);
return undefined;
}
}
if (((((j_36116 == 0.0) && !truthy(get(o_36115, NM(159), SITE(41685)))) && !truthy(({ Value t67874 = ({ Value t67873 = ({ Value t67872 = get(element(K2_36113, 0.0), NM(1733), SITE(41686)); add(t67872, get(element(K2_36113, 1.0), NM(1733), SITE(41687))); }); add(t67873, get(element(K2_36113, 2.0), NM(1733), SITE(41688))); }); add(t67874, get(element(K2_36113, 3.0), NM(1733), SITE(41689))); }))) || ((((((j_36116 == 1.0) && !truthy(get(o_36115, NM(159), SITE(41690)))) && !truthy(get(element(K2_36113, 0.0), NM(1733), SITE(41691)))) && !truthy(get(element(K2_36113, 1.0), NM(1733), SITE(41692)))) && !truthy(get(element(K2_36113, 2.0), NM(1733), SITE(41693)))) && !truthy(get(element(K2_36113, 3.0), NM(1733), SITE(41694)))))) {
{
(void)({ Value t67875 = Value(function(w4130, "", 1, {sc_36110}, 2)); Value t67876 = Value(function(w4131, "", 1, {sc_36110}, 2)); f4121(L5_36111, l_36112, 0.0, t67875, W9_36117, t67876, Value(function(w4132, "", 1, {}, 2))); });
return undefined;
}
}
Value P15_36120 = ({ Value t67879 = ({ Value t67878 = ({ Value t67877 = get(element(K2_36113, 0.0), NM(1733), SITE(41695)); add(t67877, get(element(K2_36113, 1.0), NM(1733), SITE(41696))); }); add(t67878, get(element(K2_36113, 2.0), NM(1733), SITE(41697))); }); add(t67879, get(element(K2_36113, 3.0), NM(1733), SITE(41698))); });
if (truthy(P15_36120)) {
{
Value c2_36129 = get(o_36115, NM(1525), SITE(41699)); Value W10_36130 = get(o_36115, NM(212), SITE(41700)); Value tiled2_36131 = ({ const Value t67883 = ({ const Value t67882 = ({ const Value t67881 = ({ const Value t67880 = get(o_36115, NM(1798), SITE(41701)); !truthy(t67880) ? t67880 : Value(less(get(element(l_36112, 0.0), NM(550), SITE(41702)), Value(9.0), 0)); }); !truthy(t67881) ? t67881 : Value(less(get(element(l_36112, 1.0), NM(550), SITE(41703)), Value(9.1), 0)); }); !truthy(t67882) ? t67882 : Value(less(get(element(l_36112, 2.0), NM(550), SITE(41704)), Value(9.1), 0)); }); !truthy(t67883) ? t67883 : Value(less(get(element(l_36112, 3.0), NM(550), SITE(41705)), Value(9.1), 0)); });

if (equal(P15_36120, Value(4.0))) {
{
(void)({ double t67884 = (truthy(tiled2_36131) ? 5.0 : 0.0); f4121(L5_36111, l_36112, t67884, Value(function(w4134, "", 1, {sc_36110, tiled2_36131, Value(j_36116), c2_36129}, 2)), W10_36130, undefined, undefined); });
return undefined;
}
}
(void)({ double t67885 = (truthy(tiled2_36131) ? 5.0 : 20.0); Value t67886 = Value(function(w4135, "", 1, {sc_36110}, 2)); Value t67887 = Value(function(w4136, "", 1, {sc_36110, tiled2_36131, Value(j_36116), c2_36129}, 2)); f4121(L5_36111, l_36112, t67885, t67886, W10_36130, t67887, Value(function(w4137, "", 1, {}, 2))); });
return undefined;
}
}
bool wet7_36121 = (equal(get(get(get(sc_36110, NM(4), SITE(41706)), NM(104), SITE(41707)), NM(80), SITE(41708)), TX(509)) || equal(get(get(get(sc_36110, NM(4), SITE(41709)), NM(104), SITE(41710)), NM(80), SITE(41711)), TX(560))); Value damp_36122 = ({ const Value t67894 = ({ const Value t67893 = ({ const Value t67892 = ({ const Value t67891 = ({ const Value t67890 = ({ const Value t67889 = ({ const bool t67888 = wet7_36121; !t67888 ? Value(t67888) : get(o_36115, NM(285), SITE(41712)); }); !truthy(t67889) ? t67889 : get(o_36115, NM(1792), SITE(41713)); }); !truthy(t67890) ? t67890 : Value(!truthy(get(sc_36110, NM(606), SITE(41714)))); }); !truthy(t67891) ? t67891 : Value(!truthy(get(element(K2_36113, 0.0), NM(586), SITE(41715)))); }); !truthy(t67892) ? t67892 : Value(!truthy(get(element(K2_36113, 1.0), NM(586), SITE(41716)))); }); !truthy(t67893) ? t67893 : Value(!truthy(get(element(K2_36113, 2.0), NM(586), SITE(41717)))); }); !truthy(t67894) ? t67894 : Value(!truthy(get(element(K2_36113, 3.0), NM(586), SITE(41718)))); });
if (truthy(({ const Value t67898 = damp_36122; !truthy(t67898) ? t67898 : Value(less(({ Value t67897 = ({ Value t67896 = ({ Value t67895 = get(element(K2_36113, 0.0), NM(61), SITE(41719)); add(t67895, get(element(K2_36113, 1.0), NM(61), SITE(41720))); }); add(t67896, get(element(K2_36113, 2.0), NM(61), SITE(41721))); }); add(t67897, get(element(K2_36113, 3.0), NM(61), SITE(41722))); }), Value(2.2), 1)); }))) {
{
(void)f4168(sc_36110, L5_36111, l_36112, o_36115, W9_36117, Value(function(w4138, "", 1, {sc_36110}, 2)));
return undefined;
}
}
if (truthy(({ const bool t67903 = (wood5_36118 > 0.12); t67903 ? Value(t67903) : ({ const Value t67902 = damp_36122; !truthy(t67902) ? t67902 : Value(((wood5_36118 + ({ Value t67899 = get(element(K2_36113, 0.0), NM(1405), SITE(41723)); Value t67900 = get(element(K2_36113, 1.0), NM(1405), SITE(41724)); Value t67901 = get(element(K2_36113, 2.0), NM(1405), SITE(41725)); Jmax(Jmax(Jmax(num(t67899), num(t67900)), num(t67901)), num(get(element(K2_36113, 3.0), NM(1405), SITE(41726)))); })) > 0.03)); }); }))) {
{
(void)({ Value t67904 = (wet7_36121 ? Value(function(w4139, "", 1, {damp_36122, sc_36110}, 2)) : Value(function(w4140, "", 1, {sc_36110}, 2))); Value t67905 = Value(function(w4141, "", 1, {K2_36113, sc_36110}, 2)); f4121(L5_36111, l_36112, 4.0, t67904, W9_36117, t67905, Value(function(w4142, "", 1, {}, 2))); });
return undefined;
}
}
if ((((equal(get(R6_36119, NM(1633), SITE(41727)), TX(2137)) && !truthy(get(sc_36110, NM(606), SITE(41728)))) && !(({ Value t67910 = ({ const Value t67906 = get(element(l_36112, 0.0), NM(296), SITE(41729)); truthy(t67906) ? t67906 : Value(0.0); }); Value t67911 = ({ const Value t67907 = get(element(l_36112, 1.0), NM(296), SITE(41730)); truthy(t67907) ? t67907 : Value(0.0); }); Value t67912 = ({ const Value t67908 = get(element(l_36112, 2.0), NM(296), SITE(41731)); truthy(t67908) ? t67908 : Value(0.0); }); Jmax(Jmax(Jmax(num(t67910), num(t67911)), num(t67912)), num(({ const Value t67909 = get(element(l_36112, 3.0), NM(296), SITE(41732)); truthy(t67909) ? t67909 : Value(0.0); }))); }) > 0.3)) && less(({ Value t67915 = ({ Value t67914 = ({ Value t67913 = get(element(l_36112, 0.0), NM(550), SITE(41733)); add(t67913, get(element(l_36112, 1.0), NM(550), SITE(41734))); }); add(t67914, get(element(l_36112, 2.0), NM(550), SITE(41735))); }); add(t67915, get(element(l_36112, 3.0), NM(550), SITE(41736))); }), Value(40.0), 1))) {
{
Value wall6_36145 = f4167(o_36115, l_36112);
if ((less(wall6_36145, Value(0.0), 1) || (({ Value t67916 = get(element(K2_36113, 0.0), NM(61), SITE(41737)); Value t67917 = get(element(K2_36113, 1.0), NM(61), SITE(41738)); Value t67918 = get(element(K2_36113, 2.0), NM(61), SITE(41739)); Jmax(Jmax(Jmax(num(t67916), num(t67917)), num(t67918)), num(get(element(K2_36113, 3.0), NM(61), SITE(41740)))); }) > 0.02))) {
{
(void)({ Value t67919 = Value(function(w4143, "", 1, {sc_36110, wall6_36145}, 2)); Value t67920 = Value(function(w4144, "", 1, {o_36115, sc_36110}, 2)); Value t67921 = Value(function(w4145, "", 1, {sc_36110}, 2)); f4121(L5_36111, l_36112, 6.0, t67919, t67920, t67921, Value(function(w4146, "", 1, {wall6_36145}, 2))); });
return undefined;
}
}
}
}
if (truthy(({ const Value t67940 = ({ const Value t67924 = ({ const Value t67922 = get(o_36115, NM(285), SITE(41741)); !truthy(t67922) ? t67922 : Value(!truthy(get(sc_36110, NM(606), SITE(41742)))); }); !truthy(t67924) ? t67924 : Value(!truthy(({ const Value t67923 = get(element(K2_36113, 0.0), NM(586), SITE(41743)); !truthy(t67923) ? t67923 : get(get(element(K2_36113, 0.0), NM(586), SITE(41744)), NM(869), SITE(41745)); }))); }); !truthy(t67940) ? t67940 : Value((truthy(get(o_36115, NM(1792), SITE(41766))) ? ((({ Value t67925 = get(element(K2_36113, 0.0), NM(61), SITE(41746)); Value t67926 = get(element(K2_36113, 1.0), NM(61), SITE(41747)); Value t67927 = get(element(K2_36113, 2.0), NM(61), SITE(41748)); Jmax(Jmax(Jmax(num(t67925), num(t67926)), num(t67927)), num(get(element(K2_36113, 3.0), NM(61), SITE(41749)))); }) > 0.003) && (less(({ Value t67930 = ({ Value t67929 = ({ Value t67928 = get(element(K2_36113, 0.0), NM(296), SITE(41750)); add(t67928, get(element(K2_36113, 1.0), NM(296), SITE(41751))); }); add(t67929, get(element(K2_36113, 2.0), NM(296), SITE(41752))); }); add(t67930, get(element(K2_36113, 3.0), NM(296), SITE(41753))); }), Value(1.0), 1) || (({ Value t67931 = get(element(K2_36113, 0.0), NM(700), SITE(41754)); Value t67932 = get(element(K2_36113, 1.0), NM(700), SITE(41755)); Value t67933 = get(element(K2_36113, 2.0), NM(700), SITE(41756)); Jmax(Jmax(Jmax(num(t67931), num(t67932)), num(t67933)), num(get(element(K2_36113, 3.0), NM(700), SITE(41757)))); }) > 0.6))) : ((({ Value t67934 = get(element(K2_36113, 0.0), NM(61), SITE(41758)); Value t67935 = get(element(K2_36113, 1.0), NM(61), SITE(41759)); Value t67936 = get(element(K2_36113, 2.0), NM(61), SITE(41760)); Jmax(Jmax(Jmax(num(t67934), num(t67935)), num(t67936)), num(get(element(K2_36113, 3.0), NM(61), SITE(41761)))); }) > 0.3) && (({ Value t67937 = get(element(K2_36113, 0.0), NM(700), SITE(41762)); Value t67938 = get(element(K2_36113, 1.0), NM(700), SITE(41763)); Value t67939 = get(element(K2_36113, 2.0), NM(700), SITE(41764)); Jmax(Jmax(Jmax(num(t67937), num(t67938)), num(t67939)), num(get(element(K2_36113, 3.0), NM(700), SITE(41765)))); }) > 0.8)))); }))) {
{
(void)f4168(sc_36110, L5_36111, l_36112, o_36115, W9_36117, undefined);
return undefined;
}
}
Value f3_36123 = get(element(K2_36113, 0.0), NM(116), SITE(41767));
if (((!equal(get(element(K2_36113, 1.0), NM(116), SITE(41768)), f3_36123) || !equal(get(element(K2_36113, 2.0), NM(116), SITE(41769)), f3_36123)) || !equal(get(element(K2_36113, 3.0), NM(116), SITE(41770)), f3_36123))) {
{
Box* I2_36150 = box(f3_36123); double most2_36151 = 0.0;
for (Walk t67941(K2_36113); t67941.next();) { Value k_36159 = t67941.now();
{
double n3_36160 = 0.0;
for (Walk t67942(K2_36113); t67942.next();) { Value q2_36161 = t67942.now();
if (({ Value t67943 = get(q2_36161, NM(116), SITE(41771)); equal(t67943, get(k_36159, NM(116), SITE(41772))); })) {
(n3_36160 = (n3_36160 + 1.0));
}
}
if (({ double t67944 = n3_36160; (t67944 > most2_36151); })) {
{
(void)(most2_36151 = n3_36160);
(void)(I2_36150->v = get(k_36159, NM(116), SITE(41773)));
}
}
}
}
Box* near15_36152 = box(null);
for (Walk t67945(K2_36113); t67945.next();) { Value k_36162 = t67945.now();
if (({ Value t67946 = get(k_36162, NM(116), SITE(41774)); equal(t67946, I2_36150->v); })) {
(void)(near15_36152->v = k_36162);
}
}
Box* far8_36153 = box(null);
for (Walk t67947(K2_36113); t67947.next();) { Value k_36163 = t67947.now();
if (({ Value t67948 = get(k_36163, NM(116), SITE(41775)); !equal(t67948, I2_36150->v); })) {
(void)(far8_36153->v = k_36163);
}
}
Value A3_36155 = ({ const Value t67949 = get(near15_36152->v, NM(586), SITE(41776)); truthy(t67949) ? t67949 : get(far8_36153->v, NM(586), SITE(41777)); }); Value own9_36156 = ({ const Value t67950 = l_36112; ({ const Value t67951[] = {Value(function(w4148, "", 1, {A3_36155}, 2))}; invoke(t67950, NM(208), SITE(41778), t67951, uint32_t(1)); }); }); Value fine2_36157 = ({ const Value t67956 = ({ const Value t67955 = ({ const Value t67953 = A3_36155; !truthy(t67953) ? t67953 : Value(({ Value t67952 = get(A3_36155, NM(117), SITE(41779)); !equal(t67952, ({ 0.0; undefined; })); })); }); !truthy(t67955) ? t67955 : Value(({ Value t67954 = get(A3_36155, NM(61), SITE(41780)); !equal(t67954, ({ 0.0; undefined; })); })); }); !truthy(t67956) ? t67956 : Value(!truthy(get(A3_36155, NM(855), SITE(41781)))); }); Value S44_36158 = (truthy(fine2_36157) ? ({ const Value t67957 = Value(function(w4149, "", 0, {own9_36156, A3_36155, Value(reinterpret_cast<uint64_t>(near15_36152), 0), l_36112}, 2)); call(t67957, undefined, nullptr, uint32_t(0)); }) : ({ const Value t67958 = l_36112; ({ const Value t67959[] = {Value(function(w4152, "", 2, {l_36112, Value(reinterpret_cast<uint64_t>(I2_36150), 0)}, 2))}; invoke(t67958, NM(16), SITE(41782), t67959, uint32_t(1)); }); }));
(void)({ Value t67960 = Value(function(w4153, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36150), 0), Value(reinterpret_cast<uint64_t>(near15_36152), 0), sc_36110}, 2)); Value t67961 = Value(function(w4154, "", 1, {Value(reinterpret_cast<uint64_t>(I2_36150), 0), Value(reinterpret_cast<uint64_t>(far8_36153), 0), sc_36110}, 2)); f4121(L5_36111, l_36112, 20.0, t67960, W9_36117, t67961, Value(function(w4155, "", 2, {S44_36158}, 2))); });
return undefined;
}
}
Value F6_36124 = get(element(K2_36113, 0.0), NM(586), SITE(41783)); double r4_36125 = ({ Value t67962 = get(element(K2_36113, 0.0), NM(61), SITE(41784)); Value t67963 = get(element(K2_36113, 1.0), NM(61), SITE(41785)); Value t67964 = get(element(K2_36113, 2.0), NM(61), SITE(41786)); Jmax(Jmax(Jmax(num(t67962), num(t67963)), num(t67964)), num(get(element(K2_36113, 3.0), NM(61), SITE(41787)))); });
if (truthy(({ const Value t67966 = ({ const Value t67965 = F6_36124; !truthy(t67965) ? t67965 : get(F6_36124, NM(855), SITE(41788)); }); !truthy(t67966) ? t67966 : Value((r4_36125 < 0.75)); }))) {
{
(void)({ Value t67967 = Value(function(w4156, "", 1, {sc_36110}, 2)); f4121(L5_36111, l_36112, 7.0, t67967, (truthy(get(F6_36124, NM(993), SITE(41789))) ? Value(function(w4157, "", 1, {o_36115, F6_36124}, 2)) : Value(function(w4158, "", 1, {o_36115, F6_36124, sc_36110}, 2))), undefined, undefined); });
return undefined;
}
}
if (truthy(({ const Value t67980 = ({ const Value t67976 = ({ const Value t67968 = get(R6_36119, NM(1633), SITE(41790)); !truthy(t67968) ? t67968 : Value((r4_36125 > 0.02)); }); !truthy(t67976) ? t67976 : Value(!(({ Value t67973 = ({ const Value t67969 = get(element(l_36112, 0.0), NM(296), SITE(41791)); truthy(t67969) ? t67969 : Value(0.0); }); Value t67974 = ({ const Value t67970 = get(element(l_36112, 1.0), NM(296), SITE(41792)); truthy(t67970) ? t67970 : Value(0.0); }); Value t67975 = ({ const Value t67971 = get(element(l_36112, 2.0), NM(296), SITE(41793)); truthy(t67971) ? t67971 : Value(0.0); }); Jmax(Jmax(Jmax(num(t67973), num(t67974)), num(t67975)), num(({ const Value t67972 = get(element(l_36112, 3.0), NM(296), SITE(41794)); truthy(t67972) ? t67972 : Value(0.0); }))); }) > 0.3)); }); !truthy(t67980) ? t67980 : Value(less(({ Value t67979 = ({ Value t67978 = ({ Value t67977 = get(element(l_36112, 0.0), NM(550), SITE(41795)); add(t67977, get(element(l_36112, 1.0), NM(550), SITE(41796))); }); add(t67978, get(element(l_36112, 2.0), NM(550), SITE(41797))); }); add(t67979, get(element(l_36112, 3.0), NM(550), SITE(41798))); }), Value(40.0), 1)); }))) {
{
(void)({ Value t67981 = Value(function(w4159, "", 1, {sc_36110}, 2)); Value t67982 = Value(function(w4160, "", 1, {o_36115}, 2)); Value t67983 = Value(function(w4161, "", 1, {sc_36110}, 2)); f4121(L5_36111, l_36112, 6.0, t67981, t67982, t67983, Value(function(w4162, "", 1, {}, 2))); });
return undefined;
}
}
if ((r4_36125 > 0.003)) {
(void)({ Value t67984 = Value(function(w4163, "", 1, {sc_36110}, 2)); Value t67985 = Value(function(w4164, "", 1, {sc_36110}, 2)); f4121(L5_36111, l_36112, 0.0, t67984, W9_36117, t67985, Value(function(w4165, "", 1, {}, 2))); });
} else {
(void)f4121(L5_36111, l_36112, 0.0, Value(function(w4166, "", 1, {sc_36110}, 2)), W9_36117, undefined, undefined);
}
return undefined;
}
// tone3 131898
Value f4372(Value c2_37796, Value i_37797, double j_37798, double y_37799, Value B14_37760, double sd_37764) { Globals& G = *now_; 
return ({ const Value t70691[] = {c2_37796, Value(({ double t70695 = ({ double t70694 = (1.0 - (num(get(B14_37760, NM(1831), SITE(43644))) / 2.0)); (t70694 + ({ Value t70693 = get(B14_37760, NM(1831), SITE(43645)); (num(t70693) * num(({ const Value t70692[] = {Value(sd_37764), add(Value(1211.0), i_37797), Value(j_37798)}; call(G.hash_268, undefined, t70692, uint32_t(3)); }))); })); }); (t70695 * f4371(y_37799, B14_37760)); }))}; call(G.dim8_4340, undefined, t70691, uint32_t(2)); });
}
// function 134793
Value w4488(const Call& c) { (void)c;   const Value L5_38461 = c.fn->held_()[0]; const Value out10_38460 = c.fn->held_()[1];  Value i_38719 = c[0]; Value X_38720 = c[1]; Value h4_38721 = c[2]; 
if (less(({ const Value t72030[] = {Value(0.0)}; call(h4_38721, undefined, t72030, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t72035 = add(L5_38461, Value((9.0 * num(({ const Value t72031[] = {Value(1.0)}; call(h4_38721, undefined, t72031, uint32_t(1)); }))))); double t72036 = (1.5 + (3.0 * num(({ const Value t72032[] = {Value(2.0)}; call(h4_38721, undefined, t72032, uint32_t(1)); })))); double t72037 = (0.3 + (0.6 * num(({ const Value t72033[] = {Value(3.0)}; call(h4_38721, undefined, t72033, uint32_t(1)); })))); f4448(X_38720, t72035, t72036, t72037, (less(({ const Value t72034[] = {Value(4.0)}; call(h4_38721, undefined, t72034, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_38460); });
}
{ double k_38722 = 0.0;
for (; (k_38722 < 2.0); (k_38722 = (k_38722 + 1.0))) {
if (less(({ const Value t72039[] = {Value(5.0), Value(k_38722)}; call(h4_38721, undefined, t72039, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t72042 = add(X_38720, Value((5.0 * num(({ const Value t72040[] = {Value(6.0), Value(k_38722)}; call(h4_38721, undefined, t72040, uint32_t(2)); }))))); Value t72043 = add(L5_38461, Value((9.6 * num(({ const Value t72041[] = {Value(7.0), Value(k_38722)}; call(h4_38721, undefined, t72041, uint32_t(2)); }))))); f4448(t72042, t72043, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_38460); });
}
} }
return undefined;
}
// function 134859
Value w4498(const Call& c) { (void)c;   const Value t_38769 = c.fn->held_()[0];  Value v_38770 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_38770) - 1.0) * num(t_38769)))));
}
// topAt3 137169
Value f4573(double x_39481, Value l_39455) { Globals& G = *now_; 
Value y_39482 = Value(0.0); Value s2_39483 = null;
for (Walk t73418(l_39455); t73418.next();) { Value q2_39484 = t73418.now();
{
if (((x_39481 < (num(get(q2_39484, NM(321), SITE(45092))) - 0.05)) || less(Value(x_39481), add(get(q2_39484, NM(322), SITE(45093)), Value(0.05)), 1))) {
continue;
}
Value a2_39485 = ({ const Value t73419[] = {get(q2_39484, NM(124), SITE(45094)), Value(0.0)}; call(G.span5_4498, undefined, t73419, uint32_t(2)); }); Value t_39486 = (truthy(({ const Value t73421 = ({ const Value t73420 = get(q2_39484, NM(565), SITE(45098)); !truthy(t73420) ? t73420 : Value(less(Value(x_39481), get(get(q2_39484, NM(565), SITE(45099)), NM(321), SITE(45100)), 1)); }); !truthy(t73421) ? t73421 : Value(less(Value(x_39481), get(get(q2_39484, NM(565), SITE(45101)), NM(322), SITE(45102)), 0)); })) ? get(get(q2_39484, NM(565), SITE(45095)), NM(369), SITE(45096)) : get(q2_39484, NM(369), SITE(45097)));
(void)({ a2_39485; undefined; });
if (less(t_39486, y_39482, 1)) {
{
(void)(y_39482 = t_39486);
(void)(s2_39483 = q2_39484);
}
}
}
}
return listed({y_39482, s2_39483});
}
// sideWindows 137607
Value f4603(Value s2_39623, Value D11_39624) { Globals& G = *now_; 
Value e_39625 = get(s2_39623, NM(569), SITE(45549)); Value k_39626 = ({ const Value t73777 = e_39625; ({ const Value t73778[] = {Value(function(w4604, "", 1, {}, 2))}; invoke(t73777, NM(70), SITE(45550), t73778, uint32_t(1)); }); }); Value m3_39627 = (less(lengthOf(k_39626, SITE(45551)), Value(1.0), 1) ? k_39626 : e_39625); Value w_39628 = ({ const Value t73779[] = {({ const Value t73780 = m3_39627; ({ const Value t73781[] = {Value(function(w4605, "", 1, {}, 2))}; invoke(t73780, NM(16), SITE(45552), t73781, uint32_t(1)); }); })}; call(G.mid22_4528, undefined, t73779, uint32_t(1)); }); Value h4_39629 = ({ const Value t73782[] = {({ const Value t73783 = m3_39627; ({ const Value t73784[] = {Value(function(w4606, "", 1, {}, 2))}; invoke(t73783, NM(16), SITE(45553), t73784, uint32_t(1)); }); })}; call(G.mid22_4528, undefined, t73782, uint32_t(1)); }); Value ys_39630 = ({ const Value t73791 = ({ Arr* t73785 = array(1); spread(t73785, ({ const Value t73786[] = {({ const Value t73789 = ({ const Value t73787 = e_39625; ({ const Value t73788[] = {Value(function(w4607, "", 1, {h4_39629}, 2))}; invoke(t73787, NM(70), SITE(45554), t73788, uint32_t(1)); }); }); ({ const Value t73790[] = {Value(function(w4608, "", 1, {}, 2))}; invoke(t73789, NM(16), SITE(45555), t73790, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45556)), t73786, uint32_t(1)); })); Value{t73785}; }); ({ const Value t73792[] = {Value(function(w4609, "", 2, {}, 2))}; invoke(t73791, NM(78), SITE(45557), t73792, uint32_t(1)); }); }); Value st6_39631 = ({ const Value t73793 = ys_39630; ({ const Value t73794[] = {Value(function(w4610, "", 2, {ys_39630}, 2))}; invoke(t73793, NM(70), SITE(45558), t73794, uint32_t(1)); }); }); Value xs_39632 = ({ const Value t73797 = ({ const Value t73795 = e_39625; ({ const Value t73796[] = {Value(function(w4611, "", 1, {}, 2))}; invoke(t73795, NM(16), SITE(45559), t73796, uint32_t(1)); }); }); ({ const Value t73798[] = {Value(function(w4612, "", 2, {}, 2))}; invoke(t73797, NM(78), SITE(45560), t73798, uint32_t(1)); }); }); Value g_39633 = ({ const Value t73801 = ({ const Value t73799 = xs_39632; ({ const Value t73800[] = {Value(function(w4613, "", 2, {xs_39632}, 2))}; invoke(t73799, NM(16), SITE(45561), t73800, uint32_t(1)); }); }); ({ const Value t73802[] = {Value(function(w4614, "", 1, {w_39628}, 2))}; invoke(t73801, NM(70), SITE(45562), t73802, uint32_t(1)); }); });
Value dy_39634 = ({ const Value t73803[] = {(less(lengthOf(st6_39631, SITE(45565)), Value(1.0), 1) ? ({ const Value t73804[] = {({ const Value t73807 = ({ const Value t73805 = st6_39631; ({ const Value t73806[] = {Value(1.0)}; invoke(t73805, NM(74), SITE(45563), t73806, uint32_t(1)); }); }); ({ const Value t73808[] = {Value(function(w4615, "", 2, {st6_39631}, 2))}; invoke(t73807, NM(16), SITE(45564), t73808, uint32_t(1)); }); })}; call(G.mid22_4528, undefined, t73804, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_39629) * 1.5))), Value(6.0)}; call(G.clamp4_264, undefined, t73803, uint32_t(3)); });
Value dx_39635 = ({ const Value t73809[] = {(truthy(lengthOf(g_39633, SITE(45566))) ? ({ const Value t73810[] = {g_39633}; call(G.mid22_4528, undefined, t73810, uint32_t(1)); }) : Value(3.0)), Value((num(w_39628) * 1.5)), Value(6.0)}; call(G.clamp4_264, undefined, t73809, uint32_t(3)); });
double nc_39636 = Jmax(1.0, Jround(((num(D11_39624) - 0.8) / num(dx_39635))));
double y02_39637 = ({ Value t73811 = element(ys_39630, 0.0); (num(t73811) - (0.3 * num(dy_39634))); });
return made(SHAPE(703), {Value(y02_39637), dy_39634, Value(nc_39636), listed({Value((255.0 * Jmin(0.8, ((num(w_39628) * nc_39636) / num(D11_39624))))), Value((255.0 * Jmin(0.66, (num(h4_39629) / num(dy_39634))))), Value(Jmax(1.0, Jmin(200.0, Jround(((num(get(s2_39623, NM(369), SITE(45567))) - y02_39637) / num(dy_39634)))))), Value((num(({ const Value t73812[] = {get(s2_39623, NM(126), SITE(45568)), Value(Jround((num(get(s2_39623, NM(4), SITE(45569))) * 9.0)))}; call(G.hash_268, undefined, t73812, uint32_t(2)); })) * 255.0))})});
}
// function 137608
Value w4604(const Call& c) { Globals& G = *now_; (void)c;     Value q2_39638 = c[0]; 
return Value(({ Value t73814 = get(q2_39638, NM(140), SITE(45570)); less(t73814, Value(({ double t73813 = G.SLIM2_4519; (t73813 * num(get(q2_39638, NM(4), SITE(45571)))); })), 0); }));
}
// of4 138222
Value f4725(Value s2_40260) { 
Value u_40261 = s2_40260;
while (truthy(get(u_40261, NM(176), SITE(46300)))) {
(void)(u_40261 = get(u_40261, NM(176), SITE(46301)));
}
return get(u_40261, NM(1310), SITE(46302));
}
// lanesEach 139537
Value w4823(const Call& c) { (void)c;      
return Value(2.0);
}
// p 139754
Value f4842(double q2_40968, double k_40969, double X_40959, Value o_40960, double r4_40962, Value y_40961, Value out10_40878, Value cache2_40883, Value sc_40876, Value S03_40880) { 
return ({ Value t76238 = add(o_40960, Value(((std::cos(q2_40968) * r4_40962) * k_40969))); f4848(Value(X_40959), t76238, add(y_40961, Value(((std::sin(q2_40968) * r4_40962) * k_40969))), out10_40878, cache2_40883, sc_40876, S03_40880); });
}
// paint4 139930
Value f4874(Value c2_41229, Value L5_41222) { 
return ({ const Value t76564 = (truthy(L5_41222) ? ({ const Value t76562 = L5_41222; ({ const Value t76563[] = {c2_41229}; invoke(t76562, NM(193), SITE(47565), t76563, uint32_t(1)); }); }) : c2_41229); ({ const Value t76565[] = {Value(function(w4875, "", 1, {}, 2))}; invoke(t76564, NM(16), SITE(47566), t76565, uint32_t(1)); }); });
}
// q2 140659
Value f4987(Value p_41970, Value z_41971, Value at19_41900, Value sc_41897) { 
return ({ const Value t77619[] = {p_41970, Value((30.0 - num(z_41971))), f4985(p_41970, sc_41897)}; call(at19_41900, undefined, t77619, uint32_t(3)); });
}
// P15 143862
Value f5022(Value y_42158, Value trim__42144, Value two11_42129, Value body__42143) { 
return (truthy(({ const Value t77949 = trim__42144; !truthy(t77949) ? t77949 : Value(less(y_42158, two11_42129, 1)); })) ? trim__42144 : body__42143);
}
// wing 144061
Value w5051(const Call& c) { (void)c;   const Value A3_42360 = c.fn->held_()[0];  Value v_42363 = c[0]; 
return Value((num(v_42363) - (num(get(A3_42360, NM(394), SITE(48525))) * 100.0)));
}
// function 144611
Value w5160(const Call& c) { (void)c;     Value p_42914 = c[0]; 
return Value(std::fabs(num(element(get(p_42914, NM(124), SITE(49363)), 0.0))));
}
// function 144883
Value w5215(const Call& c) { (void)c;   const Value s2_43276 = c.fn->held_()[0];  const Value t79745 = listOf(c[0]); Value y_43279 = element(t79745, 0.0); Value a2_43280 = element(t79745, 1.0); Value b_43281 = element(t79745, 2.0); Value e_43282 = element(t79745, 3.0); Value f3_43283 = element(t79745, 4.0); 
return listed({listed({Value((num(s2_43276) * num(a2_43280))), y_43279, e_43282}), listed({Value((num(s2_43276) * num(b_43281))), y_43279, e_43282}), listed({Value((num(s2_43276) * num(b_43281))), y_43279, f3_43283}), listed({Value((num(s2_43276) * num(a2_43280))), y_43279, f3_43283})});
}
// function 154389
Value w5369(const Call& c) { (void)c;   const double v_44423 = num(c.fn->held_()[0]);  Value n3_44424 = c[0]; 
return Value((num(n3_44424) * v_44423));
}
// row9 155626
Value f5388(Value n3_44544, Value v_44545) { Globals& G = *now_; 
return ((looseEqual(v_44545, null) || equal(v_44545, TX(2))) ? TX(2) : glue({TX(2854), n3_44544, TX(2855), ({ const Value t82015[] = {v_44545}; call(G.esc_5121, undefined, t82015, uint32_t(1)); }), TX(2856)}));
}
// function 165018
Value w5522(const Call& c) { (void)c;   const Value fx2_45337 = c.fn->held_()[0]; const Value i_45348 = c.fn->held_()[1]; const Value fy2_45338 = c.fn->held_()[2];  Value j_45349 = c[0]; 
return glue({TX(2999), ({ const Value t83446 = add(fx2_45337, Value((num(i_45348) * 3.0))); ({ const Value t83447[] = {Value(1.0)}; invoke(t83446, NM(437), SITE(52114), t83447, uint32_t(1)); }); }), TX(2987), ({ const Value t83449 = Value(({ double t83448 = (num(fy2_45338) - 13.0); (t83448 + (num(j_45349) * 3.5)); })); ({ const Value t83450[] = {Value(1.0)}; invoke(t83449, NM(437), SITE(52115), t83450, uint32_t(1)); }); }), TX(3000), (truthy(Jmod(num(add(i_45348, j_45349)), 2.0)) ? TX(376) : TX(2892)), TX(3001)});
}
// function 171084
Value w5662(const Call& c) { (void)c;     Value t2_45882 = c[0]; 
return made(SHAPE(848), {get(t2_45882, NM(91), SITE(53344)), get(t2_45882, NM(39), SITE(53345)), Value(array())});
}
// function 172187
Value w5680(const Call& c) { (void)c;     Value __45975 = c[0]; Value k2_45976 = c[1]; 
return k2_45976;
}
// function 172041
Value w5689(const Call& c) { (void)c;     const Value t84910 = listOf(c[0]); Value i_45995 = element(t84910, 0.0); Value v_45996 = element(t84910, 1.0); 
return listed({i_45995, v_45996});
}
// function 172459
Value w5747(const Call& c) { (void)c;   const Value ref_46195 = c.fn->held_()[0];  Value c3_46207 = c[0]; 
return Value(({ Value t85381 = get(c3_46207, NM(80), SITE(54038)); equal(t85381, Value(num(ref_46195))); }));
}
// function 176589
Value w6043(const Call& c) { (void)c;   const Value s2_47230 = c.fn->held_()[0];  Value p2_47277 = c[0]; 
(void)({ const Value t89204 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t89205[] = {Value(function(w6044, "", 2, {p2_47277, s2_47230}, 2))}; invoke(t89204, NM(21), SITE(57561), t89205, uint32_t(1)); }); });
return undefined;
}
// function 177164
Value w6093(const Call& c) { (void)c;     Value q2_47429 = c[0]; 
return listed({get(q2_47429, NM(80), SITE(57791)), q2_47429});
}
// function 177501
Value w6116(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47507 = truthy(c.fn->held_()[0]); const Value t_47509 = c.fn->held_()[1];  Value p2_47519 = c[0]; 
return (clu_47507 ? ({ const Value t89715[] = {p2_47519, made(SHAPE(1006), {Value(less(t_47509, Value(2.6), 1))})}; call(G.clutch_2427, undefined, t89715, uint32_t(2)); }) : ({ const Value t89716[] = {p2_47519}; call(G.gears_2464, undefined, t89716, uint32_t(1)); }));
}
// put7 177626
Value f6146(Value id_47619, double x_47620, double y_47621, Value on14_47622, Value more8_47623, Value W9_47616) { Globals& G = *now_; 
const Value t89881 = listOf(({ const Value t89880 = ({ const Value t89879 = ({ Value t89872; t89872 = ({ const Value t89873 = more8_47623; if (t89873.none()) goto L89871; get(t89873, NM(111), SITE(57994)); }); L89871: t89872; }); truthy(t89879) ? t89879 : ({ Value t89878 = G.SIZE5_6057; element(t89878, ({ const Value t89877 = ({ Value t89875; t89875 = ({ const Value t89876 = more8_47623; if (t89876.none()) goto L89874; get(t89876, NM(2394), SITE(57995)); }); L89874: t89875; }); truthy(t89877) ? t89877 : id_47619; })); }); }); truthy(t89880) ? t89880 : listed({Value(0.3), Value(0.3)}); })); Value w_47624 = element(t89881, 0.0); Value h5_47625 = element(t89881, 1.0);
(void)({ const Value t89882 = W9_47616; ({ const Value t89883[] = {({ Obj* t89884 = object(7); t89884->put(NM(80), id_47619); t89884->put(NM(7), Value(x_47620)); t89884->put(NM(8), Value(y_47621)); t89884->put(NM(4), w_47624); t89884->put(NM(140), h5_47625); t89884->put(NM(220), on14_47622); copyInto(t89884, more8_47623); Value{t89884}; })}; invoke(t89882, NM(2), SITE(57996), t89883, uint32_t(1)); }); });
return undefined;
}
// function 177939
Value w6166(const Call& c) { (void)c;   const Value p2_47700 = c.fn->held_()[0];  const Value t90093 = listOf(c[0]); Value a2_47701 = element(t90093, 0.0); Value w2_47702 = element(t90093, 1.0); Value h5_47703 = element(t90093, 2.0); Value q3_47704 = element(t90093, 3.0); Value n3_47705 = c[1]; 
(void)({ const Value t90094 = p2_47700; ({ const Value t90095[] = {a2_47701, Value(0.0), w2_47702, h5_47703, TX(4318), TX(4319), Value(0.02)}; invoke(t90094, NM(61), SITE(58109), t90095, uint32_t(7)); }); });
(void)({ const Value t90096 = p2_47700; ({ const Value t90097[] = {add(a2_47701, Value(0.008)), Value(0.006), Value((num(w2_47702) - 0.016)), Value((num(h5_47703) * (0.35 + (0.1 * Jmod((num(n3_47705) * 3.0), 5.0))))), element(listed({TX(4320), TX(4147), TX(4057), TX(4321), TX(4322), TX(4320), TX(4323)}), n3_47705), Value(0.0)}; invoke(t90096, NM(61), SITE(58110), t90097, uint32_t(6)); }); });
(void)({ const Value t90098 = p2_47700; ({ const Value t90099[] = {Value((num(a2_47701) - 0.004)), Value((num(h5_47703) - 0.015)), add(w2_47702, Value(0.008)), Value(0.022), ({ Value t90100 = listed({TX(1832), TX(1840), TX(1834)}); element(t90100, Jmod(num(n3_47705), 3.0)); })}; invoke(t90098, NM(61), SITE(58111), t90099, uint32_t(5)); }); });
(void)({ const Value t90101 = p2_47700; ({ const Value t90102[] = {add(a2_47701, Value(0.012)), Value((num(h5_47703) * 0.3)), Value((num(w2_47702) - 0.024)), Value(0.042), TX(4307), Value(0.0)}; invoke(t90101, NM(61), SITE(58112), t90102, uint32_t(6)); }); });
(void)({ const Value t90103 = p2_47700; ({ const Value t90104[] = {q3_47704, add(a2_47701, Value((num(w2_47702) / 2.0))), Value(((num(h5_47703) * 0.3) + 0.01)), Value(0.026), TX(4309)}; invoke(t90103, NM(174), SITE(58113), t90104, uint32_t(5)); }); });
return undefined;
}
// function 178395
Value w6204(const Call& c) { (void)c;     Value p2_47807 = c[0]; 
return ({ const Value t90392 = p2_47807; ({ const Value t90393[] = {Value(0.98), Value(0.735), Value(function(w6205, "", 1, {}, 2))}; invoke(t90392, NM(664), SITE(58266), t90393, uint32_t(3)); }); });
}
// function 178996
Value w6263(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47917 = c.fn->held_()[0];  Value p3_48028 = c[0]; 
return ({ const Value t91122[] = {p3_48028, Value(0.16), ({ const Value t91123[] = {TX(4353)}; call(dim15_47917, undefined, t91123, uint32_t(1)); })}; call(G.spanner_2439, undefined, t91122, uint32_t(3)); });
}
// function 179241
Value w6268(const Call& c) { (void)c;   const double c2_48044 = num(c.fn->held_()[0]); const Value W9_48048 = c.fn->held_()[1];  Value n3_48059 = c[0]; Value k_48060 = c[1]; 
return ({ Value t91187 = add(TX(4497), k_48060); double t91188 = ((c2_48044 - 0.3) + (num(k_48060) * 0.38)); f6267(t91187, t91188, 1.93, TX(596), made(SHAPE(286), {listed({Value(0.34), Value(0.2)})}), W9_48048); });
}
// function 179600
Value w6289(const Call& c) { (void)c;     Value p2_48129 = c[0]; 
(void)({ const Value t91452 = p2_48129; ({ const Value t91453[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1910), Value(0.0)}; invoke(t91452, NM(61), SITE(58813), t91453, uint32_t(6)); }); });
(void)({ const Value t91454 = p2_48129; ({ const Value t91455[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4425), Value(1.0), Value(0.004)}; invoke(t91454, NM(61), SITE(58814), t91455, uint32_t(7)); }); });
(void)({ const Value t91456 = p2_48129; ({ const Value t91457[] = {TX(4549), Value(0.05), Value(0.055), Value(0.06), TX(4550)}; invoke(t91456, NM(174), SITE(58815), t91457, uint32_t(5)); }); });
(void)({ const Value t91458 = p2_48129; ({ const Value t91459[] = {TX(4551), Value(0.05), Value(0.015), Value(0.04), TX(4550)}; invoke(t91458, NM(174), SITE(58816), t91459, uint32_t(5)); }); });
return undefined;
}
// function 181625
Value w6578(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49046 = c.fn->held_()[0];  Value p2_49052 = c[0]; 
return ({ const Value t93413[] = {p2_49052, made(SHAPE(1013), {Value(less(t_49046, Value(1.4), 1))})}; call(G.pan2_2462, undefined, t93413, uint32_t(2)); });
}
// function 181689
Value w6595(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49091 = c.fn->held_()[0]; const double down5_49103 = num(c.fn->held_()[1]);  Value p3_49112 = c[0]; 
return ({ const Value t93499[] = {p3_49112, made(SHAPE(1005), {get(G22_49091, NM(497), SITE(60057)), Value((down5_49103 > 0.5))})}; call(G.gearbox_2426, undefined, t93499, uint32_t(2)); });
}
// visit2 182603
Value f6652(Value mem_49316, Value room9_49317, Value q2_49318) { Globals& G = *now_; 
Value n3_49319 = ({ Value t93859 = ({ const Value t93857 = mem_49316; Value t93856 = get(t93857, NM(2481), SITE(60254)); if (!truthy(t93856)) { t93856 = Value(object()); set(t93857, NM(2481), t93856, SITE(60255)); } t93856; }); ({ const Value t93858 = add(({ const Value t93855 = element(get(mem_49316, NM(2481), SITE(60253)), room9_49317); truthy(t93855) ? t93855 : Value(0.0); }), Value(1.0)); put(t93859, room9_49317, t93858); t93858; }); }); Value R6_49320 = ({ const Value t93860[] = {({ Value t93865 = ({ double t93862 = (num(n3_49319) * 7.0); add(Value(t93862), ({ const Value t93861 = element(made(SHAPE(1154), {Value(3.0), Value(5.0), Value(11.0)}), room9_49317); truthy(t93861) ? t93861 : Value(0.0); })); }); add(t93865, Value((num(({ const Value t93864 = mem_49316; Value t93863 = get(t93864, NM(492), SITE(60256)); if (!truthy(t93863)) { t93863 = Value(1.0); set(t93864, NM(492), t93863, SITE(60257)); } t93863; })) * 101.0))); })}; call(G.seeded_6290, undefined, t93860, uint32_t(1)); }); Value told5_49321 = ({ const Value t93867 = mem_49316; Value t93866 = get(t93867, NM(2197), SITE(60258)); if (!truthy(t93866)) { t93866 = Value(object()); set(t93867, NM(2197), t93866, SITE(60259)); } t93866; }); Value rare4_49322 = ({ const Value t93869 = mem_49316; Value t93868 = get(t93869, NM(1554), SITE(60260)); if (!truthy(t93868)) { t93868 = Value(object()); set(t93869, NM(1554), t93868, SITE(60261)); } t93868; }); Value said2_49323 = ({ const Value t93871 = mem_49316; Value t93870 = get(t93871, NM(2238), SITE(60262)); if (!truthy(t93870)) { t93870 = Value(object()); set(t93871, NM(2238), t93870, SITE(60263)); } t93870; }); Value may_49324 = ({ const Value t93872 = element(G.ROOMS3_6285, room9_49317); ({ const Value t93873[] = {Value(function(w6653, "", 1, {n3_49319, told5_49321, q2_49318}, 2))}; invoke(t93872, NM(70), SITE(60264), t93873, uint32_t(1)); }); }); Value stories_49325 = Value(array());
while (truthy(({ const bool t93874 = less(lengthOf(stories_49325, SITE(60265)), Value(2.0), 0); !t93874 ? Value(t93874) : lengthOf(may_49324, SITE(60266)); }))) {
(void)({ const Value t93875 = stories_49325; ({ Arr* t93876 = array(1); spread(t93876, ({ const Value t93877 = may_49324; ({ const Value t93878[] = {Value(double(i32(({ Value t93879 = call(R6_49320, undefined, nullptr, uint32_t(0)); (num(t93879) * num(lengthOf(may_49324, SITE(60267)))); })) | i32(0.0))), Value(1.0)}; invoke(t93877, NM(526), SITE(60268), t93878, uint32_t(2)); }); })); const Value t93876r = invoke(t93875, NM(2), SITE(60269), t93876->a, uint32_t(t93876->n)); keep(t93876); t93876r; }); });
}
for (Walk t93880(stories_49325); t93880.next();) { Value k_49329 = t93880.now();
(void)({ const Value t93881 = n3_49319; put(told5_49321, k_49329, t93881); t93881; });
}
Value found2_49326 = null;
Value at19_49327 = ({ const Value t93884 = ({ const Value t93882 = global(NM(50), SITE(60270)); ({ const Value t93883[] = {G.RARE5_6286}; invoke(t93882, NM(112), SITE(60271), t93883, uint32_t(1)); }); }); ({ const Value t93885[] = {Value(function(w6654, "", 1, {room9_49317}, 2))}; invoke(t93884, NM(70), SITE(60272), t93885, uint32_t(1)); }); });
for (Walk t93886(at19_49327); t93886.next();) { Value k_49331 = t93886.now();
{
Value p_49332 = call(R6_49320, undefined, nullptr, uint32_t(0));
double long4_49333 = (num(n3_49319) - num(({ const Value t93887 = element(rare4_49322, k_49331); !t93887.none() ? t93887 : Value(0.0); })));
if (truthy(({ const bool t93892 = ((!truthy(found2_49326) && less(p_49332, Value((num(element(element(G.RARE5_6286, k_49331), 1.0)) * (1.0 + (Jmax(0.0, (long4_49333 - 90.0)) / 45.0)))), 0)) && ((num(n3_49319) - num(({ const Value t93888 = element(rare4_49322, k_49331); !t93888.none() ? t93888 : Value((-99.0)); }))) >= 40.0)); !t93892 ? Value(t93892) : ({ const Value t93889 = element(G.RARE5_6286, k_49331); const Value t93890 = element(t93889, Value(2.0)); ({ const Value t93891[] = {q2_49318}; call(t93890, t93889, t93891, uint32_t(1)); }); }); }))) {
{
(void)(found2_49326 = k_49331);
(void)({ const Value t93893 = n3_49319; put(rare4_49322, k_49331, t93893); t93893; });
}
}
}
}
return made(SHAPE(1155), {n3_49319, room9_49317, stories_49325, found2_49326, f6648(said2_49323, ({ const Value t93897 = ({ Value t93895; t93895 = ({ const Value t93896 = element(G.OWN9_6234, room9_49317); if (t93896.none()) goto L93894; get(t93896, NM(1473), SITE(60273)); }); L93894: t93895; }); truthy(t93897) ? t93897 : room9_49317; }), TX(4844), n3_49319, R6_49320), R6_49320, Value((truthy(get(q2_49318, NM(2445), SITE(60278))) ? (equal(({ const Value t93898 = get(q2_49318, NM(2445), SITE(60274)); invoke(t93898, NM(2484), SITE(60275), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t93899 = get(q2_49318, NM(2445), SITE(60276)); invoke(t93899, NM(2485), SITE(60277), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t93900 = listed({TX(3636), TX(4734), TX(4729)}); element(t93900, Jmod(num(n3_49319), 3.0)); })});
}
// function 184439
Value w6708(const Call& c) { (void)c;   const Value l_49591 = c.fn->held_()[0];  Value c2_49601 = c[0]; 
return Value(({ Value t94411 = get(c2_49601, NM(80), SITE(60693)); equal(t94411, get(get(l_49591, NM(1137), SITE(60694)), NM(80), SITE(60695))); }));
}
// function 188950
Value w6776(const Call& c) { (void)c;   const double W9_49888 = num(c.fn->held_()[0]); const Value fat_49887 = c.fn->held_()[1]; const Value c2_49889 = c.fn->held_()[2]; const double lw_49890 = num(c.fn->held_()[3]); const Value f3_49882 = c.fn->held_()[4];  Value p3_49902 = c[0]; 
(void)({ const Value t94996 = p3_49902; ({ const Value t94997[] = {glue({TX(5001), Value(((-0.225) * W9_49888)), TX(4229), Value(((-0.27) * W9_49888)), TX(5002), Value(((-0.25) * W9_49888)), TX(5003), Value(((0.2 * W9_49888) + (0.1 * num(fat_49887)))), TX(393), Value(((0.21 * W9_49888) + (0.13 * num(fat_49887)))), TX(5004), Value(((0.17 * W9_49888) + (0.06 * num(fat_49887)))), TX(5005), Value((0.15 * W9_49888)), TX(5006)}), c2_49889, Value(1.0), Value(lw_49890)}; invoke(t94996, NM(550), SITE(61175), t94997, uint32_t(4)); }); });
(void)({ const Value t94998 = p3_49902; ({ const Value t94999[] = {glue({TX(5001), Value(((-0.225) * W9_49888)), TX(4229), Value(((-0.27) * W9_49888)), TX(5002), Value(((-0.25) * W9_49888)), TX(5003), Value(((-0.12) * W9_49888)), TX(393), Value(((-0.13) * W9_49888)), TX(5002), Value(((-0.09) * W9_49888)), TX(5007)}), TX(5008), Value(0.0)}; invoke(t94998, NM(550), SITE(61176), t94999, uint32_t(3)); }); });
if (!equal(get(f3_49882, NM(176), SITE(61177)), c2_49889)) {
(void)({ const Value t95000 = p3_49902; ({ const Value t95001[] = {glue({TX(5009), Value(((0.18 * W9_49888) + (0.08 * num(fat_49887)))), TX(5010), Value(((0.18 * W9_49888) + (0.06 * num(fat_49887)))), TX(5011), Value((0.15 * W9_49888)), TX(5012)}), get(f3_49882, NM(176), SITE(61178)), TX(5013), Value(0.003)}; invoke(t95000, NM(550), SITE(61179), t95001, uint32_t(4)); }); });
}
if (truthy(get(f3_49882, NM(2511), SITE(61180)))) {
(void)({ const Value t95002 = p3_49902; ({ const Value t95003[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_49882, NM(2511), SITE(61181)), Value(0.022)}; invoke(t95002, NM(117), SITE(61182), t95003, uint32_t(3)); }); });
}
if (truthy(get(f3_49882, NM(892), SITE(61183)))) {
(void)({ const Value t95004 = p3_49902; ({ const Value t95005[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_49882, NM(892), SITE(61184)), Value(1.0), Value(0.003)}; invoke(t95004, NM(124), SITE(61185), t95005, uint32_t(4)); }); });
}
return undefined;
}
// function 190310
Value w6789(const Call& c) { (void)c;     Value p2_49948 = c[0]; 
(void)({ const Value t95078 = p2_49948; ({ const Value t95079[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t95078, NM(239), SITE(61215), t95079, uint32_t(4)); }); });
(void)({ const Value t95080 = p2_49948; ({ const Value t95081[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1196), {Value(1.0), Value(1.0), Value(false)})}; invoke(t95080, NM(1137), SITE(61216), t95081, uint32_t(5)); }); });
return undefined;
}
// function 193530
Value w6819(const Call& c) { Globals& G = *now_; (void)c;     const Value t95348 = listOf(c[0]); Value k_50035 = element(t95348, 0.0); Value v_50036 = element(t95348, 1.0); 
return ({ const Value t95349 = G.host4_6744; ({ const Value t95350[] = {TX(3009), made(SHAPE(1209), {k_50035, v_50036})}; invoke(t95349, NM(2528), SITE(61475), t95350, uint32_t(2)); }); });
}
// set8 194189
Value f6846(Value v_50142, Value key7_50137, Value el2_50136) { Globals& G = *now_; 
(void)({ const Value t95758 = v_50142; put(G.S43_6763, key7_50137, t95758); t95758; });
(void)({ const Value t95759 = get(el2_50136, NM(18), SITE(61933)); ({ const Value t95760[] = {TX(3232), Value(less(v_50142, Value(0.0), 1))}; invoke(t95759, NM(19), SITE(61934), t95760, uint32_t(2)); }); });
(void)({ Value t95762 = get(get(el2_50136, NM(2562), SITE(61935)), NM(22), SITE(61936)); ({ const Value t95761 = add(Value((num(v_50142) * 100.0)), TX(5113)); set(t95762, NM(42), t95761, SITE(61937)); t95761; }); });
(void)({ const Value t95763 = el2_50136; ({ const Value t95764[] = {TX(5114), Value(Jround((num(v_50142) * 100.0)))}; invoke(t95763, NM(106), SITE(61938), t95764, uint32_t(2)); }); });
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6846(const Call& c) { (void)c; const Value key7_50137 = c.fn->held_()[0]; const Value el2_50136 = c.fn->held_()[1]; return Value(f6846(c[0], key7_50137, el2_50136)); }
// spray2 194233
Value f6851(Value v_50154) { Globals& G = *now_; 
(void)(v_50154 = ({ const Value t95790 = v_50154; !truthy(t95790) ? t95790 : call(G.nosOn_6828, undefined, nullptr, uint32_t(0)); }));
if (({ Value t95791 = v_50154; equal(t95791, G.spraying_6830); })) {
return undefined;
}
(void)(G.spraying_6830 = v_50154);
(void)({ const Value t95792 = G.host4_6744; ({ const Value t95793[] = {TX(3009), made(SHAPE(1209), {Value(11.0), Value(num(v_50154))})}; invoke(t95792, NM(2528), SITE(61965), t95793, uint32_t(2)); }); });
if (truthy(v_50154)) {
(void)({ const Value t95794[] = {Value(15.0)}; call(G.buzz_6802, undefined, t95794, uint32_t(1)); });
}
return undefined;
}
// openSheet 195609
Value f6862(Value k_50185, Value again4_50186) { Globals& G = *now_; 
if ((!truthy(again4_50186) || !equal(k_50185, G.sheet9_6988))) {
(void)(G.openK_6993 = (G.openG_6994 = TX(2)));
}
bool same_50187 = equal(G.sheet9_6988, k_50185); Value listY_50188 = (truthy(({ const Value t96004 = again4_50186; !truthy(t96004) ? t96004 : G.openK_6993; })) ? ({ Value t96000; t96000 = ({ const Value t96003 = ({ const Value t96001 = G.shEl_6990; ({ const Value t96002[] = {TX(5134)}; invoke(t96001, NM(2575), SITE(62216), t96002, uint32_t(1)); }); }); if (t96003.none()) goto L95999; get(t96003, NM(2576), SITE(62217)); }); L95999: t96000; }) : null);
(void)(G.sheet9_6988 = ((!truthy(again4_50186) && same_50187) ? TX(2) : k_50185));
(void)({ Value t96006 = G.shEl_6990; ({ const bool t96005 = !truthy(G.sheet9_6988); set(t96006, NM(1158), Value(t96005), SITE(62218)); t96005; }); });
if (truthy(get(G.S43_6763, NM(1137), SITE(62219)))) {
(void)call(G.litNow_7113, undefined, nullptr, uint32_t(0));
}
if (!truthy(G.sheet9_6988)) {
{
(void)(G.shutAt_7068 = ({ const Value t96007 = global(NM(218), SITE(62220)); invoke(t96007, NM(219), SITE(62221), nullptr, uint32_t(0)); }));
return ({ const Value t96008 = G.more7_6996; invoke(t96008, NM(530), SITE(62222), nullptr, uint32_t(0)); });
}
}
(void)(G.laid2_6989 = call(G.flatWay_7003, undefined, nullptr, uint32_t(0)));
if ((equal(k_50185, TX(3026)) && !truthy(({ const Value t96009 = again4_50186; !truthy(t96009) ? t96009 : Value(same_50187); })))) {
(void)call(G.hereFirst_7092, undefined, nullptr, uint32_t(0));
}
if ((equal(k_50185, TX(3026)) && !truthy(call(G.dragging_7098, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t96010 = G.tour_7080; ({ const Value t96011[] = {Value(1.0)}; invoke(t96010, NM(766), SITE(62223), t96011, uint32_t(1)); }); });
}
Value y_50189 = (truthy(({ const Value t96017 = again4_50186; !truthy(t96017) ? t96017 : Value(same_50187); })) ? ({ Value t96013; t96013 = ({ const Value t96016 = ({ const Value t96014 = G.shEl_6990; ({ const Value t96015[] = {TX(5135)}; invoke(t96014, NM(2575), SITE(62224), t96015, uint32_t(1)); }); }); if (t96016.none()) goto L96012; get(t96016, NM(2576), SITE(62225)); }); L96012: t96013; }) : Value(0.0));
(void)({ const Value t96018 = get(G.shEl_6990, NM(18), SITE(62226)); ({ const Value t96019[] = {TX(1718), Value(((equal(k_50185, TX(1718)) && equal(get(G.S43_6763, NM(1221), SITE(62227)), TX(3062))) && !truthy(get(G.S43_6763, NM(680), SITE(62228)))))}; invoke(t96018, NM(19), SITE(62229), t96019, uint32_t(2)); }); });
(void)({ const Value t96020 = get(G.shEl_6990, NM(18), SITE(62230)); ({ const Value t96021[] = {TX(2396), Value(equal(k_50185, TX(3026)))}; invoke(t96020, NM(19), SITE(62231), t96021, uint32_t(2)); }); });
(void)({ const Value t96022 = get(G.shEl_6990, NM(18), SITE(62232)); ({ const Value t96023[] = {TX(5136), Value(!!truthy(({ const bool t96026 = !(equal(k_50185, TX(3026)) && (({ Value t96025 = ({ const Value t96024 = global(NM(218), SITE(62233)); invoke(t96024, NM(219), SITE(62234), nullptr, uint32_t(0)); }); (num(t96025) - num(G.overAt_7105)); }) < 3000.0)); !t96026 ? Value(t96026) : call(G.rolling_7066, undefined, nullptr, uint32_t(0)); })))}; invoke(t96022, NM(19), SITE(62235), t96023, uint32_t(2)); }); });
(void)({ const Value t96027 = get(G.shEl_6990, NM(18), SITE(62236)); ({ const Value t96028[] = {TX(1120), Value(!!truthy(G.openK_6993))}; invoke(t96027, NM(19), SITE(62237), t96028, uint32_t(2)); }); });
(void)({ Value t96043 = G.shEl_6990; ({ const Value t96042 = (equal(k_50185, TX(3248)) ? glue({TX(5137), ({ const Value t96029 = G.PAGE_7025; invoke(t96029, NM(702), SITE(62238), nullptr, uint32_t(0)); }), TX(2848)}) : glue({(equal(k_50185, TX(3026)) ? glue({TX(5138), (truthy(get(G.S43_6763, NM(680), SITE(62241))) ? TX(2) : ({ const Value t96032 = ({ const Value t96030 = listed({listed({TX(3355), TX(5139)}), listed({TX(5140), TX(5141)})}); ({ const Value t96031[] = {Value(function(w6863, "", 1, {}, 2))}; invoke(t96030, NM(16), SITE(62239), t96031, uint32_t(1)); }); }); ({ const Value t96033[] = {TX(2)}; invoke(t96032, NM(17), SITE(62240), t96033, uint32_t(1)); }); })), TX(5142), (truthy(({ const Value t96034 = G.evening2_6999; invoke(t96034, NM(1713), SITE(62242), nullptr, uint32_t(0)); })) ? TX(2957) : TX(2)), TX(5143), (truthy(({ const bool t96035 = !truthy(call(G.dragging_7098, undefined, nullptr, uint32_t(0))); !t96035 ? Value(t96035) : get(get(G.evening2_6999, NM(695), SITE(62244)), NM(1891), SITE(62245)); })) ? glue({TX(5144), get(G.evening2_6999, NM(425), SITE(62243))}) : TX(5145)), TX(5146)}) : glue({TX(5147), (equal(k_50185, TX(5092)) ? TX(2) : add(add(TX(5148), G.CHEV_6997), TX(5149))), TX(2944), element(({ const Value t96036 = G.PAGES3_6991; ({ const Value t96037[] = {Value(function(w6864, "", 1, {k_50185}, 2))}; invoke(t96036, NM(208), SITE(62246), t96037, uint32_t(1)); }); }), 1.0), TX(5150)})), TX(5137), (truthy(({ const Value t96038 = get(G.S43_6763, NM(680), SITE(62247)); !truthy(t96038) ? t96038 : element(G.INRACE_7001, k_50185); })) ? glue({TX(5151), call(G.raceLine_7002, undefined, nullptr, uint32_t(0)), TX(2803)}) : TX(2)), ({ const Value t96039 = G.PAGE_7025; const Value t96040 = element(t96039, k_50185); call(t96040, t96039, nullptr, uint32_t(0)); }), (equal(k_50185, TX(3026)) ? TX(2) : ({ const Value t96041[] = {k_50185}; call(G.footer_7065, undefined, t96041, uint32_t(1)); })), TX(2848)})); set(t96043, NM(108), t96042, SITE(62248)); t96042; }); });
if (truthy(({ const Value t96046 = G.openK_6993; !truthy(t96046) ? t96046 : ({ const Value t96044 = G.shEl_6990; ({ const Value t96045[] = {TX(5152)}; invoke(t96044, NM(2575), SITE(62249), t96045, uint32_t(1)); }); }); }))) {
(void)({ const Value t96047 = G.shEl_6990; ({ const Value t96048[] = {TX(5153), ({ const Value t96049[] = {G.openK_6993}; call(G.listOf_7018, undefined, t96049, uint32_t(1)); })}; invoke(t96047, NM(2577), SITE(62250), t96048, uint32_t(2)); }); });
}
(void)({ Value t96054 = ({ const Value t96051 = G.shEl_6990; ({ const Value t96052[] = {TX(5135)}; invoke(t96051, NM(2575), SITE(62251), t96052, uint32_t(1)); }); }); ({ const Value t96053 = ({ const Value t96050 = y_50189; truthy(t96050) ? t96050 : Value(0.0); }); set(t96054, NM(2576), t96053, SITE(62252)); t96053; }); });
(void)call(G.labels_7073, undefined, nullptr, uint32_t(0));
(void)({ const Value t96055[] = {listY_50188}; call(G.drop3_7019, undefined, t96055, uint32_t(1)); });
return undefined;
}
Value w6862(const Call& c) { (void)c;  return Value(f6862(c[0], c[1])); }
// watch 128
Value w6960(const Call& c) { (void)c;      
return undefined;
}
// fix 150
Value w6962(const Call& c) { (void)c;     Value v_50449 = c[0]; Value d_50450 = c[1]; 
Value s2_50451 = ({ const Value t97705 = v_50449; ({ const Value t97706[] = {d_50450}; invoke(t97705, NM(437), SITE(64068), t97706, uint32_t(1)); }); });
return (truthy(({ const Value t97709 = regex(TX(5378), ""); ({ const Value t97710[] = {s2_50451}; invoke(t97709, NM(72), SITE(64070), t97710, uint32_t(1)); }); })) ? ({ const Value t97707 = s2_50451; ({ const Value t97708[] = {Value(1.0)}; invoke(t97707, NM(74), SITE(64069), t97708, uint32_t(1)); }); }) : s2_50451);
}
// pour 1021
Value f7090(Value l_50892, double y_50893, double W9_50894, Value S44_50854, Value x_50872, double full_50869) { 
if (!truthy(get(S44_50854, NM(1267), SITE(65237)))) {
return undefined;
}
(void)({ const Value t98902 = TX(5449); set(x_50872, NM(27), t98902, SITE(65238)); t98902; });
(void)({ const Value t98903 = x_50872; ({ const Value t98904[] = {l_50892, Value(y_50893), Value(W9_50894), Value(2.5)}; invoke(t98903, NM(46), SITE(65239), t98904, uint32_t(4)); }); });
(void)({ const Value t98905 = TX(12); set(x_50872, NM(27), t98905, SITE(65240)); t98905; });
(void)({ const Value t98906 = x_50872; ({ const Value t98907[] = {l_50892, Value(y_50893), Value(((W9_50894 * full_50869) / 60.0)), Value(2.5)}; invoke(t98906, NM(46), SITE(65241), t98907, uint32_t(4)); }); });
return undefined;
}
// live 1638
Value w7172(const Call& c) { (void)c;   const Value clamp64_51218 = c.fn->held_()[0]; const Value press3_51223 = c.fn->held_()[1]; const Value U2_51227 = c.fn->held_()[2]; const Value oilT2_51220 = c.fn->held_()[3]; const Value oilP2_51219 = c.fn->held_()[4]; const Value water5_51221 = c.fn->held_()[5];  Value p_51358 = c[0]; Value S44_51359 = c[1]; Value D11_51360 = c[2]; Value v_51361 = c[3]; 
Value t_51362 = get(v_51361, NM(174), SITE(65895)); Value B14_51363 = ({ const Value t99720[] = {({ const Value t99721[] = {t_51362, D11_51360}; call(press3_51223, undefined, t99721, uint32_t(2)); })}; call(clamp64_51218, undefined, t99720, uint32_t(1)); }); Value rows6_51364 = listed({listed({TX(5505), ({ const Value t99725 = ({ const Value t99722 = U2_51227; ({ const Value t99723[] = {TX(5390), Value(Jmax(0.0, num(({ const Value t99724 = get(t_51362, NM(2054), SITE(65896)); truthy(t99724) ? t99724 : Value(0.0); }))))}; invoke(t99722, NM(267), SITE(65897), t99723, uint32_t(2)); }); }); ({ const Value t99726[] = {({ const Value t99727 = U2_51227; ({ const Value t99728[] = {TX(5390), Value(2.0)}; invoke(t99727, NM(2664), SITE(65898), t99728, uint32_t(2)); }); })}; invoke(t99725, NM(437), SITE(65899), t99726, uint32_t(1)); }); }), B14_51363, TX(5557)}), listed({TX(4146), Value(toStr(Value(Jround(num(({ const Value t99729 = U2_51227; ({ const Value t99730[] = {TX(5299), get(t_51362, NM(2533), SITE(65900))}; invoke(t99729, NM(267), SITE(65901), t99730, uint32_t(2)); }); })))))), ({ const Value t99731[] = {t_51362}; call(oilT2_51220, undefined, t99731, uint32_t(1)); }), (less(({ const Value t99732 = get(t_51362, NM(2533), SITE(65902)); truthy(t99732) ? t99732 : Value(0.0); }), Value(135.0), 1) ? TX(5558) : TX(5559))}), listed({TX(5560), ({ const Value t99736 = ({ const Value t99733 = U2_51227; ({ const Value t99734[] = {TX(5390), ({ const Value t99735 = get(t_51362, NM(2695), SITE(65903)); truthy(t99735) ? t99735 : Value(0.0); })}; invoke(t99733, NM(267), SITE(65904), t99734, uint32_t(2)); }); }); ({ const Value t99737[] = {({ const Value t99738 = U2_51227; ({ const Value t99739[] = {TX(5390), Value(1.0)}; invoke(t99738, NM(2664), SITE(65905), t99739, uint32_t(2)); }); })}; invoke(t99736, NM(437), SITE(65906), t99737, uint32_t(1)); }); }), ({ const Value t99740[] = {t_51362}; call(oilP2_51219, undefined, t99740, uint32_t(1)); }), (truthy(({ const Value t99742 = get(t_51362, NM(2532), SITE(65907)); !truthy(t99742) ? t99742 : Value(less(({ const Value t99741 = get(t_51362, NM(2695), SITE(65908)); truthy(t99741) ? t99741 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5558) : TX(5559))}), listed({TX(5495), Value(toStr(Value(Jround(num(({ const Value t99743 = U2_51227; ({ const Value t99744[] = {TX(5299), get(t_51362, NM(2694), SITE(65909))}; invoke(t99743, NM(267), SITE(65910), t99744, uint32_t(2)); }); })))))), ({ const Value t99745[] = {t_51362}; call(water5_51221, undefined, t99745, uint32_t(1)); }), (less(({ const Value t99746 = get(t_51362, NM(2694), SITE(65911)); truthy(t99746) ? t99746 : Value(0.0); }), Value(112.0), 1) ? TX(5558) : TX(5559))}), listed({TX(548), Value(toStr(Value(Jround((100.0 * num(({ const Value t99747 = get(t_51362, NM(803), SITE(65912)); truthy(t99747) ? t99747 : Value(0.0); }))))))), ({ const Value t99748 = get(t_51362, NM(803), SITE(65913)); truthy(t99748) ? t99748 : Value(0.0); }), TX(5561)})});
if (truthy(({ const Value t99749 = get(v_51361, NM(220), SITE(65914)); !truthy(t99749) ? t99749 : Value(less(get(p_51358, NM(152), SITE(65915)), Value(0.68), 0)); }))) {
(void)({ const Value t99752 = ({ const Value t99750 = rows6_51364; ({ const Value t99751[] = {Value(0.0), Value(4.0)}; invoke(t99750, NM(74), SITE(65916), t99751, uint32_t(2)); }); }); ({ const Value t99753[] = {Value(function(w7173, "", 2, {p_51358, clamp64_51218}, 2))}; invoke(t99752, NM(21), SITE(65917), t99753, uint32_t(1)); }); });
} else {
if (truthy(get(v_51361, NM(220), SITE(65918)))) {
(void)({ const Value t99754 = rows6_51364; ({ const Value t99755[] = {Value(function(w7174, "", 2, {p_51358, clamp64_51218}, 2))}; invoke(t99754, NM(21), SITE(65919), t99755, uint32_t(1)); }); });
}
}
(void)({ const Value t99756 = p_51358; ({ const Value t99757[] = {get(v_51361, NM(38), SITE(65920)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t99758 = v_51361; ({ const Value t99759[] = {TX(5562), TX(5563)}; invoke(t99758, NM(190), SITE(65921), t99759, uint32_t(2)); }); }), TX(5564), made(SHAPE(1299), {Value(18.0)})}; invoke(t99756, NM(2739), SITE(65922), t99757, uint32_t(7)); }); });
(void)({ const Value t99760 = p_51358; ({ const Value t99761[] = {get(v_51361, NM(1110), SITE(65923)), Value((-43.0)), Value(58.0), Value(15.0), TX(5562), TX(5564), made(SHAPE(1300), {Value(3.0), Value(34.0)})}; invoke(t99760, NM(2739), SITE(65924), t99761, uint32_t(7)); }); });
(void)({ const Value t99762 = p_51358; ({ const Value t99763[] = {get(v_51361, NM(2740), SITE(65925)), Value((-43.0)), Value(71.4), Value(6.6), TX(5565), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t99762, NM(39), SITE(65926), t99763, uint32_t(6)); }); });
(void)({ const Value t99764 = p_51358; ({ const Value t99765[] = {Value((-56.0)), Value(0.0), ({ const Value t99766 = p_51358; ({ const Value t99767[] = {S44_51359, get(v_51361, NM(0), SITE(65927))}; invoke(t99766, NM(1502), SITE(65928), t99767, uint32_t(2)); }); }), TX(5566), Value(84.0), Value(4.6), TX(5567), Value(0.0)}; invoke(t99764, NM(1512), SITE(65929), t99765, uint32_t(8)); }); });
(void)({ const Value t99768 = p_51358; ({ const Value t99769[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5568)}; invoke(t99768, NM(349), SITE(65930), t99769, uint32_t(4)); }); });
(void)({ const Value t99770 = p_51358; ({ const Value t99771[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5569)}; invoke(t99770, NM(48), SITE(65931), t99771, uint32_t(5)); }); });
return undefined;
}
// function 2030
Value w7201(const Call& c) { (void)c;   const Value p_51533 = c.fn->held_()[0]; const Value dim15_51539 = c.fn->held_()[1]; const Value W9_51538 = c.fn->held_()[2]; const Value clamp64_51218 = c.fn->held_()[3];  const Value t100345 = listOf(c[0]); Value n3_51540 = element(t100345, 0.0); Value s2_51541 = element(t100345, 1.0); Value f3_51542 = element(t100345, 2.0); Value i_51543 = c[1]; 
double y_51544 = ((-35.0) + (num(i_51543) * 34.0));
bool low9_51545 = less(get(p_51533, NM(152), SITE(66256)), Value(0.82), 0);
(void)({ const Value t100346 = p_51533; ({ const Value t100347[] = {n3_51540, Value((-131.0)), Value((low9_51545 ? (y_51544 + 6.0) : (y_51544 - 1.0))), Value((low9_51545 ? 9.0 : 7.0)), dim15_51539, made(SHAPE(1316), {TX(13), Value(30.0), Value(9.0)})}; invoke(t100346, NM(440), SITE(66257), t100347, uint32_t(6)); }); });
if (!low9_51545) {
(void)({ const Value t100348 = p_51533; ({ const Value t100349[] = {s2_51541, Value((-131.0)), Value((y_51544 + 11.0)), Value(10.0), W9_51538, made(SHAPE(1317), {TX(13), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t100348, NM(39), SITE(66258), t100349, uint32_t(6)); }); });
}
(void)({ const Value t100350 = p_51533; ({ const Value t100351[] = {Value((-131.0)), Value((y_51544 + 19.0)), Value(32.0), Value(2.2), TX(5737)}; invoke(t100350, NM(120), SITE(66259), t100351, uint32_t(5)); }); });
(void)({ const Value t100352 = p_51533; ({ const Value t100353[] = {Value((-131.0)), Value((y_51544 + 19.0)), Value((32.0 * num(({ const Value t100354[] = {f3_51542}; call(clamp64_51218, undefined, t100354, uint32_t(1)); })))), Value(2.2), ((equal(n3_51540, TX(5491)) ? less(f3_51542, Value(0.12), 0) : less(f3_51542, Value(0.92), 1)) ? TX(5729) : W9_51538)}; invoke(t100352, NM(120), SITE(66260), t100353, uint32_t(5)); }); });
return undefined;
}
// live 2806
Value w7259(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51216 = c.fn->held_()[0]; const Value clamp64_51218 = c.fn->held_()[1]; const Value fuel2_51222 = c.fn->held_()[2]; const Value SOFT11_51234 = c.fn->held_()[3]; const Value U2_51227 = c.fn->held_()[4];  Value p_51978 = c[0]; Value S44_51979 = c[1]; Value D11_51980 = c[2]; Value v_51981 = c[3]; 
Value t_51982 = get(v_51981, NM(174), SITE(66911)); Value O2_51983 = TX(5944); const Value t101462 = listOf(get(self, NM(207), SITE(66912))); Value l_51984 = element(t101462, 0.0); Value m3_51985 = element(t101462, 1.0); Value q2_51986 = element(t101462, 2.0); const Value t101463 = listOf(get(self, NM(329), SITE(66913))); Value a2_51987 = element(t101463, 0.0); Value b_51988 = element(t101463, 1.0); Value r4_51989 = element(t101463, 2.0);
(void)({ const Value t101469 = listed({listed({TX(5833), ({ const Value t101464 = get(v_51981, NM(220), SITE(66914)); !truthy(t101464) ? t101464 : Value(!truthy(get(t_51982, NM(2532), SITE(66915)))); })}), listed({TX(5833), ({ const Value t101467 = ({ const Value t101465 = get(v_51981, NM(220), SITE(66916)); !truthy(t101465) ? t101465 : get(t_51982, NM(2532), SITE(66917)); }); !truthy(t101467) ? t101467 : Value(less(({ const Value t101466 = get(t_51982, NM(2695), SITE(66918)); truthy(t101466) ? t101466 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101468 = get(v_51981, NM(220), SITE(66919)); !truthy(t101468) ? t101468 : Value(!!truthy(get(t_51982, NM(2696), SITE(66920)))); })})}); ({ const Value t101470[] = {Value(function(w7260, "", 2, {p_51978, l_51984, m3_51985}, 2))}; invoke(t101469, NM(21), SITE(66921), t101470, uint32_t(1)); }); });
(void)({ Value t101471 = get(v_51981, NM(1110), SITE(66922)); double t101472 = (num(a2_51987) - 1.0); f7152(p_51978, t101471, Value(t101472), add(b_51988, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT11_51234); });
(void)({ Value t101475 = get(v_51981, NM(38), SITE(66923)); f7152(p_51978, t101475, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t101473 = v_51981; ({ const Value t101474[] = {TX(5515), TX(5945)}; invoke(t101473, NM(190), SITE(66924), t101474, uint32_t(2)); }); }), undefined, SOFT11_51234); });
(void)({ const Value t101476 = p_51978; ({ const Value t101477[] = {l_51984, m3_51985, ({ const Value t101478[] = {Value((218.0 - (76.0 * num(({ const Value t101479[] = {({ const Value t101480[] = {t_51982, D11_51980}; call(fuel2_51222, undefined, t101480, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp64_51218, undefined, t101479, uint32_t(3)); })))))}; call(clk2_51216, undefined, t101478, uint32_t(1)); }), TX(5537), Value((num(q2_51986) - 5.0)), Value(3.4), O2_51983, Value(10.0)}; invoke(t101476, NM(1512), SITE(66925), t101477, uint32_t(8)); }); });
(void)({ const Value t101481 = p_51978; ({ const Value t101482[] = {l_51984, m3_51985, Value(6.4), TX(5946)}; invoke(t101481, NM(349), SITE(66926), t101482, uint32_t(4)); }); });
(void)({ const Value t101483 = p_51978; ({ const Value t101484[] = {l_51984, m3_51985, Value(6.4), Value(0.8), TX(5947)}; invoke(t101483, NM(48), SITE(66927), t101484, uint32_t(5)); }); });
for (Walk t101485(listed({listed({a2_51987, b_51988, ({ const Value t101487[] = {Value(((-162.0) + (290.0 * num(f7157(v_51981, Value(200.0), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t101487, uint32_t(1)); }), Value((num(r4_51989) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t101488 = p_51978; ({ const Value t101489[] = {S44_51979, get(v_51981, NM(0), SITE(66928))}; invoke(t101488, NM(1502), SITE(66929), t101489, uint32_t(2)); }); }), Value(66.0)})})); t101485.next();) { const Value t101486 = listOf(t101485.now()); Value X_51993 = element(t101486, 0.0); Value y_51994 = element(t101486, 1.0); Value w_51995 = element(t101486, 2.0); Value n3_51996 = element(t101486, 3.0);
{
(void)({ const Value t101490 = p_51978; ({ const Value t101491[] = {X_51993, y_51994, w_51995, TX(5537), n3_51996, Value(4.6), O2_51983, Value(16.0)}; invoke(t101490, NM(1512), SITE(66930), t101491, uint32_t(8)); }); });
(void)({ const Value t101492 = p_51978; ({ const Value t101493[] = {X_51993, y_51994, Value(8.4), TX(5946)}; invoke(t101492, NM(349), SITE(66931), t101493, uint32_t(4)); }); });
(void)({ const Value t101494 = p_51978; ({ const Value t101495[] = {X_51993, y_51994, Value(8.4), Value(1.0), TX(5947)}; invoke(t101494, NM(48), SITE(66932), t101495, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4708
Value w7390(const Call& c) { (void)c;   const Value g_52858 = c.fn->held_()[0];  Value s2_52859 = c[0]; 
return ({ const Value t103340 = g_52858; ({ Arr* t103341 = array(1); spread(t103341, s2_52859); const Value t103341r = invoke(t103340, NM(45), SITE(68045), t103341->a, uint32_t(t103341->n)); keep(t103341); t103341r; }); });
}
// live 5081
Value w7448(const Call& c) { Globals& G = *now_; (void)c;     Value p_53142 = c[0]; Value S44_53143 = c[1]; Value D11_53144 = c[2]; Value v_53145 = c[3]; 
Value t_53146 = get(v_53145, NM(174), SITE(68409));
(void)({ const Value t103886 = listed({({ const Value t103882[] = {t_53146}; call(G.oilP_154, undefined, t103882, uint32_t(1)); }), ({ const Value t103883[] = {t_53146}; call(G.oilT_155, undefined, t103883, uint32_t(1)); }), ({ const Value t103884[] = {t_53146}; call(G.water_156, undefined, t103884, uint32_t(1)); }), ({ const Value t103885[] = {t_53146, D11_53144}; call(G.fuel_157, undefined, t103885, uint32_t(2)); })}); ({ const Value t103887[] = {Value(function(w7449, "", 2, {p_53142}, 2))}; invoke(t103886, NM(21), SITE(68410), t103887, uint32_t(1)); }); });
(void)({ const Value t103888 = p_53142; ({ const Value t103889[] = {Value((-40.0)), Value(1.0), ({ const Value t103890 = p_53142; ({ const Value t103891[] = {S44_53143, get(v_53145, NM(0), SITE(68411))}; invoke(t103890, NM(1502), SITE(68412), t103891, uint32_t(2)); }); }), TX(5566), Value(78.0), Value(4.2), TX(6184), Value(0.0)}; invoke(t103888, NM(1512), SITE(68413), t103889, uint32_t(8)); }); });
(void)({ const Value t103892 = p_53142; ({ const Value t103893[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4654)}; invoke(t103892, NM(349), SITE(68414), t103893, uint32_t(4)); }); });
(void)({ const Value t103894 = p_53142; ({ const Value t103895[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(6185)}; invoke(t103894, NM(48), SITE(68415), t103895, uint32_t(5)); }); });
(void)({ const Value t103896 = p_53142; ({ const Value t103897[] = {get(v_53145, NM(38), SITE(68416)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t103898 = v_53145; ({ const Value t103899[] = {TX(6186), TX(6187)}; invoke(t103898, NM(190), SITE(68417), t103899, uint32_t(2)); }); }), ({ Obj* t103900 = object(2); copyInto(t103900, G.DIN_167); t103900->put(NM(1960), Value(21.0)); Value{t103900}; })}; invoke(t103896, NM(2732), SITE(68418), t103897, uint32_t(6)); }); });
(void)({ const Value t103901 = p_53142; ({ const Value t103902[] = {get(v_53145, NM(1110), SITE(68419)), Value((-28.0)), Value(53.5), Value(15.5), TX(6186), ({ Obj* t103903 = object(2); copyInto(t103903, G.DIN_167); t103903->put(NM(1960), Value(46.0)); Value{t103903}; })}; invoke(t103901, NM(2732), SITE(68420), t103902, uint32_t(6)); }); });
(void)({ const Value t103904 = p_53142; ({ const Value t103905[] = {get(v_53145, NM(2740), SITE(68421)), Value((-28.0)), Value(68.5), Value(7.5), TX(6188), made(SHAPE(1340), {Value(1.0)})}; invoke(t103904, NM(39), SITE(68422), t103905, uint32_t(6)); }); });
return undefined;
}
// function 5083
Value w7449(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53142 = c.fn->held_()[0];  Value f3_53147 = c[0]; Value i_53148 = c[1]; 
double x_53149 = (82.0 + (double(i32(num(i_53148)) & i32(1.0)) * 40.0)); double y_53150 = ((-31.0) + (double(i32(num(i_53148)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t103906 = p_53142; ({ const Value t103907[] = {Value(x_53149), Value(y_53150), ({ const Value t103908[] = {Value(((-58.0) + (116.0 * num(({ const Value t103909[] = {f3_53147}; call(G.clamp2_136, undefined, t103909, uint32_t(1)); })))))}; call(G.clk_137, undefined, t103908, uint32_t(1)); }), TX(5566), Value(16.0), Value(2.6), TX(6184), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t103906, NM(1512), SITE(68423), t103907, uint32_t(9)); }); });
(void)({ const Value t103910 = p_53142; ({ const Value t103911[] = {Value(x_53149), Value(y_53150), Value(3.4), TX(6189)}; invoke(t103910, NM(349), SITE(68424), t103911, uint32_t(4)); }); });
return undefined;
}
// live 5329
Value w7469(const Call& c) { Globals& G = *now_; (void)c;     Value p_53240 = c[0]; Value S44_53241 = c[1]; Value D11_53242 = c[2]; Value v_53243 = c[3]; 
Value x_53244 = get(p_53240, NM(7), SITE(68659));
(void)({ const Value t104271 = x_53244; invoke(t104271, NM(35), SITE(68660), nullptr, uint32_t(0)); });
(void)({ const Value t104272 = x_53244; invoke(t104272, NM(119), SITE(68661), nullptr, uint32_t(0)); });
(void)({ const Value t104273 = x_53244; ({ const Value t104274[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t104273, NM(120), SITE(68662), t104274, uint32_t(4)); }); });
(void)({ const Value t104275 = x_53244; ({ const Value t104276[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_135), Value(true)}; invoke(t104275, NM(275), SITE(68663), t104276, uint32_t(6)); }); });
(void)({ const Value t104277 = x_53244; invoke(t104277, NM(121), SITE(68664), nullptr, uint32_t(0)); });
for (Walk t104278(listed({listed({Value((-1.0)), ({ const Value t104280[] = {get(v_53243, NM(174), SITE(68665))}; call(G.oilT_155, undefined, t104280, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t104281 = get(v_53243, NM(1991), SITE(68666)); (num(t104281) / num(get(get(D11_53242, NM(1137), SITE(68667)), NM(2525), SITE(68668)))); })))})})); t104278.next();) { const Value t104279 = listOf(t104278.now()); Value m3_53245 = element(t104279, 0.0); Value f3_53246 = element(t104279, 1.0);
(void)({ const Value t104282 = p_53240; ({ const Value t104283[] = {Value((num(m3_53245) * 89.0)), Value(5.0), ({ const Value t104284[] = {Value((less(m3_53245, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t104285[] = {f3_53246}; call(G.clamp2_136, undefined, t104285, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t104286[] = {f3_53246}; call(G.clamp2_136, undefined, t104286, uint32_t(1)); })))))))}; call(G.clk_137, undefined, t104284, uint32_t(1)); }), TX(5566), Value(50.0), Value(3.6), TX(6269), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104282, NM(1512), SITE(68669), t104283, uint32_t(9)); }); });
}
(void)({ const Value t104287 = x_53244; invoke(t104287, NM(40), SITE(68670), nullptr, uint32_t(0)); });
(void)({ const Value t104288 = p_53240; ({ const Value t104289[] = {get(v_53243, NM(38), SITE(68671)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t104290 = v_53243; ({ const Value t104291[] = {TX(6270), TX(6271)}; invoke(t104290, NM(190), SITE(68672), t104291, uint32_t(2)); }); }), TX(6272), made(SHAPE(1299), {Value(18.0)})}; invoke(t104288, NM(2739), SITE(68673), t104289, uint32_t(7)); }); });
(void)({ const Value t104292 = p_53240; ({ const Value t104293[] = {get(v_53243, NM(1110), SITE(68674)), Value(12.0), Value(60.0), Value(14.0), TX(6270), TX(6272), made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t104292, NM(2739), SITE(68675), t104293, uint32_t(7)); }); });
(void)({ const Value t104294 = p_53240; ({ const Value t104295[] = {get(v_53243, NM(2740), SITE(68676)), Value(12.0), Value(72.4), Value(6.4), TX(6273), made(SHAPE(1301), {Value(1.0), Value(32.0)})}; invoke(t104294, NM(39), SITE(68677), t104295, uint32_t(6)); }); });
(void)({ const Value t104296 = p_53240; ({ const Value t104297[] = {Value(0.0), Value(0.0), ({ const Value t104298 = p_53240; ({ const Value t104299[] = {S44_53241, get(v_53243, NM(0), SITE(68678))}; invoke(t104298, NM(1502), SITE(68679), t104299, uint32_t(2)); }); }), TX(5566), Value(85.0), Value(5.0), TX(6269), Value(0.0)}; invoke(t104296, NM(1512), SITE(68680), t104297, uint32_t(8)); }); });
(void)({ const Value t104300 = p_53240; ({ const Value t104301[] = {Value(0.0), Value(0.0), Value(17.0), TX(5543)}; invoke(t104300, NM(349), SITE(68681), t104301, uint32_t(4)); }); });
(void)({ const Value t104302 = p_53240; ({ const Value t104303[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5686)}; invoke(t104302, NM(48), SITE(68682), t104303, uint32_t(5)); }); });
return undefined;
}
// pos 6593
Value w7582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53802 = c[0]; Value r4_53803 = c[1]; 
Value f3_53804 = ({ const Value t106155[] = {Value((num(r4_53803) / num(get(S44_53802, NM(130), SITE(69857)))))}; call(G.clamp2_136, undefined, t106155, uint32_t(1)); });
return listed({({ const Value t106156 = self; ({ const Value t106157[] = {f3_53804}; invoke(t106156, NM(477), SITE(69858), t106157, uint32_t(1)); }); }), Value((num(({ const Value t106158 = self; ({ const Value t106159[] = {f3_53804}; invoke(t106158, NM(790), SITE(69859), t106159, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// v 7506
Value w7672(const Call& c) { (void)c;     Value t_54286 = c[0]; 
return ({ const Value t107428 = get(t_54286, NM(2695), SITE(71068)); truthy(t107428) ? t107428 : Value(0.0); });
}
// on 7818
Value w7709(const Call& c) { Globals& G = *now_; (void)c;     Value p_54444 = c[0]; Value v_54445 = c[1]; 
(void)({ const Value t107668[] = {p_54444, v_54445, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4380), TX(6736), Value(2.9)}; call(G.TEMPS_216, undefined, t107668, uint32_t(8)); });
return undefined;
}
// function 8018
Value w7734(const Call& c) { (void)c;   const Value D11_54513 = c.fn->held_()[0];  Value c2_54514 = c[0]; Value j_54515 = c[1]; 
return Value(((((!equal(j_54515, get(D11_54513, NM(1122), SITE(71385))) && !truthy(get(c2_54514, NM(150), SITE(71386)))) && !truthy(get(c2_54514, NM(2176), SITE(71387)))) && (!equal(get(c2_54514, NM(152), SITE(71388)), TX(6760)) || (({ Value t107813 = get(c2_54514, NM(4), SITE(71389)); (num(t107813) * num(get(c2_54514, NM(140), SITE(71390)))); }) < 260.0))) && (equal(get(c2_54514, NM(152), SITE(71391)), TX(6760)) || ({ double t107817 = ({ double t107816 = ({ Value t107814 = get(c2_54514, NM(7), SITE(71392)); (num(t107814) - num(get(D11_54513, NM(7), SITE(71393)))); }); Jhypot(t107816, ({ Value t107815 = get(c2_54514, NM(8), SITE(71394)); (num(t107815) - num(get(D11_54513, NM(8), SITE(71395)))); })); }); (t107817 > (num(get(D11_54513, NM(61), SITE(71396))) * 0.95)); }))));
}
// put 11546
Value w8095(const Call& c) { Globals& G = *now_; (void)c;     Value o_56219 = c[0]; 
return ({ const Value t111408 = global(NM(50), SITE(73999)); ({ const Value t111409[] = {G.KINDS_471, o_56219}; invoke(t111408, NM(55), SITE(74000), t111409, uint32_t(2)); }); });
}
// back 11709
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56235 = c[0]; 
(void)({ const Value t111519[] = {P15_56235, TX(6951)}; call(G.line_468, undefined, t111519, uint32_t(2)); });
(void)({ const Value t111520 = P15_56235; ({ const Value t111521[] = {({ const Value t111522[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan_447, undefined, t111522, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111520, NM(116), SITE(74033), t111521, uint32_t(3)); }); });
(void)({ const Value t111523 = P15_56235; ({ const Value t111524[] = {({ const Value t111525[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t111525, uint32_t(5)); }), TX(119)}; invoke(t111523, NM(116), SITE(74034), t111524, uint32_t(2)); }); });
(void)({ const Value t111526[] = {P15_56235, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(6952), Value(true), Value(2.4)}; call(G.lam_7231, undefined, t111526, uint32_t(5)); });
(void)({ const Value t111527 = P15_56235; ({ const Value t111528[] = {({ const Value t111529[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t111529, uint32_t(5)); }), TX(128), Value(0.75)}; invoke(t111527, NM(116), SITE(74035), t111528, uint32_t(3)); }); });
(void)({ const Value t111530 = P15_56235; ({ const Value t111531[] = {({ const Value t111532[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx3_445, undefined, t111532, uint32_t(5)); }), TX(6947)}; invoke(t111530, NM(129), SITE(74036), t111531, uint32_t(2)); }); });
(void)({ const Value t111533 = P15_56235; ({ const Value t111534[] = {TX(287), ({ const Value t111535[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx3_445, undefined, t111535, uint32_t(5)); })}; invoke(t111533, NM(133), SITE(74037), t111534, uint32_t(2)); }); });
return undefined;
}
// nose 14125
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56651 = c[0]; 
(void)({ const Value t114035 = P15_56651; ({ const Value t114036[] = {({ const Value t114037[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx3_445, undefined, t114037, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114035, NM(116), SITE(74762), t114036, uint32_t(3)); }); });
(void)f130(P15_56651, made(SHAPE(1428), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(129)}), Value(function(w8284, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t114038[] = {P15_56651, Value(53.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7235, undefined, t114038, uint32_t(5)); });
(void)({ const Value t114039[] = {P15_56651, Value(86.0), Value(278.0), TX(149)}; call(G.tops_524, undefined, t114039, uint32_t(4)); });
return undefined;
}
// first 14211
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56664 = c[0]; Value back6_56665 = c[1]; 
if (!truthy(back6_56665)) {
{
Value v_56666 = ({ const Value t114108[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_444, undefined, t114108, uint32_t(6)); });
(void)({ const Value t114109 = P15_56664; ({ const Value t114110[] = {v_56666, TX(116)}; invoke(t114109, NM(116), SITE(74787), t114110, uint32_t(2)); }); });
(void)({ const Value t114111 = P15_56664; ({ const Value t114112[] = {v_56666, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.25)}), listed({Value(0.75), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t114111, NM(127), SITE(74788), t114112, uint32_t(4)); }); });
(void)({ const Value t114113 = P15_56664; ({ const Value t114114[] = {v_56666, Value(0.8), TX(70), Value(0.6)}; invoke(t114113, NM(117), SITE(74789), t114114, uint32_t(4)); }); });
}
}
return undefined;
}
// wire 15376
Value w8372(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56915 = c[0]; Value x_56916 = c[1]; Value r4_56917 = c[2]; Value w_56918 = c[3]; 
Value d_56919 = ({ const Value t115586[] = {Value((num(x_56916) - (num(w_56918) / 2.0))), Value(0.0), add(x_56916, Value((num(w_56918) / 2.0))), Value((2.0 * num(r4_56917))), Value((num(w_56918) * 0.3))}; call(G.bx3_445, undefined, t115586, uint32_t(5)); });
(void)({ const Value t115587 = P15_56915; ({ const Value t115588[] = {d_56919, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115587, NM(129), SITE(75326), t115588, uint32_t(2)); }); });
(void)({ const Value t115589 = P15_56915; ({ const Value t115590[] = {d_56919, Value(0.0), Value((2.0 * num(r4_56917))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115589, NM(135), SITE(75327), t115590, uint32_t(4)); }); });
{ double i_56920 = 0.0;
for (; (i_56920 < 9.0); (i_56920 = (i_56920 + 1.0))) {
{
Value y_56921 = ({ const Value t115592[] = {Value(2.0), Value(((2.0 * num(r4_56917)) - 6.0)), Value((i_56920 / 8.0))}; call(G.I_443, undefined, t115592, uint32_t(3)); });
(void)({ const Value t115593 = P15_56915; ({ const Value t115594[] = {glue({TX(89), Value(((num(x_56916) - (num(w_56918) / 2.0)) + 1.0)), TX(1), ({ const Value t115595[] = {y_56921}; call(G.N2_442, undefined, t115595, uint32_t(1)); }), TX(69), x_56916, TX(1), ({ const Value t115596[] = {add(y_56921, Value(5.0))}; call(G.N2_442, undefined, t115596, uint32_t(1)); }), TX(69), Value((num(add(x_56916, Value((num(w_56918) / 2.0)))) - 1.0)), TX(1), ({ const Value t115597[] = {y_56921}; call(G.N2_442, undefined, t115597, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t115593, NM(128), SITE(75328), t115594, uint32_t(4)); }); });
}
} }
(void)({ const Value t115598 = P15_56915; ({ const Value t115599[] = {d_56919, Value(0.7), TX(70), Value(0.8)}; invoke(t115598, NM(128), SITE(75329), t115599, uint32_t(4)); }); });
return undefined;
}
// front 17969
Value w8514(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57510 = c[0]; 
(void)({ const Value t119976 = P15_57510; ({ const Value t119977[] = {({ const Value t119978[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box3_580, undefined, t119978, uint32_t(5)); }), TX(281)}; invoke(t119976, NM(129), SITE(76816), t119977, uint32_t(2)); }); });
(void)({ const Value t119979 = P15_57510; ({ const Value t119980[] = {({ const Value t119981[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box3_580, undefined, t119981, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119979, NM(135), SITE(76817), t119980, uint32_t(4)); }); });
(void)({ const Value t119982 = P15_57510; ({ const Value t119983[] = {({ const Value t119984[] = {TX(7983)}; call(G.s_576, undefined, t119984, uint32_t(1)); })}; invoke(t119982, NM(129), SITE(76818), t119983, uint32_t(1)); }); });
(void)({ const Value t119985 = P15_57510; ({ const Value t119986[] = {({ const Value t119987[] = {TX(7983)}; call(G.s_576, undefined, t119987, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119985, NM(128), SITE(76819), t119986, uint32_t(4)); }); });
Value B14_57511 = ({ const Value t119988[] = {G.S8_590, TX(7954)}; call(G.hull_578, undefined, t119988, uint32_t(2)); });
(void)({ const Value t119989 = P15_57510; ({ const Value t119990[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t119989, NM(150), SITE(76820), t119990, uint32_t(3)); }); });
(void)({ const Value t119991 = P15_57510; ({ const Value t119992[] = {({ const Value t119993[] = {TX(7984)}; call(G.m_577, undefined, t119993, uint32_t(1)); }), TX(70)}; invoke(t119991, NM(116), SITE(76821), t119992, uint32_t(2)); }); });
(void)({ const Value t119994 = P15_57510; ({ const Value t119995[] = {B14_57511}; invoke(t119994, NM(116), SITE(76822), t119995, uint32_t(1)); }); });
(void)({ const Value t119996[] = {P15_57510, B14_57511, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round3_581, undefined, t119996, uint32_t(6)); });
(void)({ const Value t119997 = P15_57510; ({ const Value t119998[] = {({ const Value t119999[] = {TX(7985)}; call(G.m_577, undefined, t119999, uint32_t(1)); }), TX(70)}; invoke(t119997, NM(116), SITE(76823), t119998, uint32_t(2)); }); });
Value S44_57512 = ({ const Value t120000[] = {TX(7986)}; call(G.m_577, undefined, t120000, uint32_t(1)); });
(void)({ const Value t120001 = P15_57510; ({ const Value t120002[] = {S44_57512, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t120001, NM(127), SITE(76824), t120002, uint32_t(4)); }); });
(void)({ const Value t120003 = P15_57510; ({ const Value t120004[] = {({ const Value t120005[] = {TX(7987)}; call(G.s_576, undefined, t120005, uint32_t(1)); }), Value(0.3), TX(70), Value(0.3)}; invoke(t120003, NM(128), SITE(76825), t120004, uint32_t(4)); }); });
(void)({ const Value t120006 = P15_57510; ({ const Value t120007[] = {({ const Value t120008[] = {TX(7988)}; call(G.s_576, undefined, t120008, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120006, NM(117), SITE(76826), t120007, uint32_t(4)); }); });
(void)({ const Value t120009 = P15_57510; ({ const Value t120010[] = {({ const Value t120011[] = {TX(7989)}; call(G.s_576, undefined, t120011, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120009, NM(117), SITE(76827), t120010, uint32_t(4)); }); });
(void)({ const Value t120012 = P15_57510; ({ const Value t120013[] = {({ const Value t120014[] = {TX(7990)}; call(G.s_576, undefined, t120014, uint32_t(1)); }), TX(70)}; invoke(t120012, NM(129), SITE(76828), t120013, uint32_t(2)); }); });
(void)({ const Value t120015 = P15_57510; ({ const Value t120016[] = {({ const Value t120017[] = {TX(7991)}; call(G.s_576, undefined, t120017, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t120015, NM(128), SITE(76829), t120016, uint32_t(4)); }); });
Value K2_57513 = ({ const Value t120018[] = {TX(7992)}; call(G.m_577, undefined, t120018, uint32_t(1)); });
(void)({ const Value t120019 = P15_57510; ({ const Value t120020[] = {K2_57513, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120019, NM(127), SITE(76830), t120020, uint32_t(4)); }); });
(void)({ const Value t120021 = P15_57510; ({ const Value t120022[] = {({ const Value t120023[] = {TX(7993)}; call(G.s_576, undefined, t120023, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t120021, NM(128), SITE(76831), t120022, uint32_t(4)); }); });
(void)({ const Value t120024 = P15_57510; ({ const Value t120025[] = {({ const Value t120026[] = {TX(7994)}; call(G.s_576, undefined, t120026, uint32_t(1)); }), Value(0.3), TX(123), Value(0.28)}; invoke(t120024, NM(128), SITE(76832), t120025, uint32_t(4)); }); });
(void)({ const Value t120027 = P15_57510; ({ const Value t120028[] = {({ const Value t120029[] = {TX(7995)}; call(G.s_576, undefined, t120029, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t120027, NM(116), SITE(76833), t120028, uint32_t(2)); }); });
{ double x_57521 = (-39.0);
for (; (x_57521 < (-24.0)); (void)(x_57521 = (x_57521 + 1.4))) {
(void)({ const Value t120031 = P15_57510; ({ const Value t120032[] = {glue({TX(89), Value(x_57521), TX(7996), Value((x_57521 + 0.5)), TX(7997)}), Value(0.3), TX(70), Value(0.6)}; invoke(t120031, NM(117), SITE(76834), t120032, uint32_t(4)); }); });
} }
(void)({ const Value t120033 = P15_57510; ({ const Value t120034[] = {({ const Value t120035[] = {TX(7998)}; call(G.s_576, undefined, t120035, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t120033, NM(129), SITE(76835), t120034, uint32_t(2)); }); });
(void)({ const Value t120036 = P15_57510; ({ const Value t120037[] = {({ const Value t120038[] = {TX(7998)}; call(G.s_576, undefined, t120038, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t120036, NM(128), SITE(76836), t120037, uint32_t(4)); }); });
{ double x_57522 = 8.0;
for (; (x_57522 < 22.0); (void)(x_57522 = (x_57522 + 1.4))) {
(void)({ const Value t120040 = P15_57510; ({ const Value t120041[] = {glue({TX(89), Value(x_57522), TX(7999), Value(x_57522), TX(1), Value(((x_57522 < 13.6) ? (84.5 + ((x_57522 - 5.4) * 0.48)) : (88.2 - ((x_57522 - 13.6) * 0.36))))}), Value(0.3), TX(70), Value(0.5)}; invoke(t120040, NM(128), SITE(76837), t120041, uint32_t(4)); }); });
} }
(void)({ const Value t120042 = P15_57510; ({ const Value t120043[] = {({ const Value t120044[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box3_580, undefined, t120044, uint32_t(5)); }), TX(152)}; invoke(t120042, NM(129), SITE(76838), t120043, uint32_t(2)); }); });
(void)({ const Value t120045 = P15_57510; ({ const Value t120046[] = {({ const Value t120047[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box3_580, undefined, t120047, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t120045, NM(128), SITE(76839), t120046, uint32_t(4)); }); });
Value F6_57514 = ({ const Value t120048[] = {TX(8000)}; call(G.s_576, undefined, t120048, uint32_t(1)); });
(void)({ const Value t120049 = P15_57510; ({ const Value t120050[] = {F6_57514}; invoke(t120049, NM(129), SITE(76840), t120050, uint32_t(1)); }); });
(void)({ const Value t120051 = P15_57510; ({ const Value t120052[] = {F6_57514, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.16)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120051, NM(135), SITE(76841), t120052, uint32_t(4)); }); });
(void)({ const Value t120053 = P15_57510; ({ const Value t120054[] = {({ const Value t120055[] = {TX(8001)}; call(G.s_576, undefined, t120055, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t120053, NM(128), SITE(76842), t120054, uint32_t(4)); }); });
(void)({ const Value t120056 = P15_57510; ({ const Value t120057[] = {({ const Value t120058[] = {TX(8002)}; call(G.s_576, undefined, t120058, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t120056, NM(128), SITE(76843), t120057, uint32_t(4)); }); });
for (Walk t120059(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t120059.next();) { const Value t120060 = listOf(t120059.now()); Value x_57523 = element(t120060, 0.0); Value y_57524 = element(t120060, 1.0);
(void)({ const Value t120061 = P15_57510; ({ const Value t120062[] = {({ const Value t120063[] = {x_57523, y_57524, Value(0.55)}; call(G.ring_579, undefined, t120063, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120061, NM(129), SITE(76844), t120062, uint32_t(3)); }); });
}
Value H7_57515 = ({ const Value t120064[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box3_580, undefined, t120064, uint32_t(5)); });
(void)({ const Value t120065 = P15_57510; ({ const Value t120066[] = {H7_57515, TX(70)}; invoke(t120065, NM(116), SITE(76845), t120066, uint32_t(2)); }); });
(void)({ const Value t120067 = P15_57510; ({ const Value t120068[] = {H7_57515, Value(0.5), TX(123), Value(0.8)}; invoke(t120067, NM(117), SITE(76846), t120068, uint32_t(4)); }); });
{ double y_57525 = 58.8;
for (; (y_57525 < 74.0); (void)(y_57525 = (y_57525 + 2.0))) {
{
(void)({ const Value t120070 = P15_57510; ({ const Value t120071[] = {glue({TX(122), Value(y_57525), TX(8003), Value(y_57525)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t120070, NM(128), SITE(76847), t120071, uint32_t(4)); }); });
(void)({ const Value t120072 = P15_57510; ({ const Value t120073[] = {glue({TX(122), Value((y_57525 + 0.4)), TX(8003), Value((y_57525 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t120072, NM(128), SITE(76848), t120073, uint32_t(4)); }); });
}
} }
(void)({ const Value t120074 = P15_57510; ({ const Value t120075[] = {({ const Value t120076[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box3_580, undefined, t120076, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t120074, NM(128), SITE(76849), t120075, uint32_t(4)); }); });
Value L5_57516 = ({ const Value t120077[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box3_580, undefined, t120077, uint32_t(5)); });
(void)({ const Value t120078 = P15_57510; ({ const Value t120079[] = {TX(117), L5_57516}; invoke(t120078, NM(133), SITE(76850), t120079, uint32_t(2)); }); });
(void)({ const Value t120080 = P15_57510; ({ const Value t120081[] = {L5_57516, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(0.75), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t120080, NM(135), SITE(76851), t120081, uint32_t(4)); }); });
{ double x_57526 = 60.0;
for (; (x_57526 < 77.0); (void)(x_57526 = (x_57526 + 1.7))) {
(void)({ const Value t120083 = P15_57510; ({ const Value t120084[] = {glue({TX(89), Value(x_57526), TX(8004), Value(x_57526), TX(6920)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t120083, NM(128), SITE(76852), t120084, uint32_t(4)); }); });
} }
(void)({ const Value t120085 = P15_57510; ({ const Value t120086[] = {L5_57516, Value(0.6), TX(152), Value(0.9)}; invoke(t120085, NM(128), SITE(76853), t120086, uint32_t(4)); }); });
Value N8_57517 = ({ const Value t120087[] = {TX(8005)}; call(G.m_577, undefined, t120087, uint32_t(1)); });
(void)({ const Value t120088 = P15_57510; ({ const Value t120089[] = {N8_57517, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(113), Value(0.03)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t120088, NM(127), SITE(76854), t120089, uint32_t(4)); }); });
(void)({ const Value t120090 = P15_57510; ({ const Value t120091[] = {TX(8006), Value(0.4), TX(123), Value(0.7)}; invoke(t120090, NM(117), SITE(76855), t120091, uint32_t(4)); }); });
(void)({ const Value t120092 = P15_57510; ({ const Value t120093[] = {({ const Value t120094[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box3_580, undefined, t120094, uint32_t(5)); }), TX(70)}; invoke(t120092, NM(116), SITE(76856), t120093, uint32_t(2)); }); });
{ double x_57527 = 1.0;
for (; (x_57527 < 32.0); (void)(x_57527 = (x_57527 + 1.5))) {
(void)({ const Value t120096 = P15_57510; ({ const Value t120097[] = {glue({TX(89), Value(x_57527), TX(8007), Value(x_57527), TX(8008)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t120096, NM(128), SITE(76857), t120097, uint32_t(4)); }); });
} }
{ double y_57528 = 44.6;
for (; (y_57528 < 51.0); (void)(y_57528 = (y_57528 + 1.3))) {
(void)({ const Value t120099 = P15_57510; ({ const Value t120100[] = {glue({TX(8009), Value(y_57528), TX(8010), Value(y_57528)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t120099, NM(117), SITE(76858), t120100, uint32_t(4)); }); });
} }
Value I2_57518 = ({ const Value t120101[] = {TX(8011)}; call(G.s_576, undefined, t120101, uint32_t(1)); });
(void)({ const Value t120102 = P15_57510; ({ const Value t120103[] = {TX(143), I2_57518}; invoke(t120102, NM(133), SITE(76859), t120103, uint32_t(2)); }); });
{ double x_57529 = 72.6;
for (; (x_57529 < 80.0); (void)(x_57529 = (x_57529 + 1.2))) {
(void)({ const Value t120105 = P15_57510; ({ const Value t120106[] = {glue({TX(89), Value(x_57529), TX(8012), Value(x_57529), TX(8013)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t120105, NM(128), SITE(76860), t120106, uint32_t(4)); }); });
} }
(void)({ const Value t120107 = P15_57510; ({ const Value t120108[] = {I2_57518, Value(0.5), TX(70), Value(0.7)}; invoke(t120107, NM(128), SITE(76861), t120108, uint32_t(4)); }); });
Value A3_57519 = ({ const Value t120109[] = {TX(8014)}; call(G.m_577, undefined, t120109, uint32_t(1)); });
(void)({ const Value t120110 = P15_57510; ({ const Value t120111[] = {A3_57519}; invoke(t120110, NM(116), SITE(76862), t120111, uint32_t(1)); }); });
(void)({ const Value t120112 = P15_57510; ({ const Value t120113[] = {A3_57519, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t120112, NM(127), SITE(76863), t120113, uint32_t(4)); }); });
(void)({ const Value t120114 = P15_57510; ({ const Value t120115[] = {TX(8015), Value(0.35), TX(123), Value(0.4)}; invoke(t120114, NM(117), SITE(76864), t120115, uint32_t(4)); }); });
Value D11_57520 = ({ const Value t120116[] = {TX(8016)}; call(G.m_577, undefined, t120116, uint32_t(1)); });
(void)({ const Value t120117 = P15_57510; ({ const Value t120118[] = {D11_57520}; invoke(t120117, NM(116), SITE(76865), t120118, uint32_t(1)); }); });
(void)({ const Value t120119 = P15_57510; ({ const Value t120120[] = {D11_57520, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t120119, NM(127), SITE(76866), t120120, uint32_t(4)); }); });
(void)({ const Value t120121 = P15_57510; ({ const Value t120122[] = {TX(8017), Value(0.4), TX(123), Value(0.6)}; invoke(t120121, NM(117), SITE(76867), t120122, uint32_t(4)); }); });
for (Walk t120123(listed({Value(40.0), Value(83.0)})); t120123.next();) { Value x_57530 = t120123.now();
(void)({ const Value t120124 = P15_57510; ({ const Value t120125[] = {({ const Value t120126[] = {x_57530, Value(20.4), Value(0.6)}; call(G.ring_579, undefined, t120126, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120124, NM(129), SITE(76868), t120125, uint32_t(3)); }); });
}
(void)({ const Value t120127 = P15_57510; ({ const Value t120128[] = {({ const Value t120129[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring_579, undefined, t120129, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120127, NM(116), SITE(76869), t120128, uint32_t(3)); }); });
(void)({ const Value t120130 = P15_57510; ({ const Value t120131[] = {TX(8018), Value(1.2), TX(129), Value(1.0)}; invoke(t120130, NM(128), SITE(76870), t120131, uint32_t(4)); }); });
for (Walk t120132(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t120132.next();) { const Value t120133 = listOf(t120132.now()); Value x_57531 = element(t120133, 0.0); Value y_57532 = element(t120133, 1.0);
{
(void)({ const Value t120134 = P15_57510; ({ const Value t120135[] = {({ const Value t120136[] = {add(x_57531, Value(0.3)), Value((num(y_57532) - 1.4)), Value(10.8)}; call(G.ring_579, undefined, t120136, uint32_t(3)); }), TX(1971), Value(0.3)}; invoke(t120134, NM(129), SITE(76871), t120135, uint32_t(3)); }); });
(void)({ const Value t120137 = P15_57510; ({ const Value t120138[] = {({ const Value t120139[] = {x_57531, y_57532, Value(10.4)}; call(G.ring_579, undefined, t120139, uint32_t(3)); }), TX(70)}; invoke(t120137, NM(129), SITE(76872), t120138, uint32_t(2)); }); });
(void)({ const Value t120140 = P15_57510; ({ const Value t120141[] = {TX(117), ({ const Value t120142[] = {x_57531, y_57532, Value(9.3)}; call(G.ring_579, undefined, t120142, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t120140, NM(133), SITE(76873), t120141, uint32_t(3)); }); });
(void)({ const Value t120143 = P15_57510; ({ const Value t120144[] = {({ const Value t120145[] = {x_57531, y_57532, Value(9.3)}; call(G.ring_579, undefined, t120145, uint32_t(3)); }), Value((num(y_57532) - 9.3)), add(y_57532, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t120143, NM(135), SITE(76874), t120144, uint32_t(4)); }); });
{ double q2_57533 = (-8.0);
for (; (q2_57533 < 8.4); (void)(q2_57533 = (q2_57533 + 1.15))) {
{
double e_57534 = std::sqrt(((9.0 * 9.0) - ({ double t120147 = q2_57533; (t120147 * q2_57533); })));
(void)({ const Value t120148 = P15_57510; ({ const Value t120149[] = {glue({TX(89), add(x_57531, Value(q2_57533)), TX(1), Value((num(y_57532) - e_57534)), TX(69), add(x_57531, Value(q2_57533)), TX(1), add(y_57532, Value(e_57534))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t120148, NM(128), SITE(76875), t120149, uint32_t(4)); }); });
}
} }
(void)({ const Value t120150 = P15_57510; ({ const Value t120151[] = {({ const Value t120152[] = {x_57531, y_57532, Value(2.3)}; call(G.ring_579, undefined, t120152, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t120150, NM(128), SITE(76876), t120151, uint32_t(4)); }); });
(void)({ const Value t120153 = P15_57510; ({ const Value t120154[] = {({ const Value t120155[] = {x_57531, y_57532, Value(9.7)}; call(G.ring_579, undefined, t120155, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t120153, NM(128), SITE(76877), t120154, uint32_t(4)); }); });
}
}
return undefined;
}
// soft 18548
Value w8537(const Call& c) { (void)c;     Value v_57672 = c[0]; 
(void)(v_57672 = (less(v_57672, Value(0.0), 0) ? Value(0.0) : (less(v_57672, Value(1.0), 1) ? Value(1.0) : v_57672)));
return Value(({ double t120945 = ({ Value t120944 = v_57672; (num(t120944) * num(v_57672)); }); (t120945 * (3.0 - (2.0 * num(v_57672)))); }));
}
// over 19770
Value w8571(const Call& c) { (void)c;     Value l_57789 = c[0]; 
Value p_57790 = construct(global(NM(274), SITE(77276)), nullptr, uint32_t(0));
for (Walk t121157(l_57789); t121157.next();) { Value q2_57791 = t121157.now();
(void)({ const Value t121158 = p_57790; ({ const Value t121159[] = {q2_57791}; invoke(t121158, NM(379), SITE(77277), t121159, uint32_t(1)); }); });
}
return p_57790;
}
// FACE 19795
Value w8580(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121210 = G.face_647; if (!truthy(t121210)) { t121210 = made(SHAPE(1445), {({ const Value t121211[] = {TX(8154)}; construct(global(NM(274), SITE(77336)), t121211, uint32_t(1)); }), ({ const Value t121212[] = {TX(8155)}; construct(global(NM(274), SITE(77337)), t121212, uint32_t(1)); }), ({ const Value t121213[] = {TX(8156)}; construct(global(NM(274), SITE(77338)), t121213, uint32_t(1)); }), ({ const Value t121214[] = {TX(8157)}; construct(global(NM(274), SITE(77339)), t121214, uint32_t(1)); }), ({ const Value t121215[] = {TX(8158)}; construct(global(NM(274), SITE(77340)), t121215, uint32_t(1)); }), ({ const Value t121216[] = {TX(8159)}; construct(global(NM(274), SITE(77341)), t121216, uint32_t(1)); }), ({ const Value t121217[] = {TX(8160)}; construct(global(NM(274), SITE(77342)), t121217, uint32_t(1)); })}); G.face_647 = t121210; } t121210; });
}
// function 20002
Value w8597(const Call& c) { Globals& G = *now_; (void)c;     Value p_57851 = c[0]; 
return ({ const Value t121297[] = {element(p_57851, 0.0), element(p_57851, 1.0), Value(5.0)}; call(G.st2_657, undefined, t121297, uint32_t(3)); });
}
// split2 20217
Value w8621(const Call& c) { (void)c;     Value t_57920 = c[0]; 
return ({ const Value t121439 = ({ const Value t121437 = ({ const Value t121435 = ({ const Value t121432 = Value(array()); ({ const Value t121433[] = {({ const Value t121434 = t_57920; truthy(t121434) ? t121434 : Value(array()); })}; invoke(t121432, NM(358), SITE(77442), t121433, uint32_t(1)); }); }); ({ const Value t121436[] = {Value(function(w8622, "", 1, {}, 2))}; invoke(t121435, NM(206), SITE(77443), t121436, uint32_t(1)); }); }); ({ const Value t121438[] = {Value(function(w8623, "", 1, {}, 2))}; invoke(t121437, NM(16), SITE(77444), t121438, uint32_t(1)); }); }); ({ const Value t121440[] = {global(NM(332), SITE(77445))}; invoke(t121439, NM(70), SITE(77446), t121440, uint32_t(1)); }); });
}
// tube4 25502
Value w8726(const Call& c) { (void)c;     Value P15_58257 = c[0]; Value d_58258 = c[1]; Value w_58259 = c[2]; Value col_58260 = c[3]; Value t122074 = c[4]; if (t122074.undef()) t122074 = Value(0.35); Value a2_58261 = t122074; 
(void)({ const Value t122075 = P15_58257; ({ const Value t122076[] = {d_58258, add(w_58259, Value(0.5)), TX(70), Value(0.6)}; invoke(t122075, NM(128), SITE(77754), t122076, uint32_t(4)); }); });
(void)({ const Value t122077 = P15_58257; ({ const Value t122078[] = {d_58258, w_58259, col_58260, Value(1.0)}; invoke(t122077, NM(128), SITE(77755), t122078, uint32_t(4)); }); });
(void)({ const Value t122079 = P15_58257; ({ const Value t122080[] = {d_58258, Value((num(w_58259) * 0.3)), TX(92), a2_58261}; invoke(t122079, NM(128), SITE(77756), t122080, uint32_t(4)); }); });
return undefined;
}
// bonnet 26280
Value w8747(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58397 = c[0]; 
Value b_58398 = ({ const Value t123727[] = {TX(8503)}; call(G.shut_739, undefined, t123727, uint32_t(1)); });
(void)({ const Value t123728 = P15_58397; ({ const Value t123729[] = {b_58398, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123728, NM(127), SITE(78301), t123729, uint32_t(4)); }); });
(void)({ const Value t123730 = P15_58397; ({ const Value t123731[] = {({ const Value t123732[] = {TX(8504)}; call(G.run2_740, undefined, t123732, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123730, NM(117), SITE(78302), t123731, uint32_t(4)); }); });
(void)({ const Value t123733 = P15_58397; ({ const Value t123734[] = {({ const Value t123735[] = {TX(8505)}; call(G.run2_740, undefined, t123735, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123733, NM(117), SITE(78303), t123734, uint32_t(4)); }); });
(void)({ const Value t123736 = P15_58397; ({ const Value t123737[] = {({ const Value t123738[] = {TX(8506)}; call(G.run2_740, undefined, t123738, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t123736, NM(117), SITE(78304), t123737, uint32_t(4)); }); });
(void)({ const Value t123739 = P15_58397; ({ const Value t123740[] = {({ const Value t123741[] = {TX(8507)}; call(G.run2_740, undefined, t123741, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t123739, NM(117), SITE(78305), t123740, uint32_t(4)); }); });
return undefined;
}
// ring7 27087
Value f8778(Value x_58523, double y_58524, double r4_58525, Value a2_58526, Value P15_58515) { Globals& G = *now_; 
(void)({ const Value t125442 = P15_58515; ({ const Value t125443[] = {({ const Value t125444[] = {x_58523, Value(y_58524), Value(r4_58525)}; call(G.ov4_741, undefined, t125444, uint32_t(3)); }), TX(116)}; invoke(t125442, NM(116), SITE(78865), t125443, uint32_t(2)); }); });
(void)({ const Value t125445 = P15_58515; ({ const Value t125446[] = {({ const Value t125447[] = {x_58523, Value(y_58524), Value(r4_58525)}; call(G.ov4_741, undefined, t125447, uint32_t(3)); }), Value((y_58524 - r4_58525)), Value((y_58524 + r4_58525)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125445, NM(127), SITE(78866), t125446, uint32_t(4)); }); });
(void)({ const Value t125448 = P15_58515; ({ const Value t125449[] = {({ const Value t125450[] = {x_58523, Value(y_58524), Value((r4_58525 * 0.82))}; call(G.ov4_741, undefined, t125450, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t125448, NM(116), SITE(78867), t125449, uint32_t(2)); }); });
return undefined;
}
// num4 27351
Value w8793(const Call& c) { (void)c;     Value s2_58577 = c[0]; 
return ({ const Value t125831 = ({ const Value t125829 = s2_58577; ({ const Value t125830[] = {TX(1)}; invoke(t125829, NM(20), SITE(78999), t125830, uint32_t(1)); }); }); ({ const Value t125832[] = {global(NM(305), SITE(79000))}; invoke(t125831, NM(16), SITE(79001), t125832, uint32_t(1)); }); });
}
// rear 28071
Value w8835(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58744 = c[0]; 
(void)({ const Value t126391[] = {P15_58744, glue({TX(8960)})}; call(G.draw_786, undefined, t126391, uint32_t(2)); });
{ double y_58745 = 47.0;
for (; (y_58745 < 64.0); (void)(y_58745 = (y_58745 + 1.9))) {
(void)({ const Value t126393 = P15_58744; ({ const Value t126394[] = {glue({TX(8961), ({ const Value t126395[] = {Value(y_58745)}; call(G.R2_778, undefined, t126395, uint32_t(1)); }), TX(8962), ({ const Value t126396[] = {Value((y_58745 + 0.9))}; call(G.R2_778, undefined, t126396, uint32_t(1)); })}), Value(0.7), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.9)}; invoke(t126393, NM(128), SITE(79228), t126394, uint32_t(4)); }); });
} }
for (Walk t126397(listed({listed({Value(16.4), Value(41.6)}), listed({Value(20.4), Value(34.0)}), listed({Value(15.4), Value(26.6)})})); t126397.next();) { const Value t126398 = listOf(t126397.now()); Value x_58746 = element(t126398, 0.0); Value y_58747 = element(t126398, 1.0);
{
(void)({ const Value t126399 = P15_58744; ({ const Value t126400[] = {({ const Value t126401[] = {x_58746, y_58747, Value(3.5)}; call(G.ov4_741, undefined, t126401, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126399, NM(129), SITE(79229), t126400, uint32_t(2)); }); });
(void)({ const Value t126402 = P15_58744; ({ const Value t126403[] = {({ const Value t126404[] = {x_58746, y_58747, Value(3.5)}; call(G.ov4_741, undefined, t126404, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126402, NM(128), SITE(79230), t126403, uint32_t(4)); }); });
(void)({ const Value t126405 = P15_58744; ({ const Value t126406[] = {({ const Value t126407[] = {x_58746, y_58747, Value(3.1)}; call(G.ov4_741, undefined, t126407, uint32_t(3)); }), Value(0.35), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.7)}; invoke(t126405, NM(128), SITE(79231), t126406, uint32_t(4)); }); });
(void)({ const Value t126408 = P15_58744; ({ const Value t126409[] = {({ const Value t126410[] = {x_58746, y_58747, Value(2.7)}; call(G.ov4_741, undefined, t126410, uint32_t(3)); }), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t126408, NM(129), SITE(79232), t126409, uint32_t(2)); }); });
}
}
(void)({ const Value t126411[] = {P15_58744, Value(32.6), Value(9.0), Value(2.0)}; call(G.tyre2_788, undefined, t126411, uint32_t(4)); });
(void)({ const Value t126412[] = {P15_58744, glue({TX(8963)})}; call(G.draw_786, undefined, t126412, uint32_t(2)); });
(void)({ const Value t126413 = P15_58744; ({ const Value t126414[] = {TX(8964), Value(0.8), TX(92), Value(0.12)}; invoke(t126413, NM(128), SITE(79233), t126414, uint32_t(4)); }); });
(void)({ const Value t126415[] = {P15_58744, TX(60), Value(0.0), Value(71.8), Value(2.3)}; call(G.race_793, undefined, t126415, uint32_t(5)); });
return undefined;
}
// seg 29756
Value w8911(const Call& c) { (void)c;     Value p_59168 = c[0]; 
Value s2_59169 = TX(2);
{ double i_59170 = 0.0;
for (; ({ double t129100 = (i_59170 + 1.0); less(Value(t129100), lengthOf(p_59168, SITE(80303)), 0); }); (i_59170 = (i_59170 + 1.0))) {
{
Value b_59171 = element(p_59168, i_59170); Value c2_59172 = element(p_59168, (i_59170 + 1.0)); Value a2_59173 = (truthy(element(b_59171, 2.0)) ? null : element(p_59168, (i_59170 - 1.0))); Value d_59174 = (truthy(element(c2_59172, 2.0)) ? null : element(p_59168, (i_59170 + 2.0))); double L5_59175 = ({ double t129103 = ({ Value t129101 = element(c2_59172, 0.0); (num(t129101) - num(element(b_59171, 0.0))); }); Jhypot(t129103, ({ Value t129102 = element(c2_59172, 1.0); (num(t129102) - num(element(b_59171, 1.0))); })); }); Value u_59177 = f8912(a2_59173, b_59171, c2_59172, L5_59175); Value v_59178 = f8912(b_59171, c2_59172, d_59174, L5_59175);
(void)(s2_59169 = ({ Value t129112 = s2_59169; add(t129112, glue({TX(1387), ({ const Value t129110 = ({ const Value t129108 = listed({({ Value t129104 = element(b_59171, 0.0); add(t129104, element(u_59177, 0.0)); }), ({ Value t129105 = element(b_59171, 1.0); add(t129105, element(u_59177, 1.0)); }), Value(({ Value t129106 = element(c2_59172, 0.0); (num(t129106) - num(element(v_59178, 0.0))); })), Value(({ Value t129107 = element(c2_59172, 1.0); (num(t129107) - num(element(v_59178, 1.0))); })), element(c2_59172, 0.0), element(c2_59172, 1.0)}); ({ const Value t129109[] = {Value(function(w8913, "", 1, {}, 2))}; invoke(t129108, NM(16), SITE(80304), t129109, uint32_t(1)); }); }); ({ const Value t129111[] = {TX(1)}; invoke(t129110, NM(17), SITE(80305), t129111, uint32_t(1)); }); })})); }));
}
} }
return s2_59169;
}
// rr 29775
Value w8918(const Call& c) { (void)c;     Value x_59197 = c[0]; Value y_59198 = c[1]; Value w_59199 = c[2]; Value h4_59200 = c[3]; Value t129138 = c[4]; if (t129138.undef()) t129138 = Value(1.0); Value r4_59201 = t129138; 
return glue({TX(89), add(x_59197, r4_59201), TX(1), y_59198, TX(69), Value((num(add(x_59197, w_59199)) - num(r4_59201))), TX(1), y_59198, TX(90), add(x_59197, w_59199), TX(1), y_59198, TX(67), add(x_59197, w_59199), TX(1), add(y_59198, r4_59201), TX(69), add(x_59197, w_59199), TX(1), Value((num(add(y_59198, h4_59200)) - num(r4_59201))), TX(90), add(x_59197, w_59199), TX(1), add(y_59198, h4_59200), TX(67), Value((num(add(x_59197, w_59199)) - num(r4_59201))), TX(1), add(y_59198, h4_59200), TX(69), add(x_59197, r4_59201), TX(1), add(y_59198, h4_59200), TX(90), x_59197, TX(1), add(y_59198, h4_59200), TX(67), x_59197, TX(1), Value((num(add(y_59198, h4_59200)) - num(r4_59201))), TX(69), x_59197, TX(1), add(y_59198, r4_59201), TX(90), x_59197, TX(1), y_59198, TX(67), add(x_59197, r4_59201), TX(1), y_59198, TX(91)});
}
// rear 33889
Value w9083(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60248 = c[0]; 
(void)({ const Value t136364 = P15_60248; ({ const Value t136365[] = {({ const Value t136366[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136366, uint32_t(4)); }), TX(70)}; invoke(t136364, NM(116), SITE(83071), t136365, uint32_t(2)); }); });
(void)({ const Value t136367 = P15_60248; ({ const Value t136368[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t136367, NM(150), SITE(83072), t136368, uint32_t(3)); }); });
(void)({ const Value t136369[] = {P15_60248, ({ const Value t136370[] = {G.E51r_904}; call(G.half_737, undefined, t136370, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint_744, undefined, t136369, uint32_t(6)); });
Value T6_60249 = ({ const Value t136371[] = {TX(10946)}; call(G.half_737, undefined, t136371, uint32_t(1)); });
(void)({ const Value t136372 = P15_60248; ({ const Value t136373[] = {T6_60249, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t136372, NM(116), SITE(83073), t136373, uint32_t(2)); }); });
(void)({ const Value t136374 = P15_60248; ({ const Value t136375[] = {T6_60249, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t136374, NM(127), SITE(83074), t136375, uint32_t(4)); }); });
(void)({ const Value t136376 = P15_60248; ({ const Value t136377[] = {({ const Value t136378[] = {TX(10947)}; call(G.half_737, undefined, t136378, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t136376, NM(116), SITE(83075), t136377, uint32_t(3)); }); });
(void)({ const Value t136379 = P15_60248; ({ const Value t136380[] = {T6_60249, Value(0.7), TX(70), Value(0.75)}; invoke(t136379, NM(117), SITE(83076), t136380, uint32_t(4)); }); });
for (Walk t136381(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t136381.next();) { const Value t136382 = listOf(t136381.now()); Value y_60251 = element(t136382, 0.0); Value a2_60252 = element(t136382, 1.0); Value b_60253 = element(t136382, 2.0);
{
Value d_60254 = ({ const Value t136383[] = {glue({b_60253, TX(1), Value((num(y_60251) - 1.1)), TX(7305), a2_60252, TX(1), Value((num(y_60251) - 1.1)), TX(7305), Value((num(a2_60252) - 1.4)), TX(1), add(y_60251, Value(1.0)), TX(7305), b_60253, TX(1), add(y_60251, Value(1.0)), TX(253)})}; call(G.shut_739, undefined, t136383, uint32_t(1)); });
(void)({ const Value t136384 = P15_60248; ({ const Value t136385[] = {d_60254, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t136384, NM(129), SITE(83077), t136385, uint32_t(2)); }); });
(void)({ const Value t136386 = P15_60248; ({ const Value t136387[] = {d_60254, Value(0.3), TX(92), Value(0.4)}; invoke(t136386, NM(128), SITE(83078), t136387, uint32_t(4)); }); });
}
}
(void)({ const Value t136388 = P15_60248; ({ const Value t136389[] = {({ const Value t136390[] = {TX(10948)}; call(G.half_737, undefined, t136390, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136388, NM(127), SITE(83079), t136389, uint32_t(4)); }); });
for (Walk t136391(listed({Value(85.2), Value(86.1)})); t136391.next();) { Value y_60255 = t136391.now();
(void)({ const Value t136392 = P15_60248; ({ const Value t136393[] = {glue({TX(10866), y_60255, TX(10949)}), Value(0.45), TX(70), Value(0.75)}; invoke(t136392, NM(128), SITE(83080), t136393, uint32_t(4)); }); });
}
Value M7_60250 = ({ const Value t136394[] = {TX(10950)}; call(G.half_737, undefined, t136394, uint32_t(1)); });
(void)({ const Value t136395 = P15_60248; ({ const Value t136396[] = {M7_60250, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136395, NM(116), SITE(83081), t136396, uint32_t(2)); }); });
(void)({ const Value t136397 = P15_60248; ({ const Value t136398[] = {({ const Value t136399[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136399, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136397, NM(116), SITE(83082), t136398, uint32_t(3)); }); });
(void)({ const Value t136400 = P15_60248; ({ const Value t136401[] = {({ const Value t136402[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136402, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136400, NM(116), SITE(83083), t136401, uint32_t(3)); }); });
(void)({ const Value t136403 = P15_60248; ({ const Value t136404[] = {({ const Value t136405[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t136405, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t136403, NM(116), SITE(83084), t136404, uint32_t(3)); }); });
{ double y_60256 = 54.0; double q2_60257 = 0.0;
for (; (y_60256 < 78.0); (void)(y_60256 = (y_60256 + 1.5)), (q2_60257 = (q2_60257 + 1.0))) {
{ double x_60258 = (1.0 + (Jmod(q2_60257, 2.0) * 1.1));
for (; (x_60258 < 86.0); (void)(x_60258 = (x_60258 + 2.2))) {
(void)({ const Value t136408 = P15_60248; ({ const Value t136409[] = {({ const Value t136410[] = {Value(x_60258), Value(y_60256), Value(0.55), Value(0.4)}; call(G.ov4_741, undefined, t136410, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t136408, NM(129), SITE(83085), t136409, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136411 = P15_60248; ({ const Value t136412[] = {M7_60250, Value(0.7), TX(123), Value(0.8)}; invoke(t136411, NM(117), SITE(83086), t136412, uint32_t(4)); }); });
for (Walk t136413(listed({Value(58.8), Value(77.2)})); t136413.next();) { Value x_60259 = t136413.now();
{
(void)({ const Value t136414 = P15_60248; ({ const Value t136415[] = {({ const Value t136416[] = {x_60259, Value(65.6), Value(9.3)}; call(G.ov4_741, undefined, t136416, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136414, NM(129), SITE(83087), t136415, uint32_t(2)); }); });
(void)({ const Value t136417 = P15_60248; ({ const Value t136418[] = {({ const Value t136419[] = {x_60259, Value(65.6), Value(9.0)}; call(G.ov4_741, undefined, t136419, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t136417, NM(128), SITE(83088), t136418, uint32_t(4)); }); });
}
}
(void)({ const Value t136420 = P15_60248; ({ const Value t136421[] = {TX(143), ({ const Value t136422[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136422, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t136420, NM(133), SITE(83089), t136421, uint32_t(3)); }); });
(void)({ const Value t136423 = P15_60248; ({ const Value t136424[] = {({ const Value t136425[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136425, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136423, NM(128), SITE(83090), t136424, uint32_t(4)); }); });
(void)({ const Value t136426 = P15_60248; ({ const Value t136427[] = {TX(144), ({ const Value t136428[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov4_741, undefined, t136428, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t136426, NM(133), SITE(83091), t136427, uint32_t(3)); }); });
(void)({ const Value t136429 = P15_60248; ({ const Value t136430[] = {TX(60), ({ const Value t136431[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136431, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t136429, NM(133), SITE(83092), t136430, uint32_t(3)); }); });
(void)({ const Value t136432 = P15_60248; ({ const Value t136433[] = {({ const Value t136434[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136434, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136432, NM(128), SITE(83093), t136433, uint32_t(4)); }); });
(void)({ const Value t136435 = P15_60248; ({ const Value t136436[] = {({ const Value t136437[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov4_741, undefined, t136437, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t136435, NM(129), SITE(83094), t136436, uint32_t(3)); }); });
for (Walk t136438(listed({Value(58.8), Value(77.2)})); t136438.next();) { Value x_60260 = t136438.now();
(void)({ const Value t136439 = P15_60248; ({ const Value t136440[] = {({ const Value t136441[] = {x_60260, Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136441, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t136439, NM(135), SITE(83095), t136440, uint32_t(4)); }); });
}
(void)({ const Value t136442 = P15_60248; ({ const Value t136443[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t136442, NM(136), SITE(83096), t136443, uint32_t(4)); }); });
(void)({ const Value t136444 = P15_60248; ({ const Value t136445[] = {({ const Value t136446[] = {TX(10951)}; call(G.half_737, undefined, t136446, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136444, NM(127), SITE(83097), t136445, uint32_t(4)); }); });
(void)({ const Value t136447 = P15_60248; ({ const Value t136448[] = {({ const Value t136449[] = {TX(10952)}; call(G.half_737, undefined, t136449, uint32_t(1)); }), TX(70)}; invoke(t136447, NM(116), SITE(83098), t136448, uint32_t(2)); }); });
(void)({ const Value t136450 = P15_60248; ({ const Value t136451[] = {({ const Value t136452[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box4_742, undefined, t136452, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t136450, NM(129), SITE(83099), t136451, uint32_t(3)); }); });
(void)({ const Value t136453 = P15_60248; ({ const Value t136454[] = {({ const Value t136455[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov4_741, undefined, t136455, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t136453, NM(129), SITE(83100), t136454, uint32_t(2)); }); });
(void)({ const Value t136456 = P15_60248; ({ const Value t136457[] = {({ const Value t136458[] = {TX(10953)}; call(G.half_737, undefined, t136458, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136456, NM(127), SITE(83101), t136457, uint32_t(4)); }); });
(void)({ const Value t136459 = P15_60248; ({ const Value t136460[] = {({ const Value t136461[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box4_742, undefined, t136461, uint32_t(5)); }), TX(70)}; invoke(t136459, NM(129), SITE(83102), t136460, uint32_t(2)); }); });
(void)({ const Value t136462 = P15_60248; ({ const Value t136463[] = {({ const Value t136464[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136464, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t136462, NM(129), SITE(83103), t136463, uint32_t(2)); }); });
(void)({ const Value t136465 = P15_60248; ({ const Value t136466[] = {({ const Value t136467[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136467, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t136465, NM(135), SITE(83104), t136466, uint32_t(4)); }); });
(void)({ const Value t136468 = P15_60248; ({ const Value t136469[] = {({ const Value t136470[] = {TX(10954)}; call(G.half_737, undefined, t136470, uint32_t(1)); }), TX(70)}; invoke(t136468, NM(116), SITE(83105), t136469, uint32_t(2)); }); });
(void)({ const Value t136471 = P15_60248; ({ const Value t136472[] = {({ const Value t136473[] = {TX(10955)}; call(G.shut_739, undefined, t136473, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t136471, NM(135), SITE(83106), t136472, uint32_t(4)); }); });
(void)({ const Value t136474 = P15_60248; ({ const Value t136475[] = {({ const Value t136476[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136476, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136474, NM(116), SITE(83107), t136475, uint32_t(2)); }); });
(void)({ const Value t136477 = P15_60248; ({ const Value t136478[] = {({ const Value t136479[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136479, uint32_t(5)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136477, NM(117), SITE(83108), t136478, uint32_t(4)); }); });
(void)({ const Value t136480 = P15_60248; ({ const Value t136481[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t136480, NM(153), SITE(83109), t136481, uint32_t(4)); }); });
(void)({ const Value t136482 = P15_60248; ({ const Value t136483[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t136482, NM(153), SITE(83110), t136483, uint32_t(5)); }); });
return undefined;
}
// front 34307
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60348 = c[0]; 
(void)({ const Value t137222 = P15_60348; ({ const Value t137223[] = {({ const Value t137224[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box4_742, undefined, t137224, uint32_t(4)); }), TX(70)}; invoke(t137222, NM(116), SITE(83355), t137223, uint32_t(2)); }); });
(void)({ const Value t137225 = P15_60348; ({ const Value t137226[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t137225, NM(150), SITE(83356), t137226, uint32_t(3)); }); });
(void)({ const Value t137227[] = {P15_60348, ({ const Value t137228[] = {G.E54f_901}; call(G.half_737, undefined, t137228, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint_744, undefined, t137227, uint32_t(6)); });
Value T6_60349 = ({ const Value t137229[] = {TX(11081)}; call(G.half_737, undefined, t137229, uint32_t(1)); });
(void)({ const Value t137230 = P15_60348; ({ const Value t137231[] = {T6_60349, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137230, NM(116), SITE(83357), t137231, uint32_t(2)); }); });
(void)({ const Value t137232 = P15_60348; ({ const Value t137233[] = {T6_60349, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137232, NM(127), SITE(83358), t137233, uint32_t(4)); }); });
(void)({ const Value t137234[] = {P15_60348, ({ const Value t137235[] = {TX(11082)}; call(G.half_737, undefined, t137235, uint32_t(1)); }), ({ const Value t137236[] = {TX(11083)}; call(G.half_737, undefined, t137236, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane2_746, undefined, t137234, uint32_t(5)); });
(void)({ const Value t137237 = P15_60348; ({ const Value t137238[] = {({ const Value t137239[] = {TX(11084)}; call(G.run2_740, undefined, t137239, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137237, NM(117), SITE(83359), t137238, uint32_t(4)); }); });
(void)({ const Value t137240 = P15_60348; ({ const Value t137241[] = {({ const Value t137242[] = {TX(11085)}; call(G.run2_740, undefined, t137242, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137240, NM(117), SITE(83360), t137241, uint32_t(4)); }); });
(void)({ const Value t137243 = P15_60348; ({ const Value t137244[] = {({ const Value t137245[] = {TX(11086)}; call(G.half_737, undefined, t137245, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.36), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t137243, NM(127), SITE(83361), t137244, uint32_t(4)); }); });
(void)({ const Value t137246 = P15_60348; ({ const Value t137247[] = {({ const Value t137248[] = {TX(11087)}; call(G.shut_739, undefined, t137248, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137246, NM(135), SITE(83362), t137247, uint32_t(4)); }); });
(void)({ const Value t137249 = P15_60348; ({ const Value t137250[] = {({ const Value t137251[] = {TX(11088)}; call(G.arch_738, undefined, t137251, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t137249, NM(117), SITE(83363), t137250, uint32_t(4)); }); });
(void)({ const Value t137252 = P15_60348; ({ const Value t137253[] = {({ const Value t137254[] = {TX(11089)}; call(G.run2_740, undefined, t137254, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t137252, NM(128), SITE(83364), t137253, uint32_t(4)); }); });
Value lid6_60350 = ({ const Value t137255[] = {TX(11090)}; call(G.shut_739, undefined, t137255, uint32_t(1)); });
if (truthy(({ const Value t137256[] = {P15_60348}; call(G.LIT2_752, undefined, t137256, uint32_t(1)); }))) {
{
(void)({ const Value t137257 = P15_60348; ({ const Value t137258[] = {({ const Value t137259[] = {TX(11091)}; call(G.shut_739, undefined, t137259, uint32_t(1)); }), TX(70)}; invoke(t137257, NM(129), SITE(83365), t137258, uint32_t(2)); }); });
(void)({ const Value t137260 = P15_60348; ({ const Value t137261[] = {({ const Value t137262[] = {TX(11092)}; call(G.shut_739, undefined, t137262, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t137260, NM(135), SITE(83366), t137261, uint32_t(4)); }); });
for (Walk t137263(listed({Value(49.6), Value(63.0)})); t137263.next();) { Value x_60353 = t137263.now();
{
(void)({ const Value t137264 = P15_60348; ({ const Value t137265[] = {({ const Value t137266[] = {x_60353, Value(62.6), Value(5.8)}; call(G.ov4_741, undefined, t137266, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137264, NM(129), SITE(83367), t137265, uint32_t(2)); }); });
(void)({ const Value t137267 = P15_60348; ({ const Value t137268[] = {TX(117), ({ const Value t137269[] = {x_60353, Value(62.6), Value(4.9)}; call(G.ov4_741, undefined, t137269, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t137267, NM(133), SITE(83368), t137268, uint32_t(3)); }); });
}
}
(void)({ const Value t137270 = P15_60348; ({ const Value t137271[] = {({ const Value t137272[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box4_742, undefined, t137272, uint32_t(5)); }), Value(0.5), TX(129), Value(0.6)}; invoke(t137270, NM(128), SITE(83369), t137271, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t137273 = P15_60348; ({ const Value t137274[] = {lid6_60350, Value(0.45), TX(123), Value(0.8)}; invoke(t137273, NM(128), SITE(83370), t137274, uint32_t(4)); }); });
(void)({ const Value t137275 = P15_60348; ({ const Value t137276[] = {lid6_60350, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137275, NM(135), SITE(83371), t137276, uint32_t(4)); }); });
(void)({ Value t137278; t137278 = ({ const Value t137279 = get(get(P15_60348, NM(171), SITE(83372)), NM(742), SITE(83373)); if (t137279.none()) goto L137277; ({ const Value t137280[] = {made(SHAPE(1461), {TX(117), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t137279, NM(2), SITE(83374), t137280, uint32_t(1)); }); }); L137277: t137278; });
}
}
(void)({ const Value t137281 = P15_60348; ({ const Value t137282[] = {({ const Value t137283[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t137283, uint32_t(4)); }), TX(70)}; invoke(t137281, NM(129), SITE(83375), t137282, uint32_t(2)); }); });
Value L5_60351 = ({ const Value t137284[] = {TX(11093)}; call(G.shut_739, undefined, t137284, uint32_t(1)); });
(void)({ const Value t137285 = P15_60348; ({ const Value t137286[] = {L5_60351, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137285, NM(129), SITE(83376), t137286, uint32_t(2)); }); });
(void)({ const Value t137287 = P15_60348; ({ const Value t137288[] = {TX(7020), ({ const Value t137289[] = {TX(11094)}; call(G.shut_739, undefined, t137289, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t137287, NM(133), SITE(83377), t137288, uint32_t(3)); }); });
(void)({ const Value t137290 = P15_60348; ({ const Value t137291[] = {TX(143), ({ const Value t137292[] = {TX(11095)}; call(G.shut_739, undefined, t137292, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t137290, NM(133), SITE(83378), t137291, uint32_t(3)); }); });
{ double x_60354 = 45.0;
for (; (x_60354 < 74.0); (void)(x_60354 = (x_60354 + 3.0))) {
(void)({ const Value t137294 = P15_60348; ({ const Value t137295[] = {glue({TX(89), Value(x_60354), TX(11096)}), Value(0.22), TX(129), Value(0.55)}; invoke(t137294, NM(128), SITE(83379), t137295, uint32_t(4)); }); });
} }
(void)({ const Value t137296 = P15_60348; ({ const Value t137297[] = {L5_60351, Value(0.4), TX(123), Value(0.85)}; invoke(t137296, NM(128), SITE(83380), t137297, uint32_t(4)); }); });
(void)({ const Value t137298 = P15_60348; ({ const Value t137299[] = {({ const Value t137300[] = {TX(11097)}; call(G.half_737, undefined, t137300, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t137298, NM(127), SITE(83381), t137299, uint32_t(4)); }); });
(void)({ const Value t137301 = P15_60348; ({ const Value t137302[] = {({ const Value t137303[] = {TX(11098)}; call(G.arch_738, undefined, t137303, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t137301, NM(117), SITE(83382), t137302, uint32_t(4)); }); });
(void)({ const Value t137304 = P15_60348; ({ const Value t137305[] = {({ const Value t137306[] = {TX(11099)}; call(G.half_737, undefined, t137306, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t137304, NM(127), SITE(83383), t137305, uint32_t(4)); }); });
(void)({ const Value t137307 = P15_60348; ({ const Value t137308[] = {({ const Value t137309[] = {TX(11100)}; call(G.half_737, undefined, t137309, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137307, NM(116), SITE(83384), t137308, uint32_t(2)); }); });
for (Walk t137310(listed({Value(26.6), Value(31.0)})); t137310.next();) { Value y_60355 = t137310.now();
(void)({ const Value t137311 = P15_60348; ({ const Value t137312[] = {glue({TX(9702), y_60355, TX(11101)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t137311, NM(117), SITE(83385), t137312, uint32_t(4)); }); });
}
(void)({ const Value t137313 = P15_60348; ({ const Value t137314[] = {({ const Value t137315[] = {TX(11100)}; call(G.half_737, undefined, t137315, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137313, NM(117), SITE(83386), t137314, uint32_t(4)); }); });
(void)({ const Value t137316 = P15_60348; ({ const Value t137317[] = {({ const Value t137318[] = {TX(11102)}; call(G.shut_739, undefined, t137318, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t137316, NM(129), SITE(83387), t137317, uint32_t(2)); }); });
(void)({ const Value t137319 = P15_60348; ({ const Value t137320[] = {({ const Value t137321[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137321, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t137319, NM(129), SITE(83388), t137320, uint32_t(2)); }); });
{ double x_60356 = 46.0;
for (; (x_60356 < 58.0); (void)(x_60356 = (x_60356 + 2.6))) {
(void)({ const Value t137323 = P15_60348; ({ const Value t137324[] = {glue({TX(89), Value(x_60356), TX(11103)}), Value(0.22), TX(129), Value(0.6)}; invoke(t137323, NM(128), SITE(83389), t137324, uint32_t(4)); }); });
} }
(void)({ const Value t137325 = P15_60348; ({ const Value t137326[] = {({ const Value t137327[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box4_742, undefined, t137327, uint32_t(5)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t137325, NM(128), SITE(83390), t137326, uint32_t(4)); }); });
Value lip_60352 = ({ const Value t137328[] = {TX(11104)}; call(G.half_737, undefined, t137328, uint32_t(1)); });
(void)({ const Value t137329 = P15_60348; ({ const Value t137330[] = {lip_60352, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t137329, NM(116), SITE(83391), t137330, uint32_t(2)); }); });
(void)({ const Value t137331 = P15_60348; ({ const Value t137332[] = {lip_60352, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t137331, NM(127), SITE(83392), t137332, uint32_t(4)); }); });
(void)({ const Value t137333 = P15_60348; ({ const Value t137334[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t137333, NM(136), SITE(83393), t137334, uint32_t(4)); }); });
(void)({ const Value t137335 = P15_60348; ({ const Value t137336[] = {({ const Value t137337[] = {TX(11105)}; call(G.run2_740, undefined, t137337, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137335, NM(128), SITE(83394), t137336, uint32_t(4)); }); });
return undefined;
}
// box6 35132
Value w9140(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60645 = c[0]; Value y02_60646 = c[1]; Value x12_60647 = c[2]; Value y12_60648 = c[3]; Value t138718 = c[4]; if (t138718.undef()) t138718 = Value(2.0); Value r4_60649 = t138718; 
return glue({TX(89), ({ const Value t138719[] = {add(x02_60645, r4_60649)}; call(G.N3_922, undefined, t138719, uint32_t(1)); }), TX(1), ({ const Value t138720[] = {y02_60646}; call(G.N3_922, undefined, t138720, uint32_t(1)); }), TX(69), ({ const Value t138721[] = {Value((num(x12_60647) - num(r4_60649)))}; call(G.N3_922, undefined, t138721, uint32_t(1)); }), TX(1), ({ const Value t138722[] = {y02_60646}; call(G.N3_922, undefined, t138722, uint32_t(1)); }), TX(90), ({ const Value t138723[] = {x12_60647}; call(G.N3_922, undefined, t138723, uint32_t(1)); }), TX(1), ({ const Value t138724[] = {y02_60646}; call(G.N3_922, undefined, t138724, uint32_t(1)); }), TX(67), ({ const Value t138725[] = {x12_60647}; call(G.N3_922, undefined, t138725, uint32_t(1)); }), TX(1), ({ const Value t138726[] = {add(y02_60646, r4_60649)}; call(G.N3_922, undefined, t138726, uint32_t(1)); }), TX(69), ({ const Value t138727[] = {x12_60647}; call(G.N3_922, undefined, t138727, uint32_t(1)); }), TX(1), ({ const Value t138728[] = {Value((num(y12_60648) - num(r4_60649)))}; call(G.N3_922, undefined, t138728, uint32_t(1)); }), TX(90), ({ const Value t138729[] = {x12_60647}; call(G.N3_922, undefined, t138729, uint32_t(1)); }), TX(1), ({ const Value t138730[] = {y12_60648}; call(G.N3_922, undefined, t138730, uint32_t(1)); }), TX(67), ({ const Value t138731[] = {Value((num(x12_60647) - num(r4_60649)))}; call(G.N3_922, undefined, t138731, uint32_t(1)); }), TX(1), ({ const Value t138732[] = {y12_60648}; call(G.N3_922, undefined, t138732, uint32_t(1)); }), TX(69), ({ const Value t138733[] = {add(x02_60645, r4_60649)}; call(G.N3_922, undefined, t138733, uint32_t(1)); }), TX(1), ({ const Value t138734[] = {y12_60648}; call(G.N3_922, undefined, t138734, uint32_t(1)); }), TX(90), ({ const Value t138735[] = {x02_60645}; call(G.N3_922, undefined, t138735, uint32_t(1)); }), TX(1), ({ const Value t138736[] = {y12_60648}; call(G.N3_922, undefined, t138736, uint32_t(1)); }), TX(67), ({ const Value t138737[] = {x02_60645}; call(G.N3_922, undefined, t138737, uint32_t(1)); }), TX(1), ({ const Value t138738[] = {Value((num(y12_60648) - num(r4_60649)))}; call(G.N3_922, undefined, t138738, uint32_t(1)); }), TX(69), ({ const Value t138739[] = {x02_60645}; call(G.N3_922, undefined, t138739, uint32_t(1)); }), TX(1), ({ const Value t138740[] = {add(y02_60646, r4_60649)}; call(G.N3_922, undefined, t138740, uint32_t(1)); }), TX(90), ({ const Value t138741[] = {x02_60645}; call(G.N3_922, undefined, t138741, uint32_t(1)); }), TX(1), ({ const Value t138742[] = {y02_60646}; call(G.N3_922, undefined, t138742, uint32_t(1)); }), TX(67), ({ const Value t138743[] = {add(x02_60645, r4_60649)}; call(G.N3_922, undefined, t138743, uint32_t(1)); }), TX(1), ({ const Value t138744[] = {y02_60646}; call(G.N3_922, undefined, t138744, uint32_t(1)); }), TX(91)});
}
// at 35660
Value w9219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61047 = c[0]; Value h4_61048 = c[1]; Value t139614 = c[2]; if (t139614.undef()) t139614 = Value(0.0); Value o_61049 = t139614; 
double z_61050 = Jmax(8.0, (num(get(self, NM(493), SITE(84052))) - num(b_61047))); double u0_61051 = (({ double t139615 = G.F2_944; (t139615 * num(get(self, NM(4), SITE(84053)))); }) / z_61050);
return listed({Value((({ double t139616 = G.F2_944; (t139616 * (num(get(self, NM(4), SITE(84054))) - num(o_61049))); }) / z_61050)), Value(({ Value t139619 = ({ const Value t139617 = self; ({ const Value t139618[] = {Value(u0_61051)}; invoke(t139617, NM(13), SITE(84055), t139618, uint32_t(1)); }); }); (num(t139619) - ((G.F2_944 * num(h4_61048)) / z_61050)); }))});
}
// paintChurch 41340
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63009 = c[0]; Value kind3_63010 = c[1]; Value G22_63011 = c[2]; Value r4_63012 = c[3]; Value seed2_63013 = c[4]; 
return ({ const Value t144723 = P15_63009; ({ const Value t144724[] = {Value(Jmax(0.0, ((num(G22_63011) - num(get(element(G.CHURCH_1226, kind3_63010), NM(4), SITE(87163)))) / 2.0))), Value(function(w9661, "", 0, {kind3_63010, P15_63009, r4_63012, seed2_63013}, 2))}; invoke(t144723, NM(224), SITE(87164), t144724, uint32_t(2)); }); });
}
// band7 42354
Value f9796(double lo_63616, double hi_63617, Value fill_63618, Value c2_63602, Value N8_63601, Value l_63600) { 
(void)({ const Value t146227 = c2_63602; invoke(t146227, NM(119), SITE(88167), nullptr, uint32_t(0)); });
{ double n3_63619 = 1.0;
for (; ({ double t146229 = n3_63619; (t146229 < (num(N8_63601) - 1.0)); }); (n3_63619 = (n3_63619 + 1.0))) {
(void)({ const Value t146230 = c2_63602; const Value t146231 = element(t146230, ((n3_63619 > 1.0) ? TX(257) : TX(258))); ({ const Value t146232[] = {element(element(l_63600, n3_63619), 0.0), element(element(l_63600, n3_63619), lo_63616)}; call(t146231, t146230, t146232, uint32_t(2)); }); });
} }
{ double n3_63620 = (num(N8_63601) - 2.0);
for (; (n3_63620 > 0.0); (n3_63620 = (n3_63620 - 1.0))) {
(void)({ const Value t146234 = c2_63602; ({ const Value t146235[] = {element(element(l_63600, n3_63620), 0.0), element(element(l_63600, n3_63620), hi_63617)}; invoke(t146234, NM(276), SITE(88168), t146235, uint32_t(2)); }); });
} }
(void)({ const Value t146236 = c2_63602; invoke(t146236, NM(277), SITE(88169), nullptr, uint32_t(0)); });
(void)({ const Value t146237 = fill_63618; set(c2_63602, NM(27), t146237, SITE(88170)); t146237; });
(void)({ const Value t146238 = c2_63602; invoke(t146238, NM(204), SITE(88171), nullptr, uint32_t(0)); });
return undefined;
}
// lit8 42411
Value f9803(double n3_63658, Value K2_63645, Value P15_63649, Value L5_63656) { Globals& G = *now_; 
return ({ const Value t146421 = K2_63645; ({ const Value t146422[] = {({ const Value t146423 = K2_63645; ({ const Value t146424[] = {({ const Value t146425[] = {G.GLASS3_1326}; call(P15_63649, undefined, t146425, uint32_t(1)); }), G.WARM6_1327, Value((0.85 * num(({ const Value t146426 = L5_63656; ({ const Value t146427[] = {Value((0.2 + (0.3 * n3_63658))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146426, NM(220), SITE(88253), t146427, uint32_t(4)); }); }))))}; invoke(t146423, NM(556), SITE(88254), t146424, uint32_t(3)); }); })}; invoke(t146421, NM(555), SITE(88255), t146422, uint32_t(1)); }); });
}
// function 43244
Value w9893(const Call& c) { (void)c;   const Value K2_64087 = c.fn->held_()[0]; const Value i_64088 = c.fn->held_()[1]; const double w_64098 = num(c.fn->held_()[2]);  Value a2_64120 = c[0]; 
return Value((f9889(a2_64120, K2_64087, i_64088, w_64098) - 1.5));
}
// maypole 44102
Value w9935(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64455 = c[0]; Value q2_64456 = c[1]; Value T6_64457 = c[2]; 
const Value t148742 = K2_64455; needObject(t148742); Value c2_64458 = get(t148742, NM(186), SITE(89924)); const Value t148743 = T6_64457; needObject(t148743); Value x_64459 = get(t148743, NM(7), SITE(89925)); Value y_64460 = get(t148743, NM(8), SITE(89926)); Value m3_64461 = get(t148743, NM(302), SITE(89927));
(void)({ const double t148744 = Jmax(1.4, (0.2 * num(m3_64461))); set(c2_64458, NM(290), Value(t148744), SITE(89928)); t148744; });
{ double e_64462 = 0.0;
for (; (e_64462 < 12.0); (e_64462 = (e_64462 + 1.0))) {
{
(void)({ const Value t148748 = ({ const Value t148746 = T6_64457; ({ const Value t148747[] = {(truthy(double(i32(e_64462) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t148746, NM(204), SITE(89929), t148747, uint32_t(1)); }); }); set(c2_64458, NM(289), t148748, SITE(89930)); t148748; });
(void)({ const Value t148749 = c2_64458; invoke(t148749, NM(119), SITE(89931), nullptr, uint32_t(0)); });
(void)({ const Value t148750 = c2_64458; ({ const Value t148751[] = {x_64459, Value((num(y_64460) - (e_64462 * num(m3_64461))))}; invoke(t148750, NM(326), SITE(89932), t148751, uint32_t(2)); }); });
(void)({ const Value t148752 = c2_64458; ({ const Value t148753[] = {x_64459, Value((num(y_64460) - ((e_64462 + 1.0) * num(m3_64461))))}; invoke(t148752, NM(276), SITE(89933), t148753, uint32_t(2)); }); });
(void)({ const Value t148754 = c2_64458; invoke(t148754, NM(291), SITE(89934), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148757 = ({ const Value t148755 = T6_64457; ({ const Value t148756[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t148755, NM(204), SITE(89935), t148756, uint32_t(1)); }); }); set(c2_64458, NM(289), t148757, SITE(89936)); t148757; });
(void)({ const double t148758 = Jmax(1.4, (0.24 * num(m3_64461))); set(c2_64458, NM(290), Value(t148758), SITE(89937)); t148758; });
for (Walk t148759(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t148759.next();) { const Value t148760 = listOf(t148759.now()); Value b_64463 = element(t148760, 0.0); Value r4_64464 = element(t148760, 1.0);
{
(void)({ const Value t148761 = c2_64458; invoke(t148761, NM(119), SITE(89938), nullptr, uint32_t(0)); });
(void)({ const Value t148762 = c2_64458; ({ const Value t148763[] = {x_64459, Value((num(y_64460) - (num(b_64463) * num(m3_64461)))), Value((num(r4_64464) * num(m3_64461))), Value((0.26 * num(m3_64461))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148762, NM(324), SITE(89939), t148763, uint32_t(7)); }); });
(void)({ const Value t148764 = c2_64458; invoke(t148764, NM(291), SITE(89940), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148767 = ({ const Value t148765 = T6_64457; ({ const Value t148766[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t148765, NM(204), SITE(89941), t148766, uint32_t(1)); }); }); set(c2_64458, NM(27), t148767, SITE(89942)); t148767; });
{ double e_64465 = 0.0;
for (; (e_64465 < 3.0); (e_64465 = (e_64465 + 1.0))) {
for (Walk t148769(listed({Value((-1.0)), Value(1.0)})); t148769.next();) { Value d_64466 = t148769.now();
(void)({ const Value t148770 = c2_64458; ({ const Value t148771[] = {add(x_64459, Value(((num(d_64466) * (0.5 + (e_64465 * 0.1))) * num(m3_64461)))), Value((num(y_64460) - ((4.0 + (e_64465 * 1.2)) * num(m3_64461)))), Value((0.5 * num(m3_64461))), Value((0.4 * num(m3_64461)))}; invoke(t148770, NM(46), SITE(89943), t148771, uint32_t(4)); }); });
}
} }
return undefined;
}
// drydock 44914
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64787 = c[0]; Value i_64788 = c[1]; Value T6_64789 = c[2]; 
Value R6_64790 = ({ const Value t149732[] = {K2_64787}; call(G.river2_1370, undefined, t149732, uint32_t(1)); }); Value y_64791 = (truthy(R6_64790) ? ({ const Value t149733 = K2_64787; ({ const Value t149734[] = {get(R6_64790, NM(702), SITE(90611)), get(i_64788, NM(493), SITE(90612))}; invoke(t149733, NM(593), SITE(90613), t149734, uint32_t(2)); }); }) : get(T6_64789, NM(8), SITE(90614))); Value P15_64792 = ({ Value t149738 = ({ Obj* t149735 = object(2); copyInto(t149735, T6_64789); t149735->put(NM(8), y_64791); Value{t149735}; }); f477(K2_64787, t149738, made(SHAPE(272), {Value((less(({ const Value t149736 = T6_64789; ({ const Value t149737[] = {Value(1.0)}; invoke(t149736, NM(61), SITE(90615), t149737, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_64793 = ({ Value t149741 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t149741, double(i32((num(({ const Value t149739 = T6_64789; ({ const Value t149740[] = {Value(2.0)}; invoke(t149739, NM(61), SITE(90616), t149740, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149742 = P15_64792; ({ const Value t149743[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t149742, NM(476), SITE(90617), t149743, uint32_t(5)); }); });
for (Walk t149744(listed({Value((-44.0)), Value(34.0)})); t149744.next();) { Value a2_64794 = t149744.now();
(void)({ const Value t149745 = P15_64792; ({ const Value t149746[] = {listed({listed({Value((num(a2_64794) - 2.4)), Value(11.0)}), listed({Value((num(a2_64794) - 2.4)), Value(35.0)})}), listed({listed({add(a2_64794, Value(2.4)), Value(11.0)}), listed({add(a2_64794, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149745, NM(571), SITE(90618), t149746, uint32_t(5)); }); });
}
(void)({ const Value t149747 = P15_64792; ({ const Value t149748[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_64793}; invoke(t149747, NM(562), SITE(90619), t149748, uint32_t(2)); }); });
(void)({ const Value t149749 = P15_64792; ({ const Value t149750[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t149749, NM(562), SITE(90620), t149750, uint32_t(3)); }); });
(void)({ const Value t149751 = P15_64792; ({ const Value t149752[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t149751, NM(476), SITE(90621), t149752, uint32_t(5)); }); });
(void)({ const Value t149753 = P15_64792; ({ const Value t149754[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_64788, NM(492), SITE(90622))}; invoke(t149753, NM(569), SITE(90623), t149754, uint32_t(9)); }); });
(void)({ const Value t149755 = P15_64792; ({ const Value t149756[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t149755, NM(476), SITE(90624), t149756, uint32_t(5)); }); });
for (Walk t149757(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t149757.next();) { const Value t149758 = listOf(t149757.now()); Value a2_64795 = element(t149758, 0.0); Value w_64796 = element(t149758, 1.0);
{
(void)({ const Value t149759 = P15_64792; ({ const Value t149760[] = {a2_64795, Value(5.0), w_64796, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t149759, NM(476), SITE(90625), t149760, uint32_t(5)); }); });
(void)({ const Value t149761 = P15_64792; ({ const Value t149762[] = {add(a2_64795, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_64788, NM(492), SITE(90626)), a2_64795)}; invoke(t149761, NM(569), SITE(90627), t149762, uint32_t(9)); }); });
}
}
for (Walk t149763(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t149763.next();) { const Value t149764 = listOf(t149763.now()); Value a2_64797 = element(t149764, 0.0); Value d_64798 = element(t149764, 1.0); Value hook_64799 = element(t149764, 2.0);
{
(void)({ const Value t149765 = P15_64792; ({ const Value t149766[] = {listed({listed({Value((num(a2_64797) - 2.4)), Value(35.0)}), listed({Value((num(a2_64797) - 1.4)), Value(78.0)})}), listed({listed({add(a2_64797, Value(2.4)), Value(35.0)}), listed({add(a2_64797, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149765, NM(571), SITE(90628), t149766, uint32_t(5)); }); });
(void)({ const Value t149767 = P15_64792; ({ const Value t149768[] = {listed({listed({listed({Value((num(a2_64797) - (14.0 * num(d_64798)))), Value(72.0)}), listed({a2_64797, Value(78.0)}), listed({add(a2_64797, Value((52.0 * num(d_64798)))), Value(90.0)})}), listed({listed({Value((num(a2_64797) - (14.0 * num(d_64798)))), Value(72.0)}), listed({a2_64797, Value(90.0)}), listed({add(a2_64797, Value((52.0 * num(d_64798)))), Value(90.0)})}), listed({listed({a2_64797, Value(78.0)}), listed({a2_64797, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64789, NM(302), SITE(90629))))))}; invoke(t149767, NM(210), SITE(90630), t149768, uint32_t(3)); }); });
(void)({ const Value t149769 = P15_64792; ({ const Value t149770[] = {listed({listed({listed({add(a2_64797, Value((48.0 * num(d_64798)))), Value(90.0)}), listed({add(a2_64797, Value((48.0 * num(d_64798)))), hook_64799})})}), get(P15_64792, NM(190), SITE(90631)), Value(0.7)}; invoke(t149769, NM(210), SITE(90632), t149770, uint32_t(3)); }); });
(void)({ const Value t149771 = P15_64792; ({ const Value t149772[] = {add(a2_64797, Value((47.2 * num(d_64798)))), Value((num(hook_64799) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t149771, NM(476), SITE(90633), t149772, uint32_t(6)); }); });
(void)({ const Value t149773 = P15_64792; ({ const Value t149774[] = {a2_64797, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149773, NM(133), SITE(90634), t149774, uint32_t(4)); }); });
}
}
(void)({ const Value t149775 = P15_64792; ({ const Value t149776[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t149775, NM(476), SITE(90635), t149776, uint32_t(5)); }); });
(void)({ const Value t149777 = P15_64792; ({ const Value t149778[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t149777, NM(476), SITE(90636), t149778, uint32_t(6)); }); });
if ((less(get(get(K2_64787, NM(207), SITE(90637)), NM(65), SITE(90638)), Value(0.3), 1) && (std::sin((num(get(K2_64787, NM(502), SITE(90639))) * 17.0)) > 0.55))) {
(void)({ const Value t149779 = P15_64792; ({ const Value t149780[] = {Value((40.0 + (20.0 * std::sin((num(get(K2_64787, NM(502), SITE(90640))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t149779, NM(133), SITE(90641), t149780, uint32_t(5)); }); });
}
(void)({ const Value t149781[] = {K2_64787, P15_64792, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror3_1168, undefined, t149781, uint32_t(5)); });
return undefined;
}
// spa 45545
Value w10014(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65161 = c[0]; Value i_65162 = c[1]; Value T6_65163 = c[2]; 
double n3_65164 = 4.0;
{
Value G22_65165 = f477(K2_65161, T6_65163, undefined);
(void)({ const Value t150896 = G22_65165; ({ const Value t150897[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t150898 = K2_65161; ({ const Value t150899[] = {get(K2_65161, NM(640), SITE(91298))}; invoke(t150898, NM(555), SITE(91299), t150899, uint32_t(1)); }); })}; invoke(t150896, NM(562), SITE(91300), t150897, uint32_t(2)); }); });
(void)({ const Value t150900 = G22_65165; ({ const Value t150901[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t150900, NM(210), SITE(91301), t150901, uint32_t(3)); }); });
}
{ double e_65166 = 0.0;
for (; (e_65166 < n3_65164); (e_65166 = (e_65166 + 1.0))) {
{
Value P15_65167 = f477(K2_65161, T6_65163, made(SHAPE(1559), {Value(((e_65166 - (n3_65164 / 2.0)) * 19.0)), Value(1.0)})); Value s2_65168 = ({ Value t150903 = get(i_65162, NM(492), SITE(91302)); add(t150903, Value((e_65166 * 11.0))); }); double h4_65169 = (truthy(Jmod(e_65166, 2.0)) ? 9.6 : 12.6); double w_65170 = 15.4; double f3_65171 = (truthy(Jmod(e_65166, 2.0)) ? 3.0 : 4.0); Value wall6_65172 = ({ Value t150905 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t150905, double(i32((num(({ const Value t150904[] = {s2_65168, Value(1.0)}; call(G.hash_268, undefined, t150904, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_65173 = ({ Value t150907 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t150907, double(i32((num(({ const Value t150906[] = {s2_65168, Value(2.0)}; call(G.hash_268, undefined, t150906, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t150908 = P15_65167; ({ const Value t150909[] = {Value(0.0), Value((-0.3)), Value(w_65170), Value(h4_65169), Value(4.0), wall6_65172, ro_65173, Value(3.0)}; invoke(t150908, NM(282), SITE(91303), t150909, uint32_t(8)); }); });
(void)({ const Value t150910 = P15_65167; ({ const Value t150911[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_65171), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_65168}; invoke(t150910, NM(569), SITE(91304), t150911, uint32_t(9)); }); });
double a2_65174 = 4.2; Value l_65175 = Value(array());
(void)({ const Value t150912 = P15_65167; ({ const Value t150913[] = {Value(a2_65174), Value(0.0), Value(7.0), Value(h4_65169), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t150912, NM(476), SITE(91305), t150913, uint32_t(5)); }); });
{ double q2_65176 = 0.0;
for (; (q2_65176 < f3_65171); (q2_65176 = (q2_65176 + 1.0))) {
{
(void)({ const Value t150915 = P15_65167; ({ const Value t150916[] = {Value((a2_65174 + 0.6)), Value((0.9 + (q2_65176 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_65168, Value(q2_65176))}; invoke(t150915, NM(569), SITE(91306), t150916, uint32_t(9)); }); });
(void)({ const Value t150917 = l_65175; ({ const Value t150918[] = {listed({listed({Value(a2_65174), Value((0.6 + (q2_65176 * 3.0)))}), listed({Value((a2_65174 + 7.0)), Value((0.6 + (q2_65176 * 3.0)))})}), listed({listed({Value(a2_65174), Value((2.9 + (q2_65176 * 3.0)))}), listed({Value((a2_65174 + 1.1)), Value((2.4 + (q2_65176 * 3.0)))}), listed({Value((a2_65174 + 2.2)), Value((2.9 + (q2_65176 * 3.0)))}), listed({Value((a2_65174 + 3.4)), Value((2.4 + (q2_65176 * 3.0)))}), listed({Value((a2_65174 + 4.6)), Value((2.9 + (q2_65176 * 3.0)))}), listed({Value((a2_65174 + 5.8)), Value((2.4 + (q2_65176 * 3.0)))}), listed({Value((a2_65174 + 7.0)), Value((2.9 + (q2_65176 * 3.0)))})})}; invoke(t150917, NM(2), SITE(91307), t150918, uint32_t(2)); }); });
}
} }
if (less(get(T6_65163, NM(302), SITE(91308)), Value(1.4), 1)) {
(void)({ const Value t150919 = P15_65167; ({ const Value t150920[] = {l_65175, ({ const Value t150921 = K2_65161; ({ const Value t150922[] = {({ const Value t150923 = K2_65161; ({ const Value t150924[] = {({ const Value t150925 = get(K2_65161, NM(207), SITE(91309)); ({ const Value t150926[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t150925, NM(193), SITE(91310), t150926, uint32_t(1)); }); }), get(get(K2_65161, NM(207), SITE(91311)), NM(104), SITE(91312)), Value(0.3)}; invoke(t150923, NM(556), SITE(91313), t150924, uint32_t(3)); }); })}; invoke(t150921, NM(555), SITE(91314), t150922, uint32_t(1)); }); }), Value(0.8)}; invoke(t150919, NM(210), SITE(91315), t150920, uint32_t(3)); }); });
}
if (less(({ const Value t150927[] = {s2_65168, Value(3.0)}; call(G.hash_268, undefined, t150927, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t150928 = P15_65167; ({ const Value t150929[] = {Value((w_65170 - 3.8)), Value(0.0), Value(4.0), Value((h4_65169 + 2.0)), wall6_65172}; invoke(t150928, NM(570), SITE(91316), t150929, uint32_t(5)); }); });
(void)({ const Value t150930 = P15_65167; ({ const Value t150931[] = {listed({listed({Value((w_65170 - 4.4)), Value((h4_65169 + 2.0))}), listed({Value((w_65170 - 1.8)), Value((h4_65169 + 8.0))}), listed({Value((w_65170 + 0.8)), Value((h4_65169 + 2.0))})}), ({ const Value t150932 = P15_65167; ({ const Value t150933[] = {ro_65173}; invoke(t150932, NM(565), SITE(91317), t150933, uint32_t(1)); }); })}; invoke(t150930, NM(562), SITE(91318), t150931, uint32_t(2)); }); });
}
} else {
(void)({ const Value t150934 = P15_65167; ({ const Value t150935[] = {Value((a2_65174 - 0.4)), Value((h4_65169 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_65173, Value(0.4)}; invoke(t150934, NM(568), SITE(91319), t150935, uint32_t(8)); }); });
}
if (less(get(T6_65163, NM(302), SITE(91320)), Value(1.8), 1)) {
(void)({ const Value t150936 = P15_65167; ({ const Value t150937[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t150936, NM(562), SITE(91321), t150937, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// slew 46181
Value w10070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65581 = c[0]; Value r4_65582 = c[1]; Value s2_65583 = c[2]; 
for (Walk t152054(listed({Value((-30.0)), Value(6.0)})); t152054.next();) { Value a2_65584 = t152054.now();
{
double d_65585 = (less(({ const Value t152055[] = {s2_65583, a2_65584}; call(G.hash_268, undefined, t152055, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_65586 = ({ Value t152057 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t152057, double(i32((num(({ const Value t152056[] = {Value(2.0)}; call(r4_65582, undefined, t152056, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_65587 = (0.9 + (0.25 * num(({ const Value t152058[] = {s2_65583, a2_65584, Value(1.0)}; call(G.hash_268, undefined, t152058, uint32_t(3)); }))));
(void)({ const Value t152059 = P15_65581; ({ const Value t152060[] = {listed({listed({listed({Value((num(a2_65584) - 4.0)), Value(0.0)}), listed({Value((num(a2_65584) - 2.0)), Value(14.0)})}), listed({listed({add(a2_65584, Value(4.0)), Value(0.0)}), listed({add(a2_65584, Value(2.0)), Value(14.0)})})}), q2_65586, Value(Jmax(1.2, (1.2 * num(get(P15_65581, NM(302), SITE(91973))))))}; invoke(t152059, NM(210), SITE(91974), t152060, uint32_t(3)); }); });
(void)({ const Value t152061 = P15_65581; ({ const Value t152062[] = {Value((num(a2_65584) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_65586}; invoke(t152061, NM(476), SITE(91975), t152062, uint32_t(5)); }); });
(void)({ const Value t152063 = P15_65581; ({ const Value t152064[] = {listed({listed({add(a2_65584, Value((d_65585 * 3.0))), Value(19.0)}), listed({add(a2_65584, Value((d_65585 * (3.0 + (30.0 * std::cos(u_65587)))))), Value((19.0 + (34.0 * std::sin(u_65587))))})}), listed({listed({add(a2_65584, Value((d_65585 * 5.0))), Value(17.0)}), listed({add(a2_65584, Value((d_65585 * (3.6 + (30.0 * std::cos(u_65587)))))), Value((18.0 + (34.0 * std::sin(u_65587))))})}), Value(7.0), q2_65586, Value(0.8)}; invoke(t152063, NM(571), SITE(91976), t152064, uint32_t(5)); }); });
(void)({ const Value t152065 = P15_65581; ({ const Value t152066[] = {listed({listed({listed({add(a2_65584, Value((d_65585 * (3.0 + (30.0 * std::cos(u_65587)))))), Value((19.0 + (34.0 * std::sin(u_65587))))}), listed({add(a2_65584, Value((d_65585 * (3.0 + (30.0 * std::cos(u_65587)))))), Value(11.0)})})}), get(P15_65581, NM(190), SITE(91977)), Value(0.8)}; invoke(t152065, NM(210), SITE(91978), t152066, uint32_t(3)); }); });
}
}
(void)({ const Value t152067 = P15_65581; ({ const Value t152068[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t152067, NM(282), SITE(91979), t152068, uint32_t(8)); }); });
(void)({ const Value t152069 = P15_65581; ({ const Value t152070[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_65583, made(SHAPE(518), {Value(0.5)})}; invoke(t152069, NM(569), SITE(91980), t152070, uint32_t(10)); }); });
return undefined;
}
// constructor 50637
Value w10353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_66695 = c[0]; 
(void)({ const Value t154434 = traffic_66695; set(self, NM(790), t154434, SITE(93405)); t154434; });
(void)({ const Value t154435 = get(get(traffic_66695, NM(790), SITE(93406)), NM(2943), SITE(93407)); set(self, NM(1253), t154435, SITE(93408)); t154435; });
(void)({ const Value t154436 = TX(2); set(self, NM(1286), t154436, SITE(93409)); t154436; });
(void)({ const double t154437 = 0.0; set(self, NM(2335), Value(t154437), SITE(93410)); t154437; });
(void)({ const double t154438 = 0.0; set(self, NM(2247), Value(t154438), SITE(93411)); t154438; });
(void)({ const double t154439 = 0.0; set(self, NM(2414), Value(t154439), SITE(93412)); t154439; });
(void)({ const double t154440 = 0.0; set(self, NM(761), Value(t154440), SITE(93413)); t154440; });
(void)({ const Value t154441 = Value(array()); set(self, NM(2162), t154441, SITE(93414)); t154441; });
(void)({ const Value t154442 = Value(object()); set(self, NM(1972), t154442, SITE(93415)); t154442; });
(void)({ const Value t154445 = ({ const Value t154444 = ({ const Value t154443 = null; set(self, NM(2944), t154443, SITE(93416)); t154443; }); set(self, NM(2945), t154444, SITE(93417)); t154444; }); set(self, NM(2946), t154445, SITE(93418)); t154445; });
return self;
}
// in 51280
Value w10393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66833 = c[0]; Value b_66834 = c[1]; 
return add(a2_66833, Value(({ double t154829 = (num(b_66834) - num(a2_66833)); (t154829 * num(({ const Value t154828 = self; invoke(t154828, NM(1383), SITE(93839), nullptr, uint32_t(0)); }))); })));
}
// car 51325
Value w10399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66858 = c[0]; 
Value art2_66859 = ({ Value t154904; t154904 = ({ const Value t154905 = get(get(self, NM(790), SITE(93909)), NM(1510), SITE(93910)); if (t154905.none()) goto L154903; get(t154905, NM(1514), SITE(93911)); }); L154903: t154904; });
Value l_66860 = ({ const Value t154906 = get(q2_66858, NM(1508), SITE(93912)); ({ const Value t154907[] = {Value(function(w10400, "", 1, {art2_66859}, 2))}; invoke(t154906, NM(70), SITE(93913), t154907, uint32_t(1)); }); });
return ({ const Value t154908[] = {(truthy(lengthOf(l_66860, SITE(93915))) ? l_66860 : get(q2_66858, NM(1508), SITE(93914))), ({ const Value t154909 = self; invoke(t154909, NM(1383), SITE(93916), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t154908, uint32_t(2)); });
}
// function 51549
Value w10421(const Call& c) { (void)c;   Box* x_66985 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_66991 = c[0]; 
return ({ const Value t155287 = ({ const Value t155284 = ({ const Value t155281 = listed({TX(54), TX(495), TX(61), TX(622), TX(369), TX(55), TX(623), TX(492)}); ({ const Value t155282[] = {get(i_66991, NM(83), SITE(94302))}; invoke(t155281, NM(443), SITE(94303), t155282, uint32_t(1)); }); }); !truthy(t155284) ? t155284 : Value(({ Value t155283 = get(i_66991, NM(103), SITE(94304)); less(t155283, add(x_66985->v, Value(330.0)), 0); })); }); !truthy(t155287) ? t155287 : Value(({ Value t155286 = ({ const Value t155285 = get(i_66991, NM(101), SITE(94305)); !t155285.none() ? t155285 : get(i_66991, NM(103), SITE(94306)); }); less(t155286, Value((num(x_66985->v) - 330.0)), 1); })); });
}
// back 51944
Value w10466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67217 = c[0]; Value tm_67218 = c[1]; 
if (equal(M7_67217, get(self, NM(790), SITE(94929)))) {
{
(void)({ const Value t155869 = made(SHAPE(1633), {Value(0.0), Value(true), Value((less(tm_67218, Value(2.2), 0) && less(get(M7_67217, NM(143), SITE(94930)), Value(0.4), 1)))}); set(self, NM(2983), t155869, SITE(94931)); t155869; });
if ((less(get(M7_67217, NM(143), SITE(94932)), Value(0.5), 1) && !truthy(get(self, NM(3000), SITE(94933))))) {
{
(void)({ const bool t155870 = true; set(self, NM(3000), Value(t155870), SITE(94934)); t155870; });
({ const Value t155871 = get(self, NM(1972), SITE(94935)); const Value t155873 = get(t155871, NM(158), SITE(94936)); const double t155874 = (num(t155873) + 1.0); set(t155871, NM(158), Value(t155874), SITE(94937)); t155874; });
}
}
if (less(get(M7_67217, NM(143), SITE(94938)), Value(0.1), 0)) {
(void)({ const bool t155875 = false; set(self, NM(3000), Value(t155875), SITE(94939)); t155875; });
}
}
} else {
{
(void)({ const double t155876 = 0.0; set(M7_67217, NM(776), Value(t155876), SITE(94940)); t155876; });
(void)({ const double t155877 = 0.0; set(M7_67217, NM(2517), Value(t155877), SITE(94941)); t155877; });
(void)({ const double t155878 = 0.0; set(M7_67217, NM(2207), Value(t155878), SITE(94942)); t155878; });
(void)({ const double t155879 = 0.4; set(M7_67217, NM(2984), Value(t155879), SITE(94943)); t155879; });
(void)({ const bool t155880 = true; set(M7_67217, NM(1224), Value(t155880), SITE(94944)); t155880; });
}
}
return undefined;
}
// want 53095
Value w10571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67799 = c[0]; Value s2_67800 = c[1]; Value v_67801 = c[2]; Value N8_67802 = c[3]; 
Value T6_67803 = get(self, NM(790), SITE(96282));
(void)({ const Value t157213 = self; ({ const Value t157214[] = {s2_67800, v_67801, N8_67802}; invoke(t157213, NM(695), SITE(96283), t157214, uint32_t(3)); }); });
(void)({ const Value t157215 = self; invoke(t157215, NM(142), SITE(96284), nullptr, uint32_t(0)); });
(void)({ const Value t157216 = self; ({ const Value t157217[] = {dt_67799, s2_67800, v_67801, N8_67802}; invoke(t157216, NM(3034), SITE(96285), t157217, uint32_t(4)); }); });
Value q2_67804 = get(T6_67803, NM(732), SITE(96286)); Value me_67805 = ({ const Value t157218 = self; ({ const Value t157219[] = {get(T6_67803, NM(143), SITE(96287))}; invoke(t157218, NM(8), SITE(96288), t157219, uint32_t(1)); }); }); Value goal_67806 = ({ const Value t157220 = self; ({ const Value t157221[] = {get(self, NM(776), SITE(96289))}; invoke(t157220, NM(8), SITE(96290), t157221, uint32_t(1)); }); });
if (truthy(get(self, NM(2062), SITE(96291)))) {
{
(void)({ const bool t157222 = true; set(T6_67803, NM(1155), Value(t157222), SITE(96292)); t157222; });
Value o_67813 = ({ const Value t157223 = self; ({ const Value t157224[] = {s2_67800, v_67801, get(self, NM(776), SITE(96293)), Value(0.0), Value(0.12)}; invoke(t157223, NM(3026), SITE(96294), t157224, uint32_t(5)); }); });
return ({ const Value t157241 = (truthy(({ const Value t157240 = o_67813; !truthy(t157240) ? t157240 : Value(({ double t157239 = std::fabs((num(({ const Value t157234 = self; ({ const Value t157235[] = {o_67813}; invoke(t157234, NM(1136), SITE(96301), t157235, uint32_t(1)); }); })) - num(me_67805))); less(Value(t157239), ({ double t157238 = std::fabs((num(goal_67806) - num(me_67805))); add(Value(t157238), ({ const Value t157236 = self; ({ const Value t157237[] = {o_67813}; invoke(t157236, NM(450), SITE(96302), t157237, uint32_t(1)); }); })); }), 0); })); })) ? Value(({ Value t157233 = get(self, NM(776), SITE(96295)); Jmax(num(t157233), ({ Value t157232 = get(T6_67803, NM(143), SITE(96296)); Jmin(num(t157232), num(({ const Value t157225 = self; ({ const Value t157226[] = {Value(Jmax(num(goal_67806), num(add(({ Value t157231 = ({ const Value t157227 = self; ({ const Value t157228[] = {o_67813}; invoke(t157227, NM(1136), SITE(96297), t157228, uint32_t(1)); }); }); add(t157231, ({ const Value t157229 = self; ({ const Value t157230[] = {o_67813}; invoke(t157229, NM(450), SITE(96298), t157230, uint32_t(1)); }); })); }), Value(0.03))))), q2_67804}; invoke(t157225, NM(143), SITE(96299), t157226, uint32_t(2)); }); }))); })); })) : get(self, NM(776), SITE(96300))); set(self, NM(2993), t157241, SITE(96303)); t157241; });
}
}
Value to2_67807 = goal_67806;
Value G22_67808 = get(self, NM(359), SITE(96304));
if (truthy(({ const Value t157248 = G22_67808; !truthy(t157248) ? t157248 : Value((((({ Value t157242 = get(T6_67803, NM(502), SITE(96305)); less(t157242, get(G22_67808, NM(1081), SITE(96306)), 1); }) || !truthy(({ const Value t157243 = get(T6_67803, NM(117), SITE(96307)); ({ const Value t157244[] = {get(G22_67808, NM(171), SITE(96308))}; invoke(t157243, NM(443), SITE(96309), t157244, uint32_t(1)); }); }))) || ({ Value t157246 = get(get(G22_67808, NM(171), SITE(96310)), NM(103), SITE(96311)); less(t157246, Value(((num(s2_67800) - (num(({ Value t157245 = get(get(G22_67808, NM(171), SITE(96312)), NM(85), SITE(96313)); add(t157245, get(T6_67803, NM(85), SITE(96314))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t157247 = get(self, NM(776), SITE(96315)); !equal(t157247, get(G22_67808, NM(776), SITE(96316))); }))); }))) {
(void)({ const Value t157249 = null; set(self, NM(359), t157249, SITE(96317)); t157249; });
}
if (truthy(get(self, NM(359), SITE(96318)))) {
{
(void)(to2_67807 = Value(({ Value t157250 = to2_67807; Jmax(num(t157250), num(get(G22_67808, NM(81), SITE(96319)))); })));
(void)({ const bool t157251 = true; set(T6_67803, NM(1155), Value(t157251), SITE(96320)); t157251; });
(void)({ const double t157252 = 0.0; set(self, NM(3031), Value(t157252), SITE(96321)); t157252; });
}
}
if (less(get(self, NM(3031), SITE(96322)), Value(0.0), 1)) {
{
(void)({ const Value t157253 = self; const Value t157255 = get(t157253, NM(3031), SITE(96323)); const double t157256 = (num(t157255) - num(dt_67799)); set(t157253, NM(3031), Value(t157256), SITE(96324)); t157256; });
if (!truthy(get(self, NM(152), SITE(96325)))) {
(void)(to2_67807 = Value(({ Value t157257 = to2_67807; Jmin(num(t157257), (num(get(q2_67804, NM(126), SITE(96326))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(146), SITE(96327)), null) && equal(get(self, NM(152), SITE(96328)), null)) && ({ Value t157258 = get(T6_67803, NM(143), SITE(96329)); less(t157258, Value((num(get(q2_67804, NM(126), SITE(96330))) - 0.5)), 1); }))) {
(void)({ const bool t157259 = true; set(T6_67803, NM(1155), Value(t157259), SITE(96331)); t157259; });
}
for (Walk t157260(get(T6_67803, NM(117), SITE(96332))); t157260.next();) { Value o_67814 = t157260.now();
if (((less(get(o_67814, NM(370), SITE(96333)), Value(0.0), 1) && !truthy(get(o_67814, NM(780), SITE(96334)))) && (std::fabs((num(to2_67807) - num(me_67805))) > 0.05))) {
{
Value NEAR8_67815 = ({ const Value t157261 = self; ({ const Value t157262[] = {o_67814}; invoke(t157261, NM(450), SITE(96335), t157262, uint32_t(1)); }); }); double d_67816 = (num(get(o_67814, NM(103), SITE(96336))) - num(s2_67800)); double half6_67817 = (num(({ Value t157263 = get(o_67814, NM(85), SITE(96337)); add(t157263, get(T6_67803, NM(85), SITE(96338))); })) / 2.0); double g_67818 = (d_67816 - half6_67817); double rel_67819 = (num(v_67801) - num(get(o_67814, NM(296), SITE(96339)))); double lat2_67820 = std::fabs((num(get(o_67814, NM(81), SITE(96340))) - num(me_67805)));
if (((((d_67816 < 0.0) || (rel_67819 < 4.0)) || (less(Value(std::fabs(({ Value t157265 = ({ const Value t157264 = get(o_67814, NM(2987), SITE(96341)); !t157264.none() ? t157264 : get(o_67814, NM(81), SITE(96342)); }); (num(t157265) - num(to2_67807)); }))), NEAR8_67815, 1) && ((({ Value t157266 = get(o_67814, NM(2987), SITE(96343)); equal(t157266, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t157267 = get(o_67814, NM(81), SITE(96344)); (num(t157267) - num(to2_67807)); }))), NEAR8_67815, 3)) || less(({ const Value t157268 = get(self, NM(846), SITE(96345)); ({ const Value t157269[] = {o_67814, Value(({ double t157271 = (num(NEAR8_67815) - std::fabs(({ Value t157270 = get(o_67814, NM(81), SITE(96346)); (num(t157270) - num(to2_67807)); }))); (t157271 * G.LANE_288); }))}; invoke(t157268, NM(2743), SITE(96347), t157269, uint32_t(2)); }); }), Value((Jmax(0.0, g_67818) / rel_67819)), 0)))) || ((lat2_67820 < (num(NEAR8_67815) - 0.1)) && ({ Value t157272 = get(o_67814, NM(2987), SITE(96348)); equal(t157272, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_67821 = (((Jmax(0.0, g_67818) + (2.0 * half6_67817)) + 1.0) / rel_67819);
if ((((pass2_67821 > 3.0) || ((g_67818 / rel_67819) > 1.2)) || (({ Value t157273 = get(o_67814, NM(2987), SITE(96349)); equal(t157273, ({ 0.0; undefined; })); }) && (((lat2_67820 - num(NEAR8_67815)) / 1.2) > pass2_67821)))) {
continue;
}
(void)(to2_67807 = Value((less(to2_67807, me_67805, 1) ? ({ Value t157274 = to2_67807; Jmin(num(t157274), Jmax(num(me_67805), ((num(get(o_67814, NM(81), SITE(96350))) - num(NEAR8_67815)) - 0.04))); }) : ({ Value t157275 = to2_67807; Jmax(num(t157275), Jmin(num(me_67805), num(add(add(get(o_67814, NM(81), SITE(96351)), NEAR8_67815), Value(0.04))))); }))));
if (less(Value(lat2_67820), NEAR8_67815, 0)) {
(void)(to2_67807 = me_67805);
}
}
}
}
if (truthy(({ const Value t157276 = get(self, NM(3009), SITE(96352)); !truthy(t157276) ? t157276 : Value(!equal(get(self, NM(152), SITE(96353)), null)); }))) {
(void)(to2_67807 = ({ const Value t157277 = self; ({ const Value t157278[] = {s2_67800, v_67801, to2_67807, me_67805}; invoke(t157277, NM(3015), SITE(96354), t157278, uint32_t(4)); }); }));
}
bool holds_67809 = ({ const bool t157279 = false; set(self, NM(3029), Value(t157279), SITE(96355)); t157279; });
double edge7_67810 = ({ double t157285 = ({ Value t157284 = ({ double t157283 = ({ double t157282 = G.OURS_289; (t157282 + ({ double t157281 = G.LANE_288; (t157281 * (num(({ Value t157280 = get(q2_67804, NM(126), SITE(96356)); add(t157280, get(q2_67804, NM(302), SITE(96357))); })) - 1.0)); })); }); add(Value(t157283), get(q2_67804, NM(1422), SITE(96358))); }); (num(t157284) - G.OURS_289); }); (t157285 / G.LANE_288); });
if (truthy(({ const Value t157288 = ({ const Value t157286 = get(self, NM(3018), SITE(96359)); !truthy(t157286) ? t157286 : Value(less(me_67805, Value((edge7_67810 + 0.3)), 1)); }); !truthy(t157288) ? t157288 : Value(({ Value t157287 = to2_67807; less(t157287, Value((num(me_67805) - 0.05)), 0); })); }))) {
{
Value near15_67822 = ({ const Value t157289 = self; ({ const Value t157290[] = {s2_67800, Value((num(v_67801) * 0.32))}; invoke(t157289, NM(640), SITE(96360), t157290, uint32_t(2)); }); }); Value soon2_67823 = ({ const Value t157291 = self; ({ const Value t157292[] = {s2_67800, Value((num(v_67801) * 0.62))}; invoke(t157291, NM(640), SITE(96361), t157292, uint32_t(2)); }); });
if (less(near15_67822, Value(G.SLIM_1712), 0)) {
{
if (!truthy(get(self, NM(484), SITE(96362)))) {
(void)({ const Value t157293 = get(T6_67803, NM(502), SITE(96363)); set(self, NM(2383), t157293, SITE(96364)); t157293; });
}
}
} else {
{
Value o_67824 = ({ const Value t157294 = self; ({ const Value t157295[] = {s2_67800, v_67801, Value((less(soon2_67823, Value(G.SLIM_1712), 0) ? 1.7 : 2.9))}; invoke(t157294, NM(3033), SITE(96365), t157295, uint32_t(3)); }); });
if (truthy(({ const Value t157309 = o_67824; !truthy(t157309) ? t157309 : Value(({ Value t157308 = ({ double t157307 = ({ Value t157304 = ({ const Value t157296 = self; ({ const Value t157297[] = {o_67824}; invoke(t157296, NM(1136), SITE(96366), t157297, uint32_t(1)); }); }); Jmax(num(t157304), (({ Value t157303 = get(o_67824, NM(2987), SITE(96373)); equal(t157303, ({ 0.0; undefined; })); }) ? 0.0 : ({ double t157302 = ({ Value t157301 = ({ const Value t157298 = get(T6_67803, NM(4), SITE(96367)); ({ const Value t157299[] = {get(o_67824, NM(103), SITE(96368)), Value(({ Value t157300 = get(o_67824, NM(2987), SITE(96369)); (num(t157300) - num(get(get(o_67824, NM(806), SITE(96370)), NM(302), SITE(96371)))); })), Value((-1.0))}; invoke(t157298, NM(493), SITE(96372), t157299, uint32_t(3)); }); }); (num(t157301) - G.OURS_289); }); (t157302 / G.LANE_288); }))); }); add(Value(t157307), ({ const Value t157305 = self; ({ const Value t157306[] = {o_67824}; invoke(t157305, NM(450), SITE(96374), t157306, uint32_t(1)); }); })); }); less(t157308, add(me_67805, Value(0.12)), 0); })); }))) {
{
(void)(to2_67807 = ((!truthy(get(self, NM(3009), SITE(96376))) && less(me_67805, Value((edge7_67810 + 0.6)), 0)) ? me_67805 : ({ const Value t157310 = self; ({ const Value t157311[] = {s2_67800, v_67801, add(Value(edge7_67810), (less(soon2_67823, Value(G.SLIM_1712), 0) ? near15_67822 : soon2_67823)), me_67805}; invoke(t157310, NM(3015), SITE(96375), t157311, uint32_t(4)); }); })));
(void)(holds_67809 = ({ const bool t157312 = true; set(self, NM(3029), Value(t157312), SITE(96377)); t157312; }));
}
}
}
}
}
}
if (truthy(({ const Value t157316 = ({ const Value t157314 = ({ const bool t157313 = !truthy(get(self, NM(484), SITE(96378))); !t157313 ? Value(t157313) : get(self, NM(3018), SITE(96379)); }); !truthy(t157314) ? t157314 : Value(less(me_67805, Value((edge7_67810 + 0.3)), 1)); }); !truthy(t157316) ? t157316 : Value(({ Value t157315 = to2_67807; less(t157315, Value((num(me_67805) - 0.05)), 0); })); }))) {
{
Value E2_67825 = ({ const Value t157317 = self; ({ const Value t157318[] = {s2_67800, Value((12.0 + (num(v_67801) * 6.0)))}; invoke(t157317, NM(101), SITE(96380), t157318, uint32_t(2)); }); }); Value o_67826 = ({ const bool t157323 = (!truthy(E2_67825) || ({ Value t157319 = get(E2_67825, NM(550), SITE(96381)); less(t157319, Value((3.0 + ((num(v_67801) * num(v_67801)) / 13.0))), 1); })); !t157323 ? Value(t157323) : ({ const Value t157320 = self; ({ const Value t157321[] = {s2_67800, v_67801, Value((num(({ Value t157322 = get(q2_67804, NM(126), SITE(96382)); add(t157322, get(q2_67804, NM(302), SITE(96383))); })) - 1.0)), Value(0.0), Value(1.8)}; invoke(t157320, NM(3026), SITE(96384), t157321, uint32_t(5)); }); }); });
if (truthy(o_67826)) {
{
(void)(to2_67807 = me_67805);
(void)(holds_67809 = ({ const bool t157324 = true; set(self, NM(3029), Value(t157324), SITE(96385)); t157324; }));
}
}
}
}
bool gives_67811 = false;
if ((!holds_67809 && less(v_67801, Value((-0.3)), 1))) {
{
for (Walk t157325(get(T6_67803, NM(117), SITE(96386))); t157325.next();) { Value o_67827 = t157325.now();
if ((less(get(o_67827, NM(370), SITE(96387)), Value(0.0), 0) && ({ Value t157326 = get(o_67827, NM(3035), SITE(96388)); !equal(t157326, ({ 0.0; undefined; })); }))) {
{
if (({ Value t157328 = get(o_67827, NM(103), SITE(96389)); less(t157328, Value((num(s2_67800) - (num(({ Value t157327 = get(o_67827, NM(85), SITE(96390)); add(t157327, get(T6_67803, NM(85), SITE(96391))); })) / 2.0))), 0); })) {
(void)({ const Value t157329 = ({ 0.0; undefined; }); set(o_67827, NM(3035), t157329, SITE(96392)); t157329; });
} else {
if (({ double t157332 = (num(get(o_67827, NM(103), SITE(96393))) - num(s2_67800)); (t157332 < ({ double t157331 = (num(({ Value t157330 = get(o_67827, NM(85), SITE(96394)); add(t157330, get(T6_67803, NM(85), SITE(96395))); })) / 2.0); (t157331 + (num(add(v_67801, get(o_67827, NM(296), SITE(96396)))) * 2.2)); })); })) {
(void)(gives_67811 = true);
}
}
}
}
}
}
}
{ double pass2_67828 = 0.0; bool found2_67829 = false;
for (; ((gives_67811 && !found2_67829) && (pass2_67828 < 3.0)); (pass2_67828 = (pass2_67828 + 1.0))) {
{
Value no_67830 = Value(array());
for (Walk t157334(get(T6_67803, NM(117), SITE(96397))); t157334.next();) { Value o_67834 = t157334.now();
{
if (truthy(({ const Value t157337 = ({ const Value t157336 = get(o_67834, NM(780), SITE(96398)); truthy(t157336) ? t157336 : Value((((pass2_67828 > 0.0) && less(get(o_67834, NM(370), SITE(96399)), Value(0.0), 0)) && ({ Value t157335 = get(o_67834, NM(3035), SITE(96400)); equal(t157335, ({ 0.0; undefined; })); }))); }); truthy(t157337) ? t157337 : Value(((pass2_67828 > 1.0) && less(get(o_67834, NM(370), SITE(96401)), Value(0.0), 1))); }))) {
continue;
}
double d_67835 = (num(get(o_67834, NM(103), SITE(96402))) - num(s2_67800)); double half6_67836 = (num(({ Value t157338 = get(o_67834, NM(85), SITE(96403)); add(t157338, get(T6_67803, NM(85), SITE(96404))); })) / 2.0); double u_67837 = (num(v_67801) - ({ Value t157339 = get(o_67834, NM(296), SITE(96405)); (num(t157339) * num(get(o_67834, NM(370), SITE(96406)))); }));
if (((d_67835 < ((-half6_67836) - 0.5)) || (d_67835 > (half6_67836 + (less(get(o_67834, NM(370), SITE(96407)), Value(0.0), 0) ? (u_67837 * 2.2) : Jmax(1.0, (u_67837 * 1.4))))))) {
continue;
}
double n3_67838 = (num(({ const Value t157340 = self; ({ const Value t157341[] = {o_67834}; invoke(t157340, NM(450), SITE(96408), t157341, uint32_t(1)); }); })) - 0.03); Value y_67839 = ({ const Value t157342 = self; ({ const Value t157343[] = {o_67834}; invoke(t157342, NM(1136), SITE(96409), t157343, uint32_t(1)); }); }); Value w_67840 = (less(get(o_67834, NM(370), SITE(96423)), Value(0.0), 1) ? ({ const Value t157344 = get(o_67834, NM(2987), SITE(96410)); !t157344.none() ? t157344 : y_67839; }) : Value(({ double t157353 = ({ Value t157352 = ({ const Value t157351 = get(o_67834, NM(3035), SITE(96411)); !t157351.none() ? t157351 : (({ Value t157350 = get(o_67834, NM(2987), SITE(96422)); equal(t157350, ({ 0.0; undefined; })); }) ? ({ const Value t157345 = get(T6_67803, NM(4), SITE(96412)); ({ const Value t157346[] = {get(o_67834, NM(103), SITE(96413)), get(o_67834, NM(81), SITE(96414)), Value((-1.0))}; invoke(t157345, NM(493), SITE(96415), t157346, uint32_t(3)); }); }) : ({ const Value t157347 = get(T6_67803, NM(4), SITE(96416)); ({ const Value t157348[] = {get(o_67834, NM(103), SITE(96417)), Value(({ Value t157349 = get(o_67834, NM(2987), SITE(96418)); (num(t157349) - num(get(get(o_67834, NM(806), SITE(96419)), NM(302), SITE(96420)))); })), Value((-1.0))}; invoke(t157347, NM(493), SITE(96421), t157348, uint32_t(3)); }); })); }); (num(t157352) - G.OURS_289); }); (t157353 / G.LANE_288); })));
(void)({ const Value t157354 = no_67830; ({ const Value t157355[] = {Value((Jmin(num(y_67839), num(w_67840)) - n3_67838)), Value((Jmax(num(y_67839), num(w_67840)) + n3_67838)), Value((Jmax(0.0, (d_67835 - half6_67836)) / Jmax(1.0, u_67837)))}; invoke(t157354, NM(2), SITE(96424), t157355, uint32_t(3)); }); });
}
}
Value top3_67831 = (equal(get(self, NM(146), SITE(96428)), null) ? (truthy(({ const Value t157361 = get(self, NM(3009), SITE(96425)); !truthy(t157361) ? t157361 : Value(!equal(get(self, NM(152), SITE(96426)), null)); })) ? goal_67806 : Value(({ double t157360 = ({ double t157359 = (({ Value t157358 = ({ const Value t157356[] = {q2_67804}; call(G.farOf_299, undefined, t157356, uint32_t(1)); }); (num(t157358) - num(({ const Value t157357[] = {T6_67803}; call(G.halfOf_1700, undefined, t157357, uint32_t(1)); }))); }) - 0.1); (t157359 - G.OURS_289); }); (t157360 / G.LANE_288); }))) : Value(Jmax(0.0, (num(get(q2_67804, NM(126), SITE(96427))) - 1.0))));
Value c2_67833 = null;
for (Walk t157362(({ Arr* t157363 = array(4); t157363->push(to2_67807); t157363->push(me_67805); t157363->push(Value(0.0)); spread(t157363, ({ const Value t157364 = no_67830; ({ const Value t157365[] = {Value(function(w10573, "", 2, {}, 2))}; invoke(t157364, NM(70), SITE(96429), t157365, uint32_t(1)); }); })); Value{t157363}; })); t157362.next();) { Value x2_67845 = t157362.now();
if ((f10572(x2_67845, top3_67831, no_67830, me_67805) && (equal(c2_67833, null) || ({ double t157368 = std::fabs((num(x2_67845) - num(me_67805))); (t157368 < ({ double t157367 = std::fabs((num(c2_67833) - num(me_67805))); (t157367 - (({ Value t157366 = c2_67833; equal(t157366, to2_67807); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_67833 = x2_67845);
}
}
if (!equal(c2_67833, null)) {
{
(void)(to2_67807 = c2_67833);
(void)({ const bool t157369 = (found2_67829 = true); set(T6_67803, NM(1155), Value(t157369), SITE(96430)); t157369; });
}
} else {
if ((pass2_67828 == 2.0)) {
(void)(gives_67811 = false);
}
}
}
} }
if (!gives_67811) {
{
for (Walk t157370(get(T6_67803, NM(117), SITE(96431))); t157370.next();) { Value o_67846 = t157370.now();
if (((less(get(o_67846, NM(370), SITE(96432)), Value(0.0), 0) && !truthy(get(o_67846, NM(780), SITE(96433)))) && (std::fabs((num(to2_67807) - num(me_67805))) > 0.05))) {
{
double d_67847 = (num(get(o_67846, NM(103), SITE(96434))) - num(s2_67800)); double half6_67848 = (num(({ Value t157371 = get(o_67846, NM(85), SITE(96435)); add(t157371, get(T6_67803, NM(85), SITE(96436))); })) / 2.0);
if (((d_67847 < ((-half6_67848) - 0.5)) || (d_67847 > (half6_67848 + (num(add(v_67801, get(o_67846, NM(296), SITE(96437)))) * 2.6))))) {
continue;
}
double t_67849 = (Jmax(0.0, (d_67847 - half6_67848)) / Jmax(2.0, num(add(v_67801, get(o_67846, NM(296), SITE(96438)))))); Value NEAR8_67850 = add(({ const Value t157372 = self; ({ const Value t157373[] = {o_67846}; invoke(t157372, NM(450), SITE(96439), t157373, uint32_t(1)); }); }), Value(0.03)); Value y_67851 = ({ const Value t157374 = self; ({ const Value t157375[] = {o_67846}; invoke(t157374, NM(1136), SITE(96440), t157375, uint32_t(1)); }); }); Value f3_67852 = (({ Value t157380 = get(o_67846, NM(2987), SITE(96445)); equal(t157380, ({ 0.0; undefined; })); }) ? y_67851 : Value(({ double t157379 = ({ Value t157378 = ({ const Value t157376 = get(T6_67803, NM(4), SITE(96441)); ({ const Value t157377[] = {get(o_67846, NM(103), SITE(96442)), get(o_67846, NM(428), SITE(96443)), Value((-1.0))}; invoke(t157376, NM(493), SITE(96444), t157377, uint32_t(3)); }); }); (num(t157378) - G.OURS_289); }); (t157379 / G.LANE_288); }))); double lo_67853 = (Jmin(num(y_67851), num(f3_67852)) - num(NEAR8_67850)); Value hi_67854 = add(Value(Jmax(num(y_67851), num(f3_67852))), NEAR8_67850);
if ((less(me_67805, Value(lo_67853), 1) && less(me_67805, hi_67854, 0))) {
{
if ((((({ Value t157381 = get(o_67846, NM(2987), SITE(96446)); !equal(t157381, ({ 0.0; undefined; })); }) && (({ double t157382 = (num(f3_67852) - num(me_67805)); (t157382 * (num(to2_67807) - num(me_67805))); }) > 0.0)) && ({ double t157383 = std::fabs((num(f3_67852) - num(me_67805))); less(Value(t157383), add(Value(std::fabs((num(to2_67807) - num(me_67805)))), NEAR8_67850), 0); })) && (t_67849 < 1.5))) {
(void)(to2_67807 = me_67805);
}
continue;
}
}
if ((less(to2_67807, me_67805, 1) ? (less(to2_67807, Value(lo_67853), 2) || less(me_67805, hi_67854, 3)) : (less(to2_67807, hi_67854, 3) || less(me_67805, Value(lo_67853), 2)))) {
continue;
}
if ((({ Value t157384 = get(o_67846, NM(2987), SITE(96447)); equal(t157384, ({ 0.0; undefined; })); }) || (t_67849 > 1.4))) {
{
Value h4_67855 = ({ const Value t157385[] = {T6_67803}; call(G.halfOf_1700, undefined, t157385, uint32_t(1)); }); Value B14_67856 = made(SHAPE(1647), {Value((({ double t157387 = G.OURS_289; (t157387 + ({ double t157386 = G.LANE_288; (t157386 * Jmin(num(to2_67807), num(me_67805))); })); }) - num(h4_67855))), add(Value(({ double t157389 = G.OURS_289; (t157389 + ({ double t157388 = G.LANE_288; (t157388 * Jmax(num(to2_67807), num(me_67805))); })); })), h4_67855)}); Value r4_67857 = ({ const Value t157390 = self; ({ const Value t157391[] = {o_67846, Value(t_67849), B14_67856, Value((t_67849 + 1.8)), Value(true)}; invoke(t157390, NM(474), SITE(96448), t157391, uint32_t(5)); }); });
if (truthy(({ const Value t157392 = r4_67857; !truthy(t157392) ? t157392 : Value(less(get(r4_67857, NM(3017), SITE(96449)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to2_67807 = Value((less(to2_67807, me_67805, 1) ? Jmax(num(me_67805), lo_67853) : Jmin(num(me_67805), num(hi_67854)))));
}
}
}
}
}
for (Walk t157393(get(T6_67803, NM(117), SITE(96450))); t157393.next();) { Value o_67858 = t157393.now();
if (((less(get(o_67858, NM(370), SITE(96451)), Value(0.0), 0) && !truthy(get(o_67858, NM(780), SITE(96452)))) && (std::fabs((num(to2_67807) - num(me_67805))) > 0.05))) {
{
double d_67859 = (num(get(o_67858, NM(103), SITE(96453))) - num(s2_67800)); double half6_67860 = (num(({ Value t157394 = get(o_67858, NM(85), SITE(96454)); add(t157394, get(T6_67803, NM(85), SITE(96455))); })) / 2.0); double t_67861 = (Jmax(0.0, (d_67859 - half6_67860)) / Jmax(2.0, num(add(v_67801, get(o_67858, NM(296), SITE(96456))))));
if (((d_67859 < ((-half6_67860) - 0.5)) || (t_67861 > 1.5))) {
continue;
}
Value NEAR8_67862 = add(({ const Value t157395 = self; ({ const Value t157396[] = {o_67858}; invoke(t157395, NM(450), SITE(96457), t157396, uint32_t(1)); }); }), Value(0.03)); Value y_67863 = ({ const Value t157397 = self; ({ const Value t157398[] = {o_67858}; invoke(t157397, NM(1136), SITE(96458), t157398, uint32_t(1)); }); }); Value f3_67864 = (({ Value t157403 = get(o_67858, NM(2987), SITE(96463)); equal(t157403, ({ 0.0; undefined; })); }) ? y_67863 : Value(({ double t157402 = ({ Value t157401 = ({ const Value t157399 = get(T6_67803, NM(4), SITE(96459)); ({ const Value t157400[] = {get(o_67858, NM(103), SITE(96460)), get(o_67858, NM(428), SITE(96461)), Value((-1.0))}; invoke(t157399, NM(493), SITE(96462), t157400, uint32_t(3)); }); }); (num(t157401) - G.OURS_289); }); (t157402 / G.LANE_288); }))); Value y12_67865 = ({ const Value t157404[] = {y_67863, Value((-num(({ const Value t157405 = get(o_67858, NM(786), SITE(96464)); truthy(t157405) ? t157405 : Value(0.0); })))), f3_67864, ({ const Value t157406 = get(self, NM(846), SITE(96465)); ({ const Value t157407[] = {o_67858}; invoke(t157406, NM(1715), SITE(96466), t157407, uint32_t(1)); }); }), Value(t_67861)}; call(G.soonAt_1715, undefined, t157404, uint32_t(5)); }); double go4_67866 = std::fabs((num(y12_67865) - num(({ const Value t157408[] = {me_67805, get(T6_67803, NM(1583), SITE(96467)), to2_67807, Value(1.5), Value(t_67861)}; call(G.soonAt_1715, undefined, t157408, uint32_t(5)); })))); double stay_67867 = std::fabs((num(y12_67865) - num(({ const Value t157409[] = {me_67805, get(T6_67803, NM(1583), SITE(96468)), me_67805, Value(1.5), Value(t_67861)}; call(G.soonAt_1715, undefined, t157409, uint32_t(5)); }))));
if ((less(Value(go4_67866), NEAR8_67862, 0) && (stay_67867 > (go4_67866 + 0.05)))) {
(void)(to2_67807 = me_67805);
}
}
}
}
if ((less(v_67801, Value((-0.3)), 1) || (std::fabs((num(goal_67806) - num(me_67805))) > 0.3))) {
{
for (Walk t157410(get(T6_67803, NM(117), SITE(96469))); t157410.next();) { Value o_67868 = t157410.now();
if (((less(get(o_67868, NM(370), SITE(96470)), Value(0.0), 1) && !truthy(get(o_67868, NM(780), SITE(96471)))) && ({ double t157413 = std::fabs((num(get(o_67868, NM(103), SITE(96472))) - num(s2_67800))); (t157413 < ({ double t157412 = (num(({ Value t157411 = get(o_67868, NM(85), SITE(96473)); add(t157411, get(T6_67803, NM(85), SITE(96474))); })) / 2.0); (t157412 + (less(get(o_67868, NM(103), SITE(96476)), s2_67800, 0) ? (1.4 + (Jmax(0.0, (num(get(o_67868, NM(296), SITE(96475))) - num(v_67801))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR8_67869 = ({ const Value t157414 = self; ({ const Value t157415[] = {o_67868}; invoke(t157414, NM(450), SITE(96477), t157415, uint32_t(1)); }); }); double d_67870 = (num(get(o_67868, NM(81), SITE(96478))) - num(me_67805));
if ((std::fabs(d_67870) < 0.02)) {
continue;
}
if (((d_67870 > 0.0) && ({ Value t157416 = to2_67807; less(t157416, Value((num(get(o_67868, NM(81), SITE(96479))) - num(NEAR8_67869))), 1); }))) {
(void)(to2_67807 = Value(({ Value t157418 = to2_67807; Jmin(num(t157418), ({ double t157417 = (num(me_67805) - 0.1); Jmax(t157417, (num(get(o_67868, NM(81), SITE(96480))) - num(NEAR8_67869))); })); })));
} else {
if (((d_67870 < 0.0) && ({ Value t157419 = to2_67807; less(t157419, add(get(o_67868, NM(81), SITE(96481)), NEAR8_67869), 0); }))) {
(void)(to2_67807 = Value(({ Value t157421 = to2_67807; Jmax(num(t157421), ({ Value t157420 = add(me_67805, Value(0.1)); Jmin(num(t157420), num(add(get(o_67868, NM(81), SITE(96482)), NEAR8_67869))); })); })));
}
}
}
}
}
}
}
Value x_67812 = Value(({ Value t157424 = ({ const Value t157422 = self; ({ const Value t157423[] = {to2_67807, q2_67804}; invoke(t157422, NM(143), SITE(96483), t157423, uint32_t(2)); }); }); Jmax(num(t157424), Jmin(num(get(self, NM(776), SITE(96484))), (-0.15))); }));
{
Value e_67871 = ({ const Value t157425 = self; ({ const Value t157426[] = {Value(({ double t157431 = ({ double t157430 = (({ Value t157429 = ({ const Value t157427[] = {q2_67804}; call(G.farOf_299, undefined, t157427, uint32_t(1)); }); (num(t157429) - num(({ const Value t157428[] = {T6_67803}; call(G.halfOf_1700, undefined, t157428, uint32_t(1)); }))); }) - 0.1); (t157430 - G.OURS_289); }); (t157431 / G.LANE_288); })), q2_67804}; invoke(t157425, NM(143), SITE(96485), t157426, uint32_t(2)); }); });
if (truthy(({ const Value t157432 = get(self, NM(3009), SITE(96486)); truthy(t157432) ? t157432 : Value(holds_67809); }))) {
(void)(x_67812 = Value(({ Value t157439 = x_67812; (num(t157439) - ({ double t157438 = Jmax(0.0, ({ Value t157437 = ({ const Value t157433[] = {q2_67804}; call(G.farOf_299, undefined, t157433, uint32_t(1)); }); (num(t157437) - num(({ const Value t157434[] = {({ const Value t157435 = get(T6_67803, NM(4), SITE(96487)); ({ const Value t157436[] = {add(s2_67800, Value((num(v_67801) * 0.35)))}; invoke(t157435, NM(497), SITE(96488), t157436, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t157434, uint32_t(1)); }))); })); (t157438 / G.LANE_288); })); })));
} else {
if ((less(x_67812, e_67871, 1) && less(x_67812, Value(0.3), 1))) {
(void)(x_67812 = e_67871);
}
}
}
if (!equal(({ const Value t157440 = self; ({ const Value t157441[] = {s2_67800, Value(Jmax(4.0, (num(v_67801) * 0.35)))}; invoke(t157440, NM(763), SITE(96489), t157441, uint32_t(2)); }); }), null)) {
(void)(x_67812 = Value((({ Value t157444 = get(T6_67803, NM(143), SITE(96492)); less(t157444, Value((num(get(q2_67804, NM(126), SITE(96493))) - 0.5)), 1); }) ? ({ Value t157442 = x_67812; Jmax(num(t157442), num(get(q2_67804, NM(126), SITE(96490)))); }) : ({ Value t157443 = x_67812; Jmin(num(t157443), Jmax(0.0, (num(get(q2_67804, NM(126), SITE(96491))) - 1.0))); }))));
}
{
Value r4_67872 = ({ const Value t157445 = get(T6_67803, NM(15), SITE(96494)); ({ const Value t157446[] = {s2_67800, v_67801, ((((less(get(q2_67804, NM(126), SITE(96496)), Value(1.5), 0) && equal(get(self, NM(152), SITE(96497)), null)) && equal(get(self, NM(117), SITE(96498)), Value(0.0))) && !truthy(get(T6_67803, NM(1140), SITE(96499)))) ? get(T6_67803, NM(3036), SITE(96495)) : Value(0.0))}; invoke(t157445, NM(491), SITE(96500), t157446, uint32_t(3)); }); });
if (!equal(r4_67872, null)) {
(void)(x_67812 = Value(({ Value t157449 = x_67812; Jmax(num(t157449), num(({ const Value t157447 = self; ({ const Value t157448[] = {r4_67872, q2_67804}; invoke(t157447, NM(143), SITE(96501), t157448, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t157450 = x_67812; set(self, NM(2993), t157450, SITE(96502)); t157450; });
}
// way_ 53363
Value w10590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67945 = c[0]; Value t_67946 = c[1]; Value me_67947 = c[2]; Value W9_67948 = c[3]; Value ask2_67949 = c[4]; 
Value S44_67950 = get(self, NM(846), SITE(96746)); Value l_67951 = ({ const Value t157660 = S44_67950; ({ const Value t157661[] = {o_67945, t_67946, me_67947, W9_67948}; invoke(t157660, NM(100), SITE(96747), t157661, uint32_t(4)); }); }); Value a2_67952 = ({ const Value t157662 = S44_67950; ({ const Value t157663[] = {o_67945, t_67946, me_67947, W9_67948, l_67951}; invoke(t157662, NM(208), SITE(96748), t157663, uint32_t(5)); }); });
if (truthy(({ const Value t157664 = a2_67952; !truthy(t157664) ? t157664 : Value(!truthy(get(a2_67952, NM(3018), SITE(96749)))); }))) {
return a2_67952;
}
if (truthy(ask2_67949)) {
return ({ const Value t157667 = a2_67952; truthy(t157667) ? t157667 : ({ const Value t157665 = S44_67950; ({ const Value t157666[] = {o_67945, t_67946, me_67947, W9_67948, l_67951}; invoke(t157665, NM(86), SITE(96750), t157666, uint32_t(5)); }); }); });
}
Value c2_67953 = ({ const bool t157670 = less(t_67946, Value(1.6), 0); !t157670 ? Value(t157670) : ({ const Value t157668 = S44_67950; ({ const Value t157669[] = {o_67945, t_67946, me_67947, W9_67948}; invoke(t157668, NM(3044), SITE(96751), t157669, uint32_t(4)); }); }); });
return ({ const Value t157683 = ({ const Value t157682 = ({ const Value t157678 = ({ const Value t157675 = ({ const Value t157671 = c2_67953; truthy(t157671) ? t157671 : a2_67952; }); truthy(t157675) ? t157675 : ({ const bool t157674 = less(t_67946, Value(1.6), 0); !t157674 ? Value(t157674) : ({ const Value t157672 = S44_67950; ({ const Value t157673[] = {o_67945, t_67946, me_67947, W9_67948}; invoke(t157672, NM(245), SITE(96752), t157673, uint32_t(4)); }); }); }); }); truthy(t157678) ? t157678 : ({ const Value t157676 = S44_67950; ({ const Value t157677[] = {o_67945, t_67946, me_67947, W9_67948, l_67951}; invoke(t157676, NM(86), SITE(96753), t157677, uint32_t(5)); }); }); }); truthy(t157682) ? t157682 : ({ const bool t157681 = less(t_67946, Value(1.6), 0); !t157681 ? Value(t157681) : ({ const Value t157679 = S44_67950; ({ const Value t157680[] = {o_67945, t_67946, me_67947, W9_67948, Value(true)}; invoke(t157679, NM(245), SITE(96754), t157680, uint32_t(5)); }); }); }); }); truthy(t157683) ? t157683 : null; });
}
// react 53420
Value w10594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67981 = c[0]; Value s2_67982 = c[1]; Value v_67983 = c[2]; Value N8_67984 = c[3]; Value t157773 = c[4]; if (t157773.undef()) t157773 = ({ const Value t157774 = self; ({ const Value t157775[] = {get(self, NM(776), SITE(96859))}; invoke(t157774, NM(8), SITE(96860), t157775, uint32_t(1)); }); }); Value goal_67985 = t157773; 
Value T6_67986 = get(self, NM(790), SITE(96861)); Value me_67987 = ({ const Value t157776 = self; ({ const Value t157777[] = {get(T6_67986, NM(143), SITE(96862))}; invoke(t157776, NM(8), SITE(96863), t157777, uint32_t(1)); }); });
(void)({ const double t157778 = Jmax(0.0, (num(get(self, NM(2437), SITE(96864))) - num(dt_67981))); set(self, NM(2437), Value(t157778), SITE(96865)); t157778; });
for (Walk t157779(get(T6_67986, NM(117), SITE(96866))); t157779.next();) { Value o_67990 = t157779.now();
if (((less(get(o_67990, NM(3020), SITE(96867)), Value(0.0), 1) && less(get(o_67990, NM(370), SITE(96868)), Value(0.0), 1)) && !truthy(get(o_67990, NM(780), SITE(96869))))) {
{
for (Walk t157780(get(T6_67986, NM(117), SITE(96870))); t157780.next();) { Value q2_67991 = t157780.now();
if (((((((!equal(q2_67991, o_67990) && less(get(q2_67991, NM(370), SITE(96871)), Value(0.0), 1)) && !truthy(get(q2_67991, NM(780), SITE(96872)))) && ({ Value t157781 = get(q2_67991, NM(103), SITE(96873)); less(t157781, get(o_67990, NM(103), SITE(96874)), 1); })) && (std::fabs(({ Value t157782 = get(q2_67991, NM(81), SITE(96875)); (num(t157782) - num(get(o_67990, NM(81), SITE(96876)))); })) < 0.58)) && ({ double t157787 = ({ double t157785 = ({ Value t157783 = get(q2_67991, NM(103), SITE(96877)); (num(t157783) - num(get(o_67990, NM(103), SITE(96878)))); }); (t157785 - (num(({ Value t157784 = get(q2_67991, NM(85), SITE(96879)); add(t157784, get(o_67990, NM(85), SITE(96880))); })) / 2.0)); }); (t157787 < (5.0 + (Jmax(0.0, ({ Value t157786 = get(o_67990, NM(296), SITE(96881)); (num(t157786) - num(get(q2_67991, NM(296), SITE(96882)))); })) * 2.4))); })) && !less(get(q2_67991, NM(3020), SITE(96883)), Value(0.3), 1))) {
(void)({ const Value t157788 = add(get(o_67990, NM(3020), SITE(96884)), Value(0.4)); set(q2_67991, NM(3020), t157788, SITE(96885)); t157788; });
}
}
}
}
}
bool shut3_67988 = (equal(N8_67984, Value(1.0)) && !truthy(({ const Value t157789 = self; ({ const Value t157790[] = {add(s2_67982, Value((num(v_67983) * 1.5)))}; invoke(t157789, NM(211), SITE(96886), t157790, uint32_t(1)); }); })));
bool shoved_67989 = false;
for (Walk t157791(get(T6_67986, NM(117), SITE(96887))); t157791.next();) { Value o_67992 = t157791.now();
{
if (truthy(({ const Value t157793 = get(o_67992, NM(780), SITE(96888)); truthy(t157793) ? t157793 : ({ const Value t157792 = get(o_67992, NM(822), SITE(96889)); !truthy(t157792) ? t157792 : Value(less(get(o_67992, NM(370), SITE(96890)), Value(0.0), 1)); }); }))) {
continue;
}
double d_67993 = (num(get(o_67992, NM(103), SITE(96891))) - num(s2_67982)); double half6_67994 = (num(({ Value t157794 = get(o_67992, NM(85), SITE(96892)); add(t157794, get(T6_67986, NM(85), SITE(96893))); })) / 2.0); double g_67995 = (std::fabs(d_67993) - half6_67994);
if ((g_67995 > 700.0)) {
continue;
}
Value NEAR8_67996 = ({ const Value t157795 = self; ({ const Value t157796[] = {o_67992}; invoke(t157795, NM(450), SITE(96894), t157796, uint32_t(1)); }); });
if (less(get(o_67992, NM(370), SITE(96895)), Value(0.0), 1)) {
{
double lat2_67997 = std::fabs((num(get(o_67992, NM(81), SITE(96896))) - num(me_67987))); bool path4_67998 = less(Value(Jmin(lat2_67997, std::fabs((num(get(o_67992, NM(81), SITE(96897))) - num(goal_67985))))), NEAR8_67996, 0); double rel_67999 = (num(v_67983) - num(get(o_67992, NM(296), SITE(96898))));
if (!path4_67998) {
{
(void)({ const double t157797 = 0.0; set(o_67992, NM(3020), Value(t157797), SITE(96899)); t157797; });
if (({ Value t157798 = get(o_67992, NM(3011), SITE(96900)); !equal(t157798, ({ 0.0; undefined; })); })) {
{
Value low9_68003 = ((less(get(o_67992, NM(776), SITE(96905)), Value(0.0), 1) && (d_67993 > 0.0)) ? Value(({ Value t157800 = get(o_67992, NM(3011), SITE(96901)); Jmax(num(t157800), ({ Value t157799 = get(o_67992, NM(2526), SITE(96902)); Jmin(num(t157799), num(get(o_67992, NM(296), SITE(96903)))); })); })) : get(o_67992, NM(3011), SITE(96904)));
(void)({ const double t157802 = Jmax(num(low9_68003), ({ Value t157801 = get(o_67992, NM(296), SITE(96906)); (num(t157801) - (((d_67993 < 0.0) ? 22.0 : 10.0) * num(dt_67981))); })); set(o_67992, NM(296), Value(t157802), SITE(96907)); t157802; });
if (less(get(o_67992, NM(296), SITE(96908)), low9_68003, 2)) {
(void)({ const Value t157803 = ({ 0.0; undefined; }); set(o_67992, NM(3011), t157803, SITE(96909)); t157803; });
}
}
}
}
}
if (((((({ Value t157804 = get(o_67992, NM(2987), SITE(96910)); !equal(t157804, ({ 0.0; undefined; })); }) && (d_67993 > 0.0)) && less(Value(lat2_67997), add(NEAR8_67996, Value(0.1)), 0)) && less(get(o_67992, NM(296), SITE(96911)), Value(9.0), 0)) && (rel_67999 > 3.0))) {
(void)({ const Value t157805 = o_67992; const Value t157807 = get(t157805, NM(296), SITE(96912)); const Value t157808 = add(t157807, Value(((((g_67995 > 14.0) || (lat2_67997 > 0.3)) ? 6.0 : 4.0) * num(dt_67981)))); set(t157805, NM(296), t157808, SITE(96913)); t157808; });
}
double t0_68000 = ((g_67995 < 0.0) ? 0.0 : ((rel_67999 > 0.3) ? (g_67995 / rel_67999) : 99.0));
if (less(get(o_67992, NM(3020), SITE(96914)), Value(0.0), 1)) {
{
(void)({ const Value t157809 = o_67992; const Value t157811 = get(t157809, NM(3020), SITE(96915)); const double t157812 = (num(t157811) - num(dt_67981)); set(t157809, NM(3020), Value(t157812), SITE(96916)); t157812; });
if ((({ Value t157813 = get(o_67992, NM(296), SITE(96917)); less(t157813, add(v_67983, Value(3.0)), 0); }) && !equal(get(o_67992, NM(152), SITE(96918)), TX(2164)))) {
(void)({ const Value t157814 = o_67992; const Value t157816 = get(t157814, NM(296), SITE(96919)); const Value t157817 = add(t157816, Value(((truthy(({ const Value t157820 = get(o_67992, NM(3046), SITE(96924)); !truthy(t157820) ? t157820 : Value((t0_68000 > 1.0)); })) ? (2.4 + (less(get(o_67992, NM(60), SITE(96921)), Value(0.0), 0) ? (-num(get(o_67992, NM(60), SITE(96920)))) : 0.0)) : (truthy(({ const Value t157818 = G.TRACTOR_1703; ({ const Value t157819[] = {get(o_67992, NM(152), SITE(96922))}; invoke(t157818, NM(84), SITE(96923), t157819, uint32_t(1)); }); })) ? 1.5 : (shut3_67988 ? 11.0 : 6.5))) * num(dt_67981)))); set(t157814, NM(296), t157817, SITE(96925)); t157817; });
}
}
} else {
(void)({ const bool t157821 = false; set(o_67992, NM(3046), Value(t157821), SITE(96926)); t157821; });
}
double t_68001 = ((g_67995 < 0.0) ? 0.0 : ((rel_67999 > 0.3) ? (g_67995 / rel_67999) : 99.0)); double far8_68002 = Jmin(1.5, ((2.0 * half6_67994) / Jmax(1.0, rel_67999)));
if (((({ Value t157822 = get(o_67992, NM(2987), SITE(96927)); !equal(t157822, ({ 0.0; undefined; })); }) && (d_67993 > (-half6_67994))) && (t_68001 < 2.8))) {
{
Value B14_68004 = ({ const Value t157823 = self; ({ const Value t157824[] = {Value(t_68001), Value((t_68001 + far8_68002)), o_67992}; invoke(t157823, NM(1266), SITE(96928), t157824, uint32_t(3)); }); }); Value z_68005 = ({ const Value t157825 = get(T6_67986, NM(4), SITE(96929)); ({ const Value t157826[] = {get(o_67992, NM(103), SITE(96930)), get(o_67992, NM(2987), SITE(96931)), Value(1.0)}; invoke(t157825, NM(493), SITE(96932), t157826, uint32_t(3)); }); });
if (truthy(({ const Value t157830 = ({ const Value t157827 = self; ({ const Value t157828[] = {o_67992, B14_68004, z_68005, Value(0.05)}; invoke(t157827, NM(1984), SITE(96933), t157828, uint32_t(4)); }); }); !truthy(t157830) ? t157830 : Value(!({ Value t157829 = get(o_67992, NM(1756), SITE(96934)); less(t157829, get(T6_67986, NM(502), SITE(96935)), 1); })); }))) {
{
Value r4_68006 = ({ const Value t157831 = self; ({ const Value t157832[] = {o_67992, Value(t_68001), B14_68004, Value(Jmin(9.0, ((t_68001 + far8_68002) + 1.5)))}; invoke(t157831, NM(474), SITE(96936), t157832, uint32_t(4)); }); });
if (truthy(r4_68006)) {
{
(void)({ const Value t157833 = add(get(T6_67986, NM(502), SITE(96937)), Value(0.25)); set(o_67992, NM(1756), t157833, SITE(96938)); t157833; });
(void)({ const Value t157834 = self; ({ const Value t157835[] = {o_67992, r4_68006, Value(t_68001), (truthy(get(r4_68006, NM(442), SITE(96939))) ? TX(11844) : TX(1404))}; invoke(t157834, NM(3041), SITE(96940), t157835, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t157836 = get(o_67992, NM(2987), SITE(96941)); !equal(t157836, ({ 0.0; undefined; })); }) && ({ Value t157837 = get(o_67992, NM(2987), SITE(96942)); less(t157837, Value((num(get(get(T6_67986, NM(732), SITE(96943)), NM(126), SITE(96944))) - 0.7)), 1); }))) {
(void)({ const Value t157838 = self; ({ const Value t157839[] = {o_67992, me_67987}; invoke(t157838, NM(706), SITE(96945), t157839, uint32_t(2)); }); });
}
if (({ Value t157840 = get(o_67992, NM(2987), SITE(96946)); !equal(t157840, ({ 0.0; undefined; })); })) {
{
if (((((g_67995 > 1.0) && ({ Value t157841 = get(o_67992, NM(2988), SITE(96947)); less(t157841, get(T6_67986, NM(502), SITE(96948)), 1); })) && equal(({ Value t157843; t157843 = ({ const Value t157844 = get(get(T6_67986, NM(1049), SITE(96949)), NM(1849), SITE(96950)); if (t157844.none()) goto L157842; get(t157844, NM(1416), SITE(96951)); }); L157842: t157843; }), o_67992)) && ({ Value t157845 = get(o_67992, NM(81), SITE(96952)); less(t157845, add(get(get(T6_67986, NM(732), SITE(96953)), NM(126), SITE(96954)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_67993 > ((-half6_67994) - 1.0)) && (((d_67993 < (half6_67994 + 5.0)) || ((rel_67999 > 0.0) && (t_68001 < 2.6))) || ({ Value t157846 = get(o_67992, NM(3047), SITE(96955)); less(t157846, get(T6_67986, NM(502), SITE(96956)), 1); }))) || (less(v_67983, Value((-0.3)), 0) && (d_67993 < (half6_67994 + 2.0))))) {
(void)({ const Value t157847 = get(T6_67986, NM(1049), SITE(96957)); ({ const Value t157848[] = {o_67992, get(o_67992, NM(2987), SITE(96958)), Value(0.7), Value(true)}; invoke(t157847, NM(2207), SITE(96959), t157848, uint32_t(4)); }); });
} else {
(void)({ const Value t157849 = self; ({ const Value t157850[] = {o_67992}; invoke(t157849, NM(715), SITE(96960), t157850, uint32_t(1)); }); });
}
}
}
if (((((d_67993 < 0.0) && path4_67998) && less(v_67983, Value((-0.3)), 0)) && ({ Value t157851 = get(o_67992, NM(2987), SITE(96961)); equal(t157851, ({ 0.0; undefined; })); }))) {
{
double u_68007 = (num(get(o_67992, NM(296), SITE(96962))) - num(v_67983)); double tb_68008 = (g_67995 / Jmax(0.5, u_68007));
if (less(Value(tb_68008), add(Value(4.0), ({ const Value t157852[] = {o_67992}; call(G.tailOf_1690, undefined, t157852, uint32_t(1)); })), 0)) {
(void)({ const Value t157853 = self; ({ const Value t157854[] = {o_67992, Value(tb_68008), ({ const Value t157855 = self; ({ const Value t157856[] = {Value(Jmin(tb_68008, 4.0)), Value((tb_68008 + ((2.0 * half6_67994) / Jmax(1.0, u_68007)))), o_67992}; invoke(t157855, NM(1266), SITE(96963), t157856, uint32_t(3)); }); }), Value(g_67995), Value(u_68007)}; invoke(t157853, NM(3048), SITE(96964), t157854, uint32_t(5)); }); });
}
}
}
if (((((((((d_67993 > 0.0) && path4_67998) && less(v_67983, Value(3.0), 1)) && less(v_67983, Value(24.0), 0)) && ({ Value t157857 = get(o_67992, NM(2987), SITE(96965)); equal(t157857, ({ 0.0; undefined; })); })) && !equal(get(o_67992, NM(152), SITE(96966)), TX(2164))) && (g_67995 < ((num(v_67983) * 2.3) + 3.0))) && (rel_67999 > (-1.5)))) {
{
(void)({ const Value t157860 = ({ Value t157859 = ({ const Value t157858 = get(o_67992, NM(3049), SITE(96967)); truthy(t157858) ? t157858 : Value(0.0); }); add(t157859, Value((num(dt_67981) * ((g_67995 < ((num(v_67983) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_67992, NM(3049), t157860, SITE(96968)); t157860; });
if (((({ Value t157864 = get(o_67992, NM(3049), SITE(96969)); less(t157864, ({ const Value t157862 = o_67992; Value t157861 = get(t157862, NM(3050), SITE(96970)); if (t157861.none()) { t157861 = Value((3.5 + (3.0 * num(({ const Value t157863 = T6_67986; invoke(t157863, NM(1383), SITE(96972), nullptr, uint32_t(0)); }))))); set(t157862, NM(3050), t157861, SITE(96971)); } t157861; }), 1); }) && !({ Value t157865 = get(o_67992, NM(3040), SITE(96973)); less(t157865, get(T6_67986, NM(502), SITE(96974)), 1); })) && ({ Value t157870 = get(({ const Value t157866 = T6_67986; ({ const Value t157867[] = {o_67992, get(o_67992, NM(81), SITE(96975)), ({ const Value t157869 = self; Value t157868 = get(t157869, NM(61), SITE(96976)); if (!truthy(t157868)) { t157868 = Value(object()); set(t157869, NM(61), t157868, SITE(96977)); } t157868; })}; invoke(t157866, NM(256), SITE(96978), t157867, uint32_t(3)); }); }), NM(149), SITE(96979)); less(t157870, Value((25.0 + (2.0 * num(get(o_67992, NM(296), SITE(96980)))))), 1); }))) {
{
(void)({ const Value t157871 = add(get(T6_67986, NM(502), SITE(96981)), Value(0.7)); set(o_67992, NM(3040), t157871, SITE(96982)); t157871; });
Value B14_68009 = ({ const Value t157872 = self; ({ const Value t157873[] = {Value(1.0), Value(4.0), o_67992}; invoke(t157872, NM(1266), SITE(96983), t157873, uint32_t(3)); }); });
(void)({ const double t157874 = 1.0; set(get(self, NM(846), SITE(96984)), NM(989), Value(t157874), SITE(96985)); t157874; });
Value r4_68010 = ({ const Value t157875 = self; ({ const Value t157876[] = {o_67992, Value(2.4), B14_68009, Value(7.0)}; invoke(t157875, NM(474), SITE(96986), t157876, uint32_t(4)); }); });
(void)({ const double t157877 = 0.0; set(get(self, NM(846), SITE(96987)), NM(989), Value(t157877), SITE(96988)); t157877; });
if (truthy(({ const Value t157879 = ({ const Value t157878 = r4_68010; !truthy(t157878) ? t157878 : Value(!less(get(r4_68010, NM(1069), SITE(96989)), Value(0.0), 1)); }); !truthy(t157879) ? t157879 : Value(!truthy(get(r4_68010, NM(3018), SITE(96990)))); }))) {
{
(void)({ const double t157880 = 0.0; set(o_67992, NM(3049), Value(t157880), SITE(96991)); t157880; });
(void)({ const double t157881 = 0.0; set(o_67992, NM(3020), Value(t157881), SITE(96992)); t157881; });
(void)({ const Value t157882 = add(get(T6_67986, NM(502), SITE(96993)), Value(7.0)); set(o_67992, NM(3047), t157882, SITE(96994)); t157882; });
(void)({ const double t157883 = 7.0; set(o_67992, NM(2958), Value(t157883), SITE(96995)); t157883; });
(void)({ const Value t157884 = self; ({ const Value t157885[] = {o_67992, r4_68010, Value(2.4), (truthy(get(r4_68010, NM(442), SITE(96996))) ? TX(11844) : TX(1404))}; invoke(t157884, NM(3041), SITE(96997), t157885, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_67992, NM(3049), SITE(96998)), Value(0.0), 1)) {
(void)({ const Value t157886 = o_67992; const Value t157888 = get(t157886, NM(3049), SITE(96999)); const double t157889 = (num(t157888) - num(dt_67981)); set(t157886, NM(3049), Value(t157889), SITE(97000)); t157889; });
}
}
if ((((d_67993 > 0.0) && path4_67998) && less(v_67983, Value(2.0), 1))) {
{
if ((t_68001 < 2.2)) {
(void)({ const bool t157890 = true; set(T6_67986, NM(1155), Value(t157890), SITE(97001)); t157890; });
}
if ((((less(N8_67984, Value(1.0), 1) && less(get(o_67992, NM(776), SITE(97002)), Value(0.0), 1)) && less(Value(t_68001), ({ const Value t157891 = self; ({ const Value t157892[] = {o_67992}; invoke(t157891, NM(1764), SITE(97003), t157892, uint32_t(1)); }); }), 0)) && ({ Value t157893 = get(o_67992, NM(3051), SITE(97004)); equal(t157893, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t157895 = less(({ const Value t157894 = T6_67986; invoke(t157894, NM(1383), SITE(97005), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_67992, NM(3051), Value(t157895), SITE(97006)); t157895; });
if (truthy(get(o_67992, NM(3051), SITE(97007)))) {
{
(void)({ const double t157896 = 4.0; set(o_67992, NM(2958), Value(t157896), SITE(97008)); t157896; });
(void)({ const double t157897 = 0.0; set(o_67992, NM(2959), Value(t157897), SITE(97009)); t157897; });
}
}
}
}
if ((((less(Value(t_68001), ({ Value t157901 = ({ double t157900 = (3.7 + (1.7 * num(({ const Value t157898 = self; invoke(t157898, NM(1314), SITE(97010), nullptr, uint32_t(0)); })))); add(Value(t157900), ({ const Value t157899[] = {o_67992}; call(G.tailOf_1690, undefined, t157899, uint32_t(1)); })); }); add(t157901, Value((less(get(o_67992, NM(85), SITE(97011)), Value(7.0), 1) ? G.SOONER_1713 : 0.0))); }), 0) || ((g_67995 < 1.6) && (rel_67999 > (-0.4)))) && ({ Value t157902 = get(o_67992, NM(2987), SITE(97012)); equal(t157902, ({ 0.0; undefined; })); })) && !(less(get(o_67992, NM(3020), SITE(97013)), Value(0.0), 1) && (rel_67999 < 9.0)))) {
{
Value B14_68011 = ({ const Value t157903 = self; ({ const Value t157904[] = {Value(Jmin(t_68001, 4.0)), Value((t_68001 + far8_68002)), o_67992}; invoke(t157903, NM(1266), SITE(97014), t157904, uint32_t(3)); }); });
if (truthy(({ const Value t157908 = ({ const Value t157905 = self; ({ const Value t157906[] = {o_67992, B14_68011}; invoke(t157905, NM(1984), SITE(97015), t157906, uint32_t(2)); }); }); !truthy(t157908) ? t157908 : Value(!truthy(({ const Value t157907 = get(T6_67986, NM(2203), SITE(97016)); !truthy(t157907) ? t157907 : Value((rel_67999 < 9.0)); }))); }))) {
(void)({ const Value t157909 = self; ({ const Value t157910[] = {o_67992, v_67983, N8_67984, Value(t_68001), B14_68011, Value(rel_67999)}; invoke(t157909, NM(2253), SITE(97017), t157910, uint32_t(6)); }); });
}
}
}
if ((((lat2_67997 < (num(NEAR8_67996) - 0.06)) && (rel_67999 < 12.0)) && (({ Value t157911 = get(o_67992, NM(2987), SITE(97018)); equal(t157911, ({ 0.0; undefined; })); }) || (g_67995 < 4.0)))) {
{
double g0_68012 = (1.2 + (0.22 * Jmin(num(v_67983), 14.0))); double b_68013 = ((rel_67999 > 0.0) ? ((rel_67999 * rel_67999) / (2.0 * Jmax(0.4, (g_67995 - g0_68012)))) : 0.0); double a2_68014 = Jmax(((b_68013 > 1.6) ? (b_68013 * 1.15) : 0.0), ((g_67995 < g0_68012) ? ((g0_68012 - g_67995) * 2.5) : 0.0));
if ((a2_68014 > 0.0)) {
{
(void)({ const Value t157913 = o_67992; Value t157912 = get(t157913, NM(3011), SITE(97019)); if (t157912.none()) { t157912 = get(o_67992, NM(296), SITE(97021)); set(t157913, NM(3011), t157912, SITE(97020)); } t157912; });
(void)({ const double t157918 = ({ Value t157917 = get(o_67992, NM(296), SITE(97022)); Jmax(num(t157917), ({ Value t157916 = add(v_67983, Value(1.5)); Jmin(num(t157916), num(({ Value t157915 = get(o_67992, NM(296), SITE(97023)); add(t157915, Value(((Jmin(6.0, a2_68014) + Jmax(0.0, (-num(({ const Value t157914 = get(o_67992, NM(60), SITE(97024)); truthy(t157914) ? t157914 : Value(0.0); }))))) * num(dt_67981)))); }))); })); }); set(o_67992, NM(296), Value(t157918), SITE(97025)); t157918; });
(void)(shoved_67989 = true);
}
}
}
}
if (((lat2_67997 < (num(NEAR8_67996) - 0.06)) && (g_67995 < ((rel_67999 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t157920 = o_67992; Value t157919 = get(t157920, NM(3011), SITE(97026)); if (t157919.none()) { t157919 = get(o_67992, NM(296), SITE(97028)); set(t157920, NM(3011), t157919, SITE(97027)); } t157919; });
(void)({ const double t157922 = ({ Value t157921 = get(o_67992, NM(296), SITE(97029)); Jmax(num(t157921), num(add(v_67983, Value(1.2)))); }); set(o_67992, NM(296), Value(t157922), SITE(97030)); t157922; });
(void)({ const double t157926 = ({ Value t157925 = get(o_67992, NM(103), SITE(97031)); Jmax(num(t157925), ({ Value t157924 = add(add(s2_67982, Value(half6_67994)), Value(0.9)); Jmin(num(t157924), num(({ Value t157923 = get(o_67992, NM(103), SITE(97032)); add(t157923, Value((9.0 * num(dt_67981)))); }))); })); }); set(o_67992, NM(103), Value(t157926), SITE(97033)); t157926; });
(void)(shoved_67989 = true);
}
}
}
} else {
if ((((((d_67993 < 0.0) && less(Value(lat2_67997), NEAR8_67996, 0)) && ({ Value t157927 = get(o_67992, NM(296), SITE(97034)); less(t157927, add(v_67983, Value(4.0)), 1); })) && ((g_67995 / (num(get(o_67992, NM(296), SITE(97035))) - num(v_67983))) < 1.1)) && !({ Value t157928 = get(o_67992, NM(732), SITE(97036)); less(t157928, get(T6_67986, NM(502), SITE(97037)), 1); }))) {
{
(void)({ const Value t157929 = add(get(T6_67986, NM(502), SITE(97038)), Value(5.0)); set(o_67992, NM(732), t157929, SITE(97039)); t157929; });
({ const Value t157930 = get(self, NM(1972), SITE(97040)); const Value t157932 = get(t157930, NM(485), SITE(97041)); const double t157933 = (num(t157932) + 1.0); set(t157930, NM(485), Value(t157933), SITE(97042)); t157933; });
(void)({ const Value t157934 = self; ({ const Value t157935[] = {o_67992, Value(((rel_67999 < (-8.0)) ? G.LONG2_1620 : G.DOUBLE_1621)), TX(11846)}; invoke(t157934, NM(2343), SITE(97043), t157935, uint32_t(3)); }); });
}
}
}
if (((((((((g_67995 < 0.6) && !truthy(({ const Value t157936 = self; ({ const Value t157937[] = {Value(d_67993), Value(half6_67994), Value(rel_67999)}; invoke(t157936, NM(1135), SITE(97044), t157937, uint32_t(3)); }); }))) && (lat2_67997 > 0.02)) && (lat2_67997 < 1.3)) && less(Value(std::fabs((num(goal_67985) - num(get(o_67992, NM(81), SITE(97045)))))), NEAR8_67996, 0)) && (std::fabs((num(goal_67985) - num(me_67987))) > 0.06)) && ({ double t157938 = Jsign((num(goal_67985) - num(me_67987))); (t157938 == Jsign((num(get(o_67992, NM(81), SITE(97046))) - num(me_67987)))); })) && !({ Value t157939 = get(o_67992, NM(3040), SITE(97047)); less(t157939, get(T6_67986, NM(502), SITE(97048)), 1); }))) {
{
(void)({ const Value t157940 = add(get(T6_67986, NM(502), SITE(97049)), Value(2.0)); set(o_67992, NM(3040), t157940, SITE(97050)); t157940; });
({ const Value t157941 = get(self, NM(1972), SITE(97051)); const Value t157943 = get(t157941, NM(3021), SITE(97052)); const double t157944 = (num(t157943) + 1.0); set(t157941, NM(3021), Value(t157944), SITE(97053)); t157944; });
(void)({ const double t157945 = 1.0; set(self, NM(2437), Value(t157945), SITE(97054)); t157945; });
(void)({ const Value t157946 = TX(1195); set(self, NM(1286), t157946, SITE(97055)); t157946; });
(void)({ const Value t157947 = self; ({ const Value t157948[] = {o_67992, Value(G.LONG2_1620), TX(11841), Value(0.05), Value(true)}; invoke(t157947, NM(2343), SITE(97056), t157948, uint32_t(5)); }); });
double up6_68015 = (less(goal_67985, me_67987, 1) ? 1.0 : (-1.0)); Value h4_68016 = ({ const Value t157949[] = {T6_67986}; call(G.halfOf_1700, undefined, t157949, uint32_t(1)); }); double z0_68017 = ({ double t157950 = G.OURS_289; (t157950 + (G.LANE_288 * num(goal_67985))); });
(void)({ const Value t157951 = o_67992; set(get(self, NM(846), SITE(97057)), NM(382), t157951, SITE(97058)); t157951; });
Value r4_68018 = ({ const Value t157952 = get(self, NM(846), SITE(97059)); ({ const Value t157953[] = {o_67992, Value(0.35), made(SHAPE(1647), {Value((z0_68017 - num(h4_68016))), add(Value(z0_68017), h4_68016)}), Value(2.5)}; invoke(t157952, NM(208), SITE(97060), t157953, uint32_t(4)); }); });
(void)({ const Value t157954 = null; set(get(self, NM(846), SITE(97061)), NM(382), t157954, SITE(97062)); t157954; });
if (truthy(({ const Value t157958 = r4_68018; !truthy(t157958) ? t157958 : Value(((({ Value t157957 = get(r4_68018, NM(493), SITE(97063)); (num(t157957) - num(({ const Value t157955 = get(self, NM(846), SITE(97064)); ({ const Value t157956[] = {o_67992}; invoke(t157955, NM(493), SITE(97065), t157956, uint32_t(1)); }); }))); }) * up6_68015) > 0.0)); }))) {
(void)({ const Value t157959 = self; ({ const Value t157960[] = {o_67992, r4_68018, Value(0.35), TX(1404)}; invoke(t157959, NM(3041), SITE(97066), t157960, uint32_t(4)); }); });
} else {
(void)({ const double t157961 = ((d_67993 > 0.0) ? 1.0 : (-1.0)); set(o_67992, NM(3052), Value(t157961), SITE(97067)); t157961; });
}
}
}
if (truthy(get(o_67992, NM(3052), SITE(97068)))) {
{
if (((g_67995 > 1.6) || ((lat2_67997 > 1.3) && (std::fabs((num(goal_67985) - num(get(o_67992, NM(81), SITE(97069))))) > 1.0)))) {
(void)({ const double t157962 = 0.0; set(o_67992, NM(3052), Value(t157962), SITE(97070)); t157962; });
} else {
if (less(get(o_67992, NM(3052), SITE(97071)), Value(0.0), 1)) {
(void)({ const Value t157963 = o_67992; const Value t157965 = get(t157963, NM(296), SITE(97072)); const Value t157966 = add(t157965, Value((Jmax(0.0, ({ double t157968 = (less(get(o_67992, NM(296), SITE(97073)), Value(6.0), 0) ? 4.5 : 8.0); (t157968 - Jmax(0.0, num(({ const Value t157967 = get(o_67992, NM(60), SITE(97074)); truthy(t157967) ? t157967 : Value(0.0); })))); })) * num(dt_67981)))); set(t157963, NM(296), t157966, SITE(97075)); t157966; });
} else {
(void)({ const double t157972 = Jmax(0.0, ({ Value t157971 = get(o_67992, NM(296), SITE(97076)); (num(t157971) - (num(({ const Value t157969[] = {Value((9.2 + Jmin(0.0, num(({ const Value t157970 = get(o_67992, NM(60), SITE(97077)); truthy(t157970) ? t157970 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t157969, uint32_t(3)); })) * num(dt_67981))); })); set(o_67992, NM(296), Value(t157972), SITE(97078)); t157972; });
}
}
}
}
}
} else {
(void)({ const Value t157973 = self; ({ const Value t157974[] = {o_67992, dt_67981, s2_67982, v_67983, Value(d_67993), Value(half6_67994)}; invoke(t157973, NM(3053), SITE(97079), t157974, uint32_t(6)); }); });
}
}
}
if (shoved_67989) {
{
Value l_68019 = ({ const Value t157977 = ({ const Value t157975 = get(T6_67986, NM(117), SITE(97080)); ({ const Value t157976[] = {Value(function(w10595, "", 1, {s2_67982, me_67987}, 2))}; invoke(t157975, NM(70), SITE(97081), t157976, uint32_t(1)); }); }); ({ const Value t157978[] = {Value(function(w10596, "", 2, {}, 2))}; invoke(t157977, NM(78), SITE(97082), t157978, uint32_t(1)); }); });
{ double i_68023 = 1.0;
for (; ({ double t157980 = i_68023; less(Value(t157980), lengthOf(l_68019, SITE(97083)), 0); }); (i_68023 = (i_68023 + 1.0))) {
{
Value p_68024 = element(l_68019, (i_68023 - 1.0)); Value q2_68025 = element(l_68019, i_68023); Value need3_68026 = add(({ Value t157982 = get(p_68024, NM(103), SITE(97084)); add(t157982, Value((num(({ Value t157981 = get(p_68024, NM(85), SITE(97085)); add(t157981, get(q2_68025, NM(85), SITE(97086))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_68025, NM(103), SITE(97087)), need3_68026, 0)) {
{
(void)({ const double t157984 = Jmin(num(need3_68026), num(({ Value t157983 = get(q2_68025, NM(103), SITE(97088)); add(t157983, Value((9.0 * num(dt_67981)))); }))); set(q2_68025, NM(103), Value(t157984), SITE(97089)); t157984; });
(void)({ const Value t157986 = q2_68025; Value t157985 = get(t157986, NM(3011), SITE(97090)); if (t157985.none()) { t157985 = get(q2_68025, NM(296), SITE(97092)); set(t157986, NM(3011), t157985, SITE(97091)); } t157985; });
(void)({ const double t157988 = ({ Value t157987 = get(q2_68025, NM(296), SITE(97093)); Jmax(num(t157987), num(get(p_68024, NM(296), SITE(97094)))); }); set(q2_68025, NM(296), Value(t157988), SITE(97095)); t157988; });
(void)({ const double t157990 = Jmax(num(({ const Value t157989 = get(q2_68025, NM(3020), SITE(97096)); truthy(t157989) ? t157989 : Value(0.0); })), 1.0); set(q2_68025, NM(3020), Value(t157990), SITE(97097)); t157990; });
}
}
}
} }
}
}
return undefined;
}
// same 54351
Value f10666(Value q2_68365, Value o_68363) { 
return ({ const bool t159110 = ({ Value t159106 = get(q2_68365, NM(152), SITE(98233)); equal(t159106, get(o_68363, NM(152), SITE(98234))); }); !t159110 ? Value(t159110) : ({ const Value t159109 = get(o_68363, NM(1510), SITE(98235)); truthy(t159109) ? t159109 : Value((({ Value t159107 = get(q2_68365, NM(193), SITE(98236)); equal(t159107, get(o_68363, NM(193), SITE(98237))); }) && ({ Value t159108 = get(q2_68365, NM(148), SITE(98238)); equal(t159108, get(o_68363, NM(148), SITE(98239))); }))); }); });
}
Value w10666(const Call& c) { (void)c; const Value o_68363 = c.fn->held_()[0]; return Value(f10666(c[0], o_68363)); }
// pull 54809
Value w10707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1930), SITE(99053)))) {
return Value(true);
}
if (truthy(({ const Value t159732 = ({ const Value t159731 = get(self, NM(1140), SITE(99054)); truthy(t159731) ? t159731 : Value(less(get(self, NM(224), SITE(99055)), Value(0.4), 1)); }); truthy(t159732) ? t159732 : Value((truthy(get(get(self, NM(1512), SITE(99062)), NM(220), SITE(99063))) ? (!equal(get(get(self, NM(1512), SITE(99056)), NM(152), SITE(99057)), null) || less(get(get(self, NM(1512), SITE(99058)), NM(117), SITE(99059)), Value(0.0), 1)) : (less(get(self, NM(143), SITE(99060)), Value(0.4), 1) || less(get(self, NM(792), SITE(99061)), Value(0.4), 1)))); }))) {
return Value(false);
}
if (less(({ const Value t159733 = self; ({ const Value t159734[] = {get(self, NM(103), SITE(99064)), get(self, NM(296), SITE(99065))}; invoke(t159733, NM(640), SITE(99066), t159734, uint32_t(2)); }); }), Value((-0.55)), 1)) {
{
(void)({ Value t159736 = get(self, NM(1512), SITE(99068)); ({ const Value t159735 = get(self, NM(502), SITE(99067)); set(t159736, NM(2697), t159735, SITE(99069)); t159735; }); });
return Value(false);
}
}
(void)({ const double t159737 = 1.0; set(self, NM(1930), Value(t159737), SITE(99070)); t159737; });
return Value(true);
}
// function 56078
Value w10757(const Call& c) { (void)c;     Value i_68923 = c[0]; 
return Value(equal(get(i_68923, NM(83), SITE(100634)), TX(61)));
}
// tone3 56243
Value f10804(Value u_69131, bool fresh5_69046, Value D11_69048) { 
return ((fresh5_69046 || less(u_69131, Value(0.62), 0)) ? add(D11_69048, Value(({ double t161414 = ((1.0 - num(D11_69048)) * 0.7); (t161414 * (num(u_69131) / 0.62)); }))) : Value((less(u_69131, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_69131) - 0.62))) : (1.07 + (0.35 * (num(u_69131) - 0.8))))));
}
// function 56465
Value w10841(const Call& c) { Globals& G = *now_; (void)c;     Value v_69385 = c[0]; Value i_69386 = c[1]; 
return ({ const Value t161860[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_69386)) / num(v_69385))), Value(0.8), Value(1.5)}; call(G.clamp4_264, undefined, t161860, uint32_t(3)); });
}
// gaps 56472
Value w10843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69389 = c[0]; Value k_69390 = c[1]; 
return ({ const Value t161864 = self; ({ const Value t161865[] = {get(self, NM(876), SITE(100961)), add(Value((num(j_69389) * 16.0)), k_69390), Value(function(w10844, "", 0, {j_69389, k_69390, self}, 2)), Value(700.0)}; invoke(t161864, NM(400), SITE(100962), t161865, uint32_t(4)); }); });
}
// bow 56707
Value w10952(const Call& c) { Globals& G = *now_; (void)c;     Value t_69568 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t162168[] = {t_69568, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1853, undefined, t162168, uint32_t(4)); })))), Value((0.2 * num(({ const Value t162169[] = {t_69568, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1853, undefined, t162169, uint32_t(4)); }))))});
}
// steady 56766
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value t_69611 = c[0]; 
return made(SHAPE(1735), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t162237[] = {Value((num(t_69611) * 3.0))}; call(G.sin3_1842, undefined, t162237, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// g 60879
Value w11068(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_69957 = c.fn->held_()[0]; const Value X_69949 = c.fn->held_()[1]; const Value side8_69950 = c.fn->held_()[2];  Value z_69966 = c[0]; 
return Value((num(H7_69957) - num(({ const Value t162846 = self; ({ const Value t162847[] = {X_69949, z_69966, side8_69950}; invoke(t162846, NM(640), SITE(101373), t162847, uint32_t(3)); }); }))));
}
// on14 63125
Value f11283(Value g_70811) { 
(void)({ const bool t165702 = true; set(g_70811, NM(1135), Value(t165702), SITE(103483)); t165702; });
(void)({ const bool t165705 = ({ const bool t165704 = ({ const bool t165703 = false; set(g_70811, NM(172), Value(t165703), SITE(103484)); t165703; }); set(g_70811, NM(1390), Value(t165704), SITE(103485)); t165704; }); set(g_70811, NM(761), Value(t165705), SITE(103486)); t165705; });
return undefined;
}
// bark 67383
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71122 = c[0]; Value d_71123 = c[1]; Value t166604 = c[2]; if (t166604.undef()) t166604 = Value((-16.0)); Value dB_71124 = t166604; 
return ({ const Value t166605 = S44_71122; ({ const Value t166606[] = {(truthy(({ const Value t166609 = G.SMALL3_2153; ({ const Value t166610[] = {get(d_71123, NM(1152), SITE(104180))}; invoke(t166609, NM(84), SITE(104181), t166610, uint32_t(1)); }); })) ? TX(11916) : ({ const Value t166607 = S44_71122; ({ const Value t166608[] = {TX(11917), TX(4684), TX(11918)}; invoke(t166607, NM(1128), SITE(104179), t166608, uint32_t(3)); }); })), dB_71124, d_71123}; invoke(t166605, NM(1113), SITE(104182), t166606, uint32_t(3)); }); });
}
// function 68217
static Sleeper g11401(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71242 = c[0]; 
Value l_71243 = listed({({ const Value t167558 = S44_71242; ({ const Value t167559[] = {TX(1131), TX(13)}; invoke(t167558, NM(1129), SITE(104873), t167559, uint32_t(2)); }); }), ({ const Value t167560 = S44_71242; ({ const Value t167561[] = {TX(1131), TX(13)}; invoke(t167560, NM(1129), SITE(104874), t167561, uint32_t(2)); }); })});
(void)({ const Value t167562 = element(l_71243, 1.0); const Value t167564 = get(t167562, NM(7), SITE(104875)); const double t167565 = (num(t167564) - 1.2); set(t167562, NM(7), Value(t167565), SITE(104876)); t167565; });
(void)(co_await Each{({ const Value t167566 = S44_71242; ({ Arr* t167567 = array(1); spread(t167567, ({ const Value t167568 = l_71243; ({ const Value t167569[] = {Value(function(w11402, "", 2, {S44_71242}, 2))}; invoke(t167568, NM(16), SITE(104877), t167569, uint32_t(1)); }); })); const Value t167567r = invoke(t167566, NM(292), SITE(104878), t167567->a, uint32_t(t167567->n)); keep(t167567); t167567r; }); })});
for (Walk t167570(listed({TX(1178), TX(1507), ({ const Value t167571 = S44_71242; ({ const Value t167572[] = {TX(1494), TX(1489)}; invoke(t167571, NM(1128), SITE(104879), t167572, uint32_t(2)); }); }), TX(1178)})); t167570.next();) { Value p_71246 = t167570.now();
(void)(co_await Each{({ const Value t167573 = S44_71242; ({ Arr* t167574 = array(1); spread(t167574, ({ const Value t167575 = l_71243; ({ const Value t167576[] = {Value(function(w11403, "", 1, {p_71246}, 2))}; invoke(t167575, NM(16), SITE(104880), t167576, uint32_t(1)); }); })); const Value t167574r = invoke(t167573, NM(292), SITE(104881), t167574->a, uint32_t(t167574->n)); keep(t167574); t167574r; }); })});
}
(void)(co_await Each{({ const Value t167577 = S44_71242; ({ Arr* t167578 = array(1); spread(t167578, ({ const Value t167579 = l_71243; ({ const Value t167580[] = {Value(function(w11404, "", 1, {}, 2))}; invoke(t167579, NM(16), SITE(104882), t167580, uint32_t(1)); }); })); const Value t167578r = invoke(t167577, NM(292), SITE(104883), t167578->a, uint32_t(t167578->n)); keep(t167578); t167578r; }); })});
co_return undefined;
}
Value w11401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68441
Value w11427(const Call& c) { (void)c;   const Value S44_71303 = c.fn->held_()[0];  Value b_71318 = c[0]; 
return ({ const Value t168058 = Value(function(w11428, "", 0, {b_71318, S44_71303}, 0)); call(t168058, undefined, nullptr, uint32_t(0)); });
}
// function 69539
Value w11479(const Call& c) { (void)c;   const Value R6_71480 = c.fn->held_()[0];   
return Value(less(get(R6_71480, NM(137), SITE(105818)), Value(0.05), 0));
}
// shop 69600
static Sleeper g11485(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t168928 = c[0]; if (t168928.undef()) t168928 = Value(12.0); Value secs2_71507 = t168928; Value t168929 = c[1]; if (t168929.undef()) t168929 = Value(object()); Value o_71508 = t168929; 
Value P15_71509 = get(get(self, NM(1083), SITE(105877)), NM(1136), SITE(105878));
if (({ Value t168930 = get(P15_71509, NM(1073), SITE(105879)); equal(t168930, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t168931 = self; ({ const Value t168932[] = {get(P15_71509, NM(1073), SITE(105880)), get(G.Z2_2196, NM(621), SITE(105881)), o_71508}; invoke(t168931, NM(1127), SITE(105882), t168932, uint32_t(3)); }); })});
(void)({ const Value t168933 = get(self, NM(846), SITE(105883)); ({ const Value t168934[] = {TX(1589), Value((-20.0)), self}; invoke(t168933, NM(1113), SITE(105884), t168934, uint32_t(3)); }); });
Value R6_71510 = get(get(self, NM(1083), SITE(105885)), NM(673), SITE(105886));
if (truthy(R6_71510)) {
{
(void)(co_await Each{({ const Value t168935 = R6_71510; ({ const Value t168936[] = {self, secs2_71507, o_71508}; invoke(t168935, NM(2588), SITE(105887), t168936, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168937 = self; ({ const Value t168938[] = {get(P15_71509, NM(1073), SITE(105888)), get(G.Z2_2196, NM(621), SITE(105889)), o_71508}; invoke(t168937, NM(1127), SITE(105890), t168938, uint32_t(3)); }); })});
(void)({ const Value t168939 = get(self, NM(846), SITE(105891)); ({ const Value t168940[] = {TX(1589), Value((-22.0)), self}; invoke(t168939, NM(1113), SITE(105892), t168940, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t168941 = true; set(self, NM(1158), Value(t168941), SITE(105893)); t168941; });
(void)(co_await Each{({ const Value t168942 = get(self, NM(846), SITE(105894)); ({ const Value t168943[] = {secs2_71507}; invoke(t168942, NM(1069), SITE(105895), t168943, uint32_t(1)); }); })});
(void)({ const bool t168944 = false; set(self, NM(1158), Value(t168944), SITE(105896)); t168944; });
(void)({ const Value t168945 = get(P15_71509, NM(1073), SITE(105897)); set(self, NM(7), t168945, SITE(105898)); t168945; });
(void)({ const Value t168946 = get(G.Z2_2196, NM(621), SITE(105899)); set(self, NM(493), t168946, SITE(105900)); t168946; });
co_return undefined;
}
Value w11485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pieces 71083
Value w11717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72580 = c[0]; 
return ({ const Value t171361 = get(self, NM(117), SITE(107827)); ({ const Value t171362[] = {Value(function(w11718, "", 1, {K2_72580}, 2))}; invoke(t171361, NM(16), SITE(107828), t171362, uint32_t(1)); }); });
}
// compressor 72587
Value w11798(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_2434;
}
// when 75582
Value w12013(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74008 = c[0]; 
return ({ const Value t174821[] = {get(q2_74008, NM(268), SITE(110284)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t174821, uint32_t(3)); });
}
// blade 76658
Value w12101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74484 = c[0]; Value i_74485 = c[1]; 
Value W9_74486 = get(self, NM(997), SITE(111519));
if ((!truthy(get(W9_74486, NM(3198), SITE(111520))) || !truthy(get(self, NM(2488), SITE(111521))))) {
return Value(0.0);
}
double u_74487 = ({ Value t176397 = get(W9_74486, NM(1386), SITE(111522)); (num(t176397) * (1.0 + ({ Value t176396 = get(W9_74486, NM(1919), SITE(111523)); (num(t176396) * num(({ const Value t176393 = W9_74486; ({ const Value t176394[] = {Value(({ double t176395 = (num(X_74484) - num(get(W9_74486, NM(103), SITE(111524)))); (t176395 * num(get(self, NM(993), SITE(111525)))); }))}; invoke(t176393, NM(3198), SITE(111526), t176394, uint32_t(1)); }); }))); }))); }); double l_74488 = (((0.0022 * u_74487) * u_74487) / (1.0 + ((0.0026 * u_74487) * u_74487)));
return Value(((l_74488 < 0.01) ? 0.0 : ({ double t176401 = (l_74488 * num(get(self, NM(2910), SITE(111527)))); (t176401 * (1.0 + (0.4 * std::sin(({ double t176400 = ({ Value t176399 = get(self, NM(502), SITE(111528)); (num(t176399) * (4.4 + (0.8 * num(({ const Value t176398[] = {Value((num(i_74485) * 0.37))}; call(G.frac2_2387, undefined, t176398, uint32_t(1)); }))))); }); (t176400 + (num(i_74485) * 1.7)); }))))); })));
}
// held 76743
Value w12109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74556 = c[0]; Value x_74557 = c[1]; Value y_74558 = c[2]; Value m3_74559 = c[3]; Value o_74560 = c[4]; 
(void)({ const Value t176520 = get(self, NM(110), SITE(111658)); ({ const Value t176521[] = {K2_74556, x_74557, y_74558, m3_74559, o_74560}; invoke(t176520, NM(1567), SITE(111659), t176521, uint32_t(5)); }); });
return undefined;
}
// wide4 77240
double f12146(Value z_75030, Value box11_75015, double E2_75021, Value f3_75016) { 
return ((({ Value t177381 = get(box11_75015, NM(4), SITE(112443)); (num(t177381) * num(add(z_75030, Value(E2_75021)))); }) / num(f3_75016)) + 6.0);
}
// plant2 78284
Value w12250(const Call& c) { (void)c;     Value p_75689 = c[0]; Value t178789 = c[1]; if (t178789.undef()) t178789 = Value(object()); Value s2_75690 = t178789; 
Value g_75691 = ({ const Value t178790 = get(s2_75690, NM(2480), SITE(113323)); !t178790.none() ? t178790 : Value(0.5); }); double n3_75692 = (4.0 + Jround((6.0 * num(g_75691))));
(void)({ const Value t178791 = p_75689; ({ const Value t178792[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t178791, NM(239), SITE(113324), t178792, uint32_t(3)); }); });
(void)({ const Value t178793 = p_75689; ({ const Value t178794[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(12221)}; invoke(t178793, NM(124), SITE(113325), t178794, uint32_t(2)); }); });
{ double i_75693 = 0.0;
for (; (i_75693 < n3_75692); (i_75693 = (i_75693 + 1.0))) {
{
double a2_75694 = (((i_75693 / (n3_75692 - 1.0)) - 0.5) * 2.1); double L5_75695 = ({ double t178796 = ((0.35 + (0.55 * num(g_75691))) * (1.0 - (0.25 * std::fabs(a2_75694)))); (t178796 + (0.05 * Jmod(i_75693, 3.0))); }); double sw_75696 = (std::sin(({ double t178798 = (num(({ const Value t178797 = get(s2_75690, NM(174), SITE(113326)); truthy(t178797) ? t178797 : Value(0.0); })) * 0.9); (t178798 + i_75693); })) * 0.01); double x_75697 = ((std::sin(a2_75694) * L5_75695) + sw_75696); double y_75698 = (0.25 + (std::cos(a2_75694) * L5_75695));
(void)({ const Value t178799 = p_75689; ({ const Value t178800[] = {glue({TX(12222), ({ const Value t178801 = Value((x_75697 * 0.35)); ({ const Value t178802[] = {Value(3.0)}; invoke(t178801, NM(437), SITE(113327), t178802, uint32_t(1)); }); }), TX(67), ({ const Value t178803 = Value((y_75698 * 0.9)); ({ const Value t178804[] = {Value(3.0)}; invoke(t178803, NM(437), SITE(113328), t178804, uint32_t(1)); }); }), TX(67), ({ const Value t178805 = Value(x_75697); ({ const Value t178806[] = {Value(3.0)}; invoke(t178805, NM(437), SITE(113329), t178806, uint32_t(1)); }); }), TX(67), ({ const Value t178807 = Value(y_75698); ({ const Value t178808[] = {Value(3.0)}; invoke(t178807, NM(437), SITE(113330), t178808, uint32_t(1)); }); }), TX(393), ({ const Value t178809 = Value((x_75697 * 0.7)); ({ const Value t178810[] = {Value(3.0)}; invoke(t178809, NM(437), SITE(113331), t178810, uint32_t(1)); }); }), TX(67), ({ const Value t178811 = Value((y_75698 * 0.62)); ({ const Value t178812[] = {Value(3.0)}; invoke(t178811, NM(437), SITE(113332), t178812, uint32_t(1)); }); }), TX(12223)}), (truthy(double(i32(i_75693) & i32(1.0))) ? TX(12224) : TX(12225)), TX(12226), Value(0.006)}; invoke(t178799, NM(550), SITE(113333), t178800, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 78328
Value w12260(const Call& c) { (void)c;   const Value p_75712 = c.fn->held_()[0];  const Value t178866 = listOf(c[0]); Value a2_75713 = element(t178866, 0.0); Value r4_75714 = element(t178866, 1.0); 
(void)({ const Value t178867 = p_75712; ({ const Value t178868[] = {a2_75713, Value((-num(r4_75714))), Value(0.028), Value((num(r4_75714) * 2.0)), TX(4353)}; invoke(t178867, NM(61), SITE(113364), t178868, uint32_t(5)); }); });
(void)({ const Value t178869 = p_75712; ({ const Value t178870[] = {listed({listed({add(a2_75713, Value(0.009)), Value((-num(r4_75714)))}), listed({add(a2_75713, Value(0.009)), r4_75714})}), TX(1840), Value(0.004)}; invoke(t178869, NM(117), SITE(113365), t178870, uint32_t(3)); }); });
(void)({ const Value t178871 = p_75712; ({ const Value t178872[] = {listed({listed({add(a2_75713, Value(0.019)), Value((-num(r4_75714)))}), listed({add(a2_75713, Value(0.019)), r4_75714})}), TX(1840), Value(0.004)}; invoke(t178871, NM(117), SITE(113366), t178872, uint32_t(3)); }); });
return undefined;
}
// things 78349
Value w12268(const Call& c) { (void)c;      
return Value(array());
}
// turn8 78518
Value f12280(Value f3_75753, Value p_75744, Value hx7_75749, Value hy2_75750, Value G22_75745, double a2_75751) { 
return ({ const Value t178937 = p_75744; ({ const Value t178938[] = {hx7_75749, Value((num(hy2_75750) - num(get(G22_75745, NM(61), SITE(113395))))), Value(function(w12281, "", 1, {hx7_75749, G22_75745, hy2_75750, f3_75753}, 2)), Value(a2_75751)}; invoke(t178937, NM(664), SITE(113396), t178938, uint32_t(4)); }); });
}
// apple 78868
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75925 = c[0]; 
double fork3_75927 = (0.24 + (0.05 * num(f12334(1.0, s2_75925)))); double lean6_75928 = (0.05 * (num(f12334(2.0, s2_75925)) - 0.5)); Value wood5_75929 = listed({({ const Value t179273[] = {Value(0.0), Value(0.0), Value(lean6_75928), Value((fork3_75927 + 0.03)), Value(0.026), Value(0.019)}; call(G.pole_2511, undefined, t179273, uint32_t(6)); })}); Value leaf4_75930 = Value(array()); double n3_75931 = (7.0 + double(i32(num(s2_75925)) & i32(1.0)));
{ double i_75934 = 0.0;
for (; (i_75934 < n3_75931); (i_75934 = (i_75934 + 1.0))) {
{
double a2_75935 = (M_PI * ((-0.08) + ((1.16 * ({ double t179275 = (i_75934 + 0.2); (t179275 + (0.5 * num(f12334((10.0 + i_75934), s2_75925)))); })) / n3_75931))); double d_75936 = (0.78 + (0.22 * num(f12334((20.0 + i_75934), s2_75925)))); double x_75937 = (lean6_75928 + ((std::cos(a2_75935) * 0.4) * d_75936)); double y_75938 = (0.55 + ((std::sin(a2_75935) * 0.33) * d_75936));
(void)({ const Value t179276 = wood5_75929; ({ const Value t179277[] = {({ const Value t179278[] = {Value((lean6_75928 * 0.9)), Value(fork3_75927), Value((x_75937 * 0.82)), ({ const Value t179279[] = {Value(fork3_75927), Value(y_75938), Value(0.86)}; call(G.mix3_265, undefined, t179279, uint32_t(3)); }), Value(0.011), Value(0.005)}; call(G.pole_2511, undefined, t179278, uint32_t(6)); })}; invoke(t179276, NM(2), SITE(113570), t179277, uint32_t(1)); }); });
(void)({ const Value t179280 = leaf4_75930; ({ const Value t179281[] = {({ const Value t179282[] = {Value(({ double t179283 = (num(s2_75925) * 31.0); (t179283 + i_75934); })), Value(x_75937), Value(y_75938), Value((0.125 + (0.035 * num(f12334((30.0 + i_75934), s2_75925))))), Value((0.088 + (0.024 * num(f12334((40.0 + i_75934), s2_75925))))), Value(15.0), Value(0.3)}; call(G.tuft_2510, undefined, t179282, uint32_t(7)); })}; invoke(t179280, NM(2), SITE(113571), t179281, uint32_t(1)); }); });
}
} }
{ double i_75939 = 0.0;
for (; (i_75939 < 4.0); (i_75939 = (i_75939 + 1.0))) {
(void)({ const Value t179285 = leaf4_75930; ({ const Value t179286[] = {({ const Value t179287[] = {Value(({ double t179288 = (num(s2_75925) * 17.0); (t179288 + i_75939); })), Value((lean6_75928 + ((num(f12334((50.0 + i_75939), s2_75925)) - 0.5) * 0.42))), Value((0.58 + (0.26 * num(f12334((60.0 + i_75939), s2_75925))))), Value(0.12), Value(0.085), Value(13.0), Value(0.32)}; call(G.tuft_2510, undefined, t179287, uint32_t(7)); })}; invoke(t179285, NM(2), SITE(113572), t179286, uint32_t(1)); }); });
} }
Value all6_75932 = made(SHAPE(3), {({ Arr* t179289 = array(2); spread(t179289, wood5_75929); spread(t179289, leaf4_75930); Value{t179289}; })});
(void)({ const Value t179290 = wood5_75929; set(all6_75932, NM(53), t179290, SITE(113573)); t179290; });
(void)({ const Value t179297 = ({ const Value t179295 = ({ const Value t179293 = ({ const Value t179291 = leaf4_75930; ({ const Value t179292[] = {Value(1.0), Value((n3_75931 - 1.0))}; invoke(t179291, NM(74), SITE(113574), t179292, uint32_t(2)); }); }); ({ const Value t179294[] = {Value(function(w12335, "", 1, {}, 2))}; invoke(t179293, NM(16), SITE(113575), t179294, uint32_t(1)); }); }); ({ const Value t179296[] = {Value(function(w12338, "", 1, {}, 2))}; invoke(t179295, NM(70), SITE(113576), t179296, uint32_t(1)); }); }); set(all6_75932, NM(561), t179297, SITE(113577)); t179297; });
return all6_75932;
}
// orange 78882
Value w12339(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75945 = c[0]; 
Value out10_75947 = Value(array()); double n3_75948 = 26.0; double wide4_75949 = (0.47 + (0.05 * num(f12340(1.0, s2_75945)))); double tilt2_75950 = (0.06 * (num(f12340(2.0, s2_75945)) - 0.5));
{ double i_75953 = 0.0;
for (; (i_75953 <= n3_75948); (i_75953 = (i_75953 + 1.0))) {
{
double a2_75954 = (M_PI * (1.19 - ((1.38 * i_75953) / n3_75948))); double k_75955 = ({ double t179305 = (1.0 + (0.1 * (num(f12340((10.0 + i_75953), s2_75945)) - 0.5))); (t179305 - (truthy(double(i32(i_75953) & i32(1.0))) ? 0.05 : 0.0)); });
(void)({ const Value t179306 = out10_75947; ({ const Value t179307[] = {listed({Value((((std::cos(a2_75954) * wide4_75949) * k_75955) + (tilt2_75950 * std::sin(a2_75954)))), Value((0.47 + ((std::sin(a2_75954) * (((a2_75954 > M_PI) || (a2_75954 < 0.0)) ? 0.52 : 0.52)) * k_75955)))})}; invoke(t179306, NM(2), SITE(113581), t179307, uint32_t(1)); }); });
}
} }
{ double i_75956 = 1.0;
for (; (i_75956 < 9.0); (i_75956 = (i_75956 + 1.0))) {
(void)({ const Value t179309 = out10_75947; ({ const Value t179310[] = {listed({({ const Value t179311[] = {element(element(out10_75947, n3_75948), 0.0), element(element(out10_75947, 0.0), 0.0), Value((i_75956 / 9.0))}; call(G.mix3_265, undefined, t179311, uint32_t(3)); }), Value(({ double t179313 = ({ double t179312 = (0.145 + (0.075 * num(f12340((40.0 + i_75956), s2_75945)))); (t179312 + (truthy(double(i32(i_75956) & i32(1.0))) ? 0.03 : 0.0)); }); (t179313 + (0.03 * std::sin(((M_PI * i_75956) / 9.0)))); }))})}; invoke(t179309, NM(2), SITE(113582), t179310, uint32_t(1)); }); });
} }
Value wood5_75951 = listed({({ const Value t179314[] = {Value((0.03 * (num(f12340(3.0, s2_75945)) - 0.5))), Value(0.0), Value(0.0), Value(0.3), Value(0.034), Value(0.026)}; call(G.pole_2511, undefined, t179314, uint32_t(6)); })});
return made(SHAPE(1875), {({ Arr* t179315 = array(2); spread(t179315, wood5_75951); t179315->push(out10_75947); Value{t179315}; }), wood5_75951});
}
// put7 79423
Value w12363(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_76042 = c.fn->held_()[0]; const Value dir_76048 = c.fn->held_()[1]; const Value rnd5_76051 = c.fn->held_()[2]; const Value ds_76045 = c.fn->held_()[3]; const Value col_76047 = c.fn->held_()[4];  Value o_76059 = c[0]; 
if (({ Value t179478 = lengthOf(get(self, NM(117), SITE(113639)), SITE(113640)); less(t179478, Value(G.MOST8_2527), 0); })) {
(void)({ const Value t179479 = get(self, NM(117), SITE(113641)); ({ const Value t179480[] = {({ Obj* t179481 = object(10); t179481->put(NM(477), Value((num(X_76042) - ((num(dir_76048) * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))) * num(ds_76045))))); t179481->put(NM(140), Value((0.05 + (0.08 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))); t179481->put(NM(174), Value(0.0)); t179481->put(NM(203), Value(false)); t179481->put(NM(83), TX(2766)); t179481->put(NM(178), col_76047); t179481->put(NM(127), call(rnd5_76051, undefined, nullptr, uint32_t(0))); t179481->put(NM(126), Value(Jmod(({ const Value t179482 = self; const double t179484 = num(get(t179482, NM(126), SITE(113642))); const double t179485 = (t179484 + 1.0); set(t179482, NM(126), Value(t179485), SITE(113643)); t179484; }), 3.0))); t179481->put(NM(103), Value(1.0)); copyInto(t179481, o_76059); Value{t179481}; })}; invoke(t179479, NM(2), SITE(113644), t179480, uint32_t(1)); }); });
}
return undefined;
}
// function 79457
Value w12367(const Call& c) { (void)c;     Value v_76092 = c[0]; 
return Value((num(v_76092) * 0.8));
}
// tintOf 80319
Value w12405(const Call& c) { (void)c;     Value a2_76359 = c[0]; Value b_76360 = c[1]; Value k_76361 = c[2]; 
double l_76362 = Jpow(({ double t180036 = (0.75 + (0.3963377774 * num(a2_76359))); (t180036 + (0.2158037573 * num(b_76360))); }), 3.0); double m3_76363 = Jpow(({ double t180037 = (0.75 - (0.1055613458 * num(a2_76359))); (t180037 - (0.0638541728 * num(b_76360))); }), 3.0); double s2_76364 = Jpow(({ double t180038 = (0.75 - (0.0894841775 * num(a2_76359))); (t180038 - (1.291485548 * num(b_76360))); }), 3.0); double r4_76365 = Jmax(0.02, (((4.0767416621 * l_76362) - (3.3077115913 * m3_76363)) + (0.2309699292 * s2_76364))); double g_76366 = Jmax(0.02, ((((-1.2684380046) * l_76362) + (2.6097574011 * m3_76363)) - (0.3413193965 * s2_76364))); double c2_76367 = Jmax(0.02, ((((-0.0041960863) * l_76362) - (0.7034186147 * m3_76363)) + (1.707614701 * s2_76364))); double y_76368 = (((0.2126 * r4_76365) + (0.7152 * g_76366)) + (0.0722 * c2_76367));
return listed({Value(Jpow((r4_76365 / y_76368), num(k_76361))), Value(Jpow((g_76366 / y_76368), num(k_76361))), Value(Jpow((c2_76367 / y_76368), num(k_76361)))});
}
// near4 80323
Value w12406(const Call& c) { Globals& G = *now_; (void)c;     Value X_76369 = c[0]; Value x_76370 = c[1]; Value w_76371 = c[2]; 
Value n3_76372 = lengthOf(X_76369, SITE(114118));
(void)(x_76370 = ({ const Value t180039[] = {x_76370, element(X_76369, 0.0), element(X_76369, (num(n3_76372) - 1.0))}; call(G.clamp4_264, undefined, t180039, uint32_t(3)); }));
double i_76373 = 0.0;
while ((({ double t180040 = i_76373; (t180040 < (num(n3_76372) - 2.0)); }) && ({ Value t180041 = x_76370; less(t180041, element(X_76369, (i_76373 + 1.0)), 1); }))) {
(i_76373 = (i_76373 + 1.0));
}
double h4_76374 = ({ Value t180042 = element(X_76369, (i_76373 + 1.0)); (num(t180042) - num(element(X_76369, i_76373))); }); double t_76375 = (({ Value t180043 = x_76370; (num(t180043) - num(element(X_76369, i_76373))); }) / h4_76374); double t2_76376 = (t_76375 * t_76375); double t3_76377 = (t2_76376 * t_76375); double a2_76378 = (((2.0 * t3_76377) - (3.0 * t2_76376)) + 1.0); double b_76379 = ((t3_76377 - (2.0 * t2_76376)) + t_76375); double c2_76380 = (((-2.0) * t3_76377) + (3.0 * t2_76376)); double d_76381 = (t3_76377 - t2_76376);
(void)({ const double t180045 = ({ const double t180044 = 0.0; put(w_76371, Value(3.0), Value(t180044)); t180044; }); put(w_76371, Value(0.0), Value(t180045)); t180045; });
(void)({ const double t180046 = a2_76378; put(w_76371, Value(1.0), Value(t180046)); t180046; });
(void)({ const double t180047 = c2_76380; put(w_76371, Value(2.0), Value(t180047)); t180047; });
double p_76382 = ((i_76373 > 0.0) ? (h4_76374 / ({ Value t180048 = element(X_76369, (i_76373 + 1.0)); (num(t180048) - num(element(X_76369, (i_76373 - 1.0)))); })) : 0.0); double q2_76383 = (({ double t180050 = i_76373; (t180050 < (num(n3_76372) - 2.0)); }) ? (h4_76374 / ({ Value t180049 = element(X_76369, (i_76373 + 2.0)); (num(t180049) - num(element(X_76369, i_76373))); })) : 0.0);
if (truthy(p_76382)) {
{
(void)({ const Value t180051 = w_76371; const Value t180052 = Value(0.0); const Value t180053 = element(t180051, t180052); const double t180054 = (num(t180053) - (b_76379 * p_76382)); put(t180051, t180052, Value(t180054)); t180054; });
(void)({ const Value t180055 = w_76371; const Value t180056 = Value(2.0); const Value t180057 = element(t180055, t180056); const Value t180058 = add(t180057, Value((b_76379 * p_76382))); put(t180055, t180056, t180058); t180058; });
}
} else {
{
(void)({ const Value t180059 = w_76371; const Value t180060 = Value(1.0); const Value t180061 = element(t180059, t180060); const double t180062 = (num(t180061) - b_76379); put(t180059, t180060, Value(t180062)); t180062; });
(void)({ const Value t180063 = w_76371; const Value t180064 = Value(2.0); const Value t180065 = element(t180063, t180064); const Value t180066 = add(t180065, Value(b_76379)); put(t180063, t180064, t180066); t180066; });
}
}
if (truthy(q2_76383)) {
{
(void)({ const Value t180067 = w_76371; const Value t180068 = Value(1.0); const Value t180069 = element(t180067, t180068); const double t180070 = (num(t180069) - (d_76381 * q2_76383)); put(t180067, t180068, Value(t180070)); t180070; });
(void)({ const Value t180071 = w_76371; const Value t180072 = Value(3.0); const Value t180073 = element(t180071, t180072); const Value t180074 = add(t180073, Value((d_76381 * q2_76383))); put(t180071, t180072, t180074); t180074; });
}
} else {
{
(void)({ const Value t180075 = w_76371; const Value t180076 = Value(1.0); const Value t180077 = element(t180075, t180076); const double t180078 = (num(t180077) - d_76381); put(t180075, t180076, Value(t180078)); t180078; });
(void)({ const Value t180079 = w_76371; const Value t180080 = Value(2.0); const Value t180081 = element(t180079, t180080); const Value t180082 = add(t180081, Value(d_76381)); put(t180079, t180080, t180082); t180082; });
}
}
return Value(i_76373);
}
// gorge 81262
Value w12452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76537 = c[0]; Value X_76538 = c[1]; Value z_76539 = c[2]; Value side8_76540 = c[3]; 
double id_76541 = double(i32(num(get(b_76537, NM(103), SITE(114368)))) | i32(0.0)); double half6_76542 = ({ double t180460 = (num(get(b_76537, NM(85), SITE(114369))) / 2.0); (t180460 + ((num(z_76539) - 60.0) * 0.06)); });
if (({ double t180462 = std::fabs((num(X_76538) - (num(({ Value t180461 = get(b_76537, NM(103), SITE(114370)); add(t180461, get(b_76537, NM(101), SITE(114371))); })) / 2.0))); (t180462 > (((half6_76542 * 2.3) + (0.5 * num(z_76539))) + 70.0)); })) {
return Value(0.0);
}
double sg_76543 = (less(side8_76540, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76544 = (less(side8_76540, Value(0.0), 1) ? Value((num(z_76539) - 13.0)) : z_76539);
Value T6_76545 = ({ const Value t180464 = self; Value t180463 = get(t180464, NM(3251), SITE(114372)); if (!truthy(t180463)) { t180463 = construct(global(NM(679), SITE(114374)), nullptr, uint32_t(0)); set(t180464, NM(3251), t180463, SITE(114373)); } t180463; }); Value t_76546 = ({ const Value t180465 = T6_76545; ({ const Value t180466[] = {Value(({ double t180467 = ((id_76541 * 2.0) + (less(side8_76540, Value(0.0), 1) ? 1.0 : 0.0)); (t180467 + (truthy(side8_76540) ? 0.0 : 0.5)); }))}; invoke(t180465, NM(75), SITE(114375), t180466, uint32_t(1)); }); });
if (!truthy(t_76546)) {
{
if (less(get(T6_76545, NM(111), SITE(114376)), Value(40.0), 1)) {
(void)({ const Value t180468 = T6_76545; invoke(t180468, NM(530), SITE(114377), nullptr, uint32_t(0)); });
}
(void)({ const Value t180469 = T6_76545; ({ const Value t180470[] = {Value(({ double t180471 = ((id_76541 * 2.0) + (less(side8_76540, Value(0.0), 1) ? 1.0 : 0.0)); (t180471 + (truthy(side8_76540) ? 0.0 : 0.5)); })), (t_76546 = Value(array()))}; invoke(t180469, NM(76), SITE(114378), t180470, uint32_t(2)); }); });
}
}
Value u_76547 = (less(z_76539, Value(400.0), 0) ? z_76539 : Value((400.0 + ((num(z_76539) - 400.0) / 6.0)))); double i_76548 = std::floor(num(u_76547)); Value g0_76549 = ({ const Value t180473 = t_76546; const Value t180474 = Value(i_76548); Value t180472 = element(t180473, t180474); if (!truthy(t180472)) { t180472 = ({ const Value t180475 = self; ({ const Value t180476[] = {b_76537, Value(((i_76548 < 400.0) ? i_76548 : (400.0 + ((i_76548 - 400.0) * 6.0)))), side8_76540}; invoke(t180475, NM(3252), SITE(114379), t180476, uint32_t(3)); }); }); put(t180473, t180474, t180472); } t180472; }); Value g1_76550 = ({ const Value t180478 = t_76546; const Value t180479 = Value((i_76548 + 1.0)); Value t180477 = element(t180478, t180479); if (!truthy(t180477)) { t180477 = ({ const Value t180480 = self; ({ const Value t180481[] = {b_76537, Value((((i_76548 + 1.0) < 400.0) ? (i_76548 + 1.0) : (400.0 + ((i_76548 - 399.0) * 6.0)))), side8_76540}; invoke(t180480, NM(3252), SITE(114380), t180481, uint32_t(3)); }); }); put(t180478, t180479, t180477); } t180477; }); double w_76551 = (num(u_76547) - i_76548); double dx_76552 = ({ double t180484 = (num(X_76538) - (num(({ Value t180482 = get(b_76537, NM(103), SITE(114381)); add(t180482, get(b_76537, NM(101), SITE(114382))); })) / 2.0)); (t180484 - num(({ const Value t180483[] = {element(g0_76549, 0.0), element(g1_76550, 0.0), Value(w_76551)}; call(G.mix3_265, undefined, t180483, uint32_t(3)); }))); }); double e_76553 = ((dx_76552 < 0.0) ? 1.0 : 4.0);
Value wide4_76554 = ({ const Value t180485[] = {element(g0_76549, e_76553), element(g1_76550, e_76553), Value(w_76551)}; call(G.mix3_265, undefined, t180485, uint32_t(3)); }); Value floor9_76555 = ({ const Value t180486[] = {element(g0_76549, (e_76553 + 1.0)), element(g1_76550, (e_76553 + 1.0)), Value(w_76551)}; call(G.mix3_265, undefined, t180486, uint32_t(3)); }); Value pow_76556 = ({ const Value t180487[] = {element(g0_76549, (e_76553 + 2.0)), element(g1_76550, (e_76553 + 2.0)), Value(w_76551)}; call(G.mix3_265, undefined, t180487, uint32_t(3)); }); double n3_76557 = ((1730.0 + ((dx_76552 < 0.0) ? 0.0 : 10.0)) + sg_76543); double lz_76558 = std::log(Jmax(20.0, num(zz_76544))); Value near15_76559 = ({ const Value t180488[] = {zz_76544, Value(32.0), Value(52.0)}; call(G.ease_267, undefined, t180488, uint32_t(3)); }); double t__76560 = (1.0 - ((std::fabs(dx_76552) + ({ Value t180493 = ({ const Value t180489[] = {zz_76544, Value(35.0), Value(42.0)}; call(G.ease_267, undefined, t180489, uint32_t(3)); }); (num(t180493) * ({ double t180492 = (2.8 * num(({ const Value t180490[] = {Value(id_76541), Value((n3_76557 + 18.0)), Value((num(zz_76544) / 13.0))}; call(G.noise_269, undefined, t180490, uint32_t(3)); }))); (t180492 + (1.7 * num(({ const Value t180491[] = {Value(id_76541), Value((n3_76557 + 19.0)), Value((num(zz_76544) / 5.5))}; call(G.noise_269, undefined, t180491, uint32_t(3)); })))); })); })) / num(wide4_76554))); double lip_76561 = ((less(get(b_76537, NM(718), SITE(114384)), Value(15.0), 0) || equal(get(get(get(self, NM(4), SITE(114385)), NM(104), SITE(114386)), NM(80), SITE(114387)), TX(48))) ? 0.0 : ({ double t180499 = ({ double t180498 = ({ Value t180496 = ({ const Value t180494[] = {zz_76544, Value(37.0), Value(43.0)}; call(G.ease_267, undefined, t180494, uint32_t(3)); }); (num(t180496) * (1.0 - num(({ const Value t180495[] = {zz_76544, Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t180495, uint32_t(3)); })))); }); (t180498 * Jmax(0.0, (0.8 + (4.6 * num(({ const Value t180497[] = {Value(id_76541), Value((n3_76557 + 20.0)), Value((num(zz_76544) / 10.0))}; call(G.noise_269, undefined, t180497, uint32_t(3)); })))))); }); (t180499 / num(get(b_76537, NM(718), SITE(114383)))); }));
if ((t__76560 <= 0.0)) {
{
double q2_76577 = (1.0 + ((t__76560 * num(wide4_76554)) / 15.0));
return Value(((q2_76577 > 0.0) ? ((lip_76561 * q2_76577) * q2_76577) : 0.0));
}
}
double arm3_76562 = ({ double t180505 = (Jhypot(num(({ const Value t180500[] = {Value(id_76541), Value((n3_76557 + 2.0)), Value(({ double t180503 = ((lz_76558 * 2.9) + (1.5 * num(({ const Value t180501[] = {Value(id_76541), Value((n3_76557 + 11.0)), Value((lz_76558 * 1.35))}; call(G.noise_269, undefined, t180501, uint32_t(3)); })))); (t180503 + (0.22 * num(({ const Value t180502[] = {Value(id_76541), Value((n3_76557 + 3.0)), Value((num(X_76538) / 26.0))}; call(G.noise_269, undefined, t180502, uint32_t(3)); })))); }))}; call(G.noise_269, undefined, t180500, uint32_t(3)); })), 0.16) - 0.16); (t180505 - (0.3 * (1.0 - num(({ const Value t180504[] = {Value(t__76560), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t180504, uint32_t(3)); }))))); }); double r4_76563 = (arm3_76562 / (0.21 + (0.12 * t__76560))); double g_76564 = ({ double t180508 = (std::exp(((-r4_76563) * r4_76563)) * num(near15_76559)); (t180508 * (0.12 + (0.95 * num(({ const Value t180506[] = {({ const Value t180507[] = {Value(id_76541), Value((n3_76557 + 9.0)), Value((lz_76558 * 2.3))}; call(G.noise_269, undefined, t180507, uint32_t(3)); }), Value((-0.45)), Value(0.5)}; call(G.ease_267, undefined, t180506, uint32_t(3)); }))))); }); Value v_76565 = ({ const Value t180509[] = {Value(({ double t180510 = (t__76560 + (((((0.42 * g_76564) - (0.06 * num(near15_76559))) * t__76560) * (1.0 - t__76560)) * 2.0)); (t180510 / (1.0 - num(floor9_76555))); }))}; call(G.clamp4_264, undefined, t180509, uint32_t(1)); });
bool dry6_76566 = equal(get(get(get(self, NM(4), SITE(114388)), NM(104), SITE(114389)), NM(80), SITE(114390)), TX(48));
if (((dry6_76566 && less(get(b_76537, NM(718), SITE(114391)), Value(5.0), 1)) && less(near15_76559, Value(0.99), 1))) {
{
double y2_76578 = Jmax(0.0, ({ double t180512 = ((((t__76560 * num(wide4_76554)) * 0.9) + (7.0 * g_76564)) - 1.5); (t180512 + (1.2 * num(({ const Value t180511[] = {Value(id_76541), Value((n3_76557 + 6.0)), Value((num(X_76538) / 14.0)), Value((num(z_76539) / 17.0))}; call(G.noise2_270, undefined, t180511, uint32_t(4)); })))); })); Value D11_76579 = get(b_76537, NM(718), SITE(114392)); double k2_76580 = (0.66 + (0.06 * num(({ const Value t180513[] = {Value(id_76541), Value((n3_76557 + 14.0)), Value((lz_76558 * 5.0))}; call(G.noise_269, undefined, t180513, uint32_t(3)); }))));
double cut3_76581 = ({ double t180520 = ({ double t180515 = (0.46 * num(D11_76579)); Jmin(t180515, (3.0 + (1.6 * num(({ const Value t180514[] = {Value(id_76541), Value((n3_76557 + 20.0)), Value((lz_76558 * 7.0))}; call(G.noise_269, undefined, t180514, uint32_t(3)); }))))); }); (t180520 * num(({ const Value t180516[] = {({ Value t180519 = ({ const Value t180517[] = {Value(id_76541), Value((n3_76557 + 21.0)), Value((lz_76558 * 4.3))}; call(G.noise_269, undefined, t180517, uint32_t(3)); }); add(t180519, Value((0.35 * num(({ const Value t180518[] = {Value(id_76541), Value((n3_76557 + 22.0)), Value((lz_76558 * 15.0))}; call(G.noise_269, undefined, t180518, uint32_t(3)); }))))); }), Value((-0.22)), Value(0.12)}; call(G.ease_267, undefined, t180516, uint32_t(3)); }))); });
double h5_76582 = ((cut3_76581 * num(({ const Value t180521[] = {Value(y2_76578), Value(0.0), Value(1.3)}; call(G.ease_267, undefined, t180521, uint32_t(3)); }))) + (Jmax(0.0, (y2_76578 - 1.0)) * k2_76580));
if (less(D11_76579, Value(34.0), 1)) {
{
double A3_76584 = (num(D11_76579) * (0.45 + (0.06 * num(({ const Value t180522[] = {Value(id_76541), Value((n3_76557 + 16.0)), Value((lz_76558 * 2.0))}; call(G.noise_269, undefined, t180522, uint32_t(3)); }))))); double bench2_76585 = (9.0 + (5.0 * num(({ const Value t180523[] = {Value(id_76541), Value((n3_76557 + 17.0)), Value((lz_76558 * 4.0))}; call(G.noise_269, undefined, t180523, uint32_t(3)); }))));
if ((h5_76582 > A3_76584)) {
(void)(h5_76582 = ((A3_76584 + (Jmax(0.0, ((y2_76578 - (A3_76584 / k2_76580)) - bench2_76585)) * k2_76580)) + (0.06 * Jmin(bench2_76585, (y2_76578 - (A3_76584 / k2_76580))))));
}
}
}
(void)({ const double t180524 = 0.0; set(self, NM(3253), Value(t180524), SITE(114393)); t180524; });
double q2_76583 = (h5_76582 / num(D11_76579));
return Value(((q2_76583 < 0.86) ? q2_76583 : (0.86 + (0.14 * (1.0 - std::exp(((-(q2_76583 - 0.86)) / 0.14)))))));
}
}
double edge7_76567 = (({ double t180525 = (num(v_76565) * num(v_76565)); (t180525 / num(add(v_76565, Value(0.15)))); }) * 1.15);
Value f3_76568 = Value((1.0 - Jpow((1.0 - edge7_76567), num(pow_76556))));
if (less(get(b_76537, NM(718), SITE(114394)), Value((dry6_76566 ? 9.0 : 18.0)), 1)) {
{
double H7_76586 = (dry6_76566 ? 11.0 : 19.0); double T03_76587 = ((dx_76552 < 0.0) ? 7.0 : 14.0); Value s2_76589 = ({ double t180528 = (({ Value t180526 = f3_76568; (num(t180526) * num(get(b_76537, NM(718), SITE(114395)))); }) / H7_76586); add(Value(t180528), ({ const Value t180527[] = {element(g0_76549, T03_76587), element(g1_76550, T03_76587), Value(w_76551)}; call(G.mix3_265, undefined, t180527, uint32_t(3)); })); }); double i2_76590 = std::floor(num(s2_76589)); double u2_76591 = (num(s2_76589) - i2_76590); double k2_76592 = ({ double t180532 = (num(near15_76559) * num((dry6_76566 ? Value((1.0 - num(({ const Value t180529[] = {zz_76544, Value(120.0), Value(210.0)}; call(G.ease_267, undefined, t180529, uint32_t(3)); })))) : ({ const Value t180530[] = {get(b_76537, NM(718), SITE(114396)), Value(18.0), Value(40.0)}; call(G.ease_267, undefined, t180530, uint32_t(3)); })))); (t180532 * (1.0 - num(({ const Value t180531[] = {f3_76568, Value(0.8), Value(0.95)}; call(G.ease_267, undefined, t180531, uint32_t(3)); })))); });
if ((k2_76592 > 0.0)) {
(void)(f3_76568 = ({ Value t180541 = f3_76568; add(t180541, Value(({ double t180540 = (({ double t180539 = (k2_76592 * num(({ const Value t180533[] = {({ const Value t180534[] = {element(g0_76549, f12453(i2_76590, T03_76587)), element(g1_76550, f12453(i2_76590, T03_76587)), Value(w_76551)}; call(G.mix3_265, undefined, t180534, uint32_t(3)); }), ({ const Value t180535[] = {element(g0_76549, f12453((i2_76590 + 1.0), T03_76587)), element(g1_76550, f12453((i2_76590 + 1.0), T03_76587)), Value(w_76551)}; call(G.mix3_265, undefined, t180535, uint32_t(3)); }), ({ const Value t180536[] = {Value(u2_76591), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t180536, uint32_t(3)); })}; call(G.mix3_265, undefined, t180533, uint32_t(3)); }))); (t180539 * (num((dry6_76566 ? ({ const Value t180537[] = {Value(u2_76591), Value(0.32), Value(0.68)}; call(G.ease_267, undefined, t180537, uint32_t(3)); }) : ({ const Value t180538[] = {Value(u2_76591), Value(0.13), Value(0.87)}; call(G.ease_267, undefined, t180538, uint32_t(3)); }))) - u2_76591)); }) * H7_76586); (t180540 / num(get(b_76537, NM(718), SITE(114397)))); }))); }));
}
}
}
double mid6_76569 = ({ double t180542 = (4.0 * num(f3_76568)); (t180542 * (1.0 - num(f3_76568))); });
(void)(f3_76568 = ({ const Value t180543[] = {Value(({ double t180555 = ({ Value t180551 = ({ Value t180547 = f3_76568; add(t180547, Value((mid6_76569 * ({ double t180546 = (0.1 * num(({ const Value t180544[] = {Value(id_76541), Value((n3_76557 + 6.0)), Value((dx_76552 / 12.0)), Value((num(z_76539) / 34.0))}; call(G.noise2_270, undefined, t180544, uint32_t(4)); }))); (t180546 + (0.05 * num(({ const Value t180545[] = {Value(id_76541), Value((n3_76557 + 7.0)), Value((dx_76552 / 9.0)), Value((num(z_76539) / 27.0))}; call(G.noise2_270, undefined, t180545, uint32_t(4)); })))); })))); }); (num(t180551) - ({ double t180550 = ((0.16 * g_76564) * num(({ const Value t180548[] = {v_76565, Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t180548, uint32_t(3)); }))); (t180550 * (1.0 - num(({ const Value t180549[] = {v_76565, Value(0.82), Value(1.0)}; call(G.ease_267, undefined, t180549, uint32_t(3)); })))); })); }); (t180555 - ({ double t180554 = (0.025 * num(add(Value(1.0), ({ const Value t180552[] = {Value(id_76541), Value((n3_76557 + 8.0)), Value((num(X_76538) / 17.0)), Value((num(z_76539) / 23.0))}; call(G.noise2_270, undefined, t180552, uint32_t(4)); })))); (t180554 * num(({ const Value t180553[] = {v_76565, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t180553, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t180543, uint32_t(1)); }));
(void)({ const double t180556 = 0.0; set(self, NM(3253), Value(t180556), SITE(114398)); t180556; });
if (truthy(({ const Value t180558 = ({ const bool t180557 = less(get(b_76537, NM(718), SITE(114399)), Value(18.0), 0); t180557 ? Value(t180557) : get(b_76537, NM(137), SITE(114400)); }); truthy(t180558) ? t180558 : Value(less(near15_76559, Value(0.5), 0)); }))) {
return Value(Jmax(num(f3_76568), lip_76561));
}
double some2_76570 = (num(({ const Value t180559[] = {add(({ Value t180562 = ({ const Value t180560[] = {Value(id_76541), Value((n3_76557 + 13.0)), Value(((lz_76558 * 3.1) + 5.0))}; call(G.noise_269, undefined, t180560, uint32_t(3)); }); add(t180562, Value((0.5 * num(({ const Value t180561[] = {Value(id_76541), Value((n3_76557 + 14.0)), Value((lz_76558 * 8.7))}; call(G.noise_269, undefined, t180561, uint32_t(3)); }))))); }), Value((0.8 * (g_76564 - 0.2)))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t180559, uint32_t(3)); })) * num(near15_76559)); double out10_76571 = Jmin(14.0, Jmax(0.0, ((num(floor9_76555) * num(wide4_76554)) - 9.0))); Value y_76572 = ({ Value t180567 = ({ double t180565 = ({ double t180563 = (num(wide4_76554) * (1.0 - num(floor9_76555))); (t180563 - (t__76560 * num(wide4_76554))); }); add(Value(t180565), ({ const Value t180564[] = {Value((-26.0)), Value(out10_76571), Value(some2_76570)}; call(G.mix3_265, undefined, t180564, uint32_t(3)); })); }); add(t180567, Value((1.6 * num(({ const Value t180566[] = {Value(id_76541), Value((n3_76557 + 15.0)), Value((num(X_76538) / 9.0)), Value((num(z_76539) / 11.0))}; call(G.noise2_270, undefined, t180566, uint32_t(4)); }))))); });
if (less(y_76572, Value(0.0), 2)) {
return Value(Jmax(num(f3_76568), lip_76561));
}
double h4_76573 = ({ double t180568 = (0.62 * num(y_76572)); (t180568 + ((0.0022 * num(y_76572)) * num(y_76572))); }); double hw_76574 = ({ double t180569 = (1.0 - num(f3_76568)); (t180569 * num(get(b_76537, NM(718), SITE(114401)))); });
if (((h4_76573 <= (hw_76574 - 1.5)) || (h4_76573 > ((0.55 * num(get(b_76537, NM(718), SITE(114402)))) + 6.0)))) {
return Value(Jmax(num(f3_76568), lip_76561));
}
Value k_76575 = ({ const Value t180570[] = {Value((h4_76573 - hw_76574)), Value((-1.5)), Value(2.5)}; call(G.ease_267, undefined, t180570, uint32_t(3)); }); double top3_76576 = (1.0 - num(({ const Value t180571[] = {Value(h4_76573), Value((0.4 * num(get(b_76537, NM(718), SITE(114403))))), Value((0.55 * num(get(b_76537, NM(718), SITE(114404)))))}; call(G.ease_267, undefined, t180571, uint32_t(3)); })));
(void)({ const double t180576 = ({ double t180575 = ({ double t180573 = (num(k_76575) * top3_76576); (t180573 * num(({ const Value t180572[] = {y_76572, Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t180572, uint32_t(3)); }))); }); (t180575 * (1.0 - num(({ const Value t180574[] = {zz_76544, Value(170.0), Value(260.0)}; call(G.ease_267, undefined, t180574, uint32_t(3)); })))); }); set(self, NM(3253), Value(t180576), SITE(114405)); t180576; });
return ((h4_76573 > hw_76574) ? Value((1.0 - ({ Value t180578 = ({ const Value t180577[] = {Value(hw_76574), Value(h4_76573), Value(top3_76576)}; call(G.mix3_265, undefined, t180577, uint32_t(3)); }); (num(t180578) / num(get(b_76537, NM(718), SITE(114406)))); }))) : f3_76568);
}
// between 81491
Value w12472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_76731 = c[0]; Value f3_76732 = c[1]; Value u_76733 = c[2]; 
double i_76734 = std::floor(num(u_76733)); Value r4_76735 = element(get(self, NM(855), SITE(114632)), n3_76731); Value a2_76736 = ({ Value t180906 = get(r4_76735, NM(140), SITE(114633)); element(t180906, ({ const Value t180904 = self; ({ const Value t180905[] = {n3_76731, f3_76732, Value(i_76734)}; invoke(t180904, NM(1494), SITE(114634), t180905, uint32_t(3)); }); })); }); Value b_76737 = ({ Value t180909 = get(r4_76735, NM(140), SITE(114635)); element(t180909, ({ const Value t180907 = self; ({ const Value t180908[] = {n3_76731, f3_76732, Value((i_76734 + 1.0))}; invoke(t180907, NM(1494), SITE(114636), t180908, uint32_t(3)); }); })); });
return add(a2_76736, Value(({ double t180910 = (num(b_76737) - num(a2_76736)); (t180910 * (num(u_76733) - i_76734)); })));
}
// function 87921
Value w12635(const Call& c) { (void)c;   const Value c2_77747 = c.fn->held_()[0]; const Value x_77769 = c.fn->held_()[1]; const double d_77748 = num(c.fn->held_()[2]); const double m3_77771 = num(c.fn->held_()[3]); const Value y_77770 = c.fn->held_()[4];  const Value t183510 = listOf(c[0]); Value a2_77775 = element(t183510, 0.0); Value b_77776 = element(t183510, 1.0); Value e_77777 = c[1]; 
return ({ const Value t183511 = c2_77747; const Value t183512 = element(t183511, (truthy(e_77777) ? TX(257) : TX(258))); ({ const Value t183513[] = {add(x_77769, Value(((d_77748 * num(a2_77775)) * m3_77771))), Value((num(y_77770) - (num(b_77776) * m3_77771)))}; call(t183512, t183511, t183513, uint32_t(2)); }); });
}
// hill2 88049
Value f12654(Value b_77852, Value base11_77842, Value V5_77836, Value z_77841, Value soft9_77839, Value low9_77837, Value more8_77838, double R6_77847) { Globals& G = *now_; 
return ({ Value t183669 = ({ const Value t183666[] = {Value((num(base11_77842) - 1.5)), add(V5_77836, Value(3.0)), ({ const Value t183667[] = {b_77852, Value(80.0), Value(200.0)}; call(G.ease_267, undefined, t183667, uint32_t(3)); })}; call(G.mix3_265, undefined, t183666, uint32_t(3)); }); add(t183669, Value(({ double t183668 = (1.0 - std::exp(((-Jmax(0.0, ((num(z_77841) - Jmax(70.0, num(b_77852))) - 20.0))) / num(soft9_77839)))); (t183668 * num(add(low9_77837, Value((num(more8_77838) * R6_77847))))); }))); });
}
// over8 88126
Value w12667(const Call& c) { (void)c;     Value first4_77923 = c[0]; 
return Value(function(w12668, "", 9, {first4_77923}, 2));
}
// bath 88418
Value w12705(const Call& c) { Globals& G = *now_; (void)c;     Value e_78077 = c[0]; 
return ({ const bool t184068 = (less(get(e_78077, NM(614), SITE(116548)), Value(160.0), 1) && less(get(e_78077, NM(614), SITE(116549)), Value(250.0), 0)); !t184068 ? Value(t184068) : ({ const Value t184067[] = {e_78077}; call(G.day2_2774, undefined, t184067, uint32_t(1)); }); });
}
// disc2 89102
Value f12774(double a2_78381, Value P15_78378) { 
(void)({ const Value t184660 = P15_78378; ({ const Value t184661[] = {Value((a2_78381 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t184660, NM(476), SITE(116930), t184661, uint32_t(5)); }); });
(void)({ const Value t184662 = P15_78378; ({ const Value t184663[] = {listed({listed({listed({Value(a2_78381), Value(0.2)}), listed({Value((a2_78381 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t184662, NM(210), SITE(116931), t184663, uint32_t(3)); }); });
return undefined;
}
// snowcat 89138
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78399 = c[0]; Value q2_78400 = c[1]; Value T6_78401 = c[2]; 
if (!truthy(({ const Value t184713[] = {K2_78399}; call(G.snowy3_2791, undefined, t184713, uint32_t(1)); }))) {
return undefined;
}
Value g_78402 = (less(get(get(K2_78399, NM(207), SITE(116967)), NM(630), SITE(116968)), Value((-1.0)), 0) ? ({ const Value t184714[] = {K2_78399, Value(50.0), Value(2.4), Value((num(({ const Value t184715 = T6_78401; ({ const Value t184716[] = {Value(1.0)}; invoke(t184715, NM(61), SITE(116966), t184716, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184714, uint32_t(4)); }) : made(SHAPE(1917), {Value(0.0), Value(1.0)})); const Value t184720 = listOf(({ const Value t184717 = T6_78401; ({ const Value t184718[] = {({ Value t184719 = get(q2_78400, NM(103), SITE(116969)); add(t184719, get(g_78402, NM(7), SITE(116970))); })}; invoke(t184717, NM(81), SITE(116971), t184718, uint32_t(1)); }); })); Value x_78403 = element(t184720, 0.0); Value y_78404 = element(t184720, 1.0); Value P15_78405 = ({ Value t184722 = ({ Obj* t184721 = object(3); copyInto(t184721, T6_78401); t184721->put(NM(7), x_78403); t184721->put(NM(8), y_78404); Value{t184721}; }); f477(K2_78399, t184722, made(SHAPE(272), {get(g_78402, NM(370), SITE(116972))})); });
(void)({ const Value t184723 = P15_78405; ({ const Value t184724[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t184723, NM(562), SITE(116973), t184724, uint32_t(2)); }); });
(void)({ const Value t184725 = P15_78405; ({ const Value t184726[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t184725, NM(476), SITE(116974), t184726, uint32_t(5)); }); });
(void)({ const Value t184727 = P15_78405; ({ const Value t184728[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t184729 = K2_78399; ({ const Value t184730[] = {({ const Value t184731 = K2_78399; ({ const Value t184732[] = {({ const Value t184733 = get(K2_78399, NM(207), SITE(116975)); ({ const Value t184734[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t184733, NM(193), SITE(116976), t184734, uint32_t(1)); }); }), G.WARM4_1157, Value((0.4 * num(get(get(K2_78399, NM(207), SITE(116977)), NM(65), SITE(116978)))))}; invoke(t184731, NM(556), SITE(116979), t184732, uint32_t(3)); }); })}; invoke(t184729, NM(555), SITE(116980), t184730, uint32_t(1)); }); })}; invoke(t184727, NM(562), SITE(116981), t184728, uint32_t(2)); }); });
(void)({ const Value t184735 = P15_78405; ({ const Value t184736[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P15_78405, NM(302), SITE(116982))))))}; invoke(t184735, NM(210), SITE(116983), t184736, uint32_t(3)); }); });
(void)({ const Value t184737 = P15_78405; ({ const Value t184738[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t184737, NM(562), SITE(116984), t184738, uint32_t(2)); }); });
(void)({ const Value t184739 = P15_78405; ({ const Value t184740[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t184739, NM(476), SITE(116985), t184740, uint32_t(5)); }); });
(void)({ const Value t184741 = P15_78405; ({ const Value t184742[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t184741, NM(133), SITE(116986), t184742, uint32_t(6)); }); });
(void)({ const Value t184743 = P15_78405; ({ const Value t184744[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t184743, NM(572), SITE(116987), t184744, uint32_t(6)); }); });
return undefined;
}
// snowy4 89165
Value w12783(const Call& c) { Globals& G = *now_; (void)c;     Value e_78415 = c[0]; 
return ({ const Value t184759 = ({ const Value t184757[] = {e_78415}; call(G.cold_2801, undefined, t184757, uint32_t(1)); }); !truthy(t184759) ? t184759 : ({ const Value t184758[] = {e_78415}; call(G.day3_2802, undefined, t184758, uint32_t(1)); }); });
}
// slide2 89555
Value w12808(const Call& c) { (void)c;     Value d_78499 = c[0]; Value dx_78500 = c[1]; 
return ({ const Value t184966 = d_78499; ({ const Value t184967[] = {regex(TX(12496), "g"), Value(function(w12809, "", 3, {dx_78500}, 2))}; invoke(t184966, NM(1654), SITE(117112), t184967, uint32_t(2)); }); });
}
// longhorns 90907
Value w12929(const Call& c) { (void)c;     Value K2_79170 = c[0]; Value q2_79171 = c[1]; Value T6_79172 = c[2]; 
(void)({ const Value t186887 = K2_79170; ({ const Value t186888[] = {q2_79171, TX(1609), made(SHAPE(1522), {Value(double(i32((3.0 + (num(({ const Value t186889 = T6_79172; ({ const Value t186890[] = {Value(1.0)}; invoke(t186889, NM(61), SITE(118268), t186890, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12550), TX(12551)}), listed({TX(12552), TX(12553)}), listed({TX(12554), TX(12555)}), listed({TX(12556), TX(12557)})})})}; invoke(t186887, NM(1570), SITE(118269), t186888, uint32_t(3)); }); });
return undefined;
}
// runs 91562
Value w13020(const Call& c) { (void)c;     Value N8_79607 = c[0]; Value on14_79608 = c[1]; Value f3_79609 = c[2]; 
double a2_79610 = (-1.0);
{ double i_79611 = 0.0;
for (; less(Value(i_79611), N8_79607, 2); (i_79611 = (i_79611 + 1.0))) {
{
Value q2_79612 = ({ const bool t187857 = less(Value(i_79611), N8_79607, 0); !t187857 ? Value(t187857) : ({ const Value t187856[] = {Value(i_79611)}; call(on14_79608, undefined, t187856, uint32_t(1)); }); });
if (truthy(({ const Value t187858 = q2_79612; !truthy(t187858) ? t187858 : Value((a2_79610 < 0.0)); }))) {
(void)(a2_79610 = i_79611);
}
if (truthy(({ const Value t187859 = q2_79612; truthy(t187859) ? t187859 : Value((a2_79610 < 0.0)); }))) {
continue;
}
if ((({ double t187860 = i_79611; (t187860 - a2_79610); }) > 2.0)) {
(void)({ const Value t187861[] = {Value(a2_79610), Value((i_79611 - 1.0))}; call(f3_79609, undefined, t187861, uint32_t(2)); });
}
(void)(a2_79610 = (-1.0));
}
} }
return undefined;
}
// function 93467
Value w13128(const Call& c) { (void)c;   const Value R6_79990 = c.fn->held_()[0];  Value p_79995 = c[0]; 
return ({ Arr* t188467 = array(1); spread(t188467, p_79995); const Value t188467r = call(R6_79990, undefined, t188467->a, uint32_t(t188467->n)); keep(t188467); t188467r; });
}
// function 94476
Value w13219(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80598 = c.fn->held_()[0]; const Value T6_80600 = c.fn->held_()[1]; const Value i_80599 = c.fn->held_()[2];   
Value P15_80601 = ({ const Value t190226[] = {K2_80598, T6_80600}; call(G.kit3_2978, undefined, t190226, uint32_t(2)); }); Value q2_80602 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t190227 = P15_80601; ({ const Value t190228[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_80602}; invoke(t190227, NM(562), SITE(120282), t190228, uint32_t(2)); }); });
(void)({ const Value t190229 = P15_80601; ({ const Value t190230[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t190229, NM(215), SITE(120283), t190230, uint32_t(2)); }); });
(void)({ const Value t190231 = P15_80601; ({ const Value t190232[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t190233 = K2_80598; ({ const Value t190234[] = {({ const Value t190235 = K2_80598; ({ const Value t190236[] = {({ const Value t190237 = get(K2_80598, NM(207), SITE(120284)); ({ const Value t190238[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t190237, NM(193), SITE(120285), t190238, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t190239 = get(K2_80598, NM(207), SITE(120286)); ({ const Value t190240[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t190239, NM(220), SITE(120287), t190240, uint32_t(4)); }); }))))}; invoke(t190235, NM(556), SITE(120288), t190236, uint32_t(3)); }); })}; invoke(t190233, NM(555), SITE(120289), t190234, uint32_t(1)); }); })}; invoke(t190231, NM(562), SITE(120290), t190232, uint32_t(2)); }); });
(void)({ const Value t190241 = P15_80601; ({ const Value t190242[] = {({ const Value t190243 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t190244[] = {Value(function(w13220, "", 1, {}, 2))}; invoke(t190243, NM(16), SITE(120291), t190244, uint32_t(1)); }); }), q2_80602, Value(1.2)}; invoke(t190241, NM(210), SITE(120292), t190242, uint32_t(3)); }); });
(void)({ const Value t190245 = P15_80601; ({ const Value t190246[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_80602}; invoke(t190245, NM(476), SITE(120293), t190246, uint32_t(5)); }); });
(void)({ const Value t190247 = P15_80601; ({ const Value t190248[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P15_80601, NM(190), SITE(120294)), Value(1.0)}; invoke(t190247, NM(210), SITE(120295), t190248, uint32_t(3)); }); });
(void)({ const Value t190249 = P15_80601; ({ const Value t190250[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190249, NM(133), SITE(120296), t190250, uint32_t(4)); }); });
{
double u_80605 = (Jmod(num(get(K2_80598, NM(502), SITE(120297))), 5.0) / 5.0); double v_80606 = Jpow(Jmax(0.0, std::cos((u_80605 * G.TAU8_1155))), 10.0);
(void)({ const Value t190251 = P15_80601; ({ const Value t190252[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_80606) + 1.0)), ((u_80605 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_80606))}; invoke(t190251, NM(572), SITE(120298), t190252, uint32_t(5)); }); });
}
(void)({ const Value t190253 = P15_80601; ({ const Value t190254[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_80602, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t190253, NM(282), SITE(120299), t190254, uint32_t(8)); }); });
(void)({ const Value t190255 = P15_80601; ({ const Value t190256[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_80599, NM(492), SITE(120300))}; invoke(t190255, NM(569), SITE(120301), t190256, uint32_t(9)); }); });
(void)({ const Value t190257 = P15_80601; ({ const Value t190258[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P15_80601, NM(190), SITE(120302)), Value(1.2)}; invoke(t190257, NM(210), SITE(120303), t190258, uint32_t(3)); }); });
double s2_80603 = (0.3 * std::sin((num(get(K2_80598, NM(502), SITE(120304))) * 1.4)));
(void)({ const Value t190259 = P15_80601; ({ const Value t190260[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_80603))}), listed({Value(19.0), Value((7.4 + s2_80603))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t190259, NM(562), SITE(120305), t190260, uint32_t(2)); }); });
(void)({ const Value t190261[] = {P15_80601, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2993, undefined, t190261, uint32_t(4)); });
return undefined;
}
// hotspring 94825
Value w13257(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80822 = c[0]; Value i_80823 = c[1]; Value T6_80824 = c[2]; 
Value P15_80825 = ({ const Value t190879[] = {K2_80822, T6_80824}; call(G.kit3_2978, undefined, t190879, uint32_t(2)); });
(void)({ const Value t190880 = P15_80825; ({ const Value t190881[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t190882 = K2_80822; ({ const Value t190883[] = {({ const Value t190884 = K2_80822; ({ const Value t190885[] = {get(get(K2_80822, NM(207), SITE(120649)), NM(579), SITE(120650)), ({ const Value t190886 = get(K2_80822, NM(207), SITE(120651)); ({ const Value t190887[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t190886, NM(193), SITE(120652), t190887, uint32_t(1)); }); }), Value(0.5)}; invoke(t190884, NM(556), SITE(120653), t190885, uint32_t(3)); }); })}; invoke(t190882, NM(555), SITE(120654), t190883, uint32_t(1)); }); }), Value(false)}; invoke(t190880, NM(562), SITE(120655), t190881, uint32_t(3)); }); });
(void)({ const Value t190888 = P15_80825; ({ const Value t190889[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t190888, NM(476), SITE(120656), t190889, uint32_t(5)); }); });
(void)({ const Value t190890 = P15_80825; ({ const Value t190891[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t190890, NM(210), SITE(120657), t190891, uint32_t(3)); }); });
(void)({ const Value t190892 = P15_80825; ({ const Value t190893[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t190892, NM(210), SITE(120658), t190893, uint32_t(3)); }); });
if (less(get(get(K2_80822, NM(207), SITE(120659)), NM(630), SITE(120660)), Value((-9.0)), 1)) {
for (Walk t190894(listed({listed({Value((-2.4)), TX(12502)}), listed({Value(0.4), TX(12503)}), listed({Value(2.6), null})})); t190894.next();) { const Value t190895 = listOf(t190894.now()); Value a2_80826 = element(t190895, 0.0); Value h4_80827 = element(t190895, 1.0);
{
(void)({ const Value t190896 = P15_80825; ({ const Value t190897[] = {Value((num(a2_80826) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t190896, NM(476), SITE(120661), t190897, uint32_t(6)); }); });
(void)({ const Value t190898 = P15_80825; ({ const Value t190899[] = {a2_80826, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t190898, NM(349), SITE(120662), t190899, uint32_t(4)); }); });
if (truthy(h4_80827)) {
(void)({ const Value t190900 = P15_80825; ({ const Value t190901[] = {listed({listed({Value((num(a2_80826) - 0.42)), Value(1.78)}), listed({add(a2_80826, Value(0.42)), Value(1.78)}), listed({add(a2_80826, Value(0.2)), Value(2.02)}), listed({Value((num(a2_80826) - 0.2)), Value(2.02)})}), ({ const Value t190902 = K2_80822; ({ const Value t190903[] = {h4_80827}; invoke(t190902, NM(1594), SITE(120663), t190903, uint32_t(1)); }); })}; invoke(t190900, NM(562), SITE(120664), t190901, uint32_t(2)); }); });
}
}
}
}
{ double e_80828 = 0.0;
for (; (e_80828 < 7.0); (e_80828 = (e_80828 + 1.0))) {
{
Value u_80829 = ({ Value t190905 = get(K2_80822, NM(502), SITE(120665)); f417(t190905, 0.09, e_80828, Value(7.0), undefined); });
(void)({ Value t190916 = get(K2_80822, NM(186), SITE(120666)); Value t190917 = ({ const Value t190906 = P15_80825; ({ const Value t190907[] = {Value(({ double t190908 = ((-3.0) + e_80828); (t190908 + (num(u_80829) * 2.0)); }))}; invoke(t190906, NM(477), SITE(120667), t190907, uint32_t(1)); }); }); Value t190918 = ({ const Value t190909 = P15_80825; ({ const Value t190910[] = {Value((1.4 + (num(u_80829) * 3.6)))}; invoke(t190909, NM(560), SITE(120668), t190910, uint32_t(1)); }); }); double t190919 = ({ double t190911 = (0.5 + (1.0 * num(u_80829))); (t190911 * num(get(P15_80825, NM(302), SITE(120669)))); }); Value t190920 = ({ const Value t190912 = K2_80822; ({ const Value t190913[] = {get(get(K2_80822, NM(207), SITE(120670)), NM(579), SITE(120671)), G.WHITE3_1156, Value(0.3)}; invoke(t190912, NM(556), SITE(120672), t190913, uint32_t(3)); }); }); double t190921 = ({ double t190915 = (0.26 * (1.0 - num(u_80829))); (t190915 * (1.0 - (0.5 * num(({ const Value t190914[] = {get(get(K2_80822, NM(501), SITE(120673)), NM(490), SITE(120674)), Value(10.0), Value(28.0)}; call(G.ease_267, undefined, t190914, uint32_t(3)); }))))); }); f425(t190916, t190917, t190918, t190919, t190920, Value(t190921), Value(e_80828)); });
}
} }
(void)({ const Value t190922[] = {K2_80822, i_80823, Value((num(get(i_80823, NM(493), SITE(120675))) - 1.0)), listed({listed({Value((-16.0)), TX(1735), ({ Value t190923 = G.PAINT_2988; element(t190923, Jmod(num(get(i_80823, NM(492), SITE(120676))), 7.0)); })})})}; call(G.cars2_2985, undefined, t190922, uint32_t(4)); });
return undefined;
}
// chair 94865
Value w13258(const Call& c) { (void)c;     Value K2_80830 = c[0]; Value X_80831 = c[1]; Value z_80832 = c[2]; Value d_80833 = c[3]; Value t190924 = c[4]; if (t190924.undef()) t190924 = Value(0.0); Value i_80834 = t190924; 
const Value t190925 = K2_80830; needObject(t190925); Value c2_80835 = get(t190925, NM(186), SITE(120677)); double m3_80836 = ({ Value t190926 = get(K2_80830, NM(116), SITE(120678)); (num(t190926) / num(add(z_80832, get(K2_80830, NM(587), SITE(120679))))); }); Value x_80837 = ({ const Value t190927 = K2_80830; ({ const Value t190928[] = {X_80831, z_80832}; invoke(t190927, NM(592), SITE(120680), t190928, uint32_t(2)); }); }); Value y_80838 = (less(z_80832, Value(52.0), 0) ? ({ const Value t190929 = K2_80830; ({ const Value t190930[] = {({ const Value t190931 = get(K2_80830, NM(500), SITE(120681)); ({ const Value t190932[] = {X_80831}; invoke(t190931, NM(42), SITE(120682), t190932, uint32_t(1)); }); }), z_80832}; invoke(t190929, NM(593), SITE(120683), t190930, uint32_t(2)); }); }) : add(({ const Value t190933 = K2_80830; ({ const Value t190934[] = {({ const Value t190935 = get(K2_80830, NM(104), SITE(120684)); ({ const Value t190936[] = {X_80831, z_80832}; invoke(t190935, NM(81), SITE(120685), t190936, uint32_t(2)); }); }), z_80832}; invoke(t190933, NM(593), SITE(120686), t190934, uint32_t(2)); }); }), Value(1.0))); Value q2_80839 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_80834))) & i32(3.0)));
(void)({ const Value t190937 = c2_80835; invoke(t190937, NM(35), SITE(120687), nullptr, uint32_t(0)); });
(void)({ const Value t190938 = TX(225); set(c2_80835, NM(325), t190938, SITE(120688)); t190938; });
(void)({ Value t190939 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f13259(t190939, Jmax(0.7, (0.035 * m3_80836)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_80835, x_80837, d_80833, m3_80836, y_80838, K2_80830); });
(void)({ Value t190940 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f13259(t190940, Jmax(0.7, (0.035 * m3_80836)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_80835, x_80837, d_80833, m3_80836, y_80838, K2_80830); });
(void)f13259(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_80836)), q2_80839, c2_80835, x_80837, d_80833, m3_80836, y_80838, K2_80830);
(void)({ const Value t190941 = c2_80835; invoke(t190941, NM(40), SITE(120689), nullptr, uint32_t(0)); });
return undefined;
}
// boatramp 95471
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81257 = c[0]; Value q2_81258 = c[1]; Value T6_81259 = c[2]; 
if (!truthy(({ const Value t191877[] = {K2_81257, q2_81258}; call(G.byWater_2999, undefined, t191877, uint32_t(2)); }))) {
return undefined;
}
Value P15_81260 = f477(K2_81257, T6_81259, undefined);
(void)({ const Value t191878[] = {K2_81257, q2_81258, Value((-4.6)), TX(1735), Value(5.4), ({ Value t191879 = G.PAINT2_3008; element(t191879, Jmod(std::fabs(num(get(q2_81258, NM(495), SITE(121320)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191878, uint32_t(7)); });
(void)({ const Value t191880 = P15_81260; ({ const Value t191881[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P15_81260, NM(190), SITE(121321)), Value(1.4)}; invoke(t191880, NM(210), SITE(121322), t191881, uint32_t(3)); }); });
(void)({ const Value t191882 = P15_81260; ({ const Value t191883[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191882, NM(349), SITE(121323), t191883, uint32_t(4)); }); });
(void)({ const Value t191884 = P15_81260; ({ const Value t191885[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191884, NM(349), SITE(121324), t191885, uint32_t(4)); }); });
(void)({ const Value t191886 = P15_81260; ({ const Value t191887[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t191886, NM(562), SITE(121325), t191887, uint32_t(2)); }); });
(void)({ const Value t191888 = P15_81260; ({ const Value t191889[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t191890 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t191890, double(i32(num(get(q2_81258, NM(495), SITE(121326)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T6_81259, NM(302), SITE(121327))))))}; invoke(t191888, NM(210), SITE(121328), t191889, uint32_t(3)); }); });
(void)({ const Value t191891 = P15_81260; ({ const Value t191892[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t191891, NM(562), SITE(121329), t191892, uint32_t(2)); }); });
(void)({ const Value t191893 = P15_81260; ({ const Value t191894[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t191893, NM(476), SITE(121330), t191894, uint32_t(5)); }); });
(void)({ const Value t191895[] = {K2_81257, q2_81258, Value(7.2), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}; call(G.one7_3004, undefined, t191895, uint32_t(4)); });
(void)({ const Value t191896[] = {K2_81257, q2_81258, Value((-8.0)), made(SHAPE(1950), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191896, uint32_t(5)); });
return undefined;
}
// irrigator 95967
Value w13395(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81573 = c[0]; Value q2_81574 = c[1]; Value T6_81575 = c[2]; 
Value P15_81576 = f477(K2_81573, T6_81575, undefined);
(void)({ const Value t192642[] = {K2_81573, P15_81576, Value((-7.6)), Value(7.6), get(q2_81574, NM(495), SITE(121777))}; call(G.creek_3007, undefined, t192642, uint32_t(5)); });
{ double e_81577 = 0.0;
for (; (e_81577 < 8.0); (e_81577 = (e_81577 + 1.0))) {
(void)({ const Value t192644 = P15_81576; ({ const Value t192645[] = {listed({listed({listed({Value(((-5.6) + (e_81577 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_81577 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_81577 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_81577 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t192644, NM(210), SITE(121778), t192645, uint32_t(3)); }); });
} }
if (truthy(({ const Value t192646[] = {K2_81573}; call(G.out5_3001, undefined, t192646, uint32_t(1)); }))) {
(void)({ const Value t192647[] = {K2_81573, q2_81574, Value(1.0), made(SHAPE(2008), {TX(1076), Value((-1.0)), TX(1077), Value(2.0), TX(11764), TX(12966)})}; call(G.one7_3004, undefined, t192647, uint32_t(4)); });
}
return undefined;
}
// mulecorral 96667
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82023 = c[0]; Value i_82024 = c[1]; Value T6_82025 = c[2]; 
Value P15_82026 = ({ const Value t193913[] = {K2_82023, ({ const Value t193914[] = {K2_82023, i_82024, T6_82025}; call(G.atRoad_3022, undefined, t193914, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193913, uint32_t(2)); });
(void)({ const Value t193915 = P15_82026; ({ const Value t193916[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t193915, NM(476), SITE(122548), t193916, uint32_t(5)); }); });
(void)({ const Value t193917 = P15_82026; ({ const Value t193918[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t193919 = P15_82026; ({ const Value t193920[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t193919, NM(565), SITE(122549), t193920, uint32_t(1)); }); })}; invoke(t193917, NM(562), SITE(122550), t193918, uint32_t(2)); }); });
(void)({ const Value t193921 = P15_82026; ({ const Value t193922[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t193921, NM(476), SITE(122551), t193922, uint32_t(5)); }); });
Value l_82027 = Value(array());
for (Walk t193923(listed({Value(0.5), Value(1.0), Value(1.45)})); t193923.next();) { Value b_82028 = t193923.now();
(void)({ const Value t193924 = l_82027; ({ const Value t193925[] = {listed({listed({Value((-10.0)), b_82028}), listed({Value(16.0), b_82028})})}; invoke(t193924, NM(2), SITE(122552), t193925, uint32_t(1)); }); });
}
{ double e_82029 = 0.0;
for (; (e_82029 < 11.0); (e_82029 = (e_82029 + 1.0))) {
(void)({ const Value t193927 = l_82027; ({ const Value t193928[] = {listed({listed({Value(((-10.0) + (e_82029 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_82029 * 2.6))), Value(1.6)})})}; invoke(t193927, NM(2), SITE(122553), t193928, uint32_t(1)); }); });
} }
{ double e_82030 = 0.0;
for (; (e_82030 < 7.0); (e_82030 = (e_82030 + 1.0))) {
{
Value h4_82031 = ({ const Value t193930[] = {get(i_82024, NM(492), SITE(122554)), Value(e_82030)}; call(G.hash_268, undefined, t193930, uint32_t(2)); });
(void)({ const Value t193931 = K2_82023; ({ const Value t193932[] = {TX(1218), add(Value(({ double t193933 = (num(get(i_82024, NM(103), SITE(122555))) - 7.0); (t193933 + (e_82030 * 3.1)); })), h4_82031), Value((num(get(i_82024, NM(493), SITE(122556))) - 0.1)), made(SHAPE(2013), {Value((less(h4_82031, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t193934[] = {Value(std::sin(({ double t193935 = (num(get(K2_82023, NM(502), SITE(122557))) * 0.15); (t193935 + (e_82030 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t193934, uint32_t(3)); }), ({ Value t193936 = get(K2_82023, NM(502), SITE(122558)); add(t193936, Value(e_82030)); }), ({ Value t193937 = listed({TX(12874), TX(12991), TX(11638), TX(12542)}); element(t193937, double(i32((num(h4_82031) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t193931, NM(1152), SITE(122559), t193932, uint32_t(4)); }); });
}
} }
(void)({ const Value t193938 = P15_82026; ({ const Value t193939[] = {l_82027, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P15_82026, NM(302), SITE(122560))))))}; invoke(t193938, NM(210), SITE(122561), t193939, uint32_t(3)); }); });
{ double e_82032 = 0.0;
for (; (e_82032 < 4.0); (e_82032 = (e_82032 + 1.0))) {
(void)({ const Value t193941 = P15_82026; ({ const Value t193942[] = {listed({listed({Value(((-9.0) + (e_82032 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_82032 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_82032 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_82032 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_82032 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t193941, NM(562), SITE(122562), t193942, uint32_t(2)); }); });
} }
(void)({ const Value t193943 = P15_82026; ({ const Value t193944[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t193943, NM(476), SITE(122563), t193944, uint32_t(5)); }); });
(void)({ const Value t193945[] = {K2_82023, i_82024, Value((num(get(i_82024, NM(493), SITE(122564))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1905), {Value(1.0), Value(2.0), TX(12992), TX(1076)})}), listed({Value(8.0), made(SHAPE(1902), {Value((-1.0)), Value(2.0), TX(12891)})}), listed({Value(12.0), made(SHAPE(1949), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_3023, undefined, t193945, uint32_t(4)); });
(void)({ const Value t193946 = P15_82026; ({ const Value t193947[] = {Value(22.0), Value(0.0), Value(5.0), TX(541), Value(3.0)}; invoke(t193946, NM(574), SITE(122565), t193947, uint32_t(5)); }); });
return undefined;
}
// baboons 98038
Value w13602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82610 = c[0]; Value q2_82611 = c[1]; Value T6_82612 = c[2]; 
Value n3_82613 = ({ const Value t194725[] = {T6_82612, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3098, undefined, t194725, uint32_t(4)); }); Value P15_82614 = ({ const Value t194726[] = {K2_82610, q2_82611, T6_82612}; call(G.straight3_3097, undefined, t194726, uint32_t(3)); });
if (less(({ const Value t194727 = T6_82612; ({ const Value t194728[] = {Value(6.0)}; invoke(t194727, NM(61), SITE(122923), t194728, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t194729 = P15_82614; ({ const Value t194730[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t194731 = T6_82612; ({ const Value t194732[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t194731, NM(204), SITE(122924), t194732, uint32_t(1)); }); })}; invoke(t194729, NM(562), SITE(122925), t194730, uint32_t(2)); }); });
}
{ Box* j_82615 = box(Value(0.0));
for (bool t194733 = false;; t194733 = true) { if (t194733) { j_82615 = box(j_82615->v); (j_82615->v = Value((num(j_82615->v) + 1.0)));
 } if (!less(j_82615->v, n3_82613, 0)) break;
{
bool sit2_82617 = less(f13603(1.0, T6_82612, j_82615), Value(0.6), 0); Value X_82618 = ({ Value t194736 = ({ Value t194735 = get(q2_82611, NM(103), SITE(122926)); add(t194735, Value((({ Value t194734 = j_82615->v; (num(t194734) - (num(n3_82613) / 2.0)); }) * 1.7))); }); add(t194736, f13603(2.0, T6_82612, j_82615)); }); Value z_82619 = ({ Value t194737 = get(q2_82611, NM(493), SITE(122927)); add(t194737, Value((1.6 * (num(f13603(3.0, T6_82612, j_82615)) - 0.4)))); });
if (sit2_82617) {
(void)({ const Value t194738 = K2_82610; ({ const Value t194739[] = {TX(1603), X_82618, z_82619, made(SHAPE(2029), {Value((less(f13603(4.0, T6_82612, j_82615), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f13603(5.0, T6_82612, j_82615), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t194740 = (num(get(K2_82610, NM(502), SITE(122928))) * 0.8); (t194740 + (num(j_82615->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t194738, NM(1152), SITE(122929), t194739, uint32_t(4)); }); });
} else {
{
double u_82621 = Jmod(num(({ double t194741 = (num(get(K2_82610, NM(502), SITE(122930))) / 24.0); add(Value(t194741), f13603(4.0, T6_82612, j_82615)); })), 2.0); double go4_82622 = (((u_82621 < 1.0) ? u_82621 : (2.0 - u_82621)) * 16.0);
(void)({ const Value t194742 = K2_82610; ({ const Value t194743[] = {TX(1602), Value((num(add(X_82618, Value(go4_82622))) - 8.0)), z_82619, made(SHAPE(2030), {Value(((u_82621 < 1.0) ? 1.0 : (-1.0))), Value(go4_82622), Value((less(f13603(5.0, T6_82612, j_82615), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t194742, NM(1152), SITE(122931), t194743, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 98340
Value w13655(const Call& c) { (void)c;   const Value K2_82863 = c.fn->held_()[0]; const Value q2_82864 = c.fn->held_()[1];   
(void)({ const Value t195432 = K2_82863; ({ const Value t195433[] = {add(get(q2_82864, NM(103), SITE(123358)), Value(2.8)), get(q2_82864, NM(493), SITE(123359)), ({ Obj* t195434 = object(4); copyInto(t195434, ({ const Value t195435 = K2_82863; ({ const Value t195436[] = {get(q2_82864, NM(495), SITE(123360))}; invoke(t195435, NM(631), SITE(123361), t195436, uint32_t(1)); }); })); t195434->put(NM(361), TX(1320)); t195434->put(NM(801), TX(1384)); t195434->put(NM(370), Value((-1.0))); Value{t195434}; })}; invoke(t195432, NM(505), SITE(123362), t195433, uint32_t(3)); }); });
return undefined;
}
// herd 98728
Value f13701(Value l_83132, Value T6_83127, Value K2_83125, Value i_83126) { 
return ({ const Value t196185 = l_83132; ({ const Value t196186[] = {Value(function(w13702, "", 2, {T6_83127, K2_83125, i_83126}, 2))}; invoke(t196185, NM(21), SITE(123856), t196186, uint32_t(1)); }); });
}
// school 98734
Value w13705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83137 = c[0]; Value i_83138 = c[1]; Value T6_83139 = c[2]; 
if (!truthy(({ const Value t196194[] = {K2_83137, i_83138, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t196194, uint32_t(4)); }))) {
return undefined;
}
Value P15_83140 = ({ const Value t196195[] = {K2_83137, i_83138, T6_83139}; call(G.at9_3117, undefined, t196195, uint32_t(3)); }); Value wall6_83141 = element(G.STRONG_3088, 7.0); double lit8_83142 = (num(({ const Value t196196[] = {K2_83137}; call(G.lampOn2_3115, undefined, t196196, uint32_t(1)); })) * 0.3);
for (Walk t196197(listed({Value((-22.0)), Value(2.0)})); t196197.next();) { Value x_83143 = t196197.now();
{
(void)({ const Value t196198[] = {K2_83137, P15_83140, get(T6_83139, NM(559), SITE(123863)), add(get(i_83138, NM(492), SITE(123864)), x_83143), made(SHAPE(2054), {x_83143, Value(19.0), Value(3.0), wall6_83141, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit8_83142), Value(true)})}; call(G.tinhouse_7655, undefined, t196198, uint32_t(5)); });
(void)({ const Value t196199 = P15_83140; ({ const Value t196200[] = {x_83143, Value(0.0), Value(19.0), Value(0.9), ({ const Value t196201 = T6_83139; ({ const Value t196202[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t196201, NM(559), SITE(123865), t196202, uint32_t(1)); }); }), Value(false)}; invoke(t196199, NM(476), SITE(123866), t196200, uint32_t(6)); }); });
}
}
(void)({ const Value t196203 = P15_83140; ({ const Value t196204[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T6_83139, NM(49), SITE(123867)), Value(1.2)}; invoke(t196203, NM(210), SITE(123868), t196204, uint32_t(3)); }); });
{
double w_83144 = (num(get(K2_83137, NM(502), SITE(123869))) * 3.0); Value l_83145 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_83146 = 0.0;
for (; (e_83146 <= 6.0); (e_83146 = (e_83146 + 1.0))) {
(void)({ const Value t196206 = l_83145; ({ const Value t196207[] = {listed({Value((24.0 + (e_83146 * 0.45))), Value((7.8 + (0.16 * std::sin((w_83144 - e_83146)))))})}; invoke(t196206, NM(2), SITE(123870), t196207, uint32_t(1)); }); });
} }
{ double e_83147 = 6.0;
for (; (e_83147 >= 0.0); (e_83147 = (e_83147 - 1.0))) {
(void)({ const Value t196209 = l_83145; ({ const Value t196210[] = {listed({Value((24.0 + (e_83147 * 0.45))), Value((6.4 + (0.16 * std::sin((w_83144 - e_83147)))))})}; invoke(t196209, NM(2), SITE(123871), t196210, uint32_t(1)); }); });
} }
(void)({ const Value t196211 = P15_83140; ({ const Value t196212[] = {l_83145, ({ const Value t196213 = T6_83139; ({ const Value t196214[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t196213, NM(559), SITE(123872), t196214, uint32_t(1)); }); })}; invoke(t196211, NM(562), SITE(123873), t196212, uint32_t(2)); }); });
}
if (less(({ const Value t196215 = T6_83139; ({ const Value t196216[] = {Value(2.0)}; invoke(t196215, NM(61), SITE(123874), t196216, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t196217 = P15_83140; ({ const Value t196218[] = {TX(13077), Value(11.5), Value(3.2), Value(1.05), ({ const Value t196219 = K2_83137; ({ const Value t196220[] = {G.WHITE12_3085, Value(0.85)}; invoke(t196219, NM(555), SITE(123875), t196220, uint32_t(2)); }); })}; invoke(t196217, NM(39), SITE(123876), t196218, uint32_t(5)); }); });
}
(void)f2974(K2_83137, P15_83140, get(T6_83139, NM(559), SITE(123877)), (-25.0), 0.8);
(void)({ double t196221 = (num(get(i_83138, NM(103), SITE(123878))) - 1.4); double t196222 = (num(get(i_83138, NM(493), SITE(123879))) - 3.0); Value t196223 = get(i_83138, NM(492), SITE(123880)); f2980(K2_83137, TX(2175), Value(t196221), Value(t196222), Value(7.0), t196223, get(T6_83139, NM(559), SITE(123881)), undefined, undefined); });
(void)({ const Value t196224[] = {K2_83137, ({ const Value t196225[] = {K2_83137, get(i_83138, NM(492), SITE(123882)), Value(1.4)}; call(G.day10_3080, undefined, t196225, uint32_t(3)); }), Value(function(w13706, "", 0, {K2_83137, i_83138}, 2))}; call(G.show_3082, undefined, t196224, uint32_t(3)); });
return undefined;
}
// function 99744
Value w13772(const Call& c) { (void)c;     Value a2_83557 = c[0]; 
return listed({listed({a2_83557, Value(0.0)}), listed({a2_83557, Value(2.4)})});
}
// function 99833
Value w13783(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83610 = c.fn->held_()[0]; const Value g_83609 = c.fn->held_()[1];  Value k_83623 = c[0]; Value j_83624 = c[1]; Value t_83625 = c[2]; 
(void)({ const Value t197848[] = {k_83623, j_83624, t_83625, w_83610}; call(G.bank3_3139, undefined, t197848, uint32_t(4)); });
(void)({ const Value t197849[] = {k_83623, j_83624, t_83625}; call(g_83609, undefined, t197849, uint32_t(3)); });
return undefined;
}
// function 100001
Value w13808(const Call& c) { (void)c;   const Value S44_83684 = c.fn->held_()[0]; const Value x_83685 = c.fn->held_()[1]; const Value e_83686 = c.fn->held_()[2];   
const Value t197962 = S44_83684; needObject(t197962); Value K2_83687 = get(t197962, NM(1195), SITE(125060)); Value r4_83688 = get(t197962, NM(61), SITE(125061));
if (less(({ const Value t197963[] = {Value(70.0)}; call(r4_83688, undefined, t197963, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t197966 = add(get(S44_83684, NM(477), SITE(125062)), x_83685); Value t197967 = add(get(S44_83684, NM(493), SITE(125063)), Value(0.4)); Value t197968 = add(get(S44_83684, NM(495), SITE(125064)), e_83686); f2984(K2_83687, t197966, t197967, t197968, made(SHAPE(56), {(less(({ const Value t197964[] = {Value(71.0)}; call(r4_83688, undefined, t197964, uint32_t(1)); }), Value(0.3), 0) ? TX(1076) : TX(500)), Value((less(({ const Value t197965[] = {Value(72.0)}; call(r4_83688, undefined, t197965, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t197969 = S44_83684; ({ const Value t197970[] = {x_83685, made(SHAPE(2066), {Value((-0.4)), Value((less(({ const Value t197971[] = {Value(72.0)}; call(r4_83688, undefined, t197971, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t197972[] = {Value(71.0)}; call(r4_83688, undefined, t197972, uint32_t(1)); }), Value(0.4), 0) ? TX(1076) : TX(500))}), e_83686}; invoke(t197969, NM(505), SITE(125065), t197970, uint32_t(3)); }); });
}
return undefined;
}
// function 100146
Value w13834(const Call& c) { (void)c;   const Value K2_83765 = c.fn->held_()[0]; const Value S44_83762 = c.fn->held_()[1]; const Value P15_83763 = c.fn->held_()[2]; const Value mat5_83764 = c.fn->held_()[3];   
(void)({ const Value t198190 = K2_83765; ({ const Value t198191[] = {made(SHAPE(1890), {Value((num(get(S44_83762, NM(477), SITE(125189))) - 0.2)), get(S44_83762, NM(493), SITE(125190)), Value(double(i32(num(get(S44_83762, NM(495), SITE(125191)))) & i32(4095.0))), get(S44_83762, NM(61), SITE(125192))}), TX(1142), made(SHAPE(1544), {Value(4.0), Value(4.4)})}; invoke(t198190, NM(1570), SITE(125193), t198191, uint32_t(3)); }); });
(void)f3045(S44_83762, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t198192 = P15_83763; ({ const Value t198193[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t198194[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_83764, undefined, t198194, uint32_t(1)); })}; invoke(t198192, NM(562), SITE(125194), t198193, uint32_t(2)); }); });
(void)({ const Value t198195 = P15_83763; ({ const Value t198196[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t198197 = K2_83765; ({ const Value t198198[] = {({ const Value t198199 = K2_83765; ({ const Value t198200[] = {get(get(K2_83765, NM(207), SITE(125195)), NM(579), SITE(125196)), get(get(K2_83765, NM(207), SITE(125197)), NM(13), SITE(125198)), Value(0.4)}; invoke(t198199, NM(556), SITE(125199), t198200, uint32_t(3)); }); })}; invoke(t198197, NM(555), SITE(125200), t198198, uint32_t(1)); }); }), Value(false)}; invoke(t198195, NM(476), SITE(125201), t198196, uint32_t(6)); }); });
(void)({ const Value t198201 = K2_83765; ({ const Value t198202[] = {add(get(S44_83762, NM(477), SITE(125202)), Value(3.0)), Value((num(get(S44_83762, NM(493), SITE(125203))) - 0.4)), ({ Obj* t198203 = object(5); copyInto(t198203, ({ const Value t198204 = K2_83765; ({ const Value t198205[] = {Value(double(i32(num(get(S44_83762, NM(495), SITE(125204)))) & i32(1023.0)))}; invoke(t198204, NM(631), SITE(125205), t198205, uint32_t(1)); }); })); t198203->put(NM(84), TX(1389)); t198203->put(NM(370), Value((-1.0))); t198203->put(NM(297), Value(2.0)); t198203->put(NM(469), TX(2172)); Value{t198203}; })}; invoke(t198201, NM(505), SITE(125206), t198202, uint32_t(3)); }); });
return undefined;
}
// add4 100902
Value w13951(const Call& c) { Globals& G = *now_; (void)c;     Value name_84236 = c[0]; Value q2_84237 = c[1]; 
for (Walk t199233(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t199233.next();) { Value k_84238 = t199233.now();
if (equal(Value(kindOf(element(q2_84237, k_84238))), TX(523))) {
(void)({ const Value t199235 = ({ const Value t199234[] = {element(q2_84237, k_84238)}; call(G.P26_3167, undefined, t199234, uint32_t(1)); }); put(q2_84237, k_84238, t199235); t199235; });
}
}
(void)({ const Value t199237 = G.CARS_1592; const Value t199238 = name_84236; Value t199236 = element(t199237, t199238); if (!truthy(t199236)) { t199236 = q2_84237; put(t199237, t199238, t199236); } t199236; });
return undefined;
}
// shopAt 101551
Value w13957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84260 = c[0]; Value X_84261 = c[1]; Value i_84262 = c[2]; 
return ({ const Value t199288[] = {({ const Value t199290 = ({ const Value t199289[] = {get(K2_84260, NM(500), SITE(125737)), X_84261, TX(2173)}; call(G.wordAt_998, undefined, t199289, uint32_t(3)); }); truthy(t199290) ? t199290 : listed({TX(13116)}); }), i_84262}; call(G.pickOf_1000, undefined, t199288, uint32_t(2)); });
}
// buffalojam 102682
Value w14046(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85119 = c[0]; Value q2_85120 = c[1]; Value T6_85121 = c[2]; 
double dir_85122 = (less(({ const Value t201824 = T6_85121; ({ const Value t201825[] = {Value(1.0)}; invoke(t201824, NM(61), SITE(127411), t201825, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85123 = (Jmod(({ double t201828 = (num(get(K2_85119, NM(502), SITE(127412))) * 0.7); (t201828 + (num(({ const Value t201826 = T6_85121; ({ const Value t201827[] = {Value(2.0)}; invoke(t201826, NM(61), SITE(127413), t201827, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_85124 = 6.0;
for (; (j_85124 >= 0.0); (j_85124 = (j_85124 - 1.0))) {
(void)({ const Value t201830 = K2_85119; ({ const Value t201831[] = {TX(1559), ({ Value t201835 = get(q2_85120, NM(103), SITE(127414)); add(t201835, Value((dir_85122 * ({ double t201834 = (u_85123 - (j_85124 * 2.7)); (t201834 + (0.5 * num(({ const Value t201832 = T6_85121; ({ const Value t201833[] = {Value((5.0 + j_85124))}; invoke(t201832, NM(61), SITE(127415), t201833, uint32_t(1)); }); })))); })))); }), Value(({ Value t201836 = get(q2_85120, NM(493), SITE(127416)); (num(t201836) - (0.5 * Jmod(j_85124, 2.0))); })), made(SHAPE(2085), {Value(dir_85122), Value(((u_85123 * 1.7) + (j_85124 * 1.3))), ((Jmod(j_85124, 4.0) == 3.0) ? TX(13154) : TX(13155)), Value(({ double t201837 = (num(get(K2_85119, NM(502), SITE(127417))) * 1.5); (t201837 + j_85124); })), TX(13145)})}; invoke(t201830, NM(1152), SITE(127418), t201831, uint32_t(4)); }); });
} }
(void)({ const Value t201838[] = {K2_85119, add(get(q2_85120, NM(103), SITE(127419)), Value((dir_85122 * (u_85123 - 21.0)))), get(q2_85120, NM(493), SITE(127420)), get(q2_85120, NM(495), SITE(127421)), made(SHAPE(2086), {Value((num(get(K2_85119, NM(502), SITE(127422))) * 3.0)), Value(dir_85122), Value(0.7), TX(1389)})}; call(G.farmer_3227, undefined, t201838, uint32_t(5)); });
return undefined;
}
// function 103310
Value w14086(const Call& c) { (void)c;     Value s2_85370 = c[0]; 
return f9(s2_85370, 0.155, 0.0125, 5.0, undefined);
}
// function 104298
Value w14133(const Call& c) { (void)c;     Value a2_85716 = c[0]; 
return listed({a2_85716, Value(3.4)});
}
// dragonboat 104966
Value w14189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86214 = c[0]; Value q2_86215 = c[1]; Value T6_86216 = c[2]; 
Value river4_86217 = ({ const Value t205013 = ({ Value t205010; t205010 = ({ const Value t205012 = get(({ Value t205011 = get(K2_86214, NM(646), SITE(129419)); element(t205011, get(K2_86214, NM(647), SITE(129420))); }), NM(701), SITE(129421)); if (t205012.none()) goto L205009; get(t205012, NM(702), SITE(129422)); }); L205009: t205010; }); truthy(t205013) ? t205013 : Value(0.0); }); Value z_86218 = get(q2_86215, NM(493), SITE(129423)); double dir_86219 = (less(({ const Value t205014 = T6_86216; ({ const Value t205015[] = {Value(1.0)}; invoke(t205014, NM(61), SITE(129424), t205015, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86220 = (Jmod((Jmod(({ double t205018 = (num(get(K2_86214, NM(502), SITE(129425))) * 3.4); (t205018 + (num(({ const Value t205016 = T6_86216; ({ const Value t205017[] = {Value(2.0)}; invoke(t205016, NM(61), SITE(129426), t205017, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_86221 = ({ Value t205019 = get(K2_86214, NM(116), SITE(129427)); (num(t205019) / num(add(z_86218, get(K2_86214, NM(587), SITE(129428))))); }); Value P15_86222 = ({ const Value t205020[] = {K2_86214, ({ const Value t205021 = K2_86214; ({ const Value t205022[] = {add(get(q2_86215, NM(103), SITE(129429)), Value((dir_86219 * u_86220))), z_86218}; invoke(t205021, NM(592), SITE(129430), t205022, uint32_t(2)); }); }), ({ const Value t205023 = K2_86214; ({ const Value t205024[] = {river4_86217, z_86218}; invoke(t205023, NM(593), SITE(129431), t205024, uint32_t(2)); }); }), Value(m3_86221), get(T6_86216, NM(190), SITE(129432)), Value(dir_86219)}; call(G.pen5_3174, undefined, t205020, uint32_t(6)); }); Value f3_86223 = get(T6_86216, NM(204), SITE(129433)); double b_86224 = (num(get(K2_86214, NM(502), SITE(129434))) * 5.4); const Value t205025 = K2_86214; needObject(t205025); Value c2_86225 = get(t205025, NM(186), SITE(129435)); Value a2_86226 = get(c2_86225, NM(30), SITE(129436));
(void)({ const double t205027 = (num(a2_86226) * num(({ const Value t205026[] = {Value(std::fabs(u_86220)), Value(64.0), Value(54.0)}; call(G.ease_267, undefined, t205026, uint32_t(3)); }))); set(c2_86225, NM(30), Value(t205027), SITE(129437)); t205027; });
(void)({ const double t205028 = 0.9; set(c2_86225, NM(290), Value(t205028), SITE(129438)); t205028; });
(void)({ const Value t205029[] = {K2_86214, ({ const Value t205030 = P15_86222; ({ const Value t205031[] = {Value(0.0)}; invoke(t205030, NM(477), SITE(129439), t205031, uint32_t(1)); }); }), ({ const Value t205032 = P15_86222; ({ const Value t205033[] = {Value(0.0)}; invoke(t205032, NM(560), SITE(129440), t205033, uint32_t(1)); }); }), Value((19.0 * m3_86221)), Value((0.8 * m3_86221))}; call(G.mirrorOf_3231, undefined, t205029, uint32_t(5)); });
(void)({ const Value t205034 = P15_86222; ({ const Value t205035[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t205036[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_86223, undefined, t205036, uint32_t(1)); })}; invoke(t205034, NM(747), SITE(129441), t205035, uint32_t(2)); }); });
(void)({ const Value t205037 = P15_86222; ({ const Value t205038[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t205039[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86223, undefined, t205039, uint32_t(1)); }), Value(1.2)}; invoke(t205037, NM(210), SITE(129442), t205038, uint32_t(3)); }); });
(void)({ const Value t205040 = P15_86222; ({ const Value t205041[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t205042[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_86223, undefined, t205042, uint32_t(1)); })}; invoke(t205040, NM(747), SITE(129443), t205041, uint32_t(2)); }); });
(void)({ const Value t205043 = P15_86222; ({ const Value t205044[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t205045[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86223, undefined, t205045, uint32_t(1)); }), Value(1.4)}; invoke(t205043, NM(210), SITE(129444), t205044, uint32_t(3)); }); });
(void)({ const Value t205046 = P15_86222; ({ const Value t205047[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t205048[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_86223, undefined, t205048, uint32_t(1)); }), Value(false)}; invoke(t205046, NM(349), SITE(129445), t205047, uint32_t(5)); }); });
{ double e_86227 = 0.0;
for (; (e_86227 < 9.0); (e_86227 = (e_86227 + 1.0))) {
{
double x_86228 = ((-6.4) + (e_86227 * 1.45)); double s2_86229 = (std::sin(b_86224) * 0.3);
(void)({ const Value t205050 = P15_86222; ({ const Value t205051[] = {listed({listed({Value((x_86228 - 0.2)), Value(0.5)}), listed({Value(((x_86228 - 0.08) + (s2_86229 * 0.5))), Value(1.24)}), listed({Value(((x_86228 + 0.22) + (s2_86229 * 0.5))), Value(1.24)}), listed({Value((x_86228 + 0.22)), Value(0.5)})}), ({ const Value t205052[] = {(truthy(double(i32(e_86227) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_86223, undefined, t205052, uint32_t(1)); }), Value(false)}; invoke(t205050, NM(562), SITE(129446), t205051, uint32_t(3)); }); });
(void)({ const Value t205053 = P15_86222; ({ const Value t205054[] = {Value(((x_86228 + 0.1) + (s2_86229 * 0.6))), Value(1.42), Value(0.13), ({ const Value t205055[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86223, undefined, t205055, uint32_t(1)); }), Value(false)}; invoke(t205053, NM(349), SITE(129447), t205054, uint32_t(5)); }); });
(void)({ const Value t205056 = P15_86222; ({ const Value t205057[] = {listed({listed({listed({Value(((x_86228 + 0.2) + (s2_86229 * 0.5))), Value(1.1)}), listed({Value(((x_86228 + 0.5) + (s2_86229 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_86224))))))})})}), get(T6_86216, NM(190), SITE(129448)), Value(1.0)}; invoke(t205056, NM(210), SITE(129449), t205057, uint32_t(3)); }); });
}
} }
(void)({ const Value t205058 = a2_86226; set(c2_86225, NM(30), t205058, SITE(129450)); t205058; });
return undefined;
}
// function 107821
Value w14389(const Call& c) { (void)c;   const Value l_87250 = c.fn->held_()[0]; const Value S44_87249 = c.fn->held_()[1];   
return ({ const Value t207597 = l_87250; ({ const Value t207598[] = {Value(function(w14390, "", 2, {S44_87249}, 2))}; invoke(t207597, NM(21), SITE(130900), t207598, uint32_t(1)); }); });
}
// table7 107824
Value w14391(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87253 = c[0]; Value x_87254 = c[1]; Value e_87255 = c[2]; 
const Value t207609 = S44_87253; needObject(t207609); Value P15_87256 = get(t207609, NM(876), SITE(130906)); Value mat5_87257 = get(t207609, NM(559), SITE(130907)); Value q2_87258 = ({ const Value t207610[] = {({ Value t207611 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t207611, Jmod(num(add(get(S44_87253, NM(495), SITE(130908)), e_87255)), 3.0)); })}; call(mat5_87257, undefined, t207610, uint32_t(1)); });
(void)({ const Value t207612 = P15_87256; ({ const Value t207613[] = {Value((num(x_87254) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_87258}; invoke(t207612, NM(476), SITE(130909), t207613, uint32_t(5)); }); });
(void)({ const Value t207614 = P15_87256; ({ const Value t207615[] = {listed({listed({listed({Value((num(x_87254) - 0.34)), Value(0.0)}), listed({Value((num(x_87254) - 0.34)), Value(0.42)})}), listed({listed({add(x_87254, Value(0.34)), Value(0.0)}), listed({add(x_87254, Value(0.34)), Value(0.42)})})}), q2_87258, Value(1.1)}; invoke(t207614, NM(210), SITE(130910), t207615, uint32_t(3)); }); });
if (truthy(get(S44_87253, NM(34), SITE(130911)))) {
{
(void)({ const Value t207616 = P15_87256; ({ const Value t207617[] = {Value((num(x_87254) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t207618[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_87257, undefined, t207618, uint32_t(1)); }), Value(false)}; invoke(t207616, NM(476), SITE(130912), t207617, uint32_t(6)); }); });
(void)({ const Value t207619 = P15_87256; ({ const Value t207620[] = {add(x_87254, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t207621[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_87257, undefined, t207621, uint32_t(1)); }), Value(false)}; invoke(t207619, NM(349), SITE(130913), t207620, uint32_t(5)); }); });
}
}
(void)({ const Value t207622[] = {S44_87253, Value((num(x_87254) - 0.72)), Value((num(e_87255) * 2.0)), made(SHAPE(276), {Value(1.0), TX(1074)})}; call(G.sit_3357, undefined, t207622, uint32_t(4)); });
if (less(({ const Value t207623 = S44_87253; ({ const Value t207624[] = {add(Value(20.0), e_87255)}; invoke(t207623, NM(61), SITE(130914), t207624, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t207625[] = {S44_87253, add(x_87254, Value(0.72)), Value(((num(e_87255) * 2.0) + 1.0)), made(SHAPE(272), {Value((-1.0))})}; call(G.sit_3357, undefined, t207625, uint32_t(4)); });
}
return undefined;
}
// ground 108415
Value w14485(const Call& c) { Globals& G = *now_; (void)c;     Value d_87585 = c[0]; 
return ({ const Value t208441[] = {d_87585}; call(G.rice_3180, undefined, t208441, uint32_t(1)); });
}
// species 108843
Value w14498(const Call& c) { (void)c;     Value r4_87599 = c[0]; 
return (less(r4_87599, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : (less(r4_87599, Value(0.7), 0) ? listed({TX(1490), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// mangrove 109270
Value w14526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87710 = c[0]; 
Value m3_87711 = Value(array());
{ double i_87713 = 0.0;
for (; (i_87713 < 7.0); (i_87713 = (i_87713 + 1.0))) {
{
double u_87714 = (((i_87713 / 6.0) * 2.0) - 1.0);
(void)({ const Value t208628 = m3_87711; ({ const Value t208629[] = {({ const Value t208630[] = {Value(({ double t208631 = (num(s2_87710) * 7.0); (t208631 + i_87713); })), Value((u_87714 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_87714 * u_87714)))) + (0.06 * num(({ const Value t208632[] = {s2_87710, Value(i_87713)}; call(G.hash_268, undefined, t208632, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_3187, undefined, t208630, uint32_t(7)); })}; invoke(t208628, NM(2), SITE(131484), t208629, uint32_t(1)); }); });
}
} }
(void)({ const Value t208633 = m3_87711; ({ const Value t208634[] = {({ const Value t208635[] = {Value((num(s2_87710) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_3187, undefined, t208635, uint32_t(7)); })}; invoke(t208633, NM(2), SITE(131485), t208634, uint32_t(1)); }); });
{ double i_87715 = 0.0;
for (; (i_87715 < 9.0); (i_87715 = (i_87715 + 1.0))) {
{
double x_87716 = ((((i_87715 / 8.0) * 2.0) - 1.0) * 0.6); double k_87717 = (0.06 * (num(({ const Value t208637[] = {s2_87710, Value(i_87715), Value(2.0)}; call(G.hash_268, undefined, t208637, uint32_t(3)); })) - 0.5));
(void)({ const Value t208638 = m3_87711; ({ const Value t208639[] = {listed({listed({Value((x_87716 * 0.7)), Value(0.5)}), listed({Value(((x_87716 * 0.95) + k_87717)), Value(0.24)}), listed({Value(((x_87716 * 1.05) + k_87717)), Value(0.0)}), listed({Value((((x_87716 * 1.05) + k_87717) + 0.022)), Value(0.0)}), listed({Value((((x_87716 * 0.95) + k_87717) + 0.024)), Value(0.25)}), listed({Value(((x_87716 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t208638, NM(2), SITE(131486), t208639, uint32_t(1)); }); });
}
} }
Value g_87712 = ({ const Value t208640[] = {m3_87711}; call(G.many3_3183, undefined, t208640, uint32_t(1)); });
(void)({ const double t208641 = 12.0; set(g_87712, NM(56), Value(t208641), SITE(131487)); t208641; });
(void)({ const Value t208642 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_87712, NM(57), t208642, SITE(131488)); t208642; });
return g_87712;
}
// function 109331
Value w14535(const Call& c) { (void)c;     Value s2_87751 = c[0]; 
return f9(s2_87751, 0.22, 0.018, 3.0, undefined);
}
// gatorpark 110201
Value w14594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88152 = c[0]; Value i_88153 = c[1]; Value T6_88154 = c[2]; 
Value P15_88155 = ({ const Value t209949[] = {K2_88152, i_88153, T6_88154}; call(G.begin_3421, undefined, t209949, uint32_t(3)); }); Value mat5_88156 = ({ const Value t209950[] = {K2_88152}; call(G.near6_3171, undefined, t209950, uint32_t(1)); }); Value g_88157 = ({ const Value t209951[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_88156, undefined, t209951, uint32_t(1)); }); Value dk_88158 = ({ const Value t209952[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_88156, undefined, t209952, uint32_t(1)); }); const Value t209953 = K2_88152; needObject(t209953); Value L5_88159 = get(t209953, NM(207), SITE(132221));
(void)({ const Value t209954 = P15_88155; ({ const Value t209955[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t209956[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_88156, undefined, t209956, uint32_t(1)); })}; invoke(t209954, NM(476), SITE(132222), t209955, uint32_t(5)); }); });
(void)({ const Value t209957 = P15_88155; ({ const Value t209958[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t209959[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_88156, undefined, t209959, uint32_t(1)); })}; invoke(t209957, NM(562), SITE(132223), t209958, uint32_t(2)); }); });
(void)({ const Value t209960 = P15_88155; ({ const Value t209961[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t209962[] = {K2_88152, Value(0.3)}; call(G.pane7_3173, undefined, t209962, uint32_t(2)); })}; invoke(t209960, NM(476), SITE(132224), t209961, uint32_t(5)); }); });
(void)({ const Value t209963 = P15_88155; ({ const Value t209964[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t209965[] = {K2_88152, Value(0.5)}; call(G.pane7_3173, undefined, t209965, uint32_t(2)); })}; invoke(t209963, NM(476), SITE(132225), t209964, uint32_t(5)); }); });
(void)({ const Value t209966 = P15_88155; ({ const Value t209967[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t209968 = K2_88152; ({ const Value t209969[] = {({ const Value t209970 = K2_88152; ({ const Value t209971[] = {({ const Value t209972 = L5_88159; ({ const Value t209973[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t209972, NM(193), SITE(132226), t209973, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L5_88159, NM(65), SITE(132227)))))}; invoke(t209970, NM(556), SITE(132228), t209971, uint32_t(3)); }); })}; invoke(t209968, NM(555), SITE(132229), t209969, uint32_t(1)); }); })}; invoke(t209966, NM(476), SITE(132230), t209967, uint32_t(5)); }); });
(void)({ const Value t209974 = P15_88155; ({ const Value t209975[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_88157}; invoke(t209974, NM(747), SITE(132231), t209975, uint32_t(2)); }); });
{ double e_88160 = 0.0;
for (; (e_88160 < 9.0); (e_88160 = (e_88160 + 1.0))) {
{
double x_88161 = ((-5.7) + (e_88160 * 1.28));
(void)({ const Value t209977 = P15_88155; ({ const Value t209978[] = {listed({listed({Value(x_88161), Value((4.5 - ((0.28 * std::fabs((e_88160 - 4.0))) * 0.5)))}), listed({Value((x_88161 + 0.5)), Value(3.2)}), listed({Value((x_88161 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_88160 - 3.4))) * 0.5)))})}), ({ const Value t209979[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_88156, undefined, t209979, uint32_t(1)); })}; invoke(t209977, NM(562), SITE(132232), t209978, uint32_t(2)); }); });
}
} }
for (Walk t209980(listed({Value((-1.9)), Value(4.2)})); t209980.next();) { Value x_88162 = t209980.now();
{
(void)({ const Value t209981 = P15_88155; ({ const Value t209982[] = {x_88162, Value(7.8), Value(0.9), ({ const Value t209983[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_88156, undefined, t209983, uint32_t(1)); })}; invoke(t209981, NM(349), SITE(132233), t209982, uint32_t(4)); }); });
(void)({ const Value t209984 = P15_88155; ({ const Value t209985[] = {listed({listed({Value((num(x_88162) - 0.16)), Value(7.1)}), listed({x_88162, Value(8.5)}), listed({add(x_88162, Value(0.16)), Value(7.1)})}), ({ const Value t209986 = K2_88152; ({ const Value t209987[] = {G.BLACK15_3412}; invoke(t209986, NM(555), SITE(132234), t209987, uint32_t(1)); }); }), Value(false)}; invoke(t209984, NM(562), SITE(132235), t209985, uint32_t(3)); }); });
if (less(get(L5_88159, NM(65), SITE(132236)), Value(0.05), 1)) {
(void)({ const Value t209988[] = {K2_88152, ({ const Value t209989 = P15_88155; ({ const Value t209990[] = {x_88162}; invoke(t209989, NM(477), SITE(132237), t209990, uint32_t(1)); }); }), ({ const Value t209991 = P15_88155; ({ const Value t209992[] = {Value(7.8)}; invoke(t209991, NM(560), SITE(132238), t209992, uint32_t(1)); }); }), Value((2.2 * num(get(P15_88155, NM(302), SITE(132239))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L5_88159, NM(65), SITE(132240)))))}; call(G.glow3_3175, undefined, t209988, uint32_t(6)); });
}
}
}
(void)({ const Value t209993 = P15_88155; ({ const Value t209994[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_88158, Value(2.0)}; invoke(t209993, NM(210), SITE(132241), t209994, uint32_t(3)); }); });
(void)({ const Value t209995 = P15_88155; ({ const Value t209996[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t209997[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_88156, undefined, t209997, uint32_t(1)); })}; invoke(t209995, NM(476), SITE(132242), t209996, uint32_t(5)); }); });
(void)({ const Value t209998 = P15_88155; ({ const Value t209999[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_88157, Value(2.0)}; invoke(t209998, NM(210), SITE(132243), t209999, uint32_t(3)); }); });
(void)({ const Value t210000 = P15_88155; ({ const Value t210001[] = {TX(13360), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t210002 = K2_88152; ({ const Value t210003[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t210002, NM(555), SITE(132244), t210003, uint32_t(1)); }); })}; invoke(t210000, NM(39), SITE(132245), t210001, uint32_t(5)); }); });
(void)({ const Value t210004 = P15_88155; ({ const Value t210005[] = {TX(13361), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t210006 = K2_88152; ({ const Value t210007[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t210006, NM(555), SITE(132246), t210007, uint32_t(1)); }); })}; invoke(t210004, NM(39), SITE(132247), t210005, uint32_t(5)); }); });
(void)({ const Value t210008[] = {K2_88152, P15_88155, ({ const Value t210009 = global(NM(122), SITE(132248)); ({ const Value t210010[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14595, "", 2, {}, 2))}; invoke(t210009, NM(123), SITE(132249), t210010, uint32_t(2)); }); }), G.WARM18_3411}; call(G.lampRow_3234, undefined, t210008, uint32_t(4)); });
(void)({ const Value t210011[] = {K2_88152, i_88153, Value((num(get(i_88153, NM(493), SITE(132250))) - 4.0)), listed({listed({Value(12.0), TX(11712), TX(11992), Value(1.0)}), listed({Value(24.0), TX(139), ({ Value t210012 = G.COATS5_3426; element(t210012, Jmod(num(get(i_88153, NM(492), SITE(132251))), 8.0)); }), Value(1.0)})})}; call(G.cars4_3424, undefined, t210011, uint32_t(4)); });
return undefined;
}
// icecream 110764
Value w14637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88536 = c[0]; Value q2_88537 = c[1]; Value T6_88538 = c[2]; 
(void)({ const Value t211198[] = {K2_88536, made(SHAPE(1553), {TX(1162), get(q2_88537, NM(103), SITE(132970)), Value(1.0), Value(0.0), Value(5.4), TX(13407), Value(0.0), Value(1.0)}), Value((num(get(q2_88537, NM(493), SITE(132971))) - 1.2)), (less(get(q2_88537, NM(493), SITE(132974)), Value(52.0), 0) ? get(get(K2_88536, NM(500), SITE(132972)), NM(42), SITE(132973)) : Value(function(w14638, "", 1, {K2_88536, q2_88537}, 2)))}; call(G.park_3425, undefined, t211198, uint32_t(4)); });
double n3_88539 = (2.0 + double(i32((num(({ const Value t211199 = T6_88538; ({ const Value t211200[] = {Value(1.0)}; invoke(t211199, NM(61), SITE(132975), t211200, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88541 = 0.0;
for (; (j_88541 < n3_88539); (j_88541 = (j_88541 + 1.0))) {
(void)({ const Value t211202 = K2_88536; ({ const Value t211203[] = {Value(({ double t211204 = (num(get(q2_88537, NM(103), SITE(132976))) - 1.6); (t211204 - (j_88541 * 0.9)); })), add(get(q2_88537, NM(493), SITE(132977)), Value(0.8)), ({ Obj* t211205 = object(3); copyInto(t211205, ({ const Value t211206 = K2_88536; ({ const Value t211207[] = {({ Value t211208 = get(q2_88537, NM(495), SITE(132978)); add(t211208, Value((j_88541 * 3.0))); })}; invoke(t211206, NM(631), SITE(132979), t211207, uint32_t(1)); }); })); t211205->put(NM(152), Value((truthy(double(i32(j_88541) & i32(1.0))) ? 0.68 : 1.0))); t211205->put(NM(370), Value(1.0)); Value{t211205}; })}; invoke(t211202, NM(505), SITE(132980), t211203, uint32_t(3)); }); });
} }
if (less(get(get(K2_88536, NM(207), SITE(132981)), NM(65), SITE(132982)), Value(0.02), 1)) {
{
Value P15_88542 = ({ const Value t211209[] = {K2_88536, T6_88538}; call(G.small6_3422, undefined, t211209, uint32_t(2)); });
(void)({ const Value t211210[] = {K2_88536, P15_88542, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_3169, NM(1027), SITE(132983)), Value(1.2)}; call(G.tube6_3176, undefined, t211210, uint32_t(5)); });
}
}
return undefined;
}
// pace3 113359
Value w14847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89893 = c[0]; Value T6_89894 = c[1]; Value v_89895 = c[2]; Value far8_89896 = c[3]; Value t215369 = c[4]; if (t215369.undef()) t215369 = Value(3.0); Value n3_89897 = t215369; 
double u_89898 = (({ double t215376 = ({ double t215375 = ({ double t215374 = ({ double t215373 = (num(get(K2_89893, NM(502), SITE(135379))) * num(v_89895)); (t215373 + ({ double t215372 = (num(far8_89896) * 2.0); (t215372 * num(({ const Value t215370 = T6_89894; ({ const Value t215371[] = {n3_89897}; invoke(t215370, NM(61), SITE(135380), t215371, uint32_t(1)); }); }))); })); }); Jmod(t215374, (num(far8_89896) * 2.0)); }); (t215375 + (num(far8_89896) * 2.0)); }); Jmod(t215376, (num(far8_89896) * 2.0)); }) - num(far8_89896));
return listed({Value(u_89898), ({ const Value t215377[] = {Value(std::fabs(u_89898)), far8_89896, Value((num(far8_89896) * 0.85))}; call(G.ease_267, undefined, t215377, uint32_t(3)); })});
}
// otters 113427
Value w14856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89947 = c[0]; Value q2_89948 = c[1]; Value T6_89949 = c[2]; 
Value lev_89950 = ({ const Value t215488[] = {K2_89947, get(q2_89948, NM(103), SITE(135438))}; call(G.levOf_3513, undefined, t215488, uint32_t(2)); }); Value P15_89951 = ({ const Value t215489[] = {K2_89947, get(T6_89949, NM(7), SITE(135439)), ({ const Value t215490 = K2_89947; ({ const Value t215491[] = {lev_89950, get(q2_89948, NM(493), SITE(135440))}; invoke(t215490, NM(593), SITE(135441), t215491, uint32_t(2)); }); }), get(T6_89949, NM(302), SITE(135442)), get(T6_89949, NM(190), SITE(135443))}; call(G.pen5_3174, undefined, t215489, uint32_t(5)); }); Value f3_89952 = get(T6_89949, NM(204), SITE(135444));
(void)({ const Value t215492 = P15_89951; ({ const Value t215493[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t215494[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_89952, undefined, t215494, uint32_t(1)); })}; invoke(t215492, NM(562), SITE(135445), t215493, uint32_t(2)); }); });
{ double e_89953 = 0.0;
for (; (e_89953 < 3.0); (e_89953 = (e_89953 + 1.0))) {
{
double w_89954 = ({ double t215496 = (num(get(K2_89947, NM(502), SITE(135446))) * 0.8); (t215496 + (e_89953 * 2.0)); }); double a2_89955 = (((-1.5) + (e_89953 * 1.4)) + (0.3 * std::sin(w_89954))); double up6_89956 = (0.1 * Jmax(0.0, std::sin((w_89954 * 1.7)))); double b_89957 = (0.3 + (e_89953 * 0.03)); double d_89958 = (truthy(double(i32(e_89953) & i32(1.0))) ? (-1.0) : 1.0); Value c0_89960 = ({ const Value t215497[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_89952, undefined, t215497, uint32_t(1)); });
(void)({ const Value t215498 = P15_89951; ({ const Value t215499[] = {listed({listed({Value(f14857((-0.5), a2_89955, d_89958)), Value(b_89957)}), listed({Value(f14857((-0.44), a2_89955, d_89958)), Value(((b_89957 + 0.3) + up6_89956)), Value(f14857(0.1, a2_89955, d_89958)), Value(((b_89957 + 0.3) + up6_89956))}), listed({Value(f14857(0.4, a2_89955, d_89958)), Value(((b_89957 + 0.5) + up6_89956)), Value(f14857(0.56, a2_89955, d_89958)), Value(((b_89957 + 0.4) + up6_89956))}), listed({Value(f14857(0.7, a2_89955, d_89958)), Value((b_89957 + 0.3)), Value(f14857(0.5, a2_89955, d_89958)), Value((b_89957 + 0.2))}), listed({Value(f14857(0.3, a2_89955, d_89958)), Value(b_89957)})}), c0_89960}; invoke(t215498, NM(747), SITE(135447), t215499, uint32_t(2)); }); });
(void)({ const Value t215500 = P15_89951; ({ const Value t215501[] = {listed({listed({listed({Value(f14857((-0.46), a2_89955, d_89958)), Value((b_89957 + 0.08))}), listed({Value(f14857((-1.0), a2_89955, d_89958)), Value((b_89957 - 0.04))})})}), c0_89960, Value(Jmax(1.2, (0.1 * num(get(P15_89951, NM(302), SITE(135448))))))}; invoke(t215500, NM(210), SITE(135449), t215501, uint32_t(3)); }); });
(void)({ const Value t215502 = P15_89951; ({ const Value t215503[] = {listed({listed({Value(f14857(0.4, a2_89955, d_89958)), Value(((b_89957 + 0.3) + up6_89956))}), listed({Value(f14857(0.66, a2_89955, d_89958)), Value(((b_89957 + 0.36) + up6_89956))}), listed({Value(f14857(0.52, a2_89955, d_89958)), Value((b_89957 + 0.18))})}), ({ const Value t215504[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_89952, undefined, t215504, uint32_t(1)); }), Value(false)}; invoke(t215502, NM(747), SITE(135450), t215503, uint32_t(3)); }); });
}
} }
return undefined;
}
// terrace3 113915
Value w14906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90214 = c[0]; Value i_90215 = c[1]; Value X_90216 = c[2]; Value m3_90217 = c[3]; 

if ((less(f14907(Value(1.0), K2_90214, i_90215), Value(0.62), 1) || less(get(get(K2_90214, NM(501), SITE(135852)), NM(489), SITE(135853)), Value(0.4), 1))) {
return undefined;
}
Value mat5_90219 = ({ const Value t216187[] = {K2_90214}; call(G.near6_3171, undefined, t216187, uint32_t(1)); }); Value P15_90220 = ({ const Value t216188[] = {K2_90214, ({ const Value t216189 = K2_90214; ({ const Value t216190[] = {X_90216, Value(56.6)}; invoke(t216189, NM(592), SITE(135854), t216190, uint32_t(2)); }); }), add(({ const Value t216191 = K2_90214; ({ const Value t216192[] = {({ const Value t216193 = get(K2_90214, NM(500), SITE(135855)); ({ const Value t216194[] = {add(X_90216, Value(9.0))}; invoke(t216193, NM(42), SITE(135856), t216194, uint32_t(1)); }); }), Value(56.6)}; invoke(t216191, NM(593), SITE(135857), t216192, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t216195 = get(K2_90214, NM(116), SITE(135858)); (num(t216195) / num(add(Value(56.6), get(K2_90214, NM(587), SITE(135859))))); })), ({ const Value t216196 = K2_90214; ({ const Value t216197[] = {get(K2_90214, NM(49), SITE(135860)), Value(0.7)}; invoke(t216196, NM(555), SITE(135861), t216197, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t216188, uint32_t(5)); }); Value q2_90221 = ({ const Value t216198[] = {({ Value t216199 = G.SHADE_3417; element(t216199, double(i32((num(f14907(Value(2.0), K2_90214, i_90215)) * 6.0)) | i32(0.0))); })}; call(mat5_90219, undefined, t216198, uint32_t(1)); });
(void)({ const double t216200 = 0.9; set(get(K2_90214, NM(186), SITE(135862)), NM(290), Value(t216200), SITE(135863)); t216200; });
{ double e_90223 = 0.0;
for (; (e_90223 < 4.0); (e_90223 = (e_90223 + 1.0))) {
{
double a2_90224 = (2.4 + (e_90223 * 4.0));
(void)({ const Value t216202[] = {K2_90214, P15_90220, Value(a2_90224), Value(2.5), q2_90221, Value(0.0)}; call(G.parasol2_3457, undefined, t216202, uint32_t(6)); });
(void)({ const Value t216203 = P15_90220; ({ const Value t216204[] = {Value((a2_90224 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t216205[] = {G.CREAM6_3537}; call(mat5_90219, undefined, t216205, uint32_t(1)); })}; invoke(t216203, NM(476), SITE(135864), t216204, uint32_t(5)); }); });
(void)({ const Value t216206 = P15_90220; ({ const Value t216207[] = {listed({listed({listed({Value(a2_90224), Value(0.0)}), listed({Value(a2_90224), Value(0.7)})})}), get(P15_90220, NM(190), SITE(135865)), Value(1.0)}; invoke(t216206, NM(210), SITE(135866), t216207, uint32_t(3)); }); });
if ((less(get(get(K2_90214, NM(207), SITE(135867)), NM(630), SITE(135868)), Value((-22.0)), 1) && less(get(K2_90214, NM(488), SITE(135869)), Value(8.0), 1))) {
{
for (Walk t216208(listed({Value((-1.0)), Value(1.0)})); t216208.next();) { Value d_90225 = t216208.now();
if (less(f14907(add(Value((10.0 + (e_90223 * 2.0))), d_90225), K2_90214, i_90215), Value(0.72), 0)) {
(void)({ const Value t216209 = K2_90214; ({ const Value t216210[] = {({ Value t216211 = add(X_90216, Value(a2_90224)); add(t216211, Value((num(d_90225) * 0.85))); }), Value(56.4), ({ Obj* t216212 = object(5); copyInto(t216212, ({ const Value t216213 = K2_90214; ({ const Value t216214[] = {Value(double(i32(num(add(Value(({ double t216215 = (num(i_90215) * 11.0); (t216215 + (e_90223 * 2.0)); })), d_90225))) & i32(4095.0)))}; invoke(t216213, NM(631), SITE(135870), t216214, uint32_t(1)); }); })); t216212->put(NM(361), TX(1320)); t216212->put(NM(801), TX(1460)); t216212->put(NM(370), Value((-num(d_90225)))); t216212->put(NM(84), (less(d_90225, Value(0.0), 1) ? TX(1074) : ({ 0.0; undefined; }))); Value{t216212}; })}; invoke(t216209, NM(505), SITE(135871), t216210, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t216216 = P15_90220; ({ const Value t216217[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t216218[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_90219, undefined, t216218, uint32_t(1)); })}; invoke(t216216, NM(562), SITE(135872), t216217, uint32_t(2)); }); });
(void)({ m3_90217; undefined; });
return undefined;
}
// function 114995
Value w14988(const Call& c) { (void)c;   const Value x_90399 = c.fn->held_()[0]; const Value d_90401 = c.fn->held_()[1];  Value __90402 = c[0]; Value i_90403 = c[1]; 
return add(x_90399, Value((num(i_90403) * num(d_90401))));
}
// fresh2 115043
Value w14996(const Call& c) { (void)c;     Value q2_90431 = c[0]; 
return made(SHAPE(2137), {q2_90431, ({ const Value t216542 = get(q2_90431, NM(1710), SITE(136098)); ({ const Value t216543[] = {Value(function(w14997, "", 0, {}, 2))}; invoke(t216542, NM(16), SITE(136099), t216543, uint32_t(1)); }); }), ({ const Value t216544 = get(q2_90431, NM(1710), SITE(136100)); ({ const Value t216545[] = {Value(function(w14998, "", 0, {}, 2))}; invoke(t216544, NM(16), SITE(136101), t216545, uint32_t(1)); }); }), ({ const Value t216546 = global(NM(122), SITE(136102)); ({ const Value t216547[] = {made(SHAPE(6), {get(q2_90431, NM(1711), SITE(136103))}), Value(function(w14999, "", 2, {q2_90431}, 2))}; invoke(t216546, NM(123), SITE(136104), t216547, uint32_t(2)); }); }), ({ const Value t216548[] = {get(q2_90431, NM(1711), SITE(136105))}; construct(global(NM(205), SITE(136106)), t216548, uint32_t(1)); }), ({ const Value t216549[] = {get(q2_90431, NM(1711), SITE(136107))}; construct(global(NM(217), SITE(136108)), t216549, uint32_t(1)); }), ({ const Value t216550 = get(q2_90431, NM(1710), SITE(136109)); ({ const Value t216551[] = {Value(function(w15000, "", 0, {}, 2))}; invoke(t216550, NM(16), SITE(136110), t216551, uint32_t(1)); }); }), construct(global(NM(679), SITE(136111)), nullptr, uint32_t(0)), ({ const Value t216552[] = {lengthOf(get(q2_90431, NM(1710), SITE(136112)), SITE(136113))}; construct(global(NM(77), SITE(136114)), t216552, uint32_t(1)); }), ({ const Value t216553[] = {lengthOf(get(q2_90431, NM(1710), SITE(136115)), SITE(136116))}; construct(global(NM(77), SITE(136117)), t216553, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t216554[] = {get(q2_90431, NM(1711), SITE(136118))}; construct(global(NM(205), SITE(136119)), t216554, uint32_t(1)); }), Value(0.0)});
}
// statue 116231
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91086 = c[0]; 
(void)({ const Value t217845 = B14_91086; ({ const Value t217846[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_3631, 2.0)}; invoke(t217845, NM(476), SITE(136731), t217846, uint32_t(5)); }); });
(void)({ const Value t217847 = B14_91086; ({ const Value t217848[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_3631, 1.0)}; invoke(t217847, NM(476), SITE(136732), t217848, uint32_t(5)); }); });
(void)({ const Value t217849 = B14_91086; ({ const Value t217850[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t217849, NM(562), SITE(136733), t217850, uint32_t(2)); }); });
(void)({ const Value t217851 = B14_91086; ({ const Value t217852[] = {TX(13592), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t217851, NM(39), SITE(136734), t217852, uint32_t(5)); }); });
return undefined;
}
// dive 116554
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91262 = c[0]; 
(void)({ const Value t218303 = E2_91262; ({ const Value t218304[] = {TX(13615), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t218303, NM(716), SITE(137055), t218304, uint32_t(5)); }); });
if ((!truthy(get(E2_91262, NM(576), SITE(137056))) || less(get(E2_91262, NM(1132), SITE(137057)), Value(0.3), 0))) {
return undefined;
}
double T6_91263 = 9.0; double u_91264 = Jmod(num(({ Value t218307 = get(E2_91262, NM(174), SITE(137058)); add(t218307, Value((5.0 * num(({ const Value t218305 = E2_91262; ({ const Value t218306[] = {Value(4.0)}; invoke(t218305, NM(61), SITE(137059), t218306, uint32_t(1)); }); }))))); })), T6_91263); double F6_91265 = 3.9;
Value o_91266 = made(SHAPE(2169), {Value(1.0), TX(2319), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_91264 < 2.4)) {
(void)({ const Value t218308 = E2_91262; ({ const Value t218309[] = {Value(1.0), ({ const Value t218310[] = {Value((-0.4)), Value(2.0), ({ const Value t218311[] = {Value((u_91264 / 1.6))}; call(G.clamp4_264, undefined, t218311, uint32_t(1)); })}; call(G.mix3_265, undefined, t218310, uint32_t(3)); }), ({ Obj* t218312 = object(5); copyInto(t218312, o_91266); t218312->put(NM(361), ((u_91264 < 1.6) ? ({ 0.0; undefined; }) : TX(286))); t218312->put(NM(496), ((u_91264 < 1.6) ? Value((u_91264 * 5.0)) : ({ 0.0; undefined; }))); t218312->put(NM(370), Value(1.0)); t218312->put(NM(145), Value(7.55)); Value{t218312}; })}; invoke(t218308, NM(425), SITE(137060), t218309, uint32_t(3)); }); });
} else {
if ((u_91264 < (2.4 + F6_91265))) {
{
double q2_91267 = (u_91264 - 2.4); double y_91268 = ((7.55 + (1.2 * q2_91267)) - (((G.G10_3643 / 2.0) * q2_91267) * q2_91267)); const Value t218313 = get(E2_91262, NM(1195), SITE(137061)); needObject(t218313); Value c2_91269 = get(t218313, NM(186), SITE(137062));
if ((y_91268 > (-0.6))) {
{
(void)({ const Value t218314 = c2_91269; invoke(t218314, NM(35), SITE(137063), nullptr, uint32_t(0)); });
(void)({ const Value t218315 = c2_91269; ({ const Value t218316[] = {({ const Value t218317 = get(E2_91262, NM(876), SITE(137064)); ({ const Value t218318[] = {Value((2.1 + (0.5 * q2_91267)))}; invoke(t218317, NM(477), SITE(137065), t218318, uint32_t(1)); }); }), ({ const Value t218319 = get(E2_91262, NM(876), SITE(137066)); ({ const Value t218320[] = {Value((y_91268 + 0.9))}; invoke(t218319, NM(560), SITE(137067), t218320, uint32_t(1)); }); })}; invoke(t218315, NM(187), SITE(137068), t218316, uint32_t(2)); }); });
(void)({ const Value t218321 = c2_91269; ({ const Value t218322[] = {Value((((q2_91267 / F6_91265) * M_PI) * 3.0))}; invoke(t218321, NM(279), SITE(137069), t218322, uint32_t(1)); }); });
(void)({ const Value t218323 = E2_91262; ({ const Value t218324[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_91262, NM(302), SITE(137070))))), ({ Obj* t218325 = object(3); copyInto(t218325, o_91266); t218325->put(NM(361), TX(286)); t218325->put(NM(370), Value(1.0)); Value{t218325}; })}; invoke(t218323, NM(1721), SITE(137071), t218324, uint32_t(4)); }); });
(void)({ const Value t218326 = c2_91269; invoke(t218326, NM(40), SITE(137072), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t218327 = E2_91262; ({ const Value t218328[] = {Value(2.0), Value((-1.6)), ({ Obj* t218329 = object(3); copyInto(t218329, o_91266); t218329->put(NM(361), TX(499)); t218329->put(NM(370), Value(1.0)); Value{t218329}; })}; invoke(t218327, NM(425), SITE(137073), t218328, uint32_t(3)); }); });
return undefined;
}
// function 116612
Value w15175(const Call& c) { (void)c;     Value a2_91287 = c[0]; Value e_91288 = c[1]; 
return add(a2_91287, element(e_91288, 1.0));
}
// seen2 118877
Value w15264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91518 = c[0]; 
return ({ const Value t218729 = ({ const Value t218728[] = {get(K2_91518, NM(500), SITE(137371)), Value((num(get(K2_91518, NM(498), SITE(137372))) - 30.0)), add(get(K2_91518, NM(499), SITE(137373)), Value(30.0))}; call(G.locksNear_3590, undefined, t218728, uint32_t(3)); }); ({ const Value t218730[] = {Value(function(w15265, "", 1, {K2_91518}, 2))}; invoke(t218729, NM(70), SITE(137374), t218730, uint32_t(1)); }); });
}
// arc2 119588
Value f15313(double k_91721, double a2_91722, Value c2_91710, Value X_91713, double R6_91715, Value y_91717, double H7_91716) { if (missing(a2_91722)) a2_91722 = 0.0; 
(void)({ const Value t219230 = c2_91710; invoke(t219230, NM(119), SITE(137612), nullptr, uint32_t(0)); });
{ double e_91723 = 0.0;
for (; (e_91723 <= 28.0); (e_91723 = (e_91723 + 1.0))) {
{
double u_91724 = (M_PI * (1.0 - (e_91723 / 28.0)));
(void)({ const Value t219232 = c2_91710; ({ const Value t219233[] = {add(X_91713, Value(((std::cos(u_91724) * R6_91715) * k_91721))), Value(((num(y_91717) - ((Jpow(std::sin(u_91724), 0.86) * H7_91716) * k_91721)) + a2_91722))}; invoke(t219232, NM(276), SITE(137613), t219233, uint32_t(2)); }); });
}
} }
(void)({ const Value t219234 = c2_91710; invoke(t219234, NM(277), SITE(137614), nullptr, uint32_t(0)); });
return undefined;
}
// small8 120491
Value w15375(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92158 = c[0]; Value T6_92159 = c[1]; 
(void)({ const double t220562 = 0.9; set(get(K2_92158, NM(186), SITE(138387)), NM(290), Value(t220562), SITE(138388)); t220562; });
return ({ const Value t220563[] = {K2_92158, get(T6_92159, NM(7), SITE(138389)), get(T6_92159, NM(8), SITE(138390)), get(T6_92159, NM(302), SITE(138391)), get(T6_92159, NM(190), SITE(138392))}; call(G.pen5_3174, undefined, t220563, uint32_t(5)); });
}
// function 122200
Value w15548(const Call& c) { (void)c;   const Value mid6_93074 = c.fn->held_()[0];  Value a3_93080 = c[0]; Value b_93081 = c[1]; 
return Value(({ double t222497 = std::fabs((num(get(a3_93080, NM(103), SITE(139432))) - num(mid6_93074))); (t222497 - std::fabs((num(get(b_93081, NM(103), SITE(139433))) - num(mid6_93074)))); }));
}
// toriipath 125115
Value w15659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93717 = c[0]; Value i_93718 = c[1]; Value T6_93719 = c[2]; 
Value P15_93720 = ({ const Value t223758[] = {K2_93717, T6_93719}; call(G.at10_4012, undefined, t223758, uint32_t(2)); }); Value s2_93721 = get(i_93718, NM(492), SITE(140074)); Value f3_93722 = ({ const Value t223759[] = {K2_93717}; call(G.near6_3171, undefined, t223759, uint32_t(1)); }); double n3_93723 = 26.0; double dir_93724 = (less(({ const Value t223760 = T6_93719; ({ const Value t223761[] = {Value(1.0)}; invoke(t223760, NM(61), SITE(140075), t223761, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t223762[] = {K2_93717, P15_93720, listed({listed({Value((-20.0)), Value(20.0), TX(2387)}), listed({Value((-13.0)), Value(24.0), TX(2387)}), listed({Value((-5.0)), Value(21.0), TX(2387)}), listed({Value(4.0), Value(25.0), TX(2387)}), listed({Value(12.0), Value(22.0), TX(2387)}), listed({Value(20.0), Value(19.0), TX(2387)})}), s2_93721}; call(G.trees_4017, undefined, t223762, uint32_t(4)); });

(void)({ const Value t223763 = P15_93720; ({ const Value t223764[] = {({ Arr* t223765 = array(4); t223765->push(listed({Value((num(element(f15660(Value(0.0), dir_93724), 0.0)) - (dir_93724 * 3.0))), Value((-1.0))})); spread(t223765, ({ const Value t223766 = global(NM(122), SITE(140076)); ({ const Value t223767[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15661, "", 2, {Value(dir_93724)}, 2))}; invoke(t223766, NM(123), SITE(140077), t223767, uint32_t(2)); }); })); t223765->push(listed({add(element(f15660(Value(1.0), dir_93724), 0.0), Value((dir_93724 * 4.0))), Value(10.6)})); t223765->push(listed({add(element(f15660(Value(1.0), dir_93724), 0.0), Value((dir_93724 * 9.0))), Value(8.0), add(element(f15660(Value(1.0), dir_93724), 0.0), Value((dir_93724 * 13.0))), Value((-1.0))})); Value{t223765}; }), ({ const Value t223768[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_93722, undefined, t223768, uint32_t(1)); })}; invoke(t223763, NM(747), SITE(140078), t223764, uint32_t(2)); }); });
(void)({ const Value t223769 = P15_93720; ({ const Value t223770[] = {listed({({ const Value t223771 = global(NM(122), SITE(140079)); ({ const Value t223772[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15662, "", 2, {Value(dir_93724)}, 2))}; invoke(t223771, NM(123), SITE(140080), t223772, uint32_t(2)); }); })}), ({ const Value t223773[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_93722, undefined, t223773, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P15_93720, NM(302), SITE(140081))))))}; invoke(t223769, NM(210), SITE(140082), t223770, uint32_t(3)); }); });
{ double e_93731 = n3_93723;
for (; (e_93731 >= 0.0); (e_93731 = (e_93731 - 1.0))) {
{
const Value t223775 = listOf(f15660(Value((e_93731 / n3_93723)), dir_93724)); Value x_93732 = element(t223775, 0.0); Value y_93733 = element(t223775, 1.0); Value h4_93734 = ({ const Value t223776[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_93731 / n3_93723)))}; call(G.mix3_265, undefined, t223776, uint32_t(3)); });
(void)({ const Value t223777 = get(K2_93717, NM(186), SITE(140083)); invoke(t223777, NM(35), SITE(140084), nullptr, uint32_t(0)); });
(void)({ const Value t223778 = get(K2_93717, NM(186), SITE(140085)); ({ const Value t223779[] = {Value(0.0), Value(({ double t223780 = (-num(y_93733)); (t223780 * num(get(P15_93720, NM(302), SITE(140086)))); }))}; invoke(t223778, NM(187), SITE(140087), t223779, uint32_t(2)); }); });
(void)({ const Value t223781[] = {K2_93717, P15_93720, x_93732, h4_93734, ((Jmod(e_93731, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3889), made(SHAPE(2216), {Value(1.0)})}; call(G.torii_3915, undefined, t223781, uint32_t(6)); });
(void)({ const Value t223782 = get(K2_93717, NM(186), SITE(140088)); invoke(t223782, NM(40), SITE(140089), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t223783[] = {K2_93717, P15_93720, Value((num(element(f15660(Value(0.0), dir_93724), 0.0)) - (dir_93724 * 4.4))), Value(1.0)}; call(G.foxes_4038, undefined, t223783, uint32_t(4)); });
if (less(({ const Value t223784[] = {K2_93717}; call(G.eve3_3904, undefined, t223784, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t223785(listed({Value(0.1), Value(0.35), Value(0.6)})); t223785.next();) { Value u_93735 = t223785.now();
{
const Value t223786 = listOf(f15660(u_93735, dir_93724)); Value x_93736 = element(t223786, 0.0); Value y_93737 = element(t223786, 1.0);
(void)({ const Value t223787[] = {K2_93717, ({ const Value t223788 = P15_93720; ({ const Value t223789[] = {x_93736}; invoke(t223788, NM(477), SITE(140090), t223789, uint32_t(1)); }); }), ({ const Value t223790 = P15_93720; ({ const Value t223791[] = {add(y_93737, Value(2.4))}; invoke(t223790, NM(560), SITE(140091), t223791, uint32_t(1)); }); }), Value((4.0 * num(get(P15_93720, NM(302), SITE(140092))))), G.WARM25_3885, Value((0.4 * num(({ const Value t223792[] = {K2_93717}; call(G.eve3_3904, undefined, t223792, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t223787, uint32_t(6)); });
}
}
}
if (less(get(get(K2_93717, NM(207), SITE(140093)), NM(576), SITE(140094)), Value(0.3), 1)) {
(void)({ const Value t223793[] = {K2_93717, ({ Value t223794 = get(i_93718, NM(103), SITE(140095)); add(t223794, element(f15660(Value(0.0), dir_93724), 0.0)); }), Value((num(get(i_93718, NM(493), SITE(140096))) - 0.4)), Value(2.0), s2_93721, Value(5.0), made(SHAPE(181), {TX(1075)})}; call(G.crowd3_4014, undefined, t223793, uint32_t(7)); });
}
return undefined;
}
// function 126807
Value w15822(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94848 = c.fn->held_()[0]; const Value q2_94849 = c.fn->held_()[1]; const Value T6_94850 = c.fn->held_()[2];  Value X_94851 = c[0]; Value d_94852 = c[1]; Value u_94853 = c[2]; 
(void)({ const Value t227084 = K2_94848; ({ const Value t227085[] = {X_94851, get(q2_94849, NM(493), SITE(141915)), ({ Obj* t227086 = object(5); copyInto(t227086, ({ const Value t227087 = K2_94848; ({ const Value t227088[] = {get(q2_94849, NM(495), SITE(141916))}; invoke(t227087, NM(631), SITE(141917), t227088, uint32_t(1)); }); })); t227086->put(NM(460), TX(13793)); t227086->put(NM(258), TX(13793)); t227086->put(NM(370), d_94852); t227086->put(NM(496), ({ const Value t227089[] = {u_94853}; call(G.step3_4056, undefined, t227089, uint32_t(1)); })); Value{t227086}; })}; invoke(t227084, NM(505), SITE(141918), t227085, uint32_t(3)); }); });
Value P15_94854 = ({ const Value t227090[] = {K2_94848, ({ const Value t227091 = K2_94848; ({ const Value t227092[] = {X_94851, get(q2_94849, NM(493), SITE(141919))}; invoke(t227091, NM(592), SITE(141920), t227092, uint32_t(2)); }); }), ({ const Value t227093 = K2_94848; ({ const Value t227094[] = {({ const Value t227095 = get(K2_94848, NM(500), SITE(141921)); ({ const Value t227096[] = {X_94851}; invoke(t227095, NM(42), SITE(141922), t227096, uint32_t(1)); }); }), get(q2_94849, NM(493), SITE(141923))}; invoke(t227093, NM(593), SITE(141924), t227094, uint32_t(2)); }); }), get(T6_94850, NM(302), SITE(141925)), get(T6_94850, NM(190), SITE(141926)), d_94852}; call(G.pen6_3895, undefined, t227090, uint32_t(6)); });
(void)({ const Value t227097 = P15_94854; ({ const Value t227098[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t227100 = ({ const Value t227099[] = {K2_94848}; call(G.near6_3171, undefined, t227099, uint32_t(1)); }); ({ const Value t227101[] = {({ Value t227103 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t227103, ({ const Value t227102[] = {get(q2_94849, NM(495), SITE(141927)), Value(3.0)}; call(G.mod2_3958, undefined, t227102, uint32_t(2)); })); })}; call(t227100, undefined, t227101, uint32_t(1)); }); })}; invoke(t227097, NM(747), SITE(141928), t227098, uint32_t(2)); }); });
(void)({ const Value t227104 = P15_94854; ({ const Value t227105[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T6_94850, NM(190), SITE(141929))}; invoke(t227104, NM(747), SITE(141930), t227105, uint32_t(3)); }); });
(void)({ const Value t227106 = P15_94854; ({ const Value t227107[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t227109 = ({ const Value t227108[] = {K2_94848}; call(G.near6_3171, undefined, t227108, uint32_t(1)); }); ({ const Value t227110[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t227109, undefined, t227110, uint32_t(1)); }); })}; invoke(t227106, NM(562), SITE(141931), t227107, uint32_t(2)); }); });
return undefined;
}
// B8 127332
Value w15880(const Call& c) { (void)c;     Value w_95183 = c[0]; Value d_95184 = c[1]; Value h4_95185 = c[2]; Value m3_95186 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_95183, d_95184, h4_95185}), m3_95186});
}
// peak3 130803
Value f16098(Value p_96111, Value q2_96112, Value r4_96113, Value c2_96114, Value L5_96092) { 
return ({ const Value t229403 = L5_96092; ({ const Value t229404[] = {p_96111, q2_96112, r4_96113, r4_96113, c2_96114, Value(3.0)}; invoke(t229403, NM(1749), SITE(143320), t229404, uint32_t(6)); }); });
}
// stream 131068
Value w16140(const Call& c) { Globals& G = *now_; (void)c;     Value l_96379 = c[0]; 
double s2_96380 = (-12.2); double t_96381 = (-5.8); Value cream_96382 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t229829[] = {l_96379, Value(s2_96380), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_96382}; call(G.onEnd_4286, undefined, t229829, uint32_t(7)); });
(void)({ const Value t229830[] = {l_96379, Value(s2_96380), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_4286, undefined, t229830, uint32_t(8)); });
(void)({ const Value t229831[] = {l_96379, Value(t_96381), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_96382}; call(G.onEnd_4286, undefined, t229831, uint32_t(7)); });
for (Walk t229832(listed({listed({Value(s2_96380), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_96380), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_96381), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_96381), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t229832.next();) { const Value t229833 = listOf(t229832.now()); Value o_96383 = element(t229833, 0.0); Value y_96384 = element(t229833, 1.0); Value w_96385 = element(t229833, 2.0); Value c2_96386 = element(t229833, 3.0);
(void)({ const Value t229834[] = {l_96379, o_96383, Value(27.4), y_96384, w_96385, Value(0.13), c2_96386, Value(0.07)}; call(G.onEnd_4286, undefined, t229834, uint32_t(8)); });
}
return undefined;
}
// function 132641
Value w16220(const Call& c) { (void)c;     Value l_96827 = c[0]; 
return ({ const Value t230402 = ({ const Value t230400 = l_96827; ({ const Value t230401[] = {regex(TX(13830), "g")}; invoke(t230400, NM(309), SITE(143938), t230401, uint32_t(1)); }); }); ({ const Value t230403[] = {Value(function(w16221, "", 1, {}, 2))}; invoke(t230402, NM(16), SITE(143939), t230403, uint32_t(1)); }); });
}
// at 132663
Value w16227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96838 = c[0]; Value d_96839 = c[1]; 
(void)({ const Value t230426 = listed({X_96838, d_96839}); set(self, NM(127), t230426, SITE(143958)); t230426; });
return self;
}
// power 133203
Value w16284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97298 = c[0]; Value d_97299 = c[1]; 
(void)({ const Value t231294 = self; ({ const Value t231295[] = {X_97298, d_97299}; invoke(t231294, NM(81), SITE(144363), t231295, uint32_t(2)); }); });
(void)({ const Value t231296 = self; ({ const Value t231297[] = {X_97298, add(X_97298, Value(1.5)), d_97299, add(d_97299, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t231296, NM(476), SITE(144364), t231297, uint32_t(7)); }); });
(void)({ const Value t231298 = self; ({ const Value t231299[] = {add(X_97298, Value(0.15)), add(X_97298, Value(0.7)), add(d_97299, Value(0.1)), add(d_97299, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t231298, NM(476), SITE(144365), t231299, uint32_t(7)); }); });
(void)({ const Value t231300 = self; ({ const Value t231301[] = {add(X_97298, Value(0.82)), add(X_97298, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_97299) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t231300, NM(621), SITE(144366), t231301, uint32_t(6)); }); });
(void)({ const Value t231302 = self; ({ const Value t231303[] = {add(X_97298, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_97299) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t231302, NM(349), SITE(144367), t231303, uint32_t(5)); }); });
for (Walk t231304(listed({add(X_97298, Value(0.3)), add(X_97298, Value(1.2))})); t231304.next();) { Value q2_97300 = t231304.now();
(void)({ const Value t231305 = self; ({ const Value t231306[] = {q2_97300, Value(0.2), Value(0.2), add(d_97299, Value(0.05)), get(G.C2_4379, NM(979), SITE(144368))}; invoke(t231305, NM(349), SITE(144369), t231306, uint32_t(5)); }); });
}
(void)({ const Value t231307 = self; ({ const Value t231308[] = {add(X_97298, Value(0.35)), add(d_97299, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_4379, NM(2478), SITE(144370))}; invoke(t231307, NM(725), SITE(144371), t231308, uint32_t(6)); }); });
(void)({ const Value t231309 = self; ({ const Value t231310[] = {add(X_97298, Value(1.75)), add(X_97298, Value(2.1)), add(d_97299, Value(0.2)), add(d_97299, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t231309, NM(476), SITE(144372), t231310, uint32_t(7)); }); });
(void)({ const Value t231311 = get(self, NM(1919), SITE(144373)); ({ const Value t231312[] = {made(SHAPE(2253), {add(X_97298, Value(0.35)), add(d_97299, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t231311, NM(2), SITE(144374), t231312, uint32_t(1)); }); });
return undefined;
}
// one11 134546
Value f16385(double a2_97906, double l_97907, double w_97908) { 
double s2_97909 = std::sin(a2_97906); double c2_97910 = std::cos(a2_97906);
return ({ const Value t233130 = listed({listed({Value((-0.16)), Value((-w_97908))}), listed({Value((-0.16)), Value(w_97908)}), listed({Value(l_97907), Value((w_97908 * 0.6))}), listed({Value(l_97907), Value(((-w_97908) * 0.6))})}); ({ const Value t233131[] = {Value(function(w16386, "", 1, {Value(s2_97909), Value(c2_97910)}, 2))}; invoke(t233130, NM(16), SITE(145279), t233131, uint32_t(1)); }); });
}
// function 135805
Value w16458(const Call& c) { (void)c;     Value a2_98232 = c[0]; Value b_98233 = c[1]; 
return Value(({ const double t233764 = ({ Value t233762 = element(b_98233, 0.0); (num(t233762) - num(element(a2_98232, 0.0))); }); truthy(t233764) ? t233764 : ({ Value t233763 = element(b_98233, 1.0); (num(t233763) - num(element(a2_98232, 1.0))); }); }));
}
// constructor 135880
Value w16468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98271 = c[0]; Value w_98272 = c[1]; Value st6_98273 = c[2]; 
(void)({ const Value t233804 = gl_98271; set(self, NM(522), t233804, SITE(145753)); t233804; });
(void)({ const Value t233805 = w_98272; set(self, NM(4), t233805, SITE(145754)); t233805; });
(void)({ const Value t233806 = st6_98273; set(self, NM(268), t233806, SITE(145755)); t233806; });
(void)({ const Value t233807 = construct(global(NM(679), SITE(145756)), nullptr, uint32_t(0)); set(self, NM(2796), t233807, SITE(145757)); t233807; });
(void)({ const Value t233812 = ({ const Value t233810 = ({ const Value t233808 = global(NM(5), SITE(145758)); ({ const Value t233809[] = {TX(19)}; invoke(t233808, NM(41), SITE(145759), t233809, uint32_t(1)); }); }); ({ const Value t233811[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t233810, NM(43), SITE(145760), t233811, uint32_t(2)); }); }); set(self, NM(186), t233812, SITE(145761)); t233812; });
(void)({ const Value t233817 = ({ const Value t233815 = ({ const Value t233813 = global(NM(5), SITE(145762)); ({ const Value t233814[] = {TX(19)}; invoke(t233813, NM(41), SITE(145763), t233814, uint32_t(1)); }); }); ({ const Value t233816[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t233815, NM(43), SITE(145764), t233816, uint32_t(2)); }); }); set(self, NM(1801), t233817, SITE(145765)); t233817; });
(void)({ const Value t233818 = null; set(self, NM(3423), t233818, SITE(145766)); t233818; });
return self;
}
// function 135906
Value w16473(const Call& c) { (void)c;     Value q2_98288 = c[0]; 
return made(SHAPE(538), {get(q2_98288, NM(60), SITE(145794)), get(q2_98288, NM(129), SITE(145795))});
}
// w 137033
double f16732(Value m3_99615, double u0_99610, double u1_99611) { 
return (u0_99610 + (((u1_99611 - u0_99610) * num(add(m3_99615, Value(1.0)))) / 2.0));
}
// meet 138511
Value w16805(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_8108;
}
// toFro3 140839
Value w16903(const Call& c) { (void)c;     Value X_100170 = c[0]; 
double m3_100171 = Jmod((Jmod(num(X_100170), 8000.0) + 8000.0), 8000.0);
return Value(((m3_100171 > 4000.0) ? (8000.0 - m3_100171) : m3_100171));
}
// function 141518
Value w16995(const Call& c) { (void)c;   const double s2_100758 = num(c.fn->held_()[0]);  Value i_100759 = c[0]; 
return Value((less(Value(s2_100758), get(i_100759, NM(103), SITE(149254)), 1) && less(Value(s2_100758), get(i_100759, NM(101), SITE(149255)), 0)));
}
// function 141662
Value w17022(const Call& c) { (void)c;   const Value J4_100784 = c.fn->held_()[0];  Value q2_100876 = c[0]; Value j_100877 = c[1]; 
return ({ const bool t238662 = less(j_100877, J4_100784, 3); !t238662 ? Value(t238662) : get(get(q2_100876, NM(1195), SITE(149440)), NM(586), SITE(149441)); });
}
// q42 142059
Value f17095(Value A3_101207, Value B14_101208, Value C7_101209, Value D11_101210, Value c3_101211, Value d_101199, Value L5_101148) { 
return (less(d_101199, Value(0.0), 1) ? ({ const Value t239201 = L5_101148; ({ const Value t239202[] = {A3_101207, B14_101208, C7_101209, D11_101210, c3_101211, Value(3.0)}; invoke(t239201, NM(1749), SITE(149886), t239202, uint32_t(6)); }); }) : ({ const Value t239203 = L5_101148; ({ const Value t239204[] = {B14_101208, A3_101207, D11_101210, C7_101209, c3_101211, Value(3.0)}; invoke(t239203, NM(1749), SITE(149887), t239204, uint32_t(6)); }); }));
}
// function 142471
Value w17167(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_101672 = c.fn->held_()[0]; const Value W9_101667 = c.fn->held_()[1];  Value e_101673 = c[0]; 
return Value(({ double t239979 = std::fabs((num(get(e_101673, NM(103), SITE(150579))) - num(m3_101672))); less(Value(t239979), ({ Value t239978 = get(G.STOP_1480, NM(123), SITE(150580)); add(t239978, Value((num(W9_101667) / 2.0))); }), 0); }));
}
// pt 143037
Value f17238(Value v_102211, double y_102212, Value P15_102207, Value O2_102208, Value i_102149, Value out10_102150) { Globals& G = *now_; 
Value o3_102213 = ({ const Value t241056[] = {P15_102207, add(O2_102208, Value((num(get(i_102149, NM(271), SITE(151857))) * num(v_102211))))}; call(G.lay3_4147, undefined, t241056, uint32_t(2)); });
return listed({({ Value t241057 = get(P15_102207, NM(7), SITE(151858)); add(t241057, element(o3_102213, 0.0)); }), Value((({ Value t241058 = get(P15_102207, NM(542), SITE(151859)); (num(t241058) - num(get(out10_102150, NM(8), SITE(151860)))); }) + y_102212)), ({ Value t241059 = get(P15_102207, NM(493), SITE(151861)); add(t241059, element(o3_102213, 1.0)); })});
}
// function 145067
Value w17339(const Call& c) { (void)c;   const Value b_102654 = c.fn->held_()[0];  Value v_102655 = c[0]; Value i_102656 = c[1]; 
return Value((num(v_102655) - num(element(b_102654, i_102656))));
}
// ring7 145178
Value f17379(Value z_102803, double k_102804, Value d_102793, double C7_102794, double S44_102795) { 
return ({ const Value t242511 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t242512[] = {Value(function(w17380, "", 1, {Value(k_102804), z_102803, d_102793, Value(C7_102794), Value(S44_102795)}, 2))}; invoke(t242511, NM(16), SITE(153163), t242512, uint32_t(1)); }); });
}
// shows2 147688
Value w17592(const Call& c) { (void)c;     Value q2_103899 = c[0]; Value A3_103900 = c[1]; 
Value o_103901 = get(q2_103899, NM(171), SITE(155538)); Value e_103902 = get(A3_103900, NM(287), SITE(155539)); Value a2_103903 = get(q2_103899, NM(60), SITE(155540)); double back6_103904 = ({ double t245238 = (({ Value t245236 = element(e_103902, 0.0); (num(t245236) - num(get(q2_103899, NM(7), SITE(155541)))); }) * (-std::sin(num(a2_103903)))); (t245238 + (({ Value t245237 = element(e_103902, 2.0); (num(t245237) - num(get(q2_103899, NM(493), SITE(155542)))); }) * std::cos(num(a2_103903)))); });
return Value(((back6_103904 > (((-num(get(get(q2_103899, NM(124), SITE(155543)), NM(85), SITE(155544)))) / 2.0) - 0.5)) && (!truthy(o_103901) || ({ Value t245246 = get(q2_103899, NM(126), SITE(155545)); equal(t245246, Value((num(({ const Value t245245 = ({ Value t245240; t245240 = ({ const Value t245244 = ({ const Value t245243 = ({ const Value t245241 = get(get(A3_103900, NM(173), SITE(155546)), NM(1508), SITE(155547)); ({ const Value t245242[] = {element(get(o_103901, NM(3606), SITE(155548)), 0.0)}; invoke(t245241, NM(75), SITE(155549), t245242, uint32_t(1)); }); }); if (t245243.none()) goto L245239; get(t245243, NM(798), SITE(155550)); }); if (t245244.none()) goto L245239; lengthOf(t245244, SITE(155551)); }); L245239: t245240; }); truthy(t245245) ? t245245 : Value(1.0); })) - 1.0))); }))));
}
// function 148925
Value w17695(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104482 = c.fn->held_()[0]; const Value back6_104494 = c.fn->held_()[1];  Value q2_104567 = c[0]; 
return Value(({ Value t247458 = ({ Value t247457 = get(q2_104567, NM(103), SITE(157550)); add(t247457, Value(G.PIECE_4679)); }); less(t247458, Value(((num(s2_104482) - num(back6_104494)) - 4.0)), 1); }));
}
// constructor 149829
Value w17801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_105149 = c[0]; Value o_105150 = c[1]; Value f3_105151 = c[2]; 
(void)({ const Value t248644[] = {c2_105149, o_105150}; superCall(self, c.fn, t248644, uint32_t(2), fresh); });
(void)({ const Value t248645 = f3_105151; set(self, NM(372), t248645, SITE(158554)); t248645; });
return self;
}
// function 150743
Value w17871(const Call& c) { (void)c;   const Value x_105656 = c.fn->held_()[0];  const Value t250032 = listOf(c[0]); Value e_105720 = element(t250032, 0.0); Value g_105721 = element(t250032, 1.0); Value i_105722 = c[1]; 
return (truthy(i_105722) ? ({ const Value t250033 = x_105656; ({ const Value t250034[] = {e_105720, g_105721}; invoke(t250033, NM(276), SITE(159834), t250034, uint32_t(2)); }); }) : ({ const Value t250035 = x_105656; ({ const Value t250036[] = {e_105720, g_105721}; invoke(t250035, NM(326), SITE(159835), t250036, uint32_t(2)); }); }));
}
// stand 151309
Value w17905(const Call& c) { Globals& G = *now_; (void)c;     Value o_105883 = c[0]; Value u_105884 = c[1]; 
return ({ const Value t250262[] = {o_105883, Value(G.STAND2_5034), Value((1.0 + (std::sin((num(u_105884) * 1.4)) * 0.5))), Value(2.0), TX(2299), TX(55)}; call(G.pose3_5050, undefined, t250262, uint32_t(6)); });
}
// dust 151338
Value w17911(const Call& c) { Globals& G = *now_; (void)c;     Value o_105898 = c[0]; Value u_105899 = c[1]; 
bool leg3_105900 = (Jmod(num(u_105899), 2.2) > 1.1); double w_105901 = (std::sin(((num(u_105899) * G.TAU63_5010) * 2.6)) * 0.06);
(void)({ const Value t250309[] = {o_105898, Value((G.STAND2_5034 - (0.03 * double(leg3_105900)))), Value((leg3_105900 ? 26.0 : 6.0)), Value((leg3_105900 ? 30.0 : 22.0)), (leg3_105900 ? TX(14026) : TX(4209)), (leg3_105900 ? TX(14027) : TX(4209))}; call(G.pose3_5050, undefined, t250309, uint32_t(6)); });
(void)({ const Value t250310 = o_105898; const Value t250311 = Value(10.0); const Value t250312 = element(t250310, t250311); const Value t250313 = add(t250312, Value(w_105901)); put(t250310, t250311, t250313); t250313; });
(void)({ const Value t250314 = o_105898; const Value t250315 = Value(12.0); const Value t250316 = element(t250314, t250315); const double t250317 = (num(t250316) - w_105901); put(t250314, t250315, Value(t250317)); t250317; });
return undefined;
}
// thumb 151364
Value w17916(const Call& c) { Globals& G = *now_; (void)c;     Value o_105912 = c[0]; Value u_105913 = c[1]; 
(void)({ const Value t250345[] = {o_105912, Value(G.STAND2_5034), Value((-1.0)), Value((-3.0)), TX(1209), TX(2299)}; call(G.pose3_5050, undefined, t250345, uint32_t(6)); });
Value s2_105914 = ({ const Value t250346[] = {Value((num(u_105913) * 4.0))}; call(G.ease10_5017, undefined, t250346, uint32_t(1)); });
(void)({ const Value t250348 = ({ const Value t250347[] = {Value(0.05), Value(0.5), s2_105914}; call(G.mix12_5016, undefined, t250347, uint32_t(3)); }); put(o_105912, Value(11.0), t250348); t250348; });
(void)({ const Value t250350 = ({ const Value t250349[] = {Value((-0.62)), Value(0.04), s2_105914}; call(G.mix12_5016, undefined, t250349, uint32_t(3)); }); put(o_105912, Value(12.0), t250350); t250350; });
return undefined;
}
// hold 151604
Value w17939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105984 = c[0]; Value what_105985 = c[1]; 
if (((((equal(what_105985, TX(1140)) || equal(what_105985, TX(498))) || equal(what_105985, TX(1735))) || equal(what_105985, TX(1213))) || equal(what_105985, TX(617)))) {
return undefined;
}
if (equal(get(self, NM(84), SITE(160165)), TX(1140))) {
{
(void)({ const double t250634 = ((num(element(n3_105984, 11.0)) * 0.2) + 0.02); put(n3_105984, Value(11.0), Value(t250634)); t250634; });
(void)({ const double t250635 = (-0.655); put(n3_105984, Value(12.0), Value(t250635)); t250635; });
if (equal(what_105985, TX(501))) {
(void)({ const double t250636 = ((-3.0) * G.D6_5011); put(n3_105984, Value(1.0), Value(t250636)); t250636; });
}
}
} else {
if ((equal(get(self, NM(84), SITE(160166)), TX(2774)) || equal(get(self, NM(84), SITE(160167)), TX(267)))) {
{
if ((!equal(what_105985, TX(1413)) && !equal(what_105985, TX(1237)))) {
{
(void)({ const double t250637 = ((num(element(n3_105984, 9.0)) * 0.25) + 0.02); put(n3_105984, Value(9.0), Value(t250637)); t250637; });
(void)({ const double t250638 = (-0.6); put(n3_105984, Value(10.0), Value(t250638)); t250638; });
}
}
}
} else {
if (equal(get(self, NM(84), SITE(160168)), TX(2785))) {
{
(void)({ const Value t250639[] = {n3_105984, Value(0.0), TX(1375)}; call(G.hand_5051, undefined, t250639, uint32_t(3)); });
(void)({ const Value t250640[] = {n3_105984, Value(1.0), TX(1375)}; call(G.hand_5051, undefined, t250640, uint32_t(3)); });
}
}
}
}
return undefined;
}
// lean 152283
Value w17978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106170 = c[0]; Value y_106171 = c[1]; 
(void)({ const Value t251192 = self; ({ const Value t251193[] = {x_106170, y_106171}; invoke(t251192, NM(1136), SITE(160711), t251193, uint32_t(2)); }); });
return listed({get(self, NM(185), SITE(160712)), get(self, NM(865), SITE(160713))});
}
// see3 152372
Value f17988(double d_106248) { Globals& G = *now_; 
return ({ const Value t251546[] = {Value(d_106248), Value(0.4)}; call(G.turn5_5068, undefined, t251546, uint32_t(2)); });
}
// clamp20 153789
Value w18067(const Call& c) { (void)c;     Value x_106927 = c[0]; Value t253671 = c[1]; if (t253671.undef()) t253671 = Value(0.0); Value a2_106928 = t253671; Value t253672 = c[2]; if (t253672.undef()) t253672 = Value(1.0); Value b_106929 = t253672; 
return (less(x_106927, a2_106928, 0) ? a2_106928 : (less(x_106927, b_106929, 1) ? b_106929 : x_106927));
}
// steam 154319
Value w18105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107306 = c[0]; Value q2_107307 = c[1]; Value L5_107308 = c[2]; 
Value C7_107309 = get(self, NM(186), SITE(163582)); Value f3_107310 = get(self, NM(767), SITE(163583)); Value u_107311 = get(self, NM(174), SITE(163584));
if (truthy(({ const Value t254552 = ({ const Value t254551 = ({ const Value t254550 = ({ const Value t254549 = ({ const Value t254548 = get(A3_107306, NM(3616), SITE(163585)); truthy(t254548) ? t254548 : Value(!equal(get(self, NM(83), SITE(163586)), TX(1563))); }); truthy(t254549) ? t254549 : Value(!less(get(C7_107309, NM(2134), SITE(163587)), Value(0.2), 1)); }); truthy(t254550) ? t254550 : Value(less(u_107311, Value(0.0), 0)); }); truthy(t254551) ? t254551 : Value(less(u_107311, Value(9.0), 1)); }); truthy(t254552) ? t254552 : Value(equal(get(C7_107309, NM(83), SITE(163588)), TX(772))); }))) {
return undefined;
}
double v_107312 = std::fabs(num(({ const Value t254553 = get(f3_107310, NM(296), SITE(163589)); !t254553.none() ? t254553 : get(self, NM(1110), SITE(163590)); }))); double much2_107313 = ({ double t254556 = ({ double t254554 = (0.45 + (0.55 * std::exp(((-num(u_107311)) * 0.7)))); (t254554 * std::exp(((-Jmax(0.0, (num(u_107311) - 4.0))) * 0.6))); }); (t254556 * num(({ const Value t254555[] = {Value((num(u_107311) * 7.0))}; call(G.clamp20_5088, undefined, t254555, uint32_t(1)); }))); }); double T6_107314 = (1.15 / (0.7 + (v_107312 * 0.07))); Value mid6_107315 = (truthy(get(self, NM(484), SITE(163595))) ? get(get(self, NM(124), SITE(163591)), NM(642), SITE(163592)) : Value(({ Value t254557 = get(f3_107310, NM(321), SITE(163593)); (num(t254557) - num(get(C7_107309, NM(148), SITE(163594)))); }))); Value white2_107316 = ({ const Value t254558 = L5_107308; ({ const Value t254559[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t254558, NM(193), SITE(163596), t254559, uint32_t(1)); }); }); Value blue2_107317 = ({ const Value t254560 = L5_107308; ({ const Value t254561[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t254560, NM(193), SITE(163597), t254561, uint32_t(1)); }); });
Value o_107318 = ({ const Value t254562 = self; ({ const Value t254563[] = {A3_107306, q2_107307, mid6_107315, get(get(self, NM(124), SITE(163598)), NM(271), SITE(163599)), Value(0.0)}; invoke(t254562, NM(81), SITE(163600), t254563, uint32_t(5)); }); }); double eye5_107319 = ({ double t254568 = ({ double t254565 = ({ Value t254564 = element(get(A3_107306, NM(287), SITE(163601)), 0.0); (num(t254564) - num(element(o_107318, 0.0))); }); (t254565 * num(element(get(A3_107306, NM(1822), SITE(163602)), 0.0))); }); (t254568 + ({ double t254567 = ({ Value t254566 = element(get(A3_107306, NM(287), SITE(163603)), 2.0); (num(t254566) - num(element(o_107318, 2.0))); }); (t254567 * num(element(get(A3_107306, NM(1822), SITE(163604)), 2.0))); })); }); double from4_107320 = (num(get(C7_107309, NM(85), SITE(163605))) * 0.44);
{ double i_107321 = 0.0;
for (; (i_107321 < 22.0); (i_107321 = (i_107321 + 1.0))) {
{
double a2_107322 = ({ double t254570 = (num(u_107311) / T6_107314); (t254570 + (i_107321 / 22.0)); }); double w_107323 = Jmod(a2_107322, 1.0); double n3_107324 = ((std::floor(a2_107322) * 22.0) + i_107321); Value x_107325 = ({ const Value t254571[] = {Value((from4_107320 - (0.5 * num(({ const Value t254572[] = {Value((n3_107324 + 5.0))}; call(G.rand_5094, undefined, t254572, uint32_t(1)); }))))), Value((eye5_107319 + 0.8)), Value(w_107323)}; call(G.mix13_5089, undefined, t254571, uint32_t(3)); }); double near15_107326 = (num(x_107325) - eye5_107319);
if ((near15_107326 < 0.75)) {
continue;
}
double side8_107327 = (({ double t254574 = (num(({ const Value t254573[] = {Value((n3_107324 + 9.0))}; call(G.rand_5094, undefined, t254573, uint32_t(1)); })) - 0.5); (t254574 * num(get(C7_107309, NM(4), SITE(163606)))); }) * (0.85 + (0.3 * w_107323))); Value y_107328 = ({ const Value t254575[] = {Value((num(get(C7_107309, NM(140), SITE(163607))) * 0.52)), Value(({ double t254578 = (({ Value t254576 = element(get(A3_107306, NM(287), SITE(163608)), 1.0); (num(t254576) - num(element(o_107318, 1.0))); }) - 0.25); (t254578 + (0.55 * num(({ const Value t254577[] = {Value((n3_107324 + 7.0))}; call(G.rand_5094, undefined, t254577, uint32_t(1)); })))); })), Value(Jpow(w_107323, 0.8))}; call(G.mix13_5089, undefined, t254575, uint32_t(3)); }); Value p_107329 = ({ const Value t254579 = self; ({ const Value t254580[] = {A3_107306, q2_107307, add(mid6_107315, x_107325), add(get(get(self, NM(124), SITE(163609)), NM(271), SITE(163610)), Value(side8_107327)), y_107328}; invoke(t254579, NM(81), SITE(163611), t254580, uint32_t(5)); }); });
(void)({ const Value t254581 = get(A3_107306, NM(3163), SITE(163612)); ({ const Value t254582[] = {element(p_107329, 0.0), element(p_107329, 1.0), element(p_107329, 2.0), Value((0.24 + (0.46 * w_107323))), (less(({ const Value t254583[] = {Value((n3_107324 + 1.0))}; call(G.rand_5094, undefined, t254583, uint32_t(1)); }), Value(0.65), 0) ? white2_107316 : blue2_107317), Value(Jmin(1.0, ({ double t254586 = ((((0.85 * much2_107313) * Jmin(1.0, (w_107323 * 5.0))) * (1.0 - (w_107323 * 0.55))) * num(({ const Value t254584[] = {Value(((near15_107326 - 0.75) / 0.4))}; call(G.clamp20_5088, undefined, t254584, uint32_t(1)); }))); (t254586 / num(({ const Value t254585[] = {Value(((near15_107326 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp20_5088, undefined, t254585, uint32_t(2)); }))); })))}; invoke(t254581, NM(261), SITE(163613), t254582, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 154771
Value w18149(const Call& c) { (void)c;   const Value st6_107488 = c.fn->held_()[0];  Value q3_107516 = c[0]; 
return Value(((({ Value t255207 = get(q3_107516, NM(103), SITE(164258)); (num(t255207) - num(get(st6_107488, NM(103), SITE(164259)))); }) < 400.0) && (({ Value t255208 = get(q3_107516, NM(101), SITE(164260)); (num(t255208) - num(get(st6_107488, NM(103), SITE(164261)))); }) > (-40.0))));
}
// paint 154771
Value w18150(const Call& c) { (void)c;     Value v_107517 = c[0]; 
return ({ const Value t255209 = v_107517; ({ const Value t255210[] = {Value(function(w18151, "", 2, {}, 2))}; invoke(t255209, NM(16), SITE(164262), t255210, uint32_t(1)); }); });
}
// constructor 158134
Value w18461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_108800 = c[0]; 
(void)({ const Value t259131 = app_108800; set(self, NM(60), t259131, SITE(168129)); t259131; });
(void)({ const Value t259132 = TX(2); set(self, NM(2526), t259132, SITE(168130)); t259132; });
(void)({ const double t259133 = 0.0; set(self, NM(81), Value(t259133), SITE(168131)); t259133; });
(void)({ const Value t259134 = TX(2); set(self, NM(653), t259134, SITE(168132)); t259134; });
(void)({ const Value t259135 = TX(2); set(self, NM(3944), t259135, SITE(168133)); t259135; });
(void)({ const Value t259136 = TX(2); set(self, NM(2818), t259136, SITE(168134)); t259136; });
(void)({ const Value t259137 = Value(array()); set(self, NM(659), t259137, SITE(168135)); t259137; });
(void)({ const Value t259138 = null; set(self, NM(1308), t259138, SITE(168136)); t259138; });
(void)({ const Value t259139 = TX(2); set(self, NM(2319), t259139, SITE(168137)); t259139; });
(void)({ const Value t259140 = null; set(self, NM(1820), t259140, SITE(168138)); t259140; });
(void)({ const double t259141 = 0.0; set(self, NM(255), Value(t259141), SITE(168139)); t259141; });
(void)({ const Value t259142 = TX(2); set(self, NM(91), t259142, SITE(168140)); t259142; });
(void)({ const bool t259143 = false; set(self, NM(2162), Value(t259143), SITE(168141)); t259143; });
(void)({ const Value t259144 = null; set(self, NM(2558), t259144, SITE(168142)); t259144; });
(void)({ const Value t259145 = null; set(self, NM(2166), t259145, SITE(168143)); t259145; });
(void)({ const Value t259147 = ({ const Value t259146 = null; set(self, NM(484), t259146, SITE(168144)); t259146; }); set(self, NM(602), t259147, SITE(168145)); t259147; });
(void)({ const Value t259148 = TX(2); set(self, NM(2494), t259148, SITE(168146)); t259148; });
(void)({ const Value t259150 = ({ const Value t259149[] = {self}; construct(G.RoadEvening_5288, t259149, uint32_t(1)); }); set(self, NM(695), t259150, SITE(168147)); t259150; });
return self;
}
// roar 158517
Value w18504(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108945 = c[0]; 
return ({ const bool t259583 = ({ Value t259580 = get(c2_108945, NM(2861), SITE(168746)); equal(t259580, Value(G.RUN5_5304)); }); t259583 ? Value(t259583) : ({ const bool t259582 = ({ Value t259581 = get(c2_108945, NM(2861), SITE(168747)); less(t259581, Value(G.RUN5_5304), 0); }); !t259582 ? Value(t259582) : get(get(get(c2_108945, NM(219), SITE(168748)), NM(2236), SITE(168749)), NM(3978), SITE(168750)); }); });
}
// function 159168
Value w18554(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109093 = c.fn->held_()[0];  Value t_109095 = c[0]; 
return Value(less(Value((num(get(self, NM(174), SITE(169533))) - num(t_109095))), s2_109093, 0));
}
// function 159387
Value w18595(const Call& c) { (void)c;     Value o_109225 = c[0]; 
return get(o_109225, NM(51), SITE(170017));
}
// function 159711
Value w18760(const Call& c) { Globals& G = *now_; (void)c;     Value e_109428 = c[0]; 
return Value((({ double t262250 = ({ double t262247 = ({ Value t262243 = ({ Value t262241 = ({ Value t262238 = ({ const Value t262234 = e_109428; ({ const Value t262235[] = {Value(1500.0)}; invoke(t262234, NM(450), SITE(170736), t262235, uint32_t(1)); }); }); add(t262238, Value((0.5 * num(({ const Value t262236 = e_109428; ({ const Value t262237[] = {TX(492)}; invoke(t262236, NM(81), SITE(170737), t262237, uint32_t(1)); }); }))))); }); add(t262241, ({ const Value t262239 = e_109428; ({ const Value t262240[] = {TX(765), Value(1000.0)}; invoke(t262239, NM(2416), SITE(170738), t262240, uint32_t(2)); }); })); }); (num(t262243) * num(({ const Value t262242[] = {e_109428}; call(G.week_5328, undefined, t262242, uint32_t(1)); }))); }); (t262247 * num(({ Value t262246 = ({ const Value t262244[] = {e_109428, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_5327, undefined, t262244, uint32_t(4)); }); add(t262246, ({ const Value t262245[] = {e_109428, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_5327, undefined, t262245, uint32_t(4)); })); }))); }); (t262250 * ((equal(get(e_109428, NM(104), SITE(170740)), TX(49)) || equal(get(e_109428, NM(104), SITE(170741)), TX(56))) ? (1.0 - num(({ const Value t262248 = e_109428; ({ const Value t262249[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t262248, NM(678), SITE(170739), t262249, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// big2 159743
Value w18789(const Call& c) { Globals& G = *now_; (void)c;     Value e_109457 = c[0]; 
return ({ const Value t262412[] = {e_109457, TX(601), TX(546), TX(547), TX(11735), TX(610), TX(52), TX(14443), TX(2103), TX(2119), TX(11591), TX(14461), TX(14448), TX(14450), TX(2246), TX(494), TX(2108), TX(773), TX(14472), TX(14465), TX(2273), TX(2103)}; call(G.at16_5326, undefined, t262412, uint32_t(22)); });
}
// function 159958
Value w18940(const Call& c) { (void)c;     Value e_109616 = c[0]; 
return Value((({ Value t263309 = ({ const Value t263305 = e_109616; ({ const Value t263306[] = {TX(646)}; invoke(t263305, NM(81), SITE(171299), t263306, uint32_t(1)); }); }); (num(t263309) * num(({ const Value t263307 = e_109616; ({ const Value t263308[] = {Value((-3.0)), Value(1.0)}; invoke(t263307, NM(651), SITE(171300), t263308, uint32_t(2)); }); }))); }) * 1.6));
}
// do 160437
Value w19043(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_109882 = c.fn->held_()[0]; const Value x_109893 = c.fn->held_()[1]; const Value z2_109894 = c.fn->held_()[2]; const double L5_109884 = num(c.fn->held_()[3]);   
return ({ const Value t264471 = get(self, NM(171), SITE(172273)); ({ const Value t264472[] = {made(SHAPE(2594), {element(({ const Value t264473 = self; ({ const Value t264474[] = {k_109882}; invoke(t264473, NM(4089), SITE(172274), t264474, uint32_t(1)); }); }), 0.0), TX(1679), x_109893, z2_109894, Value(12.0), Value(Jmin(43.0, num(({ const Value t264475 = self; ({ const Value t264476[] = {Value(L5_109884), x_109893, z2_109894, Value(12.0)}; invoke(t264475, NM(4088), SITE(172275), t264476, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t264471, NM(1103), SITE(172276), t264472, uint32_t(1)); }); });
}
// credits 160752
Value w19075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t264915 = ({ const Value t264913 = global(NM(50), SITE(172705)); ({ const Value t264914[] = {get(self, NM(4103), SITE(172706))}; invoke(t264913, NM(1411), SITE(172707), t264914, uint32_t(1)); }); }); ({ const Value t264916[] = {Value(function(w19076, "", 1, {}, 2))}; invoke(t264915, NM(16), SITE(172708), t264916, uint32_t(1)); }); });
}
// pick 161074
Value w19101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_110138 = ({ const Value t265464 = self; Value t265463 = get(t265464, NM(2116), SITE(173205)); if (!truthy(t265463)) { t265463 = Value(object()); set(t265464, NM(2116), t265463, SITE(173206)); } t265463; }); Value L5_110139 = ({ const Value t265467 = ({ const Value t265465 = global(NM(50), SITE(173207)); ({ const Value t265466[] = {get(self, NM(4103), SITE(173208))}; invoke(t265465, NM(112), SITE(173209), t265466, uint32_t(1)); }); }); ({ const Value t265468[] = {Value(function(w19102, "", 1, {self}, 2))}; invoke(t265467, NM(70), SITE(173210), t265468, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110139, SITE(173211)))) {
return null;
}
Value old3_110140 = ({ const Value t265469 = L5_110139; ({ const Value t265470[] = {Value(function(w19103, "", 1, {H7_110138}, 2))}; invoke(t265469, NM(70), SITE(173212), t265470, uint32_t(1)); }); }); double base11_110141 = num((truthy(lengthOf(old3_110140, SITE(173216))) ? ({ const Value t265471 = global(NM(14), SITE(173213)); ({ Arr* t265472 = array(1); spread(t265472, ({ const Value t265473 = old3_110140; ({ const Value t265474[] = {Value(function(w19104, "", 1, {H7_110138}, 2))}; invoke(t265473, NM(16), SITE(173214), t265474, uint32_t(1)); }); })); const Value t265472r = invoke(t265471, NM(134), SITE(173215), t265472->a, uint32_t(t265472->n)); keep(t265472); t265472r; }); }) : Value(0.0)));
for (Walk t265475(L5_110139); t265475.next();) { Value k2_110152 = t265475.now();
(void)({ const Value t265477 = H7_110138; const Value t265478 = k2_110152; Value t265476 = element(t265477, t265478); if (!truthy(t265476)) { t265476 = listed({Value(base11_110141), Value(0.0)}); put(t265477, t265478, t265476); } t265476; });
}
double few2_110142 = num(({ const Value t265479 = global(NM(14), SITE(173217)); ({ Arr* t265480 = array(1); spread(t265480, ({ const Value t265481 = L5_110139; ({ const Value t265482[] = {Value(function(w19105, "", 1, {H7_110138}, 2))}; invoke(t265481, NM(16), SITE(173218), t265482, uint32_t(1)); }); })); const Value t265480r = invoke(t265479, NM(134), SITE(173219), t265480->a, uint32_t(t265480->n)); keep(t265480); t265480r; }); })); Value late3_110143 = ({ const Value t265488 = ({ const Value t265486 = ({ const Value t265484 = ({ Arr* t265483 = array(1); spread(t265483, L5_110139); Value{t265483}; }); ({ const Value t265485[] = {Value(function(w19106, "", 1, {H7_110138}, 2))}; invoke(t265484, NM(70), SITE(173220), t265485, uint32_t(1)); }); }); ({ const Value t265487[] = {Value(function(w19107, "", 2, {H7_110138}, 2))}; invoke(t265486, NM(78), SITE(173221), t265487, uint32_t(1)); }); }); ({ const Value t265489[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L5_110139, SITE(173222))) / 3.0)) | i32(0.0))))}; invoke(t265488, NM(74), SITE(173223), t265489, uint32_t(2)); }); }); Value F6_110144 = ({ const Value t265490 = L5_110139; ({ const Value t265491[] = {Value(function(w19108, "", 1, {H7_110138, Value(few2_110142)}, 2))}; invoke(t265490, NM(70), SITE(173224), t265491, uint32_t(1)); }); }); Value G22_110145 = ({ const Value t265492 = F6_110144; ({ const Value t265493[] = {Value(function(w19109, "", 1, {late3_110143}, 2))}; invoke(t265492, NM(70), SITE(173225), t265493, uint32_t(1)); }); }); Value N8_110146 = ({ const Value t265494 = F6_110144; ({ const Value t265495[] = {Value(function(w19110, "", 1, {late3_110143}, 2))}; invoke(t265494, NM(70), SITE(173226), t265495, uint32_t(1)); }); });
Value from4_110147 = (truthy(lengthOf(G22_110145, SITE(173228))) ? G22_110145 : (truthy(lengthOf(N8_110146, SITE(173227))) ? N8_110146 : F6_110144)); Value k_110148 = element(from4_110147, double(i32(({ Value t265497 = ({ const Value t265496 = self; invoke(t265496, NM(1383), SITE(173229), nullptr, uint32_t(0)); }); (num(t265497) * num(lengthOf(from4_110147, SITE(173230)))); })) | i32(0.0)));
(void)({ const Value t265500 = listed({Value((few2_110142 + 1.0)), ({ const Value t265499 = add(({ const Value t265498 = get(H7_110138, NM(81), SITE(173231)); truthy(t265498) ? t265498 : Value(0.0); }), Value(1.0)); set(H7_110138, NM(81), t265499, SITE(173232)); t265499; })}); put(H7_110138, k_110148, t265500); t265500; });
(void)({ Value t265502; t265502 = ({ const Value t265503 = self; const Value t265504 = get(t265503, NM(3151), SITE(173233)); if (t265504.none()) goto L265501; ({ const Value t265505[] = {H7_110138}; call(t265504, t265503, t265505, uint32_t(1)); }); }); L265501: t265502; });
return k_110148;
}
// hush 161201
Value w19124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t265667(({ Arr* t265668 = array(1); spread(t265668, get(self, NM(1474), SITE(173415))); Value{t265668}; })); t265667.next();) { Value v_110205 = t265667.now();
(void)({ const Value t265669 = self; ({ const Value t265670[] = {v_110205, Value(0.15)}; invoke(t265669, NM(1122), SITE(173416), t265670, uint32_t(2)); }); });
}
(void)({ const Value t265671 = Value(array()); set(self, NM(142), t265671, SITE(173417)); t265671; });
(void)({ const Value t265672 = self; ({ const Value t265673[] = {Value(0.15)}; invoke(t265672, NM(4107), SITE(173418), t265673, uint32_t(1)); }); });
for (Keys t265674(get(self, NM(588), SITE(173419))); t265674.next();) { Value k_110206 = t265674.now();
(void)({ const Value t265675 = self; ({ const Value t265676[] = {k_110206, Value(0.15)}; invoke(t265675, NM(4120), SITE(173420), t265676, uint32_t(2)); }); });
}
(void)({ const Value t265677 = null; set(self, NM(266), t265677, SITE(173421)); t265677; });
(void)({ const Value t265678 = null; set(self, NM(484), t265678, SITE(173422)); t265678; });
(void)({ const Value t265679 = get(self, NM(1508), SITE(173423)); invoke(t265679, NM(530), SITE(173424), nullptr, uint32_t(0)); });
(void)({ const Value t265680 = get(self, NM(4106), SITE(173425)); invoke(t265680, NM(530), SITE(173426), nullptr, uint32_t(0)); });
(void)({ const Value t265681 = null; set(self, NM(1286), t265681, SITE(173427)); t265681; });
(void)({ const double t265682 = 0.0; set(self, NM(489), Value(t265682), SITE(173428)); t265682; });
(void)({ Value t265684; t265684 = ({ const Value t265685 = self; const Value t265686 = get(t265685, NM(2089), SITE(173429)); if (t265686.none()) goto L265683; ({ const Value t265687[] = {made(SHAPE(2635), {get(self, NM(174), SITE(173430)), Value(true)})}; call(t265686, t265685, t265687, uint32_t(1)); }); }); L265683: t265684; });
return undefined;
}
// fetch 161215
Value w19125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110207 = c[0]; 
Value b_110208 = ({ const Value t265688 = get(self, NM(3247), SITE(173431)); ({ const Value t265689[] = {id_110207}; invoke(t265688, NM(75), SITE(173432), t265689, uint32_t(1)); }); });
if (truthy(b_110208)) {
{
(void)({ const Value t265690 = get(self, NM(3247), SITE(173433)); ({ const Value t265691[] = {id_110207}; invoke(t265690, NM(115), SITE(173434), t265691, uint32_t(1)); }); });
(void)({ const Value t265692 = get(self, NM(3247), SITE(173435)); ({ const Value t265693[] = {id_110207, b_110208}; invoke(t265692, NM(76), SITE(173436), t265693, uint32_t(2)); }); });
return b_110208;
}
}
(void)(b_110208 = ({ const Value t265700 = ({ const Value t265698 = ({ const Value t265696 = ({ const Value t265694[] = {({ const Value t265695[] = {glue({TX(14537), id_110207, TX(14429)}), TX(13947)}; construct(global(NM(3561), SITE(173438)), t265695, uint32_t(2)); })}; call(global(NM(1321), SITE(173437)), undefined, t265694, uint32_t(1)); }); ({ const Value t265697[] = {Value(function(w19126, "", 1, {}, 2))}; invoke(t265696, NM(1332), SITE(173439), t265697, uint32_t(1)); }); }); ({ const Value t265699[] = {Value(function(w19127, "", 0, {}, 2))}; invoke(t265698, NM(2816), SITE(173440), t265699, uint32_t(1)); }); }); ({ const Value t265701[] = {Value(function(w19128, "", 1, {id_110207, self}, 2))}; invoke(t265700, NM(1332), SITE(173441), t265701, uint32_t(1)); }); }));
(void)({ const Value t265702 = get(self, NM(3247), SITE(173442)); ({ const Value t265703[] = {id_110207, b_110208}; invoke(t265702, NM(76), SITE(173443), t265703, uint32_t(2)); }); });
if (less(get(get(self, NM(3247), SITE(173444)), NM(111), SITE(173445)), Value(90.0), 1)) {
(void)({ const Value t265704 = get(self, NM(3247), SITE(173446)); ({ const Value t265705[] = {get(({ const Value t265707 = ({ const Value t265706 = get(self, NM(3247), SITE(173447)); invoke(t265706, NM(112), SITE(173448), nullptr, uint32_t(0)); }); invoke(t265707, NM(113), SITE(173449), nullptr, uint32_t(0)); }), NM(114), SITE(173450))}; invoke(t265704, NM(115), SITE(173451), t265705, uint32_t(1)); }); });
}
return b_110208;
}
// function 162148
static Sleeper g19233(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_110604 = c.fn->held_()[0]; const Value take3_110608 = c.fn->held_()[1];  
Value P15_110643 = get(self, NM(876), SITE(174760)); Value id_110644 = ({ Value t267112; t267112 = ({ const Value t267113 = P15_110643; if (t267113.none()) goto L267111; get(t267113, NM(80), SITE(174761)); }); L267111: t267112; });
if ((!truthy(P15_110643) || ({ Value t267114 = get(P15_110643, NM(2345), SITE(174762)); !equal(t267114, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t267116; t267116 = ({ const Value t267117 = P15_110643; if (t267117.none()) goto L267115; get(t267117, NM(2345), SITE(174763)); }); L267115: t267116; }))) {
co_return undefined;
}
}
}
(void)({ const bool t267118 = false; set(P15_110643, NM(2345), Value(t267118), SITE(174764)); t267118; });
Value j_110645 = (co_await Wait{({ const Value t267120 = ({ const Value t267119[] = {f19225(add(id_110644, TX(14552)))}; call(global(NM(1321), SITE(174765)), undefined, t267119, uint32_t(1)); }); ({ const Value t267121[] = {Value(function(w19234, "", 0, {}, 2))}; invoke(t267120, NM(2816), SITE(174766), t267121, uint32_t(1)); }); })});
if (((!truthy(({ Value t267123; t267123 = ({ const Value t267124 = j_110645; if (t267124.none()) goto L267122; get(t267124, NM(1328), SITE(174767)); }); L267122: t267123; })) || !truthy(call(on14_110604, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(876), SITE(174768)), P15_110643))) {
co_return undefined;
}
Value d_110646 = (co_await Wait{({ const Value t267125 = j_110645; invoke(t267125, NM(1329), SITE(174769), nullptr, uint32_t(0)); })}); Value files_110647 = ({ const Value t267126 = get(d_110646, NM(798), SITE(174770)); truthy(t267126) ? t267126 : listed({add(id_110644, TX(14429))}); }); Value all6_110648 = ({ const Value t267127 = global(NM(50), SITE(174771)); ({ const Value t267128[] = {({ const Value t267129 = get(d_110646, NM(3979), SITE(174772)); truthy(t267129) ? t267129 : d_110646; })}; invoke(t267127, NM(71), SITE(174773), t267128, uint32_t(1)); }); });
{ Box* i_110650 = box(Value(0.0));
for (bool t267130 = false;; t267130 = true) { if (t267130) { i_110650 = box(i_110650->v); (i_110650->v = Value((num(i_110650->v) + 1.0)));
 } if (!({ Value t267131 = i_110650->v; less(t267131, lengthOf(files_110647, SITE(174774)), 0); })) break;
if (truthy(call(on14_110604, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t267132[] = {id_110644, element(files_110647, i_110650->v), ({ const Value t267133 = all6_110648; ({ const Value t267134[] = {Value(function(w19235, "", 1, {Value(reinterpret_cast<uint64_t>(i_110650), 0)}, 2))}; invoke(t267133, NM(70), SITE(174775), t267134, uint32_t(1)); }); }), ({ const Value t267135 = get(d_110646, NM(1715), SITE(174776)); truthy(t267135) ? t267135 : Value(24000.0); })}; call(take3_110608, undefined, t267132, uint32_t(4)); })});
}
} }
Value g_110649 = element(get(self, NM(296), SITE(174777)), id_110644);
(void)eraseAt(get(self, NM(296), SITE(174778)), id_110644);
if ((!truthy(g_110649) || !equal(get(self, NM(876), SITE(174779)), P15_110643))) {
co_return undefined;
}
(void)({ const bool t267136 = true; set(P15_110643, NM(2345), Value(t267136), SITE(174780)); t267136; });
for (Walk t267137(({ const Value t267139 = global(NM(50), SITE(174781)); ({ const Value t267140[] = {g_110649}; invoke(t267139, NM(71), SITE(174782), t267140, uint32_t(1)); }); })); t267137.next();) { const Value t267138 = listOf(t267137.now()); Value k_110652 = element(t267138, 0.0); Value l_110653 = element(t267138, 1.0);
for (Walk t267141(l_110653); t267141.next();) { Value c2_110654 = t267141.now();
{
Value q2_110655 = ({ Value t267143; t267143 = ({ const Value t267144 = element(get(P15_110643, NM(789), SITE(174783)), k_110652); if (t267144.none()) goto L267142; ({ const Value t267145[] = {Value(function(w19236, "", 1, {c2_110654}, 2))}; invoke(t267144, NM(208), SITE(174784), t267145, uint32_t(1)); }); }); L267142: t267143; });
if (truthy(q2_110655)) {
(void)({ const Value t267146 = global(NM(50), SITE(174785)); ({ const Value t267147[] = {q2_110655, made(SHAPE(2653), {get(c2_110654, NM(85), SITE(174786)), Value(false)})}; invoke(t267146, NM(55), SITE(174787), t267147, uint32_t(2)); }); });
} else {
if (truthy(get(P15_110643, NM(484), SITE(174788)))) {
(void)({ const Value t267151 = ({ const Value t267149 = get(P15_110643, NM(789), SITE(174789)); const Value t267150 = k_110652; Value t267148 = element(t267149, t267150); if (!truthy(t267148)) { t267148 = Value(array()); put(t267149, t267150, t267148); } t267148; }); ({ const Value t267152[] = {c2_110654}; invoke(t267151, NM(2), SITE(174790), t267152, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w19233(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19233(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162230
Value w19255(const Call& c) { (void)c;   const double low9_110694 = num(c.fn->held_()[0]);  Value c2_110712 = c[0]; 
return Value(less(get(c2_110712, NM(110), SITE(174859)), Value((low9_110694 + 0.101)), 2));
}
// function 162387
Value w19309(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_110836 = c.fn->held_()[0];  Value x_110840 = c[0]; 
return (equal(Value(kindOf(x_110840)), TX(1960)) ? x_110840 : ({ Value t267622; t267622 = ({ const Value t267624 = ({ const Value t267623 = element(get(self, NM(219), SITE(175130)), who3_110836); if (t267623.none()) goto L267621; element(t267623, x_110840); }); if (t267624.none()) goto L267621; element(t267624, 0.0); }); L267621: t267622; }));
}
// function 162537
Value w19322(const Call& c) { (void)c;     Value q2_110875 = c[0]; 
return q2_110875;
}
// drums 163115
Value w19362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111131 = c[0]; 
const Value t268522 = get(self, NM(296), SITE(175915)); needObject(t268522); Value k_111132 = get(t268522, NM(152), SITE(175916)); Value X_111133 = get(t268522, NM(477), SITE(175917)); Value g_111134 = get(get(self, NM(296), SITE(175918)), NM(8), SITE(175919)); double R6_111135 = (G.DRUM_5403 * num(k_111132)); Value blur3_111136 = ({ const Value t268523[] = {Value(((num(({ const Value t268524 = get(self, NM(1110), SITE(175920)); truthy(t268524) ? t268524 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp26_5401, undefined, t268523, uint32_t(1)); }); double a0_111137 = ({ double t268526 = (-num(({ const Value t268525 = get(self, NM(474), SITE(175921)); truthy(t268525) ? t268525 : Value(0.0); }))); (t268526 / G.DRUM_5403); });
for (Walk t268527(get(self, NM(1177), SITE(175922))); t268527.next();) { Value a2_111138 = t268527.now();
{
Value c2_111139 = ({ const Value t268528[] = {get(a2_111138, NM(7), SITE(175923))}; call(X_111133, undefined, t268528, uint32_t(1)); }); Value y_111140 = add(add(g_111134, Value(R6_111135)), Value(0.6));
(void)({ const Value t268529 = x_111131; invoke(t268529, NM(35), SITE(175924), nullptr, uint32_t(0)); });
(void)({ const Value t268530 = x_111131; invoke(t268530, NM(119), SITE(175925), nullptr, uint32_t(0)); });
(void)({ const Value t268531 = x_111131; ({ const Value t268532[] = {c2_111139, y_111140, Value(R6_111135), Value(0.0), Value(G.TAU66_5402)}; invoke(t268531, NM(275), SITE(175926), t268532, uint32_t(5)); }); });
Value G22_111141 = ({ const Value t268533 = x_111131; ({ const Value t268534[] = {Value((num(c2_111139) - R6_111135)), Value((num(y_111140) - R6_111135)), add(c2_111139, Value(R6_111135)), add(y_111140, Value(R6_111135))}; invoke(t268533, NM(301), SITE(175927), t268534, uint32_t(4)); }); });
(void)({ const Value t268535 = G22_111141; ({ const Value t268536[] = {Value(0.0), TX(12156)}; invoke(t268535, NM(45), SITE(175928), t268536, uint32_t(2)); }); });
(void)({ const Value t268537 = G22_111141; ({ const Value t268538[] = {Value(0.5), TX(4320)}; invoke(t268537, NM(45), SITE(175929), t268538, uint32_t(2)); }); });
(void)({ const Value t268539 = G22_111141; ({ const Value t268540[] = {Value(1.0), TX(4199)}; invoke(t268539, NM(45), SITE(175930), t268540, uint32_t(2)); }); });
(void)({ const Value t268541 = G22_111141; set(x_111131, NM(27), t268541, SITE(175931)); t268541; });
(void)({ const Value t268542 = x_111131; invoke(t268542, NM(204), SITE(175932), nullptr, uint32_t(0)); });
(void)({ const Value t268543 = G.INK8_5404; set(x_111131, NM(289), t268543, SITE(175933)); t268543; });
(void)({ const double t268544 = 1.0; set(x_111131, NM(290), Value(t268544), SITE(175934)); t268544; });
(void)({ const Value t268545 = x_111131; invoke(t268545, NM(291), SITE(175935), nullptr, uint32_t(0)); });
(void)({ const Value t268546 = x_111131; invoke(t268546, NM(119), SITE(175936), nullptr, uint32_t(0)); });
(void)({ const Value t268547 = x_111131; ({ const Value t268548[] = {c2_111139, y_111140, Value((R6_111135 * 0.86)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268547, NM(275), SITE(175937), t268548, uint32_t(5)); }); });
(void)({ const Value t268549 = TX(23); set(x_111131, NM(27), t268549, SITE(175938)); t268549; });
(void)({ const Value t268550 = x_111131; invoke(t268550, NM(204), SITE(175939), nullptr, uint32_t(0)); });
(void)({ const Value t268551 = glue({TX(14591), Value((0.75 * (1.0 - num(blur3_111136)))), TX(22)}); set(x_111131, NM(27), t268551, SITE(175940)); t268551; });
{ double n3_111142 = 0.0;
for (; (n3_111142 < 5.0); (n3_111142 = (n3_111142 + 1.0))) {
{
double u_111143 = (a0_111137 + (({ double t268553 = n3_111142; (t268553 * G.TAU66_5402); }) / 5.0));
(void)({ const Value t268554 = x_111131; invoke(t268554, NM(119), SITE(175941), nullptr, uint32_t(0)); });
(void)({ const Value t268555 = x_111131; ({ const Value t268556[] = {c2_111139, y_111140, Value((R6_111135 * 0.84)), Value(u_111143), Value((u_111143 + 0.42))}; invoke(t268555, NM(275), SITE(175942), t268556, uint32_t(5)); }); });
(void)({ const Value t268557 = x_111131; ({ const Value t268558[] = {c2_111139, y_111140, Value((R6_111135 * 0.5)), Value((u_111143 + 0.36)), Value((u_111143 + 0.06)), Value(true)}; invoke(t268557, NM(275), SITE(175943), t268558, uint32_t(6)); }); });
(void)({ const Value t268559 = x_111131; invoke(t268559, NM(277), SITE(175944), nullptr, uint32_t(0)); });
(void)({ const Value t268560 = x_111131; invoke(t268560, NM(204), SITE(175945), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_111136)) {
{
(void)({ const Value t268561 = x_111131; invoke(t268561, NM(119), SITE(175946), nullptr, uint32_t(0)); });
(void)({ const Value t268562 = x_111131; ({ const Value t268563[] = {c2_111139, y_111140, Value((R6_111135 * 0.84)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268562, NM(275), SITE(175947), t268563, uint32_t(5)); }); });
(void)({ const Value t268564 = glue({TX(14591), Value((0.3 * num(blur3_111136))), TX(22)}); set(x_111131, NM(27), t268564, SITE(175948)); t268564; });
(void)({ const Value t268565 = x_111131; invoke(t268565, NM(204), SITE(175949), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268566 = glue({TX(14592), Value((1.0 - (0.8 * num(blur3_111136)))), TX(22)}); set(x_111131, NM(289), t268566, SITE(175950)); t268566; });
(void)({ const double t268567 = Jmax(1.4, (0.035 * num(k_111132))); set(x_111131, NM(290), Value(t268567), SITE(175951)); t268567; });
(void)({ const Value t268568 = x_111131; invoke(t268568, NM(119), SITE(175952), nullptr, uint32_t(0)); });
(void)({ const Value t268569 = x_111131; ({ const Value t268570[] = {c2_111139, y_111140, Value((R6_111135 * 0.93)), Value((a0_111137 - 0.13)), Value((a0_111137 + 0.13))}; invoke(t268569, NM(275), SITE(175953), t268570, uint32_t(5)); }); });
(void)({ const Value t268571 = x_111131; invoke(t268571, NM(291), SITE(175954), nullptr, uint32_t(0)); });
(void)({ const Value t268572 = x_111131; invoke(t268572, NM(119), SITE(175955), nullptr, uint32_t(0)); });
(void)({ const Value t268573 = x_111131; ({ const Value t268574[] = {c2_111139, y_111140, Value((R6_111135 * 0.5)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268573, NM(275), SITE(175956), t268574, uint32_t(5)); }); });
(void)({ const Value t268575 = TX(2783); set(x_111131, NM(27), t268575, SITE(175957)); t268575; });
(void)({ const Value t268576 = x_111131; invoke(t268576, NM(204), SITE(175958), nullptr, uint32_t(0)); });
if (less(get(self, NM(524), SITE(175959)), Value(0.04), 1)) {
{
(void)({ const Value t268577 = glue({TX(218), Value(double(i32((200.0 + (55.0 * num(get(self, NM(524), SITE(175960)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(524), SITE(175961)))))) | i32(0.0))), TX(14593), Value((0.85 * num(get(self, NM(524), SITE(175962))))), TX(22)}); set(x_111131, NM(27), t268577, SITE(175963)); t268577; });
(void)({ const Value t268578 = x_111131; invoke(t268578, NM(119), SITE(175964), nullptr, uint32_t(0)); });
(void)({ const Value t268579 = x_111131; ({ const Value t268580[] = {c2_111139, y_111140, Value((R6_111135 * 0.46)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268579, NM(275), SITE(175965), t268580, uint32_t(5)); }); });
(void)({ const Value t268581 = x_111131; invoke(t268581, NM(204), SITE(175966), nullptr, uint32_t(0)); });
}
}
{ double n3_111144 = 0.0;
for (; (n3_111144 < 8.0); (n3_111144 = (n3_111144 + 1.0))) {
{
double u_111145 = (({ double t268583 = n3_111144; (t268583 * G.TAU66_5402); }) / 8.0);
(void)({ const Value t268584 = TX(14594); set(x_111131, NM(27), t268584, SITE(175967)); t268584; });
(void)({ const Value t268585 = x_111131; invoke(t268585, NM(119), SITE(175968), nullptr, uint32_t(0)); });
(void)({ const Value t268586 = x_111131; ({ const Value t268587[] = {add(c2_111139, Value(((std::cos(u_111145) * R6_111135) * 0.34))), add(y_111140, Value(((std::sin(u_111145) * R6_111135) * 0.34))), Value((R6_111135 * 0.09)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268586, NM(275), SITE(175969), t268587, uint32_t(5)); }); });
(void)({ const Value t268588 = x_111131; invoke(t268588, NM(204), SITE(175970), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t268589 = x_111131; invoke(t268589, NM(119), SITE(175971), nullptr, uint32_t(0)); });
(void)({ const Value t268590 = x_111131; ({ const Value t268591[] = {c2_111139, y_111140, Value((R6_111135 * 0.13)), Value(0.0), Value(G.TAU66_5402)}; invoke(t268590, NM(275), SITE(175972), t268591, uint32_t(5)); }); });
(void)({ const Value t268592 = TX(2781); set(x_111131, NM(27), t268592, SITE(175973)); t268592; });
(void)({ const Value t268593 = x_111131; invoke(t268593, NM(204), SITE(175974), nullptr, uint32_t(0)); });
(void)({ const Value t268594 = G.INK8_5404; set(x_111131, NM(289), t268594, SITE(175975)); t268594; });
(void)({ const double t268595 = 0.8; set(x_111131, NM(290), Value(t268595), SITE(175976)); t268595; });
(void)({ const Value t268596 = x_111131; invoke(t268596, NM(291), SITE(175977), nullptr, uint32_t(0)); });
(void)({ const Value t268597 = x_111131; invoke(t268597, NM(40), SITE(175978), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 163944
Value f19434(Value q2_111550, Value box11_111525, Value s2_111529, double m3_111532) { 
return ({ Value t269945 = ({ Value t269944 = get(box11_111525, NM(7), SITE(177134)); add(t269944, Value((num(get(box11_111525, NM(4), SITE(177135))) * 0.36))); }); add(t269945, Value(((num(q2_111550) - num(s2_111529)) * m3_111532))); });
}
Value w19434(const Call& c) { (void)c; const Value box11_111525 = c.fn->held_()[0]; const Value s2_111529 = c.fn->held_()[1]; const double m3_111532 = num(c.fn->held_()[2]); return Value(f19434(c[0], box11_111525, s2_111529, m3_111532)); }
// function 163989
Value w19441(const Call& c) { (void)c;     Value p_111586 = c[0]; Value q2_111587 = c[1]; 
return Value(({ Value t269967 = element(q2_111587, 0.0); (num(t269967) - num(element(p_111586, 0.0))); }));
}
// r4 164417
Value f19500(Value a2_111957, Value b_111958, double y02_111959, double y12_111960, Value q2_111961, Value ink2_111953, Value c2_111955, Value x_111950, Value m3_111952, Value y_111951) { 
(void)({ const Value t270638 = ({ const Value t270637[] = {q2_111961}; call(ink2_111953, undefined, t270637, uint32_t(1)); }); set(c2_111955, NM(27), t270638, SITE(177693)); t270638; });
(void)({ const Value t270639 = c2_111955; ({ const Value t270640[] = {add(x_111950, Value((num(a2_111957) * num(m3_111952)))), Value((num(y_111951) - (y12_111960 * num(m3_111952)))), Value(((num(b_111958) - num(a2_111957)) * num(m3_111952))), Value(((y12_111960 - y02_111959) * num(m3_111952)))}; invoke(t270639, NM(46), SITE(177694), t270640, uint32_t(4)); }); });
return undefined;
}
// constructor 166021
Value w19623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_112535 = c[0]; 
(void)({ const Value t272241 = tour2_112535; set(self, NM(3845), t272241, SITE(179294)); t272241; });
(void)({ const Value t272242 = construct(G.Wheel_5237, nullptr, uint32_t(0)); set(self, NM(150), t272242, SITE(179295)); t272242; });
(void)({ const Value t272243 = construct(G.Bend_5505, nullptr, uint32_t(0)); set(self, NM(708), t272243, SITE(179296)); t272243; });
(void)({ const Value t272244 = Value(object()); set(self, NM(2526), t272244, SITE(179297)); t272244; });
(void)({ const Value t272245 = Value(object()); set(self, NM(2238), t272245, SITE(179298)); t272245; });
(void)({ const Value t272246 = construct(global(NM(679), SITE(179299)), nullptr, uint32_t(0)); set(self, NM(2909), t272246, SITE(179300)); t272246; });
(void)({ const Value t272247 = null; set(self, NM(1137), t272247, SITE(179301)); t272247; });
(void)({ const Value t272248 = null; set(self, NM(790), t272248, SITE(179302)); t272248; });
(void)({ const Value t272250 = ({ const Value t272249 = null; set(self, NM(653), t272249, SITE(179303)); t272249; }); set(self, NM(1574), t272250, SITE(179304)); t272250; });
(void)({ const double t272251 = 9.0; set(self, NM(117), Value(t272251), SITE(179305)); t272251; });
(void)({ const double t272252 = (-9.0); set(self, NM(61), Value(t272252), SITE(179306)); t272252; });
(void)({ const double t272253 = 0.0; set(self, NM(791), Value(t272253), SITE(179307)); t272253; });
(void)({ const Value t272254 = null; set(self, NM(1305), t272254, SITE(179308)); t272254; });
(void)({ const double t272255 = 0.0; set(self, NM(2255), Value(t272255), SITE(179309)); t272255; });
(void)({ const Value t272256 = made(SHAPE(2710), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(4.5), Value(1.9), Value(1400.0)}); set(self, NM(1062), t272256, SITE(179310)); t272256; });
(void)({ const Value t272258 = ({ const Value t272257[] = {Value(function(w19624, "", 2, {tour2_112535}, 2))}; construct(G.Heard_5502, t272257, uint32_t(1)); }); set(self, NM(2116), t272258, SITE(179311)); t272258; });
return self;
}
// hold 166039
Value w19625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_112538 = c[0]; Value x_112539 = c[1]; 
(void)({ Value t272263 = get(self, NM(2526), SITE(179314)); ({ const Value t272262 = ({ const Value t272261[] = {x_112539, Value((-1.0)), Value(1.0)}; call(G.clamp31_5507, undefined, t272261, uint32_t(3)); }); put(t272263, src_112538, t272262); t272262; }); });
return undefined;
}
// put 166764
Value w19688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_112818 = c[0]; Value v_112819 = c[1]; 
if (truthy(({ const bool t273340 = equal(k_112818, TX(14680)); !t273340 ? Value(t273340) : get(self, NM(500), SITE(180326)); }))) {
{
Value a2_112820 = ({ const Value t273342 = ({ Value t273341 = G.SHARE3_5545; element(t273341, get(get(self, NM(76), SITE(180327)), NM(827), SITE(180328))); }); !t273342.none() ? t273342 : Value(0.85); }); Value b_112821 = ({ const Value t273343 = element(G.SHARE3_5545, v_112819); !t273343.none() ? t273343 : Value(0.85); });
if (less(b_112821, a2_112820, 0)) {
(void)({ const Value t273345 = get(({ const Value t273344[] = {get(self, NM(500), SITE(180329))}; call(G.liveOf_2669, undefined, t273344, uint32_t(1)); }), NM(827), SITE(180330)); ({ const Value t273346[] = {Value((num(b_112821) / num(a2_112820)))}; invoke(t273345, NM(162), SITE(180331), t273346, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t273347 = (equal(k_112818, TX(1968)) && !equal(v_112819, get(get(self, NM(76), SITE(180332)), NM(104), SITE(180333)))); !t273347 ? Value(t273347) : get(self, NM(500), SITE(180334)); }))) {
(void)({ const Value t273348 = self; ({ const Value t273349[] = {Value(true)}; invoke(t273348, NM(35), SITE(180335), t273349, uint32_t(1)); }); });
}
(void)({ const Value t273350 = v_112819; put(get(self, NM(76), SITE(180336)), k_112818, t273350); t273350; });
if (truthy(({ const Value t273353 = get(self, NM(715), SITE(180337)); !truthy(t273353) ? t273353 : Value(!truthy(({ const Value t273351 = listed({TX(1968), TX(14309), TX(14675), TX(14676)}); ({ const Value t273352[] = {k_112818}; invoke(t273351, NM(443), SITE(180338), t273352, uint32_t(1)); }); }))); }))) {
(void)({ const Value t273354 = v_112819; put(get(get(self, NM(715), SITE(180339)), NM(76), SITE(180340)), k_112818, t273354); t273354; });
}
(void)({ const Value t273355 = get(get(self, NM(3851), SITE(180341)), NM(1637), SITE(180342)); ({ const Value t273356[] = {TX(14673), get(self, NM(76), SITE(180343))}; invoke(t273355, NM(76), SITE(180344), t273356, uint32_t(2)); }); });
if (isIn(k_112818, G.TOUR_5544)) {
(void)({ const Value t273357 = null; set(self, NM(158), t273357, SITE(180345)); t273357; });
}
if (equal(k_112818, TX(14309))) {
{
Value go4_112822 = ({ const Value t273363 = ({ const Value t273362 = ({ const Value t273361 = get(self, NM(1849), SITE(180346)); !truthy(t273361) ? t273361 : ({ Value t273359; t273359 = ({ const Value t273360 = get(self, NM(1595), SITE(180347)); if (t273360.none()) goto L273358; get(t273360, NM(1502), SITE(180348)); }); L273358: t273359; }); }); !truthy(t273362) ? t273362 : get(self, NM(500), SITE(180349)); }); !truthy(t273363) ? t273363 : Value(!looseEqual(get(self, NM(488), SITE(180350)), null)); });
(void)({ const Value t273364 = null; set(self, NM(1222), t273364, SITE(180351)); t273364; });
if (truthy(go4_112822)) {
{
Value h4_112823 = get(self, NM(488), SITE(180352));
(void)({ const Value t273369 = made(SHAPE(2728), {Value(Jmod((Jmod(num(h4_112823), 24.0) + 24.0), 24.0)), ({ Value t273368 = ({ const Value t273365 = self; invoke(t273365, NM(1139), SITE(180353), nullptr, uint32_t(0)); }); add(t273368, Value((num(({ const Value t273367 = add(({ const Value t273366 = get(self, NM(4199), SITE(180354)); truthy(t273366) ? t273366 : Value(0.0); }), Value(1.0)); set(self, NM(4199), t273367, SITE(180355)); t273367; })) * 0.000001))); }), Value(0.0)}); set(self, NM(1222), t273369, SITE(180356)); t273369; });
}
} else {
(void)({ const Value t273370 = null; set(self, NM(488), t273370, SITE(180357)); t273370; });
}
}
}
if (equal(k_112818, TX(14675))) {
{
(void)({ Value t273372; t273372 = ({ const Value t273373 = get(self, NM(2462), SITE(180358)); if (t273373.none()) goto L273371; ({ const Value t273374[] = {v_112819}; invoke(t273373, NM(716), SITE(180359), t273374, uint32_t(1)); }); }); L273371: t273372; });
(void)({ const Value t273375 = self; invoke(t273375, NM(1331), SITE(180360), nullptr, uint32_t(0)); });
if ((equal(v_112819, Value(G.LIVE2_2338)) && !truthy(get(get(self, NM(76), SITE(180361)), NM(488), SITE(180362))))) {
(void)({ const Value t273376 = null; set(self, NM(488), t273376, SITE(180363)); t273376; });
}
}
}
if (isIn(k_112818, G.OWN4_2341)) {
(void)({ Value t273378; t273378 = ({ const Value t273379 = get(self, NM(2462), SITE(180364)); if (t273379.none()) goto L273377; ({ const Value t273380[] = {get(self, NM(76), SITE(180365))}; invoke(t273379, NM(1891), SITE(180366), t273380, uint32_t(1)); }); }); L273377: t273378; });
}
if (equal(k_112818, TX(14676))) {
{
(void)({ const Value t273381 = ({ 0.0; undefined; }); set(self, NM(1115), t273381, SITE(180367)); t273381; });
(void)({ const Value t273382 = null; set(self, NM(500), t273382, SITE(180368)); t273382; });
}
}
if (equal(k_112818, TX(1968))) {
{
if (!truthy(element(G.LANDS2_4129, v_112819))) {
(void)({ const double t273383 = 0.0; set(get(self, NM(76), SITE(180369)), NM(104), Value(t273383), SITE(180370)); t273383; });
}
(void)({ const Value t273386 = ({ const Value t273385 = ({ Value t273384 = get(self, NM(1308), SITE(180371)); element(t273384, get(self, NM(80), SITE(180372))); }); truthy(t273385) ? t273385 : Value(object()); }); set(self, NM(400), t273386, SITE(180373)); t273386; });
(void)({ const Value t273388 = ({ const Value t273387 = get(get(self, NM(400), SITE(180374)), NM(103), SITE(180375)); !t273387.none() ? t273387 : Value(1200.0); }); set(self, NM(1911), t273388, SITE(180376)); t273388; });
(void)({ const Value t273390 = ({ const Value t273389 = get(get(self, NM(400), SITE(180377)), NM(2591), SITE(180378)); !t273389.none() ? t273389 : Value(0.0); }); set(self, NM(2591), t273390, SITE(180379)); t273390; });
(void)({ const Value t273391 = null; set(self, NM(500), t273391, SITE(180380)); t273391; });
(void)({ const Value t273392 = null; set(self, NM(488), t273392, SITE(180381)); t273392; });
(void)({ const Value t273393 = null; set(self, NM(1222), t273393, SITE(180382)); t273393; });
(void)({ const Value t273394 = self; ({ const Value t273395[] = {Value(true)}; invoke(t273394, NM(35), SITE(180383), t273395, uint32_t(1)); }); });
}
}
return undefined;
}
// function 168019
Value w19819(const Call& c) { (void)c;   const double y_113159 = num(c.fn->held_()[0]); const Value L0_113192 = c.fn->held_()[1]; const double e_113164 = num(c.fn->held_()[2]); const Value x_113137 = c.fn->held_()[3]; const Value at19_113368 = c.fn->held_()[4]; const Value soft9_113162 = c.fn->held_()[5]; const Value range3_113198 = c.fn->held_()[6]; Box* pour_113179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113180 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113182 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value L5_113400 = c[0]; Value k_113401 = c[1]; 
return f19811((y_113159 + (num(k_113401) * 18.0)), L5_113400, undefined, L0_113192, e_113164, x_113137, at19_113368, soft9_113162, range3_113198, pour_113179, fuel2_113180, level2_113182);
}
// constructor 168450
Value w19853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113579 = c[0]; Value o_113580 = c[1]; 
Box* loop2_113587 = box();
(void)({ const Value t275923 = el2_113579; set(self, NM(605), t275923, SITE(183355)); t275923; });
(void)({ const Value t275924 = o_113580; set(self, NM(171), t275924, SITE(183356)); t275924; });
(void)({ const double t275925 = 0.0; set(self, NM(174), Value(t275925), SITE(183357)); t275925; });
(void)({ const double t275927 = ({ const double t275926 = 0.0; set(self, NM(81), Value(t275926), SITE(183358)); t275926; }); set(self, NM(2125), Value(t275927), SITE(183359)); t275927; });
(void)({ const double t275929 = ({ const double t275928 = 1.0; set(self, NM(7), Value(t275928), SITE(183360)); t275928; }); set(self, NM(776), Value(t275929), SITE(183361)); t275929; });
(void)({ const double t275930 = 0.0; set(self, NM(2863), Value(t275930), SITE(183362)); t275930; });
(void)({ const double t275931 = 0.0; set(self, NM(474), Value(t275931), SITE(183363)); t275931; });
(void)({ const Value t275932 = TX(767); set(self, NM(1221), t275932, SITE(183364)); t275932; });
(void)({ const Value t275933 = Value(object()); set(self, NM(446), t275933, SITE(183365)); t275933; });
(void)({ const Value t275934 = Value(object()); set(self, NM(4258), t275934, SITE(183366)); t275934; });
(void)({ const Value t275935 = Value(array()); set(self, NM(3379), t275935, SITE(183367)); t275935; });
(void)({ const Value t275936 = construct(G.Beat_250, nullptr, uint32_t(0)); set(self, NM(1039), t275936, SITE(183368)); t275936; });
(void)({ const double t275937 = (-99.0); set(self, NM(1303), Value(t275937), SITE(183369)); t275937; });
(void)({ const double t275938 = 0.0; set(self, NM(152), Value(t275938), SITE(183370)); t275938; });
(void)({ const double t275939 = 0.0; set(self, NM(1989), Value(t275939), SITE(183371)); t275939; });
(void)({ const double t275940 = 0.0; set(self, NM(2778), Value(t275940), SITE(183372)); t275940; });
(void)({ const double t275941 = 0.0; set(self, NM(2770), Value(t275941), SITE(183373)); t275941; });
(void)({ const Value t275942 = null; set(self, NM(4259), t275942, SITE(183374)); t275942; });
Value last4_113581 = (truthy(get(o_113580, NM(1390), SITE(183376))) ? glue({TX(14786)}) : glue({TX(14787), (truthy(get(o_113580, NM(1756), SITE(183375))) ? TX(3148) : TX(14788)), TX(5149)}));
(void)({ const Value t275968 = glue({TX(14789), get(G.SAY6_5579, NM(233), SITE(183377)), TX(14790), ({ const Value t275943[] = {Value((-1.0))}; call(G.arrow_5582, undefined, t275943, uint32_t(1)); }), TX(14791), ({ const Value t275944[] = {Value(1.0)}; call(G.arrow_5582, undefined, t275944, uint32_t(1)); }), TX(14792), ({ const Value t275947 = ({ const Value t275945 = G.LANDS7_5574; ({ const Value t275946[] = {Value(function(w19854, "", 1, {o_113580}, 2))}; invoke(t275945, NM(16), SITE(183378), t275946, uint32_t(1)); }); }); ({ const Value t275948[] = {TX(2)}; invoke(t275947, NM(17), SITE(183379), t275948, uint32_t(1)); }); }), TX(14793), ({ const Value t275951 = ({ const Value t275949 = G.VIEWS2_5576; ({ const Value t275950[] = {Value(function(w19855, "", 1, {}, 2))}; invoke(t275949, NM(16), SITE(183380), t275950, uint32_t(1)); }); }); ({ const Value t275952[] = {TX(2)}; invoke(t275951, NM(17), SITE(183381), t275952, uint32_t(1)); }); }), TX(14794), ({ const Value t275955 = ({ const Value t275953 = G.DO2_5577; ({ const Value t275954[] = {Value(function(w19856, "", 1, {}, 2))}; invoke(t275953, NM(16), SITE(183382), t275954, uint32_t(1)); }); }); ({ const Value t275956[] = {TX(2)}; invoke(t275955, NM(17), SITE(183383), t275956, uint32_t(1)); }); }), TX(14795), (truthy(get(o_113580, NM(1390), SITE(183384))) ? TX(14796) : TX(14797)), TX(14798), ({ const Value t275959 = ({ const Value t275957 = G.REAL_5578; ({ const Value t275958[] = {Value(function(w19857, "", 2, {o_113580}, 2))}; invoke(t275957, NM(16), SITE(183385), t275958, uint32_t(1)); }); }); ({ const Value t275960[] = {TX(2)}; invoke(t275959, NM(17), SITE(183386), t275960, uint32_t(1)); }); }), TX(14799), ({ const Value t275961 = get(o_113580, NM(1961), SITE(183387)); truthy(t275961) ? t275961 : TX(2); }), TX(14800), last4_113581, (truthy(get(o_113580, NM(1390), SITE(183388))) ? TX(14801) : TX(2)), TX(14802), ({ const Value t275966 = ({ const Value t275964 = ({ const Value t275962 = G.LANDS7_5574; ({ const Value t275963[] = {Value(0.0), Value(G.PAGES_5572)}; invoke(t275962, NM(74), SITE(183389), t275963, uint32_t(2)); }); }); ({ const Value t275965[] = {Value(function(w19858, "", 0, {}, 2))}; invoke(t275964, NM(16), SITE(183390), t275965, uint32_t(1)); }); }); ({ const Value t275967[] = {TX(2)}; invoke(t275966, NM(17), SITE(183391), t275967, uint32_t(1)); }); }), TX(14803)}); set(el2_113579, NM(108), t275968, SITE(183392)); t275968; });

(void)({ const Value t275972 = ({ Arr* t275969 = array(1); spread(t275969, ({ const Value t275970 = el2_113579; ({ const Value t275971[] = {TX(14804)}; invoke(t275970, NM(2579), SITE(183393), t275971, uint32_t(1)); }); })); Value{t275969}; }); set(self, NM(4260), t275972, SITE(183394)); t275972; });
(void)({ const Value t275976 = ({ Arr* t275973 = array(1); spread(t275973, ({ const Value t275974 = el2_113579; ({ const Value t275975[] = {TX(14805)}; invoke(t275974, NM(2579), SITE(183395), t275975, uint32_t(1)); }); })); Value{t275973}; }); set(self, NM(1041), t275976, SITE(183396)); t275976; });
(void)({ const Value t275977 = f19859(TX(14806), el2_113579); set(self, NM(186), t275977, SITE(183397)); t275977; });
(void)({ const Value t275980 = ({ const Value t275978 = get(self, NM(186), SITE(183398)); ({ const Value t275979[] = {TX(20), made(SHAPE(2767), {Value(true)})}; invoke(t275978, NM(43), SITE(183399), t275979, uint32_t(2)); }); }); set(self, NM(1393), t275980, SITE(183400)); t275980; });
(void)({ const Value t275981 = f19859(TX(14807), el2_113579); set(self, NM(1173), t275981, SITE(183401)); t275981; });
(void)({ const bool t275982 = false; set(el2_113579, NM(1158), Value(t275982), SITE(183402)); t275982; });
(void)({ Value t275984 = f19859(TX(14808), el2_113579); ({ const Value t275983 = Value(function(w19860, "", 0, {self}, 2)); set(t275984, NM(3868), t275983, SITE(183403)); t275983; }); });
(void)({ Value t275986 = f19859(TX(14809), el2_113579); ({ const Value t275985 = Value(function(w19861, "", 0, {self}, 2)); set(t275986, NM(3868), t275985, SITE(183404)); t275985; }); });
(void)({ Value t275988 = f19859(TX(14810), el2_113579); ({ const Value t275987 = Value(function(w19862, "", 0, {self}, 2)); set(t275988, NM(3868), t275987, SITE(183405)); t275987; }); });
for (Walk t275989(({ const Value t275990 = el2_113579; ({ const Value t275991[] = {TX(14811)}; invoke(t275990, NM(2579), SITE(183406), t275991, uint32_t(1)); }); })); t275989.next();) { Value b_113598 = t275989.now();
(void)({ const Value t275992 = Value(function(w19863, "", 0, {b_113598, self}, 2)); set(b_113598, NM(3868), t275992, SITE(183407)); t275992; });
}
for (Walk t275993(({ const Value t275994 = el2_113579; ({ const Value t275995[] = {TX(14812)}; invoke(t275994, NM(2579), SITE(183408), t275995, uint32_t(1)); }); })); t275993.next();) { Value b_113599 = t275993.now();
(void)({ const Value t275996 = Value(function(w19864, "", 0, {b_113599, self}, 2)); set(b_113599, NM(3868), t275996, SITE(183409)); t275996; });
}
Box* f3_113583 = box(null);
Value down5_113584 = Value(function(w19865, "down5", 1, {Value(reinterpret_cast<uint64_t>(f3_113583), 0), self}, 2)); Value move3_113585 = Value(function(w19866, "move3", 1, {Value(reinterpret_cast<uint64_t>(f3_113583), 0), el2_113579, self}, 2));
Value up6_113586 = Value(function(w19867, "up6", 1, {Value(reinterpret_cast<uint64_t>(f3_113583), 0), self}, 2));
(void)({ const Value t275997 = listed({listed({TX(5108), down5_113584}), listed({TX(5109), move3_113585}), listed({TX(5110), up6_113586}), listed({TX(5111), up6_113586})}); set(self, NM(1208), t275997, SITE(183410)); t275997; });
for (Walk t275998(get(self, NM(1208), SITE(183411))); t275998.next();) { const Value t275999 = listOf(t275998.now()); Value k_113612 = element(t275999, 0.0); Value g_113613 = element(t275999, 1.0);
(void)({ const Value t276000 = el2_113579; ({ const Value t276001[] = {k_113612, g_113613}; invoke(t276000, NM(2561), SITE(183412), t276001, uint32_t(2)); }); });
}
(void)({ const Value t276002 = Value(function(w19869, "", 1, {self}, 2)); set(self, NM(1150), t276002, SITE(183413)); t276002; });
(void)({ const Value t276003 = el2_113579; ({ const Value t276004[] = {TX(4713), get(self, NM(1150), SITE(183414)), Value(true)}; invoke(t276003, NM(2561), SITE(183415), t276004, uint32_t(3)); }); });
for (Walk t276005(({ Arr* t276006 = array(4); t276006->push(TX(2743)); spread(t276006, G.LANDS7_5574); spread(t276006, ({ const Value t276007 = G.VIEWS2_5576; ({ const Value t276008[] = {Value(function(w19870, "", 1, {}, 2))}; invoke(t276007, NM(16), SITE(183416), t276008, uint32_t(1)); }); })); spread(t276006, ({ const Value t276009 = G.DO2_5577; ({ const Value t276010[] = {Value(function(w19871, "", 1, {}, 2))}; invoke(t276009, NM(16), SITE(183417), t276010, uint32_t(1)); }); })); Value{t276006}; })); t276005.next();) { Value n3_113617 = t276005.now();
(void)({ const Value t276011 = self; ({ const Value t276012[] = {n3_113617}; invoke(t276011, NM(1321), SITE(183418), t276012, uint32_t(1)); }); });
}
(void)({ const Value t276013 = self; invoke(t276013, NM(986), SITE(183419), nullptr, uint32_t(0)); });
loop2_113587->v = Value(function(w19872, "loop2", 1, {Value(reinterpret_cast<uint64_t>(loop2_113587), 0), self}, 2));
(void)({ const Value t276014[] = {loop2_113587->v}; call(global(NM(2636), SITE(183420)), undefined, t276014, uint32_t(1)); });
return self;
}
// function 168475
Value w19858(const Call& c) { (void)c;      
return TX(14821);
}
// tell 168621
Value w19884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113635 = c[0]; 
if (equal(get(self, NM(2236), SITE(183592)), k_113635)) {
return undefined;
}
(void)({ const Value t276168 = k_113635; set(self, NM(2236), t276168, SITE(183593)); t276168; });
(void)({ Value t276170 = get(self, NM(1173), SITE(183594)); ({ const Value t276169 = element(G.SAY6_5579, k_113635); set(t276170, NM(109), t276169, SITE(183595)); t276169; }); });
(void)({ const Value t276171 = get(get(self, NM(1173), SITE(183596)), NM(18), SITE(183597)); ({ const Value t276172[] = {TX(3061), Value((equal(k_113635, TX(60)) || equal(k_113635, TX(3020))))}; invoke(t276171, NM(19), SITE(183598), t276172, uint32_t(2)); }); });
return undefined;
}
// band7 168786
Value f19898(double a2_113723, double b_113724, Value col_113725, Value x_113685, Value ZS_113707, double vx_113692, double eye5_113704, double bend4_113700, double K2_113702, double hy2_113693, double high4_113698) { 
(void)({ const Value t276440 = col_113725; set(x_113685, NM(27), t276440, SITE(183878)); t276440; });
(void)({ const Value t276441 = x_113685; invoke(t276441, NM(119), SITE(183879), nullptr, uint32_t(0)); });
{ double i_113726 = 0.0;
for (; ({ double t276443 = i_113726; less(Value(t276443), lengthOf(ZS_113707, SITE(183880)), 0); }); (i_113726 = (i_113726 + 1.0))) {
if (truthy(i_113726)) { (void)({ const Value t276444 = x_113685; ({ const Value t276445[] = {Value(f19896(a2_113723, element(ZS_113707, i_113726), vx_113692, eye5_113704, bend4_113700, K2_113702)), Value(f19897(element(ZS_113707, i_113726), hy2_113693, high4_113698, K2_113702))}; invoke(t276444, NM(276), SITE(183881), t276445, uint32_t(2)); }); });
 } else { (void)({ const Value t276446 = x_113685; ({ const Value t276447[] = {Value(f19896(a2_113723, element(ZS_113707, i_113726), vx_113692, eye5_113704, bend4_113700, K2_113702)), Value(f19897(element(ZS_113707, i_113726), hy2_113693, high4_113698, K2_113702))}; invoke(t276446, NM(326), SITE(183882), t276447, uint32_t(2)); }); });
 }
} }
{ double i_113727 = (num(lengthOf(ZS_113707, SITE(183883))) - 1.0);
for (; (i_113727 >= 0.0); (i_113727 = (i_113727 - 1.0))) {
(void)({ const Value t276449 = x_113685; ({ const Value t276450[] = {Value(f19896(b_113724, element(ZS_113707, i_113727), vx_113692, eye5_113704, bend4_113700, K2_113702)), Value(f19897(element(ZS_113707, i_113727), hy2_113693, high4_113698, K2_113702))}; invoke(t276449, NM(276), SITE(183884), t276450, uint32_t(2)); }); });
} }
(void)({ const Value t276451 = x_113685; invoke(t276451, NM(204), SITE(183885), nullptr, uint32_t(0)); });
return undefined;
}
// codes 168998
Value w19906(const Call& c) { (void)c;     Value s2_113818 = c[0]; 
return (truthy(s2_113818) ? ({ const Value t276587 = s2_113818; ({ const Value t276588[] = {TX(1)}; invoke(t276587, NM(20), SITE(183971), t276588, uint32_t(1)); }); }) : Value(array()));
}
// constructor 169299
Value w19951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_113930 = c[0]; 
(void)({ const Value t276993 = pad3_113930; set(self, NM(969), t276993, SITE(184324)); t276993; });
(void)({ const double t276994 = 1.0; set(self, NM(449), Value(t276994), SITE(184325)); t276994; });
(void)({ const Value t276995 = Value(array()); set(self, NM(1984), t276995, SITE(184326)); t276995; });
(void)({ const double t276996 = 0.0; set(self, NM(790), Value(t276996), SITE(184327)); t276996; });
(void)({ const double t276998 = ({ const double t276997 = 0.0; set(self, NM(4), Value(t276997), SITE(184328)); t276997; }); set(self, NM(103), Value(t276998), SITE(184329)); t276998; });
(void)({ const Value t276999 = listed({Value(0.0), Value(0.0)}); set(self, NM(2319), t276999, SITE(184330)); t276999; });
(void)({ const Value t277000 = null; set(self, NM(38), t277000, SITE(184331)); t277000; });
(void)({ const double t277001 = 0.0; set(self, NM(282), Value(t277001), SITE(184332)); t277001; });
(void)({ const double t277002 = 0.0; set(self, NM(152), Value(t277002), SITE(184333)); t277002; });
return self;
}
// constructor 169935
Value w19984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114139 = c[0]; Value track3_114140 = c[1]; 
Value q2_114141 = ({ const Value t277683 = f5444(get(p_114139, NM(495), SITE(184968))); set(self, NM(806), t277683, SITE(184969)); t277683; });
(void)({ const Value t277684[] = {self}; call(G.blank3_5626, undefined, t277684, uint32_t(1)); });
(void)({ const Value t277685 = track3_114140; set(self, NM(1556), t277685, SITE(184970)); t277685; });
(void)({ const Value t277686 = get(p_114139, NM(1283), SITE(184971)); set(self, NM(1283), t277686, SITE(184972)); t277686; });
(void)({ const Value t277687 = get(p_114139, NM(495), SITE(184973)); set(self, NM(495), t277687, SITE(184974)); t277687; });
(void)({ const Value t277690 = ({ const Value t277689 = get(p_114139, NM(425), SITE(184975)); truthy(t277689) ? t277689 : ({ Obj* t277688 = object(2); copyInto(t277688, G.QUIET2_5628); t277688->put(NM(91), get(p_114139, NM(91), SITE(184976))); Value{t277688}; }); }); set(self, NM(425), t277690, SITE(184977)); t277690; });
(void)({ const Value t277692 = ({ const Value t277691 = get(p_114139, NM(91), SITE(184978)); truthy(t277691) ? t277691 : get(get(self, NM(425), SITE(184979)), NM(91), SITE(184980)); }); set(self, NM(91), t277692, SITE(184981)); t277692; });
(void)({ const Value t277694 = ({ const Value t277693 = get(p_114139, NM(1137), SITE(184982)); truthy(t277693) ? t277693 : get(q2_114141, NM(91), SITE(184983)); }); set(self, NM(1137), t277694, SITE(184984)); t277694; });
(void)({ const Value t277696 = ({ const Value t277695 = get(p_114139, NM(2010), SITE(184985)); truthy(t277695) ? t277695 : get(q2_114141, NM(2010), SITE(184986)); }); set(self, NM(2010), t277696, SITE(184987)); t277696; });
(void)({ const Value t277698 = ({ const Value t277697 = get(p_114139, NM(449), SITE(184988)); truthy(t277697) ? t277697 : Value(1.0); }); set(self, NM(449), t277698, SITE(184989)); t277698; });
(void)({ const Value t277699 = get(q2_114141, NM(85), SITE(184990)); set(self, NM(85), t277699, SITE(184991)); t277699; });
(void)({ const Value t277700 = get(q2_114141, NM(62), SITE(184992)); set(self, NM(4), t277700, SITE(184993)); t277700; });
(void)({ const Value t277702 = ({ const Value t277701 = get(p_114139, NM(1223), SITE(184994)); truthy(t277701) ? t277701 : null; }); set(self, NM(1223), t277702, SITE(184995)); t277702; });
(void)({ const bool t277703 = !truthy(get(p_114139, NM(425), SITE(184996))); set(self, NM(1606), Value(t277703), SITE(184997)); t277703; });
(void)({ const Value t277704 = made(SHAPE(2779), {q2_114141, get(q2_114141, NM(2024), SITE(184998)), Value(1.0)}); set(self, NM(302), t277704, SITE(184999)); t277704; });
(void)({ const Value t277706 = ({ Value t277705 = get(self, NM(2010), SITE(185000)); f5445(q2_114141, track3_114140, Value(0.87), Value(0.7), t277705, get(track3_114140, NM(2019), SITE(185001)), undefined); }); set(self, NM(142), t277706, SITE(185002)); t277706; });
(void)({ const Value t277707 = global(NM(50), SITE(185003)); ({ const Value t277708[] = {self, made(SHAPE(2780), {Value(true), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t277709[] = {get(p_114139, NM(495), SITE(185004))}; call(G.softOf_5265, undefined, t277709, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-1000000000000000000.0)), get(q2_114141, NM(2024), SITE(185005)), Value(0.0)})}; invoke(t277707, NM(55), SITE(185006), t277708, uint32_t(2)); }); });
return self;
}
// act 171147
Value w20056(const Call& c) { (void)c;     Value x_114383 = c[0]; Value k_114384 = c[1]; 
(void)({ Value t278511 = get(x_114383, NM(116), SITE(186019)); ({ const double t278510 = (equal(k_114384, TX(14939)) ? 1.0 : 0.0); set(t278511, NM(845), Value(t278510), SITE(186020)); t278510; }); });
return undefined;
}
// then 171219
Value w20075(const Call& c) { (void)c;     Value x_114402 = c[0]; Value k_114403 = c[1]; 
return (equal(k_114403, TX(1679)) ? listed({listed({TX(248), TX(13615)}), listed({TX(3234), TX(15025), TX(15026)}), listed({TX(2649), TX(15027), TX(4259)}), listed({TX(2), TX(15028)})}) : listed({listed({TX(248), TX(13615)}), listed({TX(2), TX(15029)}), listed({TX(3234), TX(15030), TX(15031)}), listed({TX(2649), TX(15032), TX(15016)})}));
}
// lines 171660
Value w20217(const Call& c) { Globals& G = *now_; (void)c;     Value x_114528 = c[0]; 
return ({ Arr* t278597 = array(14); t278597->push(listed({TX(2), TX(15567)})); t278597->push(listed({TX(3159), TX(15568), TX(2579)})); t278597->push(listed({TX(15116), TX(15569), TX(15119)})); t278597->push(listed({TX(2649), TX(15570), TX(5321)})); t278597->push(listed({TX(15116), TX(15571), TX(15535)})); spread(t278597, (truthy(({ const Value t278598[] = {x_114528}; call(G.told2_5666, undefined, t278598, uint32_t(1)); })) ? listed({listed({TX(2), TX(15572), TX(15573)}), listed({TX(3234), TX(15574), TX(15575)})}) : Value(array()))); t278597->push(listed({TX(2), TX(15576), TX(15163)})); t278597->push(listed({TX(3051), TX(15577), TX(15160)})); t278597->push(listed({TX(2), TX(15578)})); t278597->push(listed({TX(248), TX(3052)})); t278597->push(listed({TX(2), TX(15579)})); t278597->push(listed({TX(15116), TX(15580), TX(15581)})); t278597->push(listed({TX(2649), TX(15582), TX(15125)})); t278597->push(listed({TX(15116), TX(15583), TX(15119)})); Value{t278597}; });
}
// none 171912
Value w20280(const Call& c) { (void)c;      
return TX(15853);
}
// only 171916
Value w20281(const Call& c) { (void)c;     Value x_114605 = c[0]; 
return get(get(x_114605, NM(116), SITE(186313)), NM(2218), SITE(186314));
}
// tease 171920
Value w20283(const Call& c) { (void)c;      
return TX(15855);
}
// function 172017
Value w20323(const Call& c) { (void)c;     Value x_114637 = c[0]; 
return Value((less(get(x_114637, NM(126), SITE(186375)), Value(2.0), 1) && less(get(x_114637, NM(126), SITE(186376)), Value(19.0), 0)));
}
// him 172727
Value w20384(const Call& c) { (void)c;     Value r4_114744 = c[0]; 
return (equal(get(r4_114744, NM(4314), SITE(186451)), TX(250)) ? TX(15918) : TX(15919));
}
// NOTYOURS 175308
Value w20753(const Call& c) { (void)c;     Value c2_115436 = c[0]; 
return (equal(get(c2_115436, NM(2322), SITE(187938)), TX(2651)) ? TX(16248) : TX(16249));
}
// function 175448
Value w20762(const Call& c) { (void)c;     Value x_115458 = c[0]; 
return get(x_115458, NM(2296), SITE(187972));
}
// function 175646
Value w20848(const Call& c) { (void)c;     Value c3_115636 = c[0]; 
return Value(less(get(c3_115636, NM(2000), SITE(188794)), Value(20.0), 1));
}
// function 175678
Value w20877(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115637 = c.fn->held_()[0]; const Value c2_115640 = c.fn->held_()[1]; const Value m3_115685 = c.fn->held_()[2];  Value h4_115686 = c[0]; 
Value q2_115687 = ({ const Value t281948[] = {s2_115637, c2_115640, h4_115686}; call(G.mixJob_5904, undefined, t281948, uint32_t(3)); });
return ({ const Value t281949[] = {glue({({ const Value t281950[] = {m3_115685}; call(G.cap3_5783, undefined, t281950, uint32_t(1)); }), TX(3850), (equal(h4_115686, TX(3154)) ? TX(16587) : element(({ const Value t281951 = get(element(G.HANDS_5754, h4_115686), NM(91), SITE(189147)); ({ const Value t281952[] = {TX(67)}; invoke(t281951, NM(20), SITE(189148), t281952, uint32_t(1)); }); }), 0.0))}), listed({TX(4837), get(c2_115640, NM(80), SITE(189149)), m3_115685, h4_115686}), made(SHAPE(856), {get(q2_115687, NM(781), SITE(189150)), Value((equal(h4_115686, TX(3154)) ? 1.0 : 0.0)), ({ const Value t281954 = glue({(equal(m3_115685, TX(15140)) ? glue({TX(3101), ({ const Value t281953[] = {Value((f5772(c2_115640, undefined, undefined) * 0.006))}; call(G.sec5_5711, undefined, t281953, uint32_t(1)); }), TX(16588)}) : TX(16589)), TX(67), (equal(h4_115686, TX(3154)) ? (truthy(get(c2_115640, NM(2050), SITE(189152))) ? TX(16590) : glue({TX(16591), Value(Jround((num(get(q2_115687, NM(1125), SITE(189151))) * 100.0))), TX(16592)})) : TX(2))}); invoke(t281954, NM(328), SITE(189153), nullptr, uint32_t(0)); }), (truthy(({ const Value t281960[] = {s2_115637, c2_115640}; call(G.ready6_5821, undefined, t281960, uint32_t(2)); })) ? (truthy(({ const Value t281959 = ({ const bool t281958 = equal(({ Value t281956; t281956 = ({ const Value t281957 = get(c2_115640, NM(829), SITE(189154)); if (t281957.none()) goto L281955; get(t281957, NM(152), SITE(189155)); }); L281955: t281956; }), m3_115685); !t281958 ? Value(t281958) : get(get(c2_115640, NM(829), SITE(189156)), NM(1328), SITE(189157)); }); !truthy(t281959) ? t281959 : get(get(c2_115640, NM(829), SITE(189158)), NM(2236), SITE(189159)); })) ? TX(16088) : TX(2)) : TX(3421))})}; call(G.ch_5966, undefined, t281949, uint32_t(3)); });
}
// function 175741
Value w20923(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115757 = c.fn->held_()[0];  Value n3_115766 = c[0]; Value k_115767 = c[1]; 
return ({ const Value t282259[] = {n3_115766, listed({TX(3248), k_115767}), made(SHAPE(858), {glue({element(G.LEVELLINE_5763, k_115767), TX(16703), Value(Jround((num(element(G.LEVELPAY_5759, k_115767)) * 100.0))), TX(16340)}), (equal(k_115767, get(s2_115757, NM(702), SITE(189483))) ? TX(16704) : TX(2))})}; call(G.ch_5966, undefined, t282259, uint32_t(3)); });
}
// levelwear 175773
Value w20928(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115774 = c[0]; 
return ({ Value t282269 = G.LEVELWEAR_5760; element(t282269, get(s2_115774, NM(702), SITE(189497))); });
}
// function 176184
Value w21011(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host5_116000 = c.fn->held_()[0]; const Value S44_115999 = c.fn->held_()[1]; const Value car3_115996 = c.fn->held_()[2]; const Value broke_115997 = c.fn->held_()[3];   
Value t2_116003 = get(host5_116000, NM(219), SITE(190371));
if ((({ Value t282934 = get(S44_115999, NM(2531), SITE(190372)); equal(t282934, get(car3_115996, NM(495), SITE(190373))); }) && (less(get(t2_116003, NM(2000), SITE(190374)), Value(0.0), 2) || less(get(t2_116003, NM(2007), SITE(190375)), Value(0.0), 2)))) {
{
(void)({ const Value t282935[] = {get(self, NM(221), SITE(190377))}; call(global(NM(2545), SITE(190376)), undefined, t282935, uint32_t(1)); });
(void)({ const Value t282936[] = {Value(function(w21012, "", 0, {S44_115999, broke_115997}, 2)), Value(2600.0)}; call(global(NM(223), SITE(190378)), undefined, t282936, uint32_t(2)); });
}
}
return undefined;
}
// kettle 177709
Value w21202(const Call& c) { (void)c;     Value p_116390 = c[0]; Value t_116391 = c[1]; Value boil_116392 = c[2]; 
double j_116393 = (truthy(boil_116392) ? (std::sin((num(t_116391) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t283878 = p_116390; ({ const Value t283879[] = {Value(j_116393), Value(0.0), Value(function(w21203, "", 1, {}, 2))}; invoke(t283878, NM(664), SITE(191259), t283879, uint32_t(3)); }); });
{ double n3_116395 = 0.0;
for (; ({ double t283881 = n3_116395; (t283881 < (truthy(boil_116392) ? 5.0 : 2.0)); }); (n3_116395 = (n3_116395 + 1.0))) {
{
Value u_116396 = ({ double t283882 = (truthy(boil_116392) ? 0.9 : 0.28); double t283883 = n3_116395; f417(t_116391, t283882, t283883, Value((truthy(boil_116392) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t283884 = p_116390; ({ const Value t283885[] = {Value(({ double t283887 = (0.3 + (num(u_116396) * (truthy(boil_116392) ? 0.3 : 0.06))); (t283887 + (0.02 * std::sin(({ double t283886 = (num(t_116391) * 2.0); (t283886 + n3_116395); })))); })), Value((0.16 + (num(u_116396) * 0.42))), Value((0.025 + (num(u_116396) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t283888 = (truthy(boil_116392) ? 0.5 : 0.22); (t283888 * std::sin((num(u_116396) * M_PI))); }))}; invoke(t283884, NM(524), SITE(191260), t283885, uint32_t(5)); }); });
}
} }
return undefined;
}
// answer 178340
Value w21279(const Call& c) { (void)c;     Value shop2_116633 = c[0]; Value id_116634 = c[1]; Value n3_116635 = c[2]; Value S44_116636 = c[3]; 
if ((equal(id_116634, TX(1366)) || equal(id_116634, TX(4259)))) {
{
(void)({ const Value t284488[] = {TX(11931)}; call(S44_116636, undefined, t284488, uint32_t(1)); });
if ((equal(n3_116635, Value(3.0)) && !truthy(get(shop2_116633, NM(2238), SITE(191704))))) {
(void)({ const Value t284489 = shop2_116633; ({ const Value t284490[] = {TX(3159), TX(16927), Value(0.6)}; invoke(t284489, NM(4374), SITE(191705), t284490, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_116634, TX(4252))) {
{
(void)({ const Value t284491[] = {TX(4713), Value((-6.0))}; call(S44_116636, undefined, t284491, uint32_t(2)); });
if ((!truthy(get(shop2_116633, NM(2238), SITE(191706))) && equal(n3_116635, Value(1.0)))) {
(void)({ const Value t284492 = shop2_116633; ({ const Value t284493[] = {TX(3159), TX(16928), Value(0.5)}; invoke(t284492, NM(4374), SITE(191707), t284493, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_116634, TX(4256))) {
{
(void)({ const Value t284494[] = {TX(4246), Value((-8.0))}; call(S44_116636, undefined, t284494, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_116634, TX(4257))) {
{
(void)({ const Value t284495[] = {TX(1585), Value((-6.0))}; call(S44_116636, undefined, t284495, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_116634, TX(4255)) || equal(id_116634, TX(4253)))) {
{
(void)({ const Value t284496[] = {TX(16929)}; call(S44_116636, undefined, t284496, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t284497 = id_116634; ({ const Value t284498[] = {TX(1781)}; invoke(t284497, NM(201), SITE(191708), t284498, uint32_t(1)); }); }))) {
{
(void)({ const Value t284499[] = {TX(742)}; call(S44_116636, undefined, t284499, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 178597
Value w21330(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116747 = c[0]; 
const Value t284778 = c2_116747; needObject(t284778); Value P15_116748 = get(t284778, NM(876), SITE(191892)); double a2_116749 = (num(get(P15_116748, NM(186), SITE(191893))) - 0.9); Value k_116750 = ({ const Value t284779[] = {TX(1399), Value((num(get(P15_116748, NM(12), SITE(191894))) - 0.5))}; construct(G.Way2_6036, t284779, uint32_t(2)); }); Value h4_116751 = ({ const Value t284780[] = {TX(3159), get(P15_116748, NM(715), SITE(191895))}; construct(G.Way2_6036, t284780, uint32_t(2)); });
(void)({ const Value t284783 = ({ const Value t284781 = k_116750; ({ const Value t284782[] = {add(get(P15_116748, NM(715), SITE(191896)), Value(0.85)), Value(1.2)}; invoke(t284781, NM(1127), SITE(191897), t284782, uint32_t(2)); }); }); ({ const Value t284784[] = {Value((-1.0))}; invoke(t284783, NM(169), SITE(191898), t284784, uint32_t(1)); }); });
Value t0_116752 = get(k_116750, NM(174), SITE(191899));
(void)({ const Value t284793 = ({ const Value t284791 = ({ const Value t284789 = ({ const Value t284787 = ({ const Value t284785 = k_116750; ({ const Value t284786[] = {TX(497), Value(2.2)}; invoke(t284785, NM(1131), SITE(191900), t284786, uint32_t(2)); }); }); ({ const Value t284788[] = {TX(499), Value(7.4)}; invoke(t284787, NM(1131), SITE(191901), t284788, uint32_t(2)); }); }); ({ const Value t284790[] = {TX(1382), Value(1.6)}; invoke(t284789, NM(1131), SITE(191902), t284790, uint32_t(2)); }); }); ({ const Value t284792[] = {Value((num(get(P15_116748, NM(12), SITE(191903))) - 0.5)), Value(1.5)}; invoke(t284791, NM(1127), SITE(191904), t284792, uint32_t(2)); }); }); ({ const Value t284794[] = {Value(1.0)}; invoke(t284793, NM(101), SITE(191905), t284794, uint32_t(1)); }); });
(void)({ const Value t284807 = ({ const Value t284805 = ({ const Value t284803 = ({ const Value t284801 = ({ const Value t284799 = ({ const Value t284797 = ({ const Value t284795 = h4_116751; ({ const Value t284796[] = {t0_116752}; invoke(t284795, NM(1142), SITE(191906), t284796, uint32_t(1)); }); }); ({ const Value t284798[] = {Value(1.0)}; invoke(t284797, NM(169), SITE(191907), t284798, uint32_t(1)); }); }); ({ const Value t284800[] = {TX(1396), Value(2.4)}; invoke(t284799, NM(1131), SITE(191908), t284800, uint32_t(2)); }); }); ({ const Value t284802[] = {TX(1121), Value(6.0), made(SHAPE(184), {TX(1074), TX(4382)})}; invoke(t284801, NM(1131), SITE(191909), t284802, uint32_t(3)); }); }); ({ const Value t284804[] = {TX(1261), Value(1.6)}; invoke(t284803, NM(1131), SITE(191910), t284804, uint32_t(2)); }); }); ({ const Value t284806[] = {TX(1209), Value(1.6)}; invoke(t284805, NM(1131), SITE(191911), t284806, uint32_t(2)); }); }); invoke(t284807, NM(101), SITE(191912), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {({ const Value t284808[] = {k_116750, h4_116751}; call(G.longest_6037, undefined, t284808, uint32_t(2)); }), listed({listed({add(t0_116752, Value(0.2)), TX(1399), TX(16943)}), listed({add(t0_116752, Value(2.6)), TX(3159), TX(16944)}), listed({add(t0_116752, Value(8.4)), TX(3159), TX(16945)})}), Value(array()), Value(function(w21331, "at", 1, {h4_116751, k_116750}, 2))});
}
// dim15 179759
Value f21466(Value c2_116988, Value d_116984) { Globals& G = *now_; 
return ({ const Value t285526[] = {({ const Value t285527 = c2_116988; ({ const Value t285528[] = {Value(function(w21467, "", 1, {d_116984}, 2))}; invoke(t285527, NM(16), SITE(192443), t285528, uint32_t(1)); }); })}; call(G.css11_6131, undefined, t285526, uint32_t(1)); });
}
// function 179847
Value w21485(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117039 = c.fn->held_()[0];  Value p_117040 = c[0]; 
return ({ const Value t285652[] = {p_117040, get(c2_117039, NM(174), SITE(192525)), get(c2_117039, NM(103), SITE(192526))}; call(G.machine_6160, undefined, t285652, uint32_t(3)); });
}
// function 180045
Value w21521(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117114 = c.fn->held_()[0]; const Value run9_117116 = c.fn->held_()[1];  Value p2_117119 = c[0]; 
(void)({ const Value t285866[] = {p2_117119, t_117114, run9_117116}; call(G.mowed_6173, undefined, t285866, uint32_t(3)); });
if (truthy(run9_117116)) {
{ double n3_117120 = 0.0;
for (; (n3_117120 < 3.0); (n3_117120 = (n3_117120 + 1.0))) {
{
Value u_117121 = f417(t_117114, 1.2, n3_117120, Value(3.0), undefined);
(void)({ const Value t285868 = p2_117119; ({ const Value t285869[] = {Value((0.2 + (num(u_117121) * 0.3))), Value((0.4 + (num(u_117121) * 0.4))), Value((0.05 + (num(u_117121) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_117121))))}; invoke(t285868, NM(524), SITE(192730), t285869, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// stream5 181793
Value w21712(const Call& c) { (void)c;     Value x_117636 = c[0]; Value X_117637 = c[1]; Value Y_117638 = c[2]; Value k_117639 = c[3]; Value t_117640 = c[4]; Value high4_117641 = c[5]; 
(void)({ const Value t287173 = TX(225); set(x_117636, NM(325), t287173, SITE(193520)); t287173; });
{ double i_117642 = 0.0;
for (; (i_117642 < 26.0); (i_117642 = (i_117642 + 1.0))) {
{
const Value t287175 = listOf(f418(t_117640, Value(5.0), Value(i_117642), Value(7.0))); Value u_117643 = element(t287175, 0.0); Value r4_117644 = element(t287175, 1.0); double v_117645 = (1.1 + (1.5 * num(({ const Value t287176[] = {Value(1.0)}; call(r4_117644, undefined, t287176, uint32_t(1)); })))); double h4_117646 = (0.1 + (0.5 * num(({ const Value t287177[] = {Value(2.0)}; call(r4_117644, undefined, t287177, uint32_t(1)); })))); double a2_117647 = ((v_117645 * num(u_117643)) * 0.75); double b_117648 = ({ double t287178 = ((h4_117646 * num(u_117643)) * 0.6); (t287178 - (((1.1 * num(u_117643)) * num(u_117643)) * 0.5)); });
if ((b_117648 < (-num(high4_117641)))) {
continue;
}
(void)({ const Value t287179 = glue({TX(348), Value(double(i32((225.0 - (95.0 * num(u_117643)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_117643)))) | i32(0.0))), TX(1), Value((1.0 - num(u_117643))), TX(22)}); set(x_117636, NM(289), t287179, SITE(193521)); t287179; });
(void)({ const double t287180 = Jmax(1.0, (0.009 * num(k_117639))); set(x_117636, NM(290), Value(t287180), SITE(193522)); t287180; });
(void)({ const Value t287181 = x_117636; invoke(t287181, NM(119), SITE(193523), nullptr, uint32_t(0)); });
(void)({ const Value t287182 = x_117636; ({ const Value t287183[] = {add(X_117637, Value((a2_117647 * num(k_117639)))), Value((num(Y_117638) - (b_117648 * num(k_117639))))}; invoke(t287182, NM(326), SITE(193524), t287183, uint32_t(2)); }); });
(void)({ const Value t287184 = x_117636; ({ const Value t287185[] = {add(X_117637, Value(((a2_117647 + (0.09 * v_117645)) * num(k_117639)))), Value((num(Y_117638) - ((b_117648 + ((h4_117646 - (1.8 * num(u_117643))) * 0.05)) * num(k_117639))))}; invoke(t287184, NM(276), SITE(193525), t287185, uint32_t(2)); }); });
(void)({ const Value t287186 = x_117636; invoke(t287186, NM(291), SITE(193526), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 182235
Value w21745(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117708 = c[0]; 
const Value t287252 = c2_117708; needObject(t287252); Value P15_117709 = get(t287252, NM(876), SITE(193566)); double way4_117710 = Jmod(num(get(c2_117708, NM(126), SITE(193567))), 3.0); Value w_117711 = ({ const Value t287253[] = {TX(3158), get(P15_117709, NM(715), SITE(193568))}; construct(G.Way2_6036, t287253, uint32_t(2)); });
(void)({ const Value t287256 = ({ const Value t287254 = w_117711; ({ const Value t287255[] = {Value(1.0)}; invoke(t287254, NM(169), SITE(193569), t287255, uint32_t(1)); }); }); ({ const Value t287257[] = {TX(1442), Value(2.2)}; invoke(t287256, NM(1131), SITE(193570), t287257, uint32_t(2)); }); });
Value t1_117712 = get(w_117711, NM(174), SITE(193571));
(void)({ const Value t287260 = ({ const Value t287258 = w_117711; ({ const Value t287259[] = {Value((-1.0))}; invoke(t287258, NM(169), SITE(193572), t287259, uint32_t(1)); }); }); ({ const Value t287261[] = {TX(1209), Value(1.6)}; invoke(t287260, NM(1131), SITE(193573), t287261, uint32_t(2)); }); });
(void)({ const Value t287262 = w_117711; ({ const Value t287263[] = {TX(925), Value(1.6)}; invoke(t287262, NM(1131), SITE(193574), t287263, uint32_t(2)); }); });
if ((way4_117710 == 0.0)) {
{
(void)({ const Value t287266 = ({ const Value t287264 = w_117711; ({ const Value t287265[] = {Value(1.0)}; invoke(t287264, NM(169), SITE(193575), t287265, uint32_t(1)); }); }); ({ const Value t287267[] = {TX(1442), Value(2.2)}; invoke(t287266, NM(1131), SITE(193576), t287267, uint32_t(2)); }); });
}
} else {
if ((way4_117710 == 1.0)) {
{
(void)({ const Value t287272 = ({ const Value t287270 = ({ const Value t287268 = w_117711; ({ const Value t287269[] = {add(get(P15_117709, NM(61), SITE(193577)), Value(0.52))}; invoke(t287268, NM(1127), SITE(193578), t287269, uint32_t(1)); }); }); ({ const Value t287271[] = {TX(117), Value(3.0)}; invoke(t287270, NM(1131), SITE(193579), t287271, uint32_t(2)); }); }); ({ const Value t287273[] = {get(P15_117709, NM(715), SITE(193580))}; invoke(t287272, NM(1127), SITE(193581), t287273, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t287278 = ({ const Value t287276 = ({ const Value t287274 = w_117711; ({ const Value t287275[] = {Value((num(get(P15_117709, NM(186), SITE(193582))) - 0.4))}; invoke(t287274, NM(1127), SITE(193583), t287275, uint32_t(1)); }); }); ({ const Value t287277[] = {TX(4391), Value(1.4), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.3), Value(0.3)})})})}; invoke(t287276, NM(1131), SITE(193584), t287277, uint32_t(3)); }); }); ({ const Value t287279[] = {get(P15_117709, NM(715), SITE(193585))}; invoke(t287278, NM(1127), SITE(193586), t287279, uint32_t(1)); }); });
}
}
}
(void)({ const Value t287282 = ({ const Value t287280 = w_117711; ({ const Value t287281[] = {TX(1261), Value(1.4)}; invoke(t287280, NM(1131), SITE(193587), t287281, uint32_t(2)); }); }); invoke(t287282, NM(101), SITE(193588), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117711, NM(174), SITE(193589)), listed({listed({Value(0.3), TX(3158), TX(4213)}), listed({((way4_117710 == 0.0) ? add(t1_117712, Value(3.6)) : ((way4_117710 == 1.0) ? ({ Value t287284 = add(t1_117712, Value(4.0)); add(t287284, Value((({ Value t287283 = add(get(P15_117709, NM(61), SITE(193590)), Value(0.52)); (num(t287283) - num(get(P15_117709, NM(715), SITE(193591)))); }) / 1.15))); }) : ({ Value t287286 = add(t1_117712, Value(3.4)); add(t287286, Value((({ double t287285 = (num(get(P15_117709, NM(186), SITE(193592))) - 0.4); (t287285 - num(get(P15_117709, NM(715), SITE(193593)))); }) / 1.15))); }))), TX(3158), element(listed({TX(17233), TX(17234), TX(17235)}), way4_117710)})}), Value(array()), Value(function(w21746, "at", 1, {w_117711, Value(way4_117710), t1_117712, P15_117709, c2_117708}, 0))});
}
// function 182399
Value w21796(const Call& c) { (void)c;   const Value front7_117850 = c.fn->held_()[0]; const Value gone2_117851 = c.fn->held_()[1];  Value q3_117854 = c[0]; 
return Value((({ Value t287618 = element(q3_117854, 0.0); less(t287618, Value((num(front7_117850) - 0.1)), 0); }) && ({ Value t287619 = element(q3_117854, 0.0); less(t287619, add(gone2_117851, Value(0.3)), 1); })));
}
// at 182476
Value w21819(const Call& c) { (void)c;   const Value h4_117919 = c.fn->held_()[0]; const Value g_117918 = c.fn->held_()[1];  Value t_117922 = c[0]; 
return made(SHAPE(2943), {({ const Value t287834 = h4_117919; ({ const Value t287835[] = {t_117922}; invoke(t287834, NM(81), SITE(194033), t287835, uint32_t(1)); }); }), listed({({ const Value t287836 = g_117918; ({ const Value t287837[] = {t_117922}; invoke(t287836, NM(81), SITE(194034), t287837, uint32_t(1)); }); })})});
}
// constructor 182680
Value w21872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t288014 = c[0]; if (t288014.undef()) t288014 = ({ const Value t288015[] = {TX(14551), TX(13947)}; construct(global(NM(3561), SITE(194185)), t288015, uint32_t(2)); }); Value base11_118024 = t288014; Value t288016 = c[1]; if (t288016.undef()) t288016 = get(global(NM(14), SITE(194186)), NM(1384), SITE(194187)); Value rnd5_118025 = t288016; Value t288017 = c[2]; if (t288017.undef()) t288017 = TX(17272); Value file2_118026 = t288017; 
(void)({ const Value t288018 = base11_118024; set(self, NM(481), t288018, SITE(194188)); t288018; });
(void)({ const Value t288019 = file2_118026; set(self, NM(4150), t288019, SITE(194189)); t288019; });
(void)({ const Value t288020 = rnd5_118025; set(self, NM(1383), t288020, SITE(194190)); t288020; });
(void)({ const double t288021 = 1.0; set(self, NM(702), Value(t288021), SITE(194191)); t288021; });
(void)({ const double t288022 = 1.0; set(self, NM(2539), Value(t288022), SITE(194192)); t288022; });
(void)({ const Value t288023 = Value(array()); set(self, NM(4396), t288023, SITE(194193)); t288023; });
(void)({ const Value t288024 = Value(object()); set(self, NM(1132), t288024, SITE(194194)); t288024; });
(void)({ const Value t288025 = construct(global(NM(679), SITE(194195)), nullptr, uint32_t(0)); set(self, NM(220), t288025, SITE(194196)); t288025; });
(void)({ const Value t288026 = Value(object()); set(self, NM(1286), t288026, SITE(194197)); t288026; });
(void)({ const Value t288027 = Value(object()); set(self, NM(1711), t288027, SITE(194198)); t288027; });
(void)({ const double t288028 = 0.0; set(self, NM(1683), Value(t288028), SITE(194199)); t288028; });
return self;
}
// gain 183020
Value w21902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(268), SITE(194498))) ? ({ double t288352 = (num(get(get(self, NM(268), SITE(194494)), NM(500), SITE(194495))) / 0.8); (t288352 * num(get(get(self, NM(268), SITE(194496)), NM(2539), SITE(194497)))); }) : 0.0));
}
// hold 183271
Value w21935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118225 = c[0]; Value on14_118226 = c[1]; Value t288727 = c[2]; if (t288727.undef()) t288727 = Value(0.5); Value at19_118227 = t288727; 
Value h4_118228 = element(get(self, NM(1567), SITE(194855)), k_118225);
if (truthy(({ const Value t288732 = on14_118226; !truthy(t288732) ? t288732 : Value(!truthy(({ const Value t288731 = ({ const Value t288728 = h4_118228; !truthy(t288728) ? t288728 : Value(!truthy(get(h4_118228, NM(1135), SITE(194856)))); }); !truthy(t288731) ? t288731 : ({ const Value t288729 = get(self, NM(1474), SITE(194857)); ({ const Value t288730[] = {h4_118228}; invoke(t288729, NM(84), SITE(194858), t288730, uint32_t(1)); }); }); }))); }))) {
{
Value v_118229 = ({ const Value t288733 = self; ({ const Value t288734[] = {k_118225, Value(0.0), at19_118227}; invoke(t288733, NM(1103), SITE(194859), t288734, uint32_t(3)); }); });
if (truthy(v_118229)) {
{
(void)({ const double t288735 = 1.0; set(get(v_118229, NM(171), SITE(194860)), NM(1308), Value(t288735), SITE(194861)); t288735; });
(void)({ const Value t288736 = v_118229; put(get(self, NM(1567), SITE(194862)), k_118225, t288736); t288736; });
}
}
}
} else {
if (truthy(({ const bool t288737 = !truthy(on14_118226); !t288737 ? Value(t288737) : h4_118228; }))) {
{
(void)eraseAt(get(self, NM(1567), SITE(194863)), k_118225);
if (truthy(({ const Value t288738 = get(self, NM(1474), SITE(194864)); ({ const Value t288739[] = {h4_118228}; invoke(t288738, NM(84), SITE(194865), t288739, uint32_t(1)); }); }))) {
{
(void)({ const Value t288740 = self; ({ const Value t288741[] = {h4_118228, Value(0.05)}; invoke(t288740, NM(1122), SITE(194866), t288741, uint32_t(2)); }); });
if (equal(on14_118226, null)) {
return undefined;
}
(void)({ const Value t288742 = self; ({ const Value t288743[] = {add(k_118225, TX(3560)), Value(0.0), at19_118227}; invoke(t288742, NM(1103), SITE(194867), t288743, uint32_t(3)); }); });
(void)({ const Value t288744 = self; ({ const Value t288745[] = {TX(1585), Value((-2.0)), at19_118227, Value(function(w21936, "", 0, {}, 2))}; invoke(t288744, NM(1103), SITE(194868), t288745, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 183815
Value w22023(const Call& c) { (void)c;   const Value run9_118394 = c.fn->held_()[0];  Value b_118481 = c[0]; 
return Value((std::fabs((num(get(run9_118394, NM(125), SITE(195922))) - num(b_118481))) * 1.6));
}
// function 183980
Value w22060(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_118586 = c[0]; 
(void)({ const Value t290079 = e_118586; invoke(t290079, NM(3892), SITE(196196), nullptr, uint32_t(0)); });
if (truthy(get(e_118586, NM(371), SITE(196197)))) {
{
Value r4_118587 = ({ const Value t290080 = get(self, NM(186), SITE(196198)); invoke(t290080, NM(11), SITE(196199), nullptr, uint32_t(0)); });
(void)({ const Value t290081 = get(self, NM(636), SITE(196200)); ({ const Value t290082[] = {Value(({ Value t290083 = get(e_118586, NM(2559), SITE(196201)); (num(t290083) - num(get(r4_118587, NM(12), SITE(196202)))); })), Value(({ Value t290084 = get(e_118586, NM(2560), SITE(196203)); (num(t290084) - num(get(r4_118587, NM(13), SITE(196204)))); }))}; invoke(t290081, NM(4267), SITE(196205), t290082, uint32_t(2)); }); });
}
} else {
(void)({ const Value t290085 = get(self, NM(636), SITE(196206)); invoke(t290085, NM(113), SITE(196207), nullptr, uint32_t(0)); });
}
(void)({ const bool t290086 = true; set(self, NM(1390), Value(t290086), SITE(196208)); t290086; });
(void)({ const Value t290087 = self; invoke(t290087, NM(2169), SITE(196209), nullptr, uint32_t(0)); });
return undefined;
}
// function 184040
Value w22076(const Call& c) { (void)c;   const Value id_118612 = c.fn->held_()[0];  Value c3_118622 = c[0]; 
return Value(({ Value t290216 = get(c3_118622, NM(80), SITE(196348)); equal(t290216, Value(num(id_118612))); }));
}
// floor8 184154
Value w22099(const Call& c) { Globals& G = *now_; (void)c;     Value p_118677 = c[0]; Value G22_118678 = c[1]; Value m3_118679 = c[2]; Value t290381 = c[3]; if (t290381.undef()) t290381 = Value(1.0); Value u_118680 = t290381; 
if (less(get(m3_118679, NM(2418), SITE(196507)), Value(0.05), 1)) {
{
double r4_118681 = (0.06 + (0.15 * num(get(m3_118679, NM(2418), SITE(196508)))));
(void)({ const Value t290382 = p_118677; ({ const Value t290383[] = {get(G22_118678, NM(2134), SITE(196509)), Value(0.012), Value((r4_118681 * num(u_118680))), Value(((0.02 * num(u_118680)) + 0.004)), TX(17338), Value(0.0)}; invoke(t290382, NM(549), SITE(196510), t290383, uint32_t(6)); }); });
(void)({ const Value t290384 = p_118677; ({ const Value t290385[] = {Value((num(get(G22_118678, NM(2134), SITE(196511))) - (r4_118681 * 0.3))), Value(0.018), Value((r4_118681 * 0.3)), Value(0.005), TX(17339), Value(0.0)}; invoke(t290384, NM(549), SITE(196512), t290385, uint32_t(6)); }); });
if (less(get(m3_118679, NM(2418), SITE(196513)), Value(0.4), 1)) {
(void)({ const Value t290386 = p_118677; ({ const Value t290387[] = {add(get(G22_118678, NM(2134), SITE(196514)), Value((r4_118681 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(17340), Value(0.0)}; invoke(t290386, NM(549), SITE(196515), t290387, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_118679, NM(1592), SITE(196516)))) {
{
Value x_118682 = (equal(get(G22_118678, NM(83), SITE(196519)), TX(772)) ? add(get(G22_118678, NM(2134), SITE(196517)), Value(0.1)) : Value((num(get(G22_118678, NM(166), SITE(196518))) - 0.42)));
(void)({ const Value t290388 = p_118677; ({ const Value t290389[] = {x_118682, Value(0.01), Value(0.19), Value(0.02), TX(17341), Value(0.0)}; invoke(t290388, NM(549), SITE(196520), t290389, uint32_t(6)); }); });
(void)({ const Value t290390 = p_118677; ({ const Value t290391[] = {add(x_118682, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(17342), Value(0.0)}; invoke(t290390, NM(549), SITE(196521), t290391, uint32_t(6)); }); });
(void)({ const Value t290392 = p_118677; ({ const Value t290393[] = {Value((num(x_118682) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(17343), Value(0.0)}; invoke(t290392, NM(549), SITE(196522), t290393, uint32_t(6)); }); });
}
}
if (truthy(get(m3_118679, NM(38), SITE(196523)))) {
{
(void)({ const Value t290394 = p_118677; ({ const Value t290395[] = {get(G22_118678, NM(476), SITE(196524)), Value(0.01), Value(0.06), Value(0.011), TX(17344), Value(0.0)}; invoke(t290394, NM(549), SITE(196525), t290395, uint32_t(6)); }); });
}
}
if (truthy(get(m3_118679, NM(1504), SITE(196526)))) {
for (Walk t290396(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t290396.next();) { const Value t290397 = listOf(t290396.now()); Value a2_118683 = element(t290397, 0.0); Value r4_118684 = element(t290397, 1.0);
(void)({ const Value t290398 = p_118677; ({ const Value t290399[] = {({ const Value t290400[] = {({ Value t290401 = get(get(G22_118678, NM(158), SITE(196527)), NM(7), SITE(196528)); add(t290401, get(get(G22_118678, NM(158), SITE(196529)), NM(61), SITE(196530))); }), Value(({ Value t290402 = get(get(G22_118678, NM(149), SITE(196531)), NM(7), SITE(196532)); (num(t290402) - num(get(get(G22_118678, NM(149), SITE(196533)), NM(61), SITE(196534)))); })), a2_118683}; call(G.mix29_6336, undefined, t290400, uint32_t(3)); }), Value(0.008), r4_118684, Value(0.008), TX(5527), Value(0.0)}; invoke(t290398, NM(549), SITE(196535), t290399, uint32_t(6)); }); });
}
}
if (truthy(get(m3_118679, NM(2488), SITE(196536)))) {
(void)({ const Value t290403 = p_118677; ({ const Value t290404[] = {Value((num(get(({ const Value t290405[] = {G22_118678}; call(G.pipe5_6342, undefined, t290405, uint32_t(1)); }), NM(7), SITE(196537))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(17345), Value(0.0)}; invoke(t290403, NM(549), SITE(196538), t290404, uint32_t(6)); }); });
}
return undefined;
}
// box 185091
Value w22240(const Call& c) { (void)c;     Value v_119106 = c[0]; 
return listed({Value(((0.62 - (num(v_119106) / 2.0)) - 0.4)), Value(((0.62 + (num(v_119106) / 2.0)) + 0.4))});
}
// over 185347
Value w22279(const Call& c) { Globals& G = *now_; (void)c;     Value p_119282 = c[0]; Value c2_119283 = c[1]; 
Value l_119284 = ({ const Value t291704 = G.lot3_6432; ({ const Value t291705[] = {c2_119283}; invoke(t291704, NM(1022), SITE(197351), t291705, uint32_t(1)); }); }); Value G22_119285 = ({ const Value t291706 = G.lot3_6432; ({ const Value t291707[] = {c2_119283}; invoke(t291706, NM(66), SITE(197352), t291707, uint32_t(1)); }); }); Value X_119286 = ({ const Value t291708 = G.lot3_6432; ({ const Value t291709[] = {l_119284}; invoke(t291708, NM(653), SITE(197353), t291709, uint32_t(1)); }); }); Value T6_119287 = get(c2_119283, NM(790), SITE(197354));
(void)({ const Value t291712 = ({ const Value t291710 = G.lot3_6432; ({ const Value t291711[] = {l_119284}; invoke(t291710, NM(1088), SITE(197355), t291711, uint32_t(1)); }); }); ({ const Value t291713[] = {Value(function(w22280, "", 2, {c2_119283, p_119282}, 2))}; invoke(t291712, NM(21), SITE(197356), t291713, uint32_t(1)); }); });

(void)({ const Value t291714 = p_119282; ({ const Value t291715[] = {TX(17517), X_119286, Value(3.24), Value(0.43), f22282(listed({Value(255.0), Value(226.0), Value(150.0)}), G22_119285)}; invoke(t291714, NM(174), SITE(197357), t291715, uint32_t(5)); }); });
(void)({ const Value t291716 = p_119282; ({ const Value t291717[] = {TX(17518), X_119286, Value(2.86), Value(0.2), f22282(listed({Value(255.0), Value(240.0), Value(214.0)}), G22_119285), TX(11), Value(600.0)}; invoke(t291716, NM(174), SITE(197358), t291717, uint32_t(7)); }); });
if (less(G22_119285, Value(0.01), 1)) {
{
{ double i_119302 = 0.0;
for (; (i_119302 < 15.0); (i_119302 = (i_119302 + 1.0))) {
for (Walk t291719(listed({Value(2.67), Value(3.67)})); t291719.next();) { Value y_119303 = t291719.now();
(void)({ const Value t291720 = p_119282; ({ const Value t291721[] = {Value(({ double t291722 = (num(X_119286) - 1.62); (t291722 + (i_119302 * 0.2315)); })), y_119303, Value(0.034), f22282(listed({Value(255.0), Value(232.0), Value(170.0)}), G22_119285), Value(0.0)}; invoke(t291720, NM(171), SITE(197359), t291721, uint32_t(5)); }); });
}
} }
(void)({ const Value t291723 = p_119282; ({ const Value t291724[] = {X_119286, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G22_119285))), Value(1.3)}; invoke(t291723, NM(524), SITE(197360), t291724, uint32_t(6)); }); });
}
}
Value P15_119289 = ({ const Value t291725 = G.lot3_6432; ({ const Value t291726[] = {l_119284}; invoke(t291725, NM(1088), SITE(197361), t291726, uint32_t(1)); }); }); Value cols3_119290 = listed({TX(4382), TX(17519), TX(17520), TX(17521)});
{ double n3_119304 = 0.0;
for (; ({ double t291728 = (n3_119304 + 1.0); less(Value(t291728), lengthOf(P15_119289, SITE(197362)), 0); }); (n3_119304 = (n3_119304 + 1.0))) {
{ double i_119305 = 1.0;
for (; (i_119305 < 14.0); (i_119305 = (i_119305 + 1.0))) {
{
double u_119306 = (i_119305 / 14.0); Value a2_119307 = ({ const Value t291730[] = {element(P15_119289, n3_119304), element(P15_119289, (n3_119304 + 1.0)), Value(u_119306)}; call(G.mix31_6393, undefined, t291730, uint32_t(3)); }); double y_119308 = (4.5 - (((0.62 * 4.0) * u_119306) * (1.0 - u_119306))); double o_119309 = ((({ double t291735 = (num(({ const Value t291731 = G.lot3_6432; ({ const Value t291732[] = {c2_119283, Value(n3_119304)}; invoke(t291731, NM(220), SITE(197363), t291732, uint32_t(2)); }); })) * (1.0 - u_119306)); Jmax(t291735, (num(({ const Value t291733 = G.lot3_6432; ({ const Value t291734[] = {c2_119283, Value((n3_119304 + 1.0))}; invoke(t291733, NM(220), SITE(197364), t291734, uint32_t(2)); }); })) * u_119306)); }) * 0.75) + 0.13); double w2_119310 = ({ double t291739 = (0.05 * std::sin(({ double t291737 = ({ double t291736 = (num(T6_119287) * 2.1); (t291736 + (i_119305 * 1.7)); }); (t291737 + n3_119304); }))); (t291739 + (0.03 * std::sin(({ double t291738 = (num(T6_119287) * 3.7); (t291738 + i_119305); })))); });
(void)({ Value t291744 = get(p_119282, NM(7), SITE(197366)); ({ const Value t291743 = ({ const Value t291741 = element(cols3_119290, Jmod(({ double t291740 = i_119305; (t291740 + n3_119304); }), 4.0)); ({ const Value t291742[] = {regex(TX(11789), "g"), Value(function(w22284, "", 1, {Value(o_119309)}, 2))}; invoke(t291741, NM(1654), SITE(197365), t291742, uint32_t(2)); }); }); set(t291744, NM(27), t291743, SITE(197367)); t291743; }); });
(void)({ const Value t291745 = get(p_119282, NM(7), SITE(197368)); invoke(t291745, NM(119), SITE(197369), nullptr, uint32_t(0)); });
(void)({ const Value t291746 = get(p_119282, NM(7), SITE(197370)); ({ const Value t291747[] = {Value((num(a2_119307) - 0.09)), Value(y_119308)}; invoke(t291746, NM(326), SITE(197371), t291747, uint32_t(2)); }); });
(void)({ const Value t291748 = get(p_119282, NM(7), SITE(197372)); ({ const Value t291749[] = {add(a2_119307, Value(0.09)), Value((y_119308 - 0.01))}; invoke(t291748, NM(276), SITE(197373), t291749, uint32_t(2)); }); });
(void)({ const Value t291750 = get(p_119282, NM(7), SITE(197374)); ({ const Value t291751[] = {add(a2_119307, Value(w2_119310)), Value((y_119308 - 0.26))}; invoke(t291750, NM(276), SITE(197375), t291751, uint32_t(2)); }); });
(void)({ const Value t291752 = get(p_119282, NM(7), SITE(197376)); invoke(t291752, NM(277), SITE(197377), nullptr, uint32_t(0)); });
(void)({ const Value t291753 = get(p_119282, NM(7), SITE(197378)); invoke(t291753, NM(204), SITE(197379), nullptr, uint32_t(0)); });
}
} }
} }
double H7_119291 = (num(get(element(l_119284, 3.0), NM(302), SITE(197380))) - 3.2); Value w_119292 = ({ const Value t291754[] = {get(c2_119283, NM(174), SITE(197381)), Value(0.5), Value(0.7)}; call(G.st3_6395, undefined, t291754, uint32_t(3)); });
if (truthy(w_119292)) {
{
(void)({ const Value t291755 = p_119282; ({ const Value t291756[] = {w_119292, Value(function(w22285, "", 1, {Value(H7_119291)}, 2))}; invoke(t291755, NM(1191), SITE(197382), t291756, uint32_t(2)); }); });
}
}
(void)({ const Value t291757 = l_119284; ({ const Value t291758[] = {Value(function(w22286, "", 2, {c2_119283, p_119282}, 2))}; invoke(t291757, NM(21), SITE(197383), t291758, uint32_t(1)); }); });
return undefined;
}
// table 186042
Value w22358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292712 = self; needObject(t292712); Value L5_119578 = get(t292712, NM(207), SITE(198226)); Value w_119579 = get(t292712, NM(4), SITE(198227)); Value h4_119580 = get(t292712, NM(140), SITE(198228)); Value pd_119581 = get(t292712, NM(4185), SITE(198229)); double H7_119582 = (num(h4_119580) - num(get(L5_119578, NM(790), SITE(198230)))); Value c2_119583 = ({ const Value t292713 = self; ({ const Value t292714[] = {Value((num(w_119579) * num(pd_119581))), Value(((H7_119582 + 2.0) * num(pd_119581)))}; invoke(t292713, NM(1618), SITE(198231), t292714, uint32_t(2)); }); }); Value x_119584 = ({ const Value t292715 = c2_119583; ({ const Value t292716[] = {TX(20)}; invoke(t292715, NM(43), SITE(198232), t292716, uint32_t(1)); }); }); Value R6_119585 = ({ const Value t292717[] = {Value(11.0)}; call(G.rng8_6455, undefined, t292717, uint32_t(1)); }); double vx_119586 = (num(w_119579) / 2.0); double hz_119587 = ({ Value t292718 = get(L5_119578, NM(2690), SITE(198233)); (num(t292718) - num(get(L5_119578, NM(790), SITE(198234)))); });
(void)({ const Value t292719 = x_119584; ({ const Value t292720[] = {pd_119581, pd_119581}; invoke(t292719, NM(188), SITE(198235), t292720, uint32_t(2)); }); });
(void)({ const Value t292721 = x_119584; ({ const Value t292722[] = {Value(0.0), Value(2.0)}; invoke(t292721, NM(187), SITE(198236), t292722, uint32_t(2)); }); });
(void)({ const Value t292723 = TX(17620); set(x_119584, NM(27), t292723, SITE(198237)); t292723; });
(void)({ const Value t292724 = x_119584; ({ const Value t292725[] = {Value(0.0), Value(0.0), w_119579, Value(H7_119582)}; invoke(t292724, NM(46), SITE(198238), t292725, uint32_t(4)); }); });
double n3_119589 = (truthy(get(self, NM(433), SITE(198239))) ? 15.0 : 9.0); double W9_119590 = ((num(w_119579) * 1.9) / n3_119589);
{ double i_119596 = (-1.0);
for (; (i_119596 <= n3_119589); (i_119596 = (i_119596 + 1.0))) {
{
double a2_119597 = ({ double t292727 = (vx_119586 - (num(w_119579) * 0.95)); (t292727 + (i_119596 * W9_119590)); }); double b_119598 = (a2_119597 + W9_119590);
(void)({ const Value t292728 = x_119584; invoke(t292728, NM(119), SITE(198240), nullptr, uint32_t(0)); });
(void)({ const Value t292729 = x_119584; ({ const Value t292730[] = {Value(f22359(a2_119597, 0.0, vx_119586, hz_119587, H7_119582)), Value(0.0)}; invoke(t292729, NM(326), SITE(198241), t292730, uint32_t(2)); }); });
(void)({ const Value t292731 = x_119584; ({ const Value t292732[] = {Value(f22359(b_119598, 0.0, vx_119586, hz_119587, H7_119582)), Value(0.0)}; invoke(t292731, NM(276), SITE(198242), t292732, uint32_t(2)); }); });
(void)({ const Value t292733 = x_119584; ({ const Value t292734[] = {Value(f22359(b_119598, H7_119582, vx_119586, hz_119587, H7_119582)), Value(H7_119582)}; invoke(t292733, NM(276), SITE(198243), t292734, uint32_t(2)); }); });
(void)({ const Value t292735 = x_119584; ({ const Value t292736[] = {Value(f22359(a2_119597, H7_119582, vx_119586, hz_119587, H7_119582)), Value(H7_119582)}; invoke(t292735, NM(276), SITE(198244), t292736, uint32_t(2)); }); });
(void)({ const Value t292737 = x_119584; invoke(t292737, NM(277), SITE(198245), nullptr, uint32_t(0)); });
(void)({ const Value t292740 = glue({TX(218), (less(call(R6_119585, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17621) : TX(17622)), TX(1), ({ const Value t292738 = Value((0.05 + (0.16 * num(call(R6_119585, undefined, nullptr, uint32_t(0)))))); ({ const Value t292739[] = {Value(3.0)}; invoke(t292738, NM(437), SITE(198246), t292739, uint32_t(1)); }); }), TX(22)}); set(x_119584, NM(27), t292740, SITE(198247)); t292740; });
(void)({ const Value t292741 = x_119584; invoke(t292741, NM(204), SITE(198248), nullptr, uint32_t(0)); });
{ double g_119599 = 0.0;
for (; (g_119599 < 9.0); (g_119599 = (g_119599 + 1.0))) {
{
double u_119600 = (a2_119597 + (W9_119590 * num(call(R6_119585, undefined, nullptr, uint32_t(0))))); double y12_119601 = ((H7_119582 * num(call(R6_119585, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_119602 = (y12_119601 + (H7_119582 * (0.15 + (0.4 * num(call(R6_119585, undefined, nullptr, uint32_t(0))))))); double s2_119603 = ((W9_119590 * 0.05) * (num(call(R6_119585, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t292745 = glue({TX(17623), ({ const Value t292743 = Value((0.1 + (0.18 * num(call(R6_119585, undefined, nullptr, uint32_t(0)))))); ({ const Value t292744[] = {Value(3.0)}; invoke(t292743, NM(437), SITE(198249), t292744, uint32_t(1)); }); }), TX(22)}); set(x_119584, NM(289), t292745, SITE(198250)); t292745; });
(void)({ const Value t292746 = add(Value(0.7), call(R6_119585, undefined, nullptr, uint32_t(0))); set(x_119584, NM(290), t292746, SITE(198251)); t292746; });
(void)({ const Value t292747 = x_119584; invoke(t292747, NM(119), SITE(198252), nullptr, uint32_t(0)); });
(void)({ const Value t292748 = x_119584; ({ const Value t292749[] = {Value(f22359(u_119600, y12_119601, vx_119586, hz_119587, H7_119582)), Value(y12_119601)}; invoke(t292748, NM(326), SITE(198253), t292749, uint32_t(2)); }); });
(void)({ const Value t292750 = x_119584; ({ const Value t292751[] = {Value(f22359((u_119600 + (s2_119603 * 3.0)), ((y12_119601 + y2_119602) / 2.0), vx_119586, hz_119587, H7_119582)), Value(((y12_119601 + y2_119602) / 2.0)), Value(f22359((u_119600 + s2_119603), y2_119602, vx_119586, hz_119587, H7_119582)), Value(y2_119602)}; invoke(t292750, NM(327), SITE(198254), t292751, uint32_t(4)); }); });
(void)({ const Value t292752 = x_119584; invoke(t292752, NM(291), SITE(198255), nullptr, uint32_t(0)); });
}
} }
if (less(call(R6_119585, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_119604 = (H7_119582 * (0.1 + (0.7 * num(call(R6_119585, undefined, nullptr, uint32_t(0)))))); double u_119605 = (a2_119597 + (W9_119590 * (0.3 + (0.4 * num(call(R6_119585, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t292753 = TX(17624); set(x_119584, NM(27), t292753, SITE(198256)); t292753; });
(void)({ const Value t292754 = x_119584; invoke(t292754, NM(119), SITE(198257), nullptr, uint32_t(0)); });
(void)({ const Value t292755 = x_119584; ({ const Value t292756[] = {Value(f22359(u_119605, y2_119604, vx_119586, hz_119587, H7_119582)), Value(y2_119604), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU84_6446}; invoke(t292755, NM(324), SITE(198258), t292756, uint32_t(7)); }); });
(void)({ const Value t292757 = x_119584; invoke(t292757, NM(204), SITE(198259), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t292758 = TX(17625); set(x_119584, NM(289), t292758, SITE(198260)); t292758; });
(void)({ const double t292759 = 1.3; set(x_119584, NM(290), Value(t292759), SITE(198261)); t292759; });
(void)({ const Value t292760 = x_119584; invoke(t292760, NM(119), SITE(198262), nullptr, uint32_t(0)); });
(void)({ const Value t292761 = x_119584; ({ const Value t292762[] = {Value(f22359(a2_119597, 0.0, vx_119586, hz_119587, H7_119582)), Value(0.0)}; invoke(t292761, NM(326), SITE(198263), t292762, uint32_t(2)); }); });
(void)({ const Value t292763 = x_119584; ({ const Value t292764[] = {Value(f22359(a2_119597, H7_119582, vx_119586, hz_119587, H7_119582)), Value(H7_119582)}; invoke(t292763, NM(276), SITE(198264), t292764, uint32_t(2)); }); });
(void)({ const Value t292765 = x_119584; invoke(t292765, NM(291), SITE(198265), nullptr, uint32_t(0)); });
}
} }
for (Walk t292766(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t292766.next();) { const Value t292767 = listOf(t292766.now()); Value a2_119606 = element(t292767, 0.0); Value y2_119607 = element(t292767, 1.0); Value r4_119608 = element(t292767, 2.0);
{
(void)({ const Value t292768 = TX(17626); set(x_119584, NM(289), t292768, SITE(198266)); t292768; });
(void)({ const double t292769 = 1.8; set(x_119584, NM(290), Value(t292769), SITE(198267)); t292769; });
(void)({ const Value t292770 = x_119584; invoke(t292770, NM(119), SITE(198268), nullptr, uint32_t(0)); });
(void)({ const Value t292771 = x_119584; ({ const Value t292772[] = {Value((num(w_119579) * num(a2_119606))), Value((H7_119582 * num(y2_119607))), r4_119608, Value((num(r4_119608) * G.F5_6452)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t292771, NM(324), SITE(198269), t292772, uint32_t(7)); }); });
(void)({ const Value t292773 = x_119584; invoke(t292773, NM(291), SITE(198270), nullptr, uint32_t(0)); });
}
}
Value m3_119591 = ({ const Value t292774 = self; ({ const Value t292775[] = {Value((num(w_119579) / 4.0)), Value((H7_119582 / 4.0))}; invoke(t292774, NM(1618), SITE(198271), t292775, uint32_t(2)); }); }); Value y_119592 = ({ const Value t292776 = m3_119591; ({ const Value t292777[] = {TX(20)}; invoke(t292776, NM(43), SITE(198272), t292777, uint32_t(1)); }); });
(void)({ const Value t292778 = y_119592; ({ const Value t292779[] = {Value(0.25), Value(0.25)}; invoke(t292778, NM(188), SITE(198273), t292779, uint32_t(2)); }); });
(void)({ const Value t292780 = TX(17627); set(y_119592, NM(27), t292780, SITE(198274)); t292780; });
(void)({ const Value t292781 = y_119592; ({ const Value t292782[] = {Value(0.0), Value(0.0), w_119579, Value(H7_119582)}; invoke(t292781, NM(46), SITE(198275), t292782, uint32_t(4)); }); });
(void)({ const Value t292783 = TX(742); set(y_119592, NM(517), t292783, SITE(198276)); t292783; });
double cy_119593 = ({ double t292785 = ({ Value t292784 = get(L5_119578, NM(330), SITE(198277)); (num(t292784) - num(get(L5_119578, NM(790), SITE(198278)))); }); (t292785 - (truthy(get(self, NM(433), SITE(198279))) ? 4.0 : 12.0)); });
(void)({ double t292786 = (num(w_119579) * 0.5); double t292787 = (num(w_119579) * (truthy(get(self, NM(433), SITE(198280))) ? 0.62 : 0.85)); double t292788 = (H7_119582 * (truthy(get(self, NM(433), SITE(198281))) ? 0.82 : 0.62)); f2028(y_119592, Value(t292786), Value(cy_119593), Value(t292787), Value(t292788), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t292789 = (num(w_119579) * 0.5); double t292790 = (num(w_119579) * 0.42); f2028(y_119592, Value(t292789), Value(cy_119593), Value(t292790), Value((H7_119582 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t292791 = TX(2067); set(x_119584, NM(517), t292791, SITE(198282)); t292791; });
(void)({ const Value t292792 = x_119584; ({ const Value t292793[] = {m3_119591, Value(1.0), Value(1.0), Value((num(get(m3_119591, NM(29), SITE(198283))) - 2.0)), Value((num(get(m3_119591, NM(42), SITE(198284))) - 2.0)), Value(0.0), Value(0.0), w_119579, Value(H7_119582)}; invoke(t292792, NM(47), SITE(198285), t292793, uint32_t(9)); }); });
(void)({ const Value t292794 = TX(524); set(x_119584, NM(517), t292794, SITE(198286)); t292794; });
(void)({ const Value t292795 = TX(17628); set(x_119584, NM(27), t292795, SITE(198287)); t292795; });
(void)({ const Value t292796 = x_119584; ({ const Value t292797[] = {Value(0.0), Value((-2.0)), w_119579, Value(2.0)}; invoke(t292796, NM(46), SITE(198288), t292797, uint32_t(4)); }); });
(void)({ const Value t292798 = TX(17629); set(x_119584, NM(27), t292798, SITE(198289)); t292798; });
(void)({ const Value t292799 = x_119584; ({ const Value t292800[] = {Value(0.0), Value(0.0), w_119579, Value(1.0)}; invoke(t292799, NM(46), SITE(198290), t292800, uint32_t(4)); }); });
return made(SHAPE(1033), {c2_119583});
}
// draw 186107
Value w22360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292801 = self; needObject(t292801); Value x_119609 = get(t292801, NM(7), SITE(198291)); Value w_119610 = get(t292801, NM(4), SITE(198292)); Value h4_119611 = get(t292801, NM(140), SITE(198293)); Value L5_119612 = get(t292801, NM(207), SITE(198294)); Value pd_119613 = get(t292801, NM(4185), SITE(198295)); Value C7_119614 = get(self, NM(1456), SITE(198296)); Value P15_119615 = get(L5_119612, NM(2939), SITE(198297)); Value V5_119616 = made(SHAPE(2233), {({ double t292803 = ({ Value t292802 = get(P15_119615, NM(7), SITE(198298)); (num(t292802) * num(get(C7_119614, NM(103), SITE(198299)))); }); add(Value(t292803), get(C7_119614, NM(7), SITE(198300))); }), ({ double t292805 = ({ Value t292804 = get(P15_119615, NM(8), SITE(198301)); (num(t292804) * num(get(C7_119614, NM(103), SITE(198302)))); }); add(Value(t292805), get(C7_119614, NM(8), SITE(198303))); }), Value(({ Value t292806 = get(P15_119615, NM(4), SITE(198304)); (num(t292806) * num(get(C7_119614, NM(103), SITE(198305)))); })), Value(({ Value t292807 = get(P15_119615, NM(140), SITE(198306)); (num(t292807) * num(get(C7_119614, NM(103), SITE(198307)))); }))});
(void)({ const Value t292808 = x_119609; ({ const Value t292809[] = {pd_119613, Value(0.0), Value(0.0), pd_119613, Value(0.0), Value(0.0)}; invoke(t292808, NM(118), SITE(198308), t292809, uint32_t(6)); }); });
(void)({ const double t292810 = 1.0; set(x_119609, NM(30), Value(t292810), SITE(198309)); t292810; });
(void)({ const Value t292811 = TX(524); set(x_119609, NM(517), t292811, SITE(198310)); t292811; });
(void)({ const Value t292812 = TX(17630); set(x_119609, NM(27), t292812, SITE(198311)); t292812; });
(void)({ const Value t292813 = x_119609; ({ const Value t292814[] = {Value(0.0), Value(0.0), w_119610, h4_119611}; invoke(t292813, NM(46), SITE(198312), t292814, uint32_t(4)); }); });
(void)({ const Value t292815 = V5_119616; set(self, NM(789), t292815, SITE(198313)); t292815; });
(void)({ const Value t292816 = x_119609; invoke(t292816, NM(35), SITE(198314), nullptr, uint32_t(0)); });
(void)({ const Value t292817 = x_119609; invoke(t292817, NM(119), SITE(198315), nullptr, uint32_t(0)); });
(void)({ const Value t292818 = x_119609; ({ const Value t292819[] = {Value(0.0), Value(0.0), w_119610, get(L5_119612, NM(790), SITE(198316))}; invoke(t292818, NM(120), SITE(198317), t292819, uint32_t(4)); }); });
(void)({ const Value t292820 = x_119609; invoke(t292820, NM(121), SITE(198318), nullptr, uint32_t(0)); });
(void)({ const Value t292821 = x_119609; invoke(t292821, NM(119), SITE(198319), nullptr, uint32_t(0)); });
(void)({ const Value t292822 = x_119609; ({ const Value t292823[] = {get(V5_119616, NM(7), SITE(198320)), get(V5_119616, NM(8), SITE(198321)), get(V5_119616, NM(4), SITE(198322)), get(V5_119616, NM(140), SITE(198323))}; invoke(t292822, NM(120), SITE(198324), t292823, uint32_t(4)); }); });
(void)({ const Value t292824 = x_119609; invoke(t292824, NM(121), SITE(198325), nullptr, uint32_t(0)); });
Value s2_119617 = get(self, NM(446), SITE(198326));
if (truthy(({ const bool t292825 = less(get(s2_119617, NM(829), SITE(198327)), Value(0.5), 0); !t292825 ? Value(t292825) : get(s2_119617, NM(456), SITE(198328)); }))) {
(void)({ const Value t292826 = self; ({ const Value t292827[] = {get(s2_119617, NM(456), SITE(198329)), V5_119616, ({ const Value t292828 = get(s2_119617, NM(4433), SITE(198330)); !t292828.none() ? t292828 : Value(0.0); })}; invoke(t292826, NM(1394), SITE(198331), t292827, uint32_t(3)); }); });
} else {
(void)({ const Value t292829 = self; ({ const Value t292830[] = {get(s2_119617, NM(1136), SITE(198332)), V5_119616, (({ Value t292831 = get(s2_119617, NM(1136), SITE(198334)); equal(t292831, get(self, NM(220), SITE(198335))); }) ? get(self, NM(174), SITE(198333)) : Value(0.0))}; invoke(t292829, NM(1394), SITE(198336), t292830, uint32_t(3)); }); });
}
if (less(get(s2_119617, NM(829), SITE(198337)), Value(1.0), 0)) {
(void)({ const Value t292832 = self; ({ const Value t292833[] = {get(s2_119617, NM(829), SITE(198338)), V5_119616}; invoke(t292832, NM(1052), SITE(198339), t292833, uint32_t(2)); }); });
}
(void)({ const Value t292834 = self; ({ const Value t292835[] = {V5_119616}; invoke(t292834, NM(228), SITE(198340), t292835, uint32_t(1)); }); });
(void)({ const Value t292836 = x_119609; invoke(t292836, NM(40), SITE(198341), nullptr, uint32_t(0)); });
(void)({ const Value t292837 = x_119609; invoke(t292837, NM(35), SITE(198342), nullptr, uint32_t(0)); });
(void)({ const Value t292838 = x_119609; invoke(t292838, NM(119), SITE(198343), nullptr, uint32_t(0)); });
(void)({ const Value t292839 = x_119609; ({ const Value t292840[] = {Value(0.0), Value(0.0), w_119610, get(L5_119612, NM(790), SITE(198344))}; invoke(t292839, NM(120), SITE(198345), t292840, uint32_t(4)); }); });
(void)({ const Value t292841 = x_119609; invoke(t292841, NM(121), SITE(198346), nullptr, uint32_t(0)); });
(void)({ const Value t292842 = x_119609; ({ const Value t292843[] = {get(C7_119614, NM(7), SITE(198347)), get(C7_119614, NM(8), SITE(198348))}; invoke(t292842, NM(187), SITE(198349), t292843, uint32_t(2)); }); });
(void)({ const Value t292844 = x_119609; ({ const Value t292845[] = {get(C7_119614, NM(103), SITE(198350)), get(C7_119614, NM(103), SITE(198351))}; invoke(t292844, NM(188), SITE(198352), t292845, uint32_t(2)); }); });
(void)({ const Value t292846 = x_119609; ({ const Value t292847[] = {get(({ const Value t292848 = self; ({ const Value t292849[] = {TX(1531)}; invoke(t292848, NM(4438), SITE(198353), t292849, uint32_t(1)); }); }), NM(186), SITE(198354)), Value(0.0), Value(0.0), w_119610, get(L5_119612, NM(790), SITE(198355))}; invoke(t292846, NM(47), SITE(198356), t292847, uint32_t(5)); }); });
(void)({ const Value t292850 = self; invoke(t292850, NM(3421), SITE(198357), nullptr, uint32_t(0)); });
(void)({ const Value t292851 = self; invoke(t292851, NM(2212), SITE(198358), nullptr, uint32_t(0)); });
(void)({ const Value t292852 = self; invoke(t292852, NM(4439), SITE(198359), nullptr, uint32_t(0)); });
(void)({ const Value t292853 = x_119609; invoke(t292853, NM(40), SITE(198360), nullptr, uint32_t(0)); });
(void)({ const Value t292854 = x_119609; ({ const Value t292855[] = {get(({ const Value t292856 = self; ({ const Value t292857[] = {TX(1109)}; invoke(t292856, NM(4438), SITE(198361), t292857, uint32_t(1)); }); }), NM(186), SITE(198362)), Value(0.0), Value((num(get(L5_119612, NM(790), SITE(198363))) - 2.0)), w_119610, Value(((num(h4_119611) - num(get(L5_119612, NM(790), SITE(198364)))) + 2.0))}; invoke(t292854, NM(47), SITE(198365), t292855, uint32_t(5)); }); });
(void)({ const Value t292858 = self; invoke(t292858, NM(2396), SITE(198366), nullptr, uint32_t(0)); });
(void)({ const Value t292859 = self; invoke(t292859, NM(1477), SITE(198367), nullptr, uint32_t(0)); });
(void)({ const Value t292860 = self; invoke(t292860, NM(133), SITE(198368), nullptr, uint32_t(0)); });
return undefined;
}
// function 186180
Value w22364(const Call& c) { (void)c;   const Value q2_119627 = c.fn->held_()[0]; const Value c2_119630 = c.fn->held_()[1];  Value p2_119652 = c[0]; 
return ({ const Value t292972 = q2_119627; ({ const Value t292973[] = {p2_119652, c2_119630}; invoke(t292972, NM(159), SITE(198486), t292973, uint32_t(2)); }); });
}
// live 188299
Value w22679(const Call& c) { Globals& G = *now_; (void)c;     Value p_120837 = c[0]; Value t_120838 = c[1]; 
bool kick_120839 = less(t_120838, Value(6.0), 0); double u_120840 = num(({ const Value t295798 = global(NM(14), SITE(200103)); ({ Arr* t295799 = array(2); t295799->push(Value(0.0)); spread(t295799, ({ const Value t295800 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t295801[] = {Value(function(w22680, "", 1, {t_120838}, 2))}; invoke(t295800, NM(16), SITE(200104), t295801, uint32_t(1)); }); })); const Value t295799r = invoke(t295798, NM(130), SITE(200105), t295799->a, uint32_t(t295799->n)); keep(t295799); t295799r; }); }));
(void)({ const Value t295802 = p_120837; ({ const Value t295803[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t295802, NM(239), SITE(200106), t295803, uint32_t(3)); }); });
(void)({ const Value t295804 = p_120837; ({ const Value t295805[] = {Value(3.5), Value(0.0), Value(function(w22681, "", 1, {}, 2))}; invoke(t295804, NM(664), SITE(200107), t295805, uint32_t(3)); }); });
(void)({ const Value t295806 = p_120837; ({ const Value t295807[] = {Value(0.0), Value(((-0.02) * u_120840)), Value(function(w22682, "", 1, {}, 2))}; invoke(t295806, NM(664), SITE(200108), t295807, uint32_t(3)); }); });
if ((less(t_120838, Value(4.7), 1) && less(t_120838, Value(6.4), 0))) {
(void)({ const Value t295808[] = {p_120837, t_120838, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t295809[] = {t_120838, Value(5.6), Value(6.4)}; call(G.st5_6477, undefined, t295809, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_6537, undefined, t295808, uint32_t(11)); });
}
(void)({ const Value t295810 = p_120837; ({ const Value t295811[] = {Value(1.5), Value(0.0), Value(function(w22683, "", 1, {}, 2))}; invoke(t295810, NM(664), SITE(200109), t295811, uint32_t(3)); }); });
(void)({ const Value t295812 = p_120837; ({ const Value t295813[] = {Value(0.62), Value(0.0), Value(function(w22684, "", 1, {}, 2))}; invoke(t295812, NM(664), SITE(200110), t295813, uint32_t(3)); }); });
if (kick_120839) {
(void)({ const Value t295814[] = {p_120837, Value(2.72), TX(3234), made(SHAPE(3108), {t_120838, made(SHAPE(3109), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_120840))), Value((0.92 - (0.12 * u_120840))), Value((0.03 * (1.0 - u_120840))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_120840)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_120840)))})})}; call(G.man2_6530, undefined, t295814, uint32_t(4)); });
} else {
(void)({ const Value t295815[] = {p_120837, Value(2.2), TX(3234), made(SHAPE(3108), {t_120838, made(SHAPE(1704), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_6530, undefined, t295815, uint32_t(4)); });
}
if (!kick_120839) {
(void)({ const Value t295816 = p_120837; ({ const Value t295817[] = {Value(2.0), Value(0.0), Value(function(w22685, "", 1, {}, 2))}; invoke(t295816, NM(664), SITE(200111), t295817, uint32_t(3)); }); });
}
return undefined;
}
// live 188433
Value w22701(const Call& c) { Globals& G = *now_; (void)c;     Value p_120897 = c[0]; Value t_120898 = c[1]; 
(void)({ const Value t296000 = p_120897; ({ const Value t296001[] = {Value(3.35), Value(0.0), Value(function(w22702, "", 1, {}, 2))}; invoke(t296000, NM(664), SITE(200169), t296001, uint32_t(3)); }); });
(void)({ const Value t296002[] = {p_120897, Value(2.25), TX(18014), ({ Obj* t296003 = object(2); t296003->put(NM(174), t_120898); copyInto(t296003, (less(t_120898, Value(3.4), 0) ? made(SHAPE(635), {TX(1209)}) : (less(t_120898, Value(5.8), 0) ? made(SHAPE(3076), {TX(925), made(SHAPE(1697), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t296004[] = {Value((num(t_120898) * 3.0))}; call(G.sin10_6525, undefined, t296004, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(635), {TX(1237)})))); Value{t296003}; })}; call(G.man2_6530, undefined, t296002, uint32_t(4)); });
(void)({ const Value t296005[] = {p_120897, Value(7.0), Value((-0.02)), Value(function(w22704, "", 2, {t_120898}, 2))}; call(G.px2_6402, undefined, t296005, uint32_t(4)); });
return undefined;
}
// tape 189567
Value w22863(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297288[] = {Value(1.7), Value(0.1), Value(function(w22864, "", 4, {}, 2)), made(SHAPE(3132), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(18220), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_6618, undefined, t297288, uint32_t(4)); });
}
// over 189814
Value w22907(const Call& c) { (void)c;     Value p_121510 = c[0]; 
return ({ const Value t297645 = p_121510; ({ const Value t297646[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t297645, NM(524), SITE(200983), t297646, uint32_t(5)); }); });
}
// back 189891
Value w22920(const Call& c) { Globals& G = *now_; (void)c;     Value p_121543 = c[0]; Value w_121544 = c[1]; Value h4_121545 = c[2]; 
(void)({ const Value t297756[] = {p_121543, w_121544, h4_121545, ({ Obj* t297757 = object(4); copyInto(t297757, G.NIGHTFIELD_6617); t297757->put(NM(2514), Value(4.4)); t297757->put(NM(2515), Value(0.5)); t297757->put(NM(502), listed({Value(10.0), Value(0.0)})); Value{t297757}; })}; call(G.strip3_6612, undefined, t297756, uint32_t(4)); });
(void)({ const Value t297758[] = {p_121543, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_6593, undefined, t297758, uint32_t(4)); });
return undefined;
}
// back 189952
Value w22933(const Call& c) { Globals& G = *now_; (void)c;     Value p_121567 = c[0]; Value w_121568 = c[1]; Value h4_121569 = c[2]; 
(void)({ const Value t297806[] = {p_121567, w_121568, h4_121569, TX(18325), TX(18326)}; call(G.night10_6539, undefined, t297806, uint32_t(5)); });
(void)({ const Value t297807[] = {p_121567, w_121568, Value(0.8), TX(18327), TX(18328)}; call(G.hills4_6584, undefined, t297807, uint32_t(5)); });
for (Walk t297808(listed({listed({Value(0.6), TX(18329)}), listed({Value(1.9), TX(18330)}), listed({Value(6.7), TX(18331)})})); t297808.next();) { const Value t297809 = listOf(t297808.now()); Value a2_121570 = element(t297809, 0.0); Value c2_121571 = element(t297809, 1.0);
{
(void)({ const Value t297810 = p_121567; ({ const Value t297811[] = {Value((num(a2_121570) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_121571}; invoke(t297810, NM(61), SITE(201049), t297811, uint32_t(5)); }); });
(void)({ const Value t297812 = p_121567; ({ const Value t297813[] = {listed({listed({Value((num(a2_121570) - 0.7)), Value(1.4)}), listed({add(a2_121570, Value(0.7)), Value(1.4)}), listed({add(a2_121570, Value(0.5)), Value(1.72)}), listed({Value((num(a2_121570) - 0.5)), Value(1.72)})}), TX(18332)}; invoke(t297812, NM(124), SITE(201050), t297813, uint32_t(2)); }); });
(void)({ const Value t297814 = p_121567; ({ const Value t297815[] = {Value((num(a2_121570) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(18295)}; invoke(t297814, NM(61), SITE(201051), t297815, uint32_t(5)); }); });
}
}
for (Walk t297816(listed({Value(2.9), Value(5.7)})); t297816.next();) { Value a2_121572 = t297816.now();
{
(void)({ const Value t297817 = p_121567; ({ const Value t297818[] = {listed({listed({a2_121572, Value(0.4)}), listed({add(a2_121572, Value(0.1)), Value(2.6)})}), TX(4042), Value(0.09)}; invoke(t297817, NM(570), SITE(201052), t297818, uint32_t(3)); }); });
{ double i_121573 = 0.0;
for (; (i_121573 < 7.0); (i_121573 = (i_121573 + 1.0))) {
{
double q2_121574 = ((i_121573 * 0.9) - 0.2);
(void)({ const Value t297820 = p_121567; ({ const Value t297821[] = {glue({TX(89), add(a2_121572, Value(0.1)), TX(18333), ({ Value t297823 = add(a2_121572, Value(0.1)); add(t297823, Value((num(({ const Value t297822[] = {Value(q2_121574)}; call(G.cos11_6579, undefined, t297822, uint32_t(1)); })) * 0.5))); }), TX(67), Value((2.8 + (num(({ const Value t297824[] = {Value(q2_121574)}; call(G.sin12_6578, undefined, t297824, uint32_t(1)); })) * 0.4))), TX(67), ({ Value t297826 = add(a2_121572, Value(0.1)); add(t297826, Value((num(({ const Value t297825[] = {Value(q2_121574)}; call(G.cos11_6579, undefined, t297825, uint32_t(1)); })) * 0.85))); }), TX(67), Value((2.45 + (num(({ const Value t297827[] = {Value(q2_121574)}; call(G.sin12_6578, undefined, t297827, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(18334), Value(0.07)}; invoke(t297820, NM(550), SITE(201053), t297821, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t297828 = p_121567; ({ const Value t297829[] = {Value((-0.1)), Value(0.2), add(w_121568, Value(0.2)), Value(0.3), TX(18335), Value(0.0)}; invoke(t297828, NM(61), SITE(201054), t297829, uint32_t(6)); }); });
(void)({ const Value t297830 = p_121567; ({ const Value t297831[] = {Value((-0.1)), Value((-2.0)), add(w_121568, Value(0.2)), Value(2.3), ({ const Value t297832 = p_121567; ({ const Value t297833[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18241)}), listed({Value(1.0), TX(18336)})}; invoke(t297832, NM(127), SITE(201055), t297833, uint32_t(6)); }); }), Value(0.0)}; invoke(t297830, NM(61), SITE(201056), t297831, uint32_t(6)); }); });
(void)({ const Value t297834 = p_121567; ({ const Value t297835[] = {Value((-0.1)), Value(0.02), add(w_121568, Value(0.2)), Value(0.18), TX(18337), Value(0.0)}; invoke(t297834, NM(61), SITE(201057), t297835, uint32_t(6)); }); });
{ double i_121575 = 0.0;
for (; (i_121575 < 60.0); (i_121575 = (i_121575 + 1.0))) {
(void)({ const Value t297837 = p_121567; ({ const Value t297838[] = {Value((num(({ const Value t297839[] = {Value(i_121575), Value(1.0)}; call(G.hash_268, undefined, t297839, uint32_t(2)); })) * num(w_121568))), Value(((-0.02) - (0.45 * num(({ const Value t297840[] = {Value(i_121575), Value(2.0)}; call(G.hash_268, undefined, t297840, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_121575, 2.0)) ? TX(18338) : TX(18339)), Value(0.0)}; invoke(t297837, NM(549), SITE(201058), t297838, uint32_t(6)); }); });
} }
(void)({ const Value t297841 = p_121567; ({ const Value t297842[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(4042), Value(0.05)}; invoke(t297841, NM(570), SITE(201059), t297842, uint32_t(3)); }); });
(void)({ const Value t297843 = p_121567; ({ const Value t297844[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(4042), Value(0.05)}; invoke(t297843, NM(570), SITE(201060), t297844, uint32_t(3)); }); });
for (Walk t297845(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t297845.next();) { const Value t297846 = listOf(t297845.now()); Value y_121576 = element(t297846, 0.0); Value x_121577 = element(t297846, 1.0);
(void)({ const Value t297847 = p_121567; ({ const Value t297848[] = {add(Value(4.0), x_121577), y_121576, Value(1.2), Value(0.06), TX(12184)}; invoke(t297847, NM(61), SITE(201061), t297848, uint32_t(5)); }); });
}
(void)({ const Value t297849 = p_121567; ({ const Value t297850[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(12184)}; invoke(t297849, NM(61), SITE(201062), t297850, uint32_t(5)); }); });
(void)({ const Value t297851 = p_121567; ({ const Value t297852[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4905)}; invoke(t297851, NM(124), SITE(201063), t297852, uint32_t(2)); }); });
return undefined;
}
// live 190902
Value w23112(const Call& c) { Globals& G = *now_; (void)c;     Value p_122115 = c[0]; Value t_122116 = c[1]; Value q3_122117 = c[2]; 
bool laugh_122118 = (equal(get(q3_122117, NM(1128), SITE(201697)), TX(3231)) && less(({ const Value t299212[] = {q3_122117, t_122116}; call(G.now3_6625, undefined, t299212, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t299217 = (num(({ const Value t299213[] = {q3_122117, Value(1.25)}; call(G.pit2_6623, undefined, t299213, uint32_t(2)); })) - 0.06); f6771(p_122115, TX(3247), 0.62, Value(t299217), 1.25, made(SHAPE(3200), {t_122116, TX(1375), listed({Value(0.16), Value((-0.46))}), TX(4984), Value(function(w23113, "what", 1, {}, 2)), ({ const Value t299214 = q3_122117; ({ const Value t299215[] = {TX(3247), t_122116}; invoke(t299214, NM(2503), SITE(201698), t299215, uint32_t(2)); }); }), (truthy(({ const Value t299216 = get(q3_122117, NM(1128), SITE(201699)); !truthy(t299216) ? t299216 : Value(!laugh_122118); })) ? TX(3002) : TX(2)), (laugh_122118 ? TX(4957) : TX(4956)), Value(1.0)})); });
(void)({ const Value t299218[] = {p_122115, t_122116, Value(1.0), Value((num(get(q3_122117, NM(542), SITE(201700))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_6572, undefined, t299218, uint32_t(6)); });
return undefined;
}
// function 192030
Value w23314(const Call& c) { Globals& G = *now_; (void)c;   Box* i_122788 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_122785 = c.fn->held_()[1]; const Value clap_122787 = c.fn->held_()[2];  Value p2_122790 = c[0]; 
(void)({ const Value t301004[] = {p2_122790, Value(0.0), Value(1.0), TX(18816)}; call(G.chair3_6673, undefined, t301004, uint32_t(4)); });
(void)({ const Value t301005[] = {p2_122790, Value(0.0), i_122788->v, ({ Obj* t301006 = object(6); t301006->put(NM(174), t_122785); t301006->put(NM(361), (truthy(clap_122787) ? TX(1428) : TX(1320))); copyInto(t301006, (truthy(clap_122787) ? made(SHAPE(1039), {made(SHAPE(1090), {Value(0.47), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.04), listed({Value(0.3), Value(((-0.12) + (0.04 * num(({ const Value t301007[] = {({ double t301008 = (num(t_122785) * 9.0); add(Value(t301008), i_122788->v); })}; call(G.sin13_6661, undefined, t301007, uint32_t(1)); })))))}), listed({Value(0.27), Value(((-0.14) - (0.04 * num(({ const Value t301009[] = {({ double t301010 = (num(t_122785) * 9.0); add(Value(t301010), i_122788->v); })}; call(G.sin13_6661, undefined, t301009, uint32_t(1)); })))))})})}) : Value(0.0))); t301006->put(NM(456), Value(0.7)); t301006->put(NM(283), TX(18829)); t301006->put(NM(152), Value(0.9)); Value{t301006}; }), Value(0.001)}; call(G.folk3_6684, undefined, t301005, uint32_t(5)); });
return undefined;
}
// function 192356
Value w23380(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122969 = c[0]; 
(void)({ const Value t301384 = p2_122969; ({ const Value t301385[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.32), TX(12076), G.INK23_6658, Value(0.014), Value(0.03)}; invoke(t301384, NM(61), SITE(203199), t301385, uint32_t(8)); }); });
(void)({ const Value t301386 = p2_122969; ({ const Value t301387[] = {Value((-0.3)), Value(0.2), Value(0.6), Value(0.03), TX(18852), Value(0.0)}; invoke(t301386, NM(61), SITE(203200), t301387, uint32_t(6)); }); });
(void)({ const Value t301388 = p2_122969; ({ const Value t301389[] = {Value((-0.08)), Value(0.32), Value(0.16), Value(0.04), TX(1840), G.INK23_6658, Value(0.008)}; invoke(t301388, NM(61), SITE(203201), t301389, uint32_t(7)); }); });
return undefined;
}
// function 192790
Value w23453(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123095 = c[0]; 
return Value(({ Value t301992 = get(c2_123095, NM(80), SITE(203788)); equal(t301992, get(self, NM(220), SITE(203789))); }));
}
// function 192791
Value w23454(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_123093 = c.fn->held_()[0];   
if (({ Value t301993 = get(self, NM(220), SITE(203790)); equal(t301993, get(own9_123093, NM(80), SITE(203791))); })) {
{
(void)({ const Value t301994 = self; invoke(t301994, NM(2335), SITE(203792), nullptr, uint32_t(0)); });
(void)({ const Value t301995 = self; ({ const Value t301996[] = {listed({TX(3178), get(own9_123093, NM(80), SITE(203793))})}; invoke(t301995, NM(1131), SITE(203794), t301996, uint32_t(1)); }); });
}
}
return undefined;
}
// folded 193009
Value w23506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123211 = c[0]; Value title_123212 = c[1]; Value right2_123213 = c[2]; Value note2_123214 = c[3]; Value inside13_123215 = c[4]; Value bare6_123216 = c[5]; 
Value on14_123217 = element(get(self, NM(1990), SITE(204304)), id_123211);
return glue({(truthy(bare6_123216) ? TX(2) : TX(18668)), TX(18955), id_123211, TX(18956), Value(!!truthy(on14_123217)), TX(18625), ({ const Value t302424[] = {title_123212}; call(G.h3_6722, undefined, t302424, uint32_t(1)); }), TX(17597), ({ const Value t302425[] = {right2_123213}; call(G.h3_6722, undefined, t302425, uint32_t(1)); }), TX(18957), (truthy(on14_123217) ? TX(5095) : TX(2973)), TX(18958), (truthy(note2_123214) ? glue({TX(2963), ({ const Value t302426[] = {note2_123214}; call(G.h3_6722, undefined, t302426, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5149), (truthy(on14_123217) ? glue({TX(18959), call(inside13_123215, undefined, nullptr, uint32_t(0)), TX(2848)}) : TX(2)), (truthy(bare6_123216) ? TX(2) : TX(2848))});
}
// function 193099
Value w23553(const Call& c) { (void)c;   const Value main_123286 = c.fn->held_()[0]; const Value home2_123289 = c.fn->held_()[1];  Value c2_123310 = c[0]; 
return Value((!equal(c2_123310, main_123286) && !equal(c2_123310, home2_123289)));
}
// burnHow 193550
Value w23661(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t303491 = get(get(G.S43_6763, NM(1137), SITE(205361)), NM(411), SITE(205362)); truthy(t303491) ? t303491 : Value(!truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S43_6763, NM(495), SITE(205360)), Value(22.0)) ? TX(19159) : (truthy(({ const Value t303488 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t303489[] = {({ const Value t303490[] = {get(G.S43_6763, NM(495), SITE(205358))}; call(G.bodyOf_127, undefined, t303490, uint32_t(1)); })}; invoke(t303488, NM(443), SITE(205359), t303489, uint32_t(1)); }); })) ? TX(19160) : TX(19161))));
}
// justUp 194025
Value w23696(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(get(({ const Value t303827[] = {TX(5065)}; call(G.__6736, undefined, t303827, uint32_t(1)); }), NM(1158), SITE(205657))) && (({ Value t303829 = ({ const Value t303828 = global(NM(218), SITE(205658)); invoke(t303828, NM(219), SITE(205659), nullptr, uint32_t(0)); }); (num(t303829) - num(G.cardAt_6809)); }) < 700.0)));
}
// function 194854
Value w23810(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togThree_6966, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6947, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195254
Value w23858(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_6984) || (((equal(get(G.S43_6763, NM(1221), SITE(206567)), TX(3062)) && equal(get(G.S43_6763, NM(603), SITE(206568)), TX(3062))) && !truthy(G.sheet9_6988)) && !truthy(({ const Value t304749 = get(G.body2_6737, NM(18), SITE(206569)); ({ const Value t304750[] = {TX(501)}; invoke(t304749, NM(2082), SITE(206570), t304750, uint32_t(1)); }); })))));
}
// function 195265
Value w23860(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t304764 = ({ const Value t304763 = ({ const Value t304762 = ({ const bool t304761 = !truthy(G.hello_6984); !t304761 ? Value(t304761) : get(get(G.S43_6763, NM(2566), SITE(206579)), NM(1228), SITE(206580)); }); !truthy(t304762) ? t304762 : Value(!truthy(get(G.tilt_6985, NM(220), SITE(206581)))); }); !truthy(t304763) ? t304763 : Value(!equal(get(G.tilt_6985, NM(777), SITE(206582)), TX(3058))); }); !truthy(t304764) ? t304764 : Value(!equal(get(G.tilt_6985, NM(777), SITE(206583)), TX(305))); }))) {
(void)call(G.tiltNow_6987, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 195492
Value w23968(const Call& c) { (void)c;   const Value base11_123937 = c.fn->held_()[0];  const Value t305422 = listOf(c[0]); Value a2_123938 = element(t305422, 0.0); Value q2_123939 = element(t305422, 1.0); 
return Value(!equal(q2_123939, element(base11_123937, a2_123938)));
}
// function 195507
Value w23972(const Call& c) { (void)c;   const Value o_123944 = c.fn->held_()[0];  Value k_123946 = c[0]; 
return listed({k_123946, element(o_123944, k_123946)});
}
// display 195535
Value w23977(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305454[] = {made(SHAPE(3285), {({ Obj* t305455 = object(1); copyInto(t305455, G.DISPLAY_6760); Value{t305455}; }), ({ Obj* t305456 = object(2); copyInto(t305456, get(G.S43_6763, NM(2566), SITE(207142))); copyInto(t305456, ({ const Value t305457[] = {G.CONTROLS_6761, G.TOUCH_7058}; call(G.only_7060, undefined, t305457, uint32_t(2)); })); Value{t305456}; })})}; call(G.put6_7054, undefined, t305454, uint32_t(1)); });
(void)({ const Value t305458 = G.tour_7080; ({ const Value t305459[] = {TX(2903), get(G.TOUR_5544, NM(682), SITE(207143))}; invoke(t305458, NM(716), SITE(207144), t305459, uint32_t(2)); }); });
(void)({ const Value t305460 = G.tour_7080; invoke(t305460, NM(137), SITE(207145), nullptr, uint32_t(0)); });
(void)f6861();
return undefined;
}
// function 195937
Value w24028(const Call& c) { (void)c;      
return f6862(TX(4719), undefined);
}
// venue 196177
Value w24063(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_7081;
}
// site 196177
Value w24064(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6763, NM(1902), SITE(207604));
}
// alive 196189
Value w24081(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t306046; t306046 = ({ const Value t306047 = get(G.host4_6744, NM(2205), SITE(207654)); if (t306047.none()) goto L306045; get(t306047, NM(777), SITE(207655)); }); L306045: t306046; }), TX(14432)));
}
// dragging 196234
Value w24096(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(get(G.S43_6763, NM(680), SITE(207719))) || equal(get(G.pick6_7090, NM(478), SITE(207720)), TX(5140))));
}
// function 196422
Value w24112(const Call& c) { (void)c;   const Value id_124078 = c.fn->held_()[0];  Value c2_124081 = c[0]; 
return Value(equal(get(c2_124081, NM(80), SITE(207793)), id_124078));
}
// still12 196643
Value w24157(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host4_6744, NM(219), SITE(207996)), NM(1991), SITE(207997)), Value(3.0), 0) && !((equal(get(G.S43_6763, NM(1221), SITE(207998)), TX(52)) && less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// headNow 197839
Value w24262(const Call& c) { Globals& G = *now_; (void)c;      
Value r4_124250 = call(G.friend_5177, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t306946 = r4_124250; !truthy(t306946) ? t306946 : get(r4_124250, NM(1764), SITE(208433)); })) ? glue({({ const Value t306945[] = {Value(std::fabs(num(get(r4_124250, NM(1764), SITE(208430)))))}; call(G.f2_6803, undefined, t306945, uint32_t(1)); }), TX(19818), (less(get(r4_124250, NM(1764), SITE(208432)), Value(0.0), 1) ? get(r4_124250, NM(2029), SITE(208431)) : TX(3154))}) : TX(2));
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)w24, "leafwork.js:31 function"},
{(const void*)w33, "leafwork.js:59 function"},
{(const void*)f55, "roadshape.js:68 at19"},
{(const void*)w56, "roadshape.js:68 function"},
{(const void*)f59, "shelter.js:9 lampsFor"},
{(const void*)w99, "traffic.js:42 plate"},
{(const void*)f131, "traffic.js:395 stern"},
{(const void*)f211, "bones.js:87 ball4"},
{(const void*)f282, "carart.js:1457 parts4"},
{(const void*)w342, "carart.js:1596 function"},
{(const void*)f613, "window.js:9 box11"},
{(const void*)w680, "road.js:73 function"},
{(const void*)f681, "road.js:75 grade"},
{(const void*)f709, "road.js:143 open_"},
{(const void*)f780, "road.js:52 owns"},
{(const void*)f783, "road.js:175 find2"}, {(const void*)w783, "road.js:175 find2"},
{(const void*)w815, "road.js:219 function"},
{(const void*)f843, "roadfine.js:20 disc2"},
{(const void*)f844, "roadfine.js:29 glasses"},
{(const void*)f900, "roadcount.js:33 often"},
{(const void*)f1064, "fauna.js:150 leg3"}, {(const void*)w1064, "fauna.js:150 leg3"},
{(const void*)w1119, "wildkin.js:20 veil"},
{(const void*)w1120, "wildkin.js:21 eye"},
{(const void*)f1124, "wildkin.js:48 hands2"},
{(const void*)w1155, "nature.js:22 function"},
{(const void*)w1182, "stationroom.js:78 function"},
{(const void*)f1224, "roadstop.js:16 far8"}, {(const void*)w1224, "roadstop.js:16 far8"},
{(const void*)f1305, "restplace.js:63 tree"},
{(const void*)g1529, "stationwild.js:16 function"}, {(const void*)w1529, "stationwild.js:16 function"},
{(const void*)w1777, "stationmoonrest.js:35 function"},
{(const void*)w1844, "stationmoon.js:20 function"},
{(const void*)w1871, "stationmoon.js:31 function"},
{(const void*)w1907, "stationway.js:51 ahead"},
{(const void*)w1970, "cloudpaint.js:221 tint3"},
{(const void*)w2067, "roadcut.js:17 function"},
{(const void*)w2194, "roadpaint.js:86 function"},
{(const void*)w2258, "roadview.js:168 function"},
{(const void*)w2332, "roadview.js:456 function"},
{(const void*)f2441, "roadview.js:635 shade10"}, {(const void*)w2441, "roadview.js:635 shade10"},
{(const void*)f2532, "roadview.js:827 far_2"},
{(const void*)w2587, "roadview.js:206 function"},
{(const void*)f2588, "roadview.js:206 frost"}, {(const void*)w2588, "roadview.js:206 frost"},
{(const void*)f2618, "roadview.js:297 lampsOf"},
{(const void*)w2621, "roadview.js:308 function"},
{(const void*)f2839, "nevadaland.js:58 r4"},
{(const void*)f2896, "nevadaland.js:168 tiles3"},
{(const void*)w2950, "nevadacity.js:155 function"},
{(const void*)w2953, "nevadacity.js:155 function"},
{(const void*)f2954, "nevadacity.js:159 rail"},
{(const void*)w3113, "asiaview.js:172 function"},
{(const void*)f3160, "asiaplaces.js:49 mat5"}, {(const void*)w3160, "asiaplaces.js:49 mat5"},
{(const void*)w3219, "africaplaces.js:46 function"},
{(const void*)w3292, "floridaview.js:304 function"},
{(const void*)f3301, "floridaview.js:320 tar2"}, {(const void*)w3301, "floridaview.js:320 tar2"},
{(const void*)f3320, "floridaplaces.js:54 blackwater"},
{(const void*)f3354, "floridaplaces.js:128 band7"},
{(const void*)f3400, "moontown.js:139 id"},
{(const void*)f3443, "mooncity.js:63 t"}, {(const void*)w3443, "mooncity.js:63 t"},
{(const void*)w3446, "mooncity.js:66 tone"},
{(const void*)w3613, "moonsky.js:16 function"},
{(const void*)f3618, "moonsky.js:30 picture2"},
{(const void*)f3678, "moonlockview.js:131 boardFace"},
{(const void*)f3698, "dreamview.js:30 hi"},
{(const void*)f3716, "dreamview.js:76 dress5"}, {(const void*)w3716, "dreamview.js:76 dress5"},
{(const void*)w3730, "dreamview.js:131 function"},
{(const void*)w3816, "japantokyo.js:85 function"},
{(const void*)f3889, "japantokyo.js:206 poles"},
{(const void*)f4056, "coarse.js:76 spot7"},
{(const void*)w4058, "coarse.js:79 function"},
{(const void*)w4119, "earth.js:47 function"},
{(const void*)f4128, "earth.js:68 land"},
{(const void*)f4372, "portal.js:33 tone3"},
{(const void*)w4488, "sites.js:351 function"},
{(const void*)w4498, "mend.js:15 function"},
{(const void*)f4573, "form3.js:22 topAt3"},
{(const void*)f4603, "form3.js:102 sideWindows"},
{(const void*)w4604, "form3.js:102 function"},
{(const void*)f4725, "houses.js:13 of4"},
{(const void*)w4823, "meet.js:10 lanesEach"},
{(const void*)f4842, "meet.js:61 p"},
{(const void*)f4874, "meet.js:103 paint4"},
{(const void*)f4987, "wetland.js:14 q2"},
{(const void*)f5022, "skin.js:18 P15"},
{(const void*)w5051, "solid.js:8 wing"},
{(const void*)w5160, "solid.js:81 function"},
{(const void*)w5215, "solid.js:135 function"},
{(const void*)w5369, "crash.js:129 function"},
{(const void*)f5388, "carbook.js:18 row9"},
{(const void*)w5522, "board.js:142 function"},
{(const void*)w5662, "builder.js:135 function"},
{(const void*)w5680, "story.js:573 function"},
{(const void*)w5689, "story.js:532 function"},
{(const void*)w5747, "careerroad.js:66 function"},
{(const void*)w6043, "shoprudy.js:33 function"},
{(const void*)w6093, "shopmarta.js:13 function"},
{(const void*)w6116, "shopunder.js:19 function"},
{(const void*)f6146, "shopollie.js:16 put7"},
{(const void*)w6166, "shopollie.js:66 function"},
{(const void*)w6204, "shopollie.js:132 function"},
{(const void*)w6263, "shopdrive.js:49 function"},
{(const void*)w6268, "shophome.js:17 function"},
{(const void*)w6289, "shophome.js:56 function"},
{(const void*)w6578, "shopacts.js:56 function"},
{(const void*)w6595, "shopacts.js:76 function"},
{(const void*)f6652, "shoplife.js:71 visit2"},
{(const void*)w6708, "shopdeal.js:114 function"},
{(const void*)w6776, "storynear.js:73 function"},
{(const void*)w6789, "storyart.js:153 function"},
{(const void*)w6819, "main.js:73 function"},
{(const void*)f6846, "main.js:223 set8"}, {(const void*)w6846, "main.js:223 set8"},
{(const void*)f6851, "main.js:230 spray2"},
{(const void*)f6862, "main.js:484 openSheet"}, {(const void*)w6862, "main.js:484 openSheet"},
{(const void*)w6960, "flat.js:2 watch"},
{(const void*)w6962, "draw.js:7 fix"},
{(const void*)f7090, "draw.js:267 pour"},
{(const void*)w7172, "dials2.js:37 live"},
{(const void*)w7201, "dials2.js:110 function"},
{(const void*)w7259, "dials2.js:276 live"},
{(const void*)w7390, "dials.js:87 function"},
{(const void*)w7448, "dials.js:172 live"},
{(const void*)w7449, "dials.js:172 function"},
{(const void*)w7469, "dials.js:220 live"},
{(const void*)w7582, "dials.js:427 pos"},
{(const void*)w7672, "clocks.js:19 v"},
{(const void*)w7709, "clocks.js:138 on"},
{(const void*)w7734, "clocks.js:217 function"},
{(const void*)w8095, "traffic.js:65 put"},
{(const void*)w8105, "traffic.js:91 back"},
{(const void*)w8283, "traffic.js:426 nose"},
{(const void*)w8289, "traffic.js:434 first"},
{(const void*)w8372, "traffic.js:583 wire"},
{(const void*)w8514, "eight.js:607 front"},
{(const void*)w8537, "carlines.js:74 soft"},
{(const void*)w8571, "bones.js:37 over"},
{(const void*)w8580, "bones.js:50 FACE"},
{(const void*)w8597, "dusk.js:24 function"},
{(const void*)w8621, "carpipes.js:18 split2"},
{(const void*)w8726, "young.js:35 tube4"},
{(const void*)w8747, "young.js:317 bonnet"},
{(const void*)f8778, "young.js:598 ring7"},
{(const void*)w8793, "bikes.js:8 num4"},
{(const void*)w8835, "bikes.js:496 rear"},
{(const void*)w8911, "icons.js:3 seg"},
{(const void*)w8918, "icons.js:6 rr"},
{(const void*)w9083, "cars2.js:270 rear"},
{(const void*)w9094, "cars2.js:410 front"},
{(const void*)w9140, "hoods.js:23 box6"},
{(const void*)w9219, "room.js:23 at"},
{(const void*)w9660, "germanchurches.js:54 paintChurch"},
{(const void*)f9796, "germanystation.js:38 band7"},
{(const void*)f9803, "germanystation.js:58 lit8"},
{(const void*)w9893, "alpsview.js:86 function"},
{(const void*)w9935, "alpsview.js:157 maypole"},
{(const void*)w9974, "germanysights.js:60 drydock"},
{(const void*)w10014, "germanysights.js:123 spa"},
{(const void*)w10070, "germanyland.js:47 slew"},
{(const void*)w10353, "roadhorn.js:15 constructor"},
{(const void*)w10393, "roadfast.js:12 in"},
{(const void*)w10399, "roadfast.js:24 car"},
{(const void*)w10421, "roadfast.js:67 function"},
{(const void*)w10466, "roadclose.js:77 back"},
{(const void*)w10571, "roadhand.js:84 want"},
{(const void*)w10590, "roadhand.js:141 way_"},
{(const void*)w10594, "roadhand.js:153 react"},
{(const void*)f10666, "traffic.js:49 same"}, {(const void*)w10666, "traffic.js:49 same"},
{(const void*)w10707, "traffic.js:153 pull"},
{(const void*)w10757, "roadage.js:53 function"},
{(const void*)f10804, "roadage.js:105 tone3"},
{(const void*)w10841, "roadage.js:161 function"},
{(const void*)w10843, "roadage.js:166 gaps"},
{(const void*)w10952, "figure.js:100 bow"},
{(const void*)w10986, "figure.js:135 steady"},
{(const void*)w11068, "roadside.js:45 g"},
{(const void*)f11283, "roadstop.js:179 on14"},
{(const void*)w11364, "stationplays.js:15 bark"},
{(const void*)g11401, "stationplays.js:98 function"}, {(const void*)w11401, "stationplays.js:98 function"},
{(const void*)w11427, "stationplays.js:112 function"},
{(const void*)w11479, "stationlife.js:45 function"},
{(const void*)g11485, "stationlife.js:54 shop"}, {(const void*)w11485, "stationlife.js:54 shop"},
{(const void*)w11717, "roadsky.js:51 pieces"},
{(const void*)w11798, "shopthings.js:1 compressor"},
{(const void*)w12013, "wild.js:17 when"},
{(const void*)w12101, "weatherview.js:39 blade"},
{(const void*)w12109, "weatherview.js:63 held"},
{(const void*)f12146, "weatherview.js:152 wide4"},
{(const void*)w12250, "shopthings.js:132 plant2"},
{(const void*)w12260, "shopthings.js:138 function"},
{(const void*)w12268, "shopwrecks.js:4 things"},
{(const void*)f12280, "shopwrecks.js:67 turn8"},
{(const void*)w12333, "cropforms.js:9 apple"},
{(const void*)w12339, "cropforms.js:11 orange"},
{(const void*)w12363, "roaddust.js:37 put7"},
{(const void*)w12367, "roaddust.js:49 function"},
{(const void*)w12405, "light.js:21 tintOf"},
{(const void*)w12406, "light.js:25 near4"},
{(const void*)w12452, "roadview.js:46 gorge"},
{(const void*)w12472, "roadview.js:114 between"},
{(const void*)w12635, "alpsvillage.js:69 function"},
{(const void*)f12654, "alpsland.js:14 hill2"},
{(const void*)w12667, "alpsland.js:27 over8"},
{(const void*)w12705, "alpsregions.js:5 bath"},
{(const void*)f12774, "alpslittles.js:77 disc2"},
{(const void*)w12777, "alpslittles.js:83 snowcat"},
{(const void*)w12783, "alps.js:4 snowy4"},
{(const void*)w12808, "tow.js:6 slide2"},
{(const void*)w12929, "nevadaview.js:271 longhorns"},
{(const void*)w13020, "nevadaland.js:37 runs"},
{(const void*)w13128, "nevadasights.js:22 function"},
{(const void*)w13219, "nevadasights.js:128 function"},
{(const void*)w13257, "nevadasights.js:165 hotspring"},
{(const void*)w13258, "nevadalittles.js:9 chair"},
{(const void*)w13336, "nevadalittles.js:103 boatramp"},
{(const void*)w13395, "nevadalittles.js:171 irrigator"},
{(const void*)w13462, "nevadacity.js:105 mulecorral"},
{(const void*)w13602, "africalittles.js:39 baboons"},
{(const void*)w13655, "africalittles.js:77 function"},
{(const void*)f13701, "africaview.js:30 herd"},
{(const void*)w13705, "africaview.js:31 school"},
{(const void*)w13772, "africaview.js:159 function"},
{(const void*)w13783, "stalls.js:15 function"},
{(const void*)w13808, "africamarket.js:5 function"},
{(const void*)w13834, "africamarket.js:25 function"},
{(const void*)w13951, "asiaview.js:79 add4"},
{(const void*)w13957, "asiaview.js:211 shopAt"},
{(const void*)w14046, "asiaview.js:385 buffalojam"},
{(const void*)w14086, "asiaplaces.js:16 function"},
{(const void*)w14133, "asiaplaces.js:185 function"},
{(const void*)w14189, "asiaplaces.js:252 dragonboat"},
{(const void*)w14389, "asiabazaar.js:9 function"},
{(const void*)w14391, "asiabazaar.js:10 table7"},
{(const void*)w14485, "asia.js:43 ground"},
{(const void*)w14498, "asia.js:89 species"},
{(const void*)w14526, "floridaview.js:24 mangrove"},
{(const void*)w14535, "floridaview.js:30 function"},
{(const void*)w14594, "floridaview.js:186 gatorpark"},
{(const void*)w14637, "floridaview.js:240 icecream"},
{(const void*)w14847, "floridaplaces.js:251 pace3"},
{(const void*)w14856, "floridaplaces.js:262 otters"},
{(const void*)w14906, "floridacity.js:42 terrace3"},
{(const void*)w14988, "moonlock.js:12 function"},
{(const void*)w14996, "moonlock.js:28 fresh2"},
{(const void*)w15124, "moontown.js:63 statue"},
{(const void*)w15166, "moontown.js:114 dive"},
{(const void*)w15175, "moontown.js:135 function"},
{(const void*)w15264, "moonlockview.js:13 seen2"},
{(const void*)f15313, "moonsights.js:10 arc2"},
{(const void*)w15375, "dreamview.js:8 small8"},
{(const void*)w15548, "japankit.js:121 function"},
{(const void*)w15659, "japanplaces.js:40 toriipath"},
{(const void*)w15822, "japanlittles.js:117 function"},
{(const void*)w15880, "japanview.js:24 B8"},
{(const void*)f16098, "roofs.js:38 peak3"},
{(const void*)w16140, "roofs.js:119 stream"},
{(const void*)w16220, "sites.js:15 function"},
{(const void*)w16227, "sites.js:22 at"},
{(const void*)w16284, "sites.js:102 power"},
{(const void*)f16385, "sites.js:306 one11"},
{(const void*)w16458, "close.js:42 function"},
{(const void*)w16468, "moon.js:21 constructor"},
{(const void*)w16473, "moon.js:25 function"},
{(const void*)f16732, "moon.js:238 w"},
{(const void*)w16805, "meet.js:1 meet"},
{(const void*)w16903, "scene.js:43 toFro3"},
{(const void*)w16995, "scene.js:191 function"},
{(const void*)w17022, "scene.js:209 function"},
{(const void*)f17095, "scene.js:277 q42"},
{(const void*)w17167, "scene.js:358 function"},
{(const void*)f17238, "scene.js:455 pt"},
{(const void*)w17339, "out.js:6 function"},
{(const void*)f17379, "out.js:45 ring7"},
{(const void*)w17592, "others.js:21 shows2"},
{(const void*)w17695, "view.js:59 function"},
{(const void*)w17801, "cab.js:28 constructor"},
{(const void*)w17871, "glass.js:102 function"},
{(const void*)w17905, "scene.js:125 stand"},
{(const void*)w17911, "scene.js:131 dust"},
{(const void*)w17916, "scene.js:136 thumb"},
{(const void*)w17939, "scene.js:178 hold"},
{(const void*)w17978, "scene.js:351 lean"},
{(const void*)f17988, "scene.js:384 see3"},
{(const void*)w18067, "crash.js:9 clamp20"},
{(const void*)w18105, "crash.js:111 steam"},
{(const void*)w18149, "ride.js:76 function"},
{(const void*)w18150, "ride.js:76 paint"},
{(const void*)w18461, "evening.js:20 constructor"},
{(const void*)w18504, "crowd.js:28 roar"},
{(const void*)w18554, "crowd.js:227 function"},
{(const void*)w18595, "crowd.js:282 function"},
{(const void*)w18760, "surroundlife.js:165 function"},
{(const void*)w18789, "surroundlife.js:197 big2"},
{(const void*)w18940, "surround.js:144 function"},
{(const void*)w19043, "surround.js:263 do"},
{(const void*)w19075, "station.js:47 credits"},
{(const void*)w19101, "station.js:125 pick"},
{(const void*)w19124, "station.js:148 hush"},
{(const void*)w19125, "station.js:151 fetch"},
{(const void*)g19233, "announcer.js:64 function"}, {(const void*)w19233, "announcer.js:64 function"},
{(const void*)w19255, "announcer.js:79 function"},
{(const void*)w19309, "announcer.js:128 function"},
{(const void*)w19322, "stage.js:35 function"},
{(const void*)w19362, "stage.js:126 drums"},
{(const void*)f19434, "venue.js:103 X"}, {(const void*)w19434, "venue.js:103 X"},
{(const void*)w19441, "venue.js:107 function"},
{(const void*)f19500, "venue.js:174 r4"},
{(const void*)w19623, "reins.js:8 constructor"},
{(const void*)w19625, "reins.js:9 hold"},
{(const void*)w19688, "tour.js:35 put"},
{(const void*)w19819, "tour.js:310 function"},
{(const void*)w19853, "hello.js:21 constructor"},
{(const void*)w19858, "hello.js:29 function"},
{(const void*)w19884, "hello.js:49 tell"},
{(const void*)f19898, "hello.js:77 band7"},
{(const void*)w19906, "pad.js:11 codes"},
{(const void*)w19951, "rumble.js:7 constructor"},
{(const void*)w19984, "fed.js:18 constructor"},
{(const void*)w20056, "story.js:39 act"},
{(const void*)w20075, "story.js:80 then"},
{(const void*)w20217, "story.js:327 lines"},
{(const void*)w20280, "story.js:432 none"},
{(const void*)w20281, "story.js:435 only"},
{(const void*)w20283, "story.js:435 tease"},
{(const void*)w20323, "story.js:512 function"},
{(const void*)w20384, "career.js:172 him"},
{(const void*)w20753, "career.js:885 NOTYOURS"},
{(const void*)w20762, "career.js:913 function"},
{(const void*)w20848, "career.js:1015 function"},
{(const void*)w20877, "career.js:1029 function"},
{(const void*)w20923, "career.js:1056 function"},
{(const void*)w20928, "career.js:1072 levelwear"},
{(const void*)w21011, "careerrun.js:128 function"},
{(const void*)w21202, "shopollie.js:31 kettle"},
{(const void*)w21279, "shopollie.js:126 answer"},
{(const void*)w21330, "shopollie.js:185 function"},
{(const void*)f21466, "shophome.js:77 dim15"},
{(const void*)w21485, "shophome.js:91 function"},
{(const void*)w21521, "shophome.js:130 function"},
{(const void*)w21712, "shopacts.js:127 stream5"},
{(const void*)w21745, "shoplife.js:21 function"},
{(const void*)w21796, "shoplife.js:35 function"},
{(const void*)w21819, "shoplife.js:42 at"},
{(const void*)w21872, "shopvoice.js:32 constructor"},
{(const void*)w21902, "shopsound.js:22 gain"},
{(const void*)w21935, "shopsound.js:66 hold"},
{(const void*)w22023, "shop.js:97 function"},
{(const void*)w22060, "shopview.js:19 function"},
{(const void*)w22076, "shopview.js:37 function"},
{(const void*)w22099, "shopdeal.js:19 floor8"},
{(const void*)w22240, "firstplaces.js:61 box"},
{(const void*)w22279, "firstplaces.js:120 over"},
{(const void*)w22358, "firstevening.js:111 table"},
{(const void*)w22360, "firstevening.js:119 draw"},
{(const void*)w22364, "firstevening.js:131 function"},
{(const void*)w22679, "weekcard.js:150 live"},
{(const void*)w22701, "weekcard.js:170 live"},
{(const void*)w22863, "storyart.js:95 tape"},
{(const void*)w22907, "storyart.js:117 over"},
{(const void*)w22920, "storyart.js:122 back"},
{(const void*)w22933, "storyart.js:129 back"},
{(const void*)w23112, "storyart.js:210 live"},
{(const void*)w23314, "roadcards.js:57 function"},
{(const void*)w23380, "roadcards.js:103 function"},
{(const void*)w23453, "careerview.js:115 function"},
{(const void*)w23454, "careerview.js:115 function"},
{(const void*)w23506, "careerview.js:174 folded"},
{(const void*)w23553, "careerview.js:216 function"},
{(const void*)w23661, "main.js:82 burnHow"},
{(const void*)w23696, "main.js:179 justUp"},
{(const void*)w23810, "main.js:315 function"},
{(const void*)w23858, "main.js:372 function"},
{(const void*)w23860, "main.js:374 function"},
{(const void*)w23968, "main.js:460 function"},
{(const void*)w23972, "main.js:465 function"},
{(const void*)w23977, "main.js:470 display"},
{(const void*)w24028, "main.js:517 function"},
{(const void*)w24063, "main.js:551 venue"},
{(const void*)w24064, "main.js:551 site"},
{(const void*)w24081, "main.js:552 alive"},
{(const void*)w24096, "main.js:558 dragging"},
{(const void*)w24112, "main.js:586 function"},
{(const void*)w24157, "main.js:627 still12"},
{(const void*)w24262, "main.js:831 headNow"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
