#include "game.hpp"
// lampsFor 10175
double f59(Value w_9050, Value s2_9051) { Globals& G = *now_; 
Value n3_9052 = null;
for (Walk t700(({ const Value t701 = w_9050; ({ const Value t702[] = {Value((num(s2_9051) - 40.0)), add(s2_9051, Value(420.0)), TX(61)}; invoke(t701, NM(100), SITE(347), t702, uint32_t(3)); }); })); t700.next();) { Value t_9054 = t700.now();
if ((!truthy(n3_9052) || ({ Value t703 = get(n3_9052, NM(101), SITE(348)); less(t703, Value((num(s2_9051) - 15.0)), 0); }))) {
(void)(n3_9052 = t_9054);
}
}
Value c2_9053 = (truthy(({ const Value t706 = ({ const Value t704 = n3_9052; !truthy(t704) ? t704 : Value(!truthy(get(n3_9052, NM(102), SITE(349)))); }); !truthy(t706) ? t706 : Value(!truthy(({ const Value t705[] = {n3_9052}; call(G.warm_348, undefined, t705, uint32_t(1)); }))); })) ? G.COOL_346 : G.WARM2_345);
{ double i_9055 = 0.0;
for (; (i_9055 < 3.0); (i_9055 = (i_9055 + 1.0))) {
(void)({ Value t709 = G.LAMPS_347; double t710 = i_9055; ({ const Value t708 = element(c2_9053, i_9055); put(t709, Value(t710), t708); t708; }); });
} }
return (equal(c2_9053, G.COOL_346) ? 1.0 : 0.0);
}
// next 19416
Value f174() { Globals& G = *now_; 
Value q2_9776 = ({ const Value t2310 = G.queue_618; invoke(t2310, NM(224), SITE(1076), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2313 = q2_9776; !truthy(t2313) ? t2313 : Value(!truthy(({ const Value t2311 = G.kept3_617; ({ const Value t2312[] = {get(q2_9776, NM(221), SITE(1077))}; invoke(t2311, NM(84), SITE(1078), t2312, uint32_t(1)); }); }))); }))) {
(void)({ const Value t2314 = q2_9776; ({ const Value t2315[] = {Value(true)}; invoke(t2314, NM(222), SITE(1079), t2315, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_618, SITE(1080)))) {
(void)({ const Value t2316[] = {G.next_7270, Value(60.0)}; call(global(NM(223), SITE(1081)), undefined, t2316, uint32_t(2)); });
} else {
(void)(G.busy_622 = false);
}
return undefined;
}
Value w174(const Call& c) { (void)c;  return Value(f174()); }
// spline 23368
Value f237(Value p_10301, Value q2_10302, Value ring7_10303) { Globals& G = *now_; 
double n3_10304 = (num(lengthOf(q2_10302, SITE(1609))) - 1.0); Value h4_10305 = Value(array());
{ double i_10306 = 0.0;
for (; (i_10306 < n3_10304); (i_10306 = (i_10306 + 1.0))) {
(void)({ const Value t3259 = h4_10305; ({ const Value t3260[] = {Value(({ const double t3264 = Jpow(({ double t3263 = ({ Value t3261 = get(element(q2_10302, (i_10306 + 1.0)), NM(7), SITE(1610)); (num(t3261) - num(get(element(q2_10302, i_10306), NM(7), SITE(1611)))); }); Jhypot(t3263, ({ Value t3262 = get(element(q2_10302, (i_10306 + 1.0)), NM(8), SITE(1612)); (num(t3262) - num(get(element(q2_10302, i_10306), NM(8), SITE(1613)))); })); }), 0.7); truthy(t3264) ? t3264 : 0.000001; }))}; invoke(t3259, NM(2), SITE(1614), t3260, uint32_t(1)); }); });
} }
if (truthy(ring7_10303)) {
{
double k_10307 = Jmin(3.0, n3_10304); Value a2_10308 = Value(array());
{ double i_10309 = (-k_10307);
for (; (i_10309 <= (n3_10304 + k_10307)); (i_10309 = (i_10309 + 1.0))) {
(void)({ const Value t3266 = a2_10308; ({ const Value t3267[] = {element(q2_10302, Jmod((i_10309 + (n3_10304 * 4.0)), n3_10304))}; invoke(t3266, NM(2), SITE(1615), t3267, uint32_t(1)); }); });
} }
(void)({ const Value t3268 = G.spline_7288; ({ const Value t3269[] = {p_10301, a2_10308, Value(k_10307), Value((n3_10304 + k_10307))}; invoke(t3268, NM(137), SITE(1616), t3269, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t3270 = G.spline_7288; ({ const Value t3271[] = {p_10301, q2_10302, Value(0.0), Value(n3_10304), h4_10305}; invoke(t3270, NM(137), SITE(1617), t3271, uint32_t(5)); }); });
return undefined;
}
Value w237(const Call& c) { (void)c;  return Value(f237(c[0], c[1], c[2])); }
// function 24100
Value w311(const Call& c) { (void)c;   const Value ctx_10719 = c.fn->held_()[0]; const Value tone3_10737 = c.fn->held_()[1];  Value r4_10815 = c[0]; 
Value g_10816 = ({ const Value t4363 = ctx_10719; ({ const Value t4364[] = {Value(0.0), r4_10815, Value(0.0), Value((-num(r4_10815)))}; invoke(t4363, NM(301), SITE(2427), t4364, uint32_t(4)); }); });
(void)({ const Value t4365 = g_10816; ({ const Value t4366[] = {Value(0.0), ({ const Value t4367[] = {TX(360)}; call(tone3_10737, undefined, t4367, uint32_t(1)); })}; invoke(t4365, NM(45), SITE(2428), t4366, uint32_t(2)); }); });
(void)({ const Value t4368 = g_10816; ({ const Value t4369[] = {Value(0.35), ({ const Value t4370[] = {TX(361)}; call(tone3_10737, undefined, t4370, uint32_t(1)); })}; invoke(t4368, NM(45), SITE(2429), t4369, uint32_t(2)); }); });
(void)({ const Value t4371 = g_10816; ({ const Value t4372[] = {Value(1.0), ({ const Value t4373[] = {TX(362)}; call(tone3_10737, undefined, t4373, uint32_t(1)); })}; invoke(t4371, NM(45), SITE(2430), t4372, uint32_t(2)); }); });
return g_10816;
}
// paint2 38224
Value f412(bool rect_11493) { Globals& G = *now_; 
Value f3_11494 = get(G.c_1055, NM(27), SITE(3848));
if (!equal(Value(kindOf(f3_11494)), TX(523))) {
return undefined;
}
double w_11495 = ({ Value t6210 = G.x1_1058; (num(t6210) - num(G.x0_1056)); }); double h4_11496 = ({ Value t6211 = G.y1_1059; (num(t6211) - num(G.y0_1057)); }); double W9_11497 = (w_11495 * std::fabs(num(G.kx_1063))); double H7_11498 = (h4_11496 * std::fabs(num(G.ky_1064)));
if ((((((less(Value(W9_11497), get(G.S9_1060, NM(62), SITE(3849)), 1) && !G.up_1082) || (W9_11497 < 4.0)) || (H7_11498 < 6.0)) || !truthy(({ const Value t6212[] = {f3_11494}; call(G.solid_1081, undefined, t6212, uint32_t(1)); }))) || !equal(get(G.c_1055, NM(517), SITE(3850)), TX(524)))) {
return undefined;
}
double a2_11499 = ((Jmin(1.0, ((H7_11498 - 6.0) / 10.0)) * Jmin(1.0, ((W9_11497 - 4.0) / 6.0))) * num(({ const Value t6213[] = {Value(W9_11497)}; call(G.less_1083, undefined, t6213, uint32_t(1)); })));
if ((a2_11499 < 0.05)) {
return undefined;
}
(G.n_1062 = Value((num(G.n_1062) + 1.0)));
double mx_11500 = (num(({ Value t6214 = G.x0_1056; add(t6214, G.x1_1058); })) / 2.0); double my_11501 = (num(({ Value t6215 = G.y0_1057; add(t6215, G.y1_1059); })) / 2.0); Value sx_11502 = (G.up_1082 ? Value(0.0) : (less(G.kx_1063, Value(0.0), 0) ? Value((-num(get(G.S9_1060, NM(7), SITE(3851))))) : get(G.S9_1060, NM(7), SITE(3852)))); double sy_11503 = ({ double t6216 = (less(G.ky_1064, Value(0.0), 0) ? 1.0 : (-1.0)); (t6216 * num((G.up_1082 ? Value(1.0) : get(G.S9_1060, NM(8), SITE(3853))))); }); double r4_11504 = (((std::fabs(num(sx_11502)) * w_11495) + (std::fabs(sy_11503) * h4_11496)) / 2.0); Value g_11505 = ({ const Value t6217 = get(G.P_1053, NM(301), SITE(3854)); ({ const Value t6218[] = {G.c_1055, Value((mx_11500 + (num(sx_11502) * r4_11504))), Value((my_11501 + (sy_11503 * r4_11504))), Value((mx_11500 - (num(sx_11502) * r4_11504))), Value((my_11501 - (sy_11503 * r4_11504)))}; invoke(t6217, NM(516), SITE(3855), t6218, uint32_t(5)); }); });
(void)({ const Value t6219 = g_11505; ({ const Value t6220[] = {Value(0.0), get(G.S9_1060, NM(518), SITE(3856))}; invoke(t6219, NM(45), SITE(3857), t6220, uint32_t(2)); }); });
(void)({ const Value t6221 = g_11505; ({ const Value t6222[] = {Value(0.38), get(G.S9_1060, NM(519), SITE(3858))}; invoke(t6221, NM(45), SITE(3859), t6222, uint32_t(2)); }); });
(void)({ const Value t6223 = g_11505; ({ const Value t6224[] = {Value(0.5), get(G.S9_1060, NM(520), SITE(3860))}; invoke(t6223, NM(45), SITE(3861), t6224, uint32_t(2)); }); });
(void)({ const Value t6225 = g_11505; ({ const Value t6226[] = {Value(1.0), get(G.S9_1060, NM(521), SITE(3862))}; invoke(t6225, NM(45), SITE(3863), t6226, uint32_t(2)); }); });
Value A3_11506 = get(G.c_1055, NM(30), SITE(3864));
(void)({ Value t6228 = G.c_1055; ({ const double t6227 = (num(A3_11506) * a2_11499); set(t6228, NM(30), Value(t6227), SITE(3865)); t6227; }); });
(void)({ const Value t6229 = g_11505; set(G.c_1055, NM(27), t6229, SITE(3866)); t6229; });
if (rect_11493) {
(void)({ const Value t6230 = get(G.P_1053, NM(46), SITE(3867)); ({ const Value t6231[] = {G.c_1055, G.x0_1056, G.y0_1057, Value(w_11495), Value(h4_11496)}; invoke(t6230, NM(516), SITE(3868), t6231, uint32_t(5)); }); });
} else {
(void)({ const Value t6232 = get(G.P_1053, NM(204), SITE(3869)); ({ const Value t6233[] = {G.c_1055}; invoke(t6232, NM(516), SITE(3870), t6233, uint32_t(1)); }); });
}
(void)({ const Value t6234 = f3_11494; set(G.c_1055, NM(27), t6234, SITE(3871)); t6234; });
(void)({ const Value t6235 = A3_11506; set(G.c_1055, NM(30), t6235, SITE(3872)); t6235; });
return undefined;
}
// arc 39521
Value w467(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11744 = c.fn->held_()[1];  Value x_11824 = c[0]; Value y_11825 = c[1]; Value r4_11826 = c[2]; Value a2_11827 = c[3]; Value b_11828 = c[4]; Value q2_11829 = c[5]; 
(void)({ const Value t6663 = get(get(NEW_11755->v, NM(324), SITE(4166)), NM(220), SITE(4167)); ({ const Value t6664[] = {self, x_11824, y_11825, r4_11826, r4_11826, Value(0.0), a2_11827, b_11828, q2_11829}; invoke(t6663, NM(516), SITE(4168), t6664, uint32_t(9)); }); });
(void)({ const Value t6665 = get(own9_11744, NM(275), SITE(4169)); ({ const Value t6666[] = {self, x_11824, y_11825, r4_11826, a2_11827, b_11828, q2_11829}; invoke(t6665, NM(516), SITE(4170), t6666, uint32_t(7)); }); });
return undefined;
}
// function 49197
Value w823(const Call& c) { (void)c;   const double x_14094 = num(c.fn->held_()[0]);  Value w_14095 = c[0]; 
return Value((less(Value(x_14094), get(w_14095, NM(7), SITE(6948)), 3) && less(Value(x_14094), get(w_14095, NM(101), SITE(6949)), 0)));
}
// kindOf4 49994
Value f852(Value k_14427, Value rear2_14428) { Globals& G = *now_; if (missing(rear2_14428)) rear2_14428 = TX(2); 
Value id_14429 = add(k_14427, rear2_14428);
Value q2_14430 = ({ const Value t11662 = G.kinds2_1597; ({ const Value t11663[] = {id_14429}; invoke(t11662, NM(75), SITE(7395), t11663, uint32_t(1)); }); });
if (!truthy(q2_14430)) {
{
Value p_14431 = (truthy(element(G.JOINT_1595, k_14427)) ? ({ const Value t11664 = G.JOINT_1595; const Value t11665 = element(t11664, k_14427); ({ const Value t11666[] = {({ const Value t11667 = rear2_14428; truthy(t11667) ? t11667 : TX(178); })}; call(t11665, t11664, t11666, uint32_t(1)); }); }) : listed({element(G.CARS_1592, k_14427)})); Value nose2_14432 = get(element(p_14431, 0.0), NM(166), SITE(7396)); Value back6_14433 = (truthy(element(p_14431, 1.0)) ? ({ Value t11668 = element(get(element(p_14431, 0.0), NM(418), SITE(7397)), 0.0); add(t11668, get(element(p_14431, 1.0), NM(158), SITE(7398))); }) : get(element(p_14431, 0.0), NM(158), SITE(7399)));
(void)({ const Value t11669 = G.kinds2_1597; ({ const Value t11670[] = {id_14429, (q2_14430 = made(SHAPE(145), {p_14431, Value((num(nose2_14432) - num(back6_14433))), Value((num(add(nose2_14432, back6_14433)) / 2.0)), ({ const Value t11671 = global(NM(14), SITE(7400)); ({ Arr* t11672 = array(1); spread(t11672, ({ const Value t11673 = p_14431; ({ const Value t11674[] = {Value(function(w853, "", 1, {}, 2))}; invoke(t11673, NM(16), SITE(7401), t11674, uint32_t(1)); }); })); const Value t11672r = invoke(t11671, NM(130), SITE(7402), t11672->a, uint32_t(t11672->n)); keep(t11672); t11672r; }); }), element(p_14431, 0.0)}))}; invoke(t11669, NM(76), SITE(7403), t11670, uint32_t(2)); }); });
}
}
return q2_14430;
}
// function 55674
Value w913(const Call& c) { Globals& G = *now_; (void)c;   const Value row9_14871 = c.fn->held_()[0]; const double SP_14875 = num(c.fn->held_()[1]); const Value c2_14878 = c.fn->held_()[2]; const Value S110_14906 = c.fn->held_()[3]; const Value K2_14868 = c.fn->held_()[4]; const double i0_14872 = num(c.fn->held_()[5]); const double g_14885 = num(c.fn->held_()[6]); const Value sd_14886 = c.fn->held_()[7]; const double n3_14869 = num(c.fn->held_()[8]); const Value css12_14879 = c.fn->held_()[9]; const Value dark5_14905 = c.fn->held_()[10]; const double hard_14904 = num(c.fn->held_()[11]); const Value z_14870 = c.fn->held_()[12]; const Value x02_14874 = c.fn->held_()[13]; const double N8_14873 = num(c.fn->held_()[14]); const Value Y_14876 = c.fn->held_()[15];  Value side8_14949 = c[0]; Value share9_14950 = c[1]; 

(void)({ const Value t12966 = c2_14878; invoke(t12966, NM(119), SITE(8484), nullptr, uint32_t(0)); });
for (Walk t12967(S110_14906); t12967.next();) { const Value t12968 = t12967.now(); needObject(t12968); Value e_14953 = get(t12968, NM(549), SITE(8485)); Value j_14954 = get(t12968, NM(632), SITE(8486)); Value p_14955 = get(t12968, NM(124), SITE(8487)); Value px3_14956 = get(t12968, NM(185), SITE(8488)); Value py2_14957 = get(t12968, NM(865), SITE(8489)); Value len3_14958 = get(t12968, NM(85), SITE(8490));
{
double w_14959 = f914(p_14955, side8_14949, row9_14871, SP_14875);
double end2_14960 = 1.0;
double reach9_14961 = Jmax(2.0, Jround(((w_14959 * 0.62) / SP_14875)));
(void)({ const Value t12969 = c2_14878; ({ const Value t12970[] = {px3_14956, py2_14957}; invoke(t12969, NM(326), SITE(8491), t12970, uint32_t(2)); }); });
while (((end2_14960 < reach9_14961) && ({ double t12971 = f915((end2_14960 + 1.0), K2_14868, row9_14871, i0_14872, j_14954, side8_14949, g_14885); (t12971 >= (f915(end2_14960, K2_14868, row9_14871, i0_14872, j_14954, side8_14949, g_14885) - 1.2)); }))) {
{
(void)({ const Value t12972 = c2_14878; ({ const Value t12973[] = {add(px3_14956, Value(((num(side8_14949) * end2_14960) * SP_14875))), Value(f915(end2_14960, K2_14868, row9_14871, i0_14872, j_14954, side8_14949, g_14885))}; invoke(t12972, NM(276), SITE(8492), t12973, uint32_t(2)); }); });
(end2_14960 = (end2_14960 + 1.0));
}
}
(void)({ const Value t12974 = c2_14878; ({ const Value t12975[] = {add(px3_14956, Value(((num(side8_14949) * end2_14960) * SP_14875))), Value(f915(end2_14960, K2_14868, row9_14871, i0_14872, j_14954, side8_14949, g_14885))}; invoke(t12974, NM(276), SITE(8493), t12975, uint32_t(2)); }); });
(void)({ const Value t12976 = c2_14878; ({ const Value t12977[] = {add(px3_14956, Value((((num(side8_14949) * end2_14960) * SP_14875) * 0.86))), Value(({ double t12978 = f915(end2_14960, K2_14868, row9_14871, i0_14872, j_14954, side8_14949, g_14885); (t12978 + (num(len3_14958) * 0.34)); }))}; invoke(t12976, NM(276), SITE(8494), t12977, uint32_t(2)); }); });
double lean6_14963 = (((num(({ const Value t12979[] = {sd_14886, Value((1420.0 + n3_14869)), e_14953}; call(G.hash_268, undefined, t12979, uint32_t(3)); })) - 0.5) * w_14959) * 0.34);
{ double q2_14965 = 5.0;
for (; (q2_14965 >= 1.0); (q2_14965 = (q2_14965 - 1.0))) {
{
double u_14966 = (q2_14965 / 5.0);
(void)({ const Value t12981 = c2_14878; ({ const Value t12982[] = {({ Value t12984 = ({ Value t12983 = add(px3_14956, Value((lean6_14963 * u_14966))); add(t12983, Value((((num(side8_14949) * (truthy(double(i32(q2_14965) & i32(1.0))) ? 0.05 : (-0.03))) * w_14959) * (1.2 - u_14966)))); }); add(t12984, Value((((num(side8_14949) * w_14959) * 0.1) * u_14966))); }), add(py2_14957, Value(({ double t12986 = (num(len3_14958) * u_14966); (t12986 * (0.93 + (0.1 * num(({ const Value t12985[] = {sd_14886, Value((1430.0 + q2_14965)), e_14953}; call(G.hash_268, undefined, t12985, uint32_t(3)); }))))); })))}; invoke(t12981, NM(276), SITE(8495), t12982, uint32_t(2)); }); });
}
} }
(void)({ const Value t12987 = c2_14878; invoke(t12987, NM(277), SITE(8496), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12989 = ({ const Value t12988[] = {dark5_14905, Value(((0.62 * hard_14904) * num(share9_14950)))}; call(css12_14879, undefined, t12988, uint32_t(2)); }); set(c2_14878, NM(27), t12989, SITE(8497)); t12989; });
(void)({ const Value t12990 = c2_14878; invoke(t12990, NM(204), SITE(8498), nullptr, uint32_t(0)); });
if (less(z_14870, Value(20000.0), 0)) {
{
(void)({ const Value t12991 = c2_14878; invoke(t12991, NM(119), SITE(8499), nullptr, uint32_t(0)); });
for (Walk t12992(S110_14906); t12992.next();) { const Value t12993 = t12992.now(); needObject(t12993); Value e_14967 = get(t12993, NM(549), SITE(8500)); Value p_14968 = get(t12993, NM(124), SITE(8501)); Value px3_14969 = get(t12993, NM(185), SITE(8502)); Value py2_14970 = get(t12993, NM(865), SITE(8503)); Value len3_14971 = get(t12993, NM(85), SITE(8504));
{
double w_14972 = f914(p_14968, side8_14949, row9_14871, SP_14875);
{ double q2_14973 = 0.0;
for (; (q2_14973 < 5.0); (q2_14973 = (q2_14973 + 1.0))) {
{
Value r4_14974 = ({ const Value t12995[] = {sd_14886, Value((1440.0 + q2_14973)), e_14967, Value(n3_14869)}; call(G.hash_268, undefined, t12995, uint32_t(4)); }); double o_14975 = ({ double t12996 = (((q2_14973 - 2.0) * w_14972) * 0.17); (t12996 + (((num(r4_14974) - 0.5) * w_14972) * 0.08)); }); double k_14976 = Jround(((num(add(px3_14969, Value(o_14975))) - num(x02_14874)) / SP_14875));
if ((((k_14976 < 1.0) || (k_14976 > (N8_14873 - 2.0))) || !truthy(q2_14973))) {
continue;
}
double Y0_14977 = ({ double t12997 = (Jmax(num(element(Y_14876, k_14976)), num(py2_14970)) + 1.0); (t12997 + (3.0 * num(r4_14974))); }); double l_14978 = (num(len3_14971) * (0.22 + (0.3 * num(r4_14974)))); double s1_14979 = ((Jsign((o_14975 + 0.01)) * 0.16) * l_14978);
(void)({ const Value t12998 = c2_14878; ({ const Value t12999[] = {add(px3_14969, Value(o_14975)), Value(Y0_14977)}; invoke(t12998, NM(326), SITE(8505), t12999, uint32_t(2)); }); });
(void)({ const Value t13000 = c2_14878; ({ const Value t13001[] = {({ Value t13002 = add(add(px3_14969, Value(o_14975)), Value(s1_14979)); add(t13002, Value(((l_14978 * 0.1) * num(side8_14949)))); }), Value((Y0_14977 + (l_14978 * 0.55)))}; invoke(t13000, NM(276), SITE(8506), t13001, uint32_t(2)); }); });
(void)({ const Value t13003 = c2_14878; ({ const Value t13004[] = {add(add(px3_14969, Value(o_14975)), Value((s1_14979 * 1.6))), Value((Y0_14977 + l_14978))}; invoke(t13003, NM(276), SITE(8507), t13004, uint32_t(2)); }); });
(void)({ const Value t13005 = c2_14878; ({ const Value t13006[] = {({ Value t13007 = add(add(px3_14969, Value(o_14975)), Value((s1_14979 * 1.1))); add(t13007, Value(((num(side8_14949) * l_14978) * 0.3))); }), Value((Y0_14977 + (l_14978 * 0.62)))}; invoke(t13005, NM(276), SITE(8508), t13006, uint32_t(2)); }); });
(void)({ const Value t13008 = c2_14878; invoke(t13008, NM(277), SITE(8509), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t13010 = ({ const Value t13009[] = {dark5_14905, Value(((0.42 * hard_14904) * num(share9_14950)))}; call(css12_14879, undefined, t13009, uint32_t(2)); }); set(c2_14878, NM(27), t13010, SITE(8510)); t13010; });
(void)({ const Value t13011 = c2_14878; invoke(t13011, NM(204), SITE(8511), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lid 57306
Value w967(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value c2_15324 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value o_15333 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5]; const Value line10_15328 = c.fn->held_()[6]; const Value area6_15330 = c.fn->held_()[7];   
Value X_15357 = add(x_15335, Value(0.02)); double Y_15358 = (num(y_15336) - 0.15); Value q2_15359 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f964(listed({listed({X_15357, Value((Y_15358 + 0.06))}), listed({x_15335, y_15336})}), 0.014, undefined, line10_15328, c2_15324, w_15325);
(void)({ const Value t13860 = c2_15324; invoke(t13860, NM(119), SITE(9078), nullptr, uint32_t(0)); });
(void)({ const Value t13861 = q2_15359; ({ const Value t13862[] = {Value(function(w968, "", 2, {q2_15359, c2_15324, X_15357, Value(Y_15358)}, 2))}; invoke(t13861, NM(21), SITE(9079), t13862, uint32_t(1)); }); });
(void)({ const Value t13863 = c2_15324; ({ const Value t13864[] = {add(X_15357, element(element(q2_15359, 0.0), 0.0)), add(Value(Y_15358), element(element(q2_15359, 0.0), 1.0)), add(X_15357, Value((num(({ Value t13865 = element(element(q2_15359, 0.0), 0.0); add(t13865, element(element(q2_15359, 1.0), 0.0)); })) / 2.0))), Value((Y_15358 + (num(({ Value t13866 = element(element(q2_15359, 0.0), 1.0); add(t13866, element(element(q2_15359, 1.0), 1.0)); })) / 2.0)))}; invoke(t13863, NM(327), SITE(9080), t13864, uint32_t(4)); }); });
(void)({ const Value t13869 = ({ const Value t13867[] = {({ const Value t13868 = get(o_15333, NM(160), SITE(9081)); truthy(t13868) ? t13868 : TX(314); })}; call(tint4_15327, undefined, t13867, uint32_t(1)); }); set(c2_15324, NM(27), t13869, SITE(9082)); t13869; });
(void)({ const Value t13870 = c2_15324; invoke(t13870, NM(204), SITE(9083), nullptr, uint32_t(0)); });
if (less(w_15325, Value(0.12), 0)) {
{
(void)({ const Value t13871 = line10_15328; set(c2_15324, NM(289), t13871, SITE(9084)); t13871; });
(void)({ const double t13872 = (0.7 * num(w_15325)); set(c2_15324, NM(290), Value(t13872), SITE(9085)); t13872; });
(void)({ const Value t13873 = c2_15324; invoke(t13873, NM(291), SITE(9086), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13874[] = {listed({listed({add(X_15357, Value(0.04)), Value((Y_15358 + 0.06))}), listed({add(X_15357, Value(0.115)), Value((Y_15358 + 0.068))}), listed({add(X_15357, Value(0.142)), Value((Y_15358 - 0.03))}), listed({add(X_15357, Value(0.05)), Value((Y_15358 - 0.03))})}), ({ const Value t13875[] = {TX(799)}; call(tint4_15327, undefined, t13875, uint32_t(1)); }), Value(false)}; call(area6_15330, undefined, t13874, uint32_t(3)); });
return undefined;
}
// box 57629
Value w1049(const Call& c) { (void)c;   const Value S44_15332 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value o_15333 = c.fn->held_()[3]; const Value area6_15330 = c.fn->held_()[4];   
return ({ Value t14250 = add(element(S44_15332, 0.0), Value(0.12)); double t14251 = (num(y_15336) - 0.06); f963(t14250, Value(t14251), 0.42, 0.34, ({ const Value t14248[] = {({ const Value t14249 = get(o_15333, NM(512), SITE(9142)); truthy(t14249) ? t14249 : TX(885); })}; call(tint4_15327, undefined, t14248, uint32_t(1)); }), undefined, area6_15330); });
}
// sack 57639
Value w1053(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15324 = c.fn->held_()[0]; const Value S44_15332 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value w_15325 = c.fn->held_()[3]; const Value line10_15328 = c.fn->held_()[4];   
(void)({ const Value t14270 = c2_15324; invoke(t14270, NM(119), SITE(9146), nullptr, uint32_t(0)); });
(void)({ const Value t14271 = c2_15324; ({ const Value t14272[] = {Value((num(element(S44_15332, 0.0)) - 0.2)), add(element(S44_15332, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU16_1841)}; invoke(t14271, NM(324), SITE(9147), t14272, uint32_t(7)); }); });
(void)({ const Value t14274 = ({ const Value t14273[] = {TX(889)}; call(tint4_15327, undefined, t14273, uint32_t(1)); }); set(c2_15324, NM(27), t14274, SITE(9148)); t14274; });
(void)({ const Value t14275 = c2_15324; invoke(t14275, NM(204), SITE(9149), nullptr, uint32_t(0)); });
if (less(w_15325, Value(0.11), 0)) {
{
(void)({ const Value t14276 = line10_15328; set(c2_15324, NM(289), t14276, SITE(9150)); t14276; });
(void)({ const double t14277 = (0.8 * num(w_15325)); set(c2_15324, NM(290), Value(t14277), SITE(9151)); t14277; });
(void)({ const Value t14278 = c2_15324; invoke(t14278, NM(291), SITE(9152), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 58460
Value w1093(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_15439 = c.fn->held_()[0]; Box* c2_15416 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15422 = c.fn->held_()[2]; const bool fine2_15431 = truthy(c.fn->held_()[3]); const Value suit2_15436 = c.fn->held_()[4]; const Value pat_15440 = c.fn->held_()[5]; const Value other2_15441 = c.fn->held_()[6]; const Value id_15428 = c.fn->held_()[7]; const Value o_15421 = c.fn->held_()[8]; const double drop4_15463 = num(c.fn->held_()[9]); const bool close3_15433 = truthy(c.fn->held_()[10]); const double m3_15425 = num(c.fn->held_()[11]);   
(void)({ const Value t15260 = base11_15439; set(c2_15416->v, NM(27), t15260, SITE(9714)); t15260; });
(void)({ const Value t15261 = c2_15416->v; ({ const Value t15262[] = {get(q2_15422, NM(365), SITE(9715))}; invoke(t15261, NM(204), SITE(9716), t15262, uint32_t(1)); }); });
if (truthy(get(q2_15422, NM(89), SITE(9717)))) {
{
(void)f1085(q2_15422, c2_15416);
(void)({ const Value t15263 = c2_15416->v; invoke(t15263, NM(204), SITE(9718), nullptr, uint32_t(0)); });
}
}
if ((fine2_15431 && !truthy(suit2_15436))) {
{
Value l_15687 = element(G.PAT_1906, pat_15440);
if (truthy(({ const Value t15265 = ({ const Value t15264 = l_15687; truthy(t15264) ? t15264 : get(q2_15422, NM(1021), SITE(9719)); }); truthy(t15265) ? t15265 : get(q2_15422, NM(1022), SITE(9720)); }))) {
{
(void)({ const Value t15266 = c2_15416->v; invoke(t15266, NM(35), SITE(9721), nullptr, uint32_t(0)); });
(void)({ const Value t15267 = c2_15416->v; ({ const Value t15268[] = {get(q2_15422, NM(365), SITE(9722))}; invoke(t15267, NM(121), SITE(9723), t15268, uint32_t(1)); }); });
if (truthy(l_15687)) {
{
(void)({ Value t15271 = c2_15416->v; ({ const Value t15270 = ((equal(pat_15440, TX(948)) || equal(pat_15440, TX(949))) ? ({ const Value t15269[] = {base11_15439, other2_15441, Value(0.8)}; call(G.blend3_1878, undefined, t15269, uint32_t(3)); }) : other2_15441); set(t15271, NM(27), t15270, SITE(9724)); t15270; }); });
if (truthy(get(q2_15422, NM(987), SITE(9725)))) {
(void)({ Value t15275 = c2_15416->v; ({ const Value t15274 = ({ const Value t15272[] = {({ const Value t15273[] = {base11_15439, TX(950), Value(0.3)}; call(G.blend3_1878, undefined, t15273, uint32_t(3)); }), other2_15441, Value(0.12)}; call(G.blend3_1878, undefined, t15272, uint32_t(3)); }); set(t15275, NM(27), t15274, SITE(9726)); t15274; }); });
}
(void)({ const Value t15276 = c2_15416->v; ({ const Value t15277[] = {element(l_15687, ({ const Value t15278[] = {Value(({ Value t15280 = ({ const Value t15279[] = {id_15428, Value(43.0)}; call(G.hash_268, undefined, t15279, uint32_t(2)); }); (num(t15280) * num(lengthOf(l_15687, SITE(9727)))); }))}; call(G.floor2_1872, undefined, t15278, uint32_t(1)); }))}; invoke(t15276, NM(204), SITE(9728), t15277, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15422, NM(1022), SITE(9729)))) {
{
(void)({ const Value t15281 = TX(951); set(c2_15416->v, NM(27), t15281, SITE(9730)); t15281; });
(void)({ const Value t15282 = c2_15416->v; ({ const Value t15283[] = {element(get(G.PAT_1906, NM(1022), SITE(9731)), 0.0)}; invoke(t15282, NM(204), SITE(9732), t15283, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15422, NM(1021), SITE(9733)))) {
{
(void)({ const Value t15284 = c2_15416->v; invoke(t15284, NM(119), SITE(9734), nullptr, uint32_t(0)); });
(void)({ const Value t15285 = c2_15416->v; ({ const Value t15286[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU17_1863)}; invoke(t15285, NM(324), SITE(9735), t15286, uint32_t(7)); }); });
(void)({ Value t15291 = c2_15416->v; ({ const Value t15290 = (truthy(get(o_15421, NM(168), SITE(9739))) ? ({ const Value t15287 = o_15421; ({ const Value t15288[] = {get(q2_15422, NM(1021), SITE(9736))}; invoke(t15287, NM(168), SITE(9737), t15288, uint32_t(1)); }); }) : ({ const Value t15289[] = {base11_15439, get(q2_15422, NM(1021), SITE(9738)), Value(0.8)}; call(G.blend3_1878, undefined, t15289, uint32_t(3)); })); set(t15291, NM(27), t15290, SITE(9740)); t15290; }); });
(void)({ const Value t15292 = c2_15416->v; invoke(t15292, NM(204), SITE(9741), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15293 = c2_15416->v; invoke(t15293, NM(40), SITE(9742), nullptr, uint32_t(0)); });
}
}
}
}
if (fine2_15431) {
{
Value G22_15688 = ({ const Value t15294 = c2_15416->v; ({ const Value t15295[] = {Value(0.0), Value((1.05 - drop4_15463)), Value(0.0), Value(0.12)}; invoke(t15294, NM(301), SITE(9743), t15295, uint32_t(4)); }); });
(void)({ const Value t15296 = G22_15688; ({ const Value t15297[] = {Value(0.0), TX(952)}; invoke(t15296, NM(45), SITE(9744), t15297, uint32_t(2)); }); });
(void)({ const Value t15298 = G22_15688; ({ const Value t15299[] = {Value(0.3), TX(953)}; invoke(t15298, NM(45), SITE(9745), t15299, uint32_t(2)); }); });
(void)({ const Value t15300 = G22_15688; ({ const Value t15301[] = {Value(0.42), TX(917)}; invoke(t15300, NM(45), SITE(9746), t15301, uint32_t(2)); }); });
(void)({ const Value t15302 = G22_15688; ({ const Value t15303[] = {Value(1.0), TX(954)}; invoke(t15302, NM(45), SITE(9747), t15303, uint32_t(2)); }); });
(void)({ const Value t15304 = G22_15688; set(c2_15416->v, NM(27), t15304, SITE(9748)); t15304; });
(void)({ const Value t15305 = c2_15416->v; ({ const Value t15306[] = {get(q2_15422, NM(365), SITE(9749))}; invoke(t15305, NM(204), SITE(9750), t15306, uint32_t(1)); }); });
}
}
if (close3_15433) {
{
(void)({ const Value t15307 = TX(955); set(c2_15416->v, NM(289), t15307, SITE(9751)); t15307; });
(void)({ Value t15310 = c2_15416->v; ({ const Value t15309 = ({ const Value t15308[] = {Value(0.011), Value((0.7 / m3_15425))}; call(G.max4_1867, undefined, t15308, uint32_t(2)); }); set(t15310, NM(290), t15309, SITE(9752)); t15309; }); });
(void)({ const Value t15311 = c2_15416->v; invoke(t15311, NM(119), SITE(9753), nullptr, uint32_t(0)); });
(void)({ const Value t15312 = c2_15416->v; ({ const Value t15313[] = {add(element(get(q2_15422, NM(246), SITE(9754)), 0.0), Value(0.2)), Value((num(element(get(q2_15422, NM(246), SITE(9755)), 1.0)) - 0.14))}; invoke(t15312, NM(326), SITE(9756), t15313, uint32_t(2)); }); });
(void)({ const Value t15314 = c2_15416->v; ({ const Value t15315[] = {add(element(get(q2_15422, NM(246), SITE(9757)), 0.0), Value(0.2)), add(element(get(q2_15422, NM(246), SITE(9758)), 1.0), Value(0.06)), add(element(get(q2_15422, NM(246), SITE(9759)), 0.0), Value(0.08)), add(element(get(q2_15422, NM(246), SITE(9760)), 1.0), Value(0.12))}; invoke(t15314, NM(327), SITE(9761), t15315, uint32_t(4)); }); });
(void)({ const Value t15316 = c2_15416->v; ({ const Value t15317[] = {Value((num(element(get(q2_15422, NM(249), SITE(9762)), 0.0)) - 0.13)), add(element(get(q2_15422, NM(249), SITE(9763)), 1.0), Value(0.06))}; invoke(t15316, NM(326), SITE(9764), t15317, uint32_t(2)); }); });
(void)({ const Value t15318 = c2_15416->v; ({ const Value t15319[] = {Value((num(element(get(q2_15422, NM(249), SITE(9765)), 0.0)) - 0.1)), add(element(get(q2_15422, NM(249), SITE(9766)), 1.0), Value(0.24)), add(element(get(q2_15422, NM(249), SITE(9767)), 0.0), Value(0.02)), add(element(get(q2_15422, NM(249), SITE(9768)), 1.0), Value(0.34))}; invoke(t15318, NM(327), SITE(9769), t15319, uint32_t(4)); }); });
if (!truthy(get(q2_15422, NM(1003), SITE(9770)))) {
{
(void)({ const Value t15320 = c2_15416->v; ({ const Value t15321[] = {Value((num(element(get(q2_15422, NM(249), SITE(9771)), 0.0)) - 0.16)), Value((num(element(get(q2_15422, NM(249), SITE(9772)), 1.0)) - 0.06))}; invoke(t15320, NM(326), SITE(9773), t15321, uint32_t(2)); }); });
(void)({ const Value t15322 = c2_15416->v; ({ const Value t15323[] = {Value(0.0), Value((num(element(get(q2_15422, NM(249), SITE(9774)), 1.0)) - 0.06)), add(element(get(q2_15422, NM(246), SITE(9775)), 0.0), Value(0.26)), add(element(get(q2_15422, NM(249), SITE(9776)), 1.0), Value(0.04))}; invoke(t15322, NM(327), SITE(9777), t15323, uint32_t(4)); }); });
}
}
(void)({ const Value t15324 = c2_15416->v; invoke(t15324, NM(291), SITE(9778), nullptr, uint32_t(0)); });
if (truthy(get(q2_15422, NM(1003), SITE(9779)))) {
{
(void)({ const Value t15325 = c2_15416->v; invoke(t15325, NM(119), SITE(9780), nullptr, uint32_t(0)); });
{ double i_15689 = 0.0;
for (; (i_15689 < 26.0); (i_15689 = (i_15689 + 1.0))) {
{
double X_15690 = ((-0.56) + (1.08 * num(({ const Value t15327[] = {Value(9.0), Value(i_15689)}; call(G.hash_268, undefined, t15327, uint32_t(2)); })))); double Y_15691 = (0.5 + (0.5 * num(({ const Value t15328[] = {Value(11.0), Value(i_15689)}; call(G.hash_268, undefined, t15328, uint32_t(2)); })))); double r4_15692 = 0.034;
(void)({ const Value t15329 = c2_15416->v; ({ const Value t15330[] = {Value((X_15690 - r4_15692)), Value(Y_15691)}; invoke(t15329, NM(326), SITE(9781), t15330, uint32_t(2)); }); });
(void)({ const Value t15331 = c2_15416->v; ({ const Value t15332[] = {Value(X_15690), Value((Y_15691 - (r4_15692 * 1.3))), Value((X_15690 + r4_15692)), Value(Y_15691)}; invoke(t15331, NM(327), SITE(9782), t15332, uint32_t(4)); }); });
}
} }
(void)({ const Value t15333 = c2_15416->v; invoke(t15333, NM(291), SITE(9783), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15422, NM(1023), SITE(9784)))) {
{
(void)({ const Value t15334 = c2_15416->v; invoke(t15334, NM(119), SITE(9785), nullptr, uint32_t(0)); });
{ double i_15693 = 0.0;
for (; (i_15693 < 16.0); (i_15693 = (i_15693 + 1.0))) {
{
double X_15694 = ((-0.75) + (i_15693 * 0.085));
(void)({ const Value t15336 = c2_15416->v; ({ const Value t15337[] = {Value(X_15694), Value((1.0 + (0.02 * num(({ const Value t15338[] = {Value(i_15693), Value(3.0)}; call(G.hash_268, undefined, t15338, uint32_t(2)); })))))}; invoke(t15336, NM(326), SITE(9786), t15337, uint32_t(2)); }); });
(void)({ const Value t15339 = c2_15416->v; ({ const Value t15340[] = {Value((X_15694 - 0.05)), Value((1.06 + ({ double t15342 = (less(get(q2_15422, NM(1023), SITE(9787)), Value(1.0), 1) ? 0.07 : 0.0); (t15342 * num(({ const Value t15341[] = {Value(i_15693), Value(4.0)}; call(G.hash_268, undefined, t15341, uint32_t(2)); }))); })))}; invoke(t15339, NM(276), SITE(9788), t15340, uint32_t(2)); }); });
}
} }
(void)({ const Value t15343 = c2_15416->v; invoke(t15343, NM(291), SITE(9789), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// draw 59650
Value w1118(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15955 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_15960 = num(c.fn->held_()[1]);  Value col_15975 = c[0]; Value w_15976 = c[1]; 
(void)({ const Value t16662 = col_15975; set(c2_15955->v, NM(289), t16662, SITE(10590)); t16662; });
(void)({ Value t16665 = c2_15955->v; ({ const Value t16664 = ({ const Value t16663[] = {w_15976, Value((0.6 / m3_15960))}; call(G.max5_1918, undefined, t16663, uint32_t(2)); }); set(t16665, NM(290), t16664, SITE(10591)); t16664; }); });
(void)({ const Value t16666 = c2_15955->v; invoke(t16666, NM(291), SITE(10592), nullptr, uint32_t(0)); });
return undefined;
}
// function 61676
Value w1184(const Call& c) { (void)c;     Value v_16571 = c[0]; 
return Value((num(v_16571) * 0.8));
}
// empty 61691
Value f1190(double light5_16589, Value heap5_16550, Value c2_16508, Value G22_16521, Value css12_16509, Value I2_16524, Value T6_16502, Value n3_16514) { if (missing(light5_16589)) light5_16589 = 1.0; 
return ({ const Value t18689 = heap5_16550; ({ const Value t18690[] = {Value(function(w1191, "", 2, {c2_16508, G22_16521, Value(light5_16589), css12_16509, I2_16524, T6_16502, n3_16514}, 2))}; invoke(t18689, NM(21), SITE(11823), t18690, uint32_t(1)); }); });
}
// dark5 63411
Value f1306(Value q2_17219, Value mixc18_17199, Value L5_17200) { 
return ({ const Value t19910[] = {q2_17219, get(L5_17200, NM(104), SITE(12678)), Value((0.5 * (1.0 - num(get(L5_17200, NM(576), SITE(12679))))))}; call(mixc18_17199, undefined, t19910, uint32_t(3)); });
}
// function 64205
Value w1393(const Call& c) { (void)c;     Value a2_17476 = c[0]; 
return ({ const Value t21161 = a2_17476; ({ const Value t21162[] = {Value(1.0)}; invoke(t21161, NM(143), SITE(13376), t21162, uint32_t(1)); }); });
}
// function 65050
Value w1535(const Call& c) { (void)c;     Value a2_17771 = c[0]; 
return ({ const Value t23051 = a2_17771; ({ const Value t23052[] = {TX(286), Value(1.8), made(SHAPE(272), {Value(1.0)})}; invoke(t23051, NM(1131), SITE(14640), t23052, uint32_t(3)); }); });
}
// function 65084
static Sleeper g1539(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17778 = c[0]; 
Value a2_17779 = ({ const Value t23120 = S44_17778; ({ const Value t23121[] = {({ Obj* t23122 = object(3); copyInto(t23122, ({ const Value t23123 = S44_17778; ({ const Value t23124[] = {TX(1165)}; invoke(t23123, NM(425), SITE(14681), t23124, uint32_t(1)); }); })); t23122->put(NM(460), TX(1283)); t23122->put(NM(258), TX(1571)); Value{t23122}; }), TX(13)}; invoke(t23120, NM(1129), SITE(14682), t23121, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23125 = a2_17779; ({ const Value t23126[] = {get(S44_17778, NM(7), SITE(14683)), get(S44_17778, NM(493), SITE(14684))}; invoke(t23125, NM(1127), SITE(14685), t23126, uint32_t(2)); }); })});
Value l_17780 = ({ const Value t23127[] = {S44_17778, listed({TX(1399), TX(1342), TX(1168)}), Value(3.0), TX(9), Value(0.7)}; call(G.group3_2136, undefined, t23127, uint32_t(5)); });
(void)({ const Value t23128 = S44_17778; ({ const Value t23129[] = {({ const Value t23130 = a2_17779; ({ const Value t23131[] = {TX(1572), Value(16.0), made(SHAPE(181), {TX(1573)})}; invoke(t23130, NM(1131), SITE(14686), t23131, uint32_t(3)); }); })}; invoke(t23128, NM(453), SITE(14687), t23129, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23132 = S44_17778; ({ Arr* t23133 = array(1); spread(t23133, ({ const Value t23134 = l_17780; ({ const Value t23135[] = {Value(function(w1540, "", 2, {S44_17778}, 2))}; invoke(t23134, NM(16), SITE(14688), t23135, uint32_t(1)); }); })); const Value t23133r = invoke(t23132, NM(292), SITE(14689), t23133->a, uint32_t(t23133->n)); keep(t23133); t23133r; }); })});
(void)({ const Value t23136 = l_17780; ({ const Value t23137[] = {Value(function(w1541, "", 1, {}, 2))}; invoke(t23136, NM(21), SITE(14690), t23137, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23138 = S44_17778; ({ Arr* t23139 = array(1); spread(t23139, ({ const Value t23140 = l_17780; ({ const Value t23141[] = {Value(function(w1542, "", 1, {S44_17778}, 2))}; invoke(t23140, NM(16), SITE(14691), t23141, uint32_t(1)); }); })); const Value t23139r = invoke(t23138, NM(292), SITE(14692), t23139->a, uint32_t(t23139->n)); keep(t23139); t23139r; }); })});
(void)({ const Value t23142 = ({ 0.0; undefined; }); set(a2_17779, NM(84), t23142, SITE(14693)); t23142; });
(void)({ const Value t23143 = S44_17778; ({ const Value t23144[] = {TX(1573), get(S44_17778, NM(7), SITE(14694)), get(S44_17778, NM(493), SITE(14695))}; invoke(t23143, NM(411), SITE(14696), t23144, uint32_t(3)); }); });
(void)({ const Value t23145 = S44_17778; ({ const Value t23146[] = {TX(1421), Value((-20.0)), a2_17779}; invoke(t23145, NM(1113), SITE(14697), t23146, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23147 = S44_17778; ({ Arr* t23148 = array(2); t23148->push(({ const Value t23149 = a2_17779; ({ const Value t23150[] = {TX(1382), Value(2.0)}; invoke(t23149, NM(1131), SITE(14698), t23150, uint32_t(2)); }); })); spread(t23148, ({ const Value t23151 = l_17780; ({ const Value t23152[] = {Value(function(w1543, "", 1, {}, 2))}; invoke(t23151, NM(16), SITE(14699), t23152, uint32_t(1)); }); })); const Value t23148r = invoke(t23147, NM(292), SITE(14700), t23148->a, uint32_t(t23148->n)); keep(t23148); t23148r; }); })});
(void)({ const Value t23153 = S44_17778; ({ const Value t23154[] = {TX(1412), Value((-16.0)), element(l_17780, 0.0)}; invoke(t23153, NM(1113), SITE(14701), t23154, uint32_t(3)); }); });
(void)({ const Value t23157 = ({ const Value t23155 = get(S44_17778, NM(117), SITE(14702)); ({ const Value t23156[] = {Value(function(w1544, "", 1, {}, 2))}; invoke(t23155, NM(70), SITE(14703), t23156, uint32_t(1)); }); }); ({ const Value t23158[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t23157, NM(21), SITE(14704), t23158, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23159 = a2_17779; ({ const Value t23160[] = {TX(1364), Value(2.4)}; invoke(t23159, NM(1131), SITE(14705), t23160, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23161 = S44_17778; ({ Arr* t23162 = array(2); t23162->push(({ const Value t23163 = a2_17779; ({ const Value t23164[] = {Value((-1.0))}; invoke(t23163, NM(143), SITE(14706), t23164, uint32_t(1)); }); })); spread(t23162, ({ const Value t23165 = l_17780; ({ const Value t23166[] = {Value(function(w1546, "", 1, {}, 2))}; invoke(t23165, NM(16), SITE(14707), t23166, uint32_t(1)); }); })); const Value t23162r = invoke(t23161, NM(292), SITE(14708), t23162->a, uint32_t(t23162->n)); keep(t23162); t23162r; }); })});
co_return undefined;
}
Value w1539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66017
Value w1640(const Call& c) { (void)c;   const Value S44_18003 = c.fn->held_()[0];   
return ({ const Value t25128 = get(get(S44_18003, NM(219), SITE(16100)), NM(1012), SITE(16101)); truthy(t25128) ? t25128 : Value(less(get(get(S44_18003, NM(219), SITE(16102)), NM(1153), SITE(16103)), Value(0.4), 1)); });
}
// function 67252
static Sleeper g1785(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18424 = c[0]; 
Value l_18425 = ({ const Value t27700[] = {S44_18424, listed({TX(1399), TX(1168)}), Value(2.0)}; call(G.group4_2147, undefined, t27700, uint32_t(3)); });
(void)(co_await Each{({ const Value t27701 = S44_18424; ({ const Value t27702[] = {({ const Value t27703 = element(l_18425, 0.0); ({ const Value t27704[] = {Value((num(get(S44_18424, NM(7), SITE(17733))) - 0.7)), get(S44_18424, NM(493), SITE(17734)), G.slow2_2145}; invoke(t27703, NM(1127), SITE(17735), t27704, uint32_t(3)); }); }), ({ const Value t27705 = element(l_18425, 1.0); ({ const Value t27706[] = {add(get(S44_18424, NM(7), SITE(17736)), Value(0.8)), get(S44_18424, NM(493), SITE(17737)), G.slow2_2145}; invoke(t27705, NM(1127), SITE(17738), t27706, uint32_t(3)); }); })}; invoke(t27701, NM(292), SITE(17739), t27702, uint32_t(2)); }); })});
(void)({ const double t27707 = 1.0; set(element(l_18425, 0.0), NM(370), Value(t27707), SITE(17740)); t27707; });
(void)({ const double t27708 = (-1.0); set(element(l_18425, 1.0), NM(370), Value(t27708), SITE(17741)); t27708; });
Value T6_18426 = Value(array());
{ double i_18427 = 0.0;
for (; (i_18427 < 7.0); (i_18427 = (i_18427 + 1.0))) {
{
(void)(co_await Each{({ const Value t27710 = element(l_18425, double(i32(i_18427) & i32(1.0))); ({ const Value t27711[] = {TX(117), Value(1.6)}; invoke(t27710, NM(1131), SITE(17742), t27711, uint32_t(2)); }); })});
(void)({ const Value t27712 = T6_18426; ({ const Value t27713[] = {({ const Value t27714 = S44_18424; ({ const Value t27715[] = {TX(25), ({ Value t27718 = get(S44_18424, NM(7), SITE(17743)); add(t27718, ({ const Value t27716 = S44_18424; ({ const Value t27717[] = {Value((-0.03)), Value(0.03)}; invoke(t27716, NM(126), SITE(17744), t27717, uint32_t(2)); }); })); }), Value((num(get(S44_18424, NM(493), SITE(17745))) - 0.05)), made(SHAPE(355), {Value((i_18427 * 0.19)), Value((1.0 - (i_18427 * 0.06))), ({ const Value t27719 = S44_18424; ({ const Value t27720[] = {TX(1731), TX(1732), TX(1733)}; invoke(t27719, NM(1128), SITE(17746), t27720, uint32_t(3)); }); })})}; invoke(t27714, NM(411), SITE(17747), t27715, uint32_t(4)); }); })}; invoke(t27712, NM(2), SITE(17748), t27713, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27721 = element(l_18425, double(i32(i_18427) & i32(1.0))); ({ const Value t27722[] = {((i_18427 > 3.0) ? TX(286) : TX(1375)), Value(1.2)}; invoke(t27721, NM(1131), SITE(17749), t27722, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t27723 = S44_18424; ({ const Value t27724[] = {({ const Value t27725 = element(l_18425, 0.0); ({ const Value t27726[] = {TX(1236), Value(2.0)}; invoke(t27725, NM(1131), SITE(17750), t27726, uint32_t(2)); }); }), ({ const Value t27727 = element(l_18425, 1.0); ({ const Value t27728[] = {TX(1071), Value(2.0), made(SHAPE(181), {TX(1075)})}; invoke(t27727, NM(1131), SITE(17751), t27728, uint32_t(3)); }); })}; invoke(t27723, NM(292), SITE(17752), t27724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27729 = element(l_18425, 1.0); ({ const Value t27730[] = {TX(1375), Value(1.0)}; invoke(t27729, NM(1131), SITE(17753), t27730, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27731 = S44_18424; ({ Arr* t27732 = array(2); t27732->push(({ const Value t27733 = element(l_18425, 0.0); ({ const Value t27734[] = {TX(1382), Value(2.6)}; invoke(t27733, NM(1131), SITE(17754), t27734, uint32_t(2)); }); })); spread(t27732, ({ const Value t27735 = T6_18426; ({ const Value t27736[] = {Value(function(w1786, "", 2, {S44_18424}, 2))}; invoke(t27735, NM(16), SITE(17755), t27736, uint32_t(1)); }); })); const Value t27732r = invoke(t27731, NM(292), SITE(17756), t27732->a, uint32_t(t27732->n)); keep(t27732); t27732r; }); })});
(void)({ const Value t27737 = S44_18424; ({ const Value t27738[] = {TX(1412), Value((-20.0)), element(l_18425, 1.0)}; invoke(t27737, NM(1113), SITE(17757), t27738, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27739 = S44_18424; ({ Arr* t27740 = array(1); spread(t27740, ({ const Value t27741 = l_18425; ({ const Value t27742[] = {Value(function(w1787, "", 1, {}, 2))}; invoke(t27741, NM(16), SITE(17758), t27742, uint32_t(1)); }); })); const Value t27740r = invoke(t27739, NM(292), SITE(17759), t27740->a, uint32_t(t27740->n)); keep(t27740); t27740r; }); })});
(void)({ const Value t27743 = T6_18426; ({ const Value t27744[] = {Value(function(w1788, "", 1, {S44_18424}, 2))}; invoke(t27743, NM(21), SITE(17760), t27744, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27745 = S44_18424; ({ Arr* t27746 = array(1); spread(t27746, ({ const Value t27747 = l_18425; ({ const Value t27748[] = {Value(function(w1789, "", 1, {}, 2))}; invoke(t27747, NM(16), SITE(17761), t27748, uint32_t(1)); }); })); const Value t27746r = invoke(t27745, NM(292), SITE(17762), t27746->a, uint32_t(t27746->n)); keep(t27746); t27746r; }); })});
co_return undefined;
}
Value w1785(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1785(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69074
static Sleeper g1874(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18702 = c[0]; 
const Value t29366 = listOf(({ const Value t29365[] = {S44_18702, TX(1165), Value(2.0)}; call(G.group5_2164, undefined, t29365, uint32_t(3)); })); Value a2_18703 = element(t29366, 0.0); Value b_18704 = element(t29366, 1.0);
(void)(co_await Each{({ const Value t29367 = S44_18702; ({ const Value t29368[] = {({ const Value t29369 = a2_18703; ({ const Value t29370[] = {Value((num(get(S44_18702, NM(7), SITE(18841))) - 1.2)), get(S44_18702, NM(493), SITE(18842))}; invoke(t29369, NM(1127), SITE(18843), t29370, uint32_t(2)); }); }), ({ const Value t29371 = b_18704; ({ const Value t29372[] = {add(get(S44_18702, NM(7), SITE(18844)), Value(1.2)), get(S44_18702, NM(493), SITE(18845))}; invoke(t29371, NM(1127), SITE(18846), t29372, uint32_t(2)); }); })}; invoke(t29367, NM(292), SITE(18847), t29368, uint32_t(2)); }); })});
(void)({ const double t29373 = 1.0; set(a2_18703, NM(370), Value(t29373), SITE(18848)); t29373; });
(void)({ const double t29374 = (-1.0); set(b_18704, NM(370), Value(t29374), SITE(18849)); t29374; });
Value q2_18705 = ({ const Value t29375 = S44_18702; ({ const Value t29376[] = {TX(1400), add(get(a2_18703, NM(7), SITE(18850)), Value(0.3)), get(S44_18702, NM(493), SITE(18851)), made(SHAPE(8), {Value(1.0)})}; invoke(t29375, NM(411), SITE(18852), t29376, uint32_t(4)); }); });
Value from4_18706 = a2_18703; Value to2_18707 = b_18704;
{ double i_18708 = 0.0;
for (; ({ double t29380 = i_18708; less(Value(t29380), ({ const Value t29378 = S44_18702; ({ const Value t29379[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t29378, NM(1128), SITE(18853), t29379, uint32_t(3)); }); }), 0); }); (i_18708 = (i_18708 + 1.0))) {
{
(void)(co_await Each{({ const Value t29381 = from4_18706; ({ const Value t29382[] = {TX(1390), Value(0.5)}; invoke(t29381, NM(1131), SITE(18854), t29382, uint32_t(2)); }); })});
Value x02_18709 = get(q2_18705, NM(7), SITE(18855)); double x12_18710 = ({ Value t29383 = get(to2_18707, NM(7), SITE(18856)); (num(t29383) - (0.3 * num(get(from4_18706, NM(370), SITE(18857))))); }); double T6_18711 = 5.4;
double t_18712 = 0.0;
(void)({ const Value t29384 = S44_18702; ({ const Value t29385[] = {({ const Value t29386 = to2_18707; ({ const Value t29387[] = {TX(1129), Value((T6_18711 - 0.5))}; invoke(t29386, NM(1131), SITE(18858), t29387, uint32_t(2)); }); })}; invoke(t29384, NM(453), SITE(18859), t29385, uint32_t(1)); }); });
while ((t_18712 < 1.0)) {
{
(void)(t_18712 = Jmin(1.0, ({ double t29388 = t_18712; (t29388 + (num((co_await Rest{undefined})) / T6_18711)); })));
(void)({ const Value t29390 = add(x02_18709, Value(({ double t29389 = (x12_18710 - num(x02_18709)); (t29389 * t_18712); }))); set(q2_18705, NM(7), t29390, SITE(18860)); t29390; });
(void)({ const double t29392 = (1.0 + ({ double t29391 = ((((1.62 / 2.0) * T6_18711) * T6_18711) * t_18712); (t29391 * (1.0 - t_18712)); })); set(q2_18705, NM(145), Value(t29392), SITE(18861)); t29392; });
}
}
(void)(co_await Each{({ const Value t29393 = to2_18707; ({ const Value t29394[] = {TX(1486), Value(0.6)}; invoke(t29393, NM(1131), SITE(18862), t29394, uint32_t(2)); }); })});
(void)({ const Value t29395 = listed({to2_18707, from4_18706}); const Value t29396 = listOf(t29395); from4_18706 = element(t29396, 0.0); to2_18707 = element(t29396, 1.0); t29395; });
}
} }
(void)({ const bool t29397 = true; set(q2_18705, NM(1135), Value(t29397), SITE(18863)); t29397; });
(void)(co_await Each{({ const Value t29398 = S44_18702; ({ const Value t29399[] = {({ const Value t29400 = a2_18703; ({ const Value t29401[] = {Value(1.0)}; invoke(t29400, NM(143), SITE(18864), t29401, uint32_t(1)); }); }), ({ const Value t29402 = b_18704; ({ const Value t29403[] = {Value(1.0)}; invoke(t29402, NM(143), SITE(18865), t29403, uint32_t(1)); }); })}; invoke(t29398, NM(292), SITE(18866), t29399, uint32_t(2)); }); })});
co_return undefined;
}
Value w1874(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1874(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw2 70485
Value f1916(Value K2_18906, Value a2_18907, Value x_18908, Value y_18909, double m3_18910) { Globals& G = *now_; 
Value roof6_18911 = (({ Value t29856 = get(a2_18907, NM(563), SITE(19186)); !equal(t29856, ({ 0.0; undefined; })); }) ? get(a2_18907, NM(563), SITE(19174)) : Value((equal(({ Value t29853; t29853 = ({ const Value t29855 = ({ const Value t29854 = get(K2_18906, NM(1083), SITE(19183)); if (t29854.none()) goto L29852; get(t29854, NM(1136), SITE(19184)); }); if (t29855.none()) goto L29852; get(t29855, NM(83), SITE(19185)); }); L29852: t29853; }), TX(54)) ? ({ double t29842 = ({ Value t29840 = ({ const Value t29837[] = {Value(((17.0 - num(({ const Value t29838[] = {get(a2_18907, NM(7), SITE(19175))}; call(G.abs8_2190, undefined, t29838, uint32_t(1)); }))) / 4.0))}; call(G.clamp7_2194, undefined, t29837, uint32_t(1)); }); (num(t29840) * num(({ const Value t29839[] = {Value(((25.0 - num(get(a2_18907, NM(493), SITE(19176)))) / 2.0))}; call(G.clamp7_2194, undefined, t29839, uint32_t(1)); }))); }); (t29842 * num(({ const Value t29841[] = {Value(((num(get(a2_18907, NM(493), SITE(19177))) - 12.4) / 2.0))}; call(G.clamp7_2194, undefined, t29841, uint32_t(1)); }))); }) : (equal(({ Value t29849; t29849 = ({ const Value t29851 = ({ const Value t29850 = get(K2_18906, NM(1083), SITE(19180)); if (t29850.none()) goto L29848; get(t29850, NM(1136), SITE(19181)); }); if (t29851.none()) goto L29848; get(t29851, NM(83), SITE(19182)); }); L29848: t29849; }), TX(55)) ? (0.15 + ({ double t29847 = (0.65 * num(({ const Value t29843[] = {Value(((num(get(a2_18907, NM(493), SITE(19178))) - 20.0) / 3.0))}; call(G.clamp7_2194, undefined, t29843, uint32_t(1)); }))); (t29847 * num(({ Arr* t29844 = array(1); spread(t29844, ({ const Value t29845 = G.LAMPS3_2108; ({ const Value t29846[] = {Value(function(w1917, "", 1, {a2_18907}, 2))}; invoke(t29845, NM(16), SITE(19179), t29846, uint32_t(1)); }); })); const Value t29844r = call(G.max9_2189, undefined, t29844->a, uint32_t(t29844->n)); keep(t29844); t29844r; }))); })) : 0.25)))); Value tint4_18912 = ({ const Value t29857[] = {K2_18906, roof6_18911}; call(G.toner_2208, undefined, t29857, uint32_t(2)); }); Value line10_18913 = (truthy(get(K2_18906, NM(1082), SITE(19189))) ? TX(1786) : ({ const Value t29858 = K2_18906; ({ const Value t29859[] = {get(K2_18906, NM(49), SITE(19187)), Value(0.7)}; invoke(t29858, NM(555), SITE(19188), t29859, uint32_t(2)); }); }));
if (truthy(get(a2_18907, NM(1191), SITE(19190)))) {
{
(void)({ const Value t29860 = get(K2_18906, NM(186), SITE(19191)); invoke(t29860, NM(35), SITE(19192), nullptr, uint32_t(0)); });
(void)({ const Value t29861 = get(K2_18906, NM(186), SITE(19193)); const Value t29863 = get(t29861, NM(30), SITE(19194)); const double t29864 = (num(t29863) * num(({ const Value t29865[] = {get(a2_18907, NM(1191), SITE(19195))}; call(G.clamp7_2194, undefined, t29865, uint32_t(1)); }))); set(t29861, NM(30), Value(t29864), SITE(19196)); t29864; });
}
}
if (truthy(get(a2_18907, NM(1143), SITE(19197)))) {
{
(void)({ const Value t29872 = ({ const Value t29871 = ({ Value t29870 = G.THINGS_2215; element(t29870, ({ const Value t29869 = ({ const Value t29868 = ({ const Value t29866[] = {K2_18906, a2_18907}; call(G.outside_2209, undefined, t29866, uint32_t(2)); }); !truthy(t29868) ? t29868 : ({ Value t29867 = G.PACKS2_2214; element(t29867, get(a2_18907, NM(1143), SITE(19198))); }); }); truthy(t29869) ? t29869 : get(a2_18907, NM(1143), SITE(19199)); })); }); truthy(t29871) ? t29871 : Value(function(w1918, "", 0, {}, 2)); }); ({ const Value t29873[] = {K2_18906, a2_18907, x_18908, y_18909, Value(m3_18910), tint4_18912, line10_18913}; call(t29872, undefined, t29873, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_18907, NM(1152), SITE(19200)))) {
{
Value B14_18915 = ({ Value t29874 = G.BEASTS_1948; element(t29874, get(a2_18907, NM(1152), SITE(19201))); }); Value lying5_18916 = get(a2_18907, NM(993), SITE(19202)); Value cloth4_18917 = ({ const bool t29876 = !truthy(get(K2_18906, NM(1082), SITE(19203))); !t29876 ? Value(t29876) : ({ const Value t29875[] = {K2_18906, a2_18907}; call(G.clothes_2210, undefined, t29875, uint32_t(2)); }); });
if (truthy(B14_18915)) {
{
if ((!truthy(get(a2_18907, NM(145), SITE(19204))) && !truthy(get(a2_18907, NM(602), SITE(19205))))) {
(void)({ Value t29881 = x_18908; Value t29882 = y_18909; f1914(K2_18906, t29881, t29882, (({ Value t29880 = ({ const Value t29878 = get(B14_18915, NM(62), SITE(19206)); truthy(t29878) ? t29878 : ({ const Value t29877[] = {Value(0.2), Value((num(get(B14_18915, NM(227), SITE(19207))) * 0.7))}; call(G.max9_2189, undefined, t29877, uint32_t(2)); }); }); (num(t29880) * num(({ const Value t29879 = get(a2_18907, NM(152), SITE(19208)); truthy(t29879) ? t29879 : Value(1.0); }))); }) * m3_18910)); });
}
Value o_18918 = made(SHAPE(367), {get(a2_18907, NM(370), SITE(19209)), (({ Value t29889 = get(a2_18907, NM(496), SITE(19218)); equal(t29889, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B14_18915, NM(451), SITE(19217))) ? get(a2_18907, NM(496), SITE(19210)) : Value(({ double t29888 = ({ Value t29887 = get(a2_18907, NM(496), SITE(19211)); (num(t29887) / num(({ const Value t29886 = ({ const Value t29885 = ({ const Value t29883[] = {get(a2_18907, NM(1152), SITE(19212)), get(a2_18907, NM(617), SITE(19213)), get(a2_18907, NM(152), SITE(19214))}; call(G.STRIDE_1901, undefined, t29883, uint32_t(3)); }); truthy(t29885) ? t29885 : ({ Value t29884 = G.PACE_2169; element(t29884, get(a2_18907, NM(1152), SITE(19215))); }); }); truthy(t29886) ? t29886 : Value((num(get(B14_18915, NM(227), SITE(19216))) * 0.85)); }))); }); (t29888 * G.TAU20_2193); })))), get(a2_18907, NM(80), SITE(19219)), tint4_18912, get(a2_18907, NM(256), SITE(19220)), get(a2_18907, NM(654), SITE(19221)), get(a2_18907, NM(756), SITE(19222)), get(a2_18907, NM(380), SITE(19223)), get(a2_18907, NM(985), SITE(19224)), get(a2_18907, NM(617), SITE(19225)), get(a2_18907, NM(390), SITE(19226)), get(a2_18907, NM(1039), SITE(19227)), get(a2_18907, NM(739), SITE(19228)), get(a2_18907, NM(1033), SITE(19229)), get(a2_18907, NM(258), SITE(19230)), get(a2_18907, NM(877), SITE(19231)), get(a2_18907, NM(1034), SITE(19232)), ({ const Value t29890 = get(a2_18907, NM(990), SITE(19233)); truthy(t29890) ? t29890 : Value(0.0); }), ({ double t29893 = ({ Value t29892 = get(K2_18906, NM(502), SITE(19234)); (num(t29892) * num(({ const Value t29891 = get(a2_18907, NM(983), SITE(19235)); truthy(t29891) ? t29891 : Value(5.0); }))); }); add(Value(t29893), get(a2_18907, NM(80), SITE(19236))); }), get(a2_18907, NM(1178), SITE(19237)), get(a2_18907, NM(991), SITE(19238)), lying5_18916, get(a2_18907, NM(152), SITE(19239)), get(K2_18906, NM(502), SITE(19240)), Value(0.8), line10_18913});
if (truthy(get(a2_18907, NM(1192), SITE(19241)))) {
{
(void)({ const Value t29894 = get(K2_18906, NM(186), SITE(19242)); invoke(t29894, NM(35), SITE(19243), nullptr, uint32_t(0)); });
(void)({ const Value t29895 = get(K2_18906, NM(186), SITE(19244)); ({ const Value t29896[] = {x_18908, y_18909}; invoke(t29895, NM(187), SITE(19245), t29896, uint32_t(2)); }); });
(void)({ const Value t29897 = get(K2_18906, NM(186), SITE(19246)); ({ const Value t29898[] = {get(a2_18907, NM(1192), SITE(19247))}; invoke(t29897, NM(279), SITE(19248), t29898, uint32_t(1)); }); });
(void)(x_18908 = (y_18909 = Value(0.0)));
}
}
if (truthy(({ const Value t29899 = get(B14_18915, NM(451), SITE(19249)); !truthy(t29899) ? t29899 : Value(!less(get(a2_18907, NM(390), SITE(19250)), Value(0.01), 1)); }))) {
(void)({ const Value t29900 = B14_18915; ({ const Value t29901[] = {get(K2_18906, NM(186), SITE(19251)), x_18908, y_18909, Value(m3_18910), ({ Obj* t29902 = object(2); copyInto(t29902, o_18918); t29902->put(NM(372), Value(function(w1919, "tone", 1, {tint4_18912}, 2))); Value{t29902}; })}; invoke(t29900, NM(451), SITE(19252), t29901, uint32_t(5)); }); });
} else {
(void)({ Value t29918 = get(K2_18906, NM(186), SITE(19253)); Value t29919 = get(a2_18907, NM(1152), SITE(19254)); Value t29920 = x_18908; Value t29921 = y_18909; f1145(t29918, t29919, t29920, t29921, Value(m3_18910), ({ Obj* t29903 = object(8); copyInto(t29903, o_18918); copyInto(t29903, (truthy(cloth4_18917) ? made(SHAPE(368), {made(SHAPE(369), {({ const Value t29904[] = {get(cloth4_18917, NM(408), SITE(19255))}; call(tint4_18912, undefined, t29904, uint32_t(1)); }), ({ const Value t29905[] = {get(cloth4_18917, NM(510), SITE(19256))}; call(tint4_18912, undefined, t29905, uint32_t(1)); }), ({ const Value t29907 = get(cloth4_18917, NM(348), SITE(19257)); !truthy(t29907) ? t29907 : ({ const Value t29906[] = {get(cloth4_18917, NM(348), SITE(19258))}; call(tint4_18912, undefined, t29906, uint32_t(1)); }); })})}) : Value(0.0))); t29903->put(NM(204), ({ const Value t29908[] = {(truthy(cloth4_18917) ? get(cloth4_18917, NM(178), SITE(19259)) : get(a2_18907, NM(178), SITE(19260)))}; call(tint4_18912, undefined, t29908, uint32_t(1)); })); t29903->put(NM(239), ({ const Value t29909[] = {({ const Value t29910[] = {(truthy(cloth4_18917) ? get(cloth4_18917, NM(178), SITE(19261)) : get(a2_18907, NM(178), SITE(19262)))}; call(G.dark2_2211, undefined, t29910, uint32_t(1)); })}; call(tint4_18912, undefined, t29909, uint32_t(1)); })); t29903->put(NM(986), ({ const Value t29912 = get(a2_18907, NM(986), SITE(19263)); !truthy(t29912) ? t29912 : ({ const Value t29911[] = {get(a2_18907, NM(986), SITE(19264))}; call(tint4_18912, undefined, t29911, uint32_t(1)); }); })); t29903->put(NM(255), (truthy(get(a2_18907, NM(255), SITE(19267))) ? ({ const Value t29913[] = {get(a2_18907, NM(255), SITE(19265))}; call(tint4_18912, undefined, t29913, uint32_t(1)); }) : (truthy(cloth4_18917) ? ({ const Value t29914[] = {get(a2_18907, NM(178), SITE(19266))}; call(tint4_18912, undefined, t29914, uint32_t(1)); }) : ({ 0.0; undefined; })))); t29903->put(NM(1012), ({ const Value t29915[] = {TX(928)}; call(tint4_18912, undefined, t29915, uint32_t(1)); })); t29903->put(NM(1010), ({ const Value t29917 = get(a2_18907, NM(1010), SITE(19268)); !truthy(t29917) ? t29917 : ({ const Value t29916[] = {TX(1787)}; call(tint4_18912, undefined, t29916, uint32_t(1)); }); })); Value{t29903}; })); });
}
if (truthy(get(a2_18907, NM(1192), SITE(19269)))) {
(void)({ const Value t29922 = get(K2_18906, NM(186), SITE(19270)); invoke(t29922, NM(40), SITE(19271), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_18907, NM(145), SITE(19272)))) {
(void)({ Value t29924 = x_18908; Value t29925 = y_18909; f1914(K2_18906, t29924, t29925, ((0.35 * m3_18910) * num(({ const Value t29923 = get(a2_18907, NM(152), SITE(19273)); truthy(t29923) ? t29923 : Value(1.0); })))); });
}
Value out10_18921 = ({ const Value t29926[] = {K2_18906, a2_18907}; call(G.outside_2209, undefined, t29926, uint32_t(2)); });
(void)({ Value t29930 = get(K2_18906, NM(186), SITE(19274)); Value t29931 = x_18908; Value t29932 = y_18909; f931(t29930, t29931, t29932, Value(m3_18910), ({ Obj* t29927 = object(6); copyInto(t29927, a2_18907); copyInto(t29927, ({ const Value t29928[] = {K2_18906, a2_18907}; call(G.clothes_2210, undefined, t29928, uint32_t(2)); })); t29927->put(NM(168), tint4_18912); t29927->put(NM(49), line10_18913); t29927->put(NM(502), ({ Value t29929 = get(K2_18906, NM(502), SITE(19275)); add(t29929, get(a2_18907, NM(80), SITE(19276))); })); t29927->put(NM(174), get(a2_18907, NM(174), SITE(19277))); Value{t29927}; })); });
if (truthy(({ const Value t29933 = get(a2_18907, NM(220), SITE(19278)); !truthy(t29933) ? t29933 : Value(!truthy(out10_18921)); }))) {
{
const Value t29934 = listOf(get(a2_18907, NM(220), SITE(19279))); Value k_18922 = element(t29934, 0.0); Value dx_18923 = element(t29934, 1.0); Value dy_18924 = element(t29934, 2.0); Value col_18925 = element(t29934, 3.0); double h4_18926 = (num(({ const Value t29935 = get(a2_18907, NM(152), SITE(19280)); truthy(t29935) ? t29935 : Value(1.0); })) * m3_18910);
(void)({ Value t29941 = get(K2_18906, NM(186), SITE(19281)); Value t29942 = ({ Value t29936 = x_18908; add(t29936, Value(((num(get(a2_18907, NM(370), SITE(19282))) * num(dx_18923)) * h4_18926))); }); double t29943 = ({ Value t29937 = y_18909; (num(t29937) - (num(dy_18924) * h4_18926)); }); f1145(t29941, k_18922, t29942, Value(t29943), Value(m3_18910), made(SHAPE(370), {get(a2_18907, NM(370), SITE(19283)), ({ const Value t29938[] = {({ const Value t29939 = col_18925; truthy(t29939) ? t29939 : TX(489); })}; call(tint4_18912, undefined, t29938, uint32_t(1)); }), ({ const Value t29940[] = {TX(521)}; call(tint4_18912, undefined, t29940, uint32_t(1)); }), line10_18913, Value((num(get(K2_18906, NM(502), SITE(19284))) * 4.0)), get(K2_18906, NM(502), SITE(19285)), get(a2_18907, NM(80), SITE(19286))})); });
}
}
}
}
}
if (truthy(get(a2_18907, NM(1191), SITE(19287)))) {
(void)({ const Value t29944 = get(K2_18906, NM(186), SITE(19288)); invoke(t29944, NM(40), SITE(19289), nullptr, uint32_t(0)); });
}
return undefined;
}
// far8 79680
Value f2114(Value X_20954, Value world_20932) { Globals& G = *now_; 
return ({ const Value t34052[] = {({ const Value t34053 = world_20932; ({ const Value t34054[] = {X_20954}; invoke(t34053, NM(497), SITE(21943), t34054, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34052, uint32_t(1)); });
}
Value w2114(const Call& c) { (void)c; const Value world_20932 = c.fn->held_()[0]; return Value(f2114(c[0], world_20932)); }
// h4 79900
Value f2147(double e_21143, Value hash3_21094, Value sd_21099, Box* i_21137) { 
return ({ const Value t34264[] = {sd_21099, Value((1762.0 + e_21143)), i_21137->v}; call(hash3_21094, undefined, t34264, uint32_t(3)); });
}
// function 80029
Value w2188(const Call& c) { (void)c;   Box* mid6_21186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21158 = c.fn->held_()[1]; const Value e_21296 = c.fn->held_()[2];  Value i_21297 = c[0]; 
return Value(({ double t34499 = f2179(element(Q6_21158, i_21297)); (t34499 + (num(e_21296) * Jmax(0.16, (num(get(element(Q6_21158, i_21297), NM(1422), SITE(22215))) * 0.36)))); }));
}
// lights 80173
Value f2214(Value K2_21400, Value time_21401) { Globals& G = *now_; 
Value out10_21402 = Value(array()); const Value t34625 = K2_21400; needObject(t34625); Value c2_21403 = get(t34625, NM(186), SITE(22309)); Value PX_21404 = get(t34625, NM(592), SITE(22310)); Value PY_21405 = get(t34625, NM(593), SITE(22311)); Value world_21406 = get(t34625, NM(500), SITE(22312)); Value css12_21407 = get(t34625, NM(555), SITE(22313)); Value mixc18_21408 = get(t34625, NM(556), SITE(22314)); Value L5_21409 = get(t34625, NM(207), SITE(22315)); Value near15_21410 = get(t34625, NM(450), SITE(22316)); Value f3_21411 = get(t34625, NM(116), SITE(22317)); Value dz_21412 = get(t34625, NM(587), SITE(22318)); Value BLACK23_21413 = get(t34625, NM(1226), SITE(22319)); Value box11_21414 = get(t34625, NM(476), SITE(22320)); Value right2_21415 = get(t34625, NM(595), SITE(22321)); Value smear_21416 = get(t34625, NM(645), SITE(22322)); Value kind3_21417 = ({ const Value t34631 = ({ const Value t34630 = ({ Value t34627; t34627 = ({ const Value t34628 = get(get(world_21406, NM(104), SITE(22323)), NM(98), SITE(22324)); if (t34628.none()) goto L34626; get(t34628, NM(83), SITE(22325)); }); L34626: t34627; }); truthy(t34630) ? t34630 : ({ Value t34629 = made(SHAPE(415), {TX(1961), TX(1961), TX(606), TX(1961)}); element(t34629, get(get(world_21406, NM(104), SITE(22326)), NM(80), SITE(22327))); }); }); truthy(t34631) ? t34631 : TX(1780); });
for (Walk t34632(near15_21410); t34632.next();) { Value i_21418 = t34632.now();
{
if (!equal(get(i_21418, NM(83), SITE(22328)), TX(644))) {
continue;
}
Value q2_21419 = ({ const Value t34633 = world_21406; ({ const Value t34634[] = {get(i_21418, NM(103), SITE(22329))}; invoke(t34633, NM(497), SITE(22330), t34634, uint32_t(1)); }); }); Value zf_21420 = add(({ const Value t34635[] = {q2_21419}; call(G.farOf_299, undefined, t34635, uint32_t(1)); }), Value(0.9)); double zn_21421 = (num(({ const Value t34636[] = {q2_21419}; call(G.nearOf_298, undefined, t34636, uint32_t(1)); })) - 0.7);
if ((({ Value t34638 = ({ const Value t34637[] = {add(get(i_21418, NM(103), SITE(22331)), Value(14.0)), zf_21420}; call(PX_21404, undefined, t34637, uint32_t(2)); }); less(t34638, Value((num(get(box11_21414, NM(7), SITE(22332))) - 60.0)), 0); }) || ({ Value t34640 = ({ const Value t34639[] = {Value((num(get(i_21418, NM(103), SITE(22333))) - 14.0)), zf_21420}; call(PX_21404, undefined, t34639, uint32_t(2)); }); less(t34640, add(right2_21415, Value(60.0)), 1); }))) {
continue;
}
const Value t34641 = listOf(f58(i_21418, time_21401, get(world_21406, NM(104), SITE(22334)))); Value now4_21422 = element(t34641, 0.0);

if (equal(kind3_21417, TX(1780))) {
{
(void)f2216(zf_21420, Value((num(get(i_21418, NM(103), SITE(22335))) - 9.0)), 3.0, 0.0, out10_21402, f3_21411, dz_21412, PX_21404, PY_21405, world_21406, mixc18_21408, L5_21409, kind3_21417, smear_21416, css12_21407, c2_21403, BLACK23_21413, now4_21422);
(void)f2216(Value(zn_21421), Value((num(get(i_21418, NM(103), SITE(22336))) - 9.4)), 3.0, 0.0, out10_21402, f3_21411, dz_21412, PX_21404, PY_21405, world_21406, mixc18_21408, L5_21409, kind3_21417, smear_21416, css12_21407, c2_21403, BLACK23_21413, now4_21422);
}
} else {
{
(void)f2216(zf_21420, add(get(i_21418, NM(103), SITE(22337)), Value(9.0)), 5.2, (-2.4), out10_21402, f3_21411, dz_21412, PX_21404, PY_21405, world_21406, mixc18_21408, L5_21409, kind3_21417, smear_21416, css12_21407, c2_21403, BLACK23_21413, now4_21422);
(void)f2216(Value(zn_21421), Value((num(get(i_21418, NM(103), SITE(22338))) - 10.0)), 3.0, 0.0, out10_21402, f3_21411, dz_21412, PX_21404, PY_21405, world_21406, mixc18_21408, L5_21409, kind3_21417, smear_21416, css12_21407, c2_21403, BLACK23_21413, now4_21422);
}
}
}
}
return out10_21402;
}
// up6 80604
Value f2226(double o_21683, Value ve_21684, Value C7_21685) { Globals& G = *now_; if (missing(C7_21685)) C7_21685 = G.CO_2588; 
Value i_21686 = ({ const Value t35316[] = {G.VE_2547, ve_21684, G.W4_2569}; call(G.near4_2568, undefined, t35316, uint32_t(3)); });
double l_21687 = 0.0; double a2_21688 = 0.0; double b_21689 = 0.0;
{ double k_21690 = 0.0;
for (; (k_21690 < 4.0); (k_21690 = (k_21690 + 1.0))) {
{
Value w_21691 = ({ Value t35318 = G.W4_2569; element(t35318, k_21690); });
if (!truthy(w_21691)) {
continue;
}
double j_21692 = (o_21683 + (({ double t35319 = (num(i_21686) - 1.0); (t35319 + k_21690); }) * 3.0));
(void)(l_21687 = ({ double t35320 = l_21687; (t35320 + (num(w_21691) * num(element(C7_21685, j_21692)))); }));
(void)(a2_21688 = ({ double t35321 = a2_21688; (t35321 + (num(w_21691) * num(element(C7_21685, (j_21692 + 1.0))))); }));
(void)(b_21689 = ({ double t35322 = b_21689; (t35322 + (num(w_21691) * num(element(C7_21685, (j_21692 + 2.0))))); }));
}
} }
return listed({Value(l_21687), Value(a2_21688), Value(b_21689)});
}
// r4 82257
Value f2269(double q2_22383, Value world_22021, Box* i_22373, Box* j_22374) { Globals& G = *now_; 
return ({ const Value t37348[] = {get(world_22021, NM(492), SITE(23932)), Value((921.0 + q2_22383)), i_22373->v, j_22374->v}; call(G.hash_268, undefined, t37348, uint32_t(4)); });
}
// function 82280
Value w2271(const Call& c) { Globals& G = *now_; (void)c;     Value d_22400 = c[0]; 
return Value((num(d_22400) - ({ double t37411 = G.TAU35_2617; (t37411 * Jround((num(d_22400) / G.TAU35_2617))); })));
}
// function 82910
Value w2292(const Call& c) { (void)c;   const double lit8_22524 = num(c.fn->held_()[0]);  Value v2_22557 = c[0]; 
return Value((num(v2_22557) * lit8_22524));
}
// ragged 83031
Value f2305(Value j_22678, double u_22679, double k2_22680, Value R6_22601, Box* land2_22037, double n3_22591, Box* f3_22040, double i0_22594, Value way4_22645, double dx_22593, double M_2_22655, Value world_22021, Box* bot_22053, Value z_22592, Value from4_22600, Value x02_22596, Box* SP_22122, Box* PX_22055, Value z2_22608, Value Y2_22597, Box* PY_22056, Value R22_22610, double dx2_22609, double G22_22652, Box* carX_22050, Box* s2_22042, Box* dz_22032, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
const Value t38021 = listOf(f2304(j_22678, u_22679, i0_22594, dx_22593, way4_22645, from4_22600, world_22021, n3_22591, x02_22596, SP_22122, PX_22055, z2_22608, Y2_22597, PY_22056, R6_22601, land2_22037, f3_22040, z_22592, R22_22610, dx2_22609, G22_22652, carX_22050, s2_22042, dz_22032, yh_22052, H0_22049)); Value x_22681 = element(t38021, 0.0); Value y_22682 = element(t38021, 1.0);
if (!truthy(k2_22680)) {
return listed({x_22681, y_22682});
}
double H7_22683 = ({ double t38025 = (num(({ Value t38024 = get(R6_22601, NM(140), SITE(24306)); element(t38024, ({ const Value t38022 = land2_22037->v; ({ const Value t38023[] = {Value(n3_22591), f3_22040->v, add(Value(i0_22594), j_22678)}; invoke(t38022, NM(1494), SITE(24307), t38023, uint32_t(3)); }); })); })) * num(way4_22645)); (t38025 + ((num(add(Value(i0_22594), j_22678)) * dx_22593) * 0.4)); });
return listed({add(x_22681, Value(({ double t38029 = ((num(way4_22645) * M_2_22655) * k2_22680); (t38029 * Jmax(0.0, ({ double t38028 = (1.3 + (1.8 * num(({ const Value t38026[] = {get(world_22021, NM(492), SITE(24308)), Value((1750.0 + n3_22591)), Value((H7_22683 / 2.3))}; call(G.noise_269, undefined, t38026, uint32_t(3)); })))); (t38028 + (1.5 * (num(({ const Value t38027[] = {get(world_22021, NM(492), SITE(24309)), Value((1751.0 + n3_22591)), Value(Jround((H7_22683 / 0.9)))}; call(G.hash_268, undefined, t38027, uint32_t(3)); })) - 0.5))); }))); }))), add(y_22682, Value((((u_22679 < 1.0) || less(y_22682, bot_22053->v, 1)) ? 0.0 : ({ double t38036 = (M_2_22655 * num(({ const Value t38030[] = {({ const Value t38031 = land2_22037->v; ({ const Value t38032[] = {Value((num(add(Value(i0_22594), j_22678)) * dx_22593)), z_22592}; invoke(t38031, NM(599), SITE(24310), t38032, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38030, uint32_t(3)); }))); (t38036 * (({ double t38035 = (1.1 * num(({ const Value t38033[] = {get(world_22021, NM(492), SITE(24311)), Value((1757.0 + n3_22591)), Value(((num(add(Value(i0_22594), j_22678)) * dx_22593) / 7.0))}; call(G.noise_269, undefined, t38033, uint32_t(3)); }))); (t38035 + (2.4 * num(({ const Value t38034[] = {get(world_22021, NM(492), SITE(24312)), Value((1758.0 + n3_22591)), Value(((num(add(Value(i0_22594), j_22678)) * dx_22593) / 2.6))}; call(G.noise_269, undefined, t38034, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// inBed 83808
Value f2373(double X_23202, Value z_23203, Box* land2_22037) { 
return ({ const Value t39155 = ({ const Value t39154 = get(land2_22037->v, NM(1495), SITE(24881)); truthy(t39154) ? t39154 : Value(array()); }); ({ const Value t39156[] = {Value(function(w2374, "", 1, {Value(X_23202), z_23203, Value(reinterpret_cast<uint64_t>(land2_22037), 0)}, 2))}; invoke(t39155, NM(73), SITE(24882), t39156, uint32_t(1)); }); });
}
// function 84122
Value w2406(const Call& c) { (void)c;   const double k2_23425 = num(c.fn->held_()[0]);  Value w2_23426 = c[0]; Value T7_23427 = c[1]; 
return (less(T7_23427, Value(72.0), 0) ? element(get(w2_23426, NM(66), SITE(25209)), k2_23425) : element(({ const Value t39669 = w2_23426; Value t39668 = get(t39669, NM(99), SITE(25210)); if (!truthy(t39668)) { t39668 = listed({({ Arr* t39670 = array(2); spread(t39670, element(get(w2_23426, NM(66), SITE(25212)), 0.0)); spread(t39670, element(get(w2_23426, NM(67), SITE(25213)), 0.0)); Value{t39670}; }), ({ Arr* t39671 = array(2); spread(t39671, element(get(w2_23426, NM(66), SITE(25214)), 1.0)); spread(t39671, element(get(w2_23426, NM(67), SITE(25215)), 1.0)); Value{t39671}; })}); set(t39669, NM(99), t39668, SITE(25211)); } t39668; }), k2_23425));
}
// shadow3 85911
Value f2521(Value x_24275, double y_24276, double W9_24277, Value z_24278, Value dir_24279, Box* f3_22040, Box* dz_22032, Value world_22021, Box* L5_22077, Box* bore2_22084, Box* SOFT11_22080, Box* onGround_22083, Box* s2_22042, Box* carX_22050, Box* PX_22055, Box* PY_22056, Box* c2_22019, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; if (missing(dir_24279)) dir_24279 = Value(1.0); 
double m3_24280 = (num(f3_22040->v) / num(add(z_24278, dz_22032->v))); double bareAir_24281 = (truthy(get(get(world_22021, NM(104), SITE(26688)), NM(1064), SITE(26689))) ? 1.0 : 0.0); double sun_24282 = ({ double t42189 = ({ Value t42187 = get(L5_22077->v, NM(585), SITE(26690)); (num(t42187) * (1.0 - num(bore2_22084->v))); }); (t42189 * (truthy(bareAir_24281) ? 0.8 : ({ double t42188 = (0.3 + (0.1 * num(get(L5_22077->v, NM(575), SITE(26691))))); (t42188 * (1.0 - (0.3 * num(get(L5_22077->v, NM(1439), SITE(26692)))))); }))); });
if ((sun_24282 > 0.01)) {
{
Value D__24283 = ({ const Value t42190 = f433(get(L5_22077->v, NM(234), SITE(26693)), Value(6.0)); set(G.drawRoad_7601, NM(1577), t42190, SITE(26694)); t42190; }); double high4_24284 = (((W9_24277 / m3_24280) > 7.0) ? 3.4 : 1.3); double half6_24285 = (num(get(SOFT11_22080->v, NM(452), SITE(26695))) * 0.5); Value cells4_24286 = ({ const Value t42191[] = {Value(({ double t42194 = (truthy(get(get(world_22021, NM(104), SITE(26696)), NM(1064), SITE(26697))) ? 1.0 : 4.0); Jmax(t42194, (num(({ Value t42193 = get(SOFT11_22080->v, NM(191), SITE(26698)); add(t42193, Value(({ double t42192 = (num(get(SOFT11_22080->v, NM(452), SITE(26699))) * high4_24284); (t42192 * Jhypot(1.0, num(get(D__24283, NM(117), SITE(26700))))); }))); })) * m3_24280)); }))}; call(G.rings_1125, undefined, t42191, uint32_t(1)); });
for (Walk t42195(cells4_24286); t42195.next();) { Value e_24287 = t42195.now();
{
Value p_24288 = f439(({ const Value t42199 = ({ Value t42196 = add(s2_22042->v, Value(((num(x_24275) - num(carX_22050->v)) / m3_24280))); double t42197 = (7.0 - num(dz_22032->v)); double t42198 = (num(e_24287) * half6_24285); f443(D__24283, onGround_22083->v, t42196, z_24278, (W9_24277 / m3_24280), dir_24279, t42197, t42198, (num(e_24287) * num(get(SOFT11_22080->v, NM(191), SITE(26701))))); }); ({ const Value t42200[] = {Value(function(w2522, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 2))}; invoke(t42199, NM(16), SITE(26702), t42200, uint32_t(1)); }); })); double dy_24289 = (num(({ const Value t42201 = p_24288; ({ const Value t42202[] = {Value(function(w2523, "", 2, {}, 2)), Value(y_24276)}; invoke(t42201, NM(132), SITE(26703), t42202, uint32_t(2)); }); })) - y_24276); Value A4_24290 = ({ const Value t42203[] = {Value(({ double t42207 = (sun_24282 * num(({ const Value t42204[] = {Value(0.6), Value(1.0), Value(({ Value t42206 = get(D__24283, NM(117), SITE(26704)); (num(t42206) / num(({ const Value t42205 = get(get(L5_22077->v, NM(234), SITE(26705)), NM(85), SITE(26706)); truthy(t42205) ? t42205 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t42204, uint32_t(3)); }))); (t42207 * num(get(SOFT11_22080->v, NM(36), SITE(26707)))); })), lengthOf(cells4_24286, SITE(26708))}; call(G.each_1126, undefined, t42203, uint32_t(2)); }); Value long4_24291 = ({ const Value t42208[] = {Value(dy_24289), Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t42208, uint32_t(3)); }); Value col_24292 = ({ const Value t42209[] = {G.BLACK8_2634, get(L5_22077->v, NM(104), SITE(26709)), Value((0.35 * num(long4_24291)))}; call(G.mixc3_2555, undefined, t42209, uint32_t(3)); });
if (less(long4_24291, Value(0.0), 1)) {
{
Value g_24296 = ({ const Value t42210 = c2_22019->v; ({ const Value t42211[] = {Value(0.0), Value(y_24276), Value(0.0), Value((y_24276 + dy_24289))}; invoke(t42210, NM(301), SITE(26710), t42211, uint32_t(4)); }); });
(void)({ const Value t42212 = g_24296; ({ const Value t42213[] = {Value(0.0), ({ const Value t42214[] = {col_24292, A4_24290}; call(G.css2_2554, undefined, t42214, uint32_t(2)); })}; invoke(t42212, NM(45), SITE(26711), t42213, uint32_t(2)); }); });
(void)({ const Value t42215 = g_24296; ({ const Value t42216[] = {Value(0.55), ({ const Value t42217[] = {col_24292, Value((num(A4_24290) * (1.0 - (0.35 * num(long4_24291)))))}; call(G.css2_2554, undefined, t42217, uint32_t(2)); })}; invoke(t42215, NM(45), SITE(26712), t42216, uint32_t(2)); }); });
(void)({ const Value t42218 = g_24296; ({ const Value t42219[] = {Value(1.0), ({ const Value t42220[] = {col_24292, Value((num(A4_24290) * (1.0 - (0.8 * num(long4_24291)))))}; call(G.css2_2554, undefined, t42220, uint32_t(2)); })}; invoke(t42218, NM(45), SITE(26713), t42219, uint32_t(2)); }); });
(void)({ const Value t42221 = g_24296; set(c2_22019->v, NM(27), t42221, SITE(26714)); t42221; });
}
} else {
(void)({ Value t42224 = c2_22019->v; ({ const Value t42223 = ({ const Value t42222[] = {G.BLACK8_2634, A4_24290}; call(G.css2_2554, undefined, t42222, uint32_t(2)); }); set(t42224, NM(27), t42223, SITE(26715)); t42223; }); });
}
(void)({ const Value t42225 = c2_22019->v; invoke(t42225, NM(119), SITE(26716), nullptr, uint32_t(0)); });
(void)({ const Value t42226 = p_24288; ({ const Value t42227[] = {Value(function(w2524, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; invoke(t42226, NM(21), SITE(26717), t42227, uint32_t(1)); }); });
(void)({ const Value t42228 = c2_22019->v; invoke(t42228, NM(277), SITE(26718), nullptr, uint32_t(0)); });
(void)({ const Value t42229 = c2_22019->v; invoke(t42229, NM(204), SITE(26719), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t42233 = c2_22019->v; ({ const Value t42232 = ({ const Value t42230[] = {G.BLACK8_2634, ({ const Value t42231[] = {Value((0.3 + (0.16 * num(get(L5_22077->v, NM(575), SITE(26720)))))), Value(6.0)}; call(G.each_1126, undefined, t42231, uint32_t(2)); })}; call(G.css2_2554, undefined, t42230, uint32_t(2)); }); set(t42233, NM(27), t42232, SITE(26721)); t42232; }); });
{ double e_24299 = 0.0;
for (; (e_24299 < 6.0); (e_24299 = (e_24299 + 1.0))) {
{
double k2_24300 = ({ double t42235 = ((e_24299 - 2.5) / 2.5); (t42235 * (1.0 - ((0.85 * bareAir_24281) * num(get(L5_22077->v, NM(585), SITE(26722)))))); });
(void)({ const Value t42236 = c2_22019->v; invoke(t42236, NM(119), SITE(26723), nullptr, uint32_t(0)); });
(void)({ const Value t42237 = c2_22019->v; ({ const Value t42238[] = {add(x_24275, Value((W9_24277 * 0.02))), Value((y_24276 + 1.0)), Value((W9_24277 * (0.49 + (0.055 * k2_24300)))), Value(((Jmax(1.6, (m3_24280 * 0.2)) * (1.0 + (0.75 * k2_24300))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t42237, NM(324), SITE(26724), t42238, uint32_t(7)); }); });
(void)({ const Value t42239 = c2_22019->v; invoke(t42239, NM(204), SITE(26725), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// zOf2 86215
double f2556(double e_24481, double z0_24459) { 
return ((e_24481 < 5.0) ? (z0_24459 - (e_24481 * 1.45)) : ((z0_24459 - 5.8) * Jpow(0.88, (e_24481 - 4.0))));
}
// function 81933
Value w2579(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24659 = c[0]; Value i_24660 = c[1]; 
return Value(Jmax(num(q2_24659), ({ Value t43089 = ({ const Value t43087[] = {Value((num(own9_22027->v) - num(get(i_24660, NM(103), SITE(27209))))), Value((-3.0)), Value(12.0)}; call(G.ease_267, undefined, t43087, uint32_t(3)); }); (num(t43089) * (1.0 - num(({ const Value t43088[] = {Value((num(own9_22027->v) - num(get(i_24660, NM(101), SITE(27210))))), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t43088, uint32_t(3)); })))); })));
}
// function 81971
Value w2601(const Call& c) { (void)c;   const Value hold4_24688 = c.fn->held_()[0]; const Value q2_24700 = c.fn->held_()[1];  Value a2_24701 = restArgs(c, 0); 
(void)({ const Value t43132 = hold4_24688; ({ const Value t43133[] = {Value(function(w2602, "", 1, {q2_24700, a2_24701}, 2))}; invoke(t43132, NM(2), SITE(27239), t43133, uint32_t(1)); }); });
return undefined;
}
// function 81972
Value w2602(const Call& c) { (void)c;   const Value q2_24700 = c.fn->held_()[0]; const Value a2_24701 = c.fn->held_()[1];  Value K3_24702 = c[0]; 
return ({ const Value t43134 = K3_24702; const Value t43135 = element(t43134, q2_24700); ({ Arr* t43136 = array(1); spread(t43136, a2_24701); const Value t43136r = call(t43135, t43134, t43136->a, uint32_t(t43136->n)); keep(t43136); t43136r; }); });
}
// low9 85139
Value f2665(Value i_25006, Value V5_22159, Value N__22161, Value A3_22160, Box* PX_22055, Box* X0_22155, double dX_22154, Box* PY_22056, Value P15_22158, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049) { 
Value z_25007 = (less(element(V5_22159, i_25006), Value(1.0), 1) ? element(N__22161, i_25006) : Value((num(element(A3_22160, i_25006)) - 1.0)));
return listed({f2571(add(X0_22155->v, Value((num(i_25006) * dX_22154))), z_25007, carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(Value(({ Value t43490 = element(P15_22158, i_25006); (num(t43490) - num((less(element(V5_22159, i_25006), Value(1.0), 1) ? element(V5_22159, i_25006) : Value(0.0)))); })), z_25007, yh_22052, H0_22049, f3_22040, dz_22032))});
}
// function 85151
Value w2667(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22154 = num(c.fn->held_()[2]); const Value A3_22160 = c.fn->held_()[3]; Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22021 = c.fn->held_()[5]; Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22158 = c.fn->held_()[8]; const Value V5_22159 = c.fn->held_()[9]; Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25011 = c[0]; Value k2_25012 = c[1]; 
return ({ const Value t43494 = c2_22019->v; const Value t43495 = element(t43494, (truthy(k2_25012) ? TX(257) : TX(258))); ({ Arr* t43496 = array(1); spread(t43496, f2664(i_25011, X0_22155, dX_22154, A3_22160, seaNow_22145, world_22021, PX_22055, PY_22056, P15_22158, V5_22159, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)); const Value t43496r = call(t43495, t43494, t43496->a, uint32_t(t43496->n)); keep(t43496); t43496r; }); });
}
// key7 86622
double f2712(Value q2_25275) { 
return ({ double t43951 = (Jround(num(get(q2_25275, NM(103), SITE(27866)))) * 10.0); (t43951 + std::floor(num(get(q2_25275, NM(126), SITE(27867))))); });
}
// function 86625
Value w2714(const Call& c) { (void)c;   const Value q2_25279 = c.fn->held_()[0]; const Value st6_25191 = c.fn->held_()[1]; const double past_25230 = num(c.fn->held_()[2]); const double own9_25229 = num(c.fn->held_()[3]); const double per_25218 = num(c.fn->held_()[4]);  Value o_25280 = c[0]; 
return Value((((equal(o_25280, q2_25279) || !truthy(get(get(o_25280, NM(174), SITE(27872)), NM(220), SITE(27873)))) || (({ Value t43956 = get(st6_25191, NM(103), SITE(27874)); (num(t43956) - num(get(o_25280, NM(103), SITE(27875)))); }) > past_25230)) || !(({ Value t43957 = get(o_25280, NM(103), SITE(27876)); less(t43957, get(q2_25279, NM(103), SITE(27877)), 0); }) ? f2710(o_25280, q2_25279, own9_25229, past_25230, per_25218) : f2710(q2_25279, o_25280, own9_25229, past_25230, per_25218))));
}
// gab 88218
Value f2739(double a2_25417, double w2_25418, double H7_25419, double R6_25420, Value wall6_25421, Value roof6_25422, Value wood5_25423, Value walls2_25403, Value dim15_25398, Value css12_25392, Value mixc18_25393, Value K2_25386, Value o_25390, Value L5_25394, Value c2_25391, Value X_25400, Value Yb_25401, Value x_25387, Value m3_25389, Value y_25388) { 
(void)({ const Value t44261 = walls2_25403; ({ const Value t44262[] = {listed({Value(a2_25417), Value(w2_25418), Value(H7_25419), Value(R6_25420)})}; invoke(t44261, NM(2), SITE(28062), t44262, uint32_t(1)); }); });
(void)({ Value t44263 = listed({listed({Value(a2_25417), Value(0.0)}), listed({Value(a2_25417), Value(H7_25419)}), listed({Value((a2_25417 + (w2_25418 / 2.0))), Value((H7_25419 + R6_25420))}), listed({Value((a2_25417 + w2_25418)), Value(H7_25419)}), listed({Value((a2_25417 + w2_25418)), Value(0.0)})}); f2738(t44263, f2734(wall6_25421, css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394), c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
if (truthy(wood5_25423)) {
(void)({ Value t44264 = listed({listed({Value(a2_25417), Value((H7_25419 * 0.45))}), listed({Value(a2_25417), Value(H7_25419)}), listed({Value((a2_25417 + (w2_25418 / 2.0))), Value((H7_25419 + R6_25420))}), listed({Value((a2_25417 + w2_25418)), Value(H7_25419)}), listed({Value((a2_25417 + w2_25418)), Value((H7_25419 * 0.45))})}); f2738(t44264, f2734(wood5_25423, css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394), c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
}
(void)({ Value t44265 = listed({listed({Value((a2_25417 - 0.9)), Value((H7_25419 - 0.6))}), listed({Value((a2_25417 + (w2_25418 / 2.0))), Value(((H7_25419 + R6_25420) + 0.5))}), listed({Value(((a2_25417 + w2_25418) + 0.9)), Value((H7_25419 - 0.6))}), listed({Value((a2_25417 + (w2_25418 / 2.0))), Value(((H7_25419 + R6_25420) - 0.5))})}); f2738(t44265, f2735(roof6_25422, K2_25386, dim15_25398, css12_25392, mixc18_25393, o_25390, L5_25394), c2_25391, X_25400, Yb_25401, x_25387, m3_25389, y_25388); });
return undefined;
}
// function 88338
Value w2746(const Call& c) { Globals& G = *now_; (void)c;   const Value world_25439 = c.fn->held_()[0];  Value t_25452 = c[0]; 
return ({ const Value t44376[] = {world_25439, Value((num(({ Value t44377 = get(t_25452, NM(103), SITE(28152)); add(t44377, get(t_25452, NM(101), SITE(28153))); })) / 2.0))}; call(G.lookOf4_2764, undefined, t44376, uint32_t(2)); });
}
// at19 99518
Value f3024(double a2_27353, double b_27354, Value k_27355, Value x02_27298, Value SP_27300, Value Y_27301, Value K2_27293, Value n3_27294, Value i0_27296) { Globals& G = *now_; 
return (less(k_27355, Value(0.0), 1) ? listed({add(x02_27298, Value((num(({ const Value t48461[] = {Value(a2_27353), Value(b_27354), k_27355}; call(G.mix3_265, undefined, t48461, uint32_t(3)); })) * num(SP_27300)))), ({ const Value t48462[] = {element(Y_27301, a2_27353), element(Y_27301, b_27354), k_27355}; call(G.mix3_265, undefined, t48462, uint32_t(3)); }), ({ const Value t48463[] = {Value(f3022(a2_27353, K2_27293, n3_27294, i0_27296)), Value(f3022(b_27354, K2_27293, n3_27294, i0_27296)), k_27355}; call(G.mix3_265, undefined, t48463, uint32_t(3)); })}) : listed({add(x02_27298, Value((a2_27353 * num(SP_27300)))), element(Y_27301, a2_27353), Value(f3022(a2_27353, K2_27293, n3_27294, i0_27296))}));
}
// function 100500
Value w3071(const Call& c) { (void)c;   const double X_27708 = num(c.fn->held_()[0]);  Value q2_27712 = c[0]; 
return Value(((equal(get(q2_27712, NM(83), SITE(30999)), TX(492)) && less(Value(X_27708), add(get(q2_27712, NM(103), SITE(31000)), Value(30.0)), 1)) && (X_27708 < (num(get(q2_27712, NM(101), SITE(31001))) - 40.0))));
}
// h4 101186
Value f3099(double e_27954, Value sd_27891, Box* j_27942) { Globals& G = *now_; 
return ({ const Value t49613[] = {sd_27891, Value(e_27954), j_27942->v}; call(G.hash_268, undefined, t49613, uint32_t(3)); });
}
// done2 109401
Value f3264(Box* l_29445, Value c2_29432, Value base11_29442, Value css12_29433, Value col_29443, Value K2_29423, Value L5_29434, Value z_29425, Value foot_2_29444, double m3_29440) { Globals& G = *now_; 
if (less(lengthOf(l_29445->v, SITE(33041)), Value(1.0), 1)) {
{
(void)({ const Value t52838 = c2_29432; invoke(t52838, NM(119), SITE(33042), nullptr, uint32_t(0)); });
(void)({ const Value t52839 = c2_29432; ({ const Value t52840[] = {Value((num(element(element(l_29445->v, 0.0), 0.0)) - 2.0)), base11_29442}; invoke(t52839, NM(326), SITE(33043), t52840, uint32_t(2)); }); });
for (Walk t52841(l_29445->v); t52841.next();) { Value p_29447 = t52841.now();
(void)({ const Value t52842 = c2_29432; ({ const Value t52843[] = {element(p_29447, 0.0), element(p_29447, 1.0)}; invoke(t52842, NM(276), SITE(33044), t52843, uint32_t(2)); }); });
}
(void)({ const Value t52844 = c2_29432; ({ const Value t52845[] = {add(element(({ const Value t52846 = l_29445->v; ({ const Value t52847[] = {Value((-1.0))}; invoke(t52846, NM(81), SITE(33045), t52847, uint32_t(1)); }); }), 0.0), Value(2.0)), base11_29442}; invoke(t52844, NM(276), SITE(33046), t52845, uint32_t(2)); }); });
(void)({ const Value t52848 = c2_29432; invoke(t52848, NM(277), SITE(33047), nullptr, uint32_t(0)); });
(void)({ const Value t52850 = ({ const Value t52849[] = {col_29443}; call(css12_29433, undefined, t52849, uint32_t(1)); }); set(c2_29432, NM(27), t52850, SITE(33048)); t52850; });
(void)({ const Value t52851 = c2_29432; invoke(t52851, NM(204), SITE(33049), nullptr, uint32_t(0)); });
(void)({ const Value t52857 = ({ const Value t52852[] = {({ const Value t52853 = K2_29423; ({ const Value t52854[] = {get(K2_29423, NM(49), SITE(33050)), get(L5_29434, NM(579), SITE(33051)), Value((num(({ const Value t52855 = K2_29423; ({ const Value t52856[] = {z_29425}; invoke(t52855, NM(589), SITE(33052), t52856, uint32_t(1)); }); })) * 0.8))}; invoke(t52853, NM(556), SITE(33053), t52854, uint32_t(3)); }); }), Value(0.5)}; call(css12_29433, undefined, t52852, uint32_t(2)); }); set(c2_29432, NM(289), t52857, SITE(33054)); t52857; });
(void)({ const double t52858 = 0.8; set(c2_29432, NM(290), Value(t52858), SITE(33055)); t52858; });
(void)({ const Value t52859 = c2_29432; invoke(t52859, NM(291), SITE(33056), nullptr, uint32_t(0)); });
(void)({ const Value t52861 = ({ const Value t52860[] = {foot_2_29444, Value(0.8)}; call(css12_29433, undefined, t52860, uint32_t(2)); }); set(c2_29432, NM(27), t52861, SITE(33057)); t52861; });
(void)({ const Value t52862 = c2_29432; ({ const Value t52863[] = {element(element(l_29445->v, 0.0), 0.0), Value((num(base11_29442) - (0.9 * m3_29440))), Value(({ Value t52866 = element(({ const Value t52864 = l_29445->v; ({ const Value t52865[] = {Value((-1.0))}; invoke(t52864, NM(81), SITE(33058), t52865, uint32_t(1)); }); }), 0.0); (num(t52866) - num(element(element(l_29445->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_29440)))}; invoke(t52862, NM(46), SITE(33059), t52863, uint32_t(4)); }); });
(void)({ const Value t52870 = ({ const Value t52867[] = {({ const Value t52868 = K2_29423; ({ const Value t52869[] = {get(L5_29434, NM(49), SITE(33060)), G.WHITE17_3410, Value((0.7 * num(get(L5_29434, NM(576), SITE(33061)))))}; invoke(t52868, NM(556), SITE(33062), t52869, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L5_29434, NM(576), SITE(33063))))))}; call(css12_29433, undefined, t52867, uint32_t(2)); }); set(c2_29432, NM(27), t52870, SITE(33064)); t52870; });
(void)({ const Value t52871 = c2_29432; ({ const Value t52872[] = {Value((num(element(element(l_29445->v, 0.0), 0.0)) - 2.0)), base11_29442, Value((({ Value t52875 = element(({ const Value t52873 = l_29445->v; ({ const Value t52874[] = {Value((-1.0))}; invoke(t52873, NM(81), SITE(33065), t52874, uint32_t(1)); }); }), 0.0); (num(t52875) - num(element(element(l_29445->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t52871, NM(46), SITE(33066), t52872, uint32_t(4)); }); });
}
}
(void)(l_29445->v = Value(array()));
return undefined;
}
// function 111766
Value w3326(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_30028 = c.fn->held_()[0]; const Value PX_30032 = c.fn->held_()[1]; const double z1_30040 = num(c.fn->held_()[2]); const Value PY_30033 = c.fn->held_()[3]; const Value K2_30027 = c.fn->held_()[4];  Value X_30051 = c[0]; Value i_30052 = c[1]; 
return ({ const Value t54015 = c2_30028; const Value t54016 = element(t54015, (truthy(i_30052) ? TX(257) : TX(258))); ({ const Value t54017[] = {({ const Value t54018[] = {X_30051, Value(z1_30040)}; call(PX_30032, undefined, t54018, uint32_t(2)); }), ({ const Value t54019[] = {({ const Value t54020[] = {K2_30027, X_30051}; call(G.levOf_3513, undefined, t54020, uint32_t(2)); }), Value(z1_30040)}; call(PY_30033, undefined, t54019, uint32_t(2)); })}; call(t54016, t54015, t54017, uint32_t(2)); }); });
}
// garage3 111915
Value f3338(double h4_30186, Value q2_30187, Value P15_30174, double w_30183, Value mat5_30176, Value K2_30173, Value L5_30180, Value i_30177) { Globals& G = *now_; 
(void)({ const Value t54390 = P15_30174; ({ const Value t54391[] = {Value(0.0), Value(0.0), Value(w_30183), Value(h4_30186), ({ const Value t54392[] = {q2_30187}; call(mat5_30176, undefined, t54392, uint32_t(1)); })}; invoke(t54390, NM(476), SITE(33942), t54391, uint32_t(5)); }); });
{ double y_30188 = 4.2;
for (; (y_30188 < (h4_30186 - 1.0)); (void)(y_30188 = (y_30188 + 2.9))) {
(void)({ const Value t54394 = P15_30174; ({ const Value t54395[] = {Value(0.5), Value(y_30188), Value((w_30183 - 1.0)), Value(1.3), ({ const Value t54396 = K2_30173; ({ const Value t54397[] = {({ const Value t54398 = K2_30173; ({ const Value t54399[] = {({ const Value t54400 = L5_30180; ({ const Value t54401[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t54400, NM(193), SITE(33943), t54401, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L5_30180, NM(65), SITE(33944)))))}; invoke(t54398, NM(556), SITE(33945), t54399, uint32_t(3)); }); })}; invoke(t54396, NM(555), SITE(33946), t54397, uint32_t(1)); }); }), Value(false)}; invoke(t54394, NM(476), SITE(33947), t54395, uint32_t(6)); }); });
} }
(void)({ const Value t54402 = P15_30174; ({ const Value t54403[] = {Value(1.0), Value(0.1), Value((w_30183 - 2.0)), Value(3.0), ({ const Value t54404[] = {K2_30173, Value(0.3)}; call(G.glass2_3492, undefined, t54404, uint32_t(2)); })}; invoke(t54402, NM(476), SITE(33948), t54403, uint32_t(5)); }); });
(void)({ double t54407 = (num(i_30177) * 3.0); f615(K2_30173, P15_30174, Value(1.0), 0.1, (w_30183 - 2.0), 3.0, Value(t54407), ({ const Value t54405 = L5_30180; ({ const Value t54406[] = {Value(0.3), Value(0.7)}; invoke(t54405, NM(154), SITE(33949), t54406, uint32_t(2)); }); })); });
(void)({ const Value t54408 = P15_30174; ({ const Value t54409[] = {Value((w_30183 * 0.4)), Value(0.0), Value((w_30183 * 0.2)), Value(3.6), ({ const Value t54410[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_30176, undefined, t54410, uint32_t(1)); })}; invoke(t54408, NM(476), SITE(33950), t54409, uint32_t(5)); }); });
return undefined;
}
// spanishhouse 111999
Value f3342(Value K2_30237, Value P15_30238, Value r4_30239, Value mat5_30240, Value i_30241, Value W9_30242, Value X_30243) { Globals& G = *now_; 
const Value t54414 = K2_30237; needObject(t54414); Value L5_30244 = get(t54414, NM(207), SITE(33951)); Value w_30245 = add(W9_30242, Value(0.03)); double kind3_30246 = double(i32((num(({ const Value t54415[] = {Value(1.0)}; call(r4_30239, undefined, t54415, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two11_30247 = (!(kind3_30246 == 3.0) && less(({ const Value t54416[] = {Value(2.0)}; call(r4_30239, undefined, t54416, uint32_t(1)); }), Value(0.72), 0)); double h4_30248 = (two11_30247 ? 6.6 : 3.8); Value wall6_30249 = ({ const Value t54417[] = {({ Value t54419 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t54419, double(i32((num(({ const Value t54418[] = {Value(3.0)}; call(r4_30239, undefined, t54418, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_30240, undefined, t54417, uint32_t(1)); }); Value wood5_30250 = ({ const Value t54420[] = {({ Value t54422 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t54422, double(i32((num(({ const Value t54421[] = {Value(4.0)}; call(r4_30239, undefined, t54421, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30240, undefined, t54420, uint32_t(1)); }); Value tile2_30251 = ({ const Value t54423[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30240, undefined, t54423, uint32_t(1)); }); bool big4_30252 = less(get(P15_30238, NM(302), SITE(33952)), Value(4.0), 1); Value sh4_30253 = ({ const Value t54424[] = {({ Value t54426 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t54426, double(i32((num(({ const Value t54425[] = {Value(5.0)}; call(r4_30239, undefined, t54425, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30240, undefined, t54424, uint32_t(1)); });
if ((kind3_30246 == 4.0)) {
{
(void)({ const Value t54427 = P15_30238; ({ const Value t54428[] = {Value(0.0), Value(0.0), w_30245, Value(3.0), wall6_30249}; invoke(t54427, NM(476), SITE(33953), t54428, uint32_t(5)); }); });
(void)({ const Value t54429 = P15_30238; ({ const Value t54430[] = {Value((-0.05)), Value(2.9), add(w_30245, Value(0.1)), Value(0.35), tile2_30251}; invoke(t54429, NM(476), SITE(33954), t54430, uint32_t(5)); }); });
double x_30254 = (num(w_30245) * 0.5);
(void)({ const Value t54431 = P15_30238; ({ const Value t54432[] = {listed({listed({Value((x_30254 - 1.3)), Value(0.0)}), listed({Value((x_30254 - 1.3)), Value(2.3)}), listed({Value((x_30254 - 1.2)), Value(3.6), Value(x_30254), Value(3.7)}), listed({Value((x_30254 + 1.2)), Value(3.6), Value((x_30254 + 1.3)), Value(2.3)}), listed({Value((x_30254 + 1.3)), Value(0.0)})}), wall6_30249}; invoke(t54431, NM(747), SITE(33955), t54432, uint32_t(2)); }); });
(void)({ const Value t54433 = P15_30238; ({ const Value t54434[] = {listed({listed({Value((x_30254 - 0.95)), Value(0.0)}), listed({Value((x_30254 - 0.95)), Value(2.2)}), listed({Value((x_30254 - 0.9)), Value(3.1), Value(x_30254), Value(3.15)}), listed({Value((x_30254 + 0.9)), Value(3.1), Value((x_30254 + 0.95)), Value(2.2)}), listed({Value((x_30254 + 0.95)), Value(0.0)})}), ({ const Value t54435[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_30240, undefined, t54435, uint32_t(1)); })}; invoke(t54433, NM(747), SITE(33956), t54434, uint32_t(2)); }); });
(void)({ const Value t54436 = P15_30238; ({ const Value t54437[] = {({ const Value t54438 = global(NM(122), SITE(33957)); ({ const Value t54439[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3343, "", 2, {Value(x_30254)}, 2))}; invoke(t54438, NM(123), SITE(33958), t54439, uint32_t(2)); }); }), ({ const Value t54440[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_30240, undefined, t54440, uint32_t(1)); }), Value(1.0)}; invoke(t54436, NM(210), SITE(33959), t54437, uint32_t(3)); }); });
{ double e_30257 = 0.0;
for (; (e_30257 < 7.0); (e_30257 = (e_30257 + 1.0))) {
(void)({ const Value t54442 = P15_30238; ({ const Value t54443[] = {({ const Value t54444[] = {Value(({ double t54445 = (num(i_30241) * 7.0); (t54445 + e_30257); })), Value((0.7 + ((e_30257 * num(w_30245)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t54446[] = {Value((30.0 + e_30257))}; call(r4_30239, undefined, t54446, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t54444, uint32_t(7)); }), ({ const Value t54447[] = {(truthy(Jmod(e_30257, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_30240, undefined, t54447, uint32_t(1)); }), Value(false)}; invoke(t54442, NM(562), SITE(33960), t54443, uint32_t(3)); }); });
} }
(void)({ double t54449 = (num(w_30245) * 0.16); f3284(K2_30237, P15_30238, Value(t54449), Value(8.0), i_30241, ({ const Value t54448[] = {G.LEAF2_3480}; call(mat5_30240, undefined, t54448, uint32_t(1)); }), TX(2247)); });
}
} else {
{
(void)({ const Value t54450 = P15_30238; ({ const Value t54451[] = {Value(0.0), Value(0.0), w_30245, Value(h4_30248), wall6_30249}; invoke(t54450, NM(476), SITE(33961), t54451, uint32_t(5)); }); });
if (less(({ const Value t54452[] = {Value(6.0)}; call(r4_30239, undefined, t54452, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_30258 = 0.0;
for (; ({ double t54454 = e_30258; (t54454 < ((num(w_30245) / 1.6) - 1.0)); }); (e_30258 = (e_30258 + 1.0))) {
(void)({ const Value t54455 = P15_30238; ({ const Value t54456[] = {Value((0.2 + (e_30258 * 1.6))), Value(h4_30248), Value(0.8), Value(0.6), wall6_30249}; invoke(t54455, NM(476), SITE(33962), t54456, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t54457 = P15_30238; ({ const Value t54458[] = {listed({listed({Value((-0.4)), Value((h4_30248 - 0.1))}), listed({Value(0.8), Value((h4_30248 + 1.9))}), listed({Value((num(w_30245) - 0.8)), Value((h4_30248 + 1.9))}), listed({add(w_30245, Value(0.4)), Value((h4_30248 - 0.1))})}), (less(({ const Value t54460[] = {Value(7.0)}; call(r4_30239, undefined, t54460, uint32_t(1)); }), Value(0.6), 0) ? tile2_30251 : ({ const Value t54459[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_30240, undefined, t54459, uint32_t(1)); }))}; invoke(t54457, NM(562), SITE(33963), t54458, uint32_t(2)); }); });
}
if (big4_30252) {
{ double e_30259 = 0.0;
for (; (e_30259 < 5.0); (e_30259 = (e_30259 + 1.0))) {
(void)({ const Value t54462 = P15_30238; ({ const Value t54463[] = {({ const Value t54464[] = {Value(({ double t54465 = (num(i_30241) * 9.0); (t54465 + e_30259); })), Value((num(w_30245) * num(({ const Value t54466[] = {Value((40.0 + e_30259))}; call(r4_30239, undefined, t54466, uint32_t(1)); })))), Value((h4_30248 * num(({ const Value t54467[] = {Value((45.0 + e_30259))}; call(r4_30239, undefined, t54467, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_3187, undefined, t54464, uint32_t(7)); }), ({ const Value t54468[] = {K2_30237, Value(0.06)}; call(G.dark3_3486, undefined, t54468, uint32_t(2)); }), Value(false)}; invoke(t54462, NM(562), SITE(33964), t54463, uint32_t(3)); }); });
} }
}
if ((kind3_30246 == 1.0)) {
{ double e_30260 = 0.0;
for (; (e_30260 < 3.0); (e_30260 = (e_30260 + 1.0))) {
{
double x_30261 = ((num(w_30245) * (e_30260 + 0.5)) / 3.0);
(void)({ const Value t54470 = P15_30238; ({ const Value t54471[] = {listed({listed({Value((x_30261 - 1.0)), Value(0.0)}), listed({Value((x_30261 - 1.0)), Value(1.9)}), listed({Value((x_30261 - 1.0)), Value(2.8), Value(x_30261), Value(2.85)}), listed({Value((x_30261 + 1.0)), Value(2.8), Value((x_30261 + 1.0)), Value(1.9)}), listed({Value((x_30261 + 1.0)), Value(0.0)})}), ({ const Value t54472 = K2_30237; ({ const Value t54473[] = {({ const Value t54474 = K2_30237; ({ const Value t54475[] = {({ const Value t54476 = L5_30244; ({ const Value t54477[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t54476, NM(193), SITE(33965), t54477, uint32_t(1)); }); }), G.WARM19_3477, Value((0.6 * num(get(L5_30244, NM(65), SITE(33966)))))}; invoke(t54474, NM(556), SITE(33967), t54475, uint32_t(3)); }); })}; invoke(t54472, NM(555), SITE(33968), t54473, uint32_t(1)); }); })}; invoke(t54470, NM(747), SITE(33969), t54471, uint32_t(2)); }); });
}
} }
} else {
{
double x_30262 = (num(w_30245) * (0.2 + (0.1 * num(({ const Value t54478[] = {Value(8.0)}; call(r4_30239, undefined, t54478, uint32_t(1)); })))));
(void)({ const Value t54479 = P15_30238; ({ const Value t54480[] = {Value((x_30262 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood5_30250}; invoke(t54479, NM(476), SITE(33970), t54480, uint32_t(5)); }); });
if (less(({ const Value t54481[] = {Value(9.0)}; call(r4_30239, undefined, t54481, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_30263 = (num(w_30245) * 0.5); double b_30264 = (num(w_30245) * 0.4);
(void)({ const Value t54482 = P15_30238; ({ const Value t54483[] = {Value(a2_30263), Value(0.5), Value(b_30264), Value(1.8), ({ const Value t54484[] = {K2_30237, ({ const Value t54485[] = {Value(10.0)}; call(r4_30239, undefined, t54485, uint32_t(1)); })}; call(G.glass2_3492, undefined, t54484, uint32_t(2)); })}; invoke(t54482, NM(476), SITE(33971), t54483, uint32_t(5)); }); });
(void)({ const Value t54486 = P15_30238; ({ const Value t54487[] = {listed({listed({Value((a2_30263 - 0.2)), Value(2.5)}), listed({Value((a2_30263 - 0.5)), Value(2.0)}), listed({Value(((a2_30263 + b_30264) + 0.5)), Value(2.0)}), listed({Value(((a2_30263 + b_30264) + 0.2)), Value(2.5)})}), ({ const Value t54488[] = {({ Value t54490 = G.SHADE_3417; element(t54490, double(i32((num(({ const Value t54489[] = {Value(11.0)}; call(r4_30239, undefined, t54489, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30240, undefined, t54488, uint32_t(1)); })}; invoke(t54486, NM(562), SITE(33972), t54487, uint32_t(2)); }); });
(void)({ const Value t54491 = P15_30238; ({ const Value t54492[] = {({ Value t54494 = listed({TX(2265), TX(2266), TX(2267), TX(2268), TX(2269), TX(2270), TX(2271)}); element(t54494, double(i32((num(({ const Value t54493[] = {Value(12.0)}; call(r4_30239, undefined, t54493, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_30263 + (b_30264 / 2.0))), Value(2.66), Value(0.5), ({ const Value t54495[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30240, undefined, t54495, uint32_t(1)); })}; invoke(t54491, NM(39), SITE(33973), t54492, uint32_t(5)); }); });
}
} else {
for (Walk t54496(listed({Value(0.52), Value(0.78)})); t54496.next();) { Value q2_30265 = t54496.now();
{
(void)({ const Value t54497 = P15_30238; ({ const Value t54498[] = {Value((num(w_30245) * num(q2_30265))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t54499[] = {K2_30237, ({ const Value t54500[] = {i_30241, Value(double(i32((num(q2_30265) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54500, uint32_t(2)); })}; call(G.pane7_3173, undefined, t54499, uint32_t(2)); })}; invoke(t54497, NM(476), SITE(33974), t54498, uint32_t(5)); }); });
(void)({ const Value t54501 = P15_30238; ({ const Value t54502[] = {Value(((num(w_30245) * num(q2_30265)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh4_30253}; invoke(t54501, NM(476), SITE(33975), t54502, uint32_t(5)); }); });
(void)({ const Value t54503 = P15_30238; ({ const Value t54504[] = {Value(((num(w_30245) * num(q2_30265)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh4_30253}; invoke(t54503, NM(476), SITE(33976), t54504, uint32_t(5)); }); });
}
}
}
}
}
if (two11_30247) {
{
for (Walk t54505(listed({Value(0.18), Value(0.46), Value(0.74)})); t54505.next();) { Value q2_30266 = t54505.now();
{
(void)({ const Value t54506 = P15_30238; ({ const Value t54507[] = {Value((num(w_30245) * num(q2_30266))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t54508[] = {K2_30237, ({ const Value t54509[] = {i_30241, Value(double(i32((num(q2_30266) * 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54509, uint32_t(2)); })}; call(G.pane7_3173, undefined, t54508, uint32_t(2)); })}; invoke(t54506, NM(476), SITE(33977), t54507, uint32_t(5)); }); });
if (big4_30252) {
{
(void)({ const Value t54510 = P15_30238; ({ const Value t54511[] = {Value(((num(w_30245) * num(q2_30266)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh4_30253}; invoke(t54510, NM(476), SITE(33978), t54511, uint32_t(5)); }); });
(void)({ const Value t54512 = P15_30238; ({ const Value t54513[] = {Value(((num(w_30245) * num(q2_30266)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh4_30253}; invoke(t54512, NM(476), SITE(33979), t54513, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t54514[] = {Value(13.0)}; call(r4_30239, undefined, t54514, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_30267 = 0.3; double b_30268 = (num(w_30245) - 0.3);
(void)({ const Value t54515 = P15_30238; ({ const Value t54516[] = {listed({listed({listed({Value(a2_30267), Value(3.3)}), listed({Value(a2_30267), Value(3.0)})}), listed({listed({Value(b_30268), Value(3.3)}), listed({Value(b_30268), Value(3.0)})})}), wood5_30250, Value(2.0)}; invoke(t54515, NM(210), SITE(33980), t54516, uint32_t(3)); }); });
(void)({ const Value t54517 = P15_30238; ({ const Value t54518[] = {Value(a2_30267), Value(3.1), Value((b_30268 - a2_30267)), Value(0.24), wood5_30250}; invoke(t54517, NM(476), SITE(33981), t54518, uint32_t(5)); }); });
(void)({ const Value t54519 = P15_30238; ({ const Value t54520[] = {({ Arr* t54521 = array(2); t54521->push(listed({listed({Value(a2_30267), Value(4.2)}), listed({Value(b_30268), Value(4.2)})})); spread(t54521, ({ const Value t54522 = global(NM(122), SITE(33982)); ({ const Value t54523[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3344, "", 2, {Value(a2_30267), Value(b_30268)}, 2))}; invoke(t54522, NM(123), SITE(33983), t54523, uint32_t(2)); }); })); Value{t54521}; }), wood5_30250, Value(1.0)}; invoke(t54519, NM(210), SITE(33984), t54520, uint32_t(3)); }); });
(void)({ const Value t54524 = P15_30238; ({ const Value t54525[] = {({ const Value t54526 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t54527[] = {Value(function(w3345, "", 1, {Value(a2_30267), Value(b_30268)}, 2))}; invoke(t54526, NM(16), SITE(33985), t54527, uint32_t(1)); }); }), wood5_30250, Value(Jmax(1.2, (0.13 * num(get(P15_30238, NM(302), SITE(33986))))))}; invoke(t54524, NM(210), SITE(33987), t54525, uint32_t(3)); }); });
(void)({ const Value t54528 = P15_30238; ({ const Value t54529[] = {listed({listed({Value((a2_30267 - 0.3)), Value(5.9)}), listed({Value(a2_30267), Value(6.5)}), listed({Value(b_30268), Value(6.5)}), listed({Value((b_30268 + 0.3)), Value(5.9)})}), wood5_30250}; invoke(t54528, NM(562), SITE(33988), t54529, uint32_t(2)); }); });
if (less(({ const Value t54530[] = {Value(14.0)}; call(r4_30239, undefined, t54530, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_30272 = 0.0;
for (; (e_30272 < 4.0); (e_30272 = (e_30272 + 1.0))) {
(void)({ const Value t54532 = P15_30238; ({ const Value t54533[] = {({ const Value t54534[] = {add(i_30241, Value(e_30272)), Value(((a2_30267 + 1.0) + ((e_30272 * ((b_30268 - a2_30267) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t54534, uint32_t(7)); }), ({ const Value t54535[] = {(truthy(double(i32(e_30272) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_30240, undefined, t54535, uint32_t(1)); }), Value(false)}; invoke(t54532, NM(562), SITE(33989), t54533, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t54536[] = {Value(15.0)}; call(r4_30239, undefined, t54536, uint32_t(1)); }), Value(0.4), 0) && less(get(L5_30244, NM(65), SITE(33990)), Value(0.8), 0))) {
(void)({ const Value t54537[] = {K2_30237, add(X_30243, Value((num(w_30245) * 0.4))), i_30241, made(SHAPE(56), {(less(({ const Value t54538[] = {Value(16.0)}; call(r4_30239, undefined, t54538, uint32_t(1)); }), Value(0.4), 0) ? TX(1320) : TX(500)), Value((less(({ const Value t54539[] = {Value(17.0)}; call(r4_30239, undefined, t54539, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_3517, undefined, t54537, uint32_t(4)); });
}
(void)({ const Value t54540[] = {K2_30237, P15_30238, listed({listed({Value((num(w_30245) * 0.34)), Value(2.7)})}), G.WARM19_3477, Value(1.0), Value(2.2)}; call(G.lampRow_3234, undefined, t54540, uint32_t(6)); });
return undefined;
}
Value w3342(const Call& c) { (void)c;  return Value(f3342(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// one11 116784
double f3419(double e_30841, Value Q6_30825, Value z_30826, Value o_30827) { Globals& G = *now_; 
return double(i32(({ Value t55955 = ({ const Value t55953[] = {get(Q6_30825, NM(492), SITE(34911)), Value(7122.0), Value(double(i32(num(z_30826)) | i32(0.0))), Value(e_30841)}; call(G.hash_268, undefined, t55953, uint32_t(4)); }); (num(t55955) * num(({ const Value t55954 = get(o_30827, NM(51), SITE(34912)); truthy(t55954) ? t55954 : Value(9.0); }))); })) | i32(0.0));
}
// function 119353
Value w3654(const Call& c) { (void)c;   const Value K2_32457 = c.fn->held_()[0]; const Value q2_32461 = c.fn->held_()[1];   
return f3658(K2_32457, q2_32461);
}
// extra 119977
Value f3680(Value K2_32627, Value o_32628, Value z_32629, Value H7_32630) { Globals& G = *now_; 
const Value t60036 = K2_32627; needObject(t60036); Value c2_32631 = get(t60036, NM(186), SITE(37389)); Value L5_32632 = get(t60036, NM(207), SITE(37390)); Value time_32633 = get(t60036, NM(502), SITE(37391)); double m3_32634 = ({ Value t60037 = get(K2_32627, NM(116), SITE(37392)); (num(t60037) / num(add(z_32629, get(K2_32627, NM(587), SITE(37393))))); });
if ((m3_32634 < 5.0)) {
return undefined;
}
if (equal(get(o_32628, NM(152), SITE(37394)), TX(2380))) {
{
Value x_32635 = ({ const Value t60038 = K2_32627; ({ const Value t60039[] = {get(o_32628, NM(103), SITE(37395)), z_32629}; invoke(t60038, NM(592), SITE(37396), t60039, uint32_t(2)); }); }); Value y_32636 = ({ const Value t60040 = K2_32627; ({ const Value t60041[] = {({ const Value t60042[] = {get(o_32628, NM(103), SITE(37397))}; call(H7_32630, undefined, t60042, uint32_t(1)); }), z_32629}; invoke(t60040, NM(593), SITE(37398), t60041, uint32_t(2)); }); }); double a2_32637 = (0.55 + (0.25 * std::sin(num(({ double t60044 = (num(time_32633) * 1.3); add(Value(t60044), ({ const Value t60043 = get(o_32628, NM(80), SITE(37399)); truthy(t60043) ? t60043 : Value(0.0); })); })))));
(void)({ const Value t60045 = c2_32631; invoke(t60045, NM(35), SITE(37400), nullptr, uint32_t(0)); });
(void)({ const Value t60046 = c2_32631; ({ const Value t60047[] = {x_32635, y_32636}; invoke(t60046, NM(187), SITE(37401), t60047, uint32_t(2)); }); });
(void)({ const Value t60048 = c2_32631; ({ const Value t60049[] = {Value(1.0), Value(0.16)}; invoke(t60048, NM(188), SITE(37402), t60049, uint32_t(2)); }); });
(void)({ const Value t60050[] = {K2_32627, Value(0.0), Value(0.0), Value((3.4 * m3_32634)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L5_32632, NM(65), SITE(37403))))) * a2_32637) + 0.12))}; call(G.glow3_3175, undefined, t60050, uint32_t(6)); });
(void)({ const Value t60051 = c2_32631; invoke(t60051, NM(40), SITE(37404), nullptr, uint32_t(0)); });
(void)f2757(K2_32627, o_32628, z_32629, H7_32630, 0.0, Value(function(w3681, "", 1, {K2_32627, Value(a2_32637), Value(m3_32634)}, 2)));
return undefined;
}
}
if ((equal(get(o_32628, NM(152), SITE(37405)), TX(651)) || equal(get(o_32628, NM(152), SITE(37406)), TX(2381)))) {
{
Value x_32639 = ({ const Value t60052 = K2_32627; ({ const Value t60053[] = {get(o_32628, NM(103), SITE(37407)), z_32629}; invoke(t60052, NM(592), SITE(37408), t60053, uint32_t(2)); }); }); Value y_32640 = ({ const Value t60054 = K2_32627; ({ const Value t60055[] = {({ Value t60057 = ({ const Value t60056[] = {get(o_32628, NM(103), SITE(37409))}; call(H7_32630, undefined, t60056, uint32_t(1)); }); add(t60057, Value((equal(get(o_32628, NM(152), SITE(37410)), TX(651)) ? 3.5 : 2.3))); }), z_32629}; invoke(t60054, NM(593), SITE(37411), t60055, uint32_t(2)); }); });
if ((Jmod((num(time_32633) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t60058[] = {K2_32627, add(x_32639, Value((({ Value t60059 = get(o_32628, NM(370), SITE(37412)); (num(t60059) * (equal(get(o_32628, NM(152), SITE(37413)), TX(651)) ? 2.4 : 1.0)); }) * m3_32634))), y_32640, Value((2.6 * m3_32634)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L5_32632, NM(65), SITE(37414))))))}; call(G.glow3_3175, undefined, t60058, uint32_t(6)); });
}
}
}
return undefined;
}
// glassdome 120774
Value f3718(Value K2_32947, Value P15_32948, Value x_32949, Value R6_32950, Value o_32951) { Globals& G = *now_; if (missing(o_32951)) o_32951 = Value(object()); 
const Value t60748 = K2_32947; needObject(t60748); Value c2_32952 = get(t60748, NM(186), SITE(37865)); Value L5_32953 = get(t60748, NM(207), SITE(37866)); Value mat5_32954 = get(o_32951, NM(559), SITE(37867)); Value seed2_32955 = ({ const Value t60749 = get(o_32951, NM(492), SITE(37868)); truthy(t60749) ? t60749 : Value(1.0); }); Value h4_32956 = ({ const Value t60750 = get(o_32951, NM(140), SITE(37869)); truthy(t60750) ? t60750 : Value(0.62); }); Value n3_32957 = get(L5_32953, NM(65), SITE(37870)); Value inside13_32958 = ({ const Value t60751 = K2_32947; ({ const Value t60752[] = {({ const Value t60753 = K2_32947; ({ const Value t60754[] = {({ const Value t60755 = mat5_32954; ({ const Value t60756[] = {({ const Value t60757 = get(o_32951, NM(664), SITE(37871)); truthy(t60757) ? t60757 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t60755, NM(1750), SITE(37872), t60756, uint32_t(1)); }); }), ({ const Value t60758 = get(o_32951, NM(524), SITE(37873)); truthy(t60758) ? t60758 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_32957)))}; invoke(t60753, NM(556), SITE(37874), t60754, uint32_t(3)); }); })}; invoke(t60751, NM(555), SITE(37875), t60752, uint32_t(1)); }); });
if (less(n3_32957, Value(0.02), 1)) {
(void)({ const Value t60759[] = {K2_32947, ({ const Value t60760 = P15_32948; ({ const Value t60761[] = {x_32949}; invoke(t60760, NM(477), SITE(37876), t60761, uint32_t(1)); }); }), ({ const Value t60762 = P15_32948; ({ const Value t60763[] = {Value((num(R6_32950) * 0.2))}; invoke(t60762, NM(560), SITE(37877), t60763, uint32_t(1)); }); }), Value(((num(R6_32950) * num(get(P15_32948, NM(302), SITE(37878)))) * 1.7)), ({ const Value t60764 = get(o_32951, NM(524), SITE(37879)); truthy(t60764) ? t60764 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_32957)))}; call(G.glow3_3175, undefined, t60759, uint32_t(6)); });
}
Value line10_32960 = ({ const Value t60765 = global(NM(122), SITE(37880)); ({ const Value t60766[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3720, "", 2, {x_32949, R6_32950, h4_32956}, 2))}; invoke(t60765, NM(123), SITE(37881), t60766, uint32_t(2)); }); });
(void)({ const Value t60767 = P15_32948; ({ const Value t60768[] = {line10_32960, inside13_32958, Value(false)}; invoke(t60767, NM(562), SITE(37882), t60768, uint32_t(3)); }); });
if (((num(get(P15_32948, NM(302), SITE(37883))) * num(R6_32950)) > 12.0)) {
{
(void)({ const Value t60776 = ({ const Value t60769 = K2_32947; ({ const Value t60770[] = {({ const Value t60771 = K2_32947; ({ const Value t60772[] = {({ const Value t60773 = mat5_32954; ({ const Value t60774[] = {({ const Value t60775 = get(o_32951, NM(1067), SITE(37884)); truthy(t60775) ? t60775 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t60773, NM(1750), SITE(37885), t60774, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_32957)))}; invoke(t60771, NM(556), SITE(37886), t60772, uint32_t(3)); }); })}; invoke(t60769, NM(555), SITE(37887), t60770, uint32_t(1)); }); }); set(c2_32952, NM(27), t60776, SITE(37888)); t60776; });
(void)({ const Value t60777 = c2_32952; invoke(t60777, NM(119), SITE(37889), nullptr, uint32_t(0)); });
{ double i_32966 = 0.0;
for (; (i_32966 < 13.0); (i_32966 = (i_32966 + 1.0))) {
{
double u_32967 = ((((i_32966 + 0.5) / 13.0) * 1.8) - 0.9); double r4_32968 = (num(R6_32950) * (0.07 + (0.1 * num(({ const Value t60779[] = {seed2_32955, Value(i_32966)}; call(G.hash_268, undefined, t60779, uint32_t(2)); }))))); double y_32969 = ({ double t60781 = (f3719(u_32967, R6_32950, h4_32956) - r4_32968); Jmin(t60781, Jmax(r4_32968, (num(R6_32950) * (0.06 + (0.22 * num(({ const Value t60780[] = {seed2_32955, Value(i_32966), Value(2.0)}; call(G.hash_268, undefined, t60780, uint32_t(3)); }))))))); });
if ((y_32969 < (r4_32968 * 0.9))) {
continue;
}
(void)({ const Value t60782 = c2_32952; ({ const Value t60783[] = {({ const Value t60784 = P15_32948; ({ const Value t60785[] = {add(add(x_32949, Value((u_32967 * num(R6_32950)))), Value(r4_32968))}; invoke(t60784, NM(477), SITE(37890), t60785, uint32_t(1)); }); }), ({ const Value t60786 = P15_32948; ({ const Value t60787[] = {Value(y_32969)}; invoke(t60786, NM(560), SITE(37891), t60787, uint32_t(1)); }); })}; invoke(t60782, NM(326), SITE(37892), t60783, uint32_t(2)); }); });
(void)({ const Value t60788 = c2_32952; ({ const Value t60789[] = {({ const Value t60790 = P15_32948; ({ const Value t60791[] = {add(x_32949, Value((u_32967 * num(R6_32950))))}; invoke(t60790, NM(477), SITE(37893), t60791, uint32_t(1)); }); }), ({ const Value t60792 = P15_32948; ({ const Value t60793[] = {Value(y_32969)}; invoke(t60792, NM(560), SITE(37894), t60793, uint32_t(1)); }); }), Value((r4_32968 * num(get(P15_32948, NM(302), SITE(37895))))), Value(0.0), Value(G.TAU53_3826)}; invoke(t60788, NM(275), SITE(37896), t60789, uint32_t(5)); }); });
(void)({ const Value t60794 = c2_32952; ({ const Value t60795[] = {Value((num(({ const Value t60796 = P15_32948; ({ const Value t60797[] = {add(x_32949, Value((u_32967 * num(R6_32950))))}; invoke(t60796, NM(477), SITE(37897), t60797, uint32_t(1)); }); })) - 0.5)), ({ const Value t60798 = P15_32948; ({ const Value t60799[] = {Value(y_32969)}; invoke(t60798, NM(560), SITE(37898), t60799, uint32_t(1)); }); }), Value(1.0), Value((y_32969 * num(get(P15_32948, NM(302), SITE(37899)))))}; invoke(t60794, NM(120), SITE(37900), t60795, uint32_t(4)); }); });
}
} }
(void)({ const Value t60800 = c2_32952; invoke(t60800, NM(204), SITE(37901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60801 = P15_32948; ({ const Value t60802[] = {listed({line10_32960}), null, Value(1.1)}; invoke(t60801, NM(210), SITE(37902), t60802, uint32_t(3)); }); });
Value ribs3_32961 = Value(array());
for (Walk t60803(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t60803.next();) { Value u_32970 = t60803.now();
(void)({ const Value t60804 = ribs3_32961; ({ const Value t60805[] = {({ const Value t60806 = global(NM(122), SITE(37903)); ({ const Value t60807[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3721, "", 2, {x_32949, u_32970, R6_32950, h4_32956}, 2))}; invoke(t60806, NM(123), SITE(37904), t60807, uint32_t(2)); }); })}; invoke(t60804, NM(2), SITE(37905), t60805, uint32_t(1)); }); });
}
for (Walk t60808(listed({Value(0.36), Value(0.7)})); t60808.next();) { Value v_32974 = t60808.now();
(void)({ const Value t60809 = ribs3_32961; ({ const Value t60810[] = {listed({listed({Value((num(x_32949) - (num(R6_32950) * std::cos((num(v_32974) * 1.2))))), Value(({ double t60811 = (num(R6_32950) * num(h4_32956)); (t60811 * std::sin((num(v_32974) * 1.2))); }))}), listed({add(x_32949, Value((num(R6_32950) * std::cos((num(v_32974) * 1.2))))), Value(({ double t60812 = (num(R6_32950) * num(h4_32956)); (t60812 * std::sin((num(v_32974) * 1.2))); }))})})}; invoke(t60809, NM(2), SITE(37906), t60810, uint32_t(1)); }); });
}
(void)({ const Value t60813 = c2_32952; const Value t60815 = get(t60813, NM(30), SITE(37907)); const double t60816 = (num(t60815) * 0.6); set(t60813, NM(30), Value(t60816), SITE(37908)); t60816; });
(void)({ const Value t60817 = P15_32948; ({ const Value t60818[] = {ribs3_32961, null, Value(0.7)}; invoke(t60817, NM(210), SITE(37909), t60818, uint32_t(3)); }); });
(void)({ const Value t60819 = c2_32952; const Value t60821 = get(t60819, NM(30), SITE(37910)); const double t60822 = (num(t60821) / 0.6); set(t60819, NM(30), Value(t60822), SITE(37911)); t60822; });
(void)({ const Value t60823 = P15_32948; ({ const Value t60824[] = {Value((num(x_32949) - (num(R6_32950) * 1.04))), Value((-0.3)), Value((num(R6_32950) * 2.08)), Value(Jmax(0.6, (num(R6_32950) * 0.06))), ({ const Value t60825[] = {({ const Value t60826 = get(o_32951, NM(191), SITE(37912)); truthy(t60826) ? t60826 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_32954, undefined, t60825, uint32_t(1)); })}; invoke(t60823, NM(476), SITE(37913), t60824, uint32_t(5)); }); });
return undefined;
}
// skyline4 122821
Value f3801(Value K2_33578, Value z_33579, Value i0_33580, Value N8_33581, Value x02_33582, Value dx_33583, Value SP_33584, Value Y_33585, Value key7_33586) { Globals& G = *now_; if (missing(key7_33586)) key7_33586 = TX(1991); 
const Value t61959 = K2_33578; needObject(t61959); Value c2_33587 = get(t61959, NM(186), SITE(38596)); Value L5_33588 = get(t61959, NM(207), SITE(38597)); Value css12_33589 = get(t61959, NM(555), SITE(38598)); Value mixc18_33590 = get(t61959, NM(556), SITE(38599)); Value tone3_33591 = get(t61959, NM(372), SITE(38600)); Value world_33592 = get(t61959, NM(500), SITE(38601)); Value G22_33593 = element(G.GRID_3976, z_33579);
if (!truthy(G22_33593)) {
return undefined;
}
Value sd_33594 = get(world_33592, NM(492), SITE(38602)); double m3_33595 = ({ Value t61960 = get(K2_33578, NM(116), SITE(38603)); (num(t61960) / num(add(z_33579, get(K2_33578, NM(587), SITE(38604))))); }); Value air_33596 = ({ const Value t61961 = K2_33578; ({ const Value t61962[] = {z_33579}; invoke(t61961, NM(589), SITE(38605), t61962, uint32_t(1)); }); }); double dim15_33597 = (0.06 + (0.5 * (1.0 - num(get(L5_33588, NM(576), SITE(38606)))))); double k_33598 = Jmax(0.35, (1.0 - num(air_33596))); double sun_33599 = std::sin(({ Value t61965 = get(get(get(K2_33578, NM(602), SITE(38607)), NM(575), SITE(38608)), NM(608), SITE(38609)); (num(t61965) - (num(({ const Value t61963 = world_33592; ({ const Value t61964[] = {get(K2_33578, NM(103), SITE(38610))}; invoke(t61963, NM(694), SITE(38611), t61964, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_33600 = ({ const Value t61966[] = {get(L5_33588, NM(575), SITE(38612)), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t61966, uint32_t(3)); });
double top3_33601 = (num(get(K2_33578, NM(856), SITE(38613))) - 300.0); Value gl_33602 = ({ const Value t61967 = G.GLASS9_3975; ({ const Value t61968[] = {Value(function(w3802, "", 1, {c2_33587, Value(top3_33601), K2_33578, mixc18_33590, tone3_33591, z_33579, L5_33588, Value(dim15_33597), css12_33589}, 2))}; invoke(t61967, NM(16), SITE(38614), t61968, uint32_t(1)); }); }); Value wall6_33603 = ({ const Value t61969 = G.BODY3_3974; ({ const Value t61970[] = {Value(function(w3803, "", 1, {css12_33589, mixc18_33590, tone3_33591, z_33579, L5_33588, Value(dim15_33597)}, 2))}; invoke(t61969, NM(16), SITE(38615), t61970, uint32_t(1)); }); }); Value side8_33604 = ({ const Value t61971 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61972[] = {Value(function(w3804, "", 1, {css12_33589, mixc18_33590, tone3_33591, z_33579, L5_33588, Value(dim15_33597), shone_33600, Value(sun_33599)}, 2))}; invoke(t61971, NM(16), SITE(38616), t61972, uint32_t(1)); }); }); Value dark5_33605 = ({ const Value t61973[] = {({ const Value t61974[] = {({ const Value t61975[] = {z_33579, ({ const Value t61976 = L5_33588; ({ const Value t61977[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t61976, NM(193), SITE(38617), t61977, uint32_t(1)); }); })}; call(tone3_33591, undefined, t61975, uint32_t(2)); }), get(L5_33588, NM(104), SITE(38618)), Value((dim15_33597 + 0.1))}; call(mixc18_33590, undefined, t61974, uint32_t(3)); })}; call(css12_33589, undefined, t61973, uint32_t(1)); }); Value beacon3_33606 = Value(array());
for (Walk t61978(({ const Value t61980 = element(f3793(K2_33578, key7_33586), z_33579); truthy(t61980) ? t61980 : Value(array()); })); t61978.next();) { const Value t61979 = t61978.now(); needObject(t61979); Value r4_33614 = get(t61979, NM(61), SITE(38619)); Value i_33615 = get(t61979, NM(495), SITE(38620)); Value X_33616 = get(t61979, NM(477), SITE(38621)); Value lk_33617 = get(t61979, NM(1760), SITE(38622)); Value w_33618 = get(t61979, NM(4), SITE(38623)); Value h4_33619 = get(t61979, NM(140), SITE(38624)); Value x_33620 = get(t61979, NM(7), SITE(38625)); Value W9_33621 = get(t61979, NM(997), SITE(38626)); Value H7_33622 = get(t61979, NM(542), SITE(38627)); Value y_33623 = get(t61979, NM(8), SITE(38628)); Value t_33624 = get(t61979, NM(174), SITE(38629)); Value glass3_33625 = get(t61979, NM(228), SITE(38630)); Value u_33626 = get(t61979, NM(125), SITE(38631)); Value kind3_33627 = get(t61979, NM(83), SITE(38632)); Value cw_33628 = get(t61979, NM(863), SITE(38633)); Value cr_33629 = get(t61979, NM(1761), SITE(38634)); Value form2_33630 = get(t61979, NM(655), SITE(38635)); Value low9_33631 = get(t61979, NM(433), SITE(38636));
{
if ((less(z_33579, Value(600.0), 0) && !truthy(get(get(K2_33578, NM(268), SITE(38637)), NM(1455), SITE(38638))))) {
{
double D11_33637 = Jmin(num(w_33618), 20.0); Value l_33638 = (({ Value t61985 = add(x_33620, W9_33621); less(t61985, ({ const Value t61983 = K2_33578; ({ const Value t61984[] = {get(K2_33578, NM(103), SITE(38641)), z_33579}; invoke(t61983, NM(592), SITE(38642), t61984, uint32_t(2)); }); }), 0); }) ? add(x_33620, W9_33621) : (less(x_33620, ({ const Value t61981 = K2_33578; ({ const Value t61982[] = {get(K2_33578, NM(103), SITE(38639)), z_33579}; invoke(t61981, NM(592), SITE(38640), t61982, uint32_t(2)); }); }), 1) ? x_33620 : null));
if (!equal(l_33638, null)) {
{
Value x2_33639 = ({ const Value t61986 = K2_33578; ({ const Value t61987[] = {add(X_33616, (equal(l_33638, x_33620) ? Value(0.0) : w_33618)), add(z_33579, Value(D11_33637))}; invoke(t61986, NM(592), SITE(38643), t61987, uint32_t(2)); }); }); double q2_33640 = ({ Value t61989 = add(z_33579, get(K2_33578, NM(587), SITE(38644))); (num(t61989) / num(({ Value t61988 = add(z_33579, Value(D11_33637)); add(t61988, get(K2_33578, NM(587), SITE(38645))); }))); }); Value y2_33641 = ({ Value t61990 = get(K2_33578, NM(856), SITE(38646)); add(t61990, Value(((num(t_33624) - num(get(K2_33578, NM(856), SITE(38647)))) * q2_33640))); });
(void)({ const Value t61991 = c2_33587; invoke(t61991, NM(119), SITE(38648), nullptr, uint32_t(0)); });
(void)({ const Value t61992 = c2_33587; ({ const Value t61993[] = {l_33638, t_33624}; invoke(t61992, NM(326), SITE(38649), t61993, uint32_t(2)); }); });
(void)({ const Value t61994 = c2_33587; ({ const Value t61995[] = {x2_33639, y2_33641}; invoke(t61994, NM(276), SITE(38650), t61995, uint32_t(2)); }); });
(void)({ const Value t61996 = c2_33587; ({ const Value t61997[] = {x2_33639, Value(Jmin(num(y_33623), num(add(low9_33631, Value(2.0)))))}; invoke(t61996, NM(276), SITE(38651), t61997, uint32_t(2)); }); });
(void)({ const Value t61998 = c2_33587; ({ const Value t61999[] = {l_33638, Value(Jmin(num(y_33623), num(add(low9_33631, Value(2.0)))))}; invoke(t61998, NM(276), SITE(38652), t61999, uint32_t(2)); }); });
(void)({ const Value t62000 = c2_33587; invoke(t62000, NM(277), SITE(38653), nullptr, uint32_t(0)); });
(void)({ const Value t62001 = element(element(side8_33604, (equal(l_33638, x_33620) ? 0.0 : 1.0)), u_33626); set(c2_33587, NM(27), t62001, SITE(38654)); t62001; });
(void)({ const Value t62002[] = {Value(Jmin(num(l_33638), num(x2_33639))), Value(Jmin(num(t_33624), num(y2_33641))), Value(Jmax(num(l_33638), num(x2_33639))), y_33623, Value(function(w3806, "", 0, {c2_33587}, 2))}; call(G.partOf_1086, undefined, t62002, uint32_t(5)); });
}
}
}
}
(void)({ const Value t62003 = (truthy(glass3_33625) ? element(gl_33602, Jmod(num(u_33626), 4.0)) : element(wall6_33603, u_33626)); set(c2_33587, NM(27), t62003, SITE(38655)); t62003; });
(void)({ const Value t62004 = c2_33587; invoke(t62004, NM(119), SITE(38656), nullptr, uint32_t(0)); });
Value a2_33632 = x_33620; Value b_33633 = W9_33621; Value tt_33634 = t_33624;
double foot8_33635 = Jmin(num(y_33623), num(add(low9_33631, Value(2.0)))); double Hs_33636 = (foot8_33635 - num(t_33624));
if (less(form2_33630, Value(0.2), 0)) {
{
(void)({ const Value t62005 = c2_33587; ({ const Value t62006[] = {x_33620, Value(foot8_33635)}; invoke(t62005, NM(326), SITE(38657), t62006, uint32_t(2)); }); });
(void)({ const Value t62007 = c2_33587; ({ const Value t62008[] = {x_33620, add(t_33624, Value((10.0 * m3_33595)))}; invoke(t62007, NM(276), SITE(38658), t62008, uint32_t(2)); }); });
(void)({ const Value t62009 = c2_33587; ({ const Value t62010[] = {add(x_33620, Value((num(W9_33621) * 0.4))), t_33624}; invoke(t62009, NM(276), SITE(38659), t62010, uint32_t(2)); }); });
(void)({ const Value t62011 = c2_33587; ({ const Value t62012[] = {add(x_33620, W9_33621), t_33624}; invoke(t62011, NM(276), SITE(38660), t62012, uint32_t(2)); }); });
(void)({ const Value t62013 = c2_33587; ({ const Value t62014[] = {add(x_33620, W9_33621), Value(foot8_33635)}; invoke(t62013, NM(276), SITE(38661), t62014, uint32_t(2)); }); });
(void)({ const Value t62015 = c2_33587; invoke(t62015, NM(277), SITE(38662), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_33630, Value(0.42), 0)) {
{
(void)({ const Value t62016 = c2_33587; ({ const Value t62017[] = {x_33620, add(t_33624, Value((num(H7_33622) * 0.3))), W9_33621, Value(Jmax(0.0, (Hs_33636 - (num(H7_33622) * 0.3))))}; invoke(t62016, NM(120), SITE(38663), t62017, uint32_t(4)); }); });
(void)({ const Value t62018 = c2_33587; ({ const Value t62019[] = {add(x_33620, Value((num(W9_33621) * 0.14))), t_33624, Value((num(W9_33621) * 0.72)), Value((num(H7_33622) * 0.32))}; invoke(t62018, NM(120), SITE(38664), t62019, uint32_t(4)); }); });
}
} else {
if (less(form2_33630, Value(0.56), 0)) {
{
double R6_33642 = (num(W9_33621) * 0.3);
(void)({ const Value t62020 = c2_33587; ({ const Value t62021[] = {x_33620, Value(foot8_33635)}; invoke(t62020, NM(326), SITE(38665), t62021, uint32_t(2)); }); });
(void)({ const Value t62022 = c2_33587; ({ const Value t62023[] = {x_33620, add(t_33624, Value(R6_33642))}; invoke(t62022, NM(276), SITE(38666), t62023, uint32_t(2)); }); });
(void)({ const Value t62024 = c2_33587; ({ const Value t62025[] = {x_33620, t_33624, add(x_33620, Value(R6_33642)), t_33624}; invoke(t62024, NM(327), SITE(38667), t62025, uint32_t(4)); }); });
(void)({ const Value t62026 = c2_33587; ({ const Value t62027[] = {Value((num(add(x_33620, W9_33621)) - R6_33642)), t_33624}; invoke(t62026, NM(276), SITE(38668), t62027, uint32_t(2)); }); });
(void)({ const Value t62028 = c2_33587; ({ const Value t62029[] = {add(x_33620, W9_33621), t_33624, add(x_33620, W9_33621), add(t_33624, Value(R6_33642))}; invoke(t62028, NM(327), SITE(38669), t62029, uint32_t(4)); }); });
(void)({ const Value t62030 = c2_33587; ({ const Value t62031[] = {add(x_33620, W9_33621), Value(foot8_33635)}; invoke(t62030, NM(276), SITE(38670), t62031, uint32_t(2)); }); });
(void)({ const Value t62032 = c2_33587; invoke(t62032, NM(277), SITE(38671), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t62033 = c2_33587; ({ const Value t62034[] = {x_33620, t_33624, W9_33621, Value(Jmax(1.0, Hs_33636))}; invoke(t62033, NM(120), SITE(38672), t62034, uint32_t(4)); }); });
}
}
}
if ((less(z_33579, Value(400.0), 1) || less(get(L5_33588, NM(65), SITE(38673)), Value(0.6), 1))) {
(void)({ const Value t62035[] = {Value(function(w3807, "", 0, {c2_33587}, 2))}; call(G.plain2_1087, undefined, t62035, uint32_t(1)); });
} else {
(void)({ const Value t62036[] = {x_33620, t_33624, add(x_33620, W9_33621), y_33623, Value(function(w3808, "", 0, {c2_33587}, 2))}; call(G.partOf_1086, undefined, t62036, uint32_t(5)); });
}
if ((less(form2_33630, Value(0.42), 0) && less(form2_33630, Value(0.2), 3))) {
{
(void)(a2_33632 = add(x_33620, Value((num(W9_33621) * 0.14))));
(void)(b_33633 = Value((num(W9_33621) * 0.72)));
(void)(tt_33634 = t_33624);
}
}
(void)({ const Value t62037[] = {K2_33578, kind3_33627, a2_33632, add(tt_33634, Value((2.0 * m3_33595))), b_33633, Value((({ double t62038 = (num(low9_33631) - num(tt_33634)); Jmin(t62038, (num(H7_33622) * ((less(form2_33630, Value(0.42), 0) && less(form2_33630, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_33595))), cw_33628, cr_33629, Value(({ double t62039 = ((truthy(glass3_33625) ? 0.85 : 0.75) * k_33598); (t62039 * (0.12 + (0.88 * num(get(L5_33588, NM(576), SITE(38674)))))); })), i_33615}; call(G.cover2_3970, undefined, t62037, uint32_t(10)); });
if ((less(form2_33630, Value(0.42), 0) && less(form2_33630, Value(0.2), 3))) {
(void)({ const Value t62040[] = {K2_33578, kind3_33627, x_33620, add(t_33624, Value((num(H7_33622) * 0.3))), W9_33621, Value(({ double t62042 = ({ double t62041 = (num(low9_33631) - num(t_33624)); (t62041 - (num(H7_33622) * 0.3)); }); Jmin(t62042, (num(H7_33622) * 0.7)); })), cw_33628, cr_33629, Value(((0.8 * k_33598) * (0.12 + (0.88 * num(get(L5_33588, NM(576), SITE(38675))))))), add(i_33615, Value(1.0))}; call(G.cover2_3970, undefined, t62040, uint32_t(10)); });
}
(void)({ const Value t62043[] = {K2_33578, a2_33632, add(tt_33634, Value((3.0 * m3_33595))), b_33633, Value(((num(low9_33631) - num(tt_33634)) - (3.0 * m3_33595))), cw_33628, cr_33629, add(Value((num(i_33615) * 7.0)), z_33579), Value((k_33598 * (truthy(glass3_33625) ? 0.9 : 0.8)))}; call(G.nightly_3973, undefined, t62043, uint32_t(9)); });
if ((m3_33595 > 0.8)) {
{
Value q2_33643 = ({ const Value t62044[] = {Value(8.0)}; call(r4_33614, undefined, t62044, uint32_t(1)); });
if (less(q2_33643, Value(0.5), 0)) {
{
(void)({ const Value t62045 = dark5_33605; set(c2_33587, NM(27), t62045, SITE(38676)); t62045; });
(void)({ const Value t62046 = c2_33587; ({ const Value t62047[] = {add(x_33620, Value((num(W9_33621) * (0.2 + (0.3 * num(({ const Value t62048[] = {Value(9.0)}; call(r4_33614, undefined, t62048, uint32_t(1)); }))))))), Value((num(t_33624) - (3.0 * m3_33595))), Value((num(W9_33621) * 0.3)), Value(((3.0 * m3_33595) + 0.5))}; invoke(t62046, NM(46), SITE(38677), t62047, uint32_t(4)); }); });
}
} else {
if ((less(q2_33643, Value(0.62), 0) && less(h4_33619, Value(60.0), 1))) {
{
(void)({ const Value t62049 = c2_33587; invoke(t62049, NM(119), SITE(38678), nullptr, uint32_t(0)); });
(void)({ const Value t62050 = c2_33587; ({ const Value t62051[] = {add(x_33620, Value((num(W9_33621) * 0.5))), t_33624}; invoke(t62050, NM(326), SITE(38679), t62051, uint32_t(2)); }); });
(void)({ const Value t62052 = c2_33587; ({ const Value t62053[] = {add(x_33620, Value((num(W9_33621) * 0.5))), Value((num(t_33624) - (13.0 * m3_33595)))}; invoke(t62052, NM(276), SITE(38680), t62053, uint32_t(2)); }); });
(void)({ const Value t62054 = c2_33587; ({ const Value t62055[] = {Value((num(add(x_33620, Value((num(W9_33621) * 0.5)))) - (4.0 * m3_33595))), Value((num(t_33624) - (10.0 * m3_33595)))}; invoke(t62054, NM(326), SITE(38681), t62055, uint32_t(2)); }); });
(void)({ const Value t62056 = c2_33587; ({ const Value t62057[] = {add(add(x_33620, Value((num(W9_33621) * 0.5))), Value((13.0 * m3_33595))), Value((num(t_33624) - (17.0 * m3_33595)))}; invoke(t62056, NM(276), SITE(38682), t62057, uint32_t(2)); }); });
(void)({ const Value t62063 = ({ const Value t62058[] = {({ const Value t62059[] = {({ const Value t62060[] = {z_33579, ({ const Value t62061 = L5_33588; ({ const Value t62062[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t62061, NM(193), SITE(38683), t62062, uint32_t(1)); }); })}; call(tone3_33591, undefined, t62060, uint32_t(2)); }), get(L5_33588, NM(104), SITE(38684)), Value(dim15_33597)}; call(mixc18_33590, undefined, t62059, uint32_t(3)); })}; call(css12_33589, undefined, t62058, uint32_t(1)); }); set(c2_33587, NM(289), t62063, SITE(38685)); t62063; });
(void)({ const double t62064 = Jmax(0.8, (0.5 * m3_33595)); set(c2_33587, NM(290), Value(t62064), SITE(38686)); t62064; });
(void)({ const Value t62065 = c2_33587; invoke(t62065, NM(291), SITE(38687), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_33619, Value(60.0), 0) && ({ Value t62067 = ({ const Value t62066[] = {Value(10.0)}; call(r4_33614, undefined, t62066, uint32_t(1)); }); less(t62067, Value((equal(lk_33617, TX(2108)) ? 0.7 : 0.34)), 0); })) && (m3_33595 > 1.5))) {
{
Value col_33644 = ({ const Value t62068[] = {({ const Value t62069 = G.BAND_3891; ({ const Value t62070[] = {Value(0.0), Value(8.0)}; invoke(t62069, NM(74), SITE(38688), t62070, uint32_t(2)); }); }), ({ const Value t62071[] = {Value(11.0)}; call(r4_33614, undefined, t62071, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t62068, uint32_t(2)); }); Value P15_33645 = ({ const Value t62072[] = {K2_33578, x_33620, t_33624, Value(m3_33595)}; call(G.pen6_3895, undefined, t62072, uint32_t(4)); });
(void)({ const Value t62073[] = {K2_33578, P15_33645, Value((num(w_33618) * 0.12)), Value(0.8), Value((num(w_33618) * 0.76)), Value(4.6), ({ const Value t62074[] = {({ Arr* t62075 = array(5); spread(t62075, get(G.WORD_3901, NM(1762), SITE(38689))); spread(t62075, ({ const Value t62076 = get(G.WORD_3901, NM(1763), SITE(38690)); ({ const Value t62077[] = {Value(0.0), Value(1.0)}; invoke(t62076, NM(74), SITE(38691), t62077, uint32_t(2)); }); })); t62075->push(TX(2399)); t62075->push(TX(2400)); t62075->push(TX(2401)); Value{t62075}; }), ({ const Value t62078[] = {Value(12.0)}; call(r4_33614, undefined, t62078, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t62074, uint32_t(2)); }), (less(({ const Value t62079[] = {Value(13.0)}; call(r4_33614, undefined, t62079, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_33644), made(SHAPE(611), {({ const Value t62080[] = {K2_33578}; call(G.signOn_3960, undefined, t62080, uint32_t(1)); }), (less(({ const Value t62081[] = {Value(13.0)}; call(r4_33614, undefined, t62081, uint32_t(1)); }), Value(0.4), 0) ? col_33644 : null), Value(false)})}; call(G.plate5_3910, undefined, t62073, uint32_t(9)); });
}
}
}
}
if ((less(h4_33619, Value(62.0), 1) && less(({ const Value t62082[] = {K2_33578}; call(G.eve3_3904, undefined, t62082, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t62083 = beacon3_33606; ({ const Value t62084[] = {add(x_33620, Value((num(W9_33621) * 0.06))), t_33624, add(x_33620, Value((num(W9_33621) * 0.94))), t_33624}; invoke(t62083, NM(2), SITE(38692), t62084, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_33606, SITE(38693)))) {
{
double a2_33646 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K2_33578, NM(502), SITE(38694))) * 2.1)), z_33579))), 2.0))); Value q2_33647 = ({ const Value t62085[] = {Value((1.5 * m3_33595)), Value(0.7), Value(2.2)}; call(G.clamp4_264, undefined, t62085, uint32_t(3)); });
(void)({ const Value t62086 = c2_33587; invoke(t62086, NM(119), SITE(38695), nullptr, uint32_t(0)); });
{ double i_33648 = 0.0;
for (; ({ double t62088 = i_33648; less(Value(t62088), lengthOf(beacon3_33606, SITE(38696)), 0); }); (void)(i_33648 = (i_33648 + 2.0))) {
(void)({ const Value t62089 = c2_33587; ({ const Value t62090[] = {Value(({ Value t62091 = element(beacon3_33606, i_33648); (num(t62091) - (num(q2_33647) / 2.0)); })), Value((num(element(beacon3_33606, (i_33648 + 1.0))) - num(q2_33647))), q2_33647, q2_33647}; invoke(t62089, NM(120), SITE(38697), t62090, uint32_t(4)); }); });
} }
(void)({ const Value t62094 = ({ const Value t62092[] = {G.RED17_3888, Value((num(({ const Value t62093[] = {K2_33578}; call(G.eve3_3904, undefined, t62093, uint32_t(1)); })) * a2_33646))}; call(css12_33589, undefined, t62092, uint32_t(2)); }); set(c2_33587, NM(27), t62094, SITE(38698)); t62094; });
(void)({ const Value t62095 = c2_33587; invoke(t62095, NM(204), SITE(38699), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 124100
Value w3936(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34505 = c[0]; Value P15_34506 = c[1]; Value r4_34507 = c[2]; Value i_34508 = c[3]; Value G22_34509 = c[4]; Value X_34510 = c[5]; 
double n3_34511 = std::fabs(num(i_34508));
if (less(({ const Value t64397[] = {Value(1.0)}; call(r4_34507, undefined, t64397, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t64398[] = {K3_34505, P15_34506, Value((num(G22_34509) * 0.4)), Value(7.0), TX(2477), ({ const Value t64399[] = {Value(n3_34511), Value(6.0)}; call(G.mod2_3958, undefined, t64399, uint32_t(2)); })}; call(G.grow2_3945, undefined, t64398, uint32_t(6)); });
(void)({ const Value t64400[] = {K3_34505, P15_34506, Value((num(G22_34509) * 0.78)), Value(2.0)}; call(G.lantern_4006, undefined, t64400, uint32_t(4)); });
(void)({ const Value t64401 = P15_34506; ({ const Value t64402[] = {({ Arr* t64403 = array(3); t64403->push(listed({listed({Value(0.0), Value(0.5)}), listed({G22_34509, Value(0.5)})})); t64403->push(listed({listed({Value(0.0), Value(1.0)}), listed({G22_34509, Value(1.0)})})); spread(t64403, ({ const Value t64404 = global(NM(122), SITE(39761)); ({ const Value t64405[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3937, "", 2, {G22_34509}, 2))}; invoke(t64404, NM(123), SITE(39762), t64405, uint32_t(2)); }); })); Value{t64403}; }), ({ const Value t64407 = ({ const Value t64406[] = {K3_34505}; call(G.near6_3171, undefined, t64406, uint32_t(1)); }); ({ const Value t64408[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t64407, undefined, t64408, uint32_t(1)); }); }), Value(1.3)}; invoke(t64401, NM(210), SITE(39763), t64402, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t64409[] = {Value(1.0)}; call(r4_34507, undefined, t64409, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t64410[] = {K3_34505, P15_34506, Value(0.6), Value((num(G22_34509) - 1.4)), Value(n3_34511)}; call(G.storehouse_4011, undefined, t64410, uint32_t(5)); });
} else {
(void)f3930(K3_34505, P15_34506, 0.2, (num(G22_34509) - 0.5), n3_34511, X_34510);
}
}
return undefined;
}
// function 124345
Value w3948(const Call& c) { (void)c;     Value w_34607 = c[0]; 
return Value(less(lengthOf(w_34607, SITE(39916)), Value(4.0), 0));
}
// farm 124830
Value f3986(Value K2_34963, Value P15_34964, double x_34965, Value s2_34966, Value o_34967) { Globals& G = *now_; if (missing(o_34967)) o_34967 = Value(object()); 
Value f3_34968 = ({ const Value t65887[] = {K2_34963}; call(G.near6_3171, undefined, t65887, uint32_t(1)); }); Value tile2_34970 = ({ const Value t65888[] = {({ Value t65890 = G.TILE5_4000; element(t65890, ({ const Value t65889[] = {s2_34966, Value(3.0)}; call(G.mod2_3958, undefined, t65889, uint32_t(2)); })); })}; call(f3_34968, undefined, t65888, uint32_t(1)); }); Value wood5_34971 = ({ const Value t65891[] = {({ Value t65893 = G.WOOD5_4001; element(t65893, ({ const Value t65892[] = {add(s2_34966, Value(1.0)), Value(3.0)}; call(G.mod2_3958, undefined, t65892, uint32_t(2)); })); })}; call(f3_34968, undefined, t65891, uint32_t(1)); }); double w_34972 = 15.0;
(void)({ const Value t65894 = P15_34964; ({ const Value t65895[] = {Value((x_34965 - (w_34972 / 2.0))), Value(0.0), Value(w_34972), Value(3.4), ({ const Value t65896[] = {G.PLASTER4_4002}; call(f3_34968, undefined, t65896, uint32_t(1)); })}; invoke(t65894, NM(476), SITE(40465), t65895, uint32_t(5)); }); });
(void)({ const Value t65897[] = {K2_34963, P15_34964, Value((x_34965 - (w_34972 * 0.44))), Value(0.7), Value((w_34972 * 0.42)), Value(1.9), Value(6.0), s2_34966, wood5_34971}; call(G.shoji_4004, undefined, t65897, uint32_t(9)); });
(void)({ const Value t65898[] = {K2_34963, P15_34964, Value((x_34965 + (w_34972 * 0.04))), Value(0.7), Value((w_34972 * 0.26)), Value(1.9), Value(4.0), add(s2_34966, Value(1.0)), wood5_34971}; call(G.shoji_4004, undefined, t65898, uint32_t(9)); });
(void)({ const Value t65899 = P15_34964; ({ const Value t65900[] = {Value((x_34965 + (w_34972 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood5_34971}; invoke(t65899, NM(476), SITE(40466), t65900, uint32_t(5)); }); });
(void)({ const Value t65901 = P15_34964; ({ const Value t65902[] = {Value((x_34965 - (w_34972 / 2.0))), Value(0.0), Value(w_34972), Value(0.6), wood5_34971, Value(false)}; invoke(t65901, NM(476), SITE(40467), t65902, uint32_t(6)); }); });
(void)({ const Value t65903[] = {K2_34963, P15_34964, Value(x_34965), Value(w_34972), Value(3.3), Value(2.2), tile2_34970, made(SHAPE(647), {Value(1.3), TX(607), Value(false)})}; call(G.roof4_3913, undefined, t65903, uint32_t(8)); });
(void)({ const Value t65904 = P15_34964; ({ const Value t65905[] = {Value((x_34965 - (w_34972 * 0.27))), Value(4.9), Value((w_34972 * 0.54)), Value(1.7), ({ const Value t65906[] = {G.PLASTER4_4002}; call(f3_34968, undefined, t65906, uint32_t(1)); })}; invoke(t65904, NM(476), SITE(40468), t65905, uint32_t(5)); }); });
(void)({ const Value t65907[] = {K2_34963, P15_34964, Value((x_34965 - (w_34972 * 0.22))), Value(5.2), Value((w_34972 * 0.44)), Value(1.1), Value(6.0), add(s2_34966, Value(2.0)), wood5_34971}; call(G.shoji_4004, undefined, t65907, uint32_t(9)); });
(void)({ const Value t65908[] = {K2_34963, P15_34964, Value(x_34965), Value((w_34972 * 0.54)), Value(6.5), Value(2.4), tile2_34970, made(SHAPE(622), {Value(1.0)})}; call(G.roof4_3913, undefined, t65908, uint32_t(8)); });
(void)({ const Value t65909[] = {K2_34963, P15_34964, Value((x_34965 + (w_34972 * 0.72))), Value(6.0), add(s2_34966, Value(1.0))}; call(G.storehouse_4011, undefined, t65909, uint32_t(5)); });
(void)({ const Value t65910 = P15_34964; ({ const Value t65911[] = {Value(((x_34965 - w_34972) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t65912[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_34968, undefined, t65912, uint32_t(1)); })}; invoke(t65910, NM(476), SITE(40469), t65911, uint32_t(5)); }); });
(void)({ const Value t65913 = P15_34964; ({ const Value t65914[] = {Value(((x_34965 - w_34972) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t65915[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_34968, undefined, t65915, uint32_t(1)); })}; invoke(t65913, NM(476), SITE(40470), t65914, uint32_t(5)); }); });
(void)({ const Value t65916 = P15_34964; ({ const Value t65917[] = {listed({listed({Value(((x_34965 - w_34972) - 3.6)), Value(3.1)}), listed({Value(((x_34965 - w_34972) - 3.0)), Value(4.2)}), listed({Value(((x_34965 - w_34972) + 5.0)), Value(4.4)}), listed({Value(((x_34965 - w_34972) + 5.6)), Value(3.1)})}), ({ const Value t65918[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_34968, undefined, t65918, uint32_t(1)); })}; invoke(t65916, NM(562), SITE(40471), t65917, uint32_t(2)); }); });
(void)({ const Value t65919[] = {K2_34963, P15_34964, Value((x_34965 - (w_34972 * 0.56))), Value(4.4), TX(2538), ({ const Value t65920[] = {s2_34966, Value(6.0)}; call(G.mod2_3958, undefined, t65920, uint32_t(2)); })}; call(G.grow2_3945, undefined, t65919, uint32_t(6)); });
(void)({ const Value t65921[] = {K2_34963, P15_34964, Value((x_34965 + (w_34972 * 1.24))), Value(5.4), TX(2439), ({ const Value t65922[] = {add(s2_34966, Value(2.0)), Value(6.0)}; call(G.mod2_3958, undefined, t65922, uint32_t(2)); })}; call(G.grow2_3945, undefined, t65921, uint32_t(6)); });
if (truthy(({ const Value t65927 = ({ const bool t65926 = !equal(get(o_34967, NM(1776), SITE(40472)), Value(false)); !t65926 ? Value(t65926) : ({ const Value t65923 = G.WHEN_3897; ({ const Value t65924[] = {({ const Value t65925[] = {K2_34963}; call(G.dayOf2_3892, undefined, t65925, uint32_t(1)); })}; invoke(t65923, NM(1776), SITE(40473), t65924, uint32_t(1)); }); }); }); !truthy(t65927) ? t65927 : Value(less(f3987(5.0, s2_34966), Value(0.55), 0)); }))) {
(void)f3988(K2_34963, P15_34964, (x_34965 - (w_34972 * 0.8)), 11.0, s2_34966);
}
return undefined;
}
// one11 126112
Value f4013(double X2_35213, double s3_35214, bool still13_35205, Value u_35206, Value look7_35201, bool dress9_35192, Value t_35187, Value K2_35186, double z_35209, Value d_35191, double dir_35204) { Globals& G = *now_; 
Value w_35215 = (still13_35205 ? ({ 0.0; undefined; }) : ({ Value t66418 = ({ const Value t66416[] = {u_35206}; call(G.step3_4056, undefined, t66416, uint32_t(1)); }); add(t66418, Value((num(({ const Value t66417[] = {Value(s3_35214), Value(79.0)}; call(G.hash_268, undefined, t66417, uint32_t(2)); })) * 3.0))); })); bool town2_35216 = ((equal(look7_35201, TX(2476)) || equal(look7_35201, TX(602))) || equal(look7_35201, TX(2393)));
if (((town2_35216 && dress9_35192) && ({ Value t66420 = ({ const Value t66419[] = {Value(s3_35214), Value(80.0)}; call(G.hash_268, undefined, t66419, uint32_t(2)); }); less(t66420, Value(((equal(look7_35201, TX(602)) && less(t_35187, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t66425 = ({ const Value t66421[] = {Value(s3_35214), Value(997.0)}; call(G.mod2_3958, undefined, t66421, uint32_t(2)); }); f4010(K2_35186, Value(X2_35213), Value(z_35209), t66425, made(SHAPE(648), {Value((equal(look7_35201, TX(602)) || less(({ const Value t66422 = G.WHEN_3897; ({ const Value t66423[] = {d_35191}; invoke(t66422, NM(1780), SITE(40776), t66423, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_35204), w_35215, Value(0.94), Value((less(({ const Value t66424[] = {Value(s3_35214), Value(81.0)}; call(G.hash_268, undefined, t66424, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_35217 = (((equal(look7_35201, TX(773)) || equal(look7_35201, TX(2392))) || equal(look7_35201, TX(2108))) && less(({ const Value t66426[] = {Value(s3_35214), Value(82.0)}; call(G.hash_268, undefined, t66426, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t66427 = K2_35186; ({ const Value t66428[] = {Value(X2_35213), Value(z_35209), ({ Obj* t66429 = object(7); copyInto(t66429, ({ const Value t66430 = K2_35186; ({ const Value t66431[] = {({ const Value t66432[] = {Value(s3_35214), Value(9973.0)}; call(G.mod2_3958, undefined, t66432, uint32_t(2)); })}; invoke(t66430, NM(631), SITE(40777), t66431, uint32_t(1)); }); })); t66429->put(NM(370), Value(dir_35204)); t66429->put(NM(496), w_35215); t66429->put(NM(361), (still13_35205 ? (less(({ const Value t66433[] = {Value(s3_35214), Value(83.0)}; call(G.hash_268, undefined, t66433, uint32_t(2)); }), Value(0.6), 0) ? TX(498) : TX(500)) : ({ 0.0; undefined; }))); t66429->put(NM(152), Value((0.95 + (0.08 * num(({ const Value t66434[] = {Value(s3_35214), Value(84.0)}; call(G.hash_268, undefined, t66434, uint32_t(2)); })))))); t66429->put(NM(84), (less(({ const Value t66435[] = {Value(s3_35214), Value(85.0)}; call(G.hash_268, undefined, t66435, uint32_t(2)); }), Value(0.3), 0) ? TX(511) : ({ 0.0; undefined; }))); copyInto(t66429, (suit2_35217 ? made(SHAPE(247), {((less(d_35191, Value(150.0), 1) && less(d_35191, Value(272.0), 0)) ? TX(2540) : TX(2541)), TX(2542), ({ 0.0; undefined; })}) : Value(object()))); Value{t66429}; })}; invoke(t66427, NM(505), SITE(40778), t66428, uint32_t(3)); }); });
return undefined;
}
// function 129351
Value w4072(const Call& c) { (void)c;   const Value fine2_35693 = c.fn->held_()[0];  Value x_35699 = c[0]; Value i_35700 = c[1]; 
return ({ const Value t67169 = fine2_35693; truthy(t67169) ? t67169 : Value((Jmod(num(i_35700), 2.0) == 0.0)); });
}
// function 129477
Value w4094(const Call& c) { (void)c;     Value t_35877 = c[0]; 
return get(t_35877, NM(140), SITE(41316));
}
// q2 129503
Value f4103(Value a2_35912, Value b_35913, Value c2_35914, Value d_35915, Value k_35916, Value L5_35896, Value col_35903) { Globals& G = *now_; 
return ({ const Value t67452 = L5_35896; ({ const Value t67453[] = {a2_35912, b_35913, c2_35914, d_35915, ({ const Value t67454[] = {col_35903, k_35916}; call(G.dim4_4184, undefined, t67454, uint32_t(2)); }), Value(3.0), G.DECK2_4183, G.DECK2_4183, G.DECK2_4183, G.DECK2_4183}; invoke(t67452, NM(1749), SITE(41357), t67453, uint32_t(10)); }); });
}
// under7 129837
Value f4172(Value sc_36208, Value L5_36209, Value l_36210, Value o_36211) { 
Value W9_36212 = Value(function(w4173, "W9", 1, {o_36211}, 2));
if ((({ Value t68083 = get(get(element(l_36210, 0.0), NM(1195), SITE(41941)), NM(700), SITE(41942)); Value t68084 = get(get(element(l_36210, 1.0), NM(1195), SITE(41943)), NM(700), SITE(41944)); Value t68085 = get(get(element(l_36210, 2.0), NM(1195), SITE(41945)), NM(700), SITE(41946)); Jmax(Jmax(Jmax(num(t68083), num(t68084)), num(t68085)), num(get(get(element(l_36210, 3.0), NM(1195), SITE(41947)), NM(700), SITE(41948)))); }) > 0.8)) {
(void)f4168(sc_36208, L5_36209, l_36210, o_36211, W9_36212, undefined);
} else {
(void)({ Value t68086 = Value(function(w4174, "", 1, {sc_36208}, 2)); Value t68087 = Value(function(w4175, "", 1, {sc_36208}, 2)); f4121(L5_36209, l_36210, 0.0, t68086, W9_36212, t68087, Value(function(w4176, "", 1, {}, 2))); });
}
return undefined;
}
// r4 130160
Value f4216(Value e_36644, Value sd_36613, Box* i_36626, Box* j_36622, Value side8_36624) { Globals& G = *now_; 
return ({ const Value t68791[] = {sd_36613, add(Value(1690.0), e_36644), ({ double t68792 = (num(i_36626->v) * 128.0); add(Value(t68792), j_36622->v); }), side8_36624}; call(G.hash_268, undefined, t68791, uint32_t(4)); });
}
Value w4216(const Call& c) { (void)c; const Value sd_36613 = c.fn->held_()[0]; Box* i_36626 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36622 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36624 = c.fn->held_()[3]; return Value(f4216(c[0], sd_36613, i_36626, j_36622, side8_36624)); }
// function 130173
Value w4221(const Call& c) { (void)c;   const Value r4_36627 = c.fn->held_()[0]; Box* m3_36649 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36613 = c.fn->held_()[2]; Box* i_36626 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36622 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36624 = c.fn->held_()[5];  Value e_36654 = c[0]; 
return f4216(add(e_36654, Value((60.0 * num(m3_36649->v)))), sd_36613, i_36626, j_36622, side8_36624);
}
// q2 130429
Value f4271(Value v_37053, Box* e_37051, double l_37049, Value B14_37032, Value to2_37050) { 
Value u_37054 = add(Value(((num(add(e_37051->v, Value(0.5))) * l_37049) / 7.0)), v_37053);
return listed({({ Value t69421 = element(B14_37032, 0.0); add(t69421, Value((num(element(to2_37050, 0.0)) * num(u_37054)))); }), ({ Value t69422 = element(B14_37032, 1.0); add(t69422, Value((num(element(to2_37050, 1.0)) * num(u_37054)))); }), ({ Value t69423 = element(B14_37032, 2.0); add(t69423, Value((num(element(to2_37050, 2.0)) * num(u_37054)))); })});
}
Value w4271(const Call& c) { (void)c; Box* e_37051 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double l_37049 = num(c.fn->held_()[1]); const Value B14_37032 = c.fn->held_()[2]; const Value to2_37050 = c.fn->held_()[3]; return Value(f4271(c[0], e_37051, l_37049, B14_37032, to2_37050)); }
// function 130599
Value w4308(const Call& c) { (void)c;   const Value D11_37274 = c.fn->held_()[0]; const double wide4_37275 = num(c.fn->held_()[1]); const double X_37272 = num(c.fn->held_()[2]);  Value q2_37295 = c[0]; 
return Value(((equal(get(q2_37295, NM(83), SITE(43183)), TX(616)) && ({ Value t69871 = get(q2_37295, NM(493), SITE(43184)); less(t69871, add(add(D11_37274, Value(wide4_37275)), Value(60.0)), 0); })) && (std::fabs((num(get(q2_37295, NM(103), SITE(43185))) - X_37272)) < (wide4_37275 + 40.0))));
}
// function 131395
Value w4357(const Call& c) { (void)c;   const Value ro_37661 = c.fn->held_()[0];  Value p2_37685 = c[0]; 
return add(f4353(p2_37685), Value(0.4));
}
// band7 132025
Value f4396(Value e_37962, Value s0_37963, Value s1_37964, Value h0_37965, Value h1_37966, double d0_37967, double d1_37968, Value c0_37969, Value c1_37970, double k_37971, double grit_37972, Value L5_37902, Value C7_37909, Value sc_37901, Value out10_37903, Value t_37904, Value K2_37908) { if (missing(k_37971)) k_37971 = 18.0; if (missing(grit_37972)) grit_37972 = 0.0; 
Value p_37973 = f4386(s0_37963, C7_37909, sc_37901, out10_37903); Value q2_37974 = f4386(s1_37964, C7_37909, sc_37901, out10_37903); Value A3_37975 = f4387(p_37973, Value(({ Value t71288 = f4388(p_37973, e_37962); (num(t71288) - (num(e_37962) * d0_37967)); })), h0_37965, out10_37903); Value B14_37976 = f4387(q2_37974, Value(({ Value t71289 = f4388(q2_37974, e_37962); (num(t71289) - (num(e_37962) * d0_37967)); })), h0_37965, out10_37903); Value D11_37977 = f4387(q2_37974, Value(({ Value t71290 = f4388(q2_37974, e_37962); (num(t71290) - (num(e_37962) * d1_37968)); })), h1_37966, out10_37903); Value E2_37978 = f4387(p_37973, Value(({ Value t71291 = f4388(p_37973, e_37962); (num(t71291) - (num(e_37962) * d1_37968)); })), h1_37966, out10_37903); double a0_37979 = (truthy(grit_37972) ? f4395(s0_37963, t_37904, K2_37908) : 0.0); double a1_37980 = (truthy(grit_37972) ? f4395(s1_37964, t_37904, K2_37908) : 0.0); Value g0_37981 = (truthy(grit_37972) ? h0_37965 : Value(0.0)); Value g1_37982 = (truthy(grit_37972) ? h1_37966 : Value(0.0));
(void)({ const Value t71292 = L5_37902; ({ const Value t71293[] = {A3_37975, c0_37969, Value(k_37971), Value(a0_37979), g0_37981}; invoke(t71292, NM(716), SITE(43919), t71293, uint32_t(5)); }); });
(void)({ const Value t71294 = L5_37902; ({ const Value t71295[] = {B14_37976, c1_37970, Value(k_37971), Value(a1_37980), g0_37981}; invoke(t71294, NM(716), SITE(43920), t71295, uint32_t(5)); }); });
(void)({ const Value t71296 = L5_37902; ({ const Value t71297[] = {D11_37977, c1_37970, Value(k_37971), Value(a1_37980), g1_37982}; invoke(t71296, NM(716), SITE(43921), t71297, uint32_t(5)); }); });
(void)({ const Value t71298 = L5_37902; ({ const Value t71299[] = {A3_37975, c0_37969, Value(k_37971), Value(a0_37979), g0_37981}; invoke(t71298, NM(716), SITE(43922), t71299, uint32_t(5)); }); });
(void)({ const Value t71300 = L5_37902; ({ const Value t71301[] = {D11_37977, c1_37970, Value(k_37971), Value(a1_37980), g1_37982}; invoke(t71300, NM(716), SITE(43923), t71301, uint32_t(5)); }); });
(void)({ const Value t71302 = L5_37902; ({ const Value t71303[] = {E2_37978, c0_37969, Value(k_37971), Value(a0_37979), g1_37982}; invoke(t71302, NM(716), SITE(43924), t71303, uint32_t(5)); }); });
return undefined;
}
// h4 132369
Value f4427(double e_38307, double n3_38259) { Globals& G = *now_; 
return ({ const Value t71468[] = {Value(411.0), Value(n3_38259), Value(e_38307)}; call(G.hash_268, undefined, t71468, uint32_t(3)); });
}
// function 134967
Value w4516(const Call& c) { (void)c;   const Value w_38737 = c.fn->held_()[0];  Value q2_38891 = c[0]; 
return listed({({ Value t72280 = element(q2_38891, 0.0); add(t72280, get(get(w_38737, NM(482), SITE(44304)), NM(103), SITE(44305))); }), Value((-num(element(q2_38891, 1.0))))});
}
// function 135077
Value w4525(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_38950 = c.fn->held_()[0]; const Value sd_38945 = c.fn->held_()[1]; const Value sc_38938 = c.fn->held_()[2]; const Value w_38944 = c.fn->held_()[3]; const Value at19_38943 = c.fn->held_()[4];  Value p_38954 = c[0]; 
Value X_38955 = ({ Value t72365 = get(p_38954, NM(103), SITE(44352)); add(t72365, Value((less(side8_38950, Value(0.0), 1) ? G.OTHER3_4423 : 0.0))); }); double own9_38956 = std::fabs(num(({ const Value t72366[] = {p_38954, Value((num(side8_38950) * G.OUT3_4422))}; call(G.bow2_4151, undefined, t72366, uint32_t(2)); }))); Value wide4_38957 = (truthy(get(p_38954, NM(1855), SITE(44358))) ? ({ const Value t72367[] = {Value(((1.6 * num(({ const Value t72368 = get(p_38954, NM(1855), SITE(44353)); ({ const Value t72369[] = {get(p_38954, NM(1856), SITE(44354)), Value((num(side8_38950) * own9_38956))}; invoke(t72368, NM(1857), SITE(44355), t72369, uint32_t(2)); }); }))) - 0.3)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72367, uint32_t(3)); }) : ({ const Value t72370[] = {Value((1.25 - ((1.25 * own9_38956) * num((less(side8_38950, Value(0.0), 0) ? get(p_38954, NM(1858), SITE(44356)) : get(p_38954, NM(1495), SITE(44357))))))), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72370, uint32_t(3)); })); Value e_38958 = ({ const Value t72371[] = {Value(G.OUT3_4422), Value(f4524(X_38955, sd_38945)), wide4_38957}; call(G.mix3_265, undefined, t72371, uint32_t(3)); }); double n3_38959 = (0.5 + ((f4519(sd_38945, X_38955) - 0.5) * num(wide4_38957))); Value v__38960 = ({ const Value t72372[] = {p_38954, Value((num(side8_38950) * own9_38956))}; call(G.aside_4148, undefined, t72372, uint32_t(2)); }); Value x_38961 = ({ Value t72374 = ({ Value t72373 = get(p_38954, NM(7), SITE(44359)); add(t72373, element(v__38960, 0.0)); }); add(t72374, get(sc_38938, NM(1859), SITE(44360))); }); Value z_38962 = ({ Value t72376 = ({ Value t72375 = get(p_38954, NM(493), SITE(44361)); add(t72375, element(v__38960, 1.0)); }); add(t72376, get(sc_38938, NM(1860), SITE(44362))); }); Value q__38963 = f4522(sc_38938, x_38961, z_38962, get(p_38954, NM(103), SITE(44363)), own9_38956); double here3_38964 = ({ Value t72380 = ({ const Value t72377[] = {get(q__38963, NM(60), SITE(44364)), Value(0.4), Value(0.6)}; call(G.ease_267, undefined, t72377, uint32_t(3)); }); (num(t72380) * (1.0 - num(({ const Value t72378[] = {({ const Value t72379[] = {w_38944, get(p_38954, NM(103), SITE(44365)), side8_38950}; call(G.plateauAt_1490, undefined, t72379, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t72378, uint32_t(3)); })))); }); double away3_38965 = (3400.0 * (1.0 - here3_38964)); Value free4_38966 = get(q__38963, NM(61), SITE(44366)); Value H7_38967 = get(q__38963, NM(140), SITE(44367)); double k_38968 = ((0.3 * num(get(q__38963, NM(302), SITE(44368)))) / 1150.0); double cap5_38969 = ({ double t72385 = (num(wide4_38957) * num(wide4_38957)); (t72385 * ({ double t72384 = (60.0 * num(({ const Value t72381[] = {({ const Value t72382[] = {sd_38945, Value(2004.0), Value((num(X_38955) / 900.0))}; call(G.noise_269, undefined, t72382, uint32_t(3)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t72381, uint32_t(3)); }))); (t72384 + (10.0 * num(({ const Value t72383[] = {sd_38945, Value(2005.0), Value((num(X_38955) / 170.0))}; call(G.noise_269, undefined, t72383, uint32_t(3)); })))); })); });
double up6_38970 = ({ double t72390 = (num(free4_38966) * num(({ const Value t72386[] = {Value(here3_38964), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t72386, uint32_t(3)); }))); (t72390 * num(((away3_38965 > 1.0) ? ({ const Value t72387[] = {get(({ Value t72388 = add(x_38961, Value(((num(get(p_38954, NM(186), SITE(44369))) * num(side8_38950)) * away3_38965))); Value t72389 = add(z_38962, Value(((num(get(p_38954, NM(126), SITE(44370))) * num(side8_38950)) * away3_38965))); f4522(sc_38938, t72388, t72389, get(p_38954, NM(103), SITE(44371)), own9_38956); }), NM(302), SITE(44372)), Value(500.0), Value(900.0)}; call(G.ease_267, undefined, t72387, uint32_t(3)); }) : Value(1.0)))); });
double q2_38971 = (({ double t72394 = ((({ double t72391 = f4524(add(X_38955, Value(25.0)), sd_38945); (t72391 - f4524(Value((num(X_38955) - 25.0)), sd_38945)); }) * 0.6) * num(wide4_38957)); (t72394 - ({ double t72393 = (190.0 * num(wide4_38957)); (t72393 * ({ double t72392 = f4519(sd_38945, add(X_38955, Value(25.0))); (t72392 - f4519(sd_38945, Value((num(X_38955) - 25.0)))); })); })); }) * num(side8_38950)); double lit8_38972 = ((0.86 + ((0.3 * q2_38971) / (std::fabs(q2_38971) + 24.0))) * (0.74 + (0.3 * Jmin(1.0, (1.6 * n3_38959))))); Value more8_38973 = add(({ const Value t72395[] = {Value(((num(e_38958) - 1150.0) / 6000.0)), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t72395, uint32_t(3)); }), Value((0.3 * (1.0 - here3_38964))));
return made(SHAPE(690), {Value(up6_38970), ({ const Value t72396 = G.BEDS_4429; ({ const Value t72397[] = {Value(function(w4526, "", 2, {Value(cap5_38969), wide4_38957, sd_38945, X_38955, e_38958, Value(n3_38959), sc_38938, at19_38943, p_38954, side8_38950, H7_38967, Value(k_38968), Value(up6_38970), Value(away3_38965), Value(lit8_38972), more8_38973}, 2))}; invoke(t72396, NM(16), SITE(44373), t72397, uint32_t(1)); }); })});
}
// cuts2 137740
Value f4655(Value b_39859, Box* over25_39693, Value s2_39675, Value f3_39653) { Globals& G = *now_; 
if (truthy(({ const Value t74173 = ({ const Value t74172 = lengthOf(over25_39693->v, SITE(45852)); truthy(t74172) ? t74172 : get(over25_39693->v, NM(1072), SITE(45853)); }); truthy(t74173) ? t74173 : Value(equal(get(s2_39675, NM(83), SITE(45854)), TX(1081))); }))) {
return over25_39693->v;
}
for (Walk t74174(get(f3_39653, NM(117), SITE(45855))); t74174.next();) { Value q2_39860 = t74174.now();
{
if (((equal(q2_39860, s2_39675) || ({ Value t74175 = get(q2_39860, NM(126), SITE(45856)); less(t74175, get(s2_39675, NM(126), SITE(45857)), 0); })) || equal(get(q2_39860, NM(1869), SITE(45858)), TX(2611)))) {
continue;
}
Value bs_39861 = ({ const Value t74176[] = {Value(({ Value t74177 = get(q2_39860, NM(368), SITE(45859)); Jmax(num(t74177), num(get(s2_39675, NM(368), SITE(45860)))); }))}; call(b_39859, undefined, t74176, uint32_t(1)); });
bool level2_39862 = (less(({ const Value t74178[] = {Value((num(get(q2_39860, NM(129), SITE(45861))) - num(bs_39861)))}; call(G.abs10_4496, undefined, t74178, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t74179[] = {get(q2_39860, NM(369), SITE(45862))}; call(b_39859, undefined, t74179, uint32_t(1)); }), bs_39861));
for (Walk t74180(listed({(level2_39862 ? null : q2_39860), get(q2_39860, NM(565), SITE(45863))})); t74180.next();) { Value e_39863 = t74180.now();
if (truthy(({ const Value t74182 = e_39863; !truthy(t74182) ? t74182 : Value(less(({ const Value t74181[] = {get(e_39863, NM(321), SITE(45864)), get(e_39863, NM(322), SITE(45865)), Value((num(get(s2_39675, NM(321), SITE(45866))) - 2.0)), add(get(s2_39675, NM(322), SITE(45867)), Value(2.0))}; call(G.cross4_4505, undefined, t74181, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t74183 = over25_39693->v; ({ const Value t74184[] = {({ const Value t74185[] = {e_39863}; call(G.hull5_4517, undefined, t74185, uint32_t(1)); })}; invoke(t74183, NM(2), SITE(45868), t74184, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t74186 = 1.0; set(over25_39693->v, NM(1072), Value(t74186), SITE(45869)); t74186; });
return over25_39693->v;
}
// function 137895
Value w4684(const Call& c) { (void)c;   Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39688 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_40004 = num(c.fn->held_()[2]);  Value q2_40033 = c[0]; 
return listed({element(q2_40033, 0.0), element(q2_40033, 1.0), add(add(B14_39687->v, D11_39688->v), Value(o_40004))});
}
// function 137929
Value w4690(const Call& c) { (void)c;     Value a2_40062 = c[0]; Value q2_40063 = c[1]; 
return listed({Value(({ Value t74433 = element(a2_40062, 0.0); Jmin(num(t74433), num(element(q2_40063, 0.0))); })), Value(({ Value t74434 = element(a2_40062, 1.0); Jmin(num(t74434), num(element(q2_40063, 1.0))); })), Value(({ Value t74435 = element(a2_40062, 2.0); Jmax(num(t74435), num(element(q2_40063, 2.0))); })), Value(({ Value t74436 = element(a2_40062, 3.0); Jmax(num(t74436), num(element(q2_40063, 3.0))); }))});
}
// function 138009
Value w4706(const Call& c) { (void)c;     Value s2_40123 = c[0]; 
return ({ Value t74489 = get(s2_40123, NM(129), SITE(46129)); add(t74489, get(s2_40123, NM(1074), SITE(46130))); });
}
// e 138475
Value f4774(Value x_40573, Value g_40556, Value P15_40530, Value mid6_40553) { 
return listed({({ Value t75108 = element(g_40556, 0.0); add(t75108, Value(({ Value t75107 = element(get(P15_40530, NM(1880), SITE(46689)), 0.0); (num(t75107) * (num(x_40573) - num(mid6_40553))); }))); }), ({ Value t75110 = element(g_40556, 2.0); add(t75110, Value(({ Value t75109 = element(get(P15_40530, NM(1880), SITE(46690)), 1.0); (num(t75109) * (num(x_40573) - num(mid6_40553))); }))); })});
}
// made 139531
Value w4825(const Call& c) { (void)c;      
return TX(52);
}
// function 140699
Value w4978(const Call& c) { Globals& G = *now_; (void)c;   const double sun_41935 = num(c.fn->held_()[0]); const Value seed2_41917 = c.fn->held_()[1]; Box* e_41932 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_41933 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_41938 = c[0]; 
return Value(({ double t77605 = (num(v_41938) * sun_41935); (t77605 * (0.94 + (0.12 * num(({ const Value t77604[] = {seed2_41917, add(Value(30.0), e_41932->v), i_41933->v}; call(G.hash_268, undefined, t77604, uint32_t(3)); }))))); }));
}
// function 140638
Value w4981(const Call& c) { (void)c;   const Value k_41942 = c.fn->held_()[0];  Value q2_41943 = c[0]; 
return Value((truthy(element(q2_41943, k_41942)) ? 1.0 : 0.0));
}
// lid7 144372
Value f5103(double z_42634, Value E2_42441, Value Ol_42464, Value len3_42456) { Globals& G = *now_; 
return (truthy(({ const Value t79249 = get(E2_42441, NM(1244), SITE(49212)); !truthy(t79249) ? t79249 : Value(less(Value(z_42634), element(({ const Value t79247 = get(E2_42441, NM(1244), SITE(49213)); ({ const Value t79248[] = {Value((-1.0))}; invoke(t79247, NM(81), SITE(49214), t79248, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t79246[] = {get(E2_42441, NM(1244), SITE(49211)), Value(z_42634)}; call(G.line6_4752, undefined, t79246, uint32_t(2)); }) : f5092(Value(z_42634), Ol_42464, len3_42456));
}
// function 144374
Value w5105(const Call& c) { (void)c;   const Value P05_42628 = c.fn->held_()[0];  Value a2_42639 = c[0]; Value i_42640 = c[1]; 
return Value(std::fabs((num(a2_42639) - num(element(P05_42628, i_42640)))));
}
// Q6 144744
Value f5198(Value q2_43110, double k_43111, Value n4_43112, Value put7_42498, Value V5_42497, Value len3_42456) { 
for (Walk t79686(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79686.next();) { Value i_43113 = t79686.now();
(void)({ Value t79687 = element(q2_43110, i_43113); f5108(t79687, listed({Value(0.0), Value(0.0)}), Value(k_43111), Value(0.0), n4_43112, V5_42497, len3_42456); });
}
return undefined;
}
// out_ 144854
Value w5206(const Call& c) { (void)c;     Value a2_43240 = c[0]; Value b_43241 = c[1]; Value d_43242 = c[2]; Value n4_43243 = c[3]; 
Value e_43244 = ({ const Value t79702 = b_43241; ({ const Value t79703[] = {Value(function(w5207, "", 2, {a2_43240}, 2))}; invoke(t79702, NM(16), SITE(49426), t79703, uint32_t(1)); }); }); Value f3_43245 = ({ const Value t79704 = d_43242; ({ const Value t79705[] = {Value(function(w5208, "", 2, {a2_43240}, 2))}; invoke(t79704, NM(16), SITE(49427), t79705, uint32_t(1)); }); });
return Value((({ double t79719 = ({ double t79714 = ({ double t79709 = ({ double t79708 = ({ Value t79706 = element(e_43244, 1.0); (num(t79706) * num(element(f3_43245, 2.0))); }); (t79708 - ({ Value t79707 = element(e_43244, 2.0); (num(t79707) * num(element(f3_43245, 1.0))); })); }); (t79709 * num(element(n4_43243, 0.0))); }); (t79714 + ({ double t79713 = ({ double t79712 = ({ Value t79710 = element(e_43244, 2.0); (num(t79710) * num(element(f3_43245, 0.0))); }); (t79712 - ({ Value t79711 = element(e_43244, 0.0); (num(t79711) * num(element(f3_43245, 2.0))); })); }); (t79713 * num(element(n4_43243, 1.0))); })); }); (t79719 + ({ double t79718 = ({ double t79717 = ({ Value t79715 = element(e_43244, 0.0); (num(t79715) * num(element(f3_43245, 1.0))); }); (t79717 - ({ Value t79716 = element(e_43244, 1.0); (num(t79716) * num(element(f3_43245, 0.0))); })); }); (t79718 * num(element(n4_43243, 2.0))); })); }) >= 0.0));
}
// metal 144881
Value f5216(double t_43294, Value T6_43280, double S44_42450, double N8_43281, double TT_42452) { 
return listed({Value(((equal(get(T6_43280, NM(152), SITE(49428)), Value(6.0)) ? 71.0 : 58.0) / S44_42450)), Value((((S44_42450 - 6.0) - (std::sin((((t_43294 / N8_43281) * 2.0) * M_PI)) * 5.0)) / TT_42452))});
}
// lines4 155563
Value w5382(const Call& c) { Globals& G = *now_; (void)c;     Value lists_44516 = restArgs(c, 0); 
for (Walk t81922(({ const Value t81923 = lists_44516; invoke(t81923, NM(212), SITE(50879), nullptr, uint32_t(0)); })); t81922.next();) { Value c2_44517 = t81922.now();
for (Walk t81924(listed({get(c2_44517, NM(735), SITE(50880)), get(c2_44517, NM(1266), SITE(50881))})); t81924.next();) { Value v_44518 = t81924.now();
if (truthy(v_44518)) {
(void)({ const Value t81933 = ({ const Value t81932 = ({ Value t81925 = G.LINES5_5118; element(t81925, get(c2_44517, NM(495), SITE(50882))); }); truthy(t81932) ? t81932 : ({ Value t81927; t81927 = ({ const Value t81930 = ({ const Value t81928 = get(v_44518, NM(1993), SITE(50883)); if (t81928.none()) goto L81926; ({ const Value t81929[] = {regex(TX(2792), "g"), TX(2793)}; invoke(t81928, NM(1654), SITE(50884), t81929, uint32_t(2)); }); }); ({ const Value t81931[] = {regex(TX(2794), "g"), TX(2795)}; invoke(t81930, NM(1654), SITE(50885), t81931, uint32_t(2)); }); }); L81926: t81927; }); }); set(v_44518, NM(1993), t81933, SITE(50886)); t81933; });
}
}
}
return undefined;
}
// function 156165
Value w5409(const Call& c) { (void)c;   const double top3_44613 = num(c.fn->held_()[0]);  Value own9_44626 = c[0]; 
return Value(function(w5410, "", 2, {own9_44626, Value(top3_44613)}, 2));
}
// sec7 164491
Value f5474(Value q2_45065, bool rolls_45053) { Globals& G = *now_; 
return (!truthy(q2_45065) ? TX(2) : (f5472(q2_45065, rolls_45053) ? call(G.LEN_5434, undefined, nullptr, uint32_t(0)) : (rolls_45053 ? TX(295) : (truthy(call(G.mile_5432, undefined, nullptr, uint32_t(0))) ? TX(2921) : TX(249)))));
}
// function 170624
Value w5545(const Call& c) { (void)c;     Value id_45573 = c[0]; 
return Value((!equal(id_45573, TX(3020)) && !equal(id_45573, TX(3026))));
}
// page 172404
Value w5740(const Call& c) { Globals& G = *now_; (void)c;   const Value may_46046 = c.fn->held_()[0]; const Value speedOf_46043 = c.fn->held_()[1]; const Value D11_46020 = c.fn->held_()[2]; const Value terms_46049 = c.fn->held_()[3]; const Value day17_46051 = c.fn->held_()[4]; const Value wrecks_46047 = c.fn->held_()[5]; const Value the2_46038 = c.fn->held_()[6]; const Value stamp3_46023 = c.fn->held_()[7]; const Value ready7_46033 = c.fn->held_()[8]; const Value round53_46030 = c.fn->held_()[9]; const Value worth3_46031 = c.fn->held_()[10];  Value s2_46176 = c[0]; Value ref_46177 = c[1]; 
Value q2_46178 = ({ Value t85306; t85306 = ({ const Value t85307 = get(s2_46176, NM(2075), SITE(53999)); if (t85307.none()) goto L85305; get(t85307, NM(219), SITE(54000)); }); L85305: t85306; });
if (!truthy(q2_46178)) {
return null;
}
Value k_46179 = ({ const Value t85308[] = {get(q2_46178, NM(80), SITE(54001))}; call(G.courseIn_5699, undefined, t85308, uint32_t(1)); }); Value C7_46180 = ({ Value t85309 = G.CIRCLES_5684; element(t85309, get(q2_46178, NM(104), SITE(54002))); }); Value ok2_46181 = ({ const Value t85312 = ({ const Value t85310 = get(s2_46176, NM(1508), SITE(54003)); ({ const Value t85311[] = {Value(function(w5741, "", 1, {may_46046, s2_46176, D11_46020, stamp3_46023, ready7_46033}, 2))}; invoke(t85310, NM(70), SITE(54004), t85311, uint32_t(1)); }); }); ({ const Value t85313[] = {Value(function(w5742, "", 2, {speedOf_46043, D11_46020}, 2))}; invoke(t85312, NM(78), SITE(54005), t85313, uint32_t(1)); }); }); Value c2_46182 = ({ const Value t85320 = ({ const Value t85319 = ({ const Value t85316 = ({ const Value t85314 = get(s2_46176, NM(1508), SITE(54006)); ({ const Value t85315[] = {Value(function(w5743, "", 1, {ref_46177}, 2))}; invoke(t85314, NM(208), SITE(54007), t85315, uint32_t(1)); }); }); truthy(t85316) ? t85316 : element(ok2_46181, 0.0); }); truthy(t85319) ? t85319 : ({ const Value t85317 = get(s2_46176, NM(1508), SITE(54008)); ({ const Value t85318[] = {Value(function(w5744, "", 1, {D11_46020}, 2))}; invoke(t85317, NM(208), SITE(54009), t85318, uint32_t(1)); }); }); }); truthy(t85320) ? t85320 : element(get(s2_46176, NM(1508), SITE(54010)), 0.0); }); Value no_46183 = f5709(s2_46176, c2_46182, D11_46020, stamp3_46023, ready7_46033); Value t_46184 = (truthy(({ const Value t85324 = ({ const Value t85321 = c2_46182; !truthy(t85321) ? t85321 : Value(less(f5706(c2_46182, speedOf_46043, D11_46020), Value(0.0), 3)); }); !truthy(t85324) ? t85324 : ({ Value t85323 = G.SPEED3_5687; element(t85323, ({ const Value t85322[] = {get(c2_46182, NM(495), SITE(54011))}; call(G.bodyOf_127, undefined, t85322, uint32_t(1)); })); }); })) ? f5713(s2_46176, c2_46182, undefined, round53_46030, speedOf_46043, D11_46020, wrecks_46047, worth3_46031) : null); Value d_46185 = f5717(s2_46176, stamp3_46023);
return made(SHAPE(897), {TX(3297), k_46179, C7_46180, get(q2_46178, NM(104), SITE(54012)), ({ Value t85326; t85326 = ({ const Value t85327 = c2_46182; if (t85327.none()) goto L85325; get(t85327, NM(495), SITE(54013)); }); L85325: t85326; }), (truthy(c2_46182) ? ({ const Value t85328 = D11_46020; ({ const Value t85329[] = {c2_46182}; invoke(t85328, NM(2172), SITE(54014), t85329, uint32_t(1)); }); }) : Value(0.0)), ({ Value t85331; t85331 = ({ const Value t85332 = c2_46182; if (t85332.none()) goto L85330; get(t85332, NM(80), SITE(54015)); }); L85330: t85331; }), c2_46182, ({ const Value t85336 = t_46184; !truthy(t85336) ? t85336 : ({ Obj* t85333 = object(2); copyInto(t85333, t_46184); t85333->put(NM(2233), ({ const Value t85334 = get(t_46184, NM(2233), SITE(54016)); ({ const Value t85335[] = {Value(function(w5745, "", 1, {D11_46020, s2_46176}, 2))}; invoke(t85334, NM(16), SITE(54017), t85335, uint32_t(1)); }); })); Value{t85333}; }); }), get(q2_46178, NM(2235), SITE(54018)), d_46185, get(k_46179, NM(91), SITE(54019)), glue({d_46185, TX(2834), get(C7_46180, NM(91), SITE(54020))}), (equal(d_46185, TX(3292)) ? TX(3327) : get(C7_46180, NM(2259), SITE(54021))), ({ const Value t85338 = ({ Value t85337 = get(get(s2_46176, NM(2075), SITE(54022)), NM(2071), SITE(54023)); element(t85337, get(q2_46178, NM(80), SITE(54024))); }); truthy(t85338) ? t85338 : null; }), ({ const Value t85342 = ({ Value t85340; t85340 = ({ const Value t85341 = get(get(s2_46176, NM(2075), SITE(54025)), NM(1305), SITE(54026)); if (t85341.none()) goto L85339; element(t85341, get(q2_46178, NM(80), SITE(54027))); }); L85339: t85340; }); truthy(t85342) ? t85342 : null; }), Value(less(f5710(s2_46176), Value(2.0), 3)), f5718(s2_46176, TX(3294), undefined), listed({TX(3166)}), listed({made(SHAPE(845), {TX(2), ({ Arr* t85343 = array(3); t85343->push(({ const Value t85344 = D11_46020; ({ const Value t85345[] = {TX(3328), listed({TX(3297), ({ const Value t85349 = ({ Value t85347; t85347 = ({ const Value t85348 = c2_46182; if (t85348.none()) goto L85346; get(t85348, NM(80), SITE(54028)); }); L85346: t85347; }); !t85349.none() ? t85349 : Value(0.0); })}), made(SHAPE(898), {({ const Value t85353 = ({ Value t85351; t85351 = ({ const Value t85352 = t_46184; if (t85352.none()) goto L85350; get(t85352, NM(2234), SITE(54029)); }); L85350: t85351; }); truthy(t85353) ? t85353 : Value(0.0); }), Value(1.0), Value(true), ({ const Value t85354 = no_46183; truthy(t85354) ? t85354 : (less(get(s2_46176, NM(2106), SITE(54030)), Value(0.0), 0) ? TX(3296) : TX(2)); })})}; invoke(t85344, NM(1252), SITE(54031), t85345, uint32_t(3)); }); })); spread(t85343, ({ const Value t85357 = ({ const Value t85355 = ok2_46181; ({ const Value t85356[] = {Value(function(w5746, "", 1, {c2_46182}, 2))}; invoke(t85355, NM(70), SITE(54032), t85356, uint32_t(1)); }); }); ({ const Value t85358[] = {Value(function(w5747, "", 1, {D11_46020, the2_46038}, 2))}; invoke(t85357, NM(16), SITE(54033), t85358, uint32_t(1)); }); })); t85343->push(({ const Value t85359 = D11_46020; ({ const Value t85360[] = {TX(3329), listed({TX(3330)}), made(SHAPE(850), {TX(3331)})}; invoke(t85359, NM(1252), SITE(54034), t85360, uint32_t(3)); }); })); Value{t85343}; })})})});
}
// pay2 172706
Value f5763(Value s2_46245, Value v_46246, Value what_46247) { 
(void)(v_46246 = Value(Jround(num(v_46246))));
(void)({ const Value t85514 = s2_46245; const Value t85516 = get(t85514, NM(2106), SITE(54193)); const Value t85517 = add(t85516, v_46246); set(t85514, NM(2106), t85517, SITE(54194)); t85517; });
(void)({ Value t85521 = get(s2_46245, NM(2164), SITE(54196)); ({ const Value t85520 = ({ Value t85519 = ({ const Value t85518 = element(get(s2_46245, NM(2164), SITE(54195)), what_46247); truthy(t85518) ? t85518 : Value(0.0); }); add(t85519, v_46246); }); put(t85521, what_46247, t85520); t85520; }); });
if (truthy(v_46246)) {
{
(void)({ const Value t85524 = ({ const Value t85523 = s2_46245; Value t85522 = get(t85523, NM(2239), SITE(54197)); if (!truthy(t85522)) { t85522 = Value(array()); set(t85523, NM(2239), t85522, SITE(54198)); } t85522; }); ({ const Value t85525[] = {listed({what_46247, v_46246})}; invoke(t85524, NM(2), SITE(54199), t85525, uint32_t(1)); }); });
if (truthy(get(s2_46245, NM(2240), SITE(54200)))) {
(void)({ const Value t85528 = ({ const Value t85527 = get(s2_46245, NM(2240), SITE(54203)); Value t85526 = get(t85527, NM(2239), SITE(54201)); if (!truthy(t85526)) { t85526 = Value(array()); set(t85527, NM(2239), t85526, SITE(54202)); } t85526; }); ({ const Value t85529[] = {listed({what_46247, v_46246})}; invoke(t85528, NM(2), SITE(54204), t85529, uint32_t(1)); }); });
}
}
}
return v_46246;
}
Value w5763(const Call& c) { (void)c;  return Value(f5763(c[0], c[1], c[2])); }
// function 173261
Value w5827(const Call& c) { (void)c;   const Value s2_46464 = c.fn->held_()[0];  Value l_46476 = c[0]; 
return Value(({ Value t86351 = get(l_46476, NM(774), SITE(54883)); less(t86351, Value(Jmax(1200.0, num(get(s2_46464, NM(2106), SITE(54884))))), 2); }));
}
// function 176557
Value w6049(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47275 = c[0]; 
(void)({ const Value t89215 = p3_47275; ({ const Value t89216[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(4151)}; invoke(t89215, NM(61), SITE(57574), t89216, uint32_t(5)); }); });
(void)({ const Value t89217 = p3_47275; ({ const Value t89218[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(4152), Value(0.0)}; invoke(t89217, NM(61), SITE(57575), t89218, uint32_t(6)); }); });
(void)({ const Value t89219 = p3_47275; ({ const Value t89220[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(996), {G.INK9_5997, TX(4153)})}; invoke(t89219, NM(1137), SITE(57576), t89220, uint32_t(5)); }); });
(void)({ const Value t89221 = p3_47275; ({ const Value t89222[] = {TX(4154), Value(0.0), Value((-0.54)), Value(0.1), TX(4134)}; invoke(t89221, NM(174), SITE(57577), t89222, uint32_t(5)); }); });
(void)({ const Value t89223 = p3_47275; ({ const Value t89224[] = {TX(4155), Value(0.0), Value((-0.62)), Value(0.055), TX(4134), TX(11), Value(500.0)}; invoke(t89223, NM(174), SITE(57578), t89224, uint32_t(7)); }); });
(void)({ const Value t89225 = p3_47275; ({ const Value t89226[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(4113), Value(0.0)}; invoke(t89225, NM(124), SITE(57579), t89226, uint32_t(3)); }); });
return undefined;
}
// function 176638
Value w6075(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47327 = c[0]; 
return ({ const Value t89347[] = {p2_47327, Value(0.14), TX(1864)}; call(G.spanner_2439, undefined, t89347, uint32_t(3)); });
}
// cat 177260
Value f6103(Value p_47444, Value t_47445, Value s2_47446) { if (missing(s2_47446)) s2_47446 = Value(object()); 
Value f3_47447 = TX(4227); double tail4_47448 = (std::sin((num(t_47445) * 1.3)) * 0.05); bool blink2_47449 = (Jmod(num(t_47445), 5.3) < 0.15); Value up6_47450 = get(s2_47446, NM(2410), SITE(57850));
(void)({ const Value t89614 = p_47444; ({ const Value t89615[] = {glue({TX(4228), Value((0.37 + tail4_47448)), TX(4229), Value((0.36 + tail4_47448)), TX(4230), Value((0.33 + tail4_47448)), TX(4231)}), Value(0.0), f3_47447, Value(0.035)}; invoke(t89614, NM(550), SITE(57851), t89615, uint32_t(4)); }); });
(void)({ const Value t89616 = p_47444; ({ const Value t89617[] = {TX(4232), f3_47447}; invoke(t89616, NM(550), SITE(57852), t89617, uint32_t(2)); }); });
(void)({ const Value t89618 = p_47444; ({ const Value t89619[] = {TX(4233), f3_47447}; invoke(t89618, NM(550), SITE(57853), t89619, uint32_t(2)); }); });
(void)({ const Value t89620 = p_47444; ({ const Value t89621[] = {TX(4234), f3_47447, f3_47447, Value(0.008)}; invoke(t89620, NM(550), SITE(57854), t89621, uint32_t(4)); }); });
(void)({ const Value t89622 = p_47444; ({ const Value t89623[] = {TX(4235), TX(4236), Value(0.0)}; invoke(t89622, NM(550), SITE(57855), t89623, uint32_t(3)); }); });
for (Walk t89624(listed({Value(0.065), Value(0.13)})); t89624.next();) { Value a2_47451 = t89624.now();
if (blink2_47449) { (void)({ const Value t89625 = p_47444; ({ const Value t89626[] = {listed({listed({Value((num(a2_47451) - 0.014)), Value(0.2)}), listed({add(a2_47451, Value(0.014)), Value(0.2)})}), TX(1864), Value(0.006)}; invoke(t89625, NM(117), SITE(57856), t89626, uint32_t(3)); }); });
 } else { (void)({ const Value t89627 = p_47444; ({ const Value t89628[] = {a2_47451, Value(0.2), Value(0.015), Value((truthy(up6_47450) ? 0.018 : 0.012)), TX(4237), Value(0.0)}; invoke(t89627, NM(549), SITE(57857), t89628, uint32_t(6)); }); });
 }
}
(void)({ const Value t89629 = p_47444; ({ const Value t89630[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(4238), Value(0.0)}; invoke(t89629, NM(124), SITE(57858), t89630, uint32_t(3)); }); });
return undefined;
}
Value w6103(const Call& c) { (void)c;  return Value(f6103(c[0], c[1], c[2])); }
// garden2 178077
Value f6178(Value p_47719, double w_47720, double h4_47721, Value s2_47722, Value t_47723) { Globals& G = *now_; 
Value d_47724 = ({ const Value t90220[] = {({ const Value t90221 = get(s2_47722, NM(488), SITE(58170)); !t90221.none() ? t90221 : Value(14.0); })}; call(G.dayOf4_5993, undefined, t90220, uint32_t(1)); }); Value wet7_47725 = ({ const Value t90222 = get(s2_47722, NM(754), SITE(58171)); truthy(t90222) ? t90222 : Value(0.0); }); Value up6_47727 = ({ const Value t90223[] = {({ const Value t90224[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_47724}; call(G.mixc16_6094, undefined, t90224, uint32_t(3)); }), ({ const Value t90225 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t90226[] = {Value(function(w6181, "", 1, {d_47724}, 2))}; invoke(t90225, NM(16), SITE(58172), t90226, uint32_t(1)); }); }), Value((truthy(wet7_47725) ? 0.7 : 0.0))}; call(G.mixc16_6094, undefined, t90223, uint32_t(3)); }); Value lo_47728 = ({ const Value t90227[] = {({ const Value t90228[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_47724}; call(G.mixc16_6094, undefined, t90228, uint32_t(3)); }), ({ const Value t90229 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t90230[] = {Value(function(w6182, "", 1, {d_47724}, 2))}; invoke(t90229, NM(16), SITE(58173), t90230, uint32_t(1)); }); }), Value((truthy(wet7_47725) ? 0.7 : 0.0))}; call(G.mixc16_6094, undefined, t90227, uint32_t(3)); }); Value z_47729 = get(s2_47722, NM(1460), SITE(58174));
(void)({ const Value t90231 = p_47719; ({ const Value t90232[] = {Value(0.0), Value(0.0), Value(w_47720), Value(h4_47721), Value(function(w6183, "", 1, {Value(w_47720), Value(h4_47721), lo_47728, up6_47727, wet7_47725, z_47729, t_47723, s2_47722, d_47724}, 2))}; invoke(t90231, NM(121), SITE(58175), t90232, uint32_t(5)); }); });
for (Walk t90233(listed({Value(1.0), Value(2.0)})); t90233.next();) { Value a2_47757 = t90233.now();
(void)({ const Value t90234 = p_47719; ({ const Value t90235[] = {Value((((w_47720 * num(a2_47757)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_47721), TX(4339), Value(0.0)}; invoke(t90234, NM(61), SITE(58176), t90235, uint32_t(6)); }); });
}
for (Walk t90236(listed({Value(1.0), Value(2.0), Value(3.0)})); t90236.next();) { Value b_47758 = t90236.now();
(void)({ const Value t90237 = p_47719; ({ const Value t90238[] = {Value(0.0), Value(({ double t90239 = ((h4_47721 * num(b_47758)) / 4.0); (t90239 - (equal(b_47758, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_47720), Value((equal(b_47758, Value(2.0)) ? 0.04 : 0.022)), TX(4339), Value(0.0)}; invoke(t90237, NM(61), SITE(58177), t90238, uint32_t(6)); }); });
}
(void)({ const Value t90240 = p_47719; ({ const Value t90241[] = {listed({listed({Value(0.05), Value((h4_47721 * 0.95))}), listed({Value(0.16), Value((h4_47721 * 0.6))})}), TX(4366), Value(0.04)}; invoke(t90240, NM(117), SITE(58178), t90241, uint32_t(3)); }); });
return undefined;
}
// function 179427
Value w6267(const Call& c) { (void)c;   const Value w_48053 = c.fn->held_()[0]; const Value k_48050 = c.fn->held_()[1]; const double top3_48059 = num(c.fn->held_()[2]); const Value X_48051 = c.fn->held_()[3]; const Value P15_48047 = c.fn->held_()[4];  Value p2_48073 = c[0]; 
double L5_48074 = (num(w_48053) / num(k_48050)); double up6_48075 = (top3_48059 / num(k_48050));
{ double y_48076 = 0.2;
for (; (y_48076 < up6_48075); (void)(y_48076 = (y_48076 + 0.16))) {
(void)({ const Value t91323 = p2_48073; ({ const Value t91324[] = {listed({listed({Value(0.0), Value(y_48076)}), listed({Value(L5_48074), Value(y_48076)})}), TX(4517), Value(0.012)}; invoke(t91323, NM(117), SITE(58754), t91324, uint32_t(3)); }); });
} }
{ double a2_48077 = (Jmod((num(({ const Value t91326[] = {get(P15_48047, NM(186), SITE(58755))}; call(X_48051, undefined, t91326, uint32_t(1)); })) / num(k_48050)), 1.2) - 1.2);
for (; (a2_48077 < L5_48074); (void)(a2_48077 = (a2_48077 + 1.2))) {
{
(void)({ const Value t91327 = p2_48073; ({ const Value t91328[] = {Value(a2_48077), Value(0.1), Value(0.07), Value(up6_48075), TX(4518), Value(0.0)}; invoke(t91327, NM(61), SITE(58756), t91328, uint32_t(6)); }); });
(void)({ const Value t91329 = p2_48073; ({ const Value t91330[] = {listed({listed({Value((a2_48077 + 0.07)), Value((0.1 + (up6_48075 * 0.55)))}), listed({Value((a2_48077 + 0.6)), Value(0.1)})}), TX(4518), Value(0.05)}; invoke(t91329, NM(117), SITE(58757), t91330, uint32_t(3)); }); });
}
} }
{ double n3_48078 = 0.0;
for (; (n3_48078 < 5.0); (n3_48078 = (n3_48078 + 1.0))) {
(void)({ const Value t91332 = p2_48073; ({ const Value t91333[] = {Value(Jmod(((n3_48078 * 1.73) + 0.4), L5_48074)), Value((up6_48075 * (0.35 + (0.13 * Jmod(n3_48078, 4.0))))), Value(0.05), Value(0.012), TX(4519), Value(0.0)}; invoke(t91332, NM(61), SITE(58758), t91333, uint32_t(6)); }); });
} }
return undefined;
}
// function 179562
Value w6289(const Call& c) { (void)c;     Value p2_48115 = c[0]; 
return ({ const Value t91449 = listed({listed({TX(4558), TX(1900)}), listed({TX(4559), TX(4147)}), listed({TX(4560), TX(1829)})}); ({ const Value t91450[] = {Value(function(w6290, "", 2, {p2_48115}, 2))}; invoke(t91449, NM(21), SITE(58817), t91450, uint32_t(1)); }); });
}
// function 180994
Value w6434(const Call& c) { (void)c;   const Value h4_48513 = c.fn->held_()[0];  Value p_48516 = c[0]; 
if (equal(get(h4_48513, NM(361), SITE(59374)), TX(1375))) {
(void)({ const Value t92430 = p_48516; ({ const Value t92431[] = {Value((num(get(h4_48513, NM(7), SITE(59375))) - 0.34)), Value(1.0), Value(function(w6435, "", 1, {}, 2))}; invoke(t92430, NM(664), SITE(59376), t92431, uint32_t(3)); }); });
}
return undefined;
}
// at 181021
Value w6446(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48547 = c.fn->held_()[0]; const Value P15_48546 = c.fn->held_()[1]; const double t0_48549 = num(c.fn->held_()[2]); const Value d_48545 = c.fn->held_()[3]; const double x02_48550 = num(c.fn->held_()[4]);  Value t_48557 = c[0]; 
double dx_48558 = f6443(t_48557); Value m3_48559 = ({ Value t92478 = listed({listed({Value(0.0), get(G22_48547, NM(186), SITE(59403)), TX(500), made(SHAPE(1059), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G22_48547, NM(186), SITE(59404))) - 0.1)), TX(500), made(SHAPE(560), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G22_48547, NM(394), SITE(59405))) - 0.3)), TX(1382), made(SHAPE(1073), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G22_48547, NM(394), SITE(59406))) - 0.3)), TX(1442), made(SHAPE(1073), {Value(1.0), Value((-1.0))})})}); f6104(t_48557, TX(3154), t92478, Value(object())); }); Value h4_48560 = ({ Value t92479 = listed({listed({Value(0.0), add(get(P15_48546, NM(595), SITE(59407)), Value(0.5)), TX(500)}), listed({Value(4.6), add(get(P15_48546, NM(595), SITE(59408)), Value(0.5)), TX(500)}), listed({Value(7.6), add(get(G22_48547, NM(166), SITE(59409)), Value(0.5)), TX(1209)})}); f6104(t_48557, TX(4644), t92479, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1074), {made(SHAPE(1075), {Value(dx_48558), Value(less(t_48557, Value(5.0), 0)), Value((dx_48558 / num(get(get(G22_48547, NM(149), SITE(59410)), NM(61), SITE(59411))))), Value((dx_48558 / num(get(get(G22_48547, NM(149), SITE(59412)), NM(61), SITE(59413))))), Value(0.0), Value(true), ({ const Value t92480[] = {Value(0.035), Value(G.UP_6217), ({ const Value t92481[] = {t_48557, Value(t0_48549), Value((t0_48549 + 0.25))}; call(G.S37_6193, undefined, t92481, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92480, uint32_t(3)); }), Value((less(t_48557, Value(t0_48549), 0) ? (0.012 * std::sin((num(t_48557) * 40.0))) : 0.0))}), ({ const Value t92482 = listed({(truthy(get(m3_48559, NM(1135), SITE(59414))) ? null : m3_48559), h4_48560}); ({ const Value t92483[] = {global(NM(332), SITE(59415))}; invoke(t92482, NM(70), SITE(59416), t92483, uint32_t(1)); }); }), (less(t_48557, Value(t0_48549), 0) ? listed({({ const Value t92484[] = {d_48545, G22_48547, Value(0.035), Value(dx_48558), Value(0.0), made(SHAPE(1071), {Value(1.0), t_48557})}; call(G.ghost_6218, undefined, t92484, uint32_t(6)); })}) : listed({({ const Value t92485[] = {d_48545, G22_48547, Value(G.UP_6217), Value(dx_48558), Value(0.0), made(SHAPE(1059), {Value(1.0)})}; call(G.ghost_6218, undefined, t92485, uint32_t(6)); })})), (less(t_48557, Value(t0_48549), 0) ? Value(array()) : listed({Value(function(w6447, "", 1, {t_48557, Value(t0_48549), Value(x02_48550), G22_48547}, 2))})), Value(function(w6449, "fx", 2, {t_48557, Value(t0_48549), Value(x02_48550), G22_48547}, 2))});
}
// function 181153
Value w6495(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48678 = c.fn->held_()[0]; const Value up6_48684 = c.fn->held_()[1]; const double s2_48680 = num(c.fn->held_()[2]);  Value p2_48695 = c[0]; 
return ({ const Value t92734[] = {p2_48695, t_48678, up6_48684, Value((s2_48680 > 3.7))}; call(G.loader_6207, undefined, t92734, uint32_t(4)); });
}
// bottle 181673
Value f6604(Value c2_49130) { Globals& G = *now_; 
const Value t93543 = c2_49130; needObject(t93543); Value G22_49131 = get(t93543, NM(703), SITE(60078)); Value x02_49132 = add(element(get(G22_49131, NM(1073), SITE(60079)), 0.0), Value(0.12)); double sx_49133 = ({ Value t93544 = add(element(get(G22_49131, NM(1073), SITE(60080)), 0.0), Value(0.78)); Jmin(num(t93544), (num(element(get(G22_49131, NM(1073), SITE(60081)), 1.0)) - 0.28)); }); Value y_49134 = add(get(G22_49131, NM(796), SITE(60082)), Value(0.1));
return made(SHAPE(1003), {TX(4817), listed({Value(sx_49133), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_49130, NM(425), SITE(60083)), TX(4817)})}), ({ Arr* t93545 = array(4); t93545->push(listed({Value(0.06), TX(1580)})); t93545->push(listed({Value(1.36), TX(4246), Value((-7.0))})); spread(t93545, ({ const Value t93546[] = {({ const Value t93547[] = {Value(1.62), Value(3.2)}; call(G.backs2_6029, undefined, t93547, uint32_t(2)); }), TX(4241)}; call(G.cue_6033, undefined, t93546, uint32_t(2)); })); t93545->push(listed({Value(3.83), TX(1519)})); Value{t93545}; }), Value(function(w6605, "at", 1, {x02_49132, Value(sx_49133), y_49134, c2_49130}, 0))});
}
// at 181691
Value w6609(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49142 = c.fn->held_()[0]; const Value mx_49145 = c.fn->held_()[1]; const Value d_49144 = c.fn->held_()[2]; const Value y_49147 = c.fn->held_()[3]; const bool gas_49146 = truthy(c.fn->held_()[4]);  Value t_49148 = c[0]; 
Value put7_49149 = ({ const Value t93576[] = {t_49148, Value(0.9), Value(1.6)}; call(G.S39_6251, undefined, t93576, uint32_t(3)); }); Value m3_49150 = ({ Value t93577 = get(c2_49142, NM(425), SITE(60096)); Value t93578 = listed({listed({Value(0.0), mx_49145, TX(4391)}), listed({Value(1.65), mx_49145, TX(1563), made(SHAPE(181), {TX(4241)})}), listed({Value(3.2), mx_49145, (equal(get(c2_49142, NM(425), SITE(60097)), TX(3158)) ? TX(1261) : TX(4391))})}); f6104(t_49148, t93577, t93578, made(SHAPE(272), {Value((-num(d_49144)))})); }); Value hx7_49151 = ({ const Value t93579[] = {Value((num(mx_49145) - (num(d_49144) * 0.4))), Value((num(mx_49145) - (num(d_49144) * 0.54))), put7_49149}; call(G.mix26_6247, undefined, t93579, uint32_t(3)); }); Value hy2_49152 = ({ const Value t93580[] = {Value(1.34), Value((num(y_49147) - 0.12)), put7_49149}; call(G.mix26_6247, undefined, t93580, uint32_t(3)); });
if (less(t_49148, Value(1.65), 0)) {
(void)f6105(m3_49150, hx7_49151, hy2_49152, made(SHAPE(1011), {Value(1.0)}));
} else {
if (less(t_49148, Value(3.2), 0)) {
{
(void)({ const Value t93581 = made(SHAPE(1135), {Value(0.6)}); set(m3_49150, NM(876), t93581, SITE(60098)); t93581; });
(void)({ double t93583 = (num(mx_49145) - (num(d_49144) * 0.5)); f6105(m3_49150, Value(t93583), add(y_49147, Value((0.03 * num(({ const Value t93582[] = {t_49148, Value(1.72)}; call(G.swing2_6028, undefined, t93582, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1125), {made(SHAPE(1126), {Value(({ Value t93586 = ({ const Value t93584[] = {t_49148, Value(0.06), Value(0.42)}; call(G.S39_6251, undefined, t93584, uint32_t(3)); }); (num(t93586) * (1.0 - num(({ const Value t93585[] = {t_49148, Value(3.5), Value(3.85)}; call(G.S39_6251, undefined, t93585, uint32_t(3)); })))); }))}), listed({m3_49150}), listed({Value(function(w6610, "", 1, {t_49148, hx7_49151, hy2_49152, Value(gas_49146)}, 2))})});
}
// make5 181833
Value f6639(Value id_49270, Value c2_49271) { Globals& G = *now_; 
if (truthy(({ const Value t93772 = ({ const bool t93770 = equal(id_49270, TX(4240)); !t93770 ? Value(t93770) : get(c2_49271, NM(806), SITE(60217)); }); !truthy(t93772) ? t93772 : ({ const Value t93771[] = {get(get(c2_49271, NM(806), SITE(60218)), NM(495), SITE(60219))}; call(G.stubs_2499, undefined, t93771, uint32_t(1)); }); }))) {
(void)(id_49270 = TX(4817));
}
Value G22_49272 = get(c2_49271, NM(703), SITE(60220)); Value own9_49273 = ({ Value t93774; t93774 = ({ const Value t93776 = ({ Value t93775 = G.OWN9_6232; element(t93775, get(c2_49271, NM(673), SITE(60221))); }); if (t93776.none()) goto L93773; const Value t93777 = get(t93776, NM(2190), SITE(60222)); if (t93777.none()) goto L93773; ({ const Value t93778[] = {id_49270, c2_49271, G.ACTS2_6268}; call(t93777, t93776, t93778, uint32_t(3)); }); }); L93773: t93774; });
if (truthy(own9_49273)) {
return own9_49273;
}
if (truthy(get(G22_49272, NM(461), SITE(60223)))) {
{
if (truthy(({ const Value t93779 = listed({TX(1563), TX(3005), TX(3006), TX(4239), TX(2875)}); ({ const Value t93780[] = {id_49270}; invoke(t93779, NM(443), SITE(60224), t93780, uint32_t(1)); }); }))) {
return f6571(c2_49271, id_49270);
}
if (truthy(({ const Value t93781 = listed({TX(4817), TX(2582), TX(2557), TX(4240), TX(4822)}); ({ const Value t93782[] = {id_49270}; invoke(t93781, NM(443), SITE(60225), t93782, uint32_t(1)); }); }))) {
return ({ Obj* t93783 = object(2); copyInto(t93783, f6571(c2_49271, TX(4239))); t93783->put(NM(210), listed({listed({Value(1.0), get(c2_49271, NM(425), SITE(60226)), ({ const Value t93785 = ({ Value t93784 = made(SHAPE(1148), {TX(2557), TX(2582), TX(4240), TX(4817)}); element(t93784, id_49270); }); truthy(t93785) ? t93785 : TX(4817); })})})); Value{t93783}; });
}
if (equal(id_49270, TX(3019))) {
{
Value a2_49274 = f6571(c2_49271, TX(1563));
return ({ Obj* t93786 = object(9); copyInto(t93786, a2_49274); t93786->put(NM(80), TX(3019)); t93786->put(NM(34), Value(1.0)); t93786->put(NM(85), Value(8.6)); t93786->put(NM(485), listed({Value(0.0), Value(8.6)})); t93786->put(NM(210), listed({listed({Value(0.8), get(c2_49271, NM(425), SITE(60227)), TX(3019)}), listed({Value(6.6), get(c2_49271, NM(425), SITE(60228)), TX(4393)})})); t93786->put(NM(1139), listed({Value(5.6), Value(6.2)})); t93786->put(NM(2412), ({ Arr* t93787 = array(1); spread(t93787, ({ const Value t93790 = ({ const Value t93788 = get(a2_49274, NM(2412), SITE(60229)); ({ const Value t93789[] = {Value(function(w6640, "", 1, {}, 2))}; invoke(t93788, NM(70), SITE(60230), t93789, uint32_t(1)); }); }); ({ const Value t93791[] = {Value(function(w6641, "", 1, {}, 2))}; invoke(t93790, NM(16), SITE(60231), t93791, uint32_t(1)); }); })); Value{t93787}; })); t93786->put(NM(81), Value(function(w6642, "at", 1, {a2_49274, c2_49271}, 2))); Value{t93786}; });
}
}
}
}
return ({ const Value t93794 = ({ const Value t93793 = ({ Value t93792 = G.ACTS2_6268; element(t93792, id_49270); }); truthy(t93793) ? t93793 : get(G.ACTS2_6268, NM(2417), SITE(60232)); }); ({ const Value t93795[] = {c2_49271}; call(t93794, undefined, t93795, uint32_t(1)); }); });
}
// start2 184422
Value f6708(Value c2_49588, Value d_49589) { Globals& G = *now_; 
Value a2_49590 = f6636(TX(3019), ({ Obj* t94396 = object(8); copyInto(t94396, c2_49588); t94396->put(NM(425), ({ const Value t94397[] = {get(d_49589, NM(673), SITE(60698))}; call(G.HOST_6324, undefined, t94397, uint32_t(1)); })); t94396->put(NM(673), get(d_49589, NM(673), SITE(60699))); t94396->put(NM(1223), get(d_49589, NM(1223), SITE(60700))); t94396->put(NM(2419), get(d_49589, NM(2419), SITE(60701))); t94396->put(NM(2420), get(d_49589, NM(2420), SITE(60702))); t94396->put(NM(295), Value(1.0)); t94396->put(NM(1512), get(d_49589, NM(1512), SITE(60703))); Value{t94396}; })); Value said2_49591 = Value(object());
return ({ Obj* t94398 = object(4); copyInto(t94398, a2_49590); t94398->put(NM(1512), get(d_49589, NM(1512), SITE(60704))); t94398->put(NM(210), ({ const Value t94401 = ({ const Value t94399 = get(a2_49590, NM(210), SITE(60705)); ({ const Value t94400[] = {Value(function(w6709, "", 1, {said2_49591, d_49589}, 2))}; invoke(t94399, NM(16), SITE(60706), t94400, uint32_t(1)); }); }); ({ const Value t94402[] = {Value(function(w6711, "", 1, {d_49589}, 2))}; invoke(t94401, NM(70), SITE(60707), t94402, uint32_t(1)); }); })); t94398->put(NM(1150), Value((num(get(a2_49590, NM(85), SITE(60708))) - 0.05))); Value{t94398}; });
}
// text 196929
Value f6896(Value el2_50274, Value s2_50275) { 
if (!equal(get(get(el2_50274, NM(105), SITE(62891)), NM(103), SITE(62892)), s2_50275)) {
{
(void)({ const Value t96639 = s2_50275; set(get(el2_50274, NM(105), SITE(62893)), NM(103), t96639, SITE(62894)); t96639; });
(void)({ const Value t96640 = s2_50275; set(el2_50274, NM(109), t96640, SITE(62895)); t96640; });
(void)({ const Value t96641 = el2_50274; ({ const Value t96642[] = {({ const Value t96643 = global(NM(5), SITE(62896)); ({ const Value t96644[] = {TX(2583)}; invoke(t96643, NM(41), SITE(62897), t96644, uint32_t(1)); }); })}; invoke(t96641, NM(2554), SITE(62898), t96642, uint32_t(1)); }); });
}
}
return undefined;
}
// fuel 84
Value w6950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50408 = c[0]; 
Value v_50409 = get(get(self, NM(806), SITE(64054)), NM(2540), SITE(64055)); double g_50410 = (equal(v_50409, get(G.VOL_11, NM(2666), SITE(64058))) ? 235.215 : ((equal(v_50409, get(G.VOL_11, NM(2658), SITE(64056))) || less(get(self, NM(152), SITE(64057)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_50408, Value(0.0), 3) ? TX(2) : (truthy(g_50410) ? (less(l_50408, Value((g_50410 / 99.0)), 0) ? TX(5374) : glue({({ const Value t97667 = Value((g_50410 / num(l_50408))); ({ const Value t97668[] = {Value((((g_50410 / num(l_50408)) < 10.0) ? 1.0 : 0.0))}; invoke(t97667, NM(437), SITE(64059), t97668, uint32_t(1)); }); }), TX(5375)})) : glue({({ const Value t97669 = l_50408; ({ const Value t97670[] = {Value((less(l_50408, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t97669, NM(437), SITE(64060), t97670, uint32_t(1)); }); }), TX(5376)})));
}
// label 513
Value w6988(const Call& c) { Globals& G = *now_; (void)c;     Value x_50528 = c[0]; Value t_50529 = c[1]; Value px3_50530 = c[2]; Value py2_50531 = c[3]; Value t98092 = c[4]; if (t98092.undef()) t98092 = Value(11.0); Value size2_50532 = t98092; Value t98093 = c[5]; if (t98093.undef()) t98093 = get(G.C_30, NM(215), SITE(64499)); Value color_50533 = t98093; Value t98094 = c[6]; if (t98094.undef()) t98094 = TX(13); Value align_50534 = t98094; Value t98095 = c[7]; if (t98095.undef()) t98095 = Value(500.0); Value w_50535 = t98095; 
(void)({ const Value t98097 = ({ const Value t98096[] = {size2_50532, w_50535}; call(G.F_31, undefined, t98096, uint32_t(2)); }); set(x_50528, NM(26), t98097, SITE(64500)); t98097; });
(void)({ const Value t98098 = color_50533; set(x_50528, NM(27), t98098, SITE(64501)); t98098; });
(void)({ const Value t98099 = align_50534; set(x_50528, NM(31), t98099, SITE(64502)); t98099; });
(void)({ const Value t98100[] = {x_50528, t_50529, px3_50530, py2_50531}; call(G.ink_55, undefined, t98100, uint32_t(4)); });
(void)({ const Value t98101 = TX(13); set(x_50528, NM(31), t98101, SITE(64503)); t98101; });
return undefined;
}
// read 543
Value w6991(const Call& c) { Globals& G = *now_; (void)c;     const Value t98119 = listOf(c[0]); Value k_50538 = element(t98119, 0.0); Value name_50539 = element(t98119, 1.0); Value unit5_50540 = element(t98119, 2.0); Value dec_50541 = element(t98119, 3.0); Value top3_50542 = element(t98119, 4.0); Value t98120 = element(t98119, 5.0); if (t98120.undef()) t98120 = Value(0.0); Value warn_50543 = t98120; Value t98121 = element(t98119, 6.0); if (t98121.undef()) t98121 = Value(0.0); Value alarm_50544 = t98121; Value t98122 = element(t98119, 7.0); if (t98122.undef()) t98122 = Value(0.0); Value low9_50545 = t98122; Value t98123 = element(t98119, 8.0); if (t98123.undef()) t98123 = Value(1.0); Value mul3_50546 = t98123; 
if (!truthy(element(get(G.U_21, NM(806), SITE(64528)), unit5_50540))) {
return listed({k_50538, name_50539, unit5_50540, dec_50541, top3_50542, warn_50543, alarm_50544, low9_50545, mul3_50546, Value(0.0)});
}

return listed({k_50538, name_50539, ({ const Value t98124 = G.U_21; ({ const Value t98125[] = {unit5_50540}; invoke(t98124, NM(91), SITE(64529), t98125, uint32_t(1)); }); }), ({ const Value t98126 = G.U_21; ({ const Value t98127[] = {unit5_50540, dec_50541}; invoke(t98126, NM(2664), SITE(64530), t98127, uint32_t(2)); }); }), f6992(top3_50542, unit5_50540), ({ const Value t98128 = warn_50543; !truthy(t98128) ? t98128 : f6992(warn_50543, unit5_50540); }), ({ const Value t98129 = alarm_50544; !truthy(t98129) ? t98129 : f6992(alarm_50544, unit5_50540); }), (truthy(({ const Value t98130 = low9_50545; truthy(t98130) ? t98130 : element(element(get(G.U_21, NM(806), SITE(64531)), unit5_50540), 2.0); })) ? f6992(low9_50545, unit5_50540) : Value(0.0)), Value((num(mul3_50546) * num(element(element(get(G.U_21, NM(806), SITE(64532)), unit5_50540), 0.0)))), ({ const Value t98131 = element(element(get(G.U_21, NM(806), SITE(64533)), unit5_50540), 2.0); truthy(t98131) ? t98131 : Value(0.0); })});
}
// value 905
Value w7052(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50762 = c[0]; Value t_50763 = c[1]; Value calm2_50764 = c[2]; 
const Value t98594 = listOf(c2_50762); Value k_50765 = element(t98594, 0.0); Value name_50766 = element(t98594, 1.0); Value unit5_50767 = element(t98594, 2.0); Value dec_50768 = element(t98594, 3.0); Value top3_50769 = element(t98594, 4.0); Value t98595 = element(t98594, 5.0); if (t98595.undef()) t98595 = Value(0.0); Value warn_50770 = t98595; Value t98596 = element(t98594, 6.0); if (t98596.undef()) t98596 = Value(0.0); Value alarm_50771 = t98596; Value t98597 = element(t98594, 7.0); if (t98597.undef()) t98597 = Value(0.0); Value low__50772 = t98597; Value t98598 = element(t98594, 8.0); if (t98598.undef()) t98598 = Value(1.0); Value mul3_50773 = t98598; Value t98599 = element(t98594, 9.0); if (t98599.undef()) t98599 = Value(0.0); Value plus2_50774 = t98599; Value v_50775 = add(Value((num(({ const Value t98600 = element(t_50763, k_50765); !t98600.none() ? t98600 : Value(0.0); })) * num(mul3_50773))), plus2_50774); Value q2_50776 = ({ const Value t98601[] = {k_50765, v_50775, warn_50770, alarm_50771}; call(G.worry_119, undefined, t98601, uint32_t(4)); }); Value a2_50777 = ({ const Value t98602[] = {top3_50769, dec_50768}; call(G.fix_32, undefined, t98602, uint32_t(2)); }); Value b_50778 = ({ const Value t98603[] = {low__50772, dec_50768}; call(G.fix_32, undefined, t98603, uint32_t(2)); });
return listed({name_50766, ({ const Value t98604[] = {({ const Value t98605 = calm2_50764; ({ const Value t98606[] = {k_50765, v_50775, Value((num(top3_50769) - num(low__50772))), dec_50768}; invoke(t98605, NM(81), SITE(64908), t98606, uint32_t(4)); }); }), dec_50768}; call(G.fix_32, undefined, t98604, uint32_t(2)); }), unit5_50767, ((equal(k_50765, TX(5417)) && less(element(t_50763, k_50765), Value(0.7), 0)) ? get(G.C_30, NM(24), SITE(64909)) : (equal(q2_50776, get(G.C_30, NM(211), SITE(64911))) ? get(G.C_30, NM(39), SITE(64910)) : q2_50776)), (({ Value t98607 = lengthOf(b_50778, SITE(64912)); less(t98607, lengthOf(a2_50777, SITE(64913)), 1); }) ? b_50778 : a2_50777)});
}
// function 1075
Value w7089(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50855 = c.fn->held_()[0]; const Value G22_50835 = c.fn->held_()[1]; const double cw_50881 = num(c.fn->held_()[2]); const double y2_50880 = num(c.fn->held_()[3]); const Value h4_50833 = c.fn->held_()[4]; const double fz_50882 = num(c.fn->held_()[5]); const Value grey2_50839 = c.fn->held_()[6];  Value q2_50902 = c[0]; Value i_50903 = c[1]; 
return ({ const Value t98902[] = {x_50855, q2_50902, ({ Value t98903 = get(G22_50835, NM(7), SITE(65250)); add(t98903, Value((less(i_50903, Value(1.0), 1) ? cw_50881 : 0.0))); }), Value((truthy(double(i32(num(i_50903)) & i32(1.0))) ? y2_50880 : (num(h4_50833) - 70.0))), Value(fz_50882), grey2_50839}; call(G.figure_105, undefined, t98902, uint32_t(6)); });
}
// function 1116
Value w7096(const Call& c) { (void)c;   const double dot4_50929 = num(c.fn->held_()[0]); const double minus_50930 = num(c.fn->held_()[1]); const double n3_50928 = num(c.fn->held_()[2]);  Value a2_50938 = c[0]; Value c2_50939 = c[1]; 
return add(a2_50938, Value((equal(c2_50939, TX(2883)) ? dot4_50929 : (equal(c2_50939, TX(114)) ? minus_50930 : n3_50928))));
}
// function 2326
Value w7216(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51663 = c.fn->held_()[0]; const Value N8_51668 = c.fn->held_()[1];  Value f3_51672 = c[0]; Value i_51673 = c[1]; 
return ({ const Value t100747 = p_51663; ({ const Value t100748[] = {element(element(get(self, NM(1253), SITE(66501)), i_51673), 0.0), element(element(get(self, NM(1253), SITE(66502)), i_51673), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_51672, N8_51668}; invoke(t100747, NM(2738), SITE(66503), t100748, uint32_t(7)); }); });
}
// live 2806
Value w7255(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51199 = c.fn->held_()[0]; const Value clamp64_51201 = c.fn->held_()[1]; const Value fuel2_51205 = c.fn->held_()[2]; const Value SOFT11_51217 = c.fn->held_()[3]; const Value U2_51210 = c.fn->held_()[4];  Value p_51961 = c[0]; Value S44_51962 = c[1]; Value D11_51963 = c[2]; Value v_51964 = c[3]; 
Value t_51965 = get(v_51964, NM(174), SITE(66916)); Value O2_51966 = TX(5944); const Value t101451 = listOf(get(self, NM(207), SITE(66917))); Value l_51967 = element(t101451, 0.0); Value m3_51968 = element(t101451, 1.0); Value q2_51969 = element(t101451, 2.0); const Value t101452 = listOf(get(self, NM(329), SITE(66918))); Value a2_51970 = element(t101452, 0.0); Value b_51971 = element(t101452, 1.0); Value r4_51972 = element(t101452, 2.0);
(void)({ const Value t101458 = listed({listed({TX(5833), ({ const Value t101453 = get(v_51964, NM(220), SITE(66919)); !truthy(t101453) ? t101453 : Value(!truthy(get(t_51965, NM(2532), SITE(66920)))); })}), listed({TX(5833), ({ const Value t101456 = ({ const Value t101454 = get(v_51964, NM(220), SITE(66921)); !truthy(t101454) ? t101454 : get(t_51965, NM(2532), SITE(66922)); }); !truthy(t101456) ? t101456 : Value(less(({ const Value t101455 = get(t_51965, NM(2695), SITE(66923)); truthy(t101455) ? t101455 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101457 = get(v_51964, NM(220), SITE(66924)); !truthy(t101457) ? t101457 : Value(!!truthy(get(t_51965, NM(2696), SITE(66925)))); })})}); ({ const Value t101459[] = {Value(function(w7256, "", 2, {p_51961, l_51967, m3_51968}, 2))}; invoke(t101458, NM(21), SITE(66926), t101459, uint32_t(1)); }); });
(void)({ Value t101460 = get(v_51964, NM(1110), SITE(66927)); double t101461 = (num(a2_51970) - 1.0); f7148(p_51961, t101460, Value(t101461), add(b_51971, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT11_51217); });
(void)({ Value t101464 = get(v_51964, NM(38), SITE(66928)); f7148(p_51961, t101464, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t101462 = v_51964; ({ const Value t101463[] = {TX(5515), TX(5945)}; invoke(t101462, NM(190), SITE(66929), t101463, uint32_t(2)); }); }), undefined, SOFT11_51217); });
(void)({ const Value t101465 = p_51961; ({ const Value t101466[] = {l_51967, m3_51968, ({ const Value t101467[] = {Value((218.0 - (76.0 * num(({ const Value t101468[] = {({ const Value t101469[] = {t_51965, D11_51963}; call(fuel2_51205, undefined, t101469, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t101468, uint32_t(3)); })))))}; call(clk2_51199, undefined, t101467, uint32_t(1)); }), TX(5537), Value((num(q2_51969) - 5.0)), Value(3.4), O2_51966, Value(10.0)}; invoke(t101465, NM(1512), SITE(66930), t101466, uint32_t(8)); }); });
(void)({ const Value t101470 = p_51961; ({ const Value t101471[] = {l_51967, m3_51968, Value(6.4), TX(5946)}; invoke(t101470, NM(349), SITE(66931), t101471, uint32_t(4)); }); });
(void)({ const Value t101472 = p_51961; ({ const Value t101473[] = {l_51967, m3_51968, Value(6.4), Value(0.8), TX(5947)}; invoke(t101472, NM(48), SITE(66932), t101473, uint32_t(5)); }); });
for (Walk t101474(listed({listed({a2_51970, b_51971, ({ const Value t101476[] = {Value(((-162.0) + (290.0 * num(f7153(v_51964, Value(200.0), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t101476, uint32_t(1)); }), Value((num(r4_51972) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t101477 = p_51961; ({ const Value t101478[] = {S44_51962, get(v_51964, NM(0), SITE(66933))}; invoke(t101477, NM(1502), SITE(66934), t101478, uint32_t(2)); }); }), Value(66.0)})})); t101474.next();) { const Value t101475 = listOf(t101474.now()); Value X_51976 = element(t101475, 0.0); Value y_51977 = element(t101475, 1.0); Value w_51978 = element(t101475, 2.0); Value n3_51979 = element(t101475, 3.0);
{
(void)({ const Value t101479 = p_51961; ({ const Value t101480[] = {X_51976, y_51977, w_51978, TX(5537), n3_51979, Value(4.6), O2_51966, Value(16.0)}; invoke(t101479, NM(1512), SITE(66935), t101480, uint32_t(8)); }); });
(void)({ const Value t101481 = p_51961; ({ const Value t101482[] = {X_51976, y_51977, Value(8.4), TX(5946)}; invoke(t101481, NM(349), SITE(66936), t101482, uint32_t(4)); }); });
(void)({ const Value t101483 = p_51961; ({ const Value t101484[] = {X_51976, y_51977, Value(8.4), Value(1.0), TX(5947)}; invoke(t101483, NM(48), SITE(66937), t101484, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3046
Value w7276(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52115 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2]; const Value N8_52120 = c.fn->held_()[3]; const Value hub2_52121 = c.fn->held_()[4];  Value f3_52122 = c[0]; Value i_52123 = c[1]; 
const Value t101863 = listOf(element(get(self, NM(1253), SITE(67157)), i_52123)); Value X_52124 = element(t101863, 0.0); Value y_52125 = element(t101863, 1.0); Value r4_52126 = element(t101863, 5.0); double q2_52127 = (num(r4_52126) / 26.0);
(void)({ const Value t101864 = p_52115; ({ const Value t101865[] = {X_52124, y_52125, ({ const Value t101866[] = {Value(((-120.0) + (240.0 * num(({ const Value t101867[] = {f3_52122, Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t101867, uint32_t(3)); })))))}; call(clk2_51199, undefined, t101866, uint32_t(1)); }), TX(5537), Value((22.0 * q2_52127)), Value(1.8), N8_52120, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t101864, NM(1512), SITE(67158), t101865, uint32_t(9)); }); });
(void)({ const Value t101868 = p_52115; ({ const Value t101869[] = {X_52124, y_52125, Value((5.0 * q2_52127)), hub2_52121}; invoke(t101868, NM(349), SITE(67159), t101869, uint32_t(4)); }); });
(void)({ const Value t101870 = p_52115; ({ const Value t101871[] = {X_52124, y_52125, Value((5.0 * q2_52127)), Value(0.7), TX(6018)}; invoke(t101870, NM(48), SITE(67160), t101871, uint32_t(5)); }); });
return undefined;
}
// function 3184
Value w7289(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52211 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2]; const Value N8_52216 = c.fn->held_()[3]; const Value H7_52217 = c.fn->held_()[4];  Value f3_52218 = c[0]; Value i_52219 = c[1]; 
const Value t102077 = listOf(element(get(self, NM(1253), SITE(67270)), i_52219)); Value x_52220 = element(t102077, 0.0); Value y_52221 = element(t102077, 1.0); double r4_52222 = (less(i_52219, Value(3.0), 1) ? 13.4 : (truthy(i_52219) ? 9.2 : 12.6));
(void)({ const Value t102078 = p_52211; ({ const Value t102079[] = {x_52220, y_52221, ({ const Value t102080[] = {Value(((-52.0) + (104.0 * num(({ const Value t102081[] = {f3_52218, Value((-0.03)), Value(1.05)}; call(clamp64_51201, undefined, t102081, uint32_t(3)); })))))}; call(clk2_51199, undefined, t102080, uint32_t(1)); }), TX(5566), Value(r4_52222), Value(1.9), N8_52216, Value(3.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102078, NM(1512), SITE(67271), t102079, uint32_t(9)); }); });
(void)({ const Value t102082 = p_52211; ({ const Value t102083[] = {x_52220, y_52221, Value(2.6), H7_52217}; invoke(t102082, NM(349), SITE(67272), t102083, uint32_t(4)); }); });
return undefined;
}
// press 5012
Value w7436(const Call& c) { (void)c;     Value t_53094 = c[0]; Value D11_53095 = c[1]; 
return Value((equal(get(get(D11_53095, NM(1137), SITE(68361)), NM(2058), SITE(68362)), TX(1326)) ? (num(({ const Value t103789 = get(t_53094, NM(16), SITE(68357)); truthy(t103789) ? t103789 : Value(0.0); })) / 1.1) : ({ Value t103791 = add(({ const Value t103790 = get(t_53094, NM(2054), SITE(68358)); truthy(t103790) ? t103790 : Value(0.0); }), Value(0.4)); (num(t103791) / ((num(get(get(D11_53095, NM(1137), SITE(68359)), NM(2054), SITE(68360))) * 1.6) + 0.4)); })));
}
// live 5494
Value w7473(const Call& c) { Globals& G = *now_; (void)c;     Value p_53285 = c[0]; Value S44_53286 = c[1]; Value D11_53287 = c[2]; Value v_53288 = c[3]; 
Value x_53289 = get(p_53285, NM(7), SITE(68815));
(void)({ const Value t104522 = x_53289; invoke(t104522, NM(35), SITE(68816), nullptr, uint32_t(0)); });
(void)({ const Value t104523 = x_53289; invoke(t104523, NM(119), SITE(68817), nullptr, uint32_t(0)); });
(void)({ const Value t104524 = x_53289; ({ const Value t104525[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t104524, NM(120), SITE(68818), t104525, uint32_t(4)); }); });
(void)({ const Value t104526 = x_53289; ({ const Value t104527[] = {Value(91.0), Value((-8.0))}; invoke(t104526, NM(326), SITE(68819), t104527, uint32_t(2)); }); });
(void)({ const Value t104528 = x_53289; ({ const Value t104529[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_135), Value(true)}; invoke(t104528, NM(275), SITE(68820), t104529, uint32_t(6)); }); });
(void)({ const Value t104530 = x_53289; ({ const Value t104531[] = {TX(194)}; invoke(t104530, NM(121), SITE(68821), t104531, uint32_t(1)); }); });
(void)({ const Value t104532 = p_53285; ({ const Value t104533[] = {Value(84.0), Value(40.0), ({ const Value t104534[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t104535[] = {Value(({ Value t104536 = get(v_53288, NM(1991), SITE(68822)); (num(t104536) / num(get(get(D11_53287, NM(1137), SITE(68823)), NM(2525), SITE(68824)))); }))}; call(G.clamp2_136, undefined, t104535, uint32_t(1)); }))))))}; call(G.clk_137, undefined, t104534, uint32_t(1)); }), TX(5537), Value(40.0), Value(4.4), TX(6328), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104532, NM(1512), SITE(68825), t104533, uint32_t(9)); }); });
(void)({ const Value t104537 = p_53285; ({ const Value t104538[] = {Value((-84.0)), Value(40.0), ({ const Value t104539[] = {Value((200.0 + (132.0 * num(({ const Value t104540[] = {get(v_53288, NM(174), SITE(68826)), D11_53287}; call(G.fuel_157, undefined, t104540, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104539, uint32_t(1)); }), TX(5537), Value(40.0), Value(4.4), TX(6328), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104537, NM(1512), SITE(68827), t104538, uint32_t(9)); }); });
(void)({ const Value t104541 = x_53289; invoke(t104541, NM(40), SITE(68828), nullptr, uint32_t(0)); });
(void)({ const Value t104542 = p_53285; ({ const Value t104543[] = {Value(43.0), Value(57.0), Value(4.6), TX(6322), get(v_53288, NM(224), SITE(68829)), TX(6329)}; invoke(t104542, NM(133), SITE(68830), t104543, uint32_t(6)); }); });
(void)({ const Value t104544 = p_53285; ({ const Value t104545[] = {get(v_53288, NM(38), SITE(68831)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t104546 = v_53288; ({ const Value t104547[] = {TX(5627), TX(6330)}; invoke(t104546, NM(190), SITE(68832), t104547, uint32_t(2)); }); }), TX(6331), made(SHAPE(1299), {Value(18.0)})}; invoke(t104544, NM(2739), SITE(68833), t104545, uint32_t(7)); }); });
(void)({ const Value t104548 = p_53285; ({ const Value t104549[] = {get(v_53288, NM(1110), SITE(68834)), Value(13.0), Value(52.0), Value(13.5), TX(5627), TX(6331), made(SHAPE(1300), {Value(3.0), Value(34.0)})}; invoke(t104548, NM(2739), SITE(68835), t104549, uint32_t(7)); }); });
(void)({ const Value t104550 = p_53285; ({ const Value t104551[] = {get(v_53288, NM(2740), SITE(68836)), Value(13.0), Value(64.0), Value(6.4), TX(6332), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t104550, NM(39), SITE(68837), t104551, uint32_t(6)); }); });
(void)({ const Value t104552 = p_53285; ({ const Value t104553[] = {Value(0.0), Value((-8.0)), ({ const Value t104554 = p_53285; ({ const Value t104555[] = {S44_53286, get(v_53288, NM(0), SITE(68838))}; invoke(t104554, NM(1502), SITE(68839), t104555, uint32_t(2)); }); }), TX(5537), Value(78.0), Value(5.4), TX(6333), Value(0.0)}; invoke(t104552, NM(1512), SITE(68840), t104553, uint32_t(8)); }); });
(void)({ const Value t104556 = p_53285; ({ const Value t104557[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(6334)}; invoke(t104556, NM(349), SITE(68841), t104557, uint32_t(4)); }); });
(void)({ const Value t104558 = p_53285; ({ const Value t104559[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(6335)}; invoke(t104558, NM(48), SITE(68842), t104559, uint32_t(5)); }); });
return undefined;
}
// back 6360
Value w7544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53664 = c[0]; Value S44_53665 = c[1]; Value D11_53666 = c[2]; 
(void)({ const Value t105793 = p_53664; ({ const Value t105794[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1913), TX(5883), Value(1.2)}; invoke(t105793, NM(476), SITE(69624), t105794, uint32_t(8)); }); });
for (Walk t105795(listed({Value((-1.0)), Value(1.0)})); t105795.next();) { Value m3_53670 = t105795.now();
{
(void)({ const Value t105796 = p_53664; ({ const Value t105797[] = {Value((num(m3_53670) * 78.0)), Value(0.0), Value(81.0), TX(5883)}; invoke(t105796, NM(349), SITE(69625), t105797, uint32_t(4)); }); });
(void)({ const Value t105798 = p_53664; ({ const Value t105799[] = {Value((num(m3_53670) * 78.0)), Value(0.0), Value(79.6), ({ const Value t105800 = p_53664; ({ const Value t105801[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5551), TX(5985), TX(6552)}; invoke(t105800, NM(335), SITE(69626), t105801, uint32_t(7)); }); })}; invoke(t105798, NM(349), SITE(69627), t105799, uint32_t(4)); }); });
(void)({ const Value t105802 = p_53664; ({ const Value t105803[] = {Value((num(m3_53670) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6553)}; invoke(t105802, NM(48), SITE(69628), t105803, uint32_t(5)); }); });
(void)({ const Value t105804 = p_53664; ({ const Value t105805[] = {Value((num(m3_53670) * 78.0)), Value(0.0), Value(69.0), TX(5517)}; invoke(t105804, NM(349), SITE(69629), t105805, uint32_t(4)); }); });
(void)({ const Value t105806 = p_53664; ({ const Value t105807[] = {Value((num(m3_53670) * 78.0)), Value(0.0), Value(67.0), TX(6554), TX(5516)}; invoke(t105806, NM(914), SITE(69630), t105807, uint32_t(5)); }); });
}
}
(void)({ const Value t105808 = p_53664; ({ const Value t105809[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5517), TX(6555), Value(1.2)}; invoke(t105808, NM(476), SITE(69631), t105809, uint32_t(8)); }); });
(void)({ const Value t105810 = p_53664; ({ const Value t105811[] = {S44_53665, Value(65.0), made(SHAPE(1341), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6556), TX(6556), Value(0.0)}), TX(6550)})}; invoke(t105810, NM(2733), SITE(69632), t105811, uint32_t(3)); }); });
(void)({ const Value t105812 = p_53664; ({ const Value t105813[] = {S44_53665, get(S44_53665, NM(24), SITE(69633)), get(S44_53665, NM(130), SITE(69634)), Value(64.0), Value(5.0), TX(6550)}; invoke(t105812, NM(1112), SITE(69635), t105813, uint32_t(6)); }); });
(void)({ const Value t105814 = p_53664; ({ const Value t105815[] = {S44_53665, Value(44.0), Value(13.0), TX(6556), made(SHAPE(1296), {G.TALL_164, TX(6557)})}; invoke(t105814, NM(2734), SITE(69636), t105815, uint32_t(5)); }); });
(void)({ const Value t105816 = p_53664; ({ const Value t105817[] = {add(TX(5650), get(S44_53665, NM(2735), SITE(69637))), Value((-78.0)), Value(26.0), Value(7.6), TX(6558)}; invoke(t105816, NM(440), SITE(69638), t105817, uint32_t(5)); }); });
double top3_53667 = ({ Value t105818 = get(get(D11_53666, NM(1137), SITE(69639)), NM(2525), SITE(69640)); (num(t105818) * num(get(G.U_21, NM(152), SITE(69641)))); }); Value st6_53668 = ({ const Value t105821 = ({ const Value t105819 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t105820[] = {Value(function(w7545, "", 1, {Value(top3_53667)}, 2))}; invoke(t105819, NM(208), SITE(69642), t105820, uint32_t(1)); }); }); truthy(t105821) ? t105821 : Value(200.0); }); Value V5_53669 = made(SHAPE(1366), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top3_53667 / num(st6_53668))) * num(st6_53668))), st6_53668, Value(1.0), Value(1000000000.0)});
(void)({ const Value t105822 = V5_53669; set(self, NM(789), t105822, SITE(69643)); t105822; });
(void)({ const Value t105823 = p_53664; ({ const Value t105824[] = {V5_53669, Value(65.0), made(SHAPE(1355), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6556), TX(6556), Value(0.0)})})}; invoke(t105823, NM(2733), SITE(69644), t105824, uint32_t(3)); }); });
(void)({ const Value t105825 = p_53664; ({ const Value t105826[] = {V5_53669, Value(45.0), Value(12.0), TX(6556), made(SHAPE(1311), {G.TALL_164})}; invoke(t105825, NM(2734), SITE(69645), t105826, uint32_t(5)); }); });
(void)({ const Value t105827 = p_53664; ({ const Value t105828[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5517), TX(6559)}; invoke(t105827, NM(476), SITE(69646), t105828, uint32_t(7)); }); });
return undefined;
}
// function 6496
Value w7563(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53734 = c.fn->held_()[0]; const Value S44_53732 = c.fn->held_()[1]; const Value p_53731 = c.fn->held_()[2];  Value i_53742 = c[0]; Value f3_53743 = c[1]; 
if (truthy(({ const Value t106026 = v_53734; ({ const Value t106027[] = {Value((num(f3_53743) * num(get(S44_53732, NM(130), SITE(69780)))))}; invoke(t106026, NM(66), SITE(69781), t106027, uint32_t(1)); }); }))) {
(void)({ const Value t106028 = self; ({ const Value t106029[] = {p_53731, Value((-1.0)), f3_53743, (({ double t106030 = (num(f3_53743) * num(get(S44_53732, NM(130), SITE(69782)))); less(Value(t106030), get(S44_53732, NM(24), SITE(69783)), 3); }) ? TX(5567) : TX(6587))}; invoke(t106028, NM(1726), SITE(69784), t106029, uint32_t(4)); }); });
}
return undefined;
}
// arc 6891
Value w7608(const Call& c) { (void)c;     Value p_53915 = c[0]; Value S44_53916 = c[1]; Value col_53917 = c[2]; 
{ double i_53918 = 0.0;
for (; (i_53918 < 48.0); (i_53918 = (i_53918 + 1.0))) {
{
Value c2_53919 = ({ const Value t106583[] = {Value(({ double t106584 = ((i_53918 + 0.5) / 48.0); (t106584 * num(get(S44_53916, NM(130), SITE(70164)))); }))}; call(col_53917, undefined, t106583, uint32_t(1)); });
if (truthy(c2_53919)) {
(void)({ const Value t106585 = p_53915; ({ const Value t106586[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_53919, add(({ const Value t106587 = p_53915; ({ const Value t106588[] = {S44_53916, Value(({ double t106589 = (i_53918 / 48.0); (t106589 * num(get(S44_53916, NM(130), SITE(70165)))); }))}; invoke(t106587, NM(1502), SITE(70166), t106588, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t106590 = p_53915; ({ const Value t106591[] = {S44_53916, Value(({ double t106592 = ((i_53918 + 1.0) / 48.0); (t106592 * num(get(S44_53916, NM(130), SITE(70167)))); }))}; invoke(t106590, NM(1502), SITE(70168), t106591, uint32_t(2)); }); })) - 0.009))}; invoke(t106585, NM(48), SITE(70169), t106586, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// alarms 7372
Value w7648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54183 = c[0]; Value t_54184 = c[1]; Value l_54185 = c[2]; Value y_54186 = c[3]; Value w_54187 = c[4]; 
if (!less(get(t_54184, NM(449), SITE(70917)), Value(0.0), 1)) {
return undefined;
}
Value race2_54188 = get(G.EYE_113, NM(680), SITE(70918)); Value seen4_54189 = ((equal(get(G.HUD_71, NM(551), SITE(70921)), Value(1.0)) && !truthy(race2_54188)) ? ({ const Value t107263 = ({ const Value t107262[] = {get(self, NM(1137), SITE(70919)), Value(0.0)}; call(G.suits_87, undefined, t107262, uint32_t(2)); }); ({ const Value t107264[] = {Value(function(w7649, "", 1, {}, 2))}; invoke(t107263, NM(16), SITE(70920), t107264, uint32_t(1)); }); }) : Value(array()));
(void)({ const Value t107266 = ({ const Value t107265[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t107265, uint32_t(2)); }); set(x_54183, NM(26), t107266, SITE(70922)); t107266; });
(void)({ const Value t107267 = TX(13); set(x_54183, NM(31), t107267, SITE(70923)); t107267; });
(void)({ const Value t107268 = TX(2629); set(x_54183, NM(1896), t107268, SITE(70924)); t107268; });
Value X_54190 = l_54185;
for (Walk t107269(listed({listed({TX(4146), Value(((!truthy(({ const Value t107271 = G.DRY_5; ({ const Value t107272[] = {get(get(self, NM(1137), SITE(70925)), NM(495), SITE(70926))}; invoke(t107271, NM(84), SITE(70927), t107272, uint32_t(1)); }); })) && (less(get(t_54184, NM(2695), SITE(70928)), Value(0.7), 0) || less(get(t_54184, NM(2533), SITE(70929)), Value(135.0), 1))) && !truthy(({ const Value t107273 = seen4_54189; ({ const Value t107274[] = {(less(get(t_54184, NM(2695), SITE(70930)), Value(0.7), 0) ? TX(5417) : TX(5415))}; invoke(t107273, NM(443), SITE(70931), t107274, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(70932))}), listed({TX(5492), Value(((!truthy(({ const Value t107275 = G.AIR_4; ({ const Value t107276[] = {get(get(self, NM(1137), SITE(70933)), NM(495), SITE(70934))}; invoke(t107275, NM(84), SITE(70935), t107276, uint32_t(1)); }); })) && less(get(t_54184, NM(2694), SITE(70936)), Value(108.0), 1)) && !truthy(({ const Value t107277 = seen4_54189; ({ const Value t107278[] = {TX(5419)}; invoke(t107277, NM(443), SITE(70937), t107278, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(70938))}), listed({TX(6666), Value(less(get(t_54184, NM(1512), SITE(70939)), Value(0.05), 1)), get(G.C_30, NM(24), SITE(70940))}), listed({TX(6696), Value(!truthy(get(t_54184, NM(2532), SITE(70941)))), get(G.C_30, NM(24), SITE(70942))}), listed({TX(6668), Value(less(get(t_54184, NM(1844), SITE(70943)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(70944))}), listed({TX(6697), Value(less(get(t_54184, NM(2533), SITE(70945)), Value(50.0), 0)), get(G.C_30, NM(1110), SITE(70946))}), listed({TX(5491), ({ const Value t107279 = race2_54188; !truthy(t107279) ? t107279 : get(t_54184, NM(2696), SITE(70947)); }), get(G.C_30, NM(32), SITE(70948))})})); t107269.next();) { const Value t107270 = listOf(t107269.now()); Value s2_54192 = element(t107270, 0.0); Value on14_54193 = element(t107270, 1.0); Value c2_54194 = element(t107270, 2.0);
{
if (!truthy(on14_54193)) {
continue;
}
Value W9_54195 = get(({ const Value t107280 = x_54183; ({ const Value t107281[] = {s2_54192}; invoke(t107280, NM(28), SITE(70949), t107281, uint32_t(1)); }); }), NM(29), SITE(70950));
if (({ Value t107282 = add(X_54190, W9_54195); less(t107282, add(l_54185, w_54187), 1); })) {
continue;
}
(void)({ const Value t107283 = (equal(c2_54194, get(G.C_30, NM(24), SITE(70951))) ? G.BLUSH_56 : c2_54194); set(x_54183, NM(27), t107283, SITE(70952)); t107283; });
(void)({ const Value t107284[] = {x_54183, s2_54192, X_54190, y_54186, Value(2.0)}; call(G.ink_55, undefined, t107284, uint32_t(5)); });
(void)(X_54190 = ({ Value t107285 = X_54190; add(t107285, add(W9_54195, Value(7.0))); }));
}
}
return undefined;
}
// TEMPS 7558
Value w7681(const Call& c) { (void)c;     Value p_54317 = c[0]; Value v_54318 = c[1]; Value x_54319 = c[2]; Value y_54320 = c[3]; Value w_54321 = c[4]; Value col_54322 = c[5]; Value dim15_54323 = c[6]; Value t107465 = c[7]; if (t107465.undef()) t107465 = Value(2.5); Value gap3_54324 = t107465; 
(void)({ const Value t107466 = listed({listed({TX(5976), Value(((num(get(v_54318, NM(1592), SITE(71110))) - 40.0) / 90.0)), Value(less(get(v_54318, NM(1592), SITE(71111)), Value(116.0), 1))}), listed({TX(5977), Value(((num(get(v_54318, NM(2533), SITE(71112))) - 40.0) / 110.0)), Value(less(get(v_54318, NM(2533), SITE(71113)), Value(135.0), 1))}), listed({TX(650), get(v_54318, NM(710), SITE(71114)), Value(less(get(v_54318, NM(710), SITE(71115)), Value(0.1), 0))})}); ({ const Value t107467[] = {Value(function(w7682, "", 2, {p_54317, x_54319, y_54320, gap3_54324, dim15_54323, w_54321, col_54322}, 2))}; invoke(t107466, NM(21), SITE(71116), t107467, uint32_t(1)); }); });
return undefined;
}
// function 8042
Value w7737(const Call& c) { (void)c;     Value c3_54530 = c[0]; 
return ({ const bool t107852 = equal(get(c3_54530, NM(152), SITE(71472)), TX(6760)); !t107852 ? Value(t107852) : get(c3_54530, NM(2176), SITE(71473)); });
}
// function 8803
Value w7827(const Call& c) { (void)c;     Value v_54949 = c[0]; 
return Value(less(v_54949, Value(21.5), 1));
}
// function 11278
Value w8060(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56075 = c.fn->held_()[0];  Value s2_56078 = c[0]; 
return ({ const Value t111200[] = {K2_56075, listed({Value(172.0), Value(104.0), Value((num(s2_56078) * 24.0))}), listed({Value(168.0), Value(118.0), Value((num(s2_56078) * 34.0))}), Value(1.2), G.DARK3_418}; call(G.rod_433, undefined, t111200, uint32_t(5)); });
}
// back 13699
Value w8254(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56565 = c[0]; 
(void)f127(P15_56565, 1.0);
(void)({ const Value t113674[] = {P15_56565, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t113674, uint32_t(3)); });
for (Walk t113675(listed({Value(58.0)})); t113675.next();) { Value x_56566 = t113675.now();
{
Value r4_56567 = ({ const Value t113676[] = {listed({Value((num(x_56566) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_56566, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_56566, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_56566) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_444, undefined, t113676, uint32_t(4)); });
(void)({ const Value t113677 = P15_56565; ({ const Value t113678[] = {r4_56567, Value(5.0), TX(119), Value(1.0)}; invoke(t113677, NM(128), SITE(74657), t113678, uint32_t(4)); }); });
{ double y_56568 = 128.0;
for (; (y_56568 < 194.0); (void)(y_56568 = (y_56568 + 11.0))) {
(void)({ const Value t113680 = P15_56565; ({ const Value t113681[] = {glue({TX(89), Value((num(x_56566) - 31.0)), TX(1), Value(y_56568), TX(69), add(x_56566, Value(31.0)), TX(1), Value(y_56568)}), Value(3.4), TX(119), Value(1.0)}; invoke(t113680, NM(128), SITE(74658), t113681, uint32_t(4)); }); });
} }
(void)({ const Value t113682 = P15_56565; ({ const Value t113683[] = {r4_56567, Value(0.8), TX(129), Value(0.5)}; invoke(t113682, NM(128), SITE(74659), t113683, uint32_t(4)); }); });
}
}
(void)({ const Value t113684 = P15_56565; ({ const Value t113685[] = {({ const Value t113686[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx3_445, undefined, t113686, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t113684, NM(129), SITE(74660), t113685, uint32_t(2)); }); });
{ double i_56569 = 0.0;
for (; (i_56569 < 4.0); (i_56569 = (i_56569 + 1.0))) {
(void)({ const Value t113688 = P15_56565; ({ const Value t113689[] = {({ const Value t113690[] = {listed({Value(110.0), Value((130.0 + (i_56569 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_56569 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_56569 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_56569 * 13.0)))})}; call(G.pp_444, undefined, t113690, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t113688, NM(129), SITE(74661), t113689, uint32_t(2)); }); });
} }
(void)f118(P15_56565, 104.0, made(SHAPE(1420), {Value(0.0)}));
return undefined;
}
// fit 14671
Value w8327(const Call& c) { (void)c;     Value tube8_56751 = c[0]; 
(void)({ const Value t114582[] = {listed({listed({Value(72.0), Value(150.0), Value(34.0), Value(3.6), Value(3.6)}), listed({Value(72.0), Value(176.0), Value(34.0), Value(3.6), Value(3.6)})}), TX(652), Value(8.0)}; call(tube8_56751, undefined, t114582, uint32_t(3)); });
(void)({ const Value t114583[] = {listed({listed({Value(72.0), Value(176.0), Value(34.0), Value(5.4), Value(5.4)}), listed({Value(72.0), Value(218.0), Value(34.0), Value(5.4), Value(5.4)})}), TX(6930), Value(10.0), Value(1.0), Value(0.2)}; call(tube8_56751, undefined, t114583, uint32_t(5)); });
(void)({ const Value t114584[] = {listed({listed({Value(72.0), Value(218.0), Value(34.0), Value(3.0), Value(3.0)}), listed({Value(70.0), Value(254.0), Value(34.0), Value(3.0), Value(3.0)})}), TX(361), Value(8.0), Value(1.0), Value(0.1)}; call(tube8_56751, undefined, t114584, uint32_t(5)); });
return undefined;
}
// back 15632
Value w8390(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56941 = c[0]; 
(void)({ const Value t115824[] = {P15_56941, ({ const Value t115825[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t115825, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one_488, undefined, t115824, uint32_t(5)); });
(void)({ const Value t115826 = P15_56941; ({ const Value t115827[] = {({ const Value t115828[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan_447, undefined, t115828, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t115826, NM(116), SITE(75412), t115827, uint32_t(2)); }); });
for (Walk t115829(listed({Value(26.0)})); t115829.next();) { Value x_56942 = t115829.now();
{
(void)({ const Value t115830 = P15_56941; ({ const Value t115831[] = {({ const Value t115832[] = {x_56942, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov3_446, undefined, t115832, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t115830, NM(129), SITE(75413), t115831, uint32_t(2)); }); });
(void)({ const Value t115833 = P15_56941; ({ const Value t115834[] = {({ const Value t115835[] = {x_56942, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov3_446, undefined, t115835, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t115833, NM(129), SITE(75414), t115834, uint32_t(3)); }); });
}
}
(void)({ const Value t115836[] = {P15_56941, TX(60), ({ const Value t115837[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t115837, uint32_t(5)); })}; call(G.strip_564, undefined, t115836, uint32_t(3)); });
(void)({ const Value t115838[] = {P15_56941, TX(143), ({ const Value t115839[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx3_445, undefined, t115839, uint32_t(5)); })}; call(G.strip_564, undefined, t115838, uint32_t(3)); });
(void)({ const Value t115840 = P15_56941; ({ const Value t115841[] = {TX(287), ({ const Value t115842[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx3_445, undefined, t115842, uint32_t(5)); })}; invoke(t115840, NM(133), SITE(75415), t115841, uint32_t(2)); }); });
return undefined;
}
// back 16101
Value w8434(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57037 = c[0]; 
Value e_57038 = ({ const Value t116311[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116311, uint32_t(4)); });
(void)({ const Value t116312 = P15_57037; ({ const Value t116313[] = {e_57038, Value(0.9), TX(123), Value(0.6)}; invoke(t116312, NM(117), SITE(75550), t116313, uint32_t(4)); }); });
(void)({ const Value t116314 = P15_57037; ({ const Value t116315[] = {e_57038, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t116314, NM(127), SITE(75551), t116315, uint32_t(4)); }); });
(void)({ const Value t116316[] = {P15_57037, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_489, undefined, t116316, uint32_t(6)); });
Value m3_57039 = ({ const Value t116317[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx3_445, undefined, t116317, uint32_t(5)); });
(void)({ const Value t116318 = P15_57037; ({ const Value t116319[] = {m3_57039, TX(128)}; invoke(t116318, NM(116), SITE(75552), t116319, uint32_t(2)); }); });
(void)({ const Value t116320 = P15_57037; ({ const Value t116321[] = {m3_57039, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116320, NM(127), SITE(75553), t116321, uint32_t(4)); }); });
(void)({ const Value t116322 = P15_57037; ({ const Value t116323[] = {m3_57039, Value(0.7), TX(70), Value(0.7)}; invoke(t116322, NM(117), SITE(75554), t116323, uint32_t(4)); }); });
for (Walk t116324(listed({Value((-17.0)), Value(17.0)})); t116324.next();) { Value x_57040 = t116324.now();
{
(void)({ const Value t116325 = P15_57037; ({ const Value t116326[] = {({ const Value t116327[] = {x_57040, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116327, uint32_t(3)); }), TX(129)}; invoke(t116325, NM(116), SITE(75555), t116326, uint32_t(2)); }); });
(void)({ const Value t116328 = P15_57037; ({ const Value t116329[] = {({ const Value t116330[] = {x_57040, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116330, uint32_t(3)); }), Value(1.4), TX(70), Value(0.7)}; invoke(t116328, NM(117), SITE(75556), t116329, uint32_t(4)); }); });
(void)({ const Value t116331 = P15_57037; ({ const Value t116332[] = {({ const Value t116333[] = {x_57040, Value(140.0), Value(4.0)}; call(G.ov3_446, undefined, t116333, uint32_t(3)); }), TX(70)}; invoke(t116331, NM(116), SITE(75557), t116332, uint32_t(2)); }); });
}
}
(void)({ const Value t116334[] = {P15_57037, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_569, undefined, t116334, uint32_t(5)); });
(void)({ const Value t116335[] = {P15_57037, Value(112.0), Value(84.0)}; call(G.moontail_567, undefined, t116335, uint32_t(3)); });
(void)({ const Value t116336 = P15_57037; ({ const Value t116337[] = {TX(287), ({ const Value t116338[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx3_445, undefined, t116338, uint32_t(5)); })}; invoke(t116336, NM(133), SITE(75558), t116337, uint32_t(2)); }); });
return undefined;
}
// draw 16611
Value w8469(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57160 = c[0]; 
Value R6_57161 = ({ const Value t117177[] = {TX(7433)}; call(G.m_577, undefined, t117177, uint32_t(1)); });
(void)({ const Value t117178 = P15_57160; ({ const Value t117179[] = {R6_57161, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t117178, NM(117), SITE(75841), t117179, uint32_t(4)); }); });
(void)({ const Value t117180 = P15_57160; ({ const Value t117181[] = {R6_57161, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t117180, NM(117), SITE(75842), t117181, uint32_t(4)); }); });
(void)({ const Value t117182 = P15_57160; ({ const Value t117183[] = {({ const Value t117184[] = {TX(7434)}; call(G.s_576, undefined, t117184, uint32_t(1)); }), Value(3.5), TX(119), Value(1.0)}; invoke(t117182, NM(117), SITE(75843), t117183, uint32_t(4)); }); });
(void)({ const Value t117185 = P15_57160; ({ const Value t117186[] = {({ const Value t117187[] = {TX(7435)}; call(G.s_576, undefined, t117187, uint32_t(1)); }), TX(70)}; invoke(t117185, NM(116), SITE(75844), t117186, uint32_t(2)); }); });
{ double i_57163 = (-2.0);
for (; (i_57163 < 3.0); (i_57163 = (i_57163 + 1.0))) {
(void)({ const Value t117189 = P15_57160; ({ const Value t117190[] = {({ const Value t117191[] = {Value((i_57163 * 2.6)), Value((20.6 - (std::fabs(i_57163) * 0.2))), Value(0.5)}; call(G.ring_579, undefined, t117191, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t117189, NM(116), SITE(75845), t117190, uint32_t(3)); }); });
} }
(void)({ const Value t117192 = P15_57160; ({ const Value t117193[] = {({ const Value t117194[] = {TX(7436)}; call(G.s_576, undefined, t117194, uint32_t(1)); }), TX(119)}; invoke(t117192, NM(129), SITE(75846), t117193, uint32_t(2)); }); });
(void)({ const Value t117195 = P15_57160; ({ const Value t117196[] = {({ const Value t117197[] = {TX(7437)}; call(G.s_576, undefined, t117197, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t117195, NM(116), SITE(75847), t117196, uint32_t(2)); }); });
(void)({ const Value t117198 = P15_57160; ({ const Value t117199[] = {TX(7438), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t117198, NM(117), SITE(75848), t117199, uint32_t(4)); }); });
Value H7_57162 = ({ const Value t117200[] = {TX(7439)}; call(G.m_577, undefined, t117200, uint32_t(1)); });
(void)({ const Value t117201 = P15_57160; ({ const Value t117202[] = {H7_57162, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t117201, NM(116), SITE(75849), t117202, uint32_t(2)); }); });
(void)({ const Value t117203 = P15_57160; ({ const Value t117204[] = {H7_57162, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t117203, NM(127), SITE(75850), t117204, uint32_t(4)); }); });
(void)({ const Value t117205 = P15_57160; ({ const Value t117206[] = {H7_57162, Value(0.35), TX(70), Value(0.8)}; invoke(t117205, NM(117), SITE(75851), t117206, uint32_t(4)); }); });
(void)({ const Value t117207 = P15_57160; ({ const Value t117208[] = {({ const Value t117209[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring_579, undefined, t117209, uint32_t(3)); }), TX(70)}; invoke(t117207, NM(116), SITE(75852), t117208, uint32_t(2)); }); });
(void)({ const Value t117210 = P15_57160; ({ const Value t117211[] = {({ const Value t117212[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring_579, undefined, t117212, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t117210, NM(116), SITE(75853), t117211, uint32_t(3)); }); });
(void)({ const Value t117213 = P15_57160; ({ const Value t117214[] = {({ const Value t117215[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117215, uint32_t(3)); }), TX(59)}; invoke(t117213, NM(116), SITE(75854), t117214, uint32_t(2)); }); });
(void)({ const Value t117216 = P15_57160; ({ const Value t117217[] = {({ const Value t117218[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117218, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117216, NM(117), SITE(75855), t117217, uint32_t(4)); }); });
(void)({ const Value t117219 = P15_57160; ({ const Value t117220[] = {({ const Value t117221[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring_579, undefined, t117221, uint32_t(3)); }), TX(70)}; invoke(t117219, NM(116), SITE(75856), t117220, uint32_t(2)); }); });
(void)({ const Value t117222 = P15_57160; ({ const Value t117223[] = {({ const Value t117224[] = {TX(7440)}; call(G.s_576, undefined, t117224, uint32_t(1)); }), TX(59)}; invoke(t117222, NM(116), SITE(75857), t117223, uint32_t(2)); }); });
(void)({ const Value t117225 = P15_57160; ({ const Value t117226[] = {({ const Value t117227[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box3_580, undefined, t117227, uint32_t(5)); }), TX(70)}; invoke(t117225, NM(129), SITE(75858), t117226, uint32_t(2)); }); });
(void)({ const Value t117228 = P15_57160; ({ const Value t117229[] = {({ const Value t117230[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring_579, undefined, t117230, uint32_t(3)); }), TX(129)}; invoke(t117228, NM(116), SITE(75859), t117229, uint32_t(2)); }); });
return undefined;
}
// function 20001
Value w8591(const Call& c) { (void)c;     Value q2_57832 = c[0]; 
return Value(!equal(get(q2_57832, NM(271), SITE(77384)), Value(1.0)));
}
// fromSide 20041
Value w8607(const Call& c) { Globals& G = *now_; (void)c;     Value key7_57868 = c[0]; Value S44_57869 = c[1]; Value t121333 = c[2]; if (t121333.undef()) t121333 = ({ const Value t121334 = G.BARE_651; ({ const Value t121335[] = {key7_57868}; invoke(t121334, NM(84), SITE(77410), t121335, uint32_t(1)); }); }); Value bare6_57870 = t121333; 
return ({ const Value t121336[] = {add(TX(295), key7_57868), Value(function(w8608, "", 0, {S44_57869, bare6_57870}, 2))}; call(G.shape3_664, undefined, t121336, uint32_t(2)); });
}
// lineTo 23781
Value w8632(const Call& c) { (void)c;   Box* ox_57955 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57956 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57951 = c.fn->held_()[2]; const Value B14_57953 = c.fn->held_()[3]; const Value P15_57954 = c.fn->held_()[4];  Value x_57974 = c[0]; Value y_57975 = c[1]; 
(void)({ Value t121562 = add(x_57974, ox_57955->v); f8630(t121562, add(y_57975, oy_57956->v), B14_57953, P15_57954); });
(void)({ const Value t121563 = p_57951; ({ const Value t121564[] = {add(x_57974, ox_57955->v), add(y_57975, oy_57956->v)}; invoke(t121563, NM(276), SITE(77510), t121564, uint32_t(2)); }); });
return undefined;
}
// function 24028
Value w8671(const Call& c) { (void)c;     Value t_58061 = c[0]; 
return ({ const Value t121780 = regex(TX(466), ""); ({ const Value t121781[] = {t_58061}; invoke(t121780, NM(72), SITE(77664), t121781, uint32_t(1)); }); });
}
// bonnet 25896
Value w8730(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58314 = c[0]; 
Value b_58315 = ({ const Value t122908[] = {TX(8356)}; call(G.shut_739, undefined, t122908, uint32_t(1)); });
(void)({ const Value t122909 = P15_58314; ({ const Value t122910[] = {b_58315, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t122909, NM(127), SITE(78039), t122910, uint32_t(4)); }); });
(void)({ const Value t122911 = P15_58314; ({ const Value t122912[] = {({ const Value t122913[] = {TX(8357)}; call(G.run2_740, undefined, t122913, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t122911, NM(117), SITE(78040), t122912, uint32_t(4)); }); });
(void)({ const Value t122914 = P15_58314; ({ const Value t122915[] = {({ const Value t122916[] = {TX(8358)}; call(G.run2_740, undefined, t122916, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122914, NM(117), SITE(78041), t122915, uint32_t(4)); }); });
(void)({ const Value t122917 = P15_58314; ({ const Value t122918[] = {({ const Value t122919[] = {TX(8359)}; call(G.run2_740, undefined, t122919, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122917, NM(117), SITE(78042), t122918, uint32_t(4)); }); });
for (Walk t122920(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t122920.next();) { Value y_58316 = t122920.now();
(void)({ const Value t122921 = P15_58314; ({ const Value t122922[] = {glue({TX(8360), y_58316, TX(8361)}), Value(0.45), TX(70), Value(0.8)}; invoke(t122921, NM(117), SITE(78043), t122922, uint32_t(4)); }); });
}
return undefined;
}
// function 28175
Value w8836(const Call& c) { Globals& G = *now_; (void)c;   const double x_58742 = num(c.fn->held_()[0]); const double r4_58744 = num(c.fn->held_()[1]); const double y2_58743 = num(c.fn->held_()[2]); const double q2_58745 = num(c.fn->held_()[3]);  Value i_58746 = c[0]; 
return glue({({ const Value t126545[] = {Value((x_58742 + (r4_58744 * std::cos(((num(i_58746) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126545, uint32_t(1)); }), TX(1), ({ const Value t126546[] = {Value((y2_58743 + ((r4_58744 * q2_58745) * std::sin(((num(i_58746) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126546, uint32_t(1)); })});
}
// dim15 29569
Value f8899(Value d_59090, double y02_59091, double y12_59092, Value s2_59093, Value P15_59084) { 
return ({ const Value t128862 = P15_59084; ({ const Value t128863[] = {d_59090, Value(y02_59091), Value(y12_59092), ({ const Value t128864 = s2_59093; ({ const Value t128865[] = {Value(function(w8900, "", 1, {}, 2))}; invoke(t128864, NM(16), SITE(80219), t128865, uint32_t(1)); }); })}; invoke(t128862, NM(127), SITE(80220), t128863, uint32_t(4)); }); });
}
// rear 32496
Value w9029(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59902 = c[0]; 
Value D11_59903 = ({ const Value t133782[] = {G.B40_880}; call(G.sym_803, undefined, t133782, uint32_t(1)); }); Value Q6_59904 = TX(10462);
(void)({ const Value t133783 = P15_59902; ({ const Value t133784[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t133783, NM(150), SITE(82138), t133784, uint32_t(3)); }); });
(void)({ const Value t133785[] = {P15_59902, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t133785, uint32_t(4)); });
(void)({ const Value t133786 = P15_59902; ({ const Value t133787[] = {({ const Value t133788[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t133788, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t133786, NM(116), SITE(82139), t133787, uint32_t(2)); }); });
(void)({ const Value t133789 = P15_59902; ({ const Value t133790[] = {Q6_59904, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t133789, NM(129), SITE(82140), t133790, uint32_t(2)); }); });
(void)({ const Value t133791 = P15_59902; ({ const Value t133792[] = {D11_59903}; invoke(t133791, NM(116), SITE(82141), t133792, uint32_t(1)); }); });
(void)({ const Value t133793[] = {P15_59902, D11_59903, Value(88.0), Value(27.0), Value(141.6)}; call(G.round6_807, undefined, t133793, uint32_t(5)); });
(void)({ const Value t133794 = P15_59902; ({ const Value t133795[] = {Q6_59904, Value(0.3), TX(123), Value(0.7)}; invoke(t133794, NM(128), SITE(82142), t133795, uint32_t(4)); }); });
Value W9_59905 = TX(10463);
(void)({ const Value t133796 = P15_59902; ({ const Value t133797[] = {W9_59905, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t133796, NM(116), SITE(82143), t133797, uint32_t(2)); }); });
(void)({ const Value t133798 = P15_59902; ({ const Value t133799[] = {TX(10464), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t133798, NM(127), SITE(82144), t133799, uint32_t(4)); }); });
{ double y_59914 = 100.0;
for (; (y_59914 < 132.0); (void)(y_59914 = (y_59914 + 2.6))) {
(void)({ const Value t133801 = P15_59902; ({ const Value t133802[] = {glue({TX(89), Value(((-55.0) + ((y_59914 - 98.0) * 0.125))), TX(1), Value(y_59914), TX(69), Value((55.0 - ((y_59914 - 98.0) * 0.125))), TX(1), Value(y_59914)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t133801, NM(117), SITE(82145), t133802, uint32_t(4)); }); });
} }
(void)({ const Value t133803 = P15_59902; ({ const Value t133804[] = {W9_59905, Value(0.5), TX(123), Value(0.8)}; invoke(t133803, NM(117), SITE(82146), t133804, uint32_t(4)); }); });
(void)({ const Value t133805 = P15_59902; ({ const Value t133806[] = {TX(10465), Value(0.9), TX(70)}; invoke(t133805, NM(117), SITE(82147), t133806, uint32_t(3)); }); });
(void)({ const Value t133807 = P15_59902; ({ const Value t133808[] = {TX(10466), Value(0.6), TX(70), Value(0.9)}; invoke(t133807, NM(117), SITE(82148), t133808, uint32_t(4)); }); });
(void)({ const Value t133809 = P15_59902; ({ const Value t133810[] = {({ const Value t133811[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_805, undefined, t133811, uint32_t(4)); }), TX(70)}; invoke(t133809, NM(116), SITE(82149), t133810, uint32_t(2)); }); });
Value G22_59906 = TX(10467);
(void)({ const Value t133812 = P15_59902; ({ const Value t133813[] = {G22_59906, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.6), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133812, NM(127), SITE(82150), t133813, uint32_t(4)); }); });
(void)({ const Value t133814 = P15_59902; ({ const Value t133815[] = {TX(10468), Value(0.5), TX(123), Value(0.8)}; invoke(t133814, NM(117), SITE(82151), t133815, uint32_t(4)); }); });
Value N8_59907 = TX(10469);
(void)({ const Value t133816 = P15_59902; ({ const Value t133817[] = {N8_59907, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t133816, NM(127), SITE(82152), t133817, uint32_t(4)); }); });
(void)({ const Value t133818 = P15_59902; ({ const Value t133819[] = {N8_59907, Value(0.35), TX(123), Value(0.5)}; invoke(t133818, NM(117), SITE(82153), t133819, uint32_t(4)); }); });
Value Y_59908 = TX(10470);
(void)({ const Value t133820 = P15_59902; ({ const Value t133821[] = {Y_59908, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t133820, NM(127), SITE(82154), t133821, uint32_t(4)); }); });
(void)({ const Value t133822 = P15_59902; ({ const Value t133823[] = {Y_59908, Value(0.4), TX(123), Value(0.6)}; invoke(t133822, NM(117), SITE(82155), t133823, uint32_t(4)); }); });
(void)({ const Value t133824 = P15_59902; ({ const Value t133825[] = {({ const Value t133826[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box5_806, undefined, t133826, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t133824, NM(116), SITE(82156), t133825, uint32_t(3)); }); });
(void)({ const Value t133827 = P15_59902; ({ const Value t133828[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t133827, NM(136), SITE(82157), t133828, uint32_t(4)); }); });
(void)({ const Value t133829 = P15_59902; ({ const Value t133830[] = {({ const Value t133831[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t133831, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t133829, NM(116), SITE(82158), t133830, uint32_t(3)); }); });
(void)({ const Value t133832 = P15_59902; ({ const Value t133833[] = {({ const Value t133834[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t133834, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t133832, NM(116), SITE(82159), t133833, uint32_t(3)); }); });
(void)({ const Value t133835 = P15_59902; ({ const Value t133836[] = {({ const Value t133837[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t133837, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t133835, NM(116), SITE(82160), t133836, uint32_t(3)); }); });


Value L5_59911 = f9031(66.0, 136.4);
(void)({ const Value t133838 = P15_59902; ({ const Value t133839[] = {L5_59911, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t133838, NM(129), SITE(82161), t133839, uint32_t(2)); }); });
(void)({ const Value t133840 = P15_59902; ({ const Value t133841[] = {TX(60), f9031(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t133840, NM(133), SITE(82162), t133841, uint32_t(3)); }); });
(void)({ const Value t133842 = P15_59902; ({ const Value t133843[] = {TX(143), f9031(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t133842, NM(133), SITE(82163), t133843, uint32_t(3)); }); });
(void)({ const Value t133844 = P15_59902; ({ const Value t133845[] = {TX(144), f9031(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t133844, NM(133), SITE(82164), t133845, uint32_t(3)); }); });
(void)({ const Value t133846 = P15_59902; ({ const Value t133847[] = {TX(60), f9031(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t133846, NM(133), SITE(82165), t133847, uint32_t(3)); }); });
(void)({ const Value t133848 = P15_59902; ({ const Value t133849[] = {f9031(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t133848, NM(129), SITE(82166), t133849, uint32_t(2)); }); });
{ double y_59928 = 68.0;
for (; (y_59928 < 135.0); (void)(y_59928 = (y_59928 + 1.9))) {
(void)({ const Value t133851 = P15_59902; ({ const Value t133852[] = {glue({TX(89), add(f9030(y_59928, 0.0), Value(0.6)), TX(1), Value(y_59928), TX(69), Value((num(f9030(y_59928, 1.0)) - 0.6)), TX(1), Value(y_59928)}), Value(0.22), TX(70), Value(0.3)}; invoke(t133851, NM(128), SITE(82167), t133852, uint32_t(4)); }); });
} }
(void)({ const Value t133853 = P15_59902; ({ const Value t133854[] = {L5_59911, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t133853, NM(135), SITE(82168), t133854, uint32_t(4)); }); });
(void)({ const Value t133855 = P15_59902; ({ const Value t133856[] = {L5_59911, Value(0.5), TX(123), Value(0.85)}; invoke(t133855, NM(128), SITE(82169), t133856, uint32_t(4)); }); });
Value U2_59912 = TX(10471);
(void)({ const Value t133857 = P15_59902; ({ const Value t133858[] = {U2_59912, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t133857, NM(116), SITE(82170), t133858, uint32_t(2)); }); });
(void)({ const Value t133859 = P15_59902; ({ const Value t133860[] = {U2_59912, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t133859, NM(127), SITE(82171), t133860, uint32_t(4)); }); });
(void)({ const Value t133861 = P15_59902; ({ const Value t133862[] = {U2_59912, Value(0.4), TX(123), Value(0.8)}; invoke(t133861, NM(117), SITE(82172), t133862, uint32_t(4)); }); });
(void)({ const Value t133863 = P15_59902; ({ const Value t133864[] = {TX(10472), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t133863, NM(127), SITE(82173), t133864, uint32_t(4)); }); });
(void)({ const Value t133865 = P15_59902; ({ const Value t133866[] = {TX(10473), Value(0.35), TX(123), Value(0.4)}; invoke(t133865, NM(117), SITE(82174), t133866, uint32_t(4)); }); });
(void)({ const Value t133867 = P15_59902; ({ const Value t133868[] = {TX(10474), Value(0.4), TX(123), Value(0.5)}; invoke(t133867, NM(117), SITE(82175), t133868, uint32_t(4)); }); });
(void)({ const Value t133869 = P15_59902; ({ const Value t133870[] = {({ const Value t133871[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box5_806, undefined, t133871, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t133869, NM(116), SITE(82176), t133870, uint32_t(3)); }); });
(void)({ const Value t133872 = P15_59902; ({ const Value t133873[] = {({ const Value t133874[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t133874, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t133872, NM(116), SITE(82177), t133873, uint32_t(3)); }); });
(void)({ const Value t133875 = P15_59902; ({ const Value t133876[] = {TX(10475), Value(0.4), TX(123), Value(0.4)}; invoke(t133875, NM(128), SITE(82178), t133876, uint32_t(4)); }); });
(void)({ const Value t133877 = P15_59902; ({ const Value t133878[] = {TX(10476), TX(70)}; invoke(t133877, NM(116), SITE(82179), t133878, uint32_t(2)); }); });
(void)({ const Value t133879 = P15_59902; ({ const Value t133880[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t133879, NM(153), SITE(82180), t133880, uint32_t(5)); }); });
Value R6_59913 = TX(10477);
(void)({ const Value t133881 = P15_59902; ({ const Value t133882[] = {R6_59913}; invoke(t133881, NM(116), SITE(82181), t133882, uint32_t(1)); }); });
(void)({ const Value t133883 = P15_59902; ({ const Value t133884[] = {R6_59913, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t133883, NM(127), SITE(82182), t133884, uint32_t(4)); }); });
(void)({ const Value t133885 = P15_59902; ({ const Value t133886[] = {TX(10478), Value(0.5), TX(123), Value(0.8)}; invoke(t133885, NM(117), SITE(82183), t133886, uint32_t(4)); }); });
return undefined;
}
// function 33587
Value w9066(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60176 = c.fn->held_()[0];   
(void)({ const Value t135825[] = {P15_60176, G.T55f_899, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t135825, uint32_t(6)); });
(void)({ const Value t135826[] = {P15_60176, ({ const Value t135827[] = {TX(10839)}; call(G.half_737, undefined, t135827, uint32_t(1)); }), ({ const Value t135828[] = {TX(10840)}; call(G.half_737, undefined, t135828, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t135826, uint32_t(5)); });
(void)({ const Value t135829 = P15_60176; ({ const Value t135830[] = {({ const Value t135831[] = {TX(10841)}; call(G.run2_740, undefined, t135831, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t135829, NM(117), SITE(82902), t135830, uint32_t(4)); }); });
(void)({ const Value t135832 = P15_60176; ({ const Value t135833[] = {({ const Value t135834[] = {TX(10842)}; call(G.run2_740, undefined, t135834, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t135832, NM(117), SITE(82903), t135833, uint32_t(4)); }); });
(void)({ const Value t135835 = P15_60176; ({ const Value t135836[] = {({ const Value t135837[] = {TX(10843)}; call(G.half_737, undefined, t135837, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t135835, NM(127), SITE(82904), t135836, uint32_t(4)); }); });
(void)({ const Value t135838 = P15_60176; ({ const Value t135839[] = {({ const Value t135840[] = {TX(10844)}; call(G.run2_740, undefined, t135840, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t135838, NM(128), SITE(82905), t135839, uint32_t(4)); }); });
(void)({ const Value t135841 = P15_60176; ({ const Value t135842[] = {({ const Value t135843[] = {TX(10845)}; call(G.shut_739, undefined, t135843, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t135841, NM(135), SITE(82906), t135842, uint32_t(4)); }); });
(void)({ const Value t135844 = P15_60176; ({ const Value t135845[] = {({ const Value t135846[] = {TX(10846)}; call(G.run2_740, undefined, t135846, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t135844, NM(128), SITE(82907), t135845, uint32_t(4)); }); });
(void)({ const Value t135847 = P15_60176; ({ const Value t135848[] = {({ const Value t135849[] = {TX(10847)}; call(G.half_737, undefined, t135849, uint32_t(1)); }), TX(123), Value(0.55)}; invoke(t135847, NM(116), SITE(82908), t135848, uint32_t(3)); }); });
return undefined;
}
// CLOTH 34452
Value w9104(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60379 = c[0]; 
return ({ const Value t137485[] = {get(({ const Value t137486[] = {Value(44.0), (truthy(get(get(P15_60379, NM(171), SITE(83463)), NM(6), SITE(83464))) ? add(TX(1788), ({ const Value t137489 = ({ const Value t137487 = get(get(P15_60379, NM(171), SITE(83459)), NM(6), SITE(83460)); ({ const Value t137488[] = {Value(function(w9105, "", 1, {}, 2))}; invoke(t137487, NM(16), SITE(83461), t137488, uint32_t(1)); }); }); ({ const Value t137490[] = {TX(2)}; invoke(t137489, NM(17), SITE(83462), t137490, uint32_t(1)); }); })) : TX(2))}; call(G.dress_726, undefined, t137486, uint32_t(2)); }), NM(204), SITE(83465))}; call(G.rgb5_918, undefined, t137485, uint32_t(1)); });
}
// draw 35191
Value w9147(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60685 = c[0]; Value L5_60686 = c[1]; Value X_60687 = c[2]; 
(void)({ const Value t138837 = P15_60685; ({ const Value t138838[] = {({ const Value t138839[] = {Value(((-num(({ const Value t138840[] = {Value(4.0)}; call(X_60687, undefined, t138840, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t138841[] = {Value(4.0)}; call(X_60687, undefined, t138841, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box6_932, undefined, t138839, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t138837, NM(116), SITE(83934), t138838, uint32_t(3)); }); });
const Value t138843 = listOf(({ const Value t138842[] = {P15_60685, L5_60686, X_60687, made(SHAPE(1480), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap_926, undefined, t138842, uint32_t(4)); })); Value x_60688 = element(t138843, 0.0); Value y_60689 = element(t138843, 1.0);
(void)({ const Value t138844[] = {P15_60685, ({ const Value t138845[] = {Value((num(x_60688) * 1.46)), Value(0.0), Value((num(x_60688) * 1.5)), Value((num(y_60689) - 6.0)), Value(4.0)}; call(G.two3_935, undefined, t138845, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_928, undefined, t138844, uint32_t(4)); });
(void)({ const Value t138846[] = {P15_60685, Value((num(x_60688) * 1.3)), Value((num(x_60688) * 1.14)), Value(6.0), add(L5_60686, Value(20.0)), Value((-11.0)), Value(13.0), made(SHAPE(1481), {Value((num(L5_60686) * 0.62))})}; call(G.swell_923, undefined, t138846, uint32_t(8)); });
(void)({ const Value t138847[] = {P15_60685, Value((num(x_60688) * 1.62)), Value((num(x_60688) * 1.66)), Value(0.0), add(L5_60686, Value(20.0)), Value(5.0), Value(17.0), made(SHAPE(1473), {Value(2.0)})}; call(G.wing2_924, undefined, t138847, uint32_t(8)); });
(void)({ const Value t138848[] = {P15_60685, Value((num(x_60688) * 0.62)), Value((num(x_60688) * 0.5)), Value(8.0), add(L5_60686, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_923, undefined, t138848, uint32_t(7)); });
(void)({ const Value t138849[] = {P15_60685, ({ const Value t138850[] = {Value((num(x_60688) * 1.18)), Value(8.0), Value((num(x_60688) * 1.14)), Value((num(y_60689) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t138850, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim2_925, undefined, t138849, uint32_t(4)); });
return undefined;
}
// sail 35779
Value w9249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61180 = c[0]; Value b_61181 = c[1]; Value t139867 = c[2]; if (t139867.undef()) t139867 = TX(119); Value col_61182 = t139867; 
const Value t139869 = listOf(({ const Value t139868 = get(get(self, NM(806), SITE(84188)), NM(62), SITE(84189)); truthy(t139868) ? t139868 : listed({Value(9.0)}); })); Value wf_61183 = element(t139869, 0.0); double u_61184 = (num(add(element(get(get(self, NM(806), SITE(84190)), NM(191), SITE(84191)), 0.0), wf_61183)) - 0.5); Value fr_61185 = (truthy(get(get(self, NM(806), SITE(84194)), NM(386), SITE(84195))) ? element(get(get(self, NM(806), SITE(84192)), NM(386), SITE(84193)), 0.0) : Value(0.0)); double t_61186 = (num(b_61181) / ({ Value t139870 = element(get(get(self, NM(806), SITE(84196)), NM(13), SITE(84197)), 1.0); (num(t139870) - num(element(get(get(self, NM(806), SITE(84198)), NM(191), SITE(84199)), 1.0))); })); Value e_61187 = ({ const Value t139871 = self; ({ const Value t139872[] = {Value(t_61186), Value(1.0)}; invoke(t139871, NM(1071), SITE(84200), t139872, uint32_t(2)); }); }); Value q2_61188 = listed({listed({Value((num(add(Value(u_61184), fr_61185)) - 4.0)), Value((num(({ const Value t139873 = self; ({ const Value t139874[] = {Value((num(add(Value(u_61184), fr_61185)) - 4.0))}; invoke(t139873, NM(13), SITE(84201), t139874, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_61184), fr_61185), a2_61180), Value((num(({ const Value t139875 = self; ({ const Value t139876[] = {add(add(Value(u_61184), fr_61185), a2_61180)}; invoke(t139875, NM(13), SITE(84202), t139876, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_61187, 0.0), fr_61185), Value(0.3)), element(e_61187, 1.0), Value(true)}), listed({Value((num(add(element(e_61187, 0.0), fr_61185)) - 4.0)), element(e_61187, 1.0), Value(true)})}); Value d_61189 = ({ const Value t139877 = self; ({ const Value t139878[] = {q2_61188}; invoke(t139877, NM(124), SITE(84203), t139878, uint32_t(1)); }); });
(void)({ const Value t139879 = get(self, NM(876), SITE(84204)); ({ const Value t139880[] = {d_61189, col_61182}; invoke(t139879, NM(116), SITE(84205), t139880, uint32_t(2)); }); });
(void)({ const Value t139881 = get(self, NM(876), SITE(84206)); ({ const Value t139882[] = {d_61189, Value((num(get(self, NM(103), SITE(84207))) * u_61184)), Value(({ Value t139883 = get(self, NM(103), SITE(84208)); (num(t139883) * num(add(Value(u_61184), a2_61180))); })), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t139881, NM(131), SITE(84209), t139882, uint32_t(4)); }); });
(void)({ const Value t139884 = get(self, NM(876), SITE(84210)); ({ const Value t139885[] = {d_61189, Value(0.35), TX(70), Value(0.8)}; invoke(t139884, NM(117), SITE(84211), t139885, uint32_t(4)); }); });
return undefined;
}
// lie 38659
Value w9468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_61953 = c[0]; Value X_61954 = c[1]; 
const Value t142526 = get(self, NM(81), SITE(85644)); needObject(t142526); Value X0_61955 = get(t142526, NM(498), SITE(85645)); Value dX_61956 = get(t142526, NM(1414), SITE(85646)); Value M7_61957 = get(t142526, NM(1416), SITE(85647)); double u_61958 = ((num(X_61954) - num(X0_61955)) / num(dX_61956));
if ((u_61958 <= 0.0)) {
return element(A3_61953, 0.0);
}
if (less(Value(u_61958), M7_61957, 3)) {
return element(A3_61953, M7_61957);
}
double i_61959 = double(i32(u_61958) | i32(0.0));
return ({ Value t142528 = element(A3_61953, i_61959); add(t142528, Value((({ Value t142527 = element(A3_61953, (i_61959 + 1.0)); (num(t142527) - num(element(A3_61953, i_61959))); }) * (u_61958 - i_61959)))); });
}
// once2 39322
Value w9529(const Call& c) { (void)c;     Value world_62274 = c[0]; Value t_62275 = c[1]; Value G22_62276 = c[2]; Value n3_62277 = c[3]; Value key7_62278 = c[4]; 
Value m3_62279 = ({ const Value t143003 = t_62275; Value t143002 = get(t143003, NM(423), SITE(86024)); if (!truthy(t143002)) { t143002 = Value(object()); set(t143003, NM(423), t143002, SITE(86025)); } t143002; });
return ({ const Value t143005 = m3_62279; const Value t143006 = key7_62278; Value t143004 = element(t143005, t143006); if (!truthy(t143004)) { t143004 = ({ const Value t143007 = global(NM(122), SITE(86026)); ({ const Value t143008[] = {made(SHAPE(6), {n3_62277}), Value(function(w9530, "", 2, {t_62275, G22_62276, world_62274, key7_62278, n3_62277}, 2))}; invoke(t143007, NM(123), SITE(86027), t143008, uint32_t(2)); }); }); put(t143005, t143006, t143004); } t143004; });
}
// wake 40772
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62704 = c[0]; Value x_62705 = c[1]; Value y_62706 = c[2]; Value m3_62707 = c[3]; Value dir_62708 = c[4]; Value n3_62709 = c[5]; 
const Value t144019 = K2_62704; needObject(t144019); Value c2_62710 = get(t144019, NM(186), SITE(86773));
(void)({ const Value t144020 = c2_62710; invoke(t144020, NM(119), SITE(86774), nullptr, uint32_t(0)); });
{ double e_62711 = 0.0;
for (; (e_62711 < 3.0); (e_62711 = (e_62711 + 1.0))) {
{
(void)({ const Value t144022 = c2_62710; ({ const Value t144023[] = {x_62705, add(y_62706, Value((e_62711 * 0.9)))}; invoke(t144022, NM(326), SITE(86775), t144023, uint32_t(2)); }); });
(void)({ const Value t144024 = c2_62710; ({ const Value t144025[] = {Value((num(x_62705) - ({ double t144026 = ((num(dir_62708) * num(n3_62709)) * num(m3_62707)); (t144026 * (1.0 - (e_62711 * 0.25))); }))), ({ Value t144027 = add(y_62706, Value(0.6)); add(t144027, Value((e_62711 * 1.5))); })}; invoke(t144024, NM(276), SITE(86776), t144025, uint32_t(2)); }); });
}
} }
(void)({ const Value t144032 = ({ const Value t144028 = K2_62704; ({ const Value t144029[] = {({ const Value t144030 = K2_62704; ({ const Value t144031[] = {get(get(K2_62704, NM(207), SITE(86777)), NM(49), SITE(86778)), G.WHITE5_1189, Value((0.5 * num(get(get(K2_62704, NM(207), SITE(86779)), NM(576), SITE(86780)))))}; invoke(t144030, NM(556), SITE(86781), t144031, uint32_t(3)); }); }), Value(0.4)}; invoke(t144028, NM(555), SITE(86782), t144029, uint32_t(2)); }); }); set(c2_62710, NM(289), t144032, SITE(86783)); t144032; });
(void)({ const double t144033 = 0.8; set(c2_62710, NM(290), Value(t144033), SITE(86784)); t144033; });
(void)({ const Value t144034 = c2_62710; invoke(t144034, NM(291), SITE(86785), nullptr, uint32_t(0)); });
return undefined;
}
// function 40800
Value w9614(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_62740 = c.fn->held_()[0];  Value K2_62741 = c[0]; Value n3_62742 = c[1]; Value z_62743 = c[2]; Value i0_62744 = c[3]; Value N8_62745 = c[4]; Value x02_62746 = c[5]; Value dx_62747 = c[6]; Value SP_62748 = c[7]; Value Y_62749 = c[8]; 
if (truthy(({ const bool t144063 = equal(z_62743, Value(150.0)); !t144063 ? Value(t144063) : ({ const Value t144062 = get(({ Value t144060 = get(K2_62741, NM(646), SITE(86794)); element(t144060, get(K2_62741, NM(647), SITE(86795))); }), NM(90), SITE(86796)); truthy(t144062) ? t144062 : get(({ Value t144061 = get(K2_62741, NM(646), SITE(86797)); element(t144061, get(K2_62741, NM(649), SITE(86798))); }), NM(90), SITE(86799)); }); }))) {
(void)f539(K2_62741, i0_62744, N8_62745, x02_62746, dx_62747, SP_62748, Y_62749);
}
if (truthy(({ const bool t144067 = equal(z_62743, Value(95.0)); !t144067 ? Value(t144067) : ({ const Value t144066 = get(({ Value t144064 = get(K2_62741, NM(646), SITE(86800)); element(t144064, get(K2_62741, NM(647), SITE(86801))); }), NM(90), SITE(86802)); truthy(t144066) ? t144066 : get(({ Value t144065 = get(K2_62741, NM(646), SITE(86803)); element(t144065, get(K2_62741, NM(649), SITE(86804))); }), NM(90), SITE(86805)); }); }))) {
(void)f548(K2_62741, i0_62744, N8_62745, x02_62746, dx_62747, SP_62748, Y_62749);
}
Value R6_62750 = ({ const Value t144068[] = {K2_62741}; call(G.river_1197, undefined, t144068, uint32_t(1)); });
if (!truthy(R6_62750)) {
return undefined;
}
if (equal(z_62743, Value(53.0))) {
{
double G22_62775 = 44.0; double m3_62776 = ({ Value t144069 = get(K2_62741, NM(116), SITE(86806)); (num(t144069) / num(add(Value(54.0), get(K2_62741, NM(587), SITE(86807))))); });
{ Box* i_62777 = box(Value(std::floor(((num(get(K2_62741, NM(103), SITE(86808))) - 110.0) / G22_62775))));
for (bool t144070 = false;; t144070 = true) { if (t144070) { i_62777 = box(i_62777->v); (i_62777->v = Value((num(i_62777->v) + 1.0)));
 } if (!({ Value t144071 = i_62777->v; less(t144071, Value(std::ceil((num(add(get(K2_62741, NM(103), SITE(86809)), Value(200.0))) / G22_62775))), 2); })) break;
{
double X_62778 = (num(add(i_62777->v, Value(0.5))) * G22_62775);
if ((({ Value t144073 = ({ const Value t144072[] = {K2_62741, Value((X_62778 + 27.0))}; call(G.PX0_1202, undefined, t144072, uint32_t(2)); }); less(t144073, Value((num(get(get(K2_62741, NM(476), SITE(86810)), NM(7), SITE(86811))) - 20.0)), 0); }) || ({ Value t144075 = ({ const Value t144074[] = {K2_62741, Value((X_62778 - 27.0))}; call(G.PX0_1202, undefined, t144074, uint32_t(2)); }); less(t144075, add(get(K2_62741, NM(595), SITE(86812)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t144084 = ({ const bool t144081 = (less(({ const Value t144076[] = {get(get(K2_62741, NM(500), SITE(86813)), NM(492), SITE(86814)), Value(X_62778)}; call(terrace4_62740, undefined, t144076, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t144077 = get(K2_62741, NM(500), SITE(86815)); ({ const Value t144078[] = {Value(X_62778), Value(function(w9615, "", 1, {}, 2))}; invoke(t144077, NM(267), SITE(86816), t144078, uint32_t(2)); }); }), Value(0.9), 0)); t144081 ? Value(t144081) : ({ const Value t144079 = get(K2_62741, NM(450), SITE(86817)); ({ const Value t144080[] = {Value(function(w9616, "", 1, {Value(X_62778)}, 2))}; invoke(t144079, NM(73), SITE(86818), t144080, uint32_t(1)); }); }); }); truthy(t144084) ? t144084 : Value(!truthy(({ const Value t144082 = K2_62741; ({ const Value t144083[] = {Value(X_62778), Value(45.0)}; invoke(t144082, NM(598), SITE(86819), t144083, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t144088 = made(SHAPE(1220), {i_62777->v}); f552(K2_62741, t144088, made(SHAPE(1521), {Value(m3_62776), Value(X_62778), Value(54.0), Value(function(w9617, "r", 1, {K2_62741, Value(reinterpret_cast<uint64_t>(i_62777), 0)}, 2)), ({ const Value t144085[] = {K2_62741, Value(X_62778)}; call(G.ground2_1203, undefined, t144085, uint32_t(2)); }), ({ const Value t144086 = K2_62741; ({ const Value t144087[] = {get(K2_62741, NM(49), SITE(86820)), Value(0.8)}; invoke(t144086, NM(555), SITE(86821), t144087, uint32_t(2)); }); }), Value(function(w9618, "fill", 1, {K2_62741}, 2))})); });
}
} }
return undefined;
}
}
const Value t144089 = K2_62741; needObject(t144089); Value c2_62751 = get(t144089, NM(186), SITE(86822)); Value L5_62752 = get(t144089, NM(207), SITE(86823)); Value world_62753 = get(t144089, NM(500), SITE(86824)); Value land2_62754 = get(t144089, NM(104), SITE(86825)); Value PX_62755 = get(t144089, NM(592), SITE(86826)); Value PY_62756 = get(t144089, NM(593), SITE(86827)); Value css12_62757 = get(t144089, NM(555), SITE(86828)); Value mixc18_62758 = get(t144089, NM(556), SITE(86829)); Value tone3_62759 = get(t144089, NM(372), SITE(86830)); Value box11_62760 = get(t144089, NM(476), SITE(86831)); Value right2_62761 = get(t144089, NM(595), SITE(86832)); Value f3_62762 = get(t144089, NM(116), SITE(86833)); Value dz_62763 = get(t144089, NM(587), SITE(86834)); double doy_62764 = Jmod(num(({ Value t144090 = get(world_62753, NM(629), SITE(86835)); add(t144090, Value((num(get(get(K2_62741, NM(268), SITE(86836)), NM(174), SITE(86837))) / 24.0))); })), 365.0);
if (((equal(z_62743, Value(900.0)) || equal(z_62743, Value(1800.0))) || equal(z_62743, Value(480.0)))) {
{
double z2_62783 = (equal(z_62743, Value(1800.0)) ? 900.0 : (equal(z_62743, Value(900.0)) ? 480.0 : 260.0)); double W9_62784 = (equal(z_62743, Value(1800.0)) ? 300.0 : (equal(z_62743, Value(900.0)) ? 150.0 : 90.0)); double a2_62785 = (std::floor(((num(i0_62744) * num(dx_62747)) / W9_62784)) - 1.0); double b_62786 = (std::ceil(((num(add(i0_62744, N8_62745)) * num(dx_62747)) / W9_62784)) + 1.0); double dx2_62788 = ((num(get(K2_62741, NM(1589), SITE(86838))) * z2_62783) / num(f3_62762)); Value vine2_62790 = ({ const Value t144091[] = {Value(doy_62764)}; call(G.VINES_1201, undefined, t144091, uint32_t(1)); }); double wide4_62791 = (((equal(z_62743, Value(480.0)) && !truthy(get(({ Value t144092 = get(K2_62741, NM(646), SITE(86839)); element(t144092, get(K2_62741, NM(647), SITE(86840))); }), NM(1985), SITE(86841)))) && !truthy(get(({ Value t144093 = get(K2_62741, NM(646), SITE(86842)); element(t144093, get(K2_62741, NM(649), SITE(86843))); }), NM(1985), SITE(86844)))) ? 0.4 : 0.9);
{ Box* i_62796 = box(Value(a2_62785));
for (bool t144094 = false;; t144094 = true) { if (t144094) { i_62796 = box(i_62796->v); (i_62796->v = Value((num(i_62796->v) + 1.0)));
 } if (!less(i_62796->v, Value(b_62786), 2)) break;
{
double X_62797 = (num(i_62796->v) * W9_62784);
if ((less(f9621(0.0, world_62753, i_62796, n3_62742), Value(wide4_62791), 1) || !truthy(({ const Value t144095 = world_62753; ({ const Value t144096[] = {Value((X_62797 + (W9_62784 / 2.0))), Value(function(w9622, "", 1, {}, 2))}; invoke(t144095, NM(267), SITE(86845), t144096, uint32_t(2)); }); })))) {
continue;
}
double xb_62799 = (X_62797 + (W9_62784 * (0.82 + (0.18 * num(f9621(1.0, world_62753, i_62796, n3_62742)))))); double top4_62800 = (equal(z_62743, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f9621(2.0, world_62753, i_62796, n3_62742))))); double low9_62801 = (equal(z_62743, Value(480.0)) ? 0.6 : 0.97); Value L1_62802 = ({ const Value t144097[] = {Value(X_62797), z_62743}; call(PX_62755, undefined, t144097, uint32_t(2)); }); Value R1_62803 = ({ const Value t144098[] = {Value(xb_62799), z_62743}; call(PX_62755, undefined, t144098, uint32_t(2)); }); Value l2_62804 = ({ const Value t144099[] = {Value(X_62797), Value(z2_62783)}; call(PX_62755, undefined, t144099, uint32_t(2)); }); Value r22_62805 = ({ const Value t144100[] = {Value(xb_62799), Value(z2_62783)}; call(PX_62755, undefined, t144100, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_62803), num(r22_62805))), get(box11_62760, NM(7), SITE(86846)), 0) || less(Value(Jmin(num(L1_62802), num(l2_62804))), right2_62761, 1))) {
continue;
}
Value ya_62806 = f9619(X_62797, dx_62747, i0_62744, N8_62745, Y_62749); Value yb_62807 = f9619(xb_62799, dx_62747, i0_62744, N8_62745, Y_62749); Value yc_62808 = f9620(X_62797, PY_62756, land2_62754, n3_62742, f3_62762, dx2_62788, z2_62783); Value yd_62809 = f9620(xb_62799, PY_62756, land2_62754, n3_62742, f3_62762, dx2_62788, z2_62783);
if ((less(yc_62808, add(ya_62806, Value(5.0)), 0) || less(yd_62809, add(yb_62807, Value(5.0)), 0))) {
continue;
}
Value q2_62810 = ({ const Value t144101 = K2_62741; ({ const Value t144102[] = {({ const Value t144103 = L5_62752; ({ const Value t144104[] = {({ const Value t144105[] = {Value(double(i32((num(f9621(3.0, world_62753, i_62796, n3_62742)) * 3.0)) | i32(0.0)))}; call(vine2_62790, undefined, t144105, uint32_t(1)); })}; invoke(t144103, NM(193), SITE(86847), t144104, uint32_t(1)); }); })}; invoke(t144101, NM(584), SITE(86848), t144102, uint32_t(1)); }); }); Value col_62811 = ({ const Value t144106[] = {z_62743, q2_62810}; call(tone3_62759, undefined, t144106, uint32_t(2)); });
(void)({ const Value t144107 = c2_62751; invoke(t144107, NM(119), SITE(86849), nullptr, uint32_t(0)); });
for (Walk t144108(listed({listed({Value(0.0), Value(top4_62800)}), listed({Value(0.5), Value((top4_62800 - 0.05))}), listed({Value(1.0), Value((top4_62800 + 0.05))}), listed({Value(1.0), Value(low9_62801)}), listed({Value(0.0), Value(low9_62801)})})); t144108.next();) { const Value t144109 = listOf(t144108.now()); Value u_62819 = element(t144109, 0.0); Value v_62820 = element(t144109, 1.0);
(void)({ const Value t144110 = c2_62751; ({ Arr* t144111 = array(1); spread(t144111, f9623(u_62819, v_62820, L1_62802, R1_62803, l2_62804, r22_62805, ya_62806, yb_62807, yc_62808, yd_62809)); const Value t144111r = invoke(t144110, NM(276), SITE(86850), t144111->a, uint32_t(t144111->n)); keep(t144111); t144111r; }); });
}
(void)({ const Value t144112 = c2_62751; invoke(t144112, NM(277), SITE(86851), nullptr, uint32_t(0)); });
(void)({ const Value t144114 = ({ const Value t144113[] = {col_62811, Value(0.95)}; call(css12_62757, undefined, t144113, uint32_t(2)); }); set(c2_62751, NM(27), t144114, SITE(86852)); t144114; });
(void)({ const Value t144115[] = {Value(function(w9624, "", 0, {c2_62751}, 2))}; call(G.plain2_1087, undefined, t144115, uint32_t(1)); });
double w_62813 = std::fabs((num(R1_62803) - num(L1_62802))); Value k_62814 = ({ const Value t144116[] = {Value(Jround((w_62813 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_264, undefined, t144116, uint32_t(3)); });
(void)({ const Value t144117 = c2_62751; invoke(t144117, NM(119), SITE(86853), nullptr, uint32_t(0)); });
{ double e_62821 = 1.0;
for (; less(Value(e_62821), k_62814, 0); (e_62821 = (e_62821 + 1.0))) {
{
double u_62822 = (e_62821 / num(k_62814));
(void)({ const Value t144119 = c2_62751; ({ Arr* t144120 = array(1); spread(t144120, f9623(Value(u_62822), Value(top4_62800), L1_62802, R1_62803, l2_62804, r22_62805, ya_62806, yb_62807, yc_62808, yd_62809)); const Value t144120r = invoke(t144119, NM(326), SITE(86854), t144120->a, uint32_t(t144120->n)); keep(t144120); t144120r; }); });
(void)({ const Value t144121 = c2_62751; ({ Arr* t144122 = array(1); spread(t144122, f9623(Value((u_62822 + (0.04 * (num(f9621(4.0, world_62753, i_62796, n3_62742)) - 0.5)))), Value(low9_62801), L1_62802, R1_62803, l2_62804, r22_62805, ya_62806, yb_62807, yc_62808, yd_62809)); const Value t144122r = invoke(t144121, NM(276), SITE(86855), t144122->a, uint32_t(t144122->n)); keep(t144122); t144122r; }); });
}
} }
(void)({ const Value t144125 = ({ const Value t144123[] = {({ const Value t144124[] = {col_62811, get(L5_62752, NM(104), SITE(86856)), Value(0.55)}; call(mixc18_62758, undefined, t144124, uint32_t(3)); }), Value(0.55)}; call(css12_62757, undefined, t144123, uint32_t(2)); }); set(c2_62751, NM(289), t144125, SITE(86857)); t144125; });
(void)({ const double t144126 = 0.8; set(c2_62751, NM(290), Value(t144126), SITE(86858)); t144126; });
(void)({ const Value t144127 = c2_62751; invoke(t144127, NM(291), SITE(86859), nullptr, uint32_t(0)); });
if ((equal(z_62743, Value(900.0)) && less(f9621(5.0, world_62753, i_62796, n3_62742), Value(0.75), 0))) {
{
(void)({ const Value t144128 = c2_62751; invoke(t144128, NM(119), SITE(86860), nullptr, uint32_t(0)); });
for (Walk t144129(listed({Value(0.42), Value(0.7)})); t144129.next();) { Value v_62823 = t144129.now();
{
(void)({ const Value t144130 = c2_62751; ({ Arr* t144131 = array(1); spread(t144131, f9623(Value(0.0), v_62823, L1_62802, R1_62803, l2_62804, r22_62805, ya_62806, yb_62807, yc_62808, yd_62809)); const Value t144131r = invoke(t144130, NM(326), SITE(86861), t144131->a, uint32_t(t144131->n)); keep(t144131); t144131r; }); });
(void)({ const Value t144132 = c2_62751; ({ Arr* t144133 = array(1); spread(t144133, f9623(Value(0.5), add(v_62823, Value((0.03 * num(f9621(6.0, world_62753, i_62796, n3_62742))))), L1_62802, R1_62803, l2_62804, r22_62805, ya_62806, yb_62807, yc_62808, yd_62809)); const Value t144133r = invoke(t144132, NM(276), SITE(86862), t144133->a, uint32_t(t144133->n)); keep(t144133); t144133r; }); });
(void)({ const Value t144134 = c2_62751; ({ Arr* t144135 = array(1); spread(t144135, f9623(Value(1.0), v_62823, L1_62802, R1_62803, l2_62804, r22_62805, ya_62806, yb_62807, yc_62808, yd_62809)); const Value t144135r = invoke(t144134, NM(276), SITE(86863), t144135->a, uint32_t(t144135->n)); keep(t144135); t144135r; }); });
}
}
(void)({ const Value t144140 = ({ const Value t144136[] = {({ const Value t144137[] = {z_62743, ({ const Value t144138 = L5_62752; ({ const Value t144139[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t144138, NM(193), SITE(86864), t144139, uint32_t(1)); }); })}; call(tone3_62759, undefined, t144137, uint32_t(2)); }), Value(0.8)}; call(css12_62757, undefined, t144136, uint32_t(2)); }); set(c2_62751, NM(289), t144140, SITE(86865)); t144140; });
(void)({ const double t144141 = 1.0; set(c2_62751, NM(290), Value(t144141), SITE(86866)); t144141; });
(void)({ const Value t144142 = c2_62751; invoke(t144142, NM(291), SITE(86867), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_62743, Value(260.0))) {
return undefined;
}
Value top3_62765 = Value(array()); double step5_62766 = 8.0;
bool any2_62767 = false;
{ double i_62824 = std::floor((num(({ Value t144147 = get(K2_62741, NM(103), SITE(86868)); add(t144147, Value((({ double t144146 = ({ double t144145 = (num(get(box11_62760, NM(7), SITE(86869))) - 20.0); (t144145 - num(({ const Value t144144[] = {get(K2_62741, NM(103), SITE(86870)), Value(300.0)}; call(PX_62755, undefined, t144144, uint32_t(2)); }))); }); (t144146 * num(add(Value(300.0), dz_62763))); }) / num(f3_62762)))); })) / step5_62766)); Value x_62825 = Value((-9000000000.0));
for (; ({ Value t144148 = x_62825; less(t144148, add(right2_62761, Value(20.0)), 2); }); (i_62824 = (i_62824 + 1.0))) {
{
(void)(x_62825 = ({ const Value t144149[] = {Value((i_62824 * step5_62766)), Value(300.0)}; call(PX_62755, undefined, t144149, uint32_t(2)); }));
Value zf_62826 = Value(300.0);
{ double e_62829 = 0.0;
for (; (e_62829 < 2.0); (e_62829 = (e_62829 + 1.0))) {
{
Value X2_62830 = ({ Value t144154 = get(K2_62741, NM(103), SITE(86871)); add(t144154, Value((({ double t144153 = ({ Value t144152 = x_62825; (num(t144152) - num(({ const Value t144151[] = {get(K2_62741, NM(103), SITE(86872)), Value(30.0)}; call(PX_62755, undefined, t144151, uint32_t(2)); }))); }); (t144153 * num(add(zf_62826, dz_62763))); }) / num(f3_62762)))); });
(void)(zf_62826 = ({ const Value t144155[] = {world_62753, X2_62830}; call(G.far3_1205, undefined, t144155, uint32_t(2)); }));
}
} }
Value X_62827 = ({ Value t144159 = get(K2_62741, NM(103), SITE(86873)); add(t144159, Value((({ double t144158 = ({ Value t144157 = x_62825; (num(t144157) - num(({ const Value t144156[] = {get(K2_62741, NM(103), SITE(86874)), Value(30.0)}; call(PX_62755, undefined, t144156, uint32_t(2)); }))); }); (t144158 * num(add(zf_62826, dz_62763))); }) / num(f3_62762)))); }); Value y_62828 = ({ const Value t144160[] = {get(R6_62750, NM(702), SITE(86875)), zf_62826}; call(PY_62756, undefined, t144160, uint32_t(2)); });
if (less(zf_62826, Value(84.0), 1)) {
(void)(any2_62767 = true);
}
(void)({ const Value t144161 = top3_62765; ({ const Value t144162[] = {listed({x_62825, y_62828, X_62827})}; invoke(t144161, NM(2), SITE(86876), t144162, uint32_t(1)); }); });
}
} }
if (!any2_62767) {
return undefined;
}
Value y12_62768 = ({ const Value t144163[] = {get(R6_62750, NM(702), SITE(86877)), Value(78.0)}; call(PY_62756, undefined, t144163, uint32_t(2)); }); double y02_62769 = num(({ const Value t144164 = global(NM(14), SITE(86878)); ({ Arr* t144165 = array(1); spread(t144165, ({ const Value t144166 = top3_62765; ({ const Value t144167[] = {Value(function(w9625, "", 1, {}, 2))}; invoke(t144166, NM(16), SITE(86879), t144167, uint32_t(1)); }); })); const Value t144165r = invoke(t144164, NM(134), SITE(86880), t144165->a, uint32_t(t144165->n)); keep(t144165); t144165r; }); })); Value g_62770 = ({ const Value t144168 = c2_62751; ({ const Value t144169[] = {Value(0.0), Value(y02_62769), Value(0.0), Value(Jmax(num(y12_62768), (y02_62769 + 4.0)))}; invoke(t144168, NM(301), SITE(86881), t144169, uint32_t(4)); }); }); Value slope2_62771 = ({ const Value t144170[] = {({ const Value t144171[] = {Value(500.0)}; call(tone3_62759, undefined, t144171, uint32_t(1)); }), get(L5_62752, NM(104), SITE(86882)), Value(0.35)}; call(mixc18_62758, undefined, t144170, uint32_t(3)); }); Value sky3_62772 = ({ const Value t144172[] = {get(L5_62752, NM(13), SITE(86883)), get(L5_62752, NM(579), SITE(86884)), Value(0.55)}; call(mixc18_62758, undefined, t144172, uint32_t(3)); }); Value body3_62773 = ({ const Value t144173 = get(R6_62750, NM(168), SITE(86885)); truthy(t144173) ? t144173 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_62774 = ({ const Value t144174[] = {sky3_62772, ({ const Value t144175 = L5_62752; ({ const Value t144176[] = {body3_62773}; invoke(t144175, NM(193), SITE(86886), t144176, uint32_t(1)); }); }), Value((truthy(get(R6_62750, NM(168), SITE(86887))) ? 0.62 : 0.45))}; call(mixc18_62758, undefined, t144174, uint32_t(3)); });
(void)({ const Value t144177 = g_62770; ({ const Value t144178[] = {Value(0.0), ({ const Value t144179[] = {({ const Value t144180[] = {slope2_62771, deep4_62774, Value((truthy(get(R6_62750, NM(168), SITE(86888))) ? 0.6 : 0.25))}; call(mixc18_62758, undefined, t144180, uint32_t(3)); })}; call(css12_62757, undefined, t144179, uint32_t(1)); })}; invoke(t144177, NM(45), SITE(86889), t144178, uint32_t(2)); }); });
(void)({ const Value t144181 = g_62770; ({ const Value t144182[] = {Value(0.3), ({ const Value t144183[] = {({ const Value t144184[] = {slope2_62771, deep4_62774, Value((truthy(get(R6_62750, NM(168), SITE(86890))) ? 0.88 : 0.72))}; call(mixc18_62758, undefined, t144184, uint32_t(3)); })}; call(css12_62757, undefined, t144183, uint32_t(1)); })}; invoke(t144181, NM(45), SITE(86891), t144182, uint32_t(2)); }); });
(void)({ const Value t144185 = g_62770; ({ const Value t144186[] = {Value(0.75), ({ const Value t144187[] = {deep4_62774}; call(css12_62757, undefined, t144187, uint32_t(1)); })}; invoke(t144185, NM(45), SITE(86892), t144186, uint32_t(2)); }); });
(void)({ const Value t144188 = g_62770; ({ const Value t144189[] = {Value(1.0), ({ const Value t144190[] = {({ const Value t144191[] = {deep4_62774, get(L5_62752, NM(104), SITE(86893)), Value(0.3)}; call(mixc18_62758, undefined, t144191, uint32_t(3)); })}; call(css12_62757, undefined, t144190, uint32_t(1)); })}; invoke(t144188, NM(45), SITE(86894), t144189, uint32_t(2)); }); });
(void)({ const Value t144192 = c2_62751; invoke(t144192, NM(119), SITE(86895), nullptr, uint32_t(0)); });
(void)({ const Value t144193 = c2_62751; ({ const Value t144194[] = {element(element(top3_62765, 0.0), 0.0), y12_62768}; invoke(t144193, NM(326), SITE(86896), t144194, uint32_t(2)); }); });
for (Walk t144195(top3_62765); t144195.next();) { const Value t144196 = listOf(t144195.now()); Value x_62832 = element(t144196, 0.0); Value y_62833 = element(t144196, 1.0);
(void)({ const Value t144197 = c2_62751; ({ const Value t144198[] = {x_62832, y_62833}; invoke(t144197, NM(276), SITE(86897), t144198, uint32_t(2)); }); });
}
(void)({ const Value t144199 = c2_62751; ({ const Value t144200[] = {element(({ const Value t144201 = top3_62765; ({ const Value t144202[] = {Value((-1.0))}; invoke(t144201, NM(81), SITE(86898), t144202, uint32_t(1)); }); }), 0.0), y12_62768}; invoke(t144199, NM(276), SITE(86899), t144200, uint32_t(2)); }); });
(void)({ const Value t144203 = c2_62751; invoke(t144203, NM(277), SITE(86900), nullptr, uint32_t(0)); });
(void)({ const Value t144204 = g_62770; set(c2_62751, NM(27), t144204, SITE(86901)); t144204; });
(void)({ const Value t144205 = c2_62751; invoke(t144205, NM(204), SITE(86902), nullptr, uint32_t(0)); });
(void)f524(K2_62741, MISSING);
(void)({ const Value t144206 = c2_62751; invoke(t144206, NM(119), SITE(86903), nullptr, uint32_t(0)); });
(void)({ const Value t144207 = top3_62765; ({ const Value t144208[] = {Value(function(w9626, "", 2, {c2_62751}, 2))}; invoke(t144207, NM(21), SITE(86904), t144208, uint32_t(1)); }); });
(void)({ const Value t144211 = ({ const Value t144209[] = {({ const Value t144210[] = {get(K2_62741, NM(49), SITE(86905)), slope2_62771, Value(0.3)}; call(mixc18_62758, undefined, t144210, uint32_t(3)); }), Value(0.6)}; call(css12_62757, undefined, t144209, uint32_t(2)); }); set(c2_62751, NM(289), t144211, SITE(86906)); t144211; });
(void)({ const double t144212 = 0.9; set(c2_62751, NM(290), Value(t144212), SITE(86907)); t144212; });
(void)({ const Value t144213 = c2_62751; invoke(t144213, NM(291), SITE(86908), nullptr, uint32_t(0)); });
(void)({ const Value t144214 = c2_62751; invoke(t144214, NM(35), SITE(86909), nullptr, uint32_t(0)); });
(void)({ const Value t144215 = c2_62751; invoke(t144215, NM(119), SITE(86910), nullptr, uint32_t(0)); });
(void)({ const Value t144216 = c2_62751; ({ const Value t144217[] = {element(element(top3_62765, 0.0), 0.0), y12_62768}; invoke(t144216, NM(326), SITE(86911), t144217, uint32_t(2)); }); });
for (Walk t144218(top3_62765); t144218.next();) { const Value t144219 = listOf(t144218.now()); Value x_62837 = element(t144219, 0.0); Value y_62838 = element(t144219, 1.0);
(void)({ const Value t144220 = c2_62751; ({ const Value t144221[] = {x_62837, y_62838}; invoke(t144220, NM(276), SITE(86912), t144221, uint32_t(2)); }); });
}
(void)({ const Value t144222 = c2_62751; ({ const Value t144223[] = {element(({ const Value t144224 = top3_62765; ({ const Value t144225[] = {Value((-1.0))}; invoke(t144224, NM(81), SITE(86913), t144225, uint32_t(1)); }); }), 0.0), y12_62768}; invoke(t144222, NM(276), SITE(86914), t144223, uint32_t(2)); }); });
(void)({ const Value t144226 = c2_62751; invoke(t144226, NM(121), SITE(86915), nullptr, uint32_t(0)); });
(void)({ const Value t144227[] = {K2_62741, made(SHAPE(524), {get(R6_62750, NM(702), SITE(86916)), Value(80.0), Value(Jmax(120.0, num(({ const Value t144228 = global(NM(14), SITE(86917)); ({ Arr* t144229 = array(1); spread(t144229, ({ const Value t144230 = top3_62765; ({ const Value t144231[] = {Value(function(w9627, "", 1, {world_62753}, 2))}; invoke(t144230, NM(16), SITE(86918), t144231, uint32_t(1)); }); })); const Value t144229r = invoke(t144228, NM(130), SITE(86919), t144229->a, uint32_t(t144229->n)); keep(t144229); t144229r; }); })))), Value(91.0), body3_62773})}; call(G.waves_7343, undefined, t144227, uint32_t(2)); });
(void)({ const Value t144232 = c2_62751; invoke(t144232, NM(40), SITE(86920), nullptr, uint32_t(0)); });
return undefined;
}
// function 41110
Value w9640(const Call& c) { (void)c;   const Value u_62914 = c.fn->held_()[0]; const Value w_62912 = c.fn->held_()[1]; const Value b_62911 = c.fn->held_()[2]; const double k_62916 = num(c.fn->held_()[3]);  const Value t144369 = listOf(c[0]); Value x_62917 = element(t144369, 0.0); Value y_62918 = element(t144369, 1.0); 
return listed({Value((num(u_62914) - (num(x_62917) * num(w_62912)))), add(b_62911, Value(((num(y_62918) * k_62916) * 1.5)))});
}
// function 42164
Value w9762(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145803 = ({ const Value t145801 = G.FLYING_1288; ({ const Value t145802[] = {Value(7.2)}; invoke(t145801, NM(140), SITE(87908), t145802, uint32_t(1)); }); }); add(t145803, get(G.FLYING_1288, NM(174), SITE(87909))); });
}
// row9 43123
Value f9865(Value f3_63984, double n3_63985, double peak3_63953, double W9_63952) { 
Value g_63986 = Value(array());
{ double e_63987 = 0.0;
for (; (e_63987 <= n3_63985); (e_63987 = (e_63987 + 1.0))) {
{
double a3_63988 = ((peak3_63953 - W9_63952) + (((2.0 * W9_63952) * e_63987) / n3_63985));
(void)({ const Value t147301 = g_63986; ({ const Value t147302[] = {listed({Value(a3_63988), ({ const Value t147303[] = {Value(a3_63988), Value(e_63987)}; call(f3_63984, undefined, t147303, uint32_t(2)); })})}; invoke(t147301, NM(2), SITE(88866), t147302, uint32_t(1)); }); });
}
} }
return g_63986;
}
// alphorn 43922
Value w9920(const Call& c) { (void)c;     Value K2_64352 = c[0]; Value q2_64353 = c[1]; Value T6_64354 = c[2]; 
const Value t148376 = K2_64352; needObject(t148376); Value c2_64355 = get(t148376, NM(186), SITE(89657)); const Value t148377 = T6_64354; needObject(t148377); Value m3_64356 = get(t148377, NM(302), SITE(89658));
{ double j_64357 = 0.0;
for (; (j_64357 < 3.0); (j_64357 = (j_64357 + 1.0))) {
{
double X_64358 = (num(({ Value t148379 = get(q2_64353, NM(103), SITE(89659)); add(t148379, Value((j_64357 * 4.6))); })) - 4.0); const Value t148382 = listOf(({ const Value t148380 = T6_64354; ({ const Value t148381[] = {Value(X_64358)}; invoke(t148380, NM(81), SITE(89660), t148381, uint32_t(1)); }); })); Value x_64359 = element(t148382, 0.0); Value y_64360 = element(t148382, 1.0);
(void)({ const Value t148383 = K2_64352; ({ const Value t148384[] = {Value(X_64358), get(q2_64353, NM(493), SITE(89661)), made(SHAPE(1549), {TX(11702), TX(1425), Value(2.0), TX(1425), TX(1074), Value(1.0)})}; invoke(t148383, NM(505), SITE(89662), t148384, uint32_t(3)); }); });
(void)({ const Value t148387 = ({ const Value t148385 = T6_64354; ({ const Value t148386[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t148385, NM(204), SITE(89663), t148386, uint32_t(1)); }); }); set(c2_64355, NM(289), t148387, SITE(89664)); t148387; });
(void)({ const Value t148388 = TX(225); set(c2_64355, NM(325), t148388, SITE(89665)); t148388; });
(void)({ const double t148389 = Jmax(1.2, (0.09 * num(m3_64356))); set(c2_64355, NM(290), Value(t148389), SITE(89666)); t148389; });
(void)({ const Value t148390 = c2_64355; invoke(t148390, NM(119), SITE(89667), nullptr, uint32_t(0)); });
(void)({ const Value t148391 = c2_64355; ({ const Value t148392[] = {add(x_64359, Value((0.2 * num(m3_64356)))), Value((num(y_64360) - (1.48 * num(m3_64356))))}; invoke(t148391, NM(326), SITE(89668), t148392, uint32_t(2)); }); });
(void)({ const Value t148393 = c2_64355; ({ const Value t148394[] = {add(x_64359, Value((2.9 * num(m3_64356)))), Value((num(y_64360) - (0.2 * num(m3_64356))))}; invoke(t148393, NM(276), SITE(89669), t148394, uint32_t(2)); }); });
(void)({ const Value t148395 = c2_64355; invoke(t148395, NM(291), SITE(89670), nullptr, uint32_t(0)); });
(void)({ const double t148396 = Jmax(1.8, (0.2 * num(m3_64356))); set(c2_64355, NM(290), Value(t148396), SITE(89671)); t148396; });
(void)({ const Value t148397 = c2_64355; invoke(t148397, NM(119), SITE(89672), nullptr, uint32_t(0)); });
(void)({ const Value t148398 = c2_64355; ({ const Value t148399[] = {add(x_64359, Value((2.5 * num(m3_64356)))), Value((num(y_64360) - (0.32 * num(m3_64356))))}; invoke(t148398, NM(326), SITE(89673), t148399, uint32_t(2)); }); });
(void)({ const Value t148400 = c2_64355; ({ const Value t148401[] = {add(x_64359, Value((3.1 * num(m3_64356)))), y_64360, add(x_64359, Value((3.4 * num(m3_64356)))), Value((num(y_64360) - (0.42 * num(m3_64356))))}; invoke(t148400, NM(327), SITE(89674), t148401, uint32_t(4)); }); });
(void)({ const Value t148402 = c2_64355; invoke(t148402, NM(291), SITE(89675), nullptr, uint32_t(0)); });
(void)({ const Value t148403 = TX(241); set(c2_64355, NM(325), t148403, SITE(89676)); t148403; });
}
} }
(void)({ double t148405 = ({ Value t148404 = get(T6_64354, NM(7), SITE(89677)); (num(t148404) - (7.0 * num(m3_64356))); }); Value t148406 = get(T6_64354, NM(8), SITE(89678)); f582(K2_64352, Value(t148405), t148406, m3_64356, 5.0, get(q2_64353, NM(495), SITE(89679))); });
return undefined;
}
// wood 46215
Value w10070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65587 = c[0]; Value r4_65588 = c[1]; Value s2_65589 = c[2]; 
{ double e_65590 = 0.0;
for (; (e_65590 < 9.0); (e_65590 = (e_65590 + 1.0))) {
(void)({ const Value t152096 = P15_65587; ({ const Value t152097[] = {Value(({ double t152099 = ((-40.0) + (e_65590 * 10.0)); (t152099 + (4.0 * num(({ const Value t152098[] = {s2_65589, Value(e_65590)}; call(G.hash_268, undefined, t152098, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t152100[] = {s2_65589, Value(e_65590), Value(1.0)}; call(G.hash_268, undefined, t152100, uint32_t(3)); }))))), (less(({ const Value t152101[] = {s2_65589, Value(e_65590), Value(2.0)}; call(G.hash_268, undefined, t152101, uint32_t(3)); }), Value(0.7), 0) ? TX(225) : TX(11733)), Value(e_65590)}; invoke(t152096, NM(574), SITE(91999), t152097, uint32_t(5)); }); });
} }
return undefined;
}
// snackstand 47677
Value w10188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66108 = c[0]; Value q2_66109 = c[1]; Value T6_66110 = c[2]; 
Value P15_66111 = f477(K2_66108, T6_66110, undefined);
(void)({ const Value t153197 = T6_66110; ({ const Value t153198[] = {get(T6_66110, NM(7), SITE(92726)), get(T6_66110, NM(8), SITE(92727)), Value(2.6)}; invoke(t153197, NM(239), SITE(92728), t153198, uint32_t(3)); }); });
(void)({ const Value t153199 = P15_66111; ({ const Value t153200[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t153203 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t153203, double(i32((num(({ const Value t153201 = T6_66110; ({ const Value t153202[] = {Value(1.0)}; invoke(t153201, NM(61), SITE(92729), t153202, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t153199, NM(476), SITE(92730), t153200, uint32_t(5)); }); });
(void)({ const Value t153204 = P15_66111; ({ const Value t153205[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t153206 = K2_66108; ({ const Value t153207[] = {({ const Value t153208 = K2_66108; ({ const Value t153209[] = {({ const Value t153210 = get(K2_66108, NM(207), SITE(92731)); ({ const Value t153211[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t153210, NM(193), SITE(92732), t153211, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t153212 = get(K2_66108, NM(207), SITE(92733)); ({ const Value t153213[] = {({ const Value t153214 = T6_66110; ({ const Value t153215[] = {Value(2.0)}; invoke(t153214, NM(61), SITE(92734), t153215, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t153212, NM(220), SITE(92735), t153213, uint32_t(4)); }); }))))}; invoke(t153208, NM(556), SITE(92736), t153209, uint32_t(3)); }); })}; invoke(t153206, NM(555), SITE(92737), t153207, uint32_t(1)); }); })}; invoke(t153204, NM(476), SITE(92738), t153205, uint32_t(5)); }); });
(void)({ const Value t153216[] = {P15_66111, K2_66108, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_66109, NM(495), SITE(92739))}; call(G.inside4_1451, undefined, t153216, uint32_t(7)); });
(void)({ const Value t153217 = P15_66111; ({ const Value t153218[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t153217, NM(476), SITE(92740), t153218, uint32_t(5)); }); });
(void)({ const Value t153219 = P15_66111; ({ const Value t153220[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t153219, NM(476), SITE(92741), t153220, uint32_t(5)); }); });
(void)({ const Value t153221 = P15_66111; ({ const Value t153222[] = {TX(11770), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t153221, NM(39), SITE(92742), t153222, uint32_t(5)); }); });
(void)({ const Value t153223 = P15_66111; ({ const Value t153224[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P15_66111, NM(190), SITE(92743)), Value(1.4)}; invoke(t153223, NM(210), SITE(92744), t153224, uint32_t(3)); }); });
(void)({ const Value t153225 = P15_66111; ({ const Value t153226[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t153225, NM(573), SITE(92745), t153226, uint32_t(7)); }); });
for (Walk t153227(listed({Value(3.4), Value(5.0)})); t153227.next();) { Value a2_66112 = t153227.now();
{
(void)({ const Value t153228 = P15_66111; ({ const Value t153229[] = {listed({listed({listed({a2_66112, Value(0.0)}), listed({a2_66112, Value(1.05)})})}), get(P15_66111, NM(190), SITE(92746)), Value(1.1)}; invoke(t153228, NM(210), SITE(92747), t153229, uint32_t(3)); }); });
(void)({ const Value t153230 = P15_66111; ({ const Value t153231[] = {a2_66112, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t153230, NM(564), SITE(92748), t153231, uint32_t(5)); }); });
}
}
if ((less(get(get(K2_66108, NM(207), SITE(92749)), NM(630), SITE(92750)), Value((-12.0)), 1) && less(get(get(K2_66108, NM(501), SITE(92751)), NM(489), SITE(92752)), Value(0.4), 0))) {
{ double e_66113 = 0.0;
for (; (e_66113 < 5.0); (e_66113 = (e_66113 + 1.0))) {
(void)({ const Value t153233[] = {K2_66108, q2_66109, ({ Value t153234 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t153234, e_66113); }), made(SHAPE(276), {Value((((e_66113 == 0.0) || (e_66113 > 2.0)) ? 1.0 : (-1.0))), ((e_66113 < 3.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_66113)}; call(G.one5_1445, undefined, t153233, uint32_t(5)); });
} }
}
return undefined;
}
// valley 48049
Value w10222(const Call& c) { Globals& G = *now_; (void)c;     Value X_66319 = c[0]; Value z_66320 = c[1]; Value base11_66321 = c[2]; Value k_66322 = c[3]; Value sd_66323 = c[4]; Value w_66324 = c[5]; Value land2_66325 = c[6]; 
Value R6_66326 = ({ const Value t153879[] = {sd_66323, add(Value(1430.0), k_66322), Value((num(X_66319) / ((num(z_66320) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t153879, uint32_t(3)); }); Value q2_66327 = ({ const Value t153880[] = {sd_66323, add(Value(1440.0), k_66322), Value((num(X_66319) / ((num(z_66320) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t153880, uint32_t(3)); }); Value B14_66328 = ({ const Value t153881[] = {w_66324, X_66319}; call(G.far3_1205, undefined, t153881, uint32_t(2)); });
Value T6_66329 = ({ const Value t153882[] = {sd_66323, X_66319}; call(G.terrace_1456, undefined, t153882, uint32_t(2)); });
if (less(z_66320, Value(60.0), 0)) {
return ({ Value t153885 = ({ const Value t153883[] = {Value(({ double t153884 = (G.WATER_1454 + 2.0); Jmax(t153884, (num(base11_66321) - 7.0)); })), Value((num(base11_66321) - 0.5)), T6_66329}; call(G.mix3_265, undefined, t153883, uint32_t(3)); }); add(t153885, Value((0.5 * num(q2_66327)))); });
}
if (less(z_66320, Value(80.0), 0)) {
return ({ Value t153888 = ({ const Value t153886[] = {Value((G.WATER_1454 + 2.0)), Value(({ double t153887 = (G.WATER_1454 + 2.0); Jmax(t153887, (num(base11_66321) - 5.0)); })), T6_66329}; call(G.mix3_265, undefined, t153886, uint32_t(3)); }); add(t153888, Value((0.6 * num(q2_66327)))); });
}
if (less(z_66320, Value(120.0), 0)) {
return ({ double t153890 = G.WATER_1454; add(Value(t153890), (less(({ const Value t153889[] = {sd_66323, Value(1450.0), Value((num(X_66319) / 700.0))}; call(G.noise_269, undefined, t153889, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_66327) : Value((-3.0)))); });
}
if (less(z_66320, Value(200.0), 0)) {
return Value((G.WATER_1454 - 4.0));
}
if (less(z_66320, Value(300.0), 0)) {
return Value((less(B14_66328, Value(262.0), 0) ? ({ double t153891 = (G.WATER_1454 + 2.5); (t153891 + (1.5 * num(q2_66327))); }) : (G.WATER_1454 - 4.0)));
}
if (less(z_66320, Value(600.0), 0)) {
return Value(({ double t153893 = ({ double t153892 = (G.WATER_1454 + 6.0); (t153892 + (9.0 * num(add(R6_66326, Value(0.5))))); }); (t153893 + (2.0 * num(q2_66327))); }));
}
Value hill2_66330 = ({ const Value t153894[] = {sd_66323, Value(1460.0), Value((num(X_66319) / 2300.0))}; call(G.noise_269, undefined, t153894, uint32_t(3)); });
if (less(z_66320, Value(1200.0), 0)) {
return Value(({ double t153896 = ({ double t153895 = (G.WATER_1454 + 66.0); (t153895 + (30.0 * num(add(R6_66326, Value((num(hill2_66330) * 0.7)))))); }); (t153896 + (7.0 * num(q2_66327))); }));
}
if (less(z_66320, Value(2400.0), 0)) {
return Value(({ double t153898 = ({ double t153897 = (G.WATER_1454 + 138.0); (t153897 + (34.0 * num(R6_66326))); }); (t153898 + (9.0 * num(q2_66327))); }));
}
return Value(({ double t153902 = ({ double t153901 = ({ double t153900 = ({ double t153899 = G.WATER_1454; (t153899 + (less(z_66320, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t153900 + (22.0 * num(R6_66326))); }); (t153901 + (8.0 * num(q2_66327))); }); (t153902 + (Jmax(0.0, (num(z_66320) - 6000.0)) * 0.004)); }));
}
// species 48231
Value w10232(const Call& c) { (void)c;     Value r4_66364 = c[0]; 
return (less(r4_66364, Value(0.74), 0) ? listed({TX(537), Value(13.0), Value(25.0)}) : (less(r4_66364, Value(0.93), 0) ? listed({TX(225), Value(11.0), Value(19.0)}) : listed({TX(24), Value(1.5), Value(3.5)})));
}
// safari 49780
Value w10297(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({({ const Value t154161[] = {Value(0.02), Value(1.6)}; call(G.steers_1559, undefined, t154161, uint32_t(2)); }), Value(38.0), Value(1.0)}), listed({({ const Value t154162[] = {get(({ const Value t154163[] = {Value(0.0), Value(0.0)}; call(G.sits_1557, undefined, t154163, uint32_t(2)); }), NM(800), SITE(93281)), Value((-0.32)), Value(1.74)}; call(G.placed2_1558, undefined, t154162, uint32_t(3)); }), Value((-36.0)), Value(2.0)}), listed({({ const Value t154164[] = {get(({ const Value t154165[] = {Value(0.0), Value(1.0)}; call(G.sits_1557, undefined, t154165, uint32_t(2)); }), NM(800), SITE(93282)), Value((-1.22)), Value(1.88)}; call(G.placed2_1558, undefined, t154164, uint32_t(3)); }), Value(2.0), Value(3.0)}), listed({({ const Value t154166[] = {get(({ const Value t154167[] = {Value(0.0), Value(0.0)}; call(G.sits_1557, undefined, t154167, uint32_t(2)); }), NM(800), SITE(93283)), Value((-2.1)), Value(2.02)}; call(G.placed2_1558, undefined, t154166, uint32_t(3)); }), Value((-30.0)), Value(4.0)}), listed({({ const Value t154168[] = {get(({ const Value t154169[] = {Value(0.0), Value(1.0)}; call(G.sits_1557, undefined, t154169, uint32_t(2)); }), NM(800), SITE(93284)), Value((-2.1)), Value(2.02)}; call(G.placed2_1558, undefined, t154168, uint32_t(3)); }), Value(32.0), Value(5.0)})});
}
// seated 49853
Value w10307(const Call& c) { Globals& G = *now_; (void)c;     Value k_66568 = c[0]; Value t154198 = c[1]; if (t154198.undef()) t154198 = Value(0.0); Value turn8_66569 = t154198; 
Value q2_66570 = ({ const Value t154199[] = {k_66568, turn8_66569}; call(G.posed_1573, undefined, t154199, uint32_t(2)); });
(void)({ const Value t154201 = q2_66570; Value t154200 = get(t154201, NM(207), SITE(93293)); if (!truthy(t154200)) { t154200 = ({ const Value t154202[] = {get(q2_66570, NM(800), SITE(93295)), made(SHAPE(1608), {get(element(G.RIDER_1570, k_66568), NM(294), SITE(93296)), Value(1.0)})}; call(G.lines_646, undefined, t154202, uint32_t(2)); }); set(t154201, NM(207), t154200, SITE(93294)); } t154200; });
return q2_66570;
}
// function 51314
Value w10393(const Call& c) { (void)c;   const Value s2_66821 = c.fn->held_()[0];  Value o_66834 = c[0]; 
return ({ const Value t154881 = ({ const Value t154879 = ({ const Value t154878 = ({ const Value t154877 = ({ const Value t154876 = get(o_66834, NM(2976), SITE(93895)); !truthy(t154876) ? t154876 : Value(less(get(o_66834, NM(370), SITE(93896)), Value(0.0), 1)); }); !truthy(t154877) ? t154877 : Value(!truthy(get(o_66834, NM(780), SITE(93897)))); }); !truthy(t154878) ? t154878 : Value(((num(get(o_66834, NM(103), SITE(93898))) - num(s2_66821)) < 260.0)); }); !truthy(t154879) ? t154879 : Value(((num(get(o_66834, NM(103), SITE(93899))) - num(s2_66821)) > (-650.0))); }); !truthy(t154881) ? t154881 : Value((({ Value t154880 = get(o_66834, NM(103), SITE(93900)); less(t154880, add(s2_66821, Value(30.0)), 0); }) || less(get(o_66834, NM(81), SITE(93901)), Value(0.1), 1))); });
}
// lane 51672
Value w10439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67044 = c[0]; 
return (equal(o_67044, get(self, NM(790), SITE(94499))) ? Value(({ Value t155469 = get(o_67044, NM(143), SITE(94491)); Jmax(num(t155469), num((less(get(o_67044, NM(143), SITE(94493)), Value(0.0), 0) ? get(o_67044, NM(143), SITE(94492)) : Value(0.0)))); })) : (less(get(o_67044, NM(370), SITE(94498)), Value(0.0), 1) ? get(o_67044, NM(81), SITE(94494)) : ({ Value t155470 = get(o_67044, NM(81), SITE(94495)); add(t155470, get(get(o_67044, NM(806), SITE(94496)), NM(302), SITE(94497))); })));
}
// ground 52692
Value w10536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67580 = c[0]; Value v_67581 = c[1]; 
Value T6_67582 = get(self, NM(790), SITE(95809)); double l_67583 = (num(get(T6_67582, NM(85), SITE(95810))) / 2.0); double far8_67584 = ((l_67583 + 6.0) + (std::fabs(num(v_67581)) * 6.5)); double a2_67585 = (less(v_67581, Value(0.0), 0) ? (num(s2_67580) - far8_67584) : (num(s2_67580) - l_67583)); Value b_67586 = (less(v_67581, Value(0.0), 0) ? add(s2_67580, Value(l_67583)) : add(s2_67580, Value(far8_67584)));
double y_67587 = 9.0;
{ double i_67588 = std::floor((a2_67585 / 9.0)); double e_67589 = std::floor((num(b_67586) / 9.0));
for (; (i_67588 <= e_67589); (i_67588 = (i_67588 + 1.0))) {
(void)(y_67587 = ({ double t156742 = y_67587; Jmin(t156742, num(({ const Value t156740 = self; ({ const Value t156741[] = {Value(i_67588)}; invoke(t156740, NM(1405), SITE(95811), t156741, uint32_t(1)); }); }))); }));
} }
return Value(({ double t156745 = ({ double t156744 = y_67587; (t156744 - num(({ const Value t156743[] = {T6_67582}; call(G.halfOf_1700, undefined, t156743, uint32_t(1)); }))); }); (t156745 / G.LANE_288); }));
}
// soon 53253
Value w10577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t157480 = c[0]; if (t157480.undef()) t157480 = get(get(self, NM(790), SITE(96547)), NM(296), SITE(96548)); Value v_67873 = t157480; 
return ({ const Value t157481[] = {Value(((22.0 - std::fabs(num(v_67873))) / 11.0))}; call(G.clamp4_264, undefined, t157481, uint32_t(1)); });
}
// steady 53360
Value w10585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67927 = c[0]; 
return Value(((less(get(o_67927, NM(370), SITE(96748)), Value(0.0), 1) && !!truthy(get(o_67927, NM(834), SITE(96749)))) && less(get(o_67927, NM(81), SITE(96750)), Value(0.45), 0)));
}
// heavy 53797
Value w10609(const Call& c) { (void)c;     Value o_68120 = c[0]; 
return ({ const Value t158320 = get(o_68120, NM(834), SITE(97466)); truthy(t158320) ? t158320 : Value(less(get(o_68120, NM(85), SITE(97467)), Value(7.0), 1)); });
}
// tuck 54056
Value w10630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68230 = c[0]; Value a2_68231 = c[1]; Value A3_68232 = c[2]; Value was_68233 = c[3]; 
if ((((less(get(o_68230, NM(81), SITE(97902)), Value(0.12), 0) || less(get(o_68230, NM(296), SITE(97903)), Value(1.3), 1)) || less(get(A3_68232, NM(3069), SITE(97904)), Value(0.7), 1)) || less(get(A3_68232, NM(149), SITE(97905)), Value(9.0), 1))) {
return a2_68231;
}
double run9_68234 = Jmin(3.0, num(add(Value(0.5), ({ const Value t158725 = self; ({ const Value t158726[] = {o_68230, get(o_68230, NM(81), SITE(97906))}; invoke(t158725, NM(617), SITE(97907), t158726, uint32_t(2)); }); })))); bool free4_68235 = (less(get(A3_68232, NM(158), SITE(97908)), Value(1.2), 1) && ({ Value t158728 = ({ const Value t158727 = get(o_68230, NM(3064), SITE(97909)); truthy(t158727) ? t158727 : Value(0.0); }); less(t158728, Value((G.BACK_1728 - 0.1)), 0); }));
if ((equal(was_68233, Value(2.0)) ? (free4_68235 && less(get(A3_68232, NM(149), SITE(97910)), Value((0.6 + run9_68234)), 0)) : (((less(get(A3_68232, NM(149), SITE(97911)), Value(0.75), 0) && less(get(o_68230, NM(296), SITE(97912)), Value(0.1), 0)) && free4_68235) && less(get(o_68230, NM(81), SITE(97913)), Value(0.2), 1)))) {
{
(void)({ const double t158729 = 2.0; set(o_68230, NM(3068), Value(t158729), SITE(97914)); t158729; });
return Value(0.0);
}
}
return (less(get(A3_68232, NM(149), SITE(97917)), Value(0.55), 1) ? Value(Jmax(num(a2_68231), (({ double t158730 = Jmin(1.3, (num(get(A3_68232, NM(149), SITE(97915))) - 0.3)); (t158730 - num(get(o_68230, NM(296), SITE(97916)))); }) * 1.5))) : a2_68231);
}
// aims 54696
Value w10692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1930), SITE(98870))) ? Value((-1.0)) : (truthy(get(get(self, NM(1512), SITE(98868)), NM(220), SITE(98869))) ? (truthy(({ const bool t159599 = !equal(get(get(self, NM(1512), SITE(98862)), NM(152), SITE(98863)), null); !t159599 ? Value(t159599) : get(get(self, NM(1512), SITE(98864)), NM(3009), SITE(98865)); })) ? Value(99.0) : get(get(self, NM(1512), SITE(98860)), NM(776), SITE(98861))) : Value((truthy(({ const Value t159600 = get(self, NM(12), SITE(98866)); truthy(t159600) ? t159600 : Value(less(get(self, NM(1127), SITE(98867)), Value(0.0), 1)); })) ? 1.0 : 0.0))));
}
// loose 56490
Value w10843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69381 = c[0]; 
Value w_69382 = get(self, NM(4), SITE(100972)); Value k_69383 = ({ const Value t161863 = self; ({ const Value t161864[] = {s2_69381}; invoke(t161863, NM(256), SITE(100973), t161864, uint32_t(1)); }); }); Value R6_69384 = ({ const Value t161865 = w_69382; ({ const Value t161866[] = {s2_69381}; invoke(t161865, NM(690), SITE(100974), t161866, uint32_t(1)); }); }); Value g_69385 = (equal(Value(kindOf(get(R6_69384, NM(640), SITE(100978)))), TX(543)) ? ({ const Value t161867 = R6_69384; ({ const Value t161868[] = {Value(Jmod(num(get(w_69382, NM(629), SITE(100975))), 365.0))}; invoke(t161867, NM(640), SITE(100976), t161868, uint32_t(1)); }); }) : get(R6_69384, NM(640), SITE(100977))); Value S44_69386 = ({ const Value t161869[] = {get(w_69382, NM(104), SITE(100979)), R6_69384}; call(G.soilOf_312, undefined, t161869, uint32_t(2)); }); Value G22_69387 = (truthy(({ const Value t161870 = global(NM(122), SITE(100980)); ({ const Value t161871[] = {g_69385}; invoke(t161870, NM(785), SITE(100981), t161871, uint32_t(1)); }); })) ? g_69385 : S44_69386); Value t_69388 = get(k_69383, NM(168), SITE(100982)); Value m3_69389 = ({ const Value t161872 = S44_69386; ({ const Value t161873[] = {Value(function(w10844, "", 2, {G22_69387}, 2))}; invoke(t161872, NM(16), SITE(100983), t161873, uint32_t(1)); }); }); double g3_69390 = (num(({ Value t161875 = ({ Value t161874 = element(m3_69389, 0.0); add(t161874, element(m3_69389, 1.0)); }); add(t161875, element(m3_69389, 2.0)); })) / 3.0);
return listed({({ const Value t161876 = t_69388; ({ const Value t161877[] = {Value(function(w10845, "", 2, {m3_69389, Value(g3_69390)}, 2))}; invoke(t161876, NM(16), SITE(100984), t161877, uint32_t(1)); }); }), ({ const Value t161878 = t_69388; ({ const Value t161879[] = {Value(function(w10846, "", 2, {S44_69386, G22_69387}, 2))}; invoke(t161878, NM(16), SITE(100985), t161879, uint32_t(1)); }); })});
}
// smoke 56572
Value w10876(const Call& c) { Globals& G = *now_; (void)c;     Value t_69462 = c[0]; 
Value u_69463 = ({ const Value t162002[] = {t_69462, Value(6.5), Value(0.9)}; call(G.tog_1853, undefined, t162002, uint32_t(3)); });
return made(SHAPE(714), {({ const Value t162003[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_69463}; call(G.mid2_1854, undefined, t162003, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// reach3 60414
Value w11040(const Call& c) { (void)c;     Value q2_69840 = c[0]; 
Value x_69841 = Value(0.0); Value y_69842 = Value(0.0); double low9_69843 = 9.0;
double s2_69844 = std::sin((-num(get(q2_69840, NM(990), SITE(101220))))); double k_69845 = std::cos(num(get(q2_69840, NM(990), SITE(101221))));
for (Walk t162634(({ const Value t162636 = get(q2_69840, NM(140), SITE(101222)); ({ const Value t162637[] = {regex(TX(11866), "g")}; invoke(t162636, NM(2489), SITE(101223), t162637, uint32_t(1)); }); })); t162634.next();) { const Value t162635 = listOf(t162634.now()); Value t_69848 = element(t162635, 1.0); Value n3_69849 = element(t162635, 2.0);
{
Value v_69850 = ({ const Value t162641 = ({ const Value t162640 = ({ const Value t162638 = n3_69849; ({ const Value t162639[] = {regex(TX(7215), "g")}; invoke(t162638, NM(309), SITE(101224), t162639, uint32_t(1)); }); }); truthy(t162640) ? t162640 : Value(array()); }); ({ const Value t162642[] = {global(NM(305), SITE(101225))}; invoke(t162641, NM(16), SITE(101226), t162642, uint32_t(1)); }); });
if (equal(t_69848, TX(2089))) {
(void)(x_69841 = element(v_69850, 0.0));
} else {
if (equal(t_69848, TX(1826))) {
(void)(y_69842 = element(v_69850, 0.0));
} else {
{
(void)(x_69841 = element(v_69850, (num(lengthOf(v_69850, SITE(101227))) - 2.0)));
(void)(y_69842 = element(v_69850, (num(lengthOf(v_69850, SITE(101228))) - 1.0)));
}
}
}
(void)(low9_69843 = ({ double t162644 = low9_69843; Jmin(t162644, ({ double t162643 = (num(x_69841) * s2_69844); (t162643 + (num(y_69842) * k_69845)); })); }));
}
}
double need3_69846 = Jmax(0.0, (num(({ double t162645 = low9_69843; add(Value(t162645), element(get(q2_69840, NM(124), SITE(101229)), 1.0)); })) - 0.05)); double dip2_69847 = Jmin((0.07 * num(get(q2_69840, NM(227), SITE(101230)))), need3_69846);
(void)({ const double t162646 = Jmin(0.45, ((need3_69846 - dip2_69847) / Jmax(0.1, (-low9_69843)))); set(q2_69840, NM(282), Value(t162646), SITE(101231)); t162646; });
return Value(dip2_69847);
}
// lin 60716
Value w11046(const Call& c) { (void)c;     Value v_69877 = c[0]; 
(void)(v_69877 = Value((num(v_69877) / 255.0)));
return Value((less(v_69877, Value(0.04045), 2) ? (num(v_69877) / 12.92) : Jpow((num(add(v_69877, Value(0.055))) / 1.055), 2.4)));
}
// function 60974
Value w11084(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70041 = c[0]; 
return ({ const Value t163016 = element(q2_70041, 2.0); !truthy(t163016) ? t163016 : ({ const Value t163014 = self; ({ const Value t163015[] = {element(q2_70041, 0.0)}; invoke(t163014, NM(1506), SITE(101504), t163015, uint32_t(1)); }); }); });
}
// function 61283
Value w11128(const Call& c) { (void)c;   const double mid6_70185 = num(c.fn->held_()[0]);  Value t_70207 = c[0]; 
return ({ Obj* t163400 = object(2); copyInto(t163400, t_70207); t163400->put(NM(476), ({ Obj* t163401 = object(3); copyInto(t163401, get(t_70207, NM(476), SITE(101783))); t163401->put(NM(7), Value(((2.0 * mid6_70185) - num(get(get(t_70207, NM(476), SITE(101784)), NM(7), SITE(101785)))))); t163401->put(NM(103), Value((-num(get(get(t_70207, NM(476), SITE(101786)), NM(103), SITE(101787)))))); Value{t163401}; })); Value{t163400}; });
}
// outfit 61342
Value w11140(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70223 = c[0]; Value a2_70224 = c[1]; Value t163421 = c[2]; if (t163421.undef()) t163421 = (equal(get(a2_70224, NM(83), SITE(101799)), TX(1083)) ? Value(7.0) : get(a2_70224, NM(80), SITE(101798))); Value id_70225 = t163421; 
return ({ Obj* t163422 = object(5); copyInto(t163422, f1168(id_70225, a2_70224)); t163422->put(NM(524), get(get(K2_70223, NM(207), SITE(101800)), NM(65), SITE(101801))); t163422->put(NM(169), Value(function(w11141, "face", 1, {K2_70223}, 2))); copyInto(t163422, (truthy(get(a2_70224, NM(1176), SITE(101802))) ? made(SHAPE(1749), {made(SHAPE(1750), {TX(11882), Value(1.0)}), TX(11883), TX(11883), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t163422, (truthy(get(a2_70224, NM(84), SITE(101807))) ? made(SHAPE(181), {(truthy(({ const Value t163425 = G.NOTOUT_2046; ({ const Value t163426[] = {get(a2_70224, NM(84), SITE(101805))}; invoke(t163425, NM(84), SITE(101806), t163426, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t163424 = ({ Value t163423 = G.PACKET_2041; element(t163423, get(a2_70224, NM(84), SITE(101803))); }); truthy(t163424) ? t163424 : get(a2_70224, NM(84), SITE(101804)); }))}) : Value(0.0))); Value{t163422}; });
}
// function 63595
Value w11303(const Call& c) { (void)c;   const Value s2_70953 = c.fn->held_()[0]; const Value a2_70954 = c.fn->held_()[1]; const double gap3_70958 = num(c.fn->held_()[2]); const Value b_70955 = c.fn->held_()[3];  Value c2_70962 = c[0]; Value i_70963 = c[1]; 
(void)({ const Value t165942 = (less(s2_70953, Value(0.0), 1) ? Value(({ double t165940 = (num(a2_70954) - 1.0); (t165940 - (num(i_70963) * gap3_70958)); })) : ({ Value t165941 = add(b_70955, Value(1.0)); add(t165941, Value((num(i_70963) * gap3_70958))); })); set(c2_70962, NM(7), t165942, SITE(103709)); t165942; });
return undefined;
}
// hit3 70355
Value f11598(Value g_71856, Value u_71857, Value w_71858, Value P15_71854) { Globals& G = *now_; 
return ({ const Value t170138[] = {g_71856, add(u_71857, P15_71854), w_71858, Value(((num(({ const Value t170139[] = {g_71856}; call(G.width_2015, undefined, t170139, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_71856, NM(1068), SITE(107047)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_2206, undefined, t170138, uint32_t(5)); });
}
// dirt 70664
Value w11653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72095 = c[0]; Value a2_72096 = c[1]; Value x_72097 = c[2]; Value y_72098 = c[3]; Value m3_72099 = c[4]; Value t_72100 = c[5]; Value line10_72101 = c[6]; 
Value P15_72102 = ({ const Value t170585[] = {K2_72095, a2_72096, x_72097, y_72098, m3_72099, line10_72101}; call(G.pen2_2212, undefined, t170585, uint32_t(6)); }); Value k_72103 = ({ const Value t170586 = get(a2_72096, NM(111), SITE(107341)); truthy(t170586) ? t170586 : Value(1.0); });
(void)({ const Value t170587 = P15_72102; ({ const Value t170588[] = {Value(0.0), Value((0.02 * num(k_72103))), Value((0.09 * num(k_72103))), Value((0.035 * num(k_72103))), ({ const Value t170589[] = {TX(11985)}; call(t_72100, undefined, t170589, uint32_t(1)); })}; invoke(t170587, NM(564), SITE(107342), t170588, uint32_t(5)); }); });
(void)({ const Value t170590 = P15_72102; ({ const Value t170591[] = {Value(0.01), Value((0.06 * num(k_72103))), Value((0.06 * num(k_72103))), Value((0.03 * num(k_72103))), ({ const Value t170592[] = {TX(11986)}; call(t_72100, undefined, t170592, uint32_t(1)); })}; invoke(t170590, NM(564), SITE(107343), t170591, uint32_t(5)); }); });
(void)({ const Value t170593 = P15_72102; ({ const Value t170594[] = {Value(0.0), Value((0.095 * num(k_72103))), Value((0.03 * num(k_72103))), Value((0.025 * num(k_72103))), ({ const Value t170595[] = {TX(11987)}; call(t_72100, undefined, t170595, uint32_t(1)); })}; invoke(t170593, NM(564), SITE(107344), t170594, uint32_t(5)); }); });
return undefined;
}
// bag 70725
Value w11664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72193 = c[0]; Value a2_72194 = c[1]; Value x_72195 = c[2]; Value y_72196 = c[3]; Value m3_72197 = c[4]; Value t_72198 = c[5]; Value line10_72199 = c[6]; 
return ({ const Value t170690 = ({ const Value t170689[] = {K2_72193, a2_72194, x_72195, y_72196, m3_72197, line10_72199}; call(G.pen2_2212, undefined, t170689, uint32_t(6)); }); ({ const Value t170691[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t170692[] = {({ const Value t170693 = get(a2_72194, NM(512), SITE(107382)); truthy(t170693) ? t170693 : TX(820); })}; call(t_72198, undefined, t170692, uint32_t(1)); })}; invoke(t170690, NM(476), SITE(107383), t170691, uint32_t(5)); }); });
}
// paraglider 71163
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72571 = c[0]; Value x_72572 = c[1]; Value y_72573 = c[2]; Value m3_72574 = c[3]; Value d_72575 = c[4]; Value o_72576 = c[5]; 
double k_72577 = Jmax(num(m3_72574), 0.55); double R6_72578 = (5.0 * k_72577);
(void)({ const Value t171385 = ({ const Value t171382 = o_72576; ({ const Value t171383[] = {({ Value t171384 = G.HUES_2219; element(t171384, double(i32((num(get(o_72576, NM(1197), SITE(107855))) * 5.0)) | i32(0.0))); })}; invoke(t171382, NM(178), SITE(107856), t171383, uint32_t(1)); }); }); set(c2_72571, NM(27), t171385, SITE(107857)); t171385; });
(void)({ const Value t171386 = get(o_72576, NM(190), SITE(107858)); set(c2_72571, NM(289), t171386, SITE(107859)); t171386; });
(void)({ const double t171387 = 0.6; set(c2_72571, NM(290), Value(t171387), SITE(107860)); t171387; });
(void)({ const Value t171388 = c2_72571; invoke(t171388, NM(119), SITE(107861), nullptr, uint32_t(0)); });
(void)({ const Value t171389 = c2_72571; ({ const Value t171390[] = {Value((num(x_72572) - R6_72578)), Value((num(y_72573) - (5.2 * k_72577)))}; invoke(t171389, NM(326), SITE(107862), t171390, uint32_t(2)); }); });
(void)({ const Value t171391 = c2_72571; ({ const Value t171392[] = {x_72572, Value((num(y_72573) - (10.4 * k_72577))), add(x_72572, Value(R6_72578)), Value((num(y_72573) - (5.2 * k_72577)))}; invoke(t171391, NM(327), SITE(107863), t171392, uint32_t(4)); }); });
(void)({ const Value t171393 = c2_72571; ({ const Value t171394[] = {x_72572, Value((num(y_72573) - (8.4 * k_72577))), Value((num(x_72572) - R6_72578)), Value((num(y_72573) - (5.2 * k_72577)))}; invoke(t171393, NM(327), SITE(107864), t171394, uint32_t(4)); }); });
(void)({ const Value t171395 = c2_72571; invoke(t171395, NM(204), SITE(107865), nullptr, uint32_t(0)); });
(void)({ const Value t171396 = c2_72571; invoke(t171396, NM(119), SITE(107866), nullptr, uint32_t(0)); });
for (Walk t171397(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t171397.next();) { Value e_72579 = t171397.now();
{
(void)({ const Value t171398 = c2_72571; ({ const Value t171399[] = {add(x_72572, Value((num(e_72579) * R6_72578))), Value((num(y_72573) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_72579))))) * k_72577)))}; invoke(t171398, NM(326), SITE(107867), t171399, uint32_t(2)); }); });
(void)({ const Value t171400 = c2_72571; ({ const Value t171401[] = {x_72572, y_72573}; invoke(t171400, NM(276), SITE(107868), t171401, uint32_t(2)); }); });
}
}
(void)({ const double t171402 = 0.5; set(c2_72571, NM(30), Value(t171402), SITE(107869)); t171402; });
(void)({ const Value t171403 = c2_72571; invoke(t171403, NM(291), SITE(107870), nullptr, uint32_t(0)); });
(void)({ const double t171404 = 1.0; set(c2_72571, NM(30), Value(t171404), SITE(107871)); t171404; });
(void)({ const Value t171405 = get(o_72576, NM(190), SITE(107872)); set(c2_72571, NM(27), t171405, SITE(107873)); t171405; });
(void)({ const Value t171406 = c2_72571; invoke(t171406, NM(119), SITE(107874), nullptr, uint32_t(0)); });
(void)({ const Value t171407 = c2_72571; ({ const Value t171408[] = {x_72572, Value((num(y_72573) - (0.3 * k_72577))), Value(Jmax(0.6, (0.17 * k_72577))), Value(0.0), Value(G.TAU21_2218)}; invoke(t171407, NM(275), SITE(107875), t171408, uint32_t(5)); }); });
(void)({ const Value t171409 = c2_72571; ({ const Value t171410[] = {Value((num(x_72572) - ((num(d_72575) * 0.1) * k_72577))), add(y_72573, Value((0.25 * k_72577))), Value(Jmax(0.7, (0.28 * k_72577))), Value(Jmax(1.0, (0.42 * k_72577))), Value(0.0), Value(0.0), Value(G.TAU21_2218)}; invoke(t171409, NM(324), SITE(107876), t171410, uint32_t(7)); }); });
(void)({ const Value t171411 = c2_72571; ({ const Value t171412[] = {x_72572, add(y_72573, Value((0.35 * k_72577))), Value(((num(d_72575) * 0.75) * k_72577)), Value(Jmax(0.6, (0.18 * k_72577)))}; invoke(t171411, NM(120), SITE(107877), t171412, uint32_t(4)); }); });
(void)({ const Value t171413 = c2_72571; invoke(t171413, NM(204), SITE(107878), nullptr, uint32_t(0)); });
return undefined;
}
// function 71443
Value w11728(const Call& c) { (void)c;     const Value t171800 = listOf(c[0]); Value x_72652 = element(t171800, 0.0); Value y_72653 = element(t171800, 1.0); Value a2_72654 = element(t171800, 2.0); Value b_72655 = element(t171800, 3.0); Value t171801 = element(t171800, 4.0); if (t171801.undef()) t171801 = Value(0.0); Value k_72656 = t171801; 
return glue({TX(89), x_72652, TX(67), y_72653, TX(393), add(Value((num(add(x_72652, a2_72654)) / 2.0)), k_72656), TX(67), Value((num(add(y_72653, b_72655)) / 2.0)), TX(67), a2_72654, TX(67), b_72655});
}
// wo 72701
Value w11844(const Call& c) { Globals& G = *now_; (void)c;     Value x_72872 = c[0]; Value y_72873 = c[1]; 
return ({ const Value t172170[] = {G.G8_2257, x_72872, y_72873}; call(G.read3_2263, undefined, t172170, uint32_t(3)); });
}
// dice3 72706
Value w11845(const Call& c) { (void)c;     Value seed2_72874 = c[0]; Value k_72875 = c[1]; 
Box* n3_72876 = box(Value(0.0));
return Value(function(w11846, "", 0, {seed2_72874, k_72875, Value(reinterpret_cast<uint64_t>(n3_72876), 0)}, 2));
}
// tow 72975
Value w11859(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73011 = c[0]; Value seed2_73012 = c[1]; Value r4_73013 = c[2]; Value p_73014 = c[3]; 
Value l_73015 = Value(array()); double foot8_73016 = 0.06; Value look7_73017 = call(r4_73013, undefined, nullptr, uint32_t(0)); bool slim4_73018 = less(look7_73017, Value(0.3), 0); bool fat_73019 = less(look7_73017, Value(0.68), 1); Value big4_73020 = ({ const Value t172428[] = {Value(0.68), Value(0.88)}; call(r4_73013, undefined, t172428, uint32_t(2)); }); double x_73021 = (num(W9_73011) * num(({ const Value t172429[] = {Value(0.42), Value(0.58)}; call(r4_73013, undefined, t172429, uint32_t(2)); })));
(void)({ const Value t172430[] = {l_73015, r4_73013, Value((num(W9_73011) * num(({ const Value t172431[] = {Value(0.05), Value(0.14)}; call(r4_73013, undefined, t172431, uint32_t(2)); })))), Value((num(W9_73011) * num(({ const Value t172432[] = {Value(0.84), Value(0.95)}; call(r4_73013, undefined, t172432, uint32_t(2)); })))), Value(foot8_73016), ({ const Value t172433[] = {Value(0.07), Value(0.13)}; call(r4_73013, undefined, t172433, uint32_t(2)); }), Value(std::ceil((num(W9_73011) * 10.0)))}; call(G.bank2_2274, undefined, t172430, uint32_t(7)); });
(void)({ double t172438 = (num(W9_73011) * num((slim4_73018 ? ({ const Value t172434[] = {Value(0.15), Value(0.19)}; call(r4_73013, undefined, t172434, uint32_t(2)); }) : (fat_73019 ? ({ const Value t172435[] = {Value(0.27), Value(0.33)}; call(r4_73013, undefined, t172435, uint32_t(2)); }) : ({ const Value t172436[] = {Value(0.2), Value(0.26)}; call(r4_73013, undefined, t172436, uint32_t(2)); }))))); double t172439 = (slim4_73018 ? 2.0 : (fat_73019 ? (4.0 + double(i32((num(call(r4_73013, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1963(l_73015, r4_73013, x_73021, Value(foot8_73016), big4_73020, Value(t172438), t172439, ({ const Value t172437[] = {Value((-0.22)), Value(0.03)}; call(r4_73013, undefined, t172437, uint32_t(2)); }), W9_73011, undefined); });
return listed({({ const Value t172440[] = {l_73015, p_73014, Value(x_73021), Value(foot8_73016)}; call(G.grown3_2275, undefined, t172440, uint32_t(4)); }), made(SHAPE(1827), {Value(3.0), Value(7.0), Value(foot8_73016), Value(1.0)}), made(SHAPE(1828), {Value(foot8_73016), Value((truthy(({ Value t172442; t172442 = ({ const Value t172443 = p_73014; if (t172443.none()) goto L172441; get(t172443, NM(456), SITE(108514)); }); L172441: t172442; })) ? 0.4 : 1.0)), Value((truthy(({ Value t172445; t172445 = ({ const Value t172446 = p_73014; if (t172446.none()) goto L172444; get(t172446, NM(456), SITE(108515)); }); L172444: t172445; })) ? 0.75 : 0.1)), Value(0.4), Value(0.62), Value(0.35)})});
}
// as 73233
Value w11887(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73332 = c[0]; Value ph_73333 = c[1]; Value r4_73334 = c[2]; 
Value a2_73335 = ({ const Value t172849[] = {Value((-0.5)), Value(0.5)}; call(r4_73334, undefined, t172849, uint32_t(2)); }); double ca_73336 = std::cos(num(a2_73335)); double sa_73337 = std::sin(num(a2_73335)); Value s0_73338 = ({ const Value t172850[] = {s2_73332, Value(7.0)}; call(G.hash_268, undefined, t172850, uint32_t(2)); }); Value s1_73339 = ({ const Value t172851[] = {s2_73332, Value(8.0)}; call(G.hash_268, undefined, t172851, uint32_t(2)); });
return Value(function(w11888, "", 3, {Value(ca_73336), Value(sa_73337), s0_73338, s1_73339, ph_73333}, 2));
}
// kept 74001
Value w11926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73569 = c[0]; 
Value q2_73570 = ({ const Value t173251 = get(self, NM(1309), SITE(108767)); ({ const Value t173252[] = {id_73569}; invoke(t173251, NM(75), SITE(108768), t173252, uint32_t(1)); }); });
return (truthy(({ const Value t173254 = q2_73570; !truthy(t173254) ? t173254 : Value(({ Value t173253 = get(q2_73570, NM(126), SITE(108769)); less(t173253, Value((num(get(self, NM(639), SITE(108770))) - 1.0)), 3); })); })) ? q2_73570 : null);
}
// fits 74913
Value w11959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73733 = c[0]; 
Value T6_73734 = ({ const Value t173854 = ({ const Value t173853 = get(self, NM(766), SITE(109455)); !t173853.none() ? t173853 : get(self, NM(2668), SITE(109456)); }); !t173854.none() ? t173854 : Value(12.0); }); double h4_73735 = Jmod((Jmod(num(get(self, NM(174), SITE(109457))), 24.0) + 24.0), 24.0); double night11_73736 = (((h4_73735 < 7.5) || (h4_73735 > 21.0)) ? 1.0 : 0.0); Value arid_73737 = ({ const Value t173855 = get(self, NM(744), SITE(109458)); truthy(t173855) ? t173855 : Value(0.0); }); double sea_73738 = (((equal(get(get(self, NM(104), SITE(109459)), NM(80), SITE(109460)), TX(47)) || equal(get(get(self, NM(104), SITE(109461)), NM(80), SITE(109462)), TX(560))) || equal(get(get(self, NM(104), SITE(109463)), NM(80), SITE(109464)), TX(509))) ? 1.0 : 0.0);
if (equal(k_73733, TX(12033))) {
return Value((truthy(arid_73737) ? 0.0 : ({ double t173856 = (((h4_73735 > 1.0) && (h4_73735 < 8.0)) ? 1.0 : ((((h4_73735 > 22.0) || (h4_73735 <= 1.0)) || ((h4_73735 < 10.0) && less(T6_73734, Value(8.0), 0))) ? 0.5 : 0.0)); (t173856 * (less(T6_73734, Value(22.0), 1) ? 0.1 : (less(T6_73734, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_73733, TX(12034))) {
return Value((truthy(({ const bool t173858 = less(T6_73734, Value((-1.0)), 0); !t173858 ? Value(t173858) : ({ const double t173857 = night11_73736; truthy(t173857) ? Value(t173857) : Value((h4_73735 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_73733, TX(3550))) {
return Value((((less(T6_73734, Value(24.0), 1) && (h4_73735 > 10.0)) && (h4_73735 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_73733, TX(12035))) {
return Value((less(T6_73734, Value(14.0), 1) ? (((h4_73735 > 13.0) && (h4_73735 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_73733, TX(12036))) {
return Value((less(T6_73734, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_73733, TX(12037))) {
return Value(((less(T6_73734, Value(16.0), 1) && !truthy(sea_73738)) ? 1.0 : (less(T6_73734, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_73733, TX(12038))) {
return Value((truthy(({ const double t173859 = sea_73738; !truthy(t173859) ? Value(t173859) : Value(less(T6_73734, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_73733, TX(12039))) {
return Value((less(T6_73734, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_73733, TX(12040))) {
return arid_73737;
}
if ((((equal(k_73733, TX(12041)) || equal(k_73733, TX(12042))) || equal(k_73733, TX(12043))) || equal(k_73733, TX(3547)))) {
return Value((truthy(arid_73737) ? 0.35 : 1.0));
}
return Value(1.0);
}
// function 74955
Value w11968(const Call& c) { (void)c;     Value e_73758 = c[0]; 
return Value(less(element(e_73758, 1.0), Value(0.0), 1));
}
// snowman 76168
Value w12058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74211 = c[0]; Value P15_74212 = c[1]; Value r4_74213 = c[2]; Value thumb_74214 = c[3]; 
Value w_74215 = get(c2_74211, NM(290), SITE(110927));
(void)({ const Value t175686 = ({ const Value t175685[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P15_74212, undefined, t175685, uint32_t(1)); }); set(c2_74211, NM(27), t175686, SITE(110928)); t175686; });
for (Walk t175687(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t175687.next();) { const Value t175688 = listOf(t175687.now()); Value y_74216 = element(t175688, 0.0); Value R6_74217 = element(t175688, 1.0);
{
(void)({ const Value t175689 = c2_74211; invoke(t175689, NM(119), SITE(110929), nullptr, uint32_t(0)); });
(void)({ const Value t175690 = c2_74211; ({ const Value t175691[] = {Value(0.0), y_74216, R6_74217, Value(0.0), Value(G.TAU27_2380)}; invoke(t175690, NM(275), SITE(110930), t175691, uint32_t(5)); }); });
(void)({ const Value t175692 = c2_74211; invoke(t175692, NM(204), SITE(110931), nullptr, uint32_t(0)); });
(void)({ const double t175693 = (num(w_74215) * 0.7); set(c2_74211, NM(290), Value(t175693), SITE(110932)); t175693; });
(void)({ const Value t175694 = c2_74211; invoke(t175694, NM(291), SITE(110933), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t175696 = ({ const Value t175695[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P15_74212, undefined, t175695, uint32_t(1)); }); set(c2_74211, NM(27), t175696, SITE(110934)); t175696; });
(void)({ const Value t175697 = c2_74211; invoke(t175697, NM(119), SITE(110935), nullptr, uint32_t(0)); });
(void)({ const Value t175698 = c2_74211; ({ const Value t175699[] = {Value(0.2), Value(1.74)}; invoke(t175698, NM(326), SITE(110936), t175699, uint32_t(2)); }); });
(void)({ const Value t175700 = c2_74211; ({ const Value t175701[] = {Value(0.52), Value(1.68)}; invoke(t175700, NM(276), SITE(110937), t175701, uint32_t(2)); }); });
(void)({ const Value t175702 = c2_74211; ({ const Value t175703[] = {Value(0.21), Value(1.64)}; invoke(t175702, NM(276), SITE(110938), t175703, uint32_t(2)); }); });
(void)({ const Value t175704 = c2_74211; invoke(t175704, NM(204), SITE(110939), nullptr, uint32_t(0)); });
(void)({ const Value t175706 = ({ const Value t175705[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P15_74212, undefined, t175705, uint32_t(1)); }); set(c2_74211, NM(27), t175706, SITE(110940)); t175706; });
(void)({ const Value t175707 = c2_74211; invoke(t175707, NM(119), SITE(110941), nullptr, uint32_t(0)); });
(void)({ const Value t175708 = c2_74211; ({ const Value t175709[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_2380)}; invoke(t175708, NM(275), SITE(110942), t175709, uint32_t(5)); }); });
for (Walk t175710(listed({Value(1.05), Value(1.25)})); t175710.next();) { Value y_74218 = t175710.now();
{
(void)({ const Value t175711 = c2_74211; ({ const Value t175712[] = {Value(0.34), y_74218}; invoke(t175711, NM(326), SITE(110943), t175712, uint32_t(2)); }); });
(void)({ const Value t175713 = c2_74211; ({ const Value t175714[] = {Value(0.32), y_74218, Value(0.035), Value(0.0), Value(G.TAU27_2380)}; invoke(t175713, NM(275), SITE(110944), t175714, uint32_t(5)); }); });
}
}
(void)({ const Value t175715 = c2_74211; invoke(t175715, NM(204), SITE(110945), nullptr, uint32_t(0)); });
if (less(r4_74213, Value(0.6), 0)) {
{
(void)({ const Value t175716 = c2_74211; ({ const Value t175717[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t175716, NM(46), SITE(110946), t175717, uint32_t(4)); }); });
(void)({ const Value t175718 = c2_74211; ({ const Value t175719[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t175718, NM(46), SITE(110947), t175719, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t175721 = ({ const Value t175720[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P15_74212, undefined, t175720, uint32_t(1)); }); set(c2_74211, NM(27), t175721, SITE(110948)); t175721; });
(void)({ const Value t175722 = c2_74211; invoke(t175722, NM(119), SITE(110949), nullptr, uint32_t(0)); });
(void)({ const Value t175723 = c2_74211; ({ const Value t175724[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t175723, NM(275), SITE(110950), t175724, uint32_t(5)); }); });
(void)({ const Value t175725 = c2_74211; invoke(t175725, NM(204), SITE(110951), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t175727 = ({ const Value t175726[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P15_74212, undefined, t175726, uint32_t(1)); }); set(c2_74211, NM(289), t175727, SITE(110952)); t175727; });
(void)({ const double t175728 = Jmax(0.05, num(w_74215)); set(c2_74211, NM(290), Value(t175728), SITE(110953)); t175728; });
(void)({ const Value t175729 = c2_74211; invoke(t175729, NM(119), SITE(110954), nullptr, uint32_t(0)); });
(void)({ const Value t175730 = c2_74211; ({ const Value t175731[] = {Value((-0.3)), Value(1.3)}; invoke(t175730, NM(326), SITE(110955), t175731, uint32_t(2)); }); });
(void)({ const Value t175732 = c2_74211; ({ const Value t175733[] = {Value((-0.75)), Value(1.05)}; invoke(t175732, NM(276), SITE(110956), t175733, uint32_t(2)); }); });
if (truthy(thumb_74214)) {
{
(void)({ const Value t175734 = c2_74211; ({ const Value t175735[] = {Value(0.3), Value(1.28)}; invoke(t175734, NM(326), SITE(110957), t175735, uint32_t(2)); }); });
(void)({ const Value t175736 = c2_74211; ({ const Value t175737[] = {Value(0.8), Value(1.36)}; invoke(t175736, NM(276), SITE(110958), t175737, uint32_t(2)); }); });
(void)({ const Value t175738 = c2_74211; ({ const Value t175739[] = {Value(0.84), Value(1.58)}; invoke(t175738, NM(276), SITE(110959), t175739, uint32_t(2)); }); });
(void)({ const Value t175740 = c2_74211; ({ const Value t175741[] = {Value(0.8), Value(1.36)}; invoke(t175740, NM(326), SITE(110960), t175741, uint32_t(2)); }); });
(void)({ const Value t175742 = c2_74211; ({ const Value t175743[] = {Value(0.96), Value(1.36)}; invoke(t175742, NM(276), SITE(110961), t175743, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t175744 = c2_74211; ({ const Value t175745[] = {Value(0.3), Value(1.28)}; invoke(t175744, NM(326), SITE(110962), t175745, uint32_t(2)); }); });
(void)({ const Value t175746 = c2_74211; ({ const Value t175747[] = {Value(0.72), Value(1.5)}; invoke(t175746, NM(276), SITE(110963), t175747, uint32_t(2)); }); });
}
}
(void)({ const Value t175748 = c2_74211; invoke(t175748, NM(291), SITE(110964), nullptr, uint32_t(0)); });
return undefined;
}
// r4 76221
Value w12060(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_74223 = c.fn->held_()[0];  Value n4_74228 = c[0]; 
return ({ const Value t175793[] = {get(get(self, NM(4), SITE(111011)), NM(492), SITE(111012)), add(Value(1330.0), n4_74228), id_74223}; call(G.hash_268, undefined, t175793, uint32_t(3)); });
}
// held 76245
Value w12061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74229 = c[0]; Value x_74230 = c[1]; Value y_74231 = c[2]; Value m3_74232 = c[3]; Value o_74233 = c[4]; 
const Value t175794 = K2_74229; needObject(t175794); Value c2_74234 = get(t175794, NM(186), SITE(111013)); Value here3_74235 = get(t175794, NM(501), SITE(111014)); Value time_74236 = get(t175794, NM(502), SITE(111015)); Value d_74237 = ({ const Value t175795 = get(o_74233, NM(370), SITE(111016)); truthy(t175795) ? t175795 : Value(1.0); }); Value k_74238 = ({ const Value t175796 = get(o_74233, NM(152), SITE(111017)); truthy(t175796) ? t175796 : Value(1.0); });
if (truthy(get(o_74233, NM(511), SITE(111018)))) {
{
Value w_74239 = ({ const Value t175797[] = {Value(((-num(get(here3_74235, NM(578), SITE(111019)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t175797, uint32_t(3)); }); double sh4_74240 = (equal(get(o_74233, NM(511), SITE(111020)), Value(2.0)) ? (0.12 * std::sin(({ double t175798 = (num(time_74236) * 17.0); (t175798 + (num(x_74230) * 0.01)); }))) : 0.0);
(void)({ const Value t175799 = c2_74234; invoke(t175799, NM(35), SITE(111021), nullptr, uint32_t(0)); });
(void)({ const Value t175800 = c2_74234; ({ const Value t175801[] = {add(x_74230, Value((((num(d_74237) * 0.2) * num(m3_74232)) * num(k_74238)))), Value((num(y_74231) - (((equal(get(o_74233, NM(361), SITE(111022)), TX(1320)) ? 0.98 : 1.32) * num(m3_74232)) * num(k_74238))))}; invoke(t175800, NM(187), SITE(111023), t175801, uint32_t(2)); }); });
(void)({ const Value t175802 = c2_74234; ({ const Value t175803[] = {Value((((-num(w_74239)) * 0.6) + sh4_74240))}; invoke(t175802, NM(279), SITE(111024), t175803, uint32_t(1)); }); });
(void)({ const Value t175804 = c2_74234; ({ const Value t175805[] = {Value(({ double t175808 = (num(m3_74232) * num(k_74238)); (t175808 * num(({ const Value t175806[] = {Value(0.12), Value(1.0), ({ const Value t175807 = get(o_74233, NM(137), SITE(111025)); !t175807.none() ? t175807 : Value(1.0); })}; call(G.mix3_265, undefined, t175806, uint32_t(3)); }))); })), Value(((-num(m3_74232)) * num(k_74238)))}; invoke(t175804, NM(188), SITE(111026), t175805, uint32_t(2)); }); });
(void)({ const Value t175809 = c2_74234; const Value t175811 = get(t175809, NM(30), SITE(111027)); const double t175812 = (num(t175811) * num(({ const Value t175813[] = {({ const Value t175814 = get(o_74233, NM(137), SITE(111028)); !t175814.none() ? t175814 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t175813, uint32_t(3)); }))); set(t175809, NM(30), Value(t175812), SITE(111029)); t175812; });
(void)({ const Value t175816 = ({ const Value t175815 = TX(225); set(c2_74234, NM(325), t175815, SITE(111030)); t175815; }); set(c2_74234, NM(303), t175816, SITE(111031)); t175816; });
(void)({ const double t175817 = (1.0 / num(m3_74232)); set(c2_74234, NM(290), Value(t175817), SITE(111032)); t175817; });
(void)({ const Value t175818 = get(K2_74229, NM(190), SITE(111033)); set(c2_74234, NM(289), t175818, SITE(111034)); t175818; });
Value col_74241 = ({ const Value t175819 = K2_74229; ({ const Value t175820[] = {({ const Value t175821 = K2_74229; ({ const Value t175822[] = {({ const Value t175823 = get(K2_74229, NM(207), SITE(111035)); ({ const Value t175824[] = {({ const Value t175825 = K2_74229; ({ const Value t175826[] = {get(o_74233, NM(463), SITE(111036))}; invoke(t175825, NM(1594), SITE(111037), t175826, uint32_t(1)); }); })}; invoke(t175823, NM(193), SITE(111038), t175824, uint32_t(1)); }); }), get(get(K2_74229, NM(207), SITE(111039)), NM(104), SITE(111040)), Value((0.3 * num(get(get(K2_74229, NM(207), SITE(111041)), NM(65), SITE(111042)))))}; invoke(t175821, NM(556), SITE(111043), t175822, uint32_t(3)); }); })}; invoke(t175819, NM(555), SITE(111044), t175820, uint32_t(1)); }); });
(void)({ const Value t175827 = c2_74234; invoke(t175827, NM(119), SITE(111045), nullptr, uint32_t(0)); });
(void)({ const Value t175828 = c2_74234; ({ const Value t175829[] = {Value(0.0), Value((-0.12))}; invoke(t175828, NM(326), SITE(111046), t175829, uint32_t(2)); }); });
(void)({ const Value t175830 = c2_74234; ({ const Value t175831[] = {Value(0.0), Value(0.85)}; invoke(t175830, NM(276), SITE(111047), t175831, uint32_t(2)); }); });
(void)({ const Value t175832 = c2_74234; invoke(t175832, NM(291), SITE(111048), nullptr, uint32_t(0)); });
if (equal(get(o_74233, NM(511), SITE(111049)), Value(2.0))) {
{
(void)({ const Value t175833 = c2_74234; ({ const Value t175834[] = {Value(0.0), Value(0.85)}; invoke(t175833, NM(187), SITE(111050), t175834, uint32_t(2)); }); });
(void)({ const Value t175835 = self; ({ const Value t175836[] = {c2_74234, col_74241, Value(0.0)}; invoke(t175835, NM(730), SITE(111051), t175836, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t175837 = c2_74234; ({ const Value t175838[] = {Value(0.0), Value(0.62)}; invoke(t175837, NM(187), SITE(111052), t175838, uint32_t(2)); }); });
(void)({ const Value t175839[] = {c2_74234, Value(0.56), Value(0.28)}; call(G.awning_2384, undefined, t175839, uint32_t(3)); });
(void)({ const Value t175840 = col_74241; set(c2_74234, NM(27), t175840, SITE(111053)); t175840; });
(void)({ const Value t175841 = c2_74234; invoke(t175841, NM(204), SITE(111054), nullptr, uint32_t(0)); });
(void)({ const Value t175842 = c2_74234; invoke(t175842, NM(291), SITE(111055), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t175843 = c2_74234; invoke(t175843, NM(40), SITE(111056), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74235, NM(490), SITE(111057)), Value(3.0), 0)) {
(void)({ const Value t175844 = self; ({ const Value t175845[] = {K2_74229, add(x_74230, Value((((num(d_74237) * 0.22) * num(m3_74232)) * num(k_74238)))), Value((num(y_74231) - ((1.55 * num(m3_74232)) * num(k_74238)))), m3_74232, d_74237, Value((num(x_74230) * 0.13))}; invoke(t175844, NM(3217), SITE(111058), t175845, uint32_t(6)); }); });
}
return undefined;
}
// shape12 76508
Value f12088(double a2_74419, double b_74420, double al_74421, Value col_74422, Value c2_74353, double N8_74373, Value hs_74374, double m3_74361, Value K2_74351, Value q2_74352, Value time_74358, Value z_74360, double slim4_74367, double H7_74363, double tip2_74366, Value G22_74362) { 
Value l_74423 = f12084((-1.0), a2_74419, hs_74374, m3_74361, K2_74351, q2_74352, time_74358, z_74360, slim4_74367, H7_74363, tip2_74366, G22_74362); Value r4_74424 = f12084(1.0, b_74420, hs_74374, m3_74361, K2_74351, q2_74352, time_74358, z_74360, slim4_74367, H7_74363, tip2_74366, G22_74362);
(void)({ const Value t176291 = c2_74353; invoke(t176291, NM(119), SITE(111439), nullptr, uint32_t(0)); });
(void)({ const Value t176292 = l_74423; ({ const Value t176293[] = {Value(function(w12089, "", 2, {c2_74353}, 2))}; invoke(t176292, NM(21), SITE(111440), t176293, uint32_t(1)); }); });
{ double i_74427 = N8_74373;
for (; (i_74427 >= 0.0); (i_74427 = (i_74427 - 1.0))) {
(void)({ const Value t176295 = c2_74353; ({ const Value t176296[] = {element(element(r4_74424, i_74427), 0.0), element(element(r4_74424, i_74427), 1.0)}; invoke(t176295, NM(276), SITE(111441), t176296, uint32_t(2)); }); });
} }
(void)({ const Value t176297 = c2_74353; invoke(t176297, NM(277), SITE(111442), nullptr, uint32_t(0)); });
(void)({ const double t176298 = al_74421; set(c2_74353, NM(30), Value(t176298), SITE(111443)); t176298; });
(void)({ const Value t176299 = col_74422; set(c2_74353, NM(27), t176299, SITE(111444)); t176299; });
(void)({ const Value t176300 = c2_74353; invoke(t176300, NM(204), SITE(111445), nullptr, uint32_t(0)); });
return undefined;
}
// function 78036
Value w12213(const Call& c) { (void)c;   const Value s2_75551 = c.fn->held_()[0]; const Value p_75550 = c.fn->held_()[1];  Value n3_75554 = c[0]; Value i_75555 = c[1]; 
double X_75556 = (0.1 + (num(i_75555) * 0.083)); double L5_75557 = (0.11 + (num(n3_75554) * 0.0078));
if ((equal(n3_75554, Value(10.0)) && !truthy(get(s2_75551, NM(2397), SITE(113098))))) {
{
(void)({ const Value t178382 = get(p_75550, NM(7), SITE(113099)); ({ const Value t178383[] = {listed({Value(0.018), Value(0.014)})}; invoke(t178382, NM(445), SITE(113100), t178383, uint32_t(1)); }); });
(void)({ const Value t178384 = p_75550; ({ const Value t178385[] = {listed({listed({Value((X_75556 - 0.025)), Value((0.7 - L5_75557))}), listed({Value((X_75556 - 0.025)), Value(0.72)}), listed({Value((X_75556 + 0.025)), Value(0.72)}), listed({Value((X_75556 + 0.025)), Value((0.7 - L5_75557))}), listed({Value((X_75556 - 0.025)), Value((0.7 - L5_75557))})}), TX(4351), Value(0.007)}; invoke(t178384, NM(117), SITE(113101), t178385, uint32_t(3)); }); });
(void)({ const Value t178386 = get(p_75550, NM(7), SITE(113102)); ({ const Value t178387[] = {Value(array())}; invoke(t178386, NM(445), SITE(113103), t178387, uint32_t(1)); }); });
}
} else {
(void)({ const Value t178388 = p_75550; ({ const Value t178389[] = {Value(X_75556), Value((0.7 - L5_75557)), Value(function(w12214, "", 1, {Value(L5_75557), n3_75554}, 2))}; invoke(t178388, NM(664), SITE(113104), t178389, uint32_t(3)); }); });
}
(void)({ const Value t178390 = p_75550; ({ const Value t178391[] = {Value(toStr(n3_75554)), Value(X_75556), Value(0.33), Value(0.035), (equal(n3_75554, Value(10.0)) ? TX(12126) : TX(4348)), TX(11), Value(600.0)}; invoke(t178390, NM(174), SITE(113105), t178391, uint32_t(7)); }); });
return undefined;
}
// function 78547
Value w12285(const Call& c) { (void)c;   const Value o_75759 = c.fn->held_()[0];  Value p3_75761 = c[0]; 
return f2045(p3_75761, o_75759);
}
// function 78876
Value w12331(const Call& c) { (void)c;     Value l_75921 = c[0]; 
return ({ const Value t179281 = ({ const Value t179279 = l_75921; ({ const Value t179280[] = {Value(function(w12332, "", 1, {}, 2))}; invoke(t179279, NM(70), SITE(113577), t179280, uint32_t(1)); }); }); ({ const Value t179282[] = {Value(function(w12333, "", 1, {}, 2))}; invoke(t179281, NM(16), SITE(113578), t179282, uint32_t(1)); }); });
}
// fine 79578
Value w12373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76179 = c[0]; Value kind3_76180 = c[1]; Value col_76181 = c[2]; 
const Value t179811 = K2_76179; needObject(t179811); Value L5_76182 = get(t179811, NM(207), SITE(113936)); Value mixc18_76183 = get(t179811, NM(556), SITE(113937)); Value ground8_76184 = get(t179811, NM(640), SITE(113938));
return (equal(kind3_76180, TX(1950)) ? ({ const Value t179812[] = {col_76181, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L5_76182, NM(576), SITE(113939)))))}; call(mixc18_76183, undefined, t179812, uint32_t(3)); }) : (equal(kind3_76180, TX(1116)) ? col_76181 : ({ const Value t179813[] = {ground8_76184, ({ const Value t179814[] = {get(L5_76182, NM(579), SITE(113940)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.7 * num(get(L5_76182, NM(576), SITE(113941)))))}; call(mixc18_76183, undefined, t179814, uint32_t(3)); }), Value((equal(kind3_76180, TX(1952)) ? 0.42 : 0.3))}; call(mixc18_76183, undefined, t179813, uint32_t(3)); })));
}
// g 79646
Value f12384(Value z_76264, Value X_76265) { 
return (equal(Value(kindOf(z_76264)), TX(1960)) ? z_76264 : ({ const Value t179936[] = {X_76265}; call(z_76264, undefined, t179936, uint32_t(1)); }));
}
// joshua 81694
Value w12490(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76865 = c[0]; 
Value m3_76866 = Value(array());
(void)f12491(0.0, 0.0, ((num(({ const Value t181119[] = {s2_76865, Value(1.0)}; call(G.hash_268, undefined, t181119, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_76866, s2_76865);
return ({ const Value t181120 = global(NM(50), SITE(114784)); ({ const Value t181121[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_76866})}; invoke(t181120, NM(55), SITE(114785), t181121, uint32_t(2)); }); });
}
// chest 88415
Value w12700(const Call& c) { (void)c;     Value e_78057 = c[0]; 
return Value((less(get(e_78057, NM(614), SITE(116545)), Value(270.0), 1) && less(get(e_78057, NM(614), SITE(116546)), Value(358.0), 0)));
}
// day3 89161
Value w12777(const Call& c) { (void)c;     Value e_78394 = c[0]; 
return Value(less(get(e_78394, NM(65), SITE(116991)), Value(0.6), 0));
}
// P23 89552
Value w12803(const Call& c) { (void)c;     Value t_78479 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78479 : ({ const Value t184945[] = {t_78479}; construct(global(NM(274), SITE(117110)), t184945, uint32_t(1)); }));
}
// pen4 89598
Value w12814(const Call& c) { (void)c;     Value K2_78497 = c[0]; Value x_78498 = c[1]; Value y_78499 = c[2]; Value m3_78500 = c[3]; Value ink2_78501 = c[4]; Value t184985 = c[5]; if (t184985.undef()) t184985 = Value(1.0); Value dir_78502 = t184985; 
const Value t184986 = K2_78497; needObject(t184986); Value c2_78503 = get(t184986, NM(186), SITE(117137)); Value X_78504 = Value(function(w12815, "X", 1, {x_78498, m3_78500, dir_78502}, 2)); Value Y_78505 = Value(function(w12816, "Y", 1, {y_78499, m3_78500}, 2));
return made(SHAPE(1922), {X_78504, Y_78505, m3_78500, ink2_78501, dir_78502, Value(function(w12817, "area", 2, {c2_78503, X_78504, Y_78505, ink2_78501, x_78498, m3_78500, dir_78502, y_78499}, 0)), Value(function(w12818, "lines", 3, {c2_78503, X_78504, Y_78505, ink2_78501, x_78498, m3_78500, dir_78502, y_78499}, 0)), Value(function(w12819, "box", 6, {}, 0)), Value(function(w12820, "disc", 5, {c2_78503, X_78504, Y_78505, m3_78500, ink2_78501, x_78498, dir_78502, y_78499}, 0)), Value(function(w12821, "text", 5, {m3_78500, K2_78497, c2_78503, X_78504, Y_78505, x_78498, dir_78502, y_78499}, 0))});
}
// function 89687
Value w12828(const Call& c) { (void)c;   const Value f3_78572 = c.fn->held_()[0];  Value __78573 = c[0]; Value i_78574 = c[1]; 
return ({ const Value t185122[] = {add(i_78574, Value(1.0))}; call(f3_78572, undefined, t185122, uint32_t(1)); });
}
// low3 89689
Value w12830(const Call& c) { (void)c;     Value g_78576 = c[0]; Value w_78577 = c[1]; 
(void)({ const Value t185125 = listed({listed({Value(((-0.1) * num(w_78577))), Value(0.0)}), listed({Value(((-0.7) * num(w_78577))), Value(0.34)}), listed({Value(((-0.62) * num(w_78577))), Value(0.68)}), listed({Value(((-0.2) * num(w_78577))), Value(0.95)}), listed({Value((0.24 * num(w_78577))), Value(1.0)}), listed({Value((0.66 * num(w_78577))), Value(0.7)}), listed({Value((0.72 * num(w_78577))), Value(0.36)}), listed({Value((0.1 * num(w_78577))), Value(0.0)})}); set(g_78576, NM(57), t185125, SITE(117226)); t185125; });
return g_78576;
}
// has5 91494
Value w12995(const Call& c) { (void)c;     Value K2_79531 = c[0]; Value k_79532 = c[1]; 
return ({ const Value t187773 = element(({ Value t187771 = get(K2_79531, NM(646), SITE(118833)); element(t187771, get(K2_79531, NM(647), SITE(118834))); }), k_79532); truthy(t187773) ? t187773 : element(({ Value t187772 = get(K2_79531, NM(646), SITE(118835)); element(t187772, get(K2_79531, NM(649), SITE(118836))); }), k_79532); });
}
// function 92022
Value w13033(const Call& c) { (void)c;   const Value q2_79679 = c.fn->held_()[0];  Value o_79682 = c[0]; 
return Value(((std::fabs(({ Value t188003 = get(o_79682, NM(103), SITE(118938)); (num(t188003) - num(get(q2_79679, NM(103), SITE(118939)))); })) < 170.0) || ({ Value t188004 = get(o_79682, NM(478), SITE(118940)); equal(t188004, get(q2_79679, NM(478), SITE(118941))); })));
}
// function 92886
Value w13087(const Call& c) { (void)c;   const Value K2_79815 = c.fn->held_()[0]; const Value k_79816 = c.fn->held_()[1];  Value X_79817 = c[0]; 
return ({ const Value t188206 = get(K2_79815, NM(500), SITE(119075)); ({ const Value t188207[] = {X_79817, Value(function(w13088, "", 1, {k_79816}, 2))}; invoke(t188206, NM(267), SITE(119076), t188207, uint32_t(2)); }); });
}
// function 92886
Value w13088(const Call& c) { (void)c;   const Value k_79816 = c.fn->held_()[0];  Value R6_79818 = c[0]; 
return Value((truthy(element(R6_79818, k_79816)) ? 1.0 : 0.0));
}
// function 93425
Value w13118(const Call& c) { (void)c;     Value p_79941 = c[0]; 
return element(p_79941, 1.0);
}
// function 93727
Value w13151(const Call& c) { (void)c;     const Value t188940 = listOf(c[0]); Value a2_80159 = element(t188940, 0.0); Value b_80160 = element(t188940, 1.0); 
return listed({a2_80159, Value((num(b_80160) - 0.8))});
}
// function 93761
Value w13154(const Call& c) { (void)c;     Value v_80180 = c[0]; 
return Value((num(v_80180) * 0.93));
}
// lying2 94920
Value w13267(const Call& c) { (void)c;     Value K2_80879 = c[0]; Value q2_80880 = c[1]; Value d_80881 = c[2]; Value k_80882 = c[3]; Value len3_80883 = c[4]; Value paint4_80884 = c[5]; Value t191026 = c[6]; if (t191026.undef()) t191026 = Value(1.0); Value dir_80885 = t191026; Value t191027 = c[7]; if (t191027.undef()) t191027 = Value(object()); Value o_80886 = t191027; 
return ({ const Value t191028 = K2_80879; ({ const Value t191029[] = {({ Obj* t191030 = object(10); t191030->put(NM(152), k_80882); t191030->put(NM(103), add(get(q2_80880, NM(103), SITE(120785)), d_80881)); t191030->put(NM(370), dir_80885); t191030->put(NM(296), Value(0.0)); t191030->put(NM(85), len3_80883); t191030->put(NM(193), paint4_80884); t191030->put(NM(374), Value(0.0)); t191030->put(NM(442), Value(1.0)); t191030->put(NM(172), Value(true)); copyInto(t191030, o_80886); Value{t191030}; }), get(q2_80880, NM(493), SITE(120786)), Value(function(w13268, "", 1, {q2_80880, K2_80879}, 2))}; invoke(t191028, NM(1596), SITE(120787), t191029, uint32_t(3)); }); });
}
// cottontail 95116
Value w13293(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81027 = c[0]; Value q2_81028 = c[1]; 
(void)({ const Value t191357[] = {K2_81027, q2_81028, TX(1167), Value(2.0), Value(2.4), made(SHAPE(1965), {listed({TX(12884), TX(12885)}), Value(0.8), Value(1.0)})}; call(G.flock_3014, undefined, t191357, uint32_t(6)); });
return undefined;
}
// function 95172
Value w13301(const Call& c) { (void)c;   const Value K2_81055 = c.fn->held_()[0]; const Value q2_81056 = c.fn->held_()[1];  Value X1_81061 = c[0]; 
return ({ const Value t191419 = get(K2_81055, NM(104), SITE(121053)); ({ const Value t191420[] = {X1_81061, get(q2_81056, NM(493), SITE(121054))}; invoke(t191419, NM(81), SITE(121055), t191420, uint32_t(2)); }); });
}
// blackpyramid 96164
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81712 = c[0]; Value i_81713 = c[1]; Value T6_81714 = c[2]; 
Value P15_81715 = ({ const Value t192964[] = {K2_81712, T6_81714}; call(G.kit4_3020, undefined, t192964, uint32_t(2)); }); double H7_81716 = 107.0; double W9_81717 = 98.0; Value c2_81718 = get(K2_81712, NM(186), SITE(122018)); Value d_81719 = get(get(K2_81712, NM(207), SITE(122019)), NM(65), SITE(122020)); Value L5_81720 = get(K2_81712, NM(207), SITE(122021)); double sun_81721 = ({ Value t192966 = ({ const Value t192965[] = {K2_81712}; call(G.sunSide_1153, undefined, t192965, uint32_t(1)); }); (num(t192966) * num(get(P15_81715, NM(370), SITE(122022)))); });
if (less(d_81719, Value(0.1), 1)) {
{
Value g_81724 = ({ const Value t192967 = c2_81718; ({ const Value t192968[] = {Value(0.0), ({ const Value t192969 = P15_81715; ({ const Value t192970[] = {Value(H7_81716)}; invoke(t192969, NM(560), SITE(122023), t192970, uint32_t(1)); }); }), Value(0.0), ({ const Value t192971 = P15_81715; ({ const Value t192972[] = {Value((H7_81716 + 420.0))}; invoke(t192971, NM(560), SITE(122024), t192972, uint32_t(1)); }); })}; invoke(t192967, NM(301), SITE(122025), t192968, uint32_t(4)); }); });
(void)({ const Value t192973 = g_81724; ({ const Value t192974[] = {Value(0.0), ({ const Value t192975 = K2_81712; ({ const Value t192976[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_81719)))}; invoke(t192975, NM(555), SITE(122026), t192976, uint32_t(2)); }); })}; invoke(t192973, NM(45), SITE(122027), t192974, uint32_t(2)); }); });
(void)({ const Value t192977 = g_81724; ({ const Value t192978[] = {Value(0.35), ({ const Value t192979 = K2_81712; ({ const Value t192980[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_81719)))}; invoke(t192979, NM(555), SITE(122028), t192980, uint32_t(2)); }); })}; invoke(t192977, NM(45), SITE(122029), t192978, uint32_t(2)); }); });
(void)({ const Value t192981 = g_81724; ({ const Value t192982[] = {Value(1.0), ({ const Value t192983 = K2_81712; ({ const Value t192984[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t192983, NM(555), SITE(122030), t192984, uint32_t(2)); }); })}; invoke(t192981, NM(45), SITE(122031), t192982, uint32_t(2)); }); });
for (Walk t192985(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t192985.next();) { const Value t192986 = listOf(t192985.now()); Value w0_81725 = element(t192986, 0.0); Value w1_81726 = element(t192986, 1.0);
{
(void)({ const Value t192987 = P15_81715; ({ const Value t192988[] = {listed({listed({Value((-num(w0_81725))), Value((H7_81716 - 1.0))}), listed({Value((-num(w1_81726))), Value((H7_81716 + 420.0))}), listed({w1_81726, Value((H7_81716 + 420.0))}), listed({w0_81725, Value((H7_81716 - 1.0))})})}; invoke(t192987, NM(314), SITE(122032), t192988, uint32_t(1)); }); });
(void)({ const Value t192989 = g_81724; set(c2_81718, NM(27), t192989, SITE(122033)); t192989; });
(void)({ const double t192990 = (less(w0_81725, Value(1.0), 1) ? 0.4 : 1.0); set(c2_81718, NM(30), Value(t192990), SITE(122034)); t192990; });
(void)({ const Value t192991 = c2_81718; invoke(t192991, NM(204), SITE(122035), nullptr, uint32_t(0)); });
}
}
(void)({ const double t192992 = 1.0; set(c2_81718, NM(30), Value(t192992), SITE(122036)); t192992; });
}
}
(void)({ const Value t192993 = P15_81715; ({ const Value t192994[] = {listed({listed({Value((-W9_81717)), Value((-30.0))}), listed({Value((-W9_81717)), Value(0.0)}), listed({Value(0.0), Value(H7_81716)}), listed({Value(W9_81717), Value(0.0)}), listed({Value(W9_81717), Value((-30.0))})}), ({ const Value t192995 = K2_81712; ({ const Value t192996[] = {({ const Value t192997 = K2_81712; ({ const Value t192998[] = {({ const Value t192999 = K2_81712; ({ const Value t193000[] = {get(i_81713, NM(493), SITE(122037)), ({ const Value t193001 = L5_81720; ({ const Value t193002[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t193001, NM(193), SITE(122038), t193002, uint32_t(1)); }); })}; invoke(t192999, NM(372), SITE(122039), t193000, uint32_t(2)); }); }), get(L5_81720, NM(579), SITE(122040)), Value(0.16)}; invoke(t192997, NM(556), SITE(122041), t192998, uint32_t(3)); }); })}; invoke(t192995, NM(555), SITE(122042), t192996, uint32_t(1)); }); })}; invoke(t192993, NM(562), SITE(122043), t192994, uint32_t(2)); }); });
(void)({ const Value t193003[] = {Value(sun_81721), Value(function(w13423, "", 2, {P15_81715, Value(H7_81716), Value(W9_81717), K2_81712, L5_81720, c2_81718}, 2))}; call(G.halves_1154, undefined, t193003, uint32_t(2)); });
Value l_81722 = Value(array());
{ double y_81729 = 5.0;
for (; (y_81729 < (H7_81716 - 4.0)); (void)(y_81729 = (y_81729 + 7.0))) {
(void)({ const Value t193005 = l_81722; ({ const Value t193006[] = {listed({listed({Value(((-W9_81717) * (1.0 - (y_81729 / H7_81716)))), Value(y_81729)}), listed({Value((W9_81717 * (1.0 - (y_81729 / H7_81716)))), Value(y_81729)})})}; invoke(t193005, NM(2), SITE(122044), t193006, uint32_t(1)); }); });
} }
{ double e_81730 = (-5.0);
for (; (e_81730 <= 5.0); (e_81730 = (e_81730 + 1.0))) {
(void)({ const Value t193008 = l_81722; ({ const Value t193009[] = {listed({listed({Value(((e_81730 * W9_81717) / 5.5)), Value(0.0)}), listed({Value((((e_81730 * W9_81717) / 5.5) * 0.12)), Value((H7_81716 * 0.88))})})}; invoke(t193008, NM(2), SITE(122045), t193009, uint32_t(1)); }); });
} }
(void)({ const Value t193010 = P15_81715; ({ const Value t193011[] = {l_81722, ({ const Value t193012 = K2_81712; ({ const Value t193013[] = {({ const Value t193014 = K2_81712; ({ const Value t193015[] = {get(L5_81720, NM(579), SITE(122046)), G.BLACK3_1158, Value(0.3)}; invoke(t193014, NM(556), SITE(122047), t193015, uint32_t(3)); }); }), Value(0.3)}; invoke(t193012, NM(555), SITE(122048), t193013, uint32_t(2)); }); }), Value(0.7)}; invoke(t193010, NM(210), SITE(122049), t193011, uint32_t(3)); }); });
if (less(d_81719, Value(0.02), 1)) {
{
{ double f3_81732 = 0.0;
for (; (f3_81732 < 13.0); (f3_81732 = (f3_81732 + 1.0))) {
{
double y_81733 = (5.0 + (f3_81732 * 7.0)); double w_81734 = ((W9_81717 * (1.0 - (y_81733 / H7_81716))) - 4.0); double n3_81735 = std::floor((w_81734 / 5.0));
{ double e_81736 = (-n3_81735);
for (; (e_81736 <= n3_81735); (e_81736 = (e_81736 + 1.0))) {
{
Value h4_81737 = ({ const Value t193018[] = {get(i_81713, NM(492), SITE(122050)), Value(f3_81732), Value(e_81736)}; call(G.hash_268, undefined, t193018, uint32_t(3)); });
if (less(h4_81737, Value(0.3), 0)) {
(void)({ const Value t193019 = P15_81715; ({ const Value t193020[] = {Value(((e_81736 * 5.0) + 1.2)), Value((y_81733 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P15_81715, NM(302), SITE(122051)))))), G.WARM4_1157, Value(0.75), ({ const Value t193021[] = {Value(f3_81732), Value(e_81736)}; call(G.hash_268, undefined, t193021, uint32_t(2)); })}; invoke(t193019, NM(133), SITE(122052), t193020, uint32_t(6)); }); });
}
}
} }
}
} }
double u_81731 = Jmod((num(get(K2_81712, NM(502), SITE(122053))) * 0.35), 1.0);
for (Walk t193022(listed({Value((-1.0)), Value(1.0)})); t193022.next();) { Value s2_81738 = t193022.now();
{
(void)({ const Value t193023[] = {K2_81712, P15_81715, listed({listed({listed({Value((num(s2_81738) * W9_81717)), Value(0.0)}), listed({Value(0.0), Value(H7_81716)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube5_2827, undefined, t193023, uint32_t(5)); });
{ double e_81739 = 0.0;
for (; (e_81739 < 9.0); (e_81739 = (e_81739 + 1.0))) {
{
double v_81740 = ((e_81739 + u_81731) / 9.0);
(void)({ const Value t193025 = P15_81715; ({ const Value t193026[] = {Value(((num(s2_81738) * W9_81717) * (1.0 - v_81740))), Value((H7_81716 * v_81740)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t193025, NM(133), SITE(122054), t193026, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t193027 = P15_81715; ({ const Value t193028[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t193027, NM(562), SITE(122055), t193028, uint32_t(2)); }); });
(void)({ const Value t193029 = P15_81715; ({ const Value t193030[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t193029, NM(215), SITE(122056), t193030, uint32_t(2)); }); });
{ double e_81741 = 0.0;
for (; (e_81741 < 7.0); (e_81741 = (e_81741 + 1.0))) {
(void)({ const Value t193032 = P15_81715; ({ const Value t193033[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_81741 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_81741 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t193032, NM(210), SITE(122057), t193033, uint32_t(3)); }); });
} }
(void)({ const Value t193034[] = {K2_81712, P15_81715, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_3025, undefined, t193034, uint32_t(5)); });
Value S44_81723 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t193035 = P15_81715; ({ const Value t193036[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S44_81723}; invoke(t193035, NM(562), SITE(122058), t193036, uint32_t(2)); }); });
(void)({ const Value t193037 = P15_81715; ({ const Value t193038[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S44_81723}; invoke(t193037, NM(562), SITE(122059), t193038, uint32_t(2)); }); });
(void)({ const Value t193039 = P15_81715; ({ const Value t193040[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t193039, NM(562), SITE(122060), t193040, uint32_t(2)); }); });
(void)({ const Value t193041 = P15_81715; ({ const Value t193042[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S44_81723}; invoke(t193041, NM(562), SITE(122061), t193042, uint32_t(2)); }); });
(void)({ const Value t193043 = P15_81715; ({ const Value t193044[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t193043, NM(210), SITE(122062), t193044, uint32_t(3)); }); });
{ double e_81742 = 0.0;
for (; (e_81742 < 4.0); (e_81742 = (e_81742 + 1.0))) {
(void)({ const Value t193046 = P15_81715; ({ const Value t193047[] = {listed({listed({listed({Value((29.0 + e_81742)), Value((28.0 - (e_81742 * 2.4)))}), listed({Value((31.4 + (e_81742 * 0.6))), Value((17.0 + e_81742))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t193046, NM(210), SITE(122063), t193047, uint32_t(3)); }); });
} }
(void)({ const Value t193048 = P15_81715; ({ const Value t193049[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t193048, NM(215), SITE(122064), t193049, uint32_t(2)); }); });
(void)({ const Value t193050[] = {K2_81712, P15_81715, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_3025, undefined, t193050, uint32_t(5)); });
(void)({ const Value t193051 = P15_81715; ({ const Value t193052[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t193051, NM(476), SITE(122065), t193052, uint32_t(5)); }); });
(void)({ const Value t193053 = P15_81715; ({ const Value t193054[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_81713, NM(492), SITE(122066)), made(SHAPE(510), {Value(1.0), Value(0.8)})}; invoke(t193053, NM(569), SITE(122067), t193054, uint32_t(10)); }); });
for (Walk t193055(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t193055.next();) { Value a2_81743 = t193055.now();
(void)({ const Value t193056[] = {P15_81715, a2_81743, Value(0.0), Value((12.0 + double(i32(num(a2_81743)) & i32(3.0)))), Value(double(i32(num(a2_81743)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193056, uint32_t(5)); });
}
return undefined;
}
// function 96890
Value w13468(const Call& c) { (void)c;   const Value first4_82071 = c.fn->held_()[0];  Value K2_82072 = c[0]; Value n3_82073 = c[1]; Value z_82074 = c[2]; Value i0_82075 = c[3]; Value N8_82076 = c[4]; Value x02_82077 = c[5]; Value dx_82078 = c[6]; Value SP_82079 = c[7]; Value Y_82080 = c[8]; 
bool wet7_82081 = (equal(get(({ Value t194088 = get(K2_82072, NM(646), SITE(122692)); element(t194088, get(K2_82072, NM(647), SITE(122693))); }), NM(1633), SITE(122694)), TX(2100)) || equal(get(({ Value t194089 = get(K2_82072, NM(646), SITE(122695)); element(t194089, get(K2_82072, NM(649), SITE(122696))); }), NM(1633), SITE(122697)), TX(2100)));
if (wet7_82081) {
(void)f2907(K2_82072, n3_82073, z_82074, i0_82075, N8_82076, x02_82077, dx_82078, SP_82079, Y_82080);
}
(void)({ const Value t194090[] = {K2_82072, n3_82073, z_82074, i0_82075, N8_82076, x02_82077, dx_82078, SP_82079, Y_82080}; call(first4_82071, undefined, t194090, uint32_t(9)); });
if (!wet7_82081) {
(void)f2907(K2_82072, n3_82073, z_82074, i0_82075, N8_82076, x02_82077, dx_82078, SP_82079, Y_82080);
}
(void)f2922(K2_82072, z_82074, i0_82075, N8_82076, x02_82077, dx_82078);
if (equal(z_82074, Value(900.0))) {
(void)f2943(K2_82072);
}
(void)f2945(K2_82072, z_82074);
if (equal(z_82074, Value(95.0))) {
(void)f2954(K2_82072);
}
return undefined;
}
// h4 97581
Value f13518(double n3_82329, Value s2_82325) { Globals& G = *now_; 
return ({ const Value t194357[] = {s2_82325, Value(n3_82329)}; call(G.hash_268, undefined, t194357, uint32_t(2)); });
}
// goats 97879
Value w13566(const Call& c) { (void)c;     Value c2_82463 = c[0]; Value a2_82464 = c[1]; Value b_82465 = c[2]; Value y_82466 = c[3]; 
{ double i_82467 = 0.0;
for (; (i_82467 < 4.0); (i_82467 = (i_82467 + 1.0))) {
{
Value x_82468 = ({ Value t194545 = add(a2_82464, Value(0.25)); add(t194545, Value((({ double t194544 = ((num(b_82465) - num(a2_82464)) - 0.5); (t194544 * i_82467); }) / 3.0))); }); double d_82469 = (truthy(double(i32(i_82467) & i32(1.0))) ? (-1.0) : 1.0); Value h4_82470 = ({ Value t194546 = add(y_82466, Value(0.3)); add(t194546, Value((0.06 * Jmod(i_82467, 3.0)))); });
(void)({ const Value t194547 = c2_82463; ({ const Value t194548[] = {Value((num(x_82468) - (0.2 * d_82469))), y_82466}; invoke(t194547, NM(326), SITE(122828), t194548, uint32_t(2)); }); });
(void)({ const Value t194549 = c2_82463; ({ const Value t194550[] = {Value((num(x_82468) - (0.2 * d_82469))), Value((num(h4_82470) - 0.06))}; invoke(t194549, NM(276), SITE(122829), t194550, uint32_t(2)); }); });
(void)({ const Value t194551 = c2_82463; ({ const Value t194552[] = {add(x_82468, Value((0.1 * d_82469))), h4_82470}; invoke(t194551, NM(276), SITE(122830), t194552, uint32_t(2)); }); });
(void)({ const Value t194553 = c2_82463; ({ const Value t194554[] = {add(x_82468, Value((0.16 * d_82469))), add(h4_82470, Value(0.22))}; invoke(t194553, NM(276), SITE(122831), t194554, uint32_t(2)); }); });
(void)({ const Value t194555 = c2_82463; ({ const Value t194556[] = {add(x_82468, Value((0.1 * d_82469))), add(h4_82470, Value(0.42))}; invoke(t194555, NM(276), SITE(122832), t194556, uint32_t(2)); }); });
(void)({ const Value t194557 = c2_82463; ({ const Value t194558[] = {add(x_82468, Value((0.2 * d_82469))), add(h4_82470, Value(0.26))}; invoke(t194557, NM(276), SITE(122833), t194558, uint32_t(2)); }); });
(void)({ const Value t194559 = c2_82463; ({ const Value t194560[] = {add(x_82468, Value((0.38 * d_82469))), add(h4_82470, Value(0.14))}; invoke(t194559, NM(276), SITE(122834), t194560, uint32_t(2)); }); });
(void)({ const Value t194561 = c2_82463; ({ const Value t194562[] = {add(x_82468, Value((0.36 * d_82469))), add(h4_82470, Value(0.06))}; invoke(t194561, NM(276), SITE(122835), t194562, uint32_t(2)); }); });
(void)({ const Value t194563 = c2_82463; ({ const Value t194564[] = {add(x_82468, Value((0.24 * d_82469))), add(h4_82470, Value(0.06))}; invoke(t194563, NM(276), SITE(122836), t194564, uint32_t(2)); }); });
(void)({ const Value t194565 = c2_82463; ({ const Value t194566[] = {add(x_82468, Value((0.2 * d_82469))), y_82466}; invoke(t194565, NM(276), SITE(122837), t194566, uint32_t(2)); }); });
(void)({ const Value t194567 = c2_82463; invoke(t194567, NM(277), SITE(122838), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// each 98024
Value w13594(const Call& c) { (void)c;     Value j_82579 = c[0]; Value r4_82580 = c[1]; 
return made(SHAPE(2028), {Value(!(Jmod(num(j_82579), 5.0) == 0.0))});
}
// function 100227
Value w13844(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83784 = c.fn->held_()[0]; const Value P15_83785 = c.fn->held_()[1]; const Value mat5_83786 = c.fn->held_()[2];   
{ double e_83788 = 0.0;
for (; (e_83788 < 5.0); (e_83788 = (e_83788 + 1.0))) {
{
double x_83789 = ((-1.7) + (e_83788 * 0.82)); Value q2_83790 = ({ Value t198340 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t198340, Jmod(double(i32(num(({ double t198339 = e_83788; add(Value(t198339), get(S44_83784, NM(495), SITE(125296))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t198341 = P15_83785; ({ const Value t198342[] = {Value(x_83789), Value(1.68), Value(0.32), ({ const Value t198343[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_83786, undefined, t198343, uint32_t(1)); })}; invoke(t198341, NM(349), SITE(125297), t198342, uint32_t(4)); }); });
(void)({ const Value t198344 = P15_83785; ({ const Value t198345[] = {Value(x_83789), Value(1.68), Value(0.2), ({ const Value t198346[] = {q2_83790}; call(mat5_83786, undefined, t198346, uint32_t(1)); }), Value(false)}; invoke(t198344, NM(349), SITE(125298), t198345, uint32_t(5)); }); });
(void)({ const Value t198347 = P15_83785; ({ const Value t198348[] = {Value(x_83789), Value(1.68), Value(0.09), ({ const Value t198349[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_83786, undefined, t198349, uint32_t(1)); }), Value(false)}; invoke(t198347, NM(349), SITE(125299), t198348, uint32_t(5)); }); });
}
} }
(void)({ const Value t198350[] = {S44_83784, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_3143, undefined, t198350, uint32_t(4)); });
{ double e_83791 = 0.0;
for (; (e_83791 < 6.0); (e_83791 = (e_83791 + 1.0))) {
{
double x_83792 = ((-1.6) + (e_83791 * 0.62)); double k_83793 = Jmod(num(({ double t198352 = e_83791; add(Value(t198352), get(S44_83784, NM(495), SITE(125300))); })), 3.0);
if ((k_83793 == 0.0)) { (void)({ const Value t198353 = P15_83785; ({ const Value t198354[] = {listed({listed({Value((x_83792 - 0.14)), Value(0.7)}), listed({Value((x_83792 - 0.1)), Value(1.16)}), listed({Value((x_83792 + 0.1)), Value(1.16)}), listed({Value((x_83792 + 0.14)), Value(0.7)})}), ({ const Value t198355[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_83786, undefined, t198355, uint32_t(1)); })}; invoke(t198353, NM(562), SITE(125301), t198354, uint32_t(2)); }); });
 } else { if ((k_83793 == 1.0)) { (void)({ const Value t198356 = P15_83785; ({ const Value t198357[] = {listed({listed({listed({Value((x_83792 - 0.14)), Value(0.7)}), listed({Value((x_83792 - 0.12)), Value(0.94)}), listed({Value((x_83792 + 0.1)), Value(0.96)}), listed({Value((x_83792 + 0.1)), Value(0.7)})}), listed({listed({Value((x_83792 + 0.08)), Value(0.95)}), listed({Value((x_83792 + 0.16)), Value(1.24)})})}), ({ const Value t198358[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_83786, undefined, t198358, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S44_83784, NM(302), SITE(125302))))))}; invoke(t198356, NM(210), SITE(125303), t198357, uint32_t(3)); }); });
 } else { (void)f3047(S44_83784, x_83792, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f3047(S44_83784, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f3047(S44_83784, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// SHORE 100622
Value w13891(const Call& c) { Globals& G = *now_; (void)c;     Value sd_83967 = c[0]; Value X_83968 = c[1]; 
return Value(({ double t198839 = (104.0 + (7.0 * num(({ const Value t198837[] = {sd_83967, Value(620.0), Value((num(X_83968) / 900.0))}; call(G.noise_269, undefined, t198837, uint32_t(3)); })))); (t198839 + (2.5 * num(({ const Value t198838[] = {sd_83967, Value(621.0), Value((num(X_83968) / 170.0))}; call(G.noise_269, undefined, t198838, uint32_t(3)); })))); }));
}
// inside7 100735
Value w13907(const Call& c) { (void)c;     Value l_84078 = c[0]; Value x_84079 = c[1]; Value y_84080 = c[2]; 
bool q2_84081 = false;
{ double i_84082 = 0.0; double j_84083 = (num(lengthOf(l_84078, SITE(125635))) - 1.0);
for (; ({ double t198978 = i_84082; less(Value(t198978), lengthOf(l_84078, SITE(125636)), 0); }); (void)(j_84083 = ({ const double t198976 = i_84082; i_84082 = (t198976 + 1.0); t198976; }))) {
if ((({ bool t198979 = less(element(element(l_84078, i_84082), 1.0), y_84080, 1); !(t198979 == less(element(element(l_84078, j_84083), 1.0), y_84080, 1)); }) && less(x_84079, ({ double t198984 = ({ double t198983 = ({ double t198981 = ({ Value t198980 = element(element(l_84078, j_84083), 0.0); (num(t198980) - num(element(element(l_84078, i_84082), 0.0))); }); (t198981 * (num(y_84080) - num(element(element(l_84078, i_84082), 1.0)))); }); (t198983 / ({ Value t198982 = element(element(l_84078, j_84083), 1.0); (num(t198982) - num(element(element(l_84078, i_84082), 1.0))); })); }); add(Value(t198984), element(element(l_84078, i_84082), 0.0)); }), 0))) {
(void)(q2_84081 = !q2_84081);
}
} }
return Value(q2_84081);
}
// function 100859
Value w13924(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84191 = c.fn->held_()[0]; const double y02_84192 = num(c.fn->held_()[1]); const Value bark2_84194 = c.fn->held_()[2]; const Value m3_84195 = c.fn->held_()[3];  const Value t199151 = listOf(c[0]); Value a2_84197 = element(t199151, 0.0); Value b_84198 = element(t199151, 1.0); Value i_84199 = c[1]; 
Value x_84200 = add(a2_84197, Value((0.05 * (num(({ const Value t199152[] = {s2_84191, i_84199, Value(2.0)}; call(G.hash_268, undefined, t199152, uint32_t(3)); })) - 0.5)))); double y_84201 = Jmin(0.95, num(add(b_84198, Value((0.05 * (num(({ const Value t199153[] = {s2_84191, i_84199, Value(3.0)}; call(G.hash_268, undefined, t199153, uint32_t(3)); })) - 0.5)))))); double kx2_84202 = (num(x_84200) * 0.5); Value ky2_84203 = ({ const Value t199154[] = {Value(y02_84192), Value(y_84201), Value(0.55)}; call(G.mix3_265, undefined, t199154, uint32_t(3)); });
if ((!equal(i_84199, Value(4.0)) && !equal(i_84199, Value(5.0)))) {
(void)({ const Value t199155 = bark2_84194; ({ const Value t199156[] = {({ const Value t199157[] = {Value(0.0), Value(y02_84192), Value(kx2_84202), ky2_84203, Value(0.013), Value(0.009)}; call(G.stick3_3184, undefined, t199157, uint32_t(6)); }), ({ const Value t199158[] = {Value(kx2_84202), ky2_84203, x_84200, Value(y_84201), Value(0.009), Value(0.004)}; call(G.stick3_3184, undefined, t199158, uint32_t(6)); })}; invoke(t199155, NM(2), SITE(125678), t199156, uint32_t(2)); }); });
}
double r4_84204 = (0.085 + (0.035 * num(({ const Value t199159[] = {s2_84191, i_84199, Value(4.0)}; call(G.hash_268, undefined, t199159, uint32_t(3)); }))));
(void)({ const Value t199160 = m3_84195; ({ const Value t199161[] = {({ const Value t199162[] = {add(Value((num(s2_84191) * 9.0)), i_84199), x_84200, Value(y_84201), Value(r4_84204), Value((r4_84204 * 0.62)), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t199162, uint32_t(7)); }), ({ const Value t199163[] = {add(Value((num(s2_84191) * 5.0)), i_84199), add(x_84200, Value((((less(({ const Value t199164[] = {s2_84191, i_84199, Value(5.0)}; call(G.hash_268, undefined, t199164, uint32_t(3)); }), Value(0.5), 0) ? (-1.0) : 1.0) * r4_84204) * 0.9))), Value((y_84201 - 0.035)), Value((r4_84204 * 0.62)), Value((r4_84204 * 0.42)), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t199163, uint32_t(7)); })}; invoke(t199160, NM(2), SITE(125679), t199161, uint32_t(2)); }); });
return undefined;
}
// function 100883
Value w13927(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_84211 = c.fn->held_()[0];  Value s2_84212 = c[0]; 
Value g_84213 = ({ const Value t199180[] = {s2_84212}; call(f3_84211, undefined, t199180, uint32_t(1)); });
(void)(G.FINE2_3185 = 0.0);
(void)({ const Value t199182 = ({ const Value t199181[] = {s2_84212}; call(f3_84211, undefined, t199181, uint32_t(1)); }); set(g_84213, NM(58), t199182, SITE(125684)); t199182; });
(void)(G.FINE2_3185 = 1.0);
return g_84213;
}
// silk 103585
Value w14093(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85406 = c[0]; Value P15_85407 = c[1]; Value a2_85408 = c[2]; Value b_85409 = c[3]; Value q2_85410 = c[4]; Value t202538 = c[5]; if (t202538.undef()) t202538 = Value(0.3); Value s2_85411 = t202538; 
const Value t202539 = K2_85406; needObject(t202539); Value c2_85412 = get(t202539, NM(186), SITE(127920)); Value x_85413 = ({ const Value t202540 = P15_85407; ({ const Value t202541[] = {a2_85408}; invoke(t202540, NM(477), SITE(127921), t202541, uint32_t(1)); }); }); Value y_85414 = ({ Value t202545 = ({ const Value t202542 = P15_85407; ({ const Value t202543[] = {b_85409}; invoke(t202542, NM(560), SITE(127922), t202543, uint32_t(1)); }); }); add(t202545, Value((0.5 * std::sin(({ double t202544 = (num(get(K2_85406, NM(502), SITE(127923))) * 1.3); (t202544 + (num(a2_85408) * 2.0)); }))))); }); Value n3_85415 = get(get(K2_85406, NM(207), SITE(127924)), NM(65), SITE(127925));
if (less(n3_85415, Value(0.02), 1)) {
(void)({ const Value t202546[] = {K2_85406, x_85413, y_85414, Value((1.3 * num(get(P15_85407, NM(302), SITE(127926))))), q2_85410, Value((0.4 * num(n3_85415)))}; call(G.glow3_3175, undefined, t202546, uint32_t(6)); });
}
(void)({ const Value t202547 = c2_85412; invoke(t202547, NM(119), SITE(127927), nullptr, uint32_t(0)); });
(void)({ const Value t202548 = c2_85412; ({ const Value t202549[] = {x_85413, y_85414, Value(({ double t202550 = (num(s2_85411) * 0.82); (t202550 * num(get(P15_85407, NM(302), SITE(127928)))); })), Value((num(s2_85411) * num(get(P15_85407, NM(302), SITE(127929))))), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t202548, NM(324), SITE(127930), t202549, uint32_t(7)); }); });
(void)({ const Value t202559 = ({ const Value t202551 = K2_85406; ({ const Value t202552[] = {({ const Value t202553 = K2_85406; ({ const Value t202554[] = {({ const Value t202555 = get(K2_85406, NM(207), SITE(127931)); ({ const Value t202556[] = {q2_85410}; invoke(t202555, NM(193), SITE(127932), t202556, uint32_t(1)); }); }), ({ const Value t202557 = K2_85406; ({ const Value t202558[] = {q2_85410, G.WHITE15_3250, Value(0.25)}; invoke(t202557, NM(556), SITE(127933), t202558, uint32_t(3)); }); }), n3_85415}; invoke(t202553, NM(556), SITE(127934), t202554, uint32_t(3)); }); }), Value(0.96)}; invoke(t202551, NM(555), SITE(127935), t202552, uint32_t(2)); }); }); set(c2_85412, NM(27), t202559, SITE(127936)); t202559; });
(void)({ const Value t202560 = c2_85412; invoke(t202560, NM(204), SITE(127937), nullptr, uint32_t(0)); });
if (less(get(P15_85407, NM(302), SITE(127938)), Value(5.0), 1)) {
{
(void)({ const Value t202561 = get(P15_85407, NM(190), SITE(127939)); set(c2_85412, NM(289), t202561, SITE(127940)); t202561; });
(void)({ const Value t202562 = c2_85412; invoke(t202562, NM(291), SITE(127941), nullptr, uint32_t(0)); });
(void)({ const Value t202563 = P15_85407; ({ const Value t202564[] = {listed({listed({listed({a2_85408, Value((num(b_85409) - num(s2_85411)))}), listed({a2_85408, Value(((num(b_85409) - num(s2_85411)) - 0.28))})})}), ({ const Value t202565 = K2_85406; ({ const Value t202566[] = {({ const Value t202567 = get(K2_85406, NM(207), SITE(127942)); ({ const Value t202568[] = {q2_85410}; invoke(t202567, NM(193), SITE(127943), t202568, uint32_t(1)); }); })}; invoke(t202565, NM(555), SITE(127944), t202566, uint32_t(1)); }); }), Value(0.8)}; invoke(t202563, NM(210), SITE(127945), t202564, uint32_t(3)); }); });
}
}
return undefined;
}
// coveredbridge 104089
Value w14107(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85538 = c[0]; Value i_85539 = c[1]; Value T6_85540 = c[2]; 
Value P15_85541 = ({ const Value t203013[] = {K2_85538, i_85539, ({ Obj* t203014 = object(2); copyInto(t203014, T6_85540); t203014->put(NM(302), Value((num(get(T6_85540, NM(302), SITE(128214))) * 0.82))); Value{t203014}; })}; call(G.PT_3256, undefined, t203013, uint32_t(3)); }); const Value t203015 = K2_85538; needObject(t203015); Value c2_85542 = get(t203015, NM(186), SITE(128215)); Value L5_85543 = get(t203015, NM(207), SITE(128216)); Value st6_85544 = ({ const Value t203016 = T6_85540; ({ const Value t203017[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t203016, NM(559), SITE(128217), t203017, uint32_t(1)); }); }); Value pink_85545 = ({ const Value t203018 = T6_85540; ({ const Value t203019[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t203018, NM(559), SITE(128218), t203019, uint32_t(1)); }); }); Value tile2_85546 = ({ const Value t203020 = T6_85540; ({ const Value t203021[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t203020, NM(559), SITE(128219), t203021, uint32_t(1)); }); }); Value wood5_85547 = ({ const Value t203022 = T6_85540; ({ const Value t203023[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t203022, NM(559), SITE(128220), t203023, uint32_t(1)); }); });
(void)({ const Value t203024 = P15_85541; ({ const Value t203025[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st6_85544}; invoke(t203024, NM(562), SITE(128221), t203025, uint32_t(2)); }); });
for (Walk t203026(listed({Value((-5.2)), Value(5.2)})); t203026.next();) { Value a2_85548 = t203026.now();
{
(void)({ const Value t203027 = P15_85541; ({ const Value t203028[] = {listed({listed({Value((num(a2_85548) - 3.6)), Value(0.0)}), listed({Value((num(a2_85548) - 3.6)), Value(2.3), a2_85548, Value(2.6)}), listed({add(a2_85548, Value(3.6)), Value(2.3), add(a2_85548, Value(3.6)), Value(0.0)})}), ({ const Value t203029 = K2_85538; ({ const Value t203030[] = {({ const Value t203031 = K2_85538; ({ const Value t203032[] = {G.BLACK13_3252, get(L5_85543, NM(104), SITE(128222)), Value(0.4)}; invoke(t203031, NM(556), SITE(128223), t203032, uint32_t(3)); }); }), Value(0.8)}; invoke(t203029, NM(555), SITE(128224), t203030, uint32_t(2)); }); })}; invoke(t203027, NM(747), SITE(128225), t203028, uint32_t(2)); }); });
(void)({ const Value t203033 = P15_85541; ({ const Value t203034[] = {Value((num(a2_85548) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st6_85544}; invoke(t203033, NM(476), SITE(128226), t203034, uint32_t(5)); }); });
(void)({ const Value t203035 = P15_85541; ({ const Value t203036[] = {Value((num(a2_85548) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st6_85544}; invoke(t203035, NM(476), SITE(128227), t203036, uint32_t(5)); }); });
if (less(get(T6_85540, NM(302), SITE(128228)), Value(3.0), 1)) {
(void)({ const Value t203037 = P15_85541; ({ const Value t203038[] = {({ const Value t203039 = global(NM(122), SITE(128229)); ({ const Value t203040[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14108, "", 2, {a2_85548}, 2))}; invoke(t203039, NM(123), SITE(128230), t203040, uint32_t(2)); }); }), ({ const Value t203041[] = {K2_85538, Value(0.2)}; call(G.shade7_3255, undefined, t203041, uint32_t(2)); }), Value(0.8)}; invoke(t203037, NM(210), SITE(128231), t203038, uint32_t(3)); }); });
}
}
}
(void)({ const Value t203042 = P15_85541; ({ const Value t203043[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_85545}; invoke(t203042, NM(476), SITE(128232), t203043, uint32_t(5)); }); });
{ double e_85551 = 0.0;
for (; (e_85551 < 7.0); (e_85551 = (e_85551 + 1.0))) {
{
double a2_85552 = ((-9.4) + (e_85551 * 2.9));
(void)({ const Value t203045 = P15_85541; ({ const Value t203046[] = {Value(a2_85552), Value(3.9), Value(1.5), Value(1.7), ({ const Value t203047[] = {K2_85538, Value((0.1 + (0.1 * e_85551))), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203047, uint32_t(3)); })}; invoke(t203045, NM(476), SITE(128233), t203046, uint32_t(5)); }); });
(void)({ const Value t203048 = P15_85541; ({ const Value t203049[] = {({ const Value t203050 = listed({Value(0.5), Value(1.0)}); ({ const Value t203051[] = {Value(function(w14109, "", 1, {Value(a2_85552)}, 2))}; invoke(t203050, NM(16), SITE(128234), t203051, uint32_t(1)); }); }), wood5_85547, Value(1.0)}; invoke(t203048, NM(210), SITE(128235), t203049, uint32_t(3)); }); });
}
} }
(void)({ const Value t203052 = P15_85541; ({ const Value t203053[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile2_85546}; invoke(t203052, NM(747), SITE(128236), t203053, uint32_t(2)); }); });
if (less(get(T6_85540, NM(302), SITE(128237)), Value(3.0), 1)) {
(void)({ const Value t203054 = P15_85541; ({ const Value t203055[] = {({ const Value t203056 = global(NM(122), SITE(128238)); ({ const Value t203057[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w14110, "", 2, {}, 2))}; invoke(t203056, NM(123), SITE(128239), t203057, uint32_t(2)); }); }), ({ const Value t203058[] = {K2_85538, Value(0.18)}; call(G.shade7_3255, undefined, t203058, uint32_t(2)); }), Value(0.6)}; invoke(t203054, NM(210), SITE(128240), t203055, uint32_t(3)); }); });
}
for (Walk t203059(listed({Value((-1.0)), Value(1.0)})); t203059.next();) { Value d_85556 = t203059.now();
(void)({ const Value t203060 = P15_85541; ({ const Value t203061[] = {listed({listed({Value((num(d_85556) * 10.6)), Value(8.2)}), listed({Value((num(d_85556) * 11.6)), Value(8.2), Value((num(d_85556) * 11.8)), Value(9.2)})}), null, wood5_85547}; invoke(t203060, NM(747), SITE(128241), t203061, uint32_t(3)); }); });
}
(void)({ const Value t203062 = P15_85541; ({ const Value t203063[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_85545}; invoke(t203062, NM(476), SITE(128242), t203063, uint32_t(5)); }); });
(void)({ const Value t203064 = P15_85541; ({ const Value t203065[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t203066 = T6_85540; ({ const Value t203067[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t203066, NM(559), SITE(128243), t203067, uint32_t(1)); }); })}; invoke(t203064, NM(476), SITE(128244), t203065, uint32_t(5)); }); });
(void)({ const Value t203068 = P15_85541; ({ const Value t203069[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t203070[] = {K2_85538, Value(0.05), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203070, uint32_t(3)); })}; invoke(t203068, NM(476), SITE(128245), t203069, uint32_t(5)); }); });
for (Walk t203071(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t203071.next();) { Value a2_85557 = t203071.now();
(void)({ const Value t203072[] = {K2_85538, P15_85541, a2_85557, Value(5.4), ({ Value t203073 = G.NEON3_3169; element(t203073, (less(a2_85557, Value(0.0), 0) ? TX(59) : TX(2180))); }), Value(0.34)}; call(G.silk_3272, undefined, t203072, uint32_t(6)); });
}
for (Walk t203074(listed({Value((-1.0)), Value(1.0)})); t203074.next();) { Value d_85558 = t203074.now();
(void)({ const Value t203075 = P15_85541; ({ const Value t203076[] = {listed({listed({Value((num(d_85558) * 13.0)), Value(1.4)}), listed({Value((num(d_85558) * 13.0)), Value(2.5)}), listed({Value((num(d_85558) * 24.0)), Value(2.2)}), listed({Value((num(d_85558) * 24.0)), Value(1.2)})}), st6_85544}; invoke(t203075, NM(562), SITE(128246), t203076, uint32_t(2)); }); });
}
if (less(get(T6_85540, NM(302), SITE(128247)), Value(3.0), 1)) {
(void)({ const Value t203077 = K2_85538; ({ const Value t203078[] = {add(get(i_85539, NM(103), SITE(128248)), Value(17.0)), Value((num(get(i_85539, NM(493), SITE(128249))) - 2.0)), ({ Obj* t203079 = object(3); copyInto(t203079, ({ const Value t203080 = K2_85538; ({ const Value t203081[] = {get(i_85539, NM(492), SITE(128250))}; invoke(t203080, NM(631), SITE(128251), t203081, uint32_t(1)); }); })); t203079->put(NM(370), Value((-1.0))); t203079->put(NM(84), TX(1075)); Value{t203079}; })}; invoke(t203077, NM(505), SITE(128252), t203078, uint32_t(3)); }); });
}
if (less(get(L5_85543, NM(65), SITE(128253)), Value(0.01), 1)) {
(void)({ const Value t203082[] = {K2_85538, ({ const Value t203083 = P15_85541; ({ const Value t203084[] = {Value(0.0)}; invoke(t203083, NM(477), SITE(128254), t203084, uint32_t(1)); }); }), ({ const Value t203085 = P15_85541; ({ const Value t203086[] = {Value(5.0)}; invoke(t203085, NM(560), SITE(128255), t203086, uint32_t(1)); }); }), Value((12.0 * num(get(T6_85540, NM(302), SITE(128256))))), G.WARM16_3251, Value((0.22 * num(get(L5_85543, NM(65), SITE(128257)))))}; call(G.glow3_3175, undefined, t203082, uint32_t(6)); });
}
(void)({ c2_85542; undefined; });
return undefined;
}
// hillvilla 104247
Value w14123(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85660 = c[0]; Value i_85661 = c[1]; Value T6_85662 = c[2]; 
const Value t203408 = T6_85662; needObject(t203408); Value r4_85663 = get(t203408, NM(61), SITE(128422)); double k_85664 = double(i32((num(({ const Value t203409[] = {Value(1.0)}; call(r4_85663, undefined, t203409, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_85665 = ({ const Value t203410[] = {K2_85660, T6_85662, Value((less(({ const Value t203411[] = {Value(2.0)}; call(r4_85663, undefined, t203411, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3254, undefined, t203410, uint32_t(4)); }); const Value t203412 = K2_85660; needObject(t203412); Value c2_85666 = get(t203412, NM(186), SITE(128423)); Value wall6_85667 = ({ const Value t203413 = T6_85662; ({ const Value t203414[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_85664)}; invoke(t203413, NM(559), SITE(128424), t203414, uint32_t(1)); }); }); Value beam2_85668 = ({ const Value t203415 = T6_85662; ({ const Value t203416[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t203415, NM(559), SITE(128425), t203416, uint32_t(1)); }); }); Value roof6_85669 = ({ const Value t203417 = T6_85662; ({ const Value t203418[] = {({ Value t203420 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t203420, double(i32((num(({ const Value t203419[] = {Value(3.0)}; call(r4_85663, undefined, t203419, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203417, NM(559), SITE(128426), t203418, uint32_t(1)); }); }); Value stone3_85670 = ({ const Value t203421 = T6_85662; ({ const Value t203422[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t203421, NM(559), SITE(128427), t203422, uint32_t(1)); }); });
(void)({ const Value t203423 = P15_85665; ({ const Value t203424[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone3_85670}; invoke(t203423, NM(476), SITE(128428), t203424, uint32_t(5)); }); });

(void)({ const Value t203425 = P15_85665; ({ const Value t203426[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_85664 == 2.0) ? stone3_85670 : wall6_85667)}; invoke(t203425, NM(476), SITE(128429), t203426, uint32_t(5)); }); });
(void)({ const Value t203427 = P15_85665; ({ const Value t203428[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof6_85669}; invoke(t203427, NM(562), SITE(128430), t203428, uint32_t(2)); }); });
{ double e_85676 = 0.0;
for (; (e_85676 < 7.0); (e_85676 = (e_85676 + 1.0))) {
if (!(e_85676 == 3.0)) {
(void)({ const Value t203430 = P15_85665; ({ const Value t203431[] = {Value(((-10.0) + (e_85676 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t203432[] = {K2_85660, ({ const Value t203433[] = {Value((10.0 + e_85676))}; call(r4_85663, undefined, t203433, uint32_t(1)); })}; call(G.pane7_3173, undefined, t203432, uint32_t(2)); })}; invoke(t203430, NM(476), SITE(128431), t203431, uint32_t(5)); }); });
}
} }
(void)({ const Value t203434 = P15_85665; ({ const Value t203435[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_85668}; invoke(t203434, NM(476), SITE(128432), t203435, uint32_t(5)); }); });
for (Walk t203436(listed({Value((-7.0)), Value(8.0)})); t203436.next();) { Value a2_85677 = t203436.now();
{
(void)({ const Value t203437 = P15_85665; ({ const Value t203438[] = {a2_85677, Value(7.6), Value(1.2), Value(3.0), stone3_85670}; invoke(t203437, NM(476), SITE(128433), t203438, uint32_t(5)); }); });
{ double e_85678 = 0.0;
for (; (e_85678 < 4.0); (e_85678 = (e_85678 + 1.0))) {
{
Value u_85679 = ({ Value t203440 = get(K2_85660, NM(502), SITE(128434)); f417(t203440, 0.09, e_85678, Value(4.0), undefined); });
if (({ bool t203442 = less(a2_85677, Value(0.0), 1); (t203442 == less(({ const Value t203441[] = {Value(5.0)}; call(r4_85663, undefined, t203441, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t203451 = ({ const Value t203443 = P15_85665; ({ const Value t203444[] = {({ Value t203445 = add(a2_85677, Value(0.6)); add(t203445, Value(((4.0 * num(u_85679)) * num(u_85679)))); })}; invoke(t203443, NM(477), SITE(128435), t203444, uint32_t(1)); }); }); Value t203452 = ({ const Value t203446 = P15_85665; ({ const Value t203447[] = {Value((10.9 + (5.0 * num(u_85679))))}; invoke(t203446, NM(560), SITE(128436), t203447, uint32_t(1)); }); }); double t203453 = ({ double t203448 = (0.35 + (1.4 * num(u_85679))); (t203448 * num(get(T6_85662, NM(302), SITE(128437)))); }); Value t203454 = ({ const Value t203449 = K2_85660; ({ const Value t203450[] = {get(get(K2_85660, NM(207), SITE(128438)), NM(579), SITE(128439)), G.WHITE15_3250, Value(0.3)}; invoke(t203449, NM(556), SITE(128440), t203450, uint32_t(3)); }); }); double t203455 = (0.34 * (1.0 - num(u_85679))); f425(c2_85666, t203451, t203452, t203453, t203454, Value(t203455), Value(e_85678)); });
}
}
} }
}
}
(void)f14124(((-6.4) + (1.5 * num(({ const Value t203456[] = {Value(6.0)}; call(r4_85663, undefined, t203456, uint32_t(1)); })))), 3.0, ((k_85664 == 1.0) ? 0.7 : 3.4), 3.4, P15_85665, wall6_85667, k_85664, beam2_85668, T6_85662, roof6_85669, K2_85660, r4_85663);
if (!(k_85664 == 1.0)) {
(void)f14124((6.0 - (2.0 * num(({ const Value t203457[] = {Value(7.0)}; call(r4_85663, undefined, t203457, uint32_t(1)); })))), 2.4, 3.6, 2.8, P15_85665, wall6_85667, k_85664, beam2_85668, T6_85662, roof6_85669, K2_85660, r4_85663);
} else {
{
(void)({ const Value t203458 = P15_85665; ({ const Value t203459[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_85668}; invoke(t203458, NM(476), SITE(128441), t203459, uint32_t(5)); }); });
(void)({ const Value t203460 = P15_85665; ({ const Value t203461[] = {({ const Value t203462 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t203463[] = {Value(function(w14125, "", 1, {}, 2))}; invoke(t203462, NM(16), SITE(128442), t203463, uint32_t(1)); }); }), beam2_85668, Value(Jmax(1.0, (0.2 * num(get(T6_85662, NM(302), SITE(128443))))))}; invoke(t203460, NM(210), SITE(128444), t203461, uint32_t(3)); }); });
}
}
{ double e_85681 = 0.0;
for (; (e_85681 < 8.0); (e_85681 = (e_85681 + 1.0))) {
(void)({ const Value t203465 = P15_85665; ({ const Value t203466[] = {({ const Value t203467[] = {({ Value t203468 = get(i_85661, NM(492), SITE(128445)); add(t203468, Value(e_85681)); }), Value(((-15.5) + (e_85681 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_3187, undefined, t203467, uint32_t(7)); }), ({ const Value t203469 = T6_85662; ({ const Value t203470[] = {({ Value t203471 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t203471, Jmod(e_85681, 4.0)); })}; invoke(t203469, NM(559), SITE(128446), t203470, uint32_t(1)); }); }), Value(false)}; invoke(t203465, NM(562), SITE(128447), t203466, uint32_t(3)); }); });
} }
if (less(get(get(K2_85660, NM(207), SITE(128448)), NM(65), SITE(128449)), Value(0.01), 1)) {
(void)({ const Value t203472[] = {K2_85660, P15_85665, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t203472, uint32_t(6)); });
}
return undefined;
}
// lanternshop 104661
Value w14162(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85977 = c[0]; Value q2_85978 = c[1]; Value T6_85979 = c[2]; 
Value P15_85980 = ({ const Value t204349[] = {K2_85977, get(T6_85979, NM(7), SITE(128978)), get(T6_85979, NM(8), SITE(128979)), get(T6_85979, NM(302), SITE(128980)), get(T6_85979, NM(190), SITE(128981))}; call(G.pen5_3174, undefined, t204349, uint32_t(5)); }); Value f3_85981 = get(T6_85979, NM(204), SITE(128982));
(void)({ const double t204350 = 0.9; set(get(K2_85977, NM(186), SITE(128983)), NM(290), Value(t204350), SITE(128984)); t204350; });
(void)({ const Value t204351 = T6_85979; ({ const Value t204352[] = {get(T6_85979, NM(7), SITE(128985)), get(T6_85979, NM(8), SITE(128986)), Value(3.0)}; invoke(t204351, NM(239), SITE(128987), t204352, uint32_t(3)); }); });
(void)({ const Value t204353 = P15_85980; ({ const Value t204354[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t204355[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_85981, undefined, t204355, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_85979, NM(302), SITE(128988))))))}; invoke(t204353, NM(210), SITE(128989), t204354, uint32_t(3)); }); });
{ double e_85982 = 0.0;
for (; (e_85982 < 14.0); (e_85982 = (e_85982 + 1.0))) {
{
double a2_85983 = ((-2.6) + (Jmod(e_85982, 7.0) * 0.86)); double b_85984 = ((e_85982 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t204357[] = {K2_85977, P15_85980, Value(a2_85983), Value(b_85984), ({ Value t204360 = G.NEON3_3169; element(t204360, ({ Value t204359 = G.SILK_3270; element(t204359, Jmod(double(i32(num(({ double t204358 = (e_85982 * 5.0); add(Value(t204358), get(q2_85978, NM(495), SITE(128990))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t204361 = T6_85979; ({ const Value t204362[] = {Value(e_85982)}; invoke(t204361, NM(61), SITE(128991), t204362, uint32_t(1)); }); })))))}; call(G.silk_3272, undefined, t204357, uint32_t(6)); });
}
} }
(void)({ const Value t204363 = K2_85977; ({ const Value t204364[] = {Value((num(get(q2_85978, NM(103), SITE(128992))) - 0.9)), Value((num(get(q2_85978, NM(493), SITE(128993))) - 0.3)), ({ Obj* t204365 = object(3); copyInto(t204365, ({ const Value t204366 = K2_85977; ({ const Value t204367[] = {get(q2_85978, NM(495), SITE(128994))}; invoke(t204366, NM(631), SITE(128995), t204367, uint32_t(1)); }); })); t204365->put(NM(361), TX(1320)); t204365->put(NM(370), Value(1.0)); Value{t204365}; })}; invoke(t204363, NM(505), SITE(128996), t204364, uint32_t(3)); }); });
(void)({ const Value t204368 = K2_85977; ({ const Value t204369[] = {add(get(q2_85978, NM(103), SITE(128997)), Value(1.2)), Value((num(get(q2_85978, NM(493), SITE(128998))) - 0.3)), ({ Obj* t204370 = object(3); copyInto(t204370, ({ const Value t204371 = K2_85977; ({ const Value t204372[] = {add(get(q2_85978, NM(495), SITE(128999)), Value(1.0))}; invoke(t204371, NM(631), SITE(129000), t204372, uint32_t(1)); }); })); t204370->put(NM(361), TX(1320)); t204370->put(NM(370), Value((-1.0))); Value{t204370}; })}; invoke(t204368, NM(505), SITE(129001), t204369, uint32_t(3)); }); });
(void)({ const Value t204373[] = {K2_85977, P15_85980, Value(0.15), Value(0.7), ({ Value t204375 = G.NEON3_3169; element(t204375, ({ Value t204374 = G.SILK_3270; element(t204374, Jmod(double(i32(num(get(q2_85978, NM(495), SITE(129002)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_3272, undefined, t204373, uint32_t(6)); });
return undefined;
}
// viewstalls 105754
Value w14236(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86506 = c[0]; Value i_86507 = c[1]; Value T6_86508 = c[2]; 
const Value t205700 = T6_86508; needObject(t205700); Value r4_86509 = get(t205700, NM(61), SITE(129793)); Value P15_86510 = ({ const Value t205701[] = {K2_86506, T6_86508, ({ const Value t205702[] = {T6_86508}; call(G.flip2_3293, undefined, t205702, uint32_t(1)); })}; call(G.P02_3290, undefined, t205701, uint32_t(3)); }); Value wood5_86511 = ({ const Value t205703 = T6_86508; ({ const Value t205704[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t205703, NM(559), SITE(129794), t205704, uint32_t(1)); }); });
{ double e_86512 = 0.0;
for (; (e_86512 < 4.0); (e_86512 = (e_86512 + 1.0))) {
{
double a2_86513 = ((-20.0) + (e_86512 * 7.0)); Value q2_86514 = ({ const Value t205706 = T6_86508; ({ const Value t205707[] = {({ Value t205709 = G.STRONG_3088; element(t205709, Jmod(num(({ double t205708 = (e_86512 * 2.0); add(Value(t205708), get(i_86507, NM(492), SITE(129795))); })), 9.0)); })}; invoke(t205706, NM(559), SITE(129796), t205707, uint32_t(1)); }); });
(void)({ const Value t205710 = P15_86510; ({ const Value t205711[] = {listed({listed({listed({Value(a2_86513), Value(0.0)}), listed({Value(a2_86513), Value(2.7)})}), listed({listed({Value((a2_86513 + 5.4)), Value(0.0)}), listed({Value((a2_86513 + 5.4)), Value(2.5)})})}), wood5_86511, Value(Jmax(1.1, (0.14 * num(get(T6_86508, NM(302), SITE(129797))))))}; invoke(t205710, NM(210), SITE(129798), t205711, uint32_t(3)); }); });
(void)({ const Value t205712 = P15_86510; ({ const Value t205713[] = {listed({listed({Value((a2_86513 - 0.5)), Value(2.6)}), listed({Value((a2_86513 - 0.1)), Value(3.1)}), listed({Value((a2_86513 + 5.6)), Value(2.9)}), listed({Value((a2_86513 + 6.0)), Value(2.4)})}), ({ const Value t205714 = T6_86508; ({ const Value t205715[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t205714, NM(559), SITE(129799), t205715, uint32_t(1)); }); })}; invoke(t205712, NM(562), SITE(129800), t205713, uint32_t(2)); }); });
{ double k_86515 = 0.0;
for (; (k_86515 < 5.0); (k_86515 = (k_86515 + 1.0))) {
(void)({ const Value t205717 = P15_86510; ({ const Value t205718[] = {Value(((a2_86513 + 0.3) + k_86515)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t205719 = T6_86508; ({ const Value t205720[] = {({ Value t205723 = G.STRONG_3088; element(t205723, Jmod(num(({ double t205722 = ({ double t205721 = e_86512; (t205721 + k_86515); }); add(Value(t205722), get(i_86507, NM(492), SITE(129801))); })), 9.0)); })}; invoke(t205719, NM(559), SITE(129802), t205720, uint32_t(1)); }); }), Value(less(get(T6_86508, NM(302), SITE(129803)), Value(4.0), 1))}; invoke(t205717, NM(476), SITE(129804), t205718, uint32_t(6)); }); });
} }
(void)({ const Value t205724 = P15_86510; ({ const Value t205725[] = {Value((a2_86513 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood5_86511}; invoke(t205724, NM(476), SITE(129805), t205725, uint32_t(5)); }); });
{ double k_86516 = 0.0;
for (; (k_86516 < 6.0); (k_86516 = (k_86516 + 1.0))) {
(void)({ const Value t205727 = P15_86510; ({ const Value t205728[] = {listed({listed({Value(((a2_86513 + 0.4) + (k_86516 * 0.8))), Value(0.9)}), listed({Value(((a2_86513 + 0.5) + (k_86516 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t205729[] = {Value(({ double t205730 = k_86516; (t205730 + (e_86512 * 7.0)); }))}; call(r4_86509, undefined, t205729, uint32_t(1)); })))))}), listed({Value(((a2_86513 + 0.8) + (k_86516 * 0.8))), Value(0.9)})}), ({ const Value t205731 = T6_86508; ({ const Value t205732[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t205731, NM(559), SITE(129806), t205732, uint32_t(1)); }); }), Value(false)}; invoke(t205727, NM(562), SITE(129807), t205728, uint32_t(3)); }); });
} }
if (less(({ const Value t205733[] = {K2_86506, ({ Value t205734 = get(i_86507, NM(492), SITE(129808)); add(t205734, Value(e_86512)); })}; call(G.day10_3080, undefined, t205733, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t205735 = K2_86506; ({ const Value t205736[] = {({ Value t205737 = get(i_86507, NM(103), SITE(129809)); add(t205737, Value((num(get(P15_86510, NM(370), SITE(129810))) * (a2_86513 + 2.6)))); }), Value((num(get(i_86507, NM(493), SITE(129811))) - 0.8)), ({ Obj* t205738 = object(3); copyInto(t205738, ({ const Value t205739 = K2_86506; ({ const Value t205740[] = {({ Value t205741 = get(i_86507, NM(492), SITE(129812)); add(t205741, Value(e_86512)); })}; invoke(t205739, NM(631), SITE(129813), t205740, uint32_t(1)); }); })); t205738->put(NM(361), (truthy(double(i32(e_86512) & i32(1.0))) ? TX(1413) : TX(500))); t205738->put(NM(370), Value((truthy(double(i32(e_86512) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t205738}; })}; invoke(t205735, NM(505), SITE(129814), t205736, uint32_t(3)); }); });
}
(void)({ q2_86514; undefined; });
}
} }
(void)({ const Value t205742 = P15_86510; ({ const Value t205743[] = {({ Arr* t205744 = array(3); t205744->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t205744->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t205744, ({ const Value t205745 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t205746[] = {Value(function(w14237, "", 1, {}, 2))}; invoke(t205745, NM(16), SITE(129815), t205746, uint32_t(1)); }); })); Value{t205744}; }), ({ const Value t205747 = T6_86508; ({ const Value t205748[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t205747, NM(559), SITE(129816), t205748, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86508, NM(302), SITE(129817))))))}; invoke(t205742, NM(210), SITE(129818), t205743, uint32_t(3)); }); });
(void)({ const Value t205749 = P15_86510; ({ const Value t205750[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t205751 = T6_86508; ({ const Value t205752[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t205751, NM(559), SITE(129819), t205752, uint32_t(1)); }); })}; invoke(t205749, NM(476), SITE(129820), t205750, uint32_t(5)); }); });
(void)({ const Value t205753 = P15_86510; ({ const Value t205754[] = {TX(13189), Value(21.5), Value(2.3), Value(0.9), ({ const Value t205755 = K2_86506; ({ const Value t205756[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t205755, NM(555), SITE(129821), t205756, uint32_t(2)); }); })}; invoke(t205753, NM(39), SITE(129822), t205754, uint32_t(5)); }); });
(void)({ const Value t205757 = P15_86510; ({ const Value t205758[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood5_86511, Value(1.4)}; invoke(t205757, NM(210), SITE(129823), t205758, uint32_t(3)); }); });
if (less(({ const Value t205759[] = {K2_86506, get(i_86507, NM(492), SITE(129824))}; call(G.day10_3080, undefined, t205759, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t205760 = K2_86506; ({ const Value t205761[] = {({ Value t205762 = get(i_86507, NM(103), SITE(129825)); add(t205762, Value((num(get(P15_86510, NM(370), SITE(129826))) * 12.0))); }), Value((num(get(i_86507, NM(493), SITE(129827))) - 0.6)), ({ Obj* t205763 = object(3); copyInto(t205763, ({ const Value t205764 = K2_86506; ({ const Value t205765[] = {add(get(i_86507, NM(492), SITE(129828)), Value(11.0))}; invoke(t205764, NM(631), SITE(129829), t205765, uint32_t(1)); }); })); t205763->put(NM(84), TX(1075)); t205763->put(NM(370), get(P15_86510, NM(370), SITE(129830))); Value{t205763}; })}; invoke(t205760, NM(505), SITE(129831), t205761, uint32_t(3)); }); });
(void)({ const Value t205766 = K2_86506; ({ const Value t205767[] = {({ Value t205768 = get(i_86507, NM(103), SITE(129832)); add(t205768, Value((num(get(P15_86510, NM(370), SITE(129833))) * 13.4))); }), Value((num(get(i_86507, NM(493), SITE(129834))) - 0.6)), ({ Obj* t205769 = object(2); copyInto(t205769, ({ const Value t205770 = K2_86506; ({ const Value t205771[] = {add(get(i_86507, NM(492), SITE(129835)), Value(12.0))}; invoke(t205770, NM(631), SITE(129836), t205771, uint32_t(1)); }); })); t205769->put(NM(370), get(P15_86510, NM(370), SITE(129837))); Value{t205769}; })}; invoke(t205766, NM(505), SITE(129838), t205767, uint32_t(3)); }); });
}
}
return undefined;
}
// bread 107945
Value w14403(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87285 = c[0]; 
const Value t207785 = S44_87285; needObject(t207785); Value P15_87286 = get(t207785, NM(876), SITE(131015)); Value mat5_87287 = get(t207785, NM(559), SITE(131016)); Value K2_87288 = get(t207785, NM(1195), SITE(131017)); Value q2_87289 = ({ Value t207786 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t207786, Jmod(num(get(S44_87285, NM(495), SITE(131018))), 3.0)); });
(void)({ const Value t207787[] = {S44_87285, Value(0.0), Value(1.7), q2_87289}; call(G.cart_3361, undefined, t207787, uint32_t(4)); });
(void)({ const Value t207788 = P15_87286; ({ const Value t207789[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t207790 = K2_87288; ({ const Value t207791[] = {({ const Value t207792 = K2_87288; ({ const Value t207793[] = {({ const Value t207794 = get(K2_87288, NM(207), SITE(131019)); ({ const Value t207795[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t207794, NM(193), SITE(131020), t207795, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t207796 = (0.75 * num(get(S44_87285, NM(66), SITE(131021)))); (t207796 * num(get(S44_87285, NM(143), SITE(131022)))); }))}; invoke(t207792, NM(556), SITE(131023), t207793, uint32_t(3)); }); }), Value(0.75)}; invoke(t207790, NM(555), SITE(131024), t207791, uint32_t(2)); }); })}; invoke(t207788, NM(476), SITE(131025), t207789, uint32_t(5)); }); });
(void)({ const Value t207797 = P15_87286; ({ const Value t207798[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t207799[] = {q2_87289}; call(mat5_87287, undefined, t207799, uint32_t(1)); })}; invoke(t207797, NM(476), SITE(131026), t207798, uint32_t(5)); }); });
(void)({ const Value t207800 = P15_87286; ({ const Value t207801[] = {(truthy(get(S44_87285, NM(3323), SITE(131027))) ? TX(13214) : TX(13215)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t207802 = K2_87288; ({ const Value t207803[] = {G.WHITE13_3135, Value(0.95)}; invoke(t207802, NM(555), SITE(131028), t207803, uint32_t(2)); }); })}; invoke(t207800, NM(39), SITE(131029), t207801, uint32_t(5)); }); });
(void)({ const Value t207804 = S44_87285; ({ const Value t207805[] = {Value(function(w14404, "", 0, {P15_87286, mat5_87287, S44_87285}, 2))}; invoke(t207804, NM(233), SITE(131030), t207805, uint32_t(1)); }); });
(void)({ const Value t207806[] = {S44_87285, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_3359, undefined, t207806, uint32_t(2)); });
(void)({ const Value t207807 = S44_87285; ({ const Value t207808[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t207807, NM(1664), SITE(131031), t207808, uint32_t(3)); }); });
return undefined;
}
// without2 108361
Value w14478(const Call& c) { (void)c;     Value l_87563 = c[0]; Value k_87564 = restArgs(c, 1); 
return ({ const Value t208417 = l_87563; ({ const Value t208418[] = {Value(function(w14479, "", 1, {k_87564}, 2))}; invoke(t208417, NM(70), SITE(131336), t208418, uint32_t(1)); }); });
}
// ranch 110349
Value w14602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88219 = c[0]; Value i_88220 = c[1]; Value T6_88221 = c[2]; 
const Value t210315 = T6_88221; needObject(t210315); Value r4_88222 = get(t210315, NM(61), SITE(132470)); Value P15_88223 = ({ const Value t210316[] = {K2_88219, i_88220, T6_88221}; call(G.begin_3421, undefined, t210316, uint32_t(3)); }); Value q2_88224 = ({ const Value t210317 = T6_88221; ({ const Value t210318[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t210317, NM(559), SITE(132471), t210318, uint32_t(1)); }); });
(void)({ const Value t210319 = P15_88223; ({ const Value t210320[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t210321 = T6_88221; ({ const Value t210322[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t210321, NM(559), SITE(132472), t210322, uint32_t(1)); }); })}; invoke(t210319, NM(476), SITE(132473), t210320, uint32_t(5)); }); });
(void)({ const Value t210323 = P15_88223; ({ const Value t210324[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t210325 = T6_88221; ({ const Value t210326[] = {element(G.TIN4_3419, 1.0)}; invoke(t210325, NM(559), SITE(132474), t210326, uint32_t(1)); }); })}; invoke(t210323, NM(562), SITE(132475), t210324, uint32_t(2)); }); });
(void)({ const Value t210327 = P15_88223; ({ const Value t210328[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t210329 = T6_88221; ({ const Value t210330[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t210329, NM(559), SITE(132476), t210330, uint32_t(1)); }); })}; invoke(t210327, NM(476), SITE(132477), t210328, uint32_t(5)); }); });
(void)({ const Value t210331 = P15_88223; ({ const Value t210332[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_88224, Value(1.0)}; invoke(t210331, NM(210), SITE(132478), t210332, uint32_t(3)); }); });
(void)({ const Value t210333 = P15_88223; ({ const Value t210334[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_88224}; invoke(t210333, NM(476), SITE(132479), t210334, uint32_t(5)); }); });
(void)({ const Value t210335 = P15_88223; ({ const Value t210336[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t210337 = T6_88221; ({ const Value t210338[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t210337, NM(559), SITE(132480), t210338, uint32_t(1)); }); })}; invoke(t210335, NM(562), SITE(132481), t210336, uint32_t(2)); }); });
(void)({ const Value t210339 = P15_88223; ({ const Value t210340[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t210341[] = {K2_88219, ({ const Value t210342[] = {Value(1.0)}; call(r4_88222, undefined, t210342, uint32_t(1)); })}; call(G.pane7_3173, undefined, t210341, uint32_t(2)); })}; invoke(t210339, NM(476), SITE(132482), t210340, uint32_t(5)); }); });
(void)({ const Value t210343 = P15_88223; ({ const Value t210344[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t210345[] = {K2_88219, ({ const Value t210346[] = {Value(2.0)}; call(r4_88222, undefined, t210346, uint32_t(1)); })}; call(G.pane7_3173, undefined, t210345, uint32_t(2)); })}; invoke(t210343, NM(476), SITE(132483), t210344, uint32_t(5)); }); });
(void)({ const Value t210347 = P15_88223; ({ const Value t210348[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t210349 = T6_88221; ({ const Value t210350[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t210349, NM(559), SITE(132484), t210350, uint32_t(1)); }); })}; invoke(t210347, NM(476), SITE(132485), t210348, uint32_t(5)); }); });
Value l_88225 = Value(array());
{ double x_88226 = (-34.0);
for (; (x_88226 <= 34.0); (void)(x_88226 = (x_88226 + 3.4))) {
(void)({ const Value t210352 = l_88225; ({ const Value t210353[] = {listed({listed({Value(x_88226), Value((-1.4))}), listed({Value(x_88226), Value(0.1)})})}; invoke(t210352, NM(2), SITE(132486), t210353, uint32_t(1)); }); });
} }
for (Walk t210354(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t210354.next();) { Value y_88227 = t210354.now();
(void)({ const Value t210355 = l_88225; ({ const Value t210356[] = {listed({listed({Value((-34.0)), y_88227}), listed({Value(34.0), y_88227})})}; invoke(t210355, NM(2), SITE(132487), t210356, uint32_t(1)); }); });
}
(void)({ const Value t210357 = P15_88223; ({ const Value t210358[] = {l_88225, q2_88224, Value(1.2)}; invoke(t210357, NM(210), SITE(132488), t210358, uint32_t(3)); }); });
if (less(get(get(K2_88219, NM(207), SITE(132489)), NM(65), SITE(132490)), Value(0.7), 0)) {
{ double e_88228 = 0.0;
for (; (e_88228 < 4.0); (e_88228 = (e_88228 + 1.0))) {
(void)({ const Value t210360 = K2_88219; ({ const Value t210361[] = {TX(1431), Value(({ double t210364 = ({ double t210362 = (num(get(i_88220, NM(103), SITE(132491))) - 26.0); (t210362 + (e_88228 * 14.0)); }); (t210364 + (2.0 * std::sin(({ double t210363 = (num(get(K2_88219, NM(502), SITE(132492))) * 0.05); (t210363 + e_88228); })))); })), Value((num(get(i_88220, NM(493), SITE(132493))) - 3.0)), made(SHAPE(1927), {Value((less(({ const Value t210365[] = {Value((10.0 + e_88228))}; call(r4_88222, undefined, t210365, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t210366 = (num(get(K2_88219, NM(502), SITE(132494))) * 0.2); (t210366 + (e_88228 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t210367 = listed({TX(12513), TX(12514), TX(12515), TX(13370)}); element(t210367, e_88228); }), TX(1022), Value(({ double t210368 = (num(get(K2_88219, NM(502), SITE(132495))) * 1.3); (t210368 + e_88228); }))})}; invoke(t210360, NM(1152), SITE(132496), t210361, uint32_t(4)); }); });
} }
}
(void)({ Value t210371 = get(i_88220, NM(492), SITE(132497)); f3284(K2_88219, P15_88223, Value(25.0), Value(12.0), t210371, ({ const Value t210369 = T6_88221; ({ const Value t210370[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t210369, NM(559), SITE(132498), t210370, uint32_t(1)); }); }), TX(2241)); });
return undefined;
}
// S_3 111140
Value f14682(Value l_88838, double k_88835) { 
return ({ const Value t212119 = l_88838; ({ const Value t212120[] = {Value(function(w14683, "", 1, {Value(k_88835)}, 2))}; invoke(t212119, NM(16), SITE(133633), t212120, uint32_t(1)); }); });
}
// bikesrow 111147
Value w14685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88841 = c[0]; Value q2_88842 = c[1]; Value T6_88843 = c[2]; 
Value P15_88844 = ({ const Value t212123[] = {K2_88841, T6_88843}; call(G.small6_3422, undefined, t212123, uint32_t(2)); });
{ double e_88845 = 0.0;
for (; (e_88845 < 6.0); (e_88845 = (e_88845 + 1.0))) {
(void)({ const Value t212125[] = {({ const Value t212126[] = {K2_88841, ({ const Value t212127 = P15_88844; ({ const Value t212128[] = {Value(((-0.9) + (e_88845 * 0.92)))}; invoke(t212127, NM(477), SITE(133635), t212128, uint32_t(1)); }); }), ({ const Value t212129 = P15_88844; ({ const Value t212130[] = {Value(0.0)}; invoke(t212129, NM(560), SITE(133636), t212130, uint32_t(1)); }); }), get(P15_88844, NM(302), SITE(133637)), get(P15_88844, NM(190), SITE(133638))}; call(G.pen5_3174, undefined, t212126, uint32_t(5)); }), Value(std::fabs(num(({ Value t212131 = get(q2_88842, NM(495), SITE(133639)); add(t212131, Value((e_88845 * 2.0))); })))), get(T6_88843, NM(204), SITE(133640))}; call(G.rear_3240, undefined, t212125, uint32_t(3)); });
} }
(void)({ const Value t212132 = P15_88844; ({ const Value t212133[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t212134 = T6_88843; ({ const Value t212135[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t212134, NM(204), SITE(133641), t212135, uint32_t(1)); }); })}; invoke(t212132, NM(476), SITE(133642), t212133, uint32_t(5)); }); });
(void)({ const Value t212136 = P15_88844; ({ const Value t212137[] = {TX(13445), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t212138 = K2_88841; ({ const Value t212139[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t212138, NM(555), SITE(133643), t212139, uint32_t(1)); }); })}; invoke(t212136, NM(39), SITE(133644), t212137, uint32_t(5)); }); });
return undefined;
}
// gantries 112277
Value w14739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89127 = c[0]; Value i_89128 = c[1]; Value T6_89129 = c[2]; 
Value P15_89130 = ({ const Value t212783[] = {K2_89127, i_89128, T6_89129}; call(G.float_3423, undefined, t212783, uint32_t(3)); }); const Value t212784 = T6_89129; needObject(t212784); Value r4_89131 = get(t212784, NM(61), SITE(134011)); Value mat5_89132 = get(t212784, NM(559), SITE(134012)); Value m3_89133 = get(t212784, NM(302), SITE(134013)); Value steel_89134 = ({ const Value t212785[] = {({ Value t212786 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t212786, Jmod(num(get(i_89128, NM(492), SITE(134014))), 3.0)); })}; call(mat5_89132, undefined, t212785, uint32_t(1)); });
(void)({ const Value t212787 = P15_89130; ({ const Value t212788[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t212789[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_89132, undefined, t212789, uint32_t(1)); })}; invoke(t212787, NM(476), SITE(134015), t212788, uint32_t(5)); }); });
{ double e_89136 = 0.0;
for (; (e_89136 < 46.0); (e_89136 = (e_89136 + 1.0))) {
{
double h4_89137 = (1.0 + double(i32((num(({ const Value t212791[] = {Value(e_89136)}; call(r4_89131, undefined, t212791, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89138 = 0.0;
for (; (y_89138 < h4_89137); (y_89138 = (y_89138 + 1.0))) {
(void)({ const Value t212793 = P15_89130; ({ const Value t212794[] = {Value(((-186.0) + (e_89136 * 8.0))), Value((3.5 + (y_89138 * 2.7))), Value(7.4), Value(2.6), ({ const Value t212795[] = {({ Value t212798 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t212798, Jmod(num(({ double t212797 = ({ double t212796 = (e_89136 * 3.0); (t212796 + y_89138); }); add(Value(t212797), get(i_89128, NM(492), SITE(134016))); })), 5.0)); })}; call(mat5_89132, undefined, t212795, uint32_t(1)); }), Value(less(m3_89133, Value(1.2), 1))}; invoke(t212793, NM(476), SITE(134017), t212794, uint32_t(6)); }); });
} }
}
} }
Value S44_89135 = ({ const Value t212799[] = {K2_89127, ({ const Value t212800 = K2_89127; ({ const Value t212801[] = {Value((num(get(i_89128, NM(103), SITE(134018))) - 20.0)), Value((num(get(i_89128, NM(493), SITE(134019))) - 30.0))}; invoke(t212800, NM(592), SITE(134020), t212801, uint32_t(2)); }); }), ({ const Value t212802 = K2_89127; ({ const Value t212803[] = {Value(0.0), Value((num(get(i_89128, NM(493), SITE(134021))) - 30.0))}; invoke(t212802, NM(593), SITE(134022), t212803, uint32_t(2)); }); }), Value(({ Value t212805 = get(K2_89127, NM(116), SITE(134023)); (num(t212805) / num(({ double t212804 = (num(get(i_89128, NM(493), SITE(134024))) - 30.0); add(Value(t212804), get(K2_89127, NM(587), SITE(134025))); }))); })), get(P15_89130, NM(190), SITE(134026))}; call(G.pen5_3174, undefined, t212799, uint32_t(5)); });
(void)({ const Value t212806 = S44_89135; ({ const Value t212807[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t212808[] = {({ const Value t212810 = ({ Value t212809 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t212809, double(i32(Jmod(num(get(i_89128, NM(492), SITE(134027))), 3.0)) ^ i32(1.0))); }); truthy(t212810) ? t212810 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_89132, undefined, t212808, uint32_t(1)); })}; invoke(t212806, NM(747), SITE(134028), t212807, uint32_t(2)); }); });
(void)({ const Value t212811 = S44_89135; ({ const Value t212812[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t212813[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_89132, undefined, t212813, uint32_t(1)); })}; invoke(t212811, NM(476), SITE(134029), t212812, uint32_t(5)); }); });
(void)({ const Value t212814[] = {K2_89127, S44_89135, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_89128, NM(492), SITE(134030)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_3493, undefined, t212814, uint32_t(12)); });
(void)({ const Value t212815 = S44_89135; ({ const Value t212816[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t212817[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_89132, undefined, t212817, uint32_t(1)); })}; invoke(t212815, NM(476), SITE(134031), t212816, uint32_t(5)); }); });
{ double e_89139 = 0.0;
for (; (e_89139 < 14.0); (e_89139 = (e_89139 + 1.0))) {
{
double h4_89140 = (2.0 + double(i32((num(({ const Value t212819[] = {Value((60.0 + e_89139))}; call(r4_89131, undefined, t212819, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89141 = 0.0;
for (; (y_89141 < h4_89140); (y_89141 = (y_89141 + 1.0))) {
(void)({ const Value t212821 = S44_89135; ({ const Value t212822[] = {Value(((-80.0) + (e_89139 * 13.0))), Value((12.0 + (y_89141 * 2.7))), Value(12.4), Value(2.6), ({ const Value t212823[] = {({ Value t212826 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t212826, Jmod(num(({ double t212825 = ({ double t212824 = (e_89139 * 2.0); (t212824 + (y_89141 * 3.0)); }); add(Value(t212825), get(i_89128, NM(492), SITE(134032))); })), 5.0)); })}; call(mat5_89132, undefined, t212823, uint32_t(1)); }), Value(less(m3_89133, Value(1.2), 1))}; invoke(t212821, NM(476), SITE(134033), t212822, uint32_t(6)); }); });
} }
}
} }
for (Walk t212827(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t212827.next();) { Value a2_89142 = t212827.now();
{
bool up6_89143 = less(({ const Value t212828[] = {add(a2_89142, Value(200.0))}; call(r4_89131, undefined, t212828, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t212829 = P15_89130; ({ const Value t212830[] = {listed({listed({listed({Value((num(a2_89142) - 8.0)), Value(3.0)}), listed({Value((num(a2_89142) - 8.0)), Value(40.0)})}), listed({listed({add(a2_89142, Value(14.0)), Value(3.0)}), listed({add(a2_89142, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_89142) - 8.0)), Value(22.0)}), listed({add(a2_89142, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_89142) - 8.0)), Value(40.0)}), listed({add(a2_89142, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_89142, Value(14.0)), Value(40.0)}), listed({add(a2_89142, Value(14.0)), Value(62.0)})})}), steel_89134, Value(Jmax(1.4, (1.7 * num(m3_89133))))}; invoke(t212829, NM(210), SITE(134034), t212830, uint32_t(3)); }); });
(void)({ const Value t212831 = P15_89130; ({ const Value t212832[] = {(up6_89143 ? listed({listed({listed({Value((num(a2_89142) - 22.0)), Value(40.0)}), listed({add(a2_89142, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_89142, Value(14.0)), Value(40.0)}), listed({add(a2_89142, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_89142, Value(14.0)), Value(62.0)}), listed({add(a2_89142, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_89142) - 22.0)), Value(40.0)}), listed({add(a2_89142, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_89142, Value(14.0)), Value(62.0)}), listed({add(a2_89142, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_89142, Value(14.0)), Value(62.0)}), listed({Value((num(a2_89142) - 20.0)), Value(40.0)})})})), steel_89134, Value(Jmax(1.3, (1.5 * num(m3_89133))))}; invoke(t212831, NM(210), SITE(134035), t212832, uint32_t(3)); }); });
if (less(get(get(K2_89127, NM(207), SITE(134036)), NM(65), SITE(134037)), Value(0.01), 1)) {
(void)({ const Value t212833[] = {K2_89127, P15_89130, listed({listed({add(a2_89142, Value(14.0)), Value(62.0)}), listed({add(a2_89142, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_3234, undefined, t212833, uint32_t(4)); });
}
}
}
(void)({ const Value t212834[] = {K2_89127, P15_89130, ({ const Value t212835 = global(NM(122), SITE(134038)); ({ const Value t212836[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14740, "", 2, {}, 2))}; invoke(t212835, NM(123), SITE(134039), t212836, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t212834, uint32_t(6)); });
return undefined;
}
// canefire 113026
Value w14810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89653 = c[0]; Value i_89654 = c[1]; Value T6_89655 = c[2]; 
Value P15_89656 = ({ const Value t214544[] = {K2_89653, T6_89655}; call(G.P04_3484, undefined, t214544, uint32_t(2)); }); const Value t214545 = T6_89655; needObject(t214545); Value m3_89657 = get(t214545, NM(302), SITE(134953)); Value r4_89658 = get(t214545, NM(61), SITE(134954)); double on14_89659 = ({ Value t214547 = ({ const Value t214546[] = {K2_89653}; call(G.season2_3488, undefined, t214546, uint32_t(1)); }); (num(t214547) * (less(get(get(K2_89653, NM(501), SITE(134955)), NM(489), SITE(134956)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t214548 = P15_89656; ({ const Value t214549[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t214550 = T6_89655; ({ const Value t214551[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t214550, NM(559), SITE(134957), t214551, uint32_t(1)); }); }), Value(false)}; invoke(t214548, NM(562), SITE(134958), t214549, uint32_t(3)); }); });
if ((on14_89659 < 0.1)) {
return undefined;
}
double n3_89660 = 26.0;
{ double e_89662 = 0.0;
for (; (e_89662 < n3_89660); (e_89662 = (e_89662 + 1.0))) {
{
double x_89663 = ({ double t214554 = ((-100.0) + (e_89662 * 8.0)); (t214554 + ((num(({ const Value t214553[] = {Value((e_89662 + 80.0))}; call(r4_89658, undefined, t214553, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_89664 = (0.5 + (1.5 * num(({ const Value t214555[] = {Value((e_89662 + 120.0))}; call(r4_89658, undefined, t214555, uint32_t(1)); })))); double lean6_89665 = (0.6 * std::sin(({ double t214556 = (num(get(K2_89653, NM(502), SITE(134959))) * 2.1); (t214556 + (e_89662 * 2.3)); }))); double h4_89666 = ((({ double t214561 = (3.0 + (4.0 * num(({ const Value t214557[] = {Value(e_89662)}; call(r4_89658, undefined, t214557, uint32_t(1)); })))); (t214561 + (2.4 * std::sin(({ double t214560 = ({ Value t214559 = get(K2_89653, NM(502), SITE(134960)); (num(t214559) * (2.4 + (1.6 * num(({ const Value t214558[] = {Value((e_89662 + 60.0))}; call(r4_89658, undefined, t214558, uint32_t(1)); }))))); }); (t214560 + (e_89662 * 1.7)); })))); }) * g_89664) * on14_89659);
(void)({ const Value t214562 = P15_89656; ({ const Value t214563[] = {listed({listed({Value((x_89663 - (3.4 * g_89664))), Value(1.0)}), listed({Value((x_89663 - (1.8 * g_89664))), Value(((h4_89666 * 0.45) + 1.0))}), listed({Value(((x_89663 + lean6_89665) - 0.8)), Value(((h4_89666 * 0.7) + 1.0))}), listed({Value((x_89663 + lean6_89665)), Value((h4_89666 + 1.0))}), listed({Value((x_89663 + (0.9 * g_89664))), Value(((h4_89666 * 0.55) + 1.0))}), listed({Value((x_89663 + (1.9 * g_89664))), Value(((h4_89666 * 0.72) + 1.0))}), listed({Value((x_89663 + (3.4 * g_89664))), Value(1.0)})}), ({ const Value t214564 = K2_89653; ({ const Value t214565[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t214566[] = {Value((e_89662 + 40.0))}; call(r4_89658, undefined, t214566, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t214564, NM(555), SITE(134961), t214565, uint32_t(2)); }); }), Value(false)}; invoke(t214562, NM(562), SITE(134962), t214563, uint32_t(3)); }); });
}
} }
(void)({ const Value t214567[] = {K2_89653, ({ const Value t214568 = P15_89656; ({ const Value t214569[] = {Value(0.0)}; invoke(t214568, NM(477), SITE(134963), t214569, uint32_t(1)); }); }), ({ const Value t214570 = P15_89656; ({ const Value t214571[] = {Value(4.0)}; invoke(t214570, NM(560), SITE(134964), t214571, uint32_t(1)); }); }), Value((90.0 * num(m3_89657))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K2_89653, NM(207), SITE(134965)), NM(65), SITE(134966))))) * on14_89659))}; call(G.glow3_3175, undefined, t214567, uint32_t(6)); });
Value far8_89661 = ({ const Value t214574 = ({ const Value t214572[] = {Value(((-num(({ const Value t214573 = get(get(K2_89653, NM(501), SITE(134967)), NM(578), SITE(134968)); truthy(t214573) ? t214573 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_264, undefined, t214572, uint32_t(3)); }); truthy(t214574) ? t214574 : Value(90.0); });
{ double e_89667 = 0.0;
for (; (e_89667 < 60.0); (e_89667 = (e_89667 + 1.0))) {
{
const Value t214578 = listOf(({ Value t214576 = get(K2_89653, NM(502), SITE(134969)); double t214577 = e_89667; f418(t214576, Value(0.012), Value(t214577), get(i_89654, NM(492), SITE(134970))); })); Value u_89668 = element(t214578, 0.0); Value f3_89669 = element(t214578, 1.0); double x_89670 = ({ double t214581 = ({ double t214580 = (num(({ const Value t214579[] = {Value(1.0)}; call(f3_89669, undefined, t214579, uint32_t(1)); })) - 0.5); (t214580 * (150.0 - (60.0 * num(u_89668)))); }); (t214581 + ((num(u_89668) * num(u_89668)) * num(far8_89661))); }); double y_89671 = (3.0 + (Jpow(num(u_89668), 0.85) * 230.0));
(void)({ Value t214593 = get(K2_89653, NM(186), SITE(134971)); Value t214594 = ({ const Value t214582 = P15_89656; ({ const Value t214583[] = {Value(x_89670)}; invoke(t214582, NM(477), SITE(134972), t214583, uint32_t(1)); }); }); Value t214595 = ({ const Value t214584 = P15_89656; ({ const Value t214585[] = {Value(y_89671)}; invoke(t214584, NM(560), SITE(134973), t214585, uint32_t(1)); }); }); double t214596 = (({ double t214587 = (14.0 + (6.0 * num(({ const Value t214586[] = {Value(2.0)}; call(f3_89669, undefined, t214586, uint32_t(1)); })))); (t214587 + (44.0 * num(u_89668))); }) * num(m3_89657)); Value t214597 = ({ const Value t214588 = K2_89653; ({ const Value t214589[] = {({ const Value t214590 = get(K2_89653, NM(207), SITE(134974)); ({ const Value t214591[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t214590, NM(193), SITE(134975), t214591, uint32_t(1)); }); }), get(get(K2_89653, NM(207), SITE(134976)), NM(579), SITE(134977)), Value((0.25 + (0.55 * num(u_89668))))}; invoke(t214588, NM(556), SITE(134978), t214589, uint32_t(3)); }); }); double t214598 = ({ double t214592 = ((0.34 * on14_89659) * Jpow((1.0 - num(u_89668)), 1.2)); (t214592 * Jmin(1.0, (num(u_89668) * 14.0))); }); f425(t214593, t214594, t214595, t214596, t214597, Value(t214598), Value(e_89667)); });
}
} }
return undefined;
}
// inTown 113782
Value w14886(const Call& c) { (void)c;     Value K2_90153 = c[0]; Value X_90154 = c[1]; Value t216091 = c[2]; if (t216091.undef()) t216091 = Value(60.0); Value e_90155 = t216091; 
return ({ const Value t216092 = get(K2_90153, NM(450), SITE(135786)); ({ const Value t216093[] = {Value(function(w14887, "", 1, {X_90154, e_90155}, 2))}; invoke(t216092, NM(73), SITE(135787), t216093, uint32_t(1)); }); });
}
// free 113785
Value w14889(const Call& c) { (void)c;     Value K2_90159 = c[0]; Value X_90160 = c[1]; Value w_90161 = c[2]; 
return ({ const Value t216100 = ({ const Value t216096 = K2_90159; ({ const Value t216097[] = {X_90160, w_90161}; invoke(t216096, NM(598), SITE(135794), t216097, uint32_t(2)); }); }); !truthy(t216100) ? t216100 : Value(!truthy(({ const Value t216098 = get(K2_90159, NM(450), SITE(135795)); ({ const Value t216099[] = {Value(function(w14890, "", 1, {X_90160, w_90161}, 2))}; invoke(t216098, NM(73), SITE(135796), t216099, uint32_t(1)); }); }))); });
}
// regions8 114005
Value w14915(const Call& c) { Globals& G = *now_; (void)c;     Value base11_90256 = c[0]; Value deco_90257 = c[1]; 
return made(SHAPE(2135), {({ Obj* t216375 = object(42); copyInto(t216375, base11_90256); t216375->put(NM(91), TX(13494)); t216375->put(NM(1525), listed({Value(150.0), Value(140.0), Value(126.0)})); t216375->put(NM(702), Value(5.4)); t216375->put(NM(96), Value(4000.0)); t216375->put(NM(739), Value(0.4)); t216375->put(NM(681), listed({Value(360.0), Value(480.0)})); t216375->put(NM(740), Value(0.3)); t216375->put(NM(130), Value(3.0)); t216375->put(NM(697), Value(60.0)); t216375->put(NM(698), Value(28.0)); t216375->put(NM(61), listed({Value(900.0), Value(3400.0)})); t216375->put(NM(707), Value(0.75)); t216375->put(NM(710), Value(5.0)); t216375->put(NM(578), Value(3.0)); t216375->put(NM(695), listed({TX(492)})); t216375->put(NM(487), Value(true)); t216375->put(NM(87), Value(2.2)); t216375->put(NM(746), Value(9.0)); t216375->put(NM(829), TX(601)); t216375->put(NM(729), Value(false)); t216375->put(NM(177), listed({Value(900.0), Value(1300.0)})); t216375->put(NM(724), Value(true)); t216375->put(NM(3329), Value(true)); t216375->put(NM(701), made(SHAPE(1224), {Value(0.0)})); t216375->put(NM(175), Value(4.0)); t216375->put(NM(726), Value(false)); t216375->put(NM(727), Value(true)); t216375->put(NM(192), G.city_3540); t216375->put(NM(717), Value(array())); t216375->put(NM(1408), Value(0.0)); t216375->put(NM(3330), Value(1.0)); t216375->put(NM(721), listed({listed({TX(13495), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13496), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(13497), Value(1900.0), Value(4200.0)}), listed({TX(13498), Value(330.0), Value(520.0)}), listed({TX(12360), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13499), Value(420.0), Value(800.0)}), listed({TX(13500), Value(380.0), Value(700.0)})})); t216375->put(NM(640), listed({Value(156.0), Value(150.0), Value(118.0)})); t216375->put(NM(1066), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t216375->put(NM(104), listed({Value(0.002), Value(8.0)})); t216375->put(NM(552), Value(0.0)); t216375->put(NM(479), Value(0.0)); t216375->put(NM(1105), get(deco_90257, NM(1105), SITE(135964))); t216375->put(NM(756), listed({listed({TX(11640), Value(5.0)}), listed({TX(13501), Value(3.0)}), listed({TX(12010), Value(0.8)}), listed({TX(11641), Value(1.0)}), listed({TX(12618), Value(0.5)})})); t216375->put(NM(461), listed({listed({TX(13502), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3556}), listed({TX(1263), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3556}), listed({TX(13503), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_3556}), listed({TX(13504), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14916, "", 1, {}, 2))}), listed({TX(13505), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3555}), listed({TX(13506), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13507), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13508), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3555}), listed({TX(13509), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t216375->put(NM(1554), listed({listed({TX(13510), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13511), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t216375}; })});
}
// function 114933
Value w14978(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90368 = c[0]; Value n3_90369 = c[1]; Value z_90370 = c[2]; Value l_90371 = restArgs(c, 3); 
(void)({ const Value t216472 = G.more6_3531; ({ Arr* t216473 = array(4); t216473->push(K2_90368); t216473->push(n3_90369); t216473->push(z_90370); spread(t216473, l_90371); const Value t216473r = invoke(t216472, NM(159), SITE(136053), t216473->a, uint32_t(t216473->n)); keep(t216473); t216473r; }); });
if (truthy(({ const Value t216476 = get(({ Value t216474 = get(K2_90368, NM(646), SITE(136054)); element(t216474, get(K2_90368, NM(647), SITE(136055))); }), NM(3330), SITE(136056)); truthy(t216476) ? t216476 : get(({ Value t216475 = get(K2_90368, NM(646), SITE(136057)); element(t216475, get(K2_90368, NM(649), SITE(136058))); }), NM(3330), SITE(136059)); }))) {
(void)({ const Value t216477[] = {K2_90368, z_90370}; call(G.back3_3547, undefined, t216477, uint32_t(2)); });
}
return undefined;
}
// function 115620
Value w15047(const Call& c) { (void)c;   const double s2_90646 = num(c.fn->held_()[0]);  Value p_90649 = c[0]; 
return ((s2_90646 < 0.0) ? ({ const Value t216944 = p_90649; ({ const Value t216945[] = {Value(function(w15048, "", 2, {}, 2))}; invoke(t216944, NM(16), SITE(136384), t216945, uint32_t(1)); }); }) : p_90649);
}
// parasol 116273
Value w15127(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91092 = c[0]; Value w_91093 = c[1]; Value h4_91094 = c[2]; Value sd_91095 = c[3]; 
Value q2_91096 = ({ Value t217891 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t217891, Jmod(num(sd_91095), 3.0)); });
(void)({ const Value t217892 = B14_91092; ({ const Value t217893[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE19_3644, Value(0.06)}; invoke(t217892, NM(49), SITE(136756), t217893, uint32_t(3)); }); });
(void)({ const Value t217894 = B14_91092; ({ const Value t217895[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_91096}; invoke(t217894, NM(562), SITE(136757), t217895, uint32_t(2)); }); });
(void)({ const Value t217896 = B14_91092; ({ const Value t217897[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t217896, NM(562), SITE(136758), t217897, uint32_t(3)); }); });
(void)({ const Value t217898 = B14_91092; ({ const Value t217899[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t217898, NM(476), SITE(136759), t217899, uint32_t(6)); }); });
return undefined;
}
// bikes 116422
Value w15148(const Call& c) { (void)c;     Value E2_91181 = c[0]; 
{ double k_91182 = 0.0;
for (; (k_91182 < 6.0); (k_91182 = (k_91182 + 1.0))) {
{
if (less(({ const Value t218120 = E2_91181; ({ const Value t218121[] = {Value((5.0 + k_91182))}; invoke(t218120, NM(61), SITE(136932), t218121, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_91183 = ((-2.4) + (k_91182 * 0.9)); Value q2_91184 = ({ const Value t218122 = E2_91181; ({ const Value t218123[] = {({ Value t218125 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t218125, double(i32(num(({ double t218124 = k_91182; add(Value(t218124), get(E2_91181, NM(495), SITE(136933))); }))) & i32(3.0))); })}; invoke(t218122, NM(178), SITE(136934), t218123, uint32_t(1)); }); }); Value P15_91185 = get(E2_91181, NM(876), SITE(136935));
for (Walk t218126(listed({Value((-0.34)), Value(0.34)})); t218126.next();) { Value e_91186 = t218126.now();
(void)({ const Value t218127 = P15_91185; ({ const Value t218128[] = {add(Value(x_91183), e_91186), Value(0.33), Value(0.32), null, Value(true)}; invoke(t218127, NM(349), SITE(136936), t218128, uint32_t(5)); }); });
}
(void)({ const Value t218129 = P15_91185; ({ const Value t218130[] = {listed({listed({listed({Value((x_91183 - 0.34)), Value(0.33)}), listed({Value((x_91183 - 0.12)), Value(0.8)}), listed({Value((x_91183 + 0.24)), Value(0.82)}), listed({Value(x_91183), Value(0.33)}), listed({Value((x_91183 - 0.12)), Value(0.8)})}), listed({listed({Value((x_91183 + 0.34)), Value(0.33)}), listed({Value((x_91183 + 0.22)), Value(0.98)}), listed({Value((x_91183 + 0.36)), Value(1.0)})})}), q2_91184, Value(Jmax(1.0, (0.05 * num(get(E2_91181, NM(302), SITE(136937))))))}; invoke(t218129, NM(210), SITE(136938), t218130, uint32_t(3)); }); });
}
} }
return undefined;
}
// paint 117460
Value w15216(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_91397 = c.fn->held_()[0]; const Value z_91399 = c.fn->held_()[1]; const double v_91403 = num(c.fn->held_()[2]); const Value name_91396 = c.fn->held_()[3];  Value B14_91404 = c[0]; 
const Value t218565 = B14_91404; needObject(t218565); Value c2_91405 = get(t218565, NM(186), SITE(137260)); double S44_91406 = 20.0; Value P15_91407 = Value(function(w15217, "P15", 1, {B14_91404}, 2));
(void)({ const Value t218566 = c2_91405; invoke(t218566, NM(35), SITE(137261), nullptr, uint32_t(0)); });
(void)({ const Value t218567 = c2_91405; ({ const Value t218568[] = {Value((1.0 / S44_91406)), Value(((-1.0) / S44_91406))}; invoke(t218567, NM(188), SITE(137262), t218568, uint32_t(2)); }); });
(void)({ const Value t218569[] = {made(SHAPE(2175), {c2_91405, Value((S44_91406 * num(z_91399))), Value(0.0), Value(0.0), Value((3.0 + (v_91403 * 2.3))), Value(function(w15218, "PX", 1, {Value(S44_91406)}, 2)), Value(function(w15219, "PY", 1, {Value(S44_91406)}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w15220, "span", 0, {}, 2)), Value(function(w15221, "css", 1, {}, 2)), G.mixc5_3676, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(2176), {Value(function(w15222, "height", 0, {}, 2))}), made(SHAPE(2177), {P15_91407, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B14_91404, NM(126), SITE(137263)), Value((1.0 - num(get(B14_91404, NM(126), SITE(137264))))), Value(0.0)})}), made(SHAPE(2178), {Value(function(w15223, "ground", 0, {}, 2)), Value(function(w15224, "a", 0, {}, 2)), Value(function(w15225, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(1039), {P15_91407}), Value(0.0), Value((equal(name_91396, TX(2330)) ? (v_91403 * 0.9) : v_91403))}; call(f3_91397, undefined, t218569, uint32_t(5)); });
(void)({ const Value t218570 = c2_91405; invoke(t218570, NM(40), SITE(137265), nullptr, uint32_t(0)); });
return undefined;
}
// farcity 119576
Value w15307(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91688 = c[0]; Value i_91689 = c[1]; Value T6_91690 = c[2]; 
const Value t219127 = K2_91688; needObject(t219127); Value c2_91691 = get(t219127, NM(186), SITE(137555)); Value L5_91692 = get(t219127, NM(207), SITE(137556)); Value m3_91693 = get(T6_91690, NM(302), SITE(137557)); Value X_91694 = get(T6_91690, NM(477), SITE(137558)); double R6_91696 = ((330.0 + (190.0 * num(f15308(1.0, i_91689)))) * num(m3_91693)); double H7_91697 = (R6_91696 * 0.42); Value y_91698 = add(get(T6_91690, NM(8), SITE(137559)), Value(2.0)); Value n3_91699 = get(L5_91692, NM(65), SITE(137560));
if ((({ Value t219128 = add(X_91694, Value((R6_91696 * 1.8))); less(t219128, get(get(K2_91688, NM(476), SITE(137561)), NM(7), SITE(137562)), 0); }) || ({ double t219129 = (num(X_91694) - (R6_91696 * 1.8)); less(Value(t219129), get(K2_91688, NM(595), SITE(137563)), 1); }))) {
return undefined;
}
if (less(n3_91699, Value(0.02), 1)) {
{
(void)({ const Value t219130 = c2_91691; invoke(t219130, NM(35), SITE(137564), nullptr, uint32_t(0)); });
(void)({ const Value t219131 = c2_91691; ({ const Value t219132[] = {X_91694, y_91698}; invoke(t219131, NM(187), SITE(137565), t219132, uint32_t(2)); }); });
(void)({ const Value t219133 = c2_91691; ({ const Value t219134[] = {Value(1.0), Value(0.16)}; invoke(t219133, NM(188), SITE(137566), t219134, uint32_t(2)); }); });
(void)({ const Value t219135[] = {K2_91688, Value(0.0), Value(0.0), Value((R6_91696 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_91699)))}; call(G.glow3_3175, undefined, t219135, uint32_t(6)); });
(void)({ const Value t219136 = c2_91691; invoke(t219136, NM(40), SITE(137567), nullptr, uint32_t(0)); });
}
}

(void)f15309(1.0, MISSING, c2_91691, X_91694, R6_91696, y_91698, H7_91697);
(void)({ const Value t219145 = ({ const Value t219137 = K2_91688; ({ const Value t219138[] = {({ const Value t219139 = K2_91688; ({ const Value t219140[] = {({ const Value t219141 = K2_91688; ({ const Value t219142[] = {({ const Value t219143 = L5_91692; ({ const Value t219144[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t219143, NM(193), SITE(137568), t219144, uint32_t(1)); }); }), get(L5_91692, NM(104), SITE(137569)), Value(0.3)}; invoke(t219141, NM(556), SITE(137570), t219142, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_91699)))}; invoke(t219139, NM(556), SITE(137571), t219140, uint32_t(3)); }); }), Value(0.8)}; invoke(t219137, NM(555), SITE(137572), t219138, uint32_t(2)); }); }); set(c2_91691, NM(27), t219145, SITE(137573)); t219145; });
(void)({ const Value t219146 = c2_91691; invoke(t219146, NM(204), SITE(137574), nullptr, uint32_t(0)); });
(void)({ const Value t219147 = c2_91691; invoke(t219147, NM(35), SITE(137575), nullptr, uint32_t(0)); });
(void)f15309(0.985, MISSING, c2_91691, X_91694, R6_91696, y_91698, H7_91697);
(void)({ const Value t219148 = c2_91691; invoke(t219148, NM(121), SITE(137576), nullptr, uint32_t(0)); });
if (less(n3_91699, Value(0.02), 1)) {
{
Value g_91706 = ({ const Value t219149 = c2_91691; ({ const Value t219150[] = {Value(0.0), Value((num(y_91698) - H7_91697)), Value(0.0), y_91698}; invoke(t219149, NM(301), SITE(137577), t219150, uint32_t(4)); }); });
(void)({ const Value t219151 = g_91706; ({ const Value t219152[] = {Value(0.0), ({ const Value t219153 = K2_91688; ({ const Value t219154[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_91699)))}; invoke(t219153, NM(555), SITE(137578), t219154, uint32_t(2)); }); })}; invoke(t219151, NM(45), SITE(137579), t219152, uint32_t(2)); }); });
(void)({ const Value t219155 = g_91706; ({ const Value t219156[] = {Value(1.0), ({ const Value t219157 = K2_91688; ({ const Value t219158[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_91699)))}; invoke(t219157, NM(555), SITE(137580), t219158, uint32_t(2)); }); })}; invoke(t219155, NM(45), SITE(137581), t219156, uint32_t(2)); }); });
(void)({ const Value t219159 = g_91706; set(c2_91691, NM(27), t219159, SITE(137582)); t219159; });
(void)({ const Value t219160 = c2_91691; ({ const Value t219161[] = {Value((num(X_91694) - R6_91696)), Value((num(y_91698) - H7_91697)), Value((2.0 * R6_91696)), Value(H7_91697)}; invoke(t219160, NM(46), SITE(137583), t219161, uint32_t(4)); }); });
}
}
{ Box* e_91707 = box(Value(0.0));
for (bool t219162 = false;; t219162 = true) { if (t219162) { e_91707 = box(e_91707->v); (e_91707->v = Value((num(e_91707->v) + 1.0)));
 } if (!less(e_91707->v, Value(15.0), 0)) break;
{
double u_91708 = (((num(add(e_91707->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_91709 = (Jpow(std::sin(std::acos(u_91708)), 0.86) * H7_91697); double h4_91710 = Jmin((top3_91709 * 0.82), ((30.0 + ((110.0 * num(({ const Value t219163[] = {get(i_91689, NM(492), SITE(137584)), e_91707->v, Value(2.0)}; call(G.hash_268, undefined, t219163, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_91708))))) * num(m3_91693))); double w_91711 = ((14.0 + (14.0 * num(({ const Value t219164[] = {get(i_91689, NM(492), SITE(137585)), e_91707->v, Value(3.0)}; call(G.hash_268, undefined, t219164, uint32_t(3)); })))) * num(m3_91693)); Value k_91712 = ({ Value t219166 = listed({TX(13642), TX(1105), TX(2337), TX(2338), TX(2339)}); element(t219166, double(i32((num(({ const Value t219165[] = {get(i_91689, NM(492), SITE(137586)), e_91707->v, Value(4.0)}; call(G.hash_268, undefined, t219165, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_91713 = Jmax(16.0, (Jround(((h4_91710 / num(m3_91693)) / 12.0)) * 12.0)); double wm_91714 = Jmax(12.0, (Jround(((w_91711 / num(m3_91693)) / 4.0)) * 4.0));
(void)({ const Value t219167[] = {K2_91688, glue({TX(13643), k_91712, TX(254), Value(wm_91714), TX(254), Value(hm_91713), TX(254), Value(Jmod(num(e_91707->v), 5.0))}), Value((wm_91714 * 1.4)), Value((-2.0)), Value((hm_91713 + 8.0)), add(X_91694, Value((u_91708 * R6_91696))), y_91698, m3_91693, Value(function(w15310, "", 1, {k_91712, Value(wm_91714), Value(hm_91713), Value(reinterpret_cast<uint64_t>(e_91707), 0)}, 2))}; call(G.lay2_7772, undefined, t219167, uint32_t(9)); });
}
} }
(void)({ const Value t219174 = ({ const Value t219168 = K2_91688; ({ const Value t219169[] = {({ const Value t219170 = K2_91688; ({ const Value t219171[] = {({ const Value t219172 = L5_91692; ({ const Value t219173[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t219172, NM(193), SITE(137587), t219173, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_91699)))}; invoke(t219170, NM(556), SITE(137588), t219171, uint32_t(3)); }); })}; invoke(t219168, NM(555), SITE(137589), t219169, uint32_t(1)); }); }); set(c2_91691, NM(27), t219174, SITE(137590)); t219174; });
(void)({ const Value t219175 = c2_91691; ({ const Value t219176[] = {Value((num(X_91694) - R6_91696)), Value((num(y_91698) - (7.0 * num(m3_91693)))), Value((2.0 * R6_91696)), Value(9.0)}; invoke(t219175, NM(46), SITE(137591), t219176, uint32_t(4)); }); });
(void)({ const Value t219177 = c2_91691; invoke(t219177, NM(40), SITE(137592), nullptr, uint32_t(0)); });
(void)({ const Value t219184 = ({ const Value t219178 = K2_91688; ({ const Value t219179[] = {({ const Value t219180 = K2_91688; ({ const Value t219181[] = {({ const Value t219182 = L5_91692; ({ const Value t219183[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t219182, NM(193), SITE(137593), t219183, uint32_t(1)); }); }), G.WHITE22_3785, Value((0.3 * num(n3_91699)))}; invoke(t219180, NM(556), SITE(137594), t219181, uint32_t(3)); }); }), Value(0.6)}; invoke(t219178, NM(555), SITE(137595), t219179, uint32_t(2)); }); }); set(c2_91691, NM(289), t219184, SITE(137596)); t219184; });
(void)({ const double t219185 = 0.9; set(c2_91691, NM(290), Value(t219185), SITE(137597)); t219185; });
(void)f15309(1.0, MISSING, c2_91691, X_91694, R6_91696, y_91698, H7_91697);
(void)({ const Value t219186 = c2_91691; invoke(t219186, NM(291), SITE(137598), nullptr, uint32_t(0)); });
(void)({ const Value t219187 = c2_91691; invoke(t219187, NM(119), SITE(137599), nullptr, uint32_t(0)); });
for (Walk t219188(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t219188.next();) { Value u_91716 = t219188.now();
{ double e_91717 = 0.0;
for (; (e_91717 <= 10.0); (e_91717 = (e_91717 + 1.0))) {
{
double a2_91718 = (((e_91717 / 10.0) * M_PI) / 2.0); Value x_91719 = add(X_91694, Value(((num(u_91716) * R6_91696) * std::cos(a2_91718)))); double yy_91720 = (num(y_91698) - (Jpow(std::sin(a2_91718), 0.86) * H7_91697));
(void)({ const Value t219190 = c2_91691; const Value t219191 = element(t219190, (truthy(e_91717) ? TX(257) : TX(258))); ({ const Value t219192[] = {x_91719, Value(yy_91720)}; call(t219191, t219190, t219192, uint32_t(2)); }); });
}
} }
}
for (Walk t219193(listed({Value(0.4), Value(0.75)})); t219193.next();) { Value v_91721 = t219193.now();
{
double h4_91722 = (Jpow(std::sin(num(v_91721)), 0.86) * H7_91697);
(void)({ const Value t219194 = c2_91691; ({ const Value t219195[] = {Value((num(X_91694) - (R6_91696 * std::cos(num(v_91721))))), Value((num(y_91698) - h4_91722))}; invoke(t219194, NM(326), SITE(137600), t219195, uint32_t(2)); }); });
(void)({ const Value t219196 = c2_91691; ({ const Value t219197[] = {add(X_91694, Value((R6_91696 * std::cos(num(v_91721))))), Value((num(y_91698) - h4_91722))}; invoke(t219196, NM(276), SITE(137601), t219197, uint32_t(2)); }); });
}
}
(void)({ const Value t219204 = ({ const Value t219198 = K2_91688; ({ const Value t219199[] = {({ const Value t219200 = K2_91688; ({ const Value t219201[] = {({ const Value t219202 = L5_91692; ({ const Value t219203[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t219202, NM(193), SITE(137602), t219203, uint32_t(1)); }); }), G.WHITE22_3785, Value(0.3)}; invoke(t219200, NM(556), SITE(137603), t219201, uint32_t(3)); }); }), Value(0.3)}; invoke(t219198, NM(555), SITE(137604), t219199, uint32_t(2)); }); }); set(c2_91691, NM(289), t219204, SITE(137605)); t219204; });
(void)({ const double t219205 = 0.7; set(c2_91691, NM(290), Value(t219205), SITE(137606)); t219205; });
(void)({ const Value t219206 = c2_91691; invoke(t219206, NM(291), SITE(137607), nullptr, uint32_t(0)); });
if (less(get(L5_91692, NM(585), SITE(137608)), Value(0.1), 1)) {
{
(void)({ const Value t219207[] = {({ const Value t219208[] = {get(L5_91692, NM(271), SITE(137609))}; call(G.sunLean_1152, undefined, t219208, uint32_t(1)); }), Value(function(w15311, "", 2, {K2_91688, L5_91692, c2_91691, X_91694, Value(R6_91696), y_91698, Value(H7_91697)}, 2))}; call(G.halves_1154, undefined, t219207, uint32_t(2)); });
}
}
return undefined;
}
// surveyor 119883
Value w15326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91865 = c[0]; Value q2_91866 = c[1]; Value T6_91867 = c[2]; 
Value P15_91868 = ({ const Value t219711[] = {K2_91865, T6_91867}; call(G.small8_3839, undefined, t219711, uint32_t(2)); });
(void)({ const Value t219712 = P15_91868; ({ const Value t219713[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t219712, NM(210), SITE(137926), t219713, uint32_t(3)); }); });
(void)({ const Value t219714 = P15_91868; ({ const Value t219715[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t219716 = T6_91867; ({ const Value t219717[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t219716, NM(204), SITE(137927), t219717, uint32_t(1)); }); })}; invoke(t219714, NM(476), SITE(137928), t219715, uint32_t(5)); }); });
(void)({ const Value t219718[] = {K2_91865, Value((num(get(q2_91866, NM(103), SITE(137929))) - 0.9)), get(q2_91866, NM(493), SITE(137930)), made(SHAPE(2183), {Value(1.0), TX(1076), ({ Value t219719 = G.HUE2_3847; element(t219719, double(i32(num(get(q2_91866, NM(495), SITE(137931)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t219718, uint32_t(4)); });
(void)({ const Value t219720[] = {K2_91865, add(get(q2_91866, NM(103), SITE(137932)), Value(13.0)), get(q2_91866, NM(493), SITE(137933)), made(SHAPE(2184), {Value((-1.0)), ({ Value t219721 = G.HUE2_3847; element(t219721, double(i32(num(add(get(q2_91866, NM(495), SITE(137934)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t219720, uint32_t(4)); });
(void)({ const Value t219722 = P15_91868; ({ const Value t219723[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t219724 = T6_91867; ({ const Value t219725[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t219724, NM(204), SITE(137935), t219725, uint32_t(1)); }); }), Value(1.6)}; invoke(t219722, NM(210), SITE(137936), t219723, uint32_t(3)); }); });
return undefined;
}
// drillhole 121109
Value w15414(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92387 = c[0]; Value i_92388 = c[1]; Value T6_92389 = c[2]; 
Value P15_92390 = ({ const Value t221164[] = {K2_92387, i_92388, T6_92389}; call(G.begin2_3838, undefined, t221164, uint32_t(3)); }); Value mat5_92391 = ({ const Value t221165[] = {K2_92387, T6_92389}; call(G.matOf_3855, undefined, t221165, uint32_t(2)); }); const Value t221166 = K2_92387; needObject(t221166); Value c2_92392 = get(t221166, NM(186), SITE(138749)); Value L5_92393 = get(t221166, NM(207), SITE(138750)); Value time_92394 = get(t221166, NM(502), SITE(138751));
(void)({ const Value t221167 = P15_92390; ({ const Value t221168[] = {f3724(P15_92390, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t221167, NM(210), SITE(138752), t221168, uint32_t(3)); }); });
(void)({ const Value t221169 = P15_92390; ({ const Value t221170[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t221171[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92391, undefined, t221171, uint32_t(1)); })}; invoke(t221169, NM(476), SITE(138753), t221170, uint32_t(5)); }); });
(void)({ const Value t221176 = ({ const Value t221172 = K2_92387; ({ const Value t221173[] = {({ const Value t221174 = K2_92387; ({ const Value t221175[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L5_92393, NM(65), SITE(138754)))))}; invoke(t221174, NM(556), SITE(138755), t221175, uint32_t(3)); }); })}; invoke(t221172, NM(555), SITE(138756), t221173, uint32_t(1)); }); }); set(c2_92392, NM(27), t221176, SITE(138757)); t221176; });
(void)({ const Value t221177 = c2_92392; invoke(t221177, NM(119), SITE(138758), nullptr, uint32_t(0)); });
(void)({ const Value t221178 = c2_92392; ({ const Value t221179[] = {({ const Value t221180 = P15_92390; ({ const Value t221181[] = {Value(0.0)}; invoke(t221180, NM(477), SITE(138759), t221181, uint32_t(1)); }); }), ({ const Value t221182 = P15_92390; ({ const Value t221183[] = {Value((-0.1))}; invoke(t221182, NM(560), SITE(138760), t221183, uint32_t(1)); }); }), Value((5.0 * num(get(P15_92390, NM(302), SITE(138761))))), Value((0.9 * num(get(P15_92390, NM(302), SITE(138762))))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221178, NM(324), SITE(138763), t221179, uint32_t(7)); }); });
(void)({ const Value t221184 = c2_92392; invoke(t221184, NM(204), SITE(138764), nullptr, uint32_t(0)); });
(void)({ const Value t221185 = c2_92392; invoke(t221185, NM(291), SITE(138765), nullptr, uint32_t(0)); });
const Value t221187 = listOf(({ const Value t221186[] = {add(time_92394, Value(Jmod(num(get(i_92388, NM(492), SITE(138766))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3841, undefined, t221186, uint32_t(3)); })); Value y_92395 = element(t221187, 0.0); Value b_92396 = add(Value(9.0), y_92395);
(void)({ const Value t221188 = P15_92390; ({ const Value t221189[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_92396, Value(2.0))})})}), null, Value(1.0)}; invoke(t221188, NM(210), SITE(138767), t221189, uint32_t(3)); }); });
(void)({ const Value t221190 = P15_92390; ({ const Value t221191[] = {listed({listed({Value((-1.4)), Value((num(b_92396) - 2.6))}), listed({Value((-1.6)), add(b_92396, Value(1.0))}), listed({Value((-1.4)), add(b_92396, Value(2.2)), Value(0.0), add(b_92396, Value(2.2))}), listed({Value(1.4), add(b_92396, Value(2.2)), Value(1.6), add(b_92396, Value(1.0))}), listed({Value(1.4), Value((num(b_92396) - 2.6))})}), ({ const Value t221192[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_92391, undefined, t221192, uint32_t(1)); })}; invoke(t221190, NM(747), SITE(138768), t221191, uint32_t(2)); }); });
(void)({ const Value t221193 = P15_92390; ({ const Value t221194[] = {Value(0.0), add(b_92396, Value(0.4)), Value(0.7), ({ const Value t221195[] = {K2_92387, Value(0.3), G.CYAN2_3830}; call(G.pane7_3173, undefined, t221195, uint32_t(3)); }), Value(true)}; invoke(t221193, NM(349), SITE(138769), t221194, uint32_t(5)); }); });
(void)({ const Value t221196 = P15_92390; ({ const Value t221197[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t221198[] = {element(G.HULL4_3835, 1.0)}; call(mat5_92391, undefined, t221198, uint32_t(1)); })}; invoke(t221196, NM(476), SITE(138770), t221197, uint32_t(5)); }); });
(void)({ const Value t221199 = P15_92390; ({ const Value t221200[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t221201[] = {K2_92387, Value(0.5)}; call(G.pane7_3173, undefined, t221201, uint32_t(2)); })}; invoke(t221199, NM(476), SITE(138771), t221200, uint32_t(5)); }); });
(void)({ const Value t221202 = P15_92390; ({ const Value t221203[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t221204[] = {K2_92387, Value(0.6)}; call(G.pane7_3173, undefined, t221204, uint32_t(2)); })}; invoke(t221202, NM(476), SITE(138772), t221203, uint32_t(5)); }); });
(void)({ Value t221207 = ({ const Value t221205[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_92391, undefined, t221205, uint32_t(1)); }); f3722(K2_92387, P15_92390, 28.0, Value(5.0), Value(2.4), Value(0.8), t221207, ({ const Value t221206[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_92391, undefined, t221206, uint32_t(1)); })); });
(void)({ const Value t221208[] = {K2_92387, Value((num(get(i_92388, NM(103), SITE(138773))) - 9.0)), Value((num(get(i_92388, NM(493), SITE(138774))) - 2.0)), made(SHAPE(1579), {Value(1.0), TX(1076)})}; call(G.who_3848, undefined, t221208, uint32_t(4)); });
return undefined;
}
// luggage 121304
Value w15431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92514 = c[0]; Value q2_92515 = c[1]; Value T6_92516 = c[2]; 
const Value t221523 = listOf(({ const Value t221519[] = {({ Value t221522 = get(K2_92514, NM(502), SITE(139013)); add(t221522, Value((90.0 * num(({ const Value t221520 = q2_92515; ({ const Value t221521[] = {Value(1.0)}; invoke(t221520, NM(61), SITE(139014), t221521, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_3841, undefined, t221519, uint32_t(3)); })); Value u_92517 = element(t221523, 0.0); Value dir_92518 = element(t221523, 1.0); Value X_92519 = add(get(q2_92515, NM(103), SITE(139015)), u_92517); Value x_92520 = ({ const Value t221524 = K2_92514; ({ const Value t221525[] = {X_92519, get(q2_92515, NM(493), SITE(139016))}; invoke(t221524, NM(592), SITE(139017), t221525, uint32_t(2)); }); }); Value y_92521 = add(({ const Value t221526 = K2_92514; ({ const Value t221527[] = {({ const Value t221528 = get(K2_92514, NM(500), SITE(139018)); ({ const Value t221529[] = {X_92519}; invoke(t221528, NM(42), SITE(139019), t221529, uint32_t(1)); }); }), get(q2_92515, NM(493), SITE(139020))}; invoke(t221526, NM(593), SITE(139021), t221527, uint32_t(2)); }); }), Value(1.0)); Value P15_92522 = ({ const Value t221530[] = {K2_92514, x_92520, y_92521, get(T6_92516, NM(302), SITE(139022)), get(T6_92516, NM(190), SITE(139023)), dir_92518}; call(G.pen5_3174, undefined, t221530, uint32_t(6)); }); Value f3_92523 = get(T6_92516, NM(204), SITE(139024));
(void)({ const double t221531 = 0.9; set(get(K2_92514, NM(186), SITE(139025)), NM(290), Value(t221531), SITE(139026)); t221531; });
(void)({ const Value t221532 = T6_92516; ({ const Value t221533[] = {x_92520, y_92521, Value(1.6)}; invoke(t221532, NM(239), SITE(139027), t221533, uint32_t(3)); }); });
{ double e_92524 = 0.0;
for (; (e_92524 < 3.0); (e_92524 = (e_92524 + 1.0))) {
{
double a2_92525 = ((-e_92524) * 1.7);
(void)({ const Value t221535 = P15_92522; ({ const Value t221536[] = {Value((a2_92525 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t221537[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_92523, undefined, t221537, uint32_t(1)); })}; invoke(t221535, NM(476), SITE(139028), t221536, uint32_t(5)); }); });
(void)({ const Value t221538 = P15_92522; ({ const Value t221539[] = {Value((a2_92525 - 0.4)), Value(0.18), Value(0.16), ({ const Value t221540[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92523, undefined, t221540, uint32_t(1)); }), Value(true)}; invoke(t221538, NM(349), SITE(139029), t221539, uint32_t(5)); }); });
(void)({ const Value t221541 = P15_92522; ({ const Value t221542[] = {Value((a2_92525 + 0.4)), Value(0.18), Value(0.16), ({ const Value t221543[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92523, undefined, t221543, uint32_t(1)); }), Value(true)}; invoke(t221541, NM(349), SITE(139030), t221542, uint32_t(5)); }); });
(void)({ const Value t221544 = P15_92522; ({ const Value t221545[] = {Value((a2_92525 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t221546[] = {({ Value t221548 = G.HUE2_3847; element(t221548, double(i32(num(({ Value t221547 = get(q2_92515, NM(495), SITE(139031)); add(t221547, Value(e_92524)); }))) & i32(3.0))); })}; call(f3_92523, undefined, t221546, uint32_t(1)); })}; invoke(t221544, NM(476), SITE(139032), t221545, uint32_t(5)); }); });
(void)({ const Value t221549 = P15_92522; ({ const Value t221550[] = {Value((a2_92525 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t221551[] = {({ Value t221553 = G.HUE2_3847; element(t221553, double(i32(num(add(({ Value t221552 = get(q2_92515, NM(495), SITE(139033)); add(t221552, Value(e_92524)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_92523, undefined, t221551, uint32_t(1)); })}; invoke(t221549, NM(476), SITE(139034), t221550, uint32_t(5)); }); });
}
} }
(void)({ const Value t221554[] = {K2_92514, add(X_92519, Value((num(dir_92518) * 1.7))), get(q2_92515, NM(493), SITE(139035)), made(SHAPE(2202), {dir_92518, Value((num(u_92517) * 4.6)), Value(((num(get(q2_92515, NM(495), SITE(139036))) * 7.0) + 3.0))})}; call(G.who_3848, undefined, t221554, uint32_t(4)); });
return undefined;
}
// function 121492
Value w15451(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_92594 = c.fn->held_()[0];  Value X_92595 = c[0]; Value z_92596 = c[1]; Value base11_92597 = c[2]; Value k_92598 = c[3]; Value sd_92599 = c[4]; Value w_92600 = c[5]; 
Value h4_92601 = ({ const Value t221681[] = {X_92595, z_92596, base11_92597, k_92598, sd_92599}; call(f3_92594, undefined, t221681, uint32_t(5)); });
if (!truthy(w_92600)) {
return h4_92601;
}
Value q2_92602 = (less(z_92596, Value(2400.0), 0) ? ({ const Value t221682[] = {w_92600, X_92595, ((equal(k_92598, Value(706.0)) || equal(k_92598, Value(711.0))) ? Value((63.7 - num(z_92596))) : z_92596)}; call(G.levelled_3618, undefined, t221682, uint32_t(3)); }) : Value(0.0));
if (less(q2_92602, Value(0.0), 1)) {
(void)(h4_92601 = ({ const Value t221683[] = {h4_92601, Value((num(base11_92597) - 0.35)), q2_92602}; call(G.mix3_265, undefined, t221683, uint32_t(3)); }));
}
Value m3_92603 = ({ const Value t221684[] = {w_92600, X_92595}; call(G.massifAt_3619, undefined, t221684, uint32_t(2)); });
if (less(m3_92603, Value(0.0), 1)) {
{
Value t_92604 = ({ const Value t221685[] = {w_92600, X_92595}; call(G.underAt_3606, undefined, t221685, uint32_t(2)); }); double d_92605 = (truthy(t_92604) ? ({ double t221686 = (num(X_92595) - num(get(t_92604, NM(103), SITE(139083)))); Jmin(t221686, (num(get(t_92604, NM(101), SITE(139084))) - num(X_92595))); }) : ((-1400.0) * (1.0 - num(m3_92603)))); double u_92606 = ((d_92605 + ({ double t221688 = (num(z_92596) - 34.0); (t221688 * (0.7 + (0.5 * num(({ const Value t221687[] = {sd_92599, Value(1810.0), add(Value((num(X_92595) / 700.0)), z_92596)}; call(G.noise_269, undefined, t221687, uint32_t(3)); }))))); })) - 14.0);
if ((u_92606 > 0.0)) {
(void)(h4_92601 = Value(({ Value t221694 = h4_92601; Jmax(num(t221694), num(add(base11_92597, Value(({ double t221693 = (num(({ const Value t221689[] = {m3_92603, Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t221689, uint32_t(3)); })) * Jmin((u_92606 * 0.82), (240.0 + (Jmin(num(z_92596), 1800.0) * 0.42)))); (t221693 * ({ double t221692 = (0.8 + (0.3 * num(({ const Value t221690[] = {sd_92599, add(k_92598, Value(1820.0)), Value((num(X_92595) / ((num(z_92596) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t221690, uint32_t(3)); })))); (t221692 + (0.08 * num(({ const Value t221691[] = {sd_92599, add(k_92598, Value(1821.0)), Value((num(X_92595) / ((num(z_92596) * 0.05) + 14.0)))}; call(G.noise_269, undefined, t221691, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_92601;
}
// function 124935
Value w15636(const Call& c) { (void)c;   const Value k_93566 = c.fn->held_()[0];  Value q2_93568 = c[0]; Value e_93569 = c[1]; 
return Value(((num(q2_93568) - ((num(k_93566) * (num(e_93569) - 15.0)) * 100.0)) - 2.0));
}
// nanohana 126970
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94957 = c[0]; Value q2_94958 = c[1]; Value T6_94959 = c[2]; 
(void)({ const Value t227416[] = {K2_94957, q2_94958, T6_94959, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t227417 = G.WHEN_3897; ({ const Value t227418[] = {({ const Value t227419[] = {K2_94957}; call(G.dayOf2_3892, undefined, t227419, uint32_t(1)); })}; invoke(t227417, NM(3372), SITE(142074), t227418, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_4072, undefined, t227416, uint32_t(6)); });
return undefined;
}
// white 127513
Value w15886(const Call& c) { (void)c;     Value e_95180 = c[0]; 
return Value(less(get(e_95180, NM(613), SITE(142376)), Value(0.4), 1));
}
// free 128777
Value w15996(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95584 = c.fn->held_()[0];   
return ({ const Value t228780 = get(self, NM(522), SITE(142907)); ({ const Value t228781[] = {t_95584}; invoke(t228780, NM(1135), SITE(142908), t228781, uint32_t(1)); }); });
}
// grown4 130083
Value w16061(const Call& c) { Globals& G = *now_; (void)c;     Value name_95872 = c[0]; Value r4_95873 = c[1]; Value steep3_95874 = c[2]; Value d_95875 = c[3]; 
if (truthy(({ const Value t229137 = G.SHRUB_4236; ({ const Value t229138[] = {name_95872}; invoke(t229137, NM(84), SITE(143235), t229138, uint32_t(1)); }); }))) {
return Value((2.2 + (1.7 * num(r4_95873))));
}
const Value t229140 = listOf(({ const Value t229139 = element(G.SPAN4_4234, name_95872); truthy(t229139) ? t229139 : listed({Value(6.6), Value(11.4)}); })); Value a2_95876 = element(t229140, 0.0); Value b_95877 = element(t229140, 1.0);
return ({ const Value t229141[] = {Value(({ double t229142 = (equal(name_95872, TX(2387)) ? 4.4 : 3.0); (t229142 + (2.0 * num(r4_95873))); })), Value(({ double t229147 = ({ double t229146 = ({ Value t229144 = ({ const Value t229143[] = {a2_95876, b_95877, r4_95873}; call(G.mix3_265, undefined, t229143, uint32_t(3)); }); (num(t229144) * (1.0 + (0.8 * num(element(G.SINK_4233, name_95872))))); }); (t229146 * (1.0 - (0.5 * num(({ const Value t229145[] = {steep3_95874, Value(0.8), Value(2.4)}; call(G.ease_267, undefined, t229145, uint32_t(3)); }))))); }); (t229147 * (1.0 + (num(d_95875) * 0.003))); })), ({ const Value t229148[] = {d_95875, Value(24.0), Value(46.0)}; call(G.ease_267, undefined, t229148, uint32_t(3)); })}; call(G.mix3_265, undefined, t229141, uint32_t(3)); });
}
// function 130808
Value w16097(const Call& c) { (void)c;   const Value W9_96104 = c.fn->held_()[0];  Value x_96120 = c[0]; Value o_96121 = c[1]; 
return ({ const Value t229436 = W9_96104; ({ const Value t229437[] = {o_96121}; invoke(t229436, NM(140), SITE(143348), t229437, uint32_t(1)); }); });
}
// function 131478
Value w16157(const Call& c) { (void)c;   const Value top3_96435 = c.fn->held_()[0]; const double most2_96440 = num(c.fn->held_()[1]); const Value G22_96434 = c.fn->held_()[2];  Value q2_96454 = c[0]; Value i_96455 = c[1]; 
return Value(({ Value t229962 = element(top3_96435, i_96455); Jmin(num(t229962), Jmax(num(q2_96454), (f16156(i_96455, G22_96434) + most2_96440))); }));
}
// p 131747
Value f16200(double q2_96758) { 
return listed({Value((1.5 * std::cos((((q2_96758 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_96758 * M_PI) / 5.0) - 0.5)))))});
}
// a2 133593
Value f16334(double i_97607) { 
return listed({Value(std::sin(((i_97607 * M_PI) / 8.0))), Value(std::cos(((i_97607 * M_PI) / 8.0)))});
}
// function 134120
Value w16362(const Call& c) { (void)c;   const Value K2_97732 = c.fn->held_()[0];  Value a2_97787 = c[0]; 
return ({ const Value t232792 = K2_97732; ({ const Value t232793[] = {a2_97787, Value(5.0), Value(3.0), Value(2.0)}; invoke(t232792, NM(3413), SITE(145091), t232793, uint32_t(4)); }); });
}
// function 136268
Value w16553(const Call& c) { (void)c;     Value f3_98732 = c[0]; 
return Value((-num(get(f3_98732, NM(1784), SITE(146200)))));
}
// at19 136463
Value f16600(Value p_99004, Value o_99005, Value h4_99006, Value pt_98992) { 
return ({ const Value t234893[] = {p_99004, o_99005, Value((num(h4_99006) - num(get(p_99004, NM(542), SITE(146364)))))}; call(pt_98992, undefined, t234893, uint32_t(3)); });
}
Value w16600(const Call& c) { (void)c; const Value pt_98992 = c.fn->held_()[0]; return Value(f16600(c[0], c[1], c[2], pt_98992)); }
// constructor 136743
Value w16687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_99376 = c[0]; Value id_99377 = c[1]; Value q2_99378 = c[2]; 
(void)({ const Value t235358 = M7_99376; set(self, NM(1416), t235358, SITE(146735)); t235358; });
(void)({ const Value t235359 = id_99377; set(self, NM(80), t235359, SITE(146736)); t235359; });
(void)({ const Value t235360 = q2_99378; set(self, NM(806), t235360, SITE(146737)); t235360; });
(void)({ const double t235361 = 0.0; set(self, NM(3427), Value(t235361), SITE(146738)); t235361; });
(void)({ const double t235362 = 0.0; set(self, NM(126), Value(t235362), SITE(146739)); t235362; });
(void)({ const bool t235363 = false; set(self, NM(2098), Value(t235363), SITE(146740)); t235363; });
(void)({ const Value t235364 = null; set(self, NM(174), t235364, SITE(146741)); t235364; });
(void)({ const Value t235365 = null; set(self, NM(1074), t235365, SITE(146742)); t235365; });
(void)({ const double t235366 = G.SHEET2_4474; set(self, NM(3437), Value(t235366), SITE(146743)); t235366; });
(void)({ const double t235367 = G.SHEET2_4474; set(self, NM(3438), Value(t235367), SITE(146744)); t235367; });
return self;
}
// flank3 137614
Value w16763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99755 = c[0]; Value col_99756 = c[1]; Value tone3_99757 = c[2]; 
if (truthy(({ const Value t235977 = ({ const Value t235976 = ({ const Value t235975 = ({ const bool t235974 = !truthy(get(s2_99755, NM(186), SITE(147326))); t235974 ? Value(t235974) : get(tone3_99757, NM(607), SITE(147327)); }); truthy(t235975) ? t235975 : Value(!truthy(get(tone3_99757, NM(1128), SITE(147328)))); }); truthy(t235976) ? t235976 : Value(less(get(s2_99755, NM(4), SITE(147329)), Value(2.5), 0)); }); truthy(t235977) ? t235977 : Value(!equal(get(s2_99755, NM(83), SITE(147330)), TX(2613))); }))) {
return col_99756;
}
Value l_99758 = Value(array());
for (Walk t235978(listed({Value(0.04), Value(0.96)})); t235978.next();) { Value u_99760 = t235978.now();
for (Walk t235979(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t235979.next();) { Value v_99761 = t235979.now();
{
Value x_99762 = ({ Value t235980 = get(s2_99755, NM(321), SITE(147331)); add(t235980, Value((num(u_99760) * num(get(s2_99755, NM(4), SITE(147332)))))); }); Value y_99763 = ({ Value t235981 = get(s2_99755, NM(368), SITE(147333)); add(t235981, Value((num(v_99761) * num(get(s2_99755, NM(140), SITE(147334)))))); });
if (truthy(({ const Value t235982[] = {get(s2_99755, NM(124), SITE(147335)), x_99762, y_99763}; call(G.inside10_4500, undefined, t235982, uint32_t(3)); }))) {
(void)({ const Value t235983 = l_99758; ({ const Value t235984[] = {({ const Value t235985 = tone3_99757; ({ const Value t235986[] = {x_99762, y_99763}; invoke(t235985, NM(1128), SITE(147336), t235986, uint32_t(2)); }); })}; invoke(t235983, NM(2), SITE(147337), t235984, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_99758, SITE(147338)), Value(5.0), 0)) {
return col_99756;
}
(void)({ const Value t235987 = l_99758; ({ const Value t235988[] = {Value(function(w16764, "", 2, {}, 2))}; invoke(t235987, NM(78), SITE(147339), t235988, uint32_t(1)); }); });
Value m3_99759 = element(l_99758, std::floor((num(lengthOf(l_99758, SITE(147340))) * 0.6)));
return (({ Value t235991 = ({ const Value t235989[] = {m3_99759}; call(G.lum_4501, undefined, t235989, uint32_t(1)); }); less(t235991, add(({ const Value t235990[] = {col_99756}; call(G.lum_4501, undefined, t235990, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_99759 : col_99756);
}
// function 137632
Value w16768(const Call& c) { (void)c;   const Value k_99770 = c.fn->held_()[0];  Value v_99771 = c[0]; 
return Value((num(v_99771) * num(k_99770)));
}
// doors 138499
Value w16796(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors3_8117;
}
// unbridged 141068
Value w16930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100290 = c[0]; 
Value l_100291 = get(self, NM(1462), SITE(148266));
if (((!truthy(l_100291) || less(X_100290, get(l_100291, NM(60), SITE(148267)), 0)) || less(X_100290, get(l_100291, NM(129), SITE(148268)), 1))) {
{
double a2_100293 = (num(X_100290) - 400.0); Value b_100294 = add(X_100290, Value(1600.0));
(void)(l_100291 = ({ const Value t237273 = made(SHAPE(2310), {Value(a2_100293), b_100294, ({ const Value t237271 = get(self, NM(4), SITE(148269)); ({ const Value t237272[] = {Value((a2_100293 - 5200.0)), add(b_100294, Value(900.0)), TX(495)}; invoke(t237271, NM(100), SITE(148270), t237272, uint32_t(3)); }); })}); set(self, NM(1462), t237273, SITE(148271)); t237273; }));
}
}
double u_100292 = 1.0;
for (Walk t237274(get(l_100291, NM(117), SITE(148272))); t237274.next();) { Value q2_100295 = t237274.now();
(void)(u_100292 = ({ double t237277 = u_100292; Jmin(t237277, num(({ const Value t237275[] = {Value(({ double t237276 = (num(get(q2_100295, NM(103), SITE(148273))) - num(X_100290)); Jmax(t237276, (num(X_100290) - num(get(q2_100295, NM(101), SITE(148274))))); })), Value(400.0), Value(800.0)}; call(G.ease_267, undefined, t237275, uint32_t(3)); }))); }));
}
return Value(u_100292);
}
// function 141768
Value w17031(const Call& c) { (void)c;     Value v_100952 = c[0]; 
return Value((num(v_100952) * 0.8));
}
// e 142205
Value f17126(Value p_101354, Value side8_101266) { 
return (less(side8_101266, Value(0.0), 0) ? get(p_101354, NM(1784), SITE(150070)) : get(p_101354, NM(1788), SITE(150071)));
}
// function 142579
Value w17182(const Call& c) { (void)c;   const Value i_101686 = c.fn->held_()[0];   
return Value(({ Value t240436 = get(i_101686, NM(271), SITE(151233)); (num(t240436) * (num(get(i_101686, NM(493), SITE(151234))) - 30.0)); }));
}
// terrace 142858
Value w17205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101942 = c[0]; Value out10_101943 = c[1]; 
Value c2_101944 = get(i_101942, NM(1820), SITE(151556)); Value L5_101945 = ({ const Value t240678[] = {Value(60.0)}; construct(G.Heap_4714, t240678, uint32_t(1)); }); Value sg_101946 = get(i_101942, NM(271), SITE(151557)); Value F6_101947 = get(i_101942, NM(191), SITE(151558)); double x02_101948 = (num(({ Value t240679 = get(i_101942, NM(677), SITE(151559)); add(t240679, get(c2_101944, NM(321), SITE(151560))); })) - 0.5); Value x12_101949 = add(({ Value t240680 = get(i_101942, NM(677), SITE(151561)); add(t240680, get(c2_101944, NM(322), SITE(151562))); }), Value(0.5)); Value p0_101950 = ({ const Value t240681 = self; ({ const Value t240682[] = {get(i_101942, NM(477), SITE(151563)), out10_101943}; invoke(t240681, NM(178), SITE(151564), t240682, uint32_t(2)); }); }); Value C7_101951 = ({ const Value t240683 = self; ({ const Value t240684[] = {get(({ const Value t240685 = self; ({ const Value t240686[] = {get(i_101942, NM(477), SITE(151565)), ({ const Value t240687 = self; ({ const Value t240688[] = {p0_101950, get(i_101942, NM(677), SITE(151566))}; invoke(t240687, NM(1807), SITE(151567), t240688, uint32_t(2)); }); }), F6_101947, sg_101946}; invoke(t240685, NM(1787), SITE(151568), t240686, uint32_t(4)); }); }), NM(186), SITE(151569))}; invoke(t240683, NM(584), SITE(151570), t240684, uint32_t(1)); }); });
Value land2_101953 = Value(function(w17207, "land2", 2, {out10_101943, sg_101946, self}, 2)); Value pt_101954 = Value(function(w17208, "pt", 3, {out10_101943, self}, 2)); Value W9_101955 = Value(function(w17209, "W9", 2, {}, 2));
double n3_101957 = 6.0; double near15_101958 = (num(get(i_101942, NM(477), SITE(151571))) - 1.6); Value far8_101959 = add(get(i_101942, NM(477), SITE(151572)), Value(7.0));
{ double e_101985 = 0.0;
for (; (e_101985 < n3_101957); (e_101985 = (e_101985 + 1.0))) {
{
Value a2_101986 = ({ const Value t240690[] = {Value(x02_101948), x12_101949, Value((e_101985 / n3_101957))}; call(G.mix3_265, undefined, t240690, uint32_t(3)); }); Value b_101987 = ({ const Value t240691[] = {Value(x02_101948), x12_101949, Value(((e_101985 + 1.0) / n3_101957))}; call(G.mix3_265, undefined, t240691, uint32_t(3)); });
(void)({ Value t240692 = listed({Value(near15_101958), a2_101986, F6_101947}); Value t240693 = listed({Value(near15_101958), b_101987, F6_101947}); Value t240694 = listed({far8_101959, b_101987, F6_101947}); f17210(t240692, t240693, t240694, listed({far8_101959, a2_101986, F6_101947}), 1.03, L5_101945, pt_101954, C7_101951, W9_101955); });
(void)({ Value t240695 = f17212(Value(near15_101958), a2_101986, (-1.0), Value(0.0), F6_101947, land2_101953); Value t240696 = f17212(Value(near15_101958), b_101987, (-1.0), Value(0.0), F6_101947, land2_101953); Value t240697 = listed({Value(near15_101958), b_101987, F6_101947}); f17210(t240695, t240696, t240697, listed({Value(near15_101958), a2_101986, F6_101947}), 0.9, L5_101945, pt_101954, C7_101951, W9_101955); });
}
} }
for (Walk t240698(listed({listed({Value(x02_101948), Value((-1.0))}), listed({x12_101949, Value(1.0)})})); t240698.next();) { const Value t240699 = listOf(t240698.now()); Value x_101988 = element(t240699, 0.0); Value d_101989 = element(t240699, 1.0);
{
Value a2_101990 = f17212(Value(near15_101958), x_101988, 0.0, d_101989, F6_101947, land2_101953); Value b_101991 = f17212(far8_101959, x_101988, 0.0, d_101989, F6_101947, land2_101953);
(void)({ Value t240700 = listed({far8_101959, x_101988, F6_101947}); Value t240701 = listed({Value(near15_101958), x_101988, F6_101947}); f17210(a2_101990, b_101991, t240700, t240701, (less(d_101989, Value(0.0), 0) ? 0.84 : 0.98), L5_101945, pt_101954, C7_101951, W9_101955); });
Value q2_101992 = f17212(Value(near15_101958), x_101988, (-1.0), Value(0.0), F6_101947, land2_101953);
(void)({ Value t240702 = listed({Value(near15_101958), x_101988, F6_101947}); f17210(q2_101992, a2_101990, t240702, listed({Value(near15_101958), x_101988, F6_101947}), 0.88, L5_101945, pt_101954, C7_101951, W9_101955); });
}
}
(void)({ const Value t240706 = ({ const Value t240703 = get(self, NM(522), SITE(151573)); ({ const Value t240704[] = {TX(1968), ({ const Value t240705 = L5_101945; invoke(t240705, NM(235), SITE(151574), nullptr, uint32_t(0)); })}; invoke(t240703, NM(1889), SITE(151575), t240704, uint32_t(2)); }); }); set(i_101942, NM(568), t240706, SITE(151576)); t240706; });
return undefined;
}
// function 143719
Value w17308(const Call& c) { (void)c;   const double W9_102532 = num(c.fn->held_()[0]); const double H7_102533 = num(c.fn->held_()[1]);  Value e2_102540 = c[0]; 
(void)({ const double t242117 = W9_102532; set(e2_102540, NM(29), Value(t242117), SITE(152953)); t242117; });
(void)({ const double t242118 = H7_102533; set(e2_102540, NM(42), Value(t242118), SITE(152954)); t242118; });
return ({ const Value t242119 = e2_102540; ({ const Value t242120[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242119, NM(43), SITE(152955), t242120, uint32_t(2)); }); });
}
// s2 145096
Value f17348(Value l_102676) { 
return ({ const Value t242309 = l_102676; !truthy(t242309) ? t242309 : listed({element(l_102676, 0.0), element(l_102676, 1.0), element(l_102676, 2.0)}); });
}
// function 145124
Value w17360(const Call& c) { Globals& G = *now_; (void)c;   Box* u_102716 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_102720 = c.fn->held_()[1];  Value v_102723 = c[0]; 
return Value((num(v_102723) * num(({ const Value t242408[] = {u_102716->v, d_102720}; call(G.dot3_4759, undefined, t242408, uint32_t(2)); }))));
}
// constructor 145577
Value w17426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102961 = c[0]; Value world_102962 = c[1]; Value t242878 = c[2]; if (t242878.undef()) t242878 = Value(object()); const Value t242879 = t242878; needObject(t242879); Value t242880 = get(t242879, NM(3563), SITE(153565)); if (t242880.undef()) t242880 = Value(false); Value local2_102963 = t242880; 
(void)({ const Value t242881 = gl_102961; set(self, NM(522), t242881, SITE(153566)); t242881; });
(void)({ const Value t242882 = world_102962; set(self, NM(4), t242882, SITE(153567)); t242882; });
(void)({ const Value t242883 = construct(global(NM(679), SITE(153568)), nullptr, uint32_t(0)); set(self, NM(171), t242883, SITE(153569)); t242883; });
(void)({ const Value t242884 = Value(array()); set(self, NM(806), t242884, SITE(153570)); t242884; });
(void)({ const Value t242885 = Value(array()); set(self, NM(1764), t242885, SITE(153571)); t242885; });
(void)({ const Value t242886 = construct(global(NM(679), SITE(153572)), nullptr, uint32_t(0)); set(self, NM(1508), t242886, SITE(153573)); t242886; });
(void)({ const Value t242887 = construct(global(NM(679), SITE(153574)), nullptr, uint32_t(0)); set(self, NM(450), t242887, SITE(153575)); t242887; });
(void)({ const Value t242888 = construct(global(NM(679), SITE(153576)), nullptr, uint32_t(0)); set(self, NM(62), t242888, SITE(153577)); t242888; });
(void)({ const Value t242889 = construct(global(NM(679), SITE(153578)), nullptr, uint32_t(0)); set(self, NM(53), t242889, SITE(153579)); t242889; });
(void)({ const Value t242890 = construct(global(NM(679), SITE(153580)), nullptr, uint32_t(0)); set(self, NM(57), t242890, SITE(153581)); t242890; });
(void)({ const double t242891 = 0.0; set(self, NM(1973), Value(t242891), SITE(153582)); t242891; });
(void)({ const Value t242892 = null; set(self, NM(2852), t242892, SITE(153583)); t242892; });
(void)({ const Value t242893 = null; set(self, NM(602), t242893, SITE(153584)); t242893; });
(void)({ const Value t242894 = made(SHAPE(494), {Value(function(w17427, "get", 1, {self}, 2))}); set(self, NM(1434), t242894, SITE(153585)); t242894; });
(void)({ const double t242895 = 0.0; set(self, NM(3564), Value(t242895), SITE(153586)); t242895; });
Value set8_102964 = made(SHAPE(2381), {get(world_102962, NM(492), SITE(153587)), get(get(world_102962, NM(104), SITE(153588)), NM(80), SITE(153589)), get(world_102962, NM(629), SITE(153590)), get(world_102962, NM(678), SITE(153591)), get(world_102962, NM(482), SITE(153592)), get(world_102962, NM(680), SITE(153593)), ({ const Value t242897 = get(world_102962, NM(1932), SITE(153594)); !truthy(t242897) ? t242897 : ({ Obj* t242896 = object(1); copyInto(t242896, get(world_102962, NM(1932), SITE(153595))); Value{t242896}; }); }), get(world_102962, NM(3373), SITE(153596))});
if (((!truthy(local2_102963) && !equal(Value(kindOf(globalOr(NM(3560)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2080)))), TX(0)))) {
{ try {
(void)({ const Value t242899[] = {G.tired_4782}; call(global(NM(1327), SITE(153597)), undefined, t242899, uint32_t(1)); });
(void)({ const Value t242901 = ({ const Value t242900 = G.spare2_4779; truthy(t242900) ? t242900 : call(G.born_4778, undefined, nullptr, uint32_t(0)); }); set(self, NM(152), t242901, SITE(153598)); t242901; });
(void)(G.spare2_4779 = null);
(void)({ const double t242902 = (G.calls_4781 = (G.calls_4781 + 1.0)); set(set8_102964, NM(126), Value(t242902), SITE(153599)); t242902; });
(void)({ const Value t242903[] = {get(self, NM(152), SITE(153600)), get(set8_102964, NM(126), SITE(153601)), get(self, NM(806), SITE(153602))}; call(G.hear_4783, undefined, t242903, uint32_t(3)); });
(void)({ Value t242905 = get(self, NM(152), SITE(153603)); ({ const Value t242904 = Value(function(w17428, "", 1, {self}, 2)); set(t242905, NM(3565), t242904, SITE(153604)); t242904; }); });
(void)({ const Value t242906 = get(self, NM(152), SITE(153605)); ({ const Value t242907[] = {made(SHAPE(1163), {set8_102964})}; invoke(t242906, NM(2805), SITE(153606), t242907, uint32_t(1)); }); });
(void)({ const Value t242909 = ({ const Value t242908 = G.spare22_4780; truthy(t242908) ? t242908 : call(G.born_4778, undefined, nullptr, uint32_t(0)); }); set(self, NM(145), t242909, SITE(153607)); t242909; });
(void)(G.spare22_4780 = null);
(void)({ const Value t242910[] = {get(self, NM(145), SITE(153608)), get(set8_102964, NM(126), SITE(153609)), get(self, NM(806), SITE(153610)), Value(true)}; call(G.hear_4783, undefined, t242910, uint32_t(4)); });
(void)({ Value t242912 = get(self, NM(145), SITE(153611)); ({ const Value t242911 = Value(function(w17429, "", 0, {self}, 2)); set(t242912, NM(3565), t242911, SITE(153612)); t242911; }); });
(void)({ const Value t242913 = get(self, NM(145), SITE(153613)); ({ const Value t242914[] = {made(SHAPE(1163), {({ Obj* t242915 = object(2); copyInto(t242915, set8_102964); t242915->put(NM(602), Value(true)); Value{t242915}; })})}; invoke(t242913, NM(2805), SITE(153614), t242914, uint32_t(1)); }); });
}
 catch (Thrown& t242898) { (void)t242898; 
(void)({ Value t242917; t242917 = ({ const Value t242918 = get(self, NM(145), SITE(153615)); if (t242918.none()) goto L242916; invoke(t242918, NM(3562), SITE(153616), nullptr, uint32_t(0)); }); L242916: t242917; });
(void)({ const Value t242919 = null; set(self, NM(145), t242919, SITE(153617)); t242919; });
if (truthy(({ const Value t242920 = get(self, NM(152), SITE(153618)); !truthy(t242920) ? t242920 : Value(!truthy(get(self, NM(806), SITE(153619)))); }))) {
(void)({ const Value t242921 = null; set(self, NM(152), t242921, SITE(153620)); t242921; });
}
} }
}
if (!truthy(get(self, NM(152), SITE(153621)))) {
(void)({ const Value t242922 = self; invoke(t242922, NM(715), SITE(153622), nullptr, uint32_t(0)); });
}
return self;
}
// at 145636
Value w17432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102969 = c[0]; 
(void)({ const Value t242952 = q2_102969; set(self, NM(1286), t242952, SITE(153657)); t242952; });
if (truthy(get(q2_102969, NM(2649), SITE(153658)))) {
(void)({ const Value t242953 = get(q2_102969, NM(2649), SITE(153659)); set(self, NM(161), t242953, SITE(153660)); t242953; });
}
if (truthy(get(self, NM(152), SITE(153661)))) {
(void)({ const Value t242954 = get(self, NM(152), SITE(153662)); ({ const Value t242955[] = {made(SHAPE(335), {q2_102969})}; invoke(t242954, NM(2805), SITE(153663), t242955, uint32_t(1)); }); });
} else {
(void)({ const Value t242956 = get(self, NM(302), SITE(153664)); ({ const Value t242957[] = {q2_102969}; invoke(t242956, NM(81), SITE(153665), t242957, uint32_t(1)); }); });
}
return undefined;
}
// draw 146612
Value w17539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103561 = c[0]; Value K2_103562 = c[1]; Value st6_103563 = c[2]; Value s2_103564 = c[3]; 
(void)({ const double t244344 = 0.0; set(self, NM(3582), Value(t244344), SITE(154759)); t244344; });
(void)({ const Value t244345 = self; ({ const Value t244346[] = {A3_103561, K2_103562, s2_103564}; invoke(t244345, NM(1977), SITE(154760), t244346, uint32_t(3)); }); });
const Value t244348 = ({ const Value t244347 = get(self, NM(522), SITE(154761)); !truthy(t244347) ? t244347 : made(SHAPE(2389), {get(self, NM(522), SITE(154762)), get(A3_103561, NM(4), SITE(154763))}); }); needObject(t244348); Value gl_103565 = get(t244348, NM(522), SITE(154764)); Value w_103566 = get(t244348, NM(4), SITE(154765)); Value here3_103567 = get(K2_103562, NM(501), SITE(154766)); Value q2_103568 = made(SHAPE(2390), {get(st6_103563, NM(174), SITE(154767)), ({ const Value t244349 = get(here3_103567, NM(489), SITE(154768)); truthy(t244349) ? t244349 : Value(0.0); }), get(here3_103567, NM(490), SITE(154769)), Value(1.0), ({ const Value t244350[] = {w_103566, s2_103564}; call(G.wearAt_1013, undefined, t244350, uint32_t(2)); })}); Value l_103569 = (truthy(get(A3_103561, NM(606), SITE(154773))) ? ({ Value t244351 = add(s2_103564, Value(1.0)); Value t244352 = add(s2_103564, Value(G.FAR11_4821)); Value t244353 = get(st6_103563, NM(502), SITE(154770)); f5284(w_103566, t244351, t244352, t244353, get(st6_103563, NM(174), SITE(154771))); }) : ({ Value t244354 = add(s2_103564, Value(1.0)); Value t244355 = add(s2_103564, Value(G.FAR11_4821)); f384(w_103566, t244354, t244355, get(st6_103563, NM(502), SITE(154772)), q2_103568); }));
if (!truthy(lengthOf(l_103569, SITE(154774)))) {
{
if (truthy(({ const Value t244360 = get(self, NM(174), SITE(154775)); !truthy(t244360) ? t244360 : Value((({ const Value t244356 = self; const Value t244358 = get(t244356, NM(2024), SITE(154776)); const double t244359 = (num(t244358) + 1.0); set(t244356, NM(2024), Value(t244359), SITE(154777)); t244359; }) > 1200.0)); }))) {
(void)({ const Value t244361 = self; invoke(t244361, NM(1122), SITE(154778), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t244362 = 0.0; set(self, NM(2024), Value(t244362), SITE(154779)); t244362; });
Value key7_103570 = ({ Value t244365 = ({ Value t244364 = ({ Value t244363 = get(get(w_103566, NM(104), SITE(154780)), NM(80), SITE(154781)); add(t244363, get(q2_103568, NM(504), SITE(154782))); }); add(t244364, (less(get(q2_103568, NM(490), SITE(154784)), Value(21.0), 1) ? TX(975) : (less(get(q2_103568, NM(490), SITE(154783)), Value(8.0), 0) ? TX(76) : TX(2)))); }); add(t244365, (less(get(q2_103568, NM(489), SITE(154785)), Value(0.25), 1) ? TX(246) : TX(2))); });
if (!truthy(get(self, NM(174), SITE(154786)))) {
{
(void)({ const Value t244370 = ({ const Value t244366 = gl_103565; ({ const Value t244367[] = {Value(({ double t244368 = G.W7_4815; (t244368 * G.COLS4_4819); })), Value(({ double t244369 = G.H6_4816; (t244369 * G.KINDS2_1033); }))}; invoke(t244366, NM(1434), SITE(154787), t244367, uint32_t(2)); }); }); set(self, NM(174), t244370, SITE(154788)); t244370; });
(void)({ const double t244371 = 0.0; set(self, NM(126), Value(t244371), SITE(154789)); t244371; });
(void)({ const Value t244372 = key7_103570; set(self, NM(221), t244372, SITE(154790)); t244372; });
}
}
if ((!equal(key7_103570, get(self, NM(221), SITE(154791))) && ({ Value t244373 = get(self, NM(126), SITE(154792)); less(t244373, Value((G.KINDS2_1033 * 2.0)), 3); }))) {
{
(void)({ const Value t244374 = key7_103570; set(self, NM(221), t244374, SITE(154793)); t244374; });
(void)({ const double t244375 = 0.0; set(self, NM(126), Value(t244375), SITE(154794)); t244375; });
(void)({ const double t244376 = 1.0; set(self, NM(1756), Value(t244376), SITE(154795)); t244376; });
}
}
if (({ Value t244377 = get(self, NM(126), SITE(154796)); less(t244377, Value(G.KINDS2_1033), 0); })) {
{
(void)({ const Value t244378 = self; ({ const Value t244379[] = {get(w_103566, NM(104), SITE(154797)), Value(({ const Value t244380 = self; const double t244382 = num(get(t244380, NM(126), SITE(154798))); const double t244383 = (t244382 + 1.0); set(t244380, NM(126), Value(t244383), SITE(154799)); t244382; })), q2_103568}; invoke(t244378, NM(1494), SITE(154800), t244379, uint32_t(3)); }); });
if (({ Value t244384 = get(self, NM(126), SITE(154801)); equal(t244384, Value(G.KINDS2_1033)); })) {
{
(void)({ const double t244385 = (G.KINDS2_1033 * 2.0); set(self, NM(126), Value(t244385), SITE(154802)); t244385; });
(void)({ const double t244386 = 0.0; set(self, NM(1756), Value(t244386), SITE(154803)); t244386; });
}
}
}
}
if ((({ Value t244387 = get(self, NM(126), SITE(154804)); less(t244387, Value(G.KINDS2_1033), 0); }) && !truthy(get(self, NM(1756), SITE(154805))))) {
return Value(0.0);
}
const Value t244388 = A3_103561; needObject(t244388); Value T6_103571 = get(t244388, NM(1556), SITE(154806)); Value eye5_103572 = get(t244388, NM(287), SITE(154807)); Value d_103573 = get(self, NM(550), SITE(154808));
for (Walk t244389(l_103569); t244389.next();) { Value p_103577 = t244389.now();
{
Value e_103578 = ({ const Value t244390 = T6_103571; ({ const Value t244391[] = {get(p_103577, NM(477), SITE(154809)), Value(object())}; invoke(t244390, NM(81), SITE(154810), t244391, uint32_t(2)); }); });
(void)({ const double t244395 = ({ Value t244394 = ({ Value t244393 = get(e_103578, NM(7), SITE(154811)); add(t244393, Value(({ double t244392 = std::cos(num(get(e_103578, NM(60), SITE(154812)))); (t244392 * num(get(p_103577, NM(171), SITE(154813)))); }))); }); (num(t244394) - num(element(eye5_103572, 0.0))); }); set(p_103577, NM(7), Value(t244395), SITE(154814)); t244395; });
(void)({ const double t244399 = ({ Value t244398 = ({ const Value t244396 = w_103566; ({ const Value t244397[] = {get(p_103577, NM(477), SITE(154815))}; invoke(t244396, NM(42), SITE(154816), t244397, uint32_t(1)); }); }); (num(t244398) - num(element(eye5_103572, 1.0))); }); set(p_103577, NM(8), Value(t244399), SITE(154817)); t244399; });
(void)({ const double t244403 = ({ Value t244402 = ({ Value t244401 = get(e_103578, NM(493), SITE(154818)); add(t244401, Value(({ double t244400 = std::sin(num(get(e_103578, NM(60), SITE(154819)))); (t244400 * num(get(p_103577, NM(171), SITE(154820)))); }))); }); (num(t244402) - num(element(eye5_103572, 2.0))); }); set(p_103577, NM(4), Value(t244403), SITE(154821)); t244403; });
(void)({ const double t244405 = ({ Value t244404 = get(p_103577, NM(7), SITE(154822)); Jhypot(num(t244404), num(get(p_103577, NM(4), SITE(154823)))); }); set(p_103577, NM(57), Value(t244405), SITE(154824)); t244405; });
(void)({ const double t244407 = ({ double t244406 = std::sin(num(get(e_103578, NM(60), SITE(154825)))); (t244406 * num(get(p_103577, NM(370), SITE(154826)))); }); set(p_103577, NM(1171), Value(t244407), SITE(154827)); t244407; });
(void)({ const double t244409 = ({ double t244408 = (-std::cos(num(get(e_103578, NM(60), SITE(154828))))); (t244408 * num(get(p_103577, NM(370), SITE(154829)))); }); set(p_103577, NM(2068), Value(t244409), SITE(154830)); t244409; });
}
}
(void)({ const Value t244410 = l_103569; ({ const Value t244411[] = {Value(function(w17540, "", 2, {}, 2))}; invoke(t244410, NM(78), SITE(154831), t244411, uint32_t(1)); }); });
double j_103574 = 0.0;
if (({ Value t244412 = lengthOf(l_103569, SITE(154832)); less(t244412, Value(G.MOST14_4820), 1); })) {
(void)({ const Value t244413 = l_103569; ({ const Value t244414[] = {Value(0.0), Value(({ Value t244415 = lengthOf(l_103569, SITE(154833)); (num(t244415) - G.MOST14_4820); }))}; invoke(t244413, NM(526), SITE(154834), t244414, uint32_t(2)); }); });
}
for (Walk t244416(l_103569); t244416.next();) { Value p_103581 = t244416.now();
{
if ((({ Value t244417 = get(p_103581, NM(57), SITE(154835)); less(t244417, Value(G.FAR11_4821), 1); }) || less(get(p_103581, NM(57), SITE(154836)), Value(1.4), 0))) {
continue;
}
Value a2_103582 = ({ const Value t244418 = get(p_103581, NM(57), SITE(154837)); truthy(t244418) ? t244418 : Value(1.0); }); double ex_103583 = ((-num(get(p_103581, NM(7), SITE(154838)))) / num(a2_103582)); double ez_103584 = ((-num(get(p_103581, NM(4), SITE(154839)))) / num(a2_103582)); double to2_103585 = ({ double t244419 = (num(get(p_103581, NM(1171), SITE(154840))) * ex_103583); (t244419 + (num(get(p_103581, NM(2068), SITE(154841))) * ez_103584)); }); double step5_103586 = (({ Value t244421 = get(p_103581, NM(496), SITE(154843)); equal(t244421, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t244420 = get(p_103581, NM(496), SITE(154842)); (num(t244420) / G.TAU61_4822); }), 1.0) + 1.0), 1.0)); double cx_103587 = (-ez_103584); double cz_103588 = ex_103583;
Value f3_103589 = undefined; double flip4_103590 = 1.0;
if (({ Value t244422 = get(p_103581, NM(496), SITE(154844)); equal(t244422, ({ 0.0; undefined; })); })) {
{
(void)(f3_103589 = Value(20.0));
(void)(flip4_103590 = ((({ double t244423 = (num(get(p_103581, NM(1171), SITE(154845))) * cx_103587); (t244423 + (num(get(p_103581, NM(2068), SITE(154846))) * cz_103588)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to2_103585) > 0.8) && !equal(get(p_103581, NM(361), SITE(154847)), TX(497)))) {
(void)(f3_103589 = Value(21.0));
}
}
} else {
if ((to2_103585 > 0.74)) {
(void)(f3_103589 = Value(std::floor((step5_103586 * 6.0))));
} else {
if ((to2_103585 < (-0.74))) {
(void)(f3_103589 = Value((6.0 + std::floor((step5_103586 * 6.0)))));
} else {
{
(void)(f3_103589 = Value((12.0 + std::floor((step5_103586 * 8.0)))));
(void)(flip4_103590 = ((({ double t244424 = (num(get(p_103581, NM(1171), SITE(154848))) * cx_103587); (t244424 + (num(get(p_103581, NM(2068), SITE(154849))) * cz_103588)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t244425 = f3_103589; set(p_103581, NM(116), t244425, SITE(154850)); t244425; });
(void)({ const double t244426 = flip4_103590; set(p_103581, NM(1192), Value(t244426), SITE(154851)); t244426; });
double u0_103591 = ({ Value t244427 = add(f3_103589, Value(0.02)); (num(t244427) / G.COLS4_4819); }); double u1_103592 = ({ Value t244428 = add(f3_103589, Value(0.98)); (num(t244428) / G.COLS4_4819); }); double v0_103593 = ({ Value t244429 = get(p_103581, NM(126), SITE(154852)); (num(t244429) / G.KINDS2_1033); }); double v1_103594 = ({ Value t244430 = add(get(p_103581, NM(126), SITE(154853)), Value(1.0)); (num(t244430) / G.KINDS2_1033); }); double x02_103595 = ((-G.WIDE13_4818) / 2.0); double x12_103596 = (G.WIDE13_4818 / 2.0); double y02_103597 = ({ double t244431 = ((-5.0) / G.H6_4816); (t244431 * G.HIGH4_4817); }); double y12_103598 = ({ double t244433 = G.HIGH4_4817; (t244433 - ({ double t244432 = (5.0 / G.H6_4816); (t244432 * G.HIGH4_4817); })); });
for (Walk t244434(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244434.next();) { const Value t244435 = listOf(t244434.now()); Value u_103599 = element(t244435, 0.0); Value v_103600 = element(t244435, 1.0);
{
double X_103601 = (truthy(u_103599) ? x12_103596 : x02_103595);
(void)({ double t244438 = ({ const double t244436 = j_103574; j_103574 = (t244436 + 1.0); t244436; }); ({ const Value t244437 = add(get(p_103581, NM(7), SITE(154854)), Value((cx_103587 * X_103601))); put(d_103573, Value(t244438), t244437); t244437; }); });
(void)({ double t244442 = ({ const double t244440 = j_103574; j_103574 = (t244440 + 1.0); t244440; }); ({ const Value t244441 = ({ Value t244439 = get(p_103581, NM(8), SITE(154855)); add(t244439, Value((truthy(v_103600) ? y02_103597 : y12_103598))); }); put(d_103573, Value(t244442), t244441); t244441; }); });
(void)({ double t244445 = ({ const double t244443 = j_103574; j_103574 = (t244443 + 1.0); t244443; }); ({ const Value t244444 = add(get(p_103581, NM(4), SITE(154856)), Value((cz_103588 * X_103601))); put(d_103573, Value(t244445), t244444); t244444; }); });
(void)({ double t244449 = ({ const double t244447 = j_103574; j_103574 = (t244447 + 1.0); t244447; }); ({ const double t244448 = (({ double t244446 = (truthy(u_103599) ? 1.0 : 0.0); (t244446 == ((flip4_103590 > 0.0) ? 1.0 : 0.0)); }) ? u1_103592 : u0_103591); put(d_103573, Value(t244449), Value(t244448)); t244448; }); });
(void)({ double t244452 = ({ const double t244450 = j_103574; j_103574 = (t244450 + 1.0); t244450; }); ({ const double t244451 = (truthy(v_103600) ? v1_103594 : v0_103593); put(d_103573, Value(t244452), Value(t244451)); t244451; }); });
}
}
}
}
if (!truthy(j_103574)) {
return Value(0.0);
}
(void)({ const Value t244453 = self; ({ const Value t244454[] = {A3_103561, l_103569}; invoke(t244453, NM(3584), SITE(154857), t244454, uint32_t(2)); }); });
(void)({ const Value t244455 = gl_103565; ({ const Value t244456[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244455, NM(76), SITE(154858), t244456, uint32_t(2)); }); });
Value D11_103575 = ({ const Value t244460 = ({ Value t244458; t244458 = ({ const Value t244459 = get(gl_103565, NM(3575), SITE(154859)); if (t244459.none()) goto L244457; get(t244459, NM(3576), SITE(154860)); }); L244457: t244458; }); truthy(t244460) ? t244460 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_103576 = ({ Value t244463 = ({ const Value t244461[] = {w_103566, s2_103564}; call(G.glowOf2_1039, undefined, t244461, uint32_t(2)); }); (num(t244463) * num(({ const Value t244462 = get(get(K2_103562, NM(207), SITE(154861)), NM(65), SITE(154862)); truthy(t244462) ? t244462 : Value(0.0); }))); });
(void)({ const Value t244464 = gl_103565; ({ const Value t244465[] = {TX(3275), (truthy(get(A3_103561, NM(606), SITE(154865))) ? ({ const Value t244466 = get(A3_103561, NM(606), SITE(154863)); ({ const Value t244467[] = {s2_103564}; invoke(t244466, NM(613), SITE(154864), t244467, uint32_t(1)); }); }) : listed({add(element(D11_103575, 0.0), Value((0.4 * g_103576))), add(element(D11_103575, 1.0), Value((0.335 * g_103576))), add(element(D11_103575, 2.0), Value((0.25 * g_103576)))}))}; invoke(t244464, NM(76), SITE(154866), t244465, uint32_t(2)); }); });
(void)({ const Value t244468 = gl_103565; ({ const Value t244469[] = {TX(13956), listed({Value(0.0), Value(1.0), Value(G.FAR11_4821), Value(0.0)})}; invoke(t244468, NM(76), SITE(154867), t244469, uint32_t(2)); }); });
(void)({ const Value t244470 = gl_103565; ({ const Value t244471[] = {get(self, NM(174), SITE(154868))}; invoke(t244470, NM(1128), SITE(154869), t244471, uint32_t(1)); }); });
(void)({ const Value t244472 = gl_103565; ({ const Value t244473[] = {TX(2617), d_103573, Value(j_103574)}; invoke(t244472, NM(1015), SITE(154870), t244473, uint32_t(3)); }); });
return lengthOf(l_103569, SITE(154871));
}
// feet2 147375
Value w17577(const Call& c) { Globals& G = *now_; (void)c;     Value A3_103843 = c[0]; Value R6_103844 = c[1]; 
Value F6_103845 = ({ Value t245117; t245117 = ({ const Value t245119 = ({ const Value t245118 = get(get(A3_103843, NM(1186), SITE(155456)), NM(1062), SITE(155457)); if (t245118.none()) goto L245116; get(t245118, NM(124), SITE(155458)); }); if (t245119.none()) goto L245116; get(t245119, NM(1853), SITE(155459)); }); L245116: t245117; }); double k_103846 = (0.46 * std::sqrt(num(({ const Value t245120 = get(R6_103844, NM(62), SITE(155460)); truthy(t245120) ? t245120 : Value(1.0); }))));
(void)({ Value t245124 = G.FEET2_4865; ({ const double t245123 = ({ Value t245122 = G.FEET2_4865; ({ const double t245121 = (truthy(get(R6_103844, NM(844), SITE(155461))) ? 0.0 : 0.75); put(t245122, Value(2.0), Value(t245121)); t245121; }); }); put(t245124, Value(0.0), Value(t245123)); t245123; }); });
(void)({ Value t245128 = G.FEET2_4865; ({ const double t245127 = ({ Value t245126 = G.FEET2_4865; ({ const double t245125 = (truthy(get(R6_103844, NM(844), SITE(155462))) ? 0.06 : 0.1); put(t245126, Value(3.0), Value(t245125)); t245125; }); }); put(t245128, Value(1.0), Value(t245127)); t245127; }); });
if (truthy(({ const Value t245130 = ({ const Value t245129 = get(R6_103844, NM(844), SITE(155463)); truthy(t245129) ? t245129 : Value(!truthy(F6_103845)); }); truthy(t245130) ? t245130 : Value(!truthy(lengthOf(F6_103845, SITE(155464)))); }))) {
return G.FEET2_4865;
}
Value a2_103847 = element(F6_103845, 0.0); Value b_103848 = element(F6_103845, 0.0);
for (Walk t245131(F6_103845); t245131.next();) { Value q2_103849 = t245131.now();
{
if (({ Value t245132 = element(q2_103849, 0.0); less(t245132, element(a2_103847, 0.0), 0); })) {
(void)(a2_103847 = q2_103849);
}
if (({ Value t245133 = element(q2_103849, 0.0); less(t245133, element(b_103848, 0.0), 1); })) {
(void)(b_103848 = q2_103849);
}
}
}
(void)({ Value t245135 = G.FEET2_4865; ({ const Value t245134 = element(a2_103847, 1.0); put(t245135, Value(0.0), t245134); t245134; }); });
(void)({ Value t245137 = G.FEET2_4865; ({ const double t245136 = (num(element(a2_103847, 2.0)) * k_103846); put(t245137, Value(1.0), Value(t245136)); t245136; }); });
(void)({ Value t245139 = G.FEET2_4865; ({ const Value t245138 = element(b_103848, 1.0); put(t245139, Value(2.0), t245138); t245138; }); });
(void)({ Value t245141 = G.FEET2_4865; ({ const double t245140 = (num(element(b_103848, 2.0)) * k_103846); put(t245141, Value(3.0), Value(t245140)); t245140; }); });
return G.FEET2_4865;
}
// function 148979
Value w17696(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_104452 = c.fn->held_()[0]; const Value back6_104464 = c.fn->held_()[1]; const Value here3_104485 = c.fn->held_()[2]; const Value open__104486 = c.fn->held_()[3]; const Value L5_104484 = c.fn->held_()[4];   
return ({ double t247412 = ((num(s2_104452) - num(back6_104464)) - 6.0); f5306(self, s2_104452, t247412, (truthy(get(here3_104485, NM(720), SITE(157533))) ? 0.0 : ({ Value t247411 = ({ const Value t247409 = get(open__104486, NM(489), SITE(157531)); truthy(t247409) ? t247409 : Value(0.0); }); (num(t247411) * (1.0 - num(({ const Value t247410 = get(open__104486, NM(1102), SITE(157532)); truthy(t247410) ? t247410 : Value(0.0); })))); })), L5_104484); });
}
// quiet 149762
Value w17785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t248567 = G.ADDED_235; element(t248567, ({ Value t248565; t248565 = ({ const Value t248566 = get(self, NM(1137), SITE(158505)); if (t248566.none()) goto L248564; get(t248566, NM(495), SITE(158506)); }); L248564: t248565; })); })));
}
// function 150646
Value w17855(const Call& c) { (void)c;   const double v_105647 = num(c.fn->held_()[0]); const Value L5_105619 = c.fn->held_()[1];  Value q3_105648 = c[0]; 
return Value(Jmax(num(q3_105648), (v_105647 * num(({ const Value t249943 = get(L5_105619, NM(65), SITE(159777)); truthy(t249943) ? t249943 : Value(0.0); })))));
}
// pane 150886
Value w17866(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane9_8172;
}
// frame 155302
Value w18184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_107759 = get(self, NM(103), SITE(165292));
if ((({ Value t256177 = get(self, NM(1822), SITE(165293)); equal(t256177, get(q2_107759, NM(4), SITE(165294))); }) && ({ Value t256178 = get(self, NM(2786), SITE(165295)); equal(t256178, get(q2_107759, NM(140), SITE(165296))); }))) {
return get(self, NM(3854), SITE(165297));
}
(void)({ const Value t256179 = get(q2_107759, NM(4), SITE(165298)); set(self, NM(1822), t256179, SITE(165299)); t256179; });
(void)({ const Value t256180 = get(q2_107759, NM(140), SITE(165300)); set(self, NM(2786), t256180, SITE(165301)); t256180; });
Value r0_107760 = ({ const Value t256181 = get(q2_107759, NM(605), SITE(165302)); invoke(t256181, NM(11), SITE(165303), nullptr, uint32_t(0)); }); Value r4_107761 = (truthy(get(q2_107759, NM(394), SITE(165310))) ? made(SHAPE(2516), {get(r0_107760, NM(12), SITE(165304)), get(r0_107760, NM(595), SITE(165305)), get(r0_107760, NM(13), SITE(165306)), get(r0_107760, NM(29), SITE(165307)), Value(({ Value t256182 = get(r0_107760, NM(2081), SITE(165308)); (num(t256182) - num(get(q2_107759, NM(394), SITE(165309)))); }))}) : r0_107760); bool full_107762 = ({ Value t256183 = get(r4_107761, NM(29), SITE(165311)); less(t256183, Value((num(global(NM(9), SITE(165312))) - 2.0)), 3); }); bool wide4_107763 = (full_107762 && less(global(NM(10), SITE(165313)), Value(520.0), 2)); Value hands2_107765 = ({ const Value t256189 = ({ const Value t256184 = get(get(global(NM(5), SITE(165314)), NM(6), SITE(165315)), NM(18), SITE(165316)); ({ const Value t256185[] = {TX(5058)}; invoke(t256184, NM(2082), SITE(165317), t256185, uint32_t(1)); }); }); truthy(t256189) ? t256189 : ({ const bool t256188 = !wide4_107763; !t256188 ? Value(t256188) : ({ const Value t256186 = get(get(global(NM(5), SITE(165318)), NM(6), SITE(165319)), NM(18), SITE(165320)); ({ const Value t256187[] = {TX(1949)}; invoke(t256186, NM(2082), SITE(165321), t256187, uint32_t(1)); }); }); }); });
Value open11_107766 = ({ const bool t256190 = wide4_107763; !t256190 ? Value(t256190) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); Value L5_107767 = (wide4_107763 ? f18185(TX(5104)) : null); Value R6_107768 = (wide4_107763 ? f18185(TX(5105)) : null); Value both2_107769 = (truthy(({ const Value t256193 = L5_107767; !truthy(t256193) ? t256193 : Value(!truthy(hands2_107765)); })) ? listed({Value(({ Value t256191 = get(L5_107767, NM(595), SITE(165322)); Jmin(num(t256191), num(get(R6_107768, NM(595), SITE(165323)))); })), Value(({ Value t256192 = get(L5_107767, NM(12), SITE(165324)); Jmax(num(t256192), num(get(R6_107768, NM(12), SITE(165325)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(165326))) - 6.0))}));
return ({ const Value t256232 = made(SHAPE(2517), {get(r4_107761, NM(12), SITE(165327)), get(r4_107761, NM(13), SITE(165328)), Value(wide4_107763), hands2_107765, Value(full_107762), Value((truthy(({ const bool t256197 = !wide4_107763; !t256197 ? Value(t256197) : ({ const Value t256195 = get(get(global(NM(5), SITE(165331)), NM(6), SITE(165332)), NM(18), SITE(165333)); ({ const Value t256196[] = {TX(1949)}; invoke(t256195, NM(2082), SITE(165334), t256196, uint32_t(1)); }); }); })) ? ({ Value t256194 = get(f18185(TX(5104)), NM(13), SITE(165329)); (num(t256194) - num(get(r4_107761, NM(13), SITE(165330)))); }) : 0.0)), (truthy(({ const bool t256199 = wide4_107763; !t256199 ? Value(t256199) : hands2_107765; })) ? get(f18185(TX(14103)), NM(12), SITE(165335)) : ({ Value t256198 = element(both2_107769, 0.0); add(t256198, Value(((wide4_107763 && !truthy(hands2_107765)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t256203 = wide4_107763; !t256203 ? Value(t256203) : hands2_107765; })) ? ({ Value t256200 = global(NM(9), SITE(165336)); (num(t256200) - num(get(f18185(TX(14103)), NM(595), SITE(165337)))); }) : ({ double t256202 = ({ Value t256201 = global(NM(9), SITE(165338)); (num(t256201) - num(element(both2_107769, 1.0))); }); (t256202 + ((wide4_107763 && !truthy(hands2_107765)) ? 8.0 : 0.0)); }))), Value((wide4_107763 ? ({ Value t256206 = add(get(f18185(TX(14104)), NM(12), SITE(165339)), Value(2.0)); Jmax(num(t256206), (truthy(({ const Value t256205 = ({ const Value t256204 = open11_107766; !truthy(t256204) ? t256204 : hands2_107765; }); !truthy(t256205) ? t256205 : Value(less(global(NM(9), SITE(165341)), Value(700.0), 0)); })) ? ((num(get(f18185(TX(14104)), NM(595), SITE(165340))) - 2.0) - 240.0) : 0.0)); }) : (full_107762 ? 14.0 : 6.0))), Value((wide4_107763 ? (({ Value t256207 = global(NM(9), SITE(165342)); (num(t256207) - num(get(f18185(TX(14104)), NM(595), SITE(165343)))); }) + 2.0) : (full_107762 ? 14.0 : 6.0))), (wide4_107763 ? get(f18185(TX(14103)), NM(2081), SITE(165344)) : Value(((full_107762 && less(global(NM(9), SITE(165347)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t256208 = get(f18185(TX(14103)), NM(2081), SITE(165345)); (num(t256208) - num(get(r4_107761, NM(13), SITE(165346)))); })) : 0.0))), ({ const Value t256212 = ({ Value t256210; t256210 = ({ const Value t256211 = f18185(TX(14103)); if (t256211.none()) goto L256209; get(t256211, NM(42), SITE(165348)); }); L256209: t256210; }); truthy(t256212) ? t256212 : Value(0.0); }), ({ const Value t256217 = ({ const bool t256216 = wide4_107763; !t256216 ? Value(t256216) : ({ Value t256214; t256214 = ({ const Value t256215 = f18185(TX(14105)); if (t256215.none()) goto L256213; get(t256215, NM(595), SITE(165349)); }); L256213: t256214; }); }); truthy(t256217) ? t256217 : global(NM(9), SITE(165350)); }), Value(0.597), (truthy(open11_107766) ? add(({ Value t256218 = get(f18185(TX(14106)), NM(12), SITE(165351)); add(t256218, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_107763 ? ({ double t256222 = ({ double t256221 = ({ Value t256219 = global(NM(10), SITE(165352)); (num(t256219) - num(get(f18185(TX(14104)), NM(2081), SITE(165353)))); }); (t256221 + (truthy(({ const Value t256220 = open11_107766; !truthy(t256220) ? t256220 : hands2_107765; })) ? 58.0 : 96.0)); }); (t256222 - (less(get(G.HUD_71, NM(551), SITE(165354)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_107763 ? ({ Value t256224 = global(NM(10), SITE(165355)); (num(t256224) - num((truthy(({ const Value t256223 = open11_107766; !truthy(t256223) ? t256223 : hands2_107765; })) ? add(get(f18185(TX(14104)), NM(2081), SITE(165356)), Value(5.0)) : Value((num(get(f18185(TX(14107)), NM(13), SITE(165357))) - 5.0))))); }) : 0.0)), (((wide4_107763 || !truthy(get(G.HUD_71, NM(539), SITE(165369)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t256225 = get(r4_107761, NM(2081), SITE(165358)); (num(t256225) - num(get(f18185(TX(14108)), NM(13), SITE(165359)))); }) - 8.0))) : (truthy(hands2_107765) ? ({ Value t256231 = ({ const Value t256226[] = {({ const Value t256230 = get(({ const Value t256227[] = {({ const Value t256228 = global(NM(5), SITE(165362)); ({ const Value t256229[] = {TX(5193)}; invoke(t256228, NM(2575), SITE(165363), t256229, uint32_t(1)); }); })}; call(global(NM(2644), SITE(165361)), undefined, t256227, uint32_t(1)); }), NM(2693), SITE(165364)); truthy(t256230) ? t256230 : Value(0.0); })}; call(global(NM(352), SITE(165360)), undefined, t256226, uint32_t(1)); }); add(t256231, Value((truthy(get(G.HUD_71, NM(147), SITE(165367))) ? (less(global(NM(10), SITE(165365)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(165366)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(165368)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3854), t256232, SITE(165370)); t256232; });
}
// function 155585
Value w18201(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107854 = c[0]; 
return Value(!truthy(({ const Value t256445 = G.GONE2_5125; ({ const Value t256446[] = {get(c2_107854, NM(495), SITE(165551))}; invoke(t256445, NM(84), SITE(165552), t256446, uint32_t(1)); }); })));
}
// beside8 155832
Value w18252(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_107942 = c[0]; 
Value l_107943 = ({ const Value t256674[] = {({ const Value t256679 = ({ Value t256676; t256676 = ({ const Value t256677 = get(self, NM(3849), SITE(165783)); const Value t256678 = get(t256677, NM(100), SITE(165784)); if (t256678.none()) goto L256675; call(t256678, t256677, nullptr, uint32_t(0)); }); L256675: t256676; }); truthy(t256679) ? t256679 : get(get(self, NM(3849), SITE(165785)), NM(1508), SITE(165786)); }), ({ const Value t256680 = get(get(self, NM(3849), SITE(165787)), NM(1637), SITE(165788)); ({ const Value t256681[] = {TX(14144), TX(2862)}; invoke(t256680, NM(75), SITE(165789), t256681, uint32_t(2)); }); })}; call(G.row5_5133, undefined, t256674, uint32_t(2)); });
return element(l_107943, ({ Value t256685 = ({ Value t256684 = add(({ const Value t256682 = l_107943; ({ const Value t256683[] = {get(self, NM(495), SITE(165790))}; invoke(t256682, NM(229), SITE(165791), t256683, uint32_t(1)); }); }), d_107942); add(t256684, lengthOf(l_107943, SITE(165792))); }); Jmod(num(t256685), num(lengthOf(l_107943, SITE(165793)))); }));
}
// behind 157534
Value w18404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108477 = c[0]; Value v_108478 = c[1]; 
double want_108479 = 999.0; double tow_108480 = 0.0;
(void)({ const bool t258415 = false; set(self, NM(2697), Value(t258415), SITE(167429)); t258415; });
Value S44_108481 = get(self, NM(846), SITE(167430)); double B14_108482 = (({ double t258418 = ({ double t258417 = ({ Value t258416 = get(self, NM(1150), SITE(167431)); (num(t258416) * num(get(get(self, NM(806), SITE(167432)), NM(392), SITE(167433)))); }); (t258417 * num(get(get(self, NM(1556), SITE(167434)), NM(2019), SITE(167435)))); }); (t258418 * num(get(self, NM(3921), SITE(167436)))); }) * 0.8);
{ double i_108483 = 0.0;
for (; ({ double t258420 = i_108483; less(Value(t258420), get(H7_108477, NM(126), SITE(167437)), 0); }); (i_108483 = (i_108483 + 1.0))) {
{
Value b_108484 = ({ Value t258421 = get(H7_108477, NM(292), SITE(167438)); element(t258421, i_108483); });
if (equal(b_108484, self)) {
continue;
}
double ds_108485 = ({ Value t258422 = get(b_108484, NM(103), SITE(167439)); (num(t258422) - num(get(self, NM(103), SITE(167440)))); });
if (((ds_108485 <= 0.0) || (ds_108485 > 260.0))) {
continue;
}
double gap3_108486 = (ds_108485 - (num(({ Value t258423 = get(b_108484, NM(85), SITE(167441)); add(t258423, get(self, NM(85), SITE(167442))); })) / 2.0)); Value h4_108487 = (truthy(({ const Value t258429 = ({ const bool t258428 = less(v_108478, Value(8.0), 0); !t258428 ? Value(t258428) : get(b_108484, NM(3909), SITE(167445)); }); !truthy(t258429) ? t258429 : Value((gap3_108486 < 12.0)); })) ? add(({ Value t258426 = ({ const Value t258424[] = {b_108484}; call(G.halfWide_5192, undefined, t258424, uint32_t(1)); }); add(t258426, ({ const Value t258425[] = {self}; call(G.halfWide_5192, undefined, t258425, uint32_t(1)); })); }), Value(0.1)) : Value(((num(({ Value t258427 = get(b_108484, NM(4), SITE(167443)); add(t258427, get(self, NM(4), SITE(167444))); })) / 2.0) + 0.12))); double d_108488 = std::fabs(({ Value t258430 = get(b_108484, NM(8), SITE(167446)); (num(t258430) - num(get(self, NM(8), SITE(167447)))); })); Value by3_108489 = (truthy(get(b_108484, NM(3909), SITE(167451))) ? ({ Value t258432 = get(b_108484, NM(8), SITE(167448)); add(t258432, ({ const Value t258431[] = {get(b_108484, NM(850), SITE(167449)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t258431, uint32_t(3)); })); }) : get(b_108484, NM(8), SITE(167450)));
if (((gap3_108486 < 60.0) && (d_108488 < 1.6))) {
{
double share9_108496 = ({ double t258437 = ({ Value t258435 = ({ const Value t258433[] = {Value((1.6 - d_108488))}; call(G.clamp4_264, undefined, t258433, uint32_t(1)); }); (num(t258435) * Jmin(1.0, (({ Value t258434 = get(b_108484, NM(4), SITE(167452)); (num(t258434) * num(get(b_108484, NM(85), SITE(167453)))); }) / 7.5))); }); (t258437 * num(({ const Value t258436[] = {Value((num(get(b_108484, NM(296), SITE(167454))) / 30.0))}; call(G.clamp4_264, undefined, t258436, uint32_t(1)); }))); });
(void)(tow_108480 = ({ double t258438 = tow_108480; Jmax(t258438, (((less(get(b_108484, NM(2010), SITE(167455)), Value(6000.0), 1) ? 0.42 : 0.3) * share9_108496) * (1.0 - (gap3_108486 / 62.0)))); }));
}
}
bool now4_108490 = less(Value(d_108488), h4_108487, 0);
bool then_108491 = less(Value(std::fabs((num(by3_108489) - num(get(self, NM(792), SITE(167456)))))), h4_108487, 0);
if (((!now4_108490 && !then_108491) && !equal(b_108484, get(self, NM(3920), SITE(167457))))) {
continue;
}
Value bv_108492 = (truthy(get(b_108484, NM(3909), SITE(167460))) ? ({ const Value t258439 = self; ({ const Value t258440[] = {H7_108477, b_108484, Value(gap3_108486)}; invoke(t258439, NM(1314), SITE(167458), t258440, uint32_t(3)); }); }) : get(b_108484, NM(296), SITE(167459))); double u_108493 = (num(v_108478) - num(bv_108492));
if (((((u_108493 > 0.0) && now4_108490) && !then_108491) && !equal(b_108484, get(self, NM(3920), SITE(167461))))) {
{
double ay2_108497 = Jmin(4.0, (0.7 * num(get(self, NM(497), SITE(167462))))); double n3_108498 = (num(h4_108487) - d_108488); double w_108499 = std::fabs(num(get(self, NM(850), SITE(167463)))); double t_108500 = Jmax(((std::sqrt(((w_108499 * w_108499) + ((2.0 * ay2_108497) * n3_108498))) - w_108499) / ay2_108497), (n3_108498 / Jmax(0.4, Jmin((0.3 * num(v_108478)), 4.6))));
if (((gap3_108486 - (u_108493 * t_108500)) > (truthy(get(b_108484, NM(3909), SITE(167464))) ? (1.0 + (0.25 * u_108493)) : 0.6))) {
continue;
}
}
}
if (((!now4_108490 && then_108491) && (gap3_108486 < 0.0))) {
continue;
}
if ((equal(b_108484, get(self, NM(3920), SITE(167465))) && !then_108491)) {
{
double n3_108501 = (num(add(({ Value t258444 = ({ Value t258442 = ({ const Value t258441[] = {b_108484}; call(G.halfWide_5192, undefined, t258441, uint32_t(1)); }); add(t258442, Value((num(get(self, NM(4), SITE(167466))) / 2.0))); }); add(t258444, Value((2.2 * std::sin(num(({ const Value t258443[] = {Value(std::fabs(num(get(self, NM(847), SITE(167467))))), Value(0.12), Value(0.5)}; call(G.clamp4_264, undefined, t258443, uint32_t(3)); })))))); }), Value(0.12))) - d_108488); double room9_108502 = (gap3_108486 - 0.4);
if ((n3_108501 <= 0.0)) {
continue;
}
(void)(now4_108490 = true);
double w_108503 = std::fabs(num(get(self, NM(850), SITE(167468)))); double t_108504 = Jmax(((std::sqrt(((w_108503 * w_108503) + (6.0 * n3_108501))) - w_108503) / 3.0), (n3_108501 / (1.2 + (0.12 * Jmax(0.0, room9_108502)))));
if ((room9_108502 > ({ double t258447 = ({ double t258446 = (n3_108501 / G.TURN2_5273); (t258446 * num(({ const Value t258445[] = {Value((u_108493 / Jmax(1.0, num(v_108478)))), Value(0.2), Value((less(bv_108492, Value((-0.3)), 0) ? 2.0 : 1.0))}; call(G.clamp4_264, undefined, t258445, uint32_t(3)); }))); }); (t258447 + (truthy(get(self, NM(158), SITE(167469))) ? 0.5 : 0.0)); }))) {
{
(void)(want_108479 = ({ double t258448 = want_108479; Jmin(t258448, num(add(bv_108492, Value(Jmax(1.2, (room9_108502 / t_108504)))))); }));
continue;
}
}
if ((less(bv_108492, Value(1.0), 0) && (room9_108502 < 6.0))) {
{
(void)(want_108479 = 0.0);
(void)({ const bool t258449 = true; set(self, NM(2697), Value(t258449), SITE(167470)); t258449; });
(void)({ const double t258450 = Jmin(4.0, (1.6 - (Jmin(0.0, num(bv_108492)) * 1.5))); set(self, NM(3041), Value(t258450), SITE(167471)); t258450; });
continue;
}
}
}
}
Value g0_108494 = (truthy(get(b_108484, NM(3909), SITE(167476))) ? Value(({ double t258452 = (num(get(S44_108481, NM(1049), SITE(167472))) * 0.55); (t258452 + ((truthy(({ const Value t258451 = get(b_108484, NM(1062), SITE(167473)); truthy(t258451) ? t258451 : get(b_108484, NM(1606), SITE(167474)); })) ? 0.05 : 0.03) * num(v_108478))); })) : ({ Value t258453 = get(S44_108481, NM(1049), SITE(167475)); add(t258453, Value((0.03 * num(v_108478)))); })); double r4_108495 = (gap3_108486 - num((truthy(({ const Value t258454[] = {b_108484}; call(G.lame_5270, undefined, t258454, uint32_t(1)); })) ? Value(Jmax(num(g0_108494), 5.8)) : g0_108494)));
if (truthy(({ const Value t258457 = ({ const Value t258456 = ({ const Value t258455[] = {b_108484}; call(G.lame_5270, undefined, t258455, uint32_t(1)); }); !truthy(t258456) ? t258456 : Value(less(bv_108492, Value(0.5), 0)); }); !truthy(t258457) ? t258457 : Value((r4_108495 < 0.3)); }))) {
{
(void)(want_108479 = 0.0);
if ((less(bv_108492, Value((-0.3)), 0) && (gap3_108486 < 4.0))) {
{
(void)({ const bool t258458 = true; set(self, NM(2697), Value(t258458), SITE(167477)); t258458; });
(void)({ const double t258459 = Jmin(4.0, (1.2 - num(bv_108492))); set(self, NM(3041), Value(t258459), SITE(167478)); t258459; });
}
}
continue;
}
}
(void)(want_108479 = ({ double t258460 = want_108479; Jmin(t258460, num(((r4_108495 > 0.0) ? add(bv_108492, Value(std::sqrt(((2.0 * B14_108482) * r4_108495)))) : Value(Jmax(0.0, num(add(bv_108492, Value((r4_108495 * 0.8))))))))); }));
if (truthy(({ const Value t258461 = get(b_108484, NM(3909), SITE(167479)); !truthy(t258461) ? t258461 : Value(!truthy(get(b_108484, NM(143), SITE(167480)))); }))) {
{
bool lit8_108505 = less(get(b_108484, NM(1154), SITE(167481)), Value(1.5), 1); bool near15_108506 = ({ Value t258468 = ({ const Value t258462 = get(self, NM(1556), SITE(167482)); ({ const Value t258463[] = {get(b_108484, NM(142), SITE(167483)), Value(({ double t258467 = ({ double t258465 = ({ Value t258464 = get(b_108484, NM(103), SITE(167484)); (num(t258464) - num(get(get(self, NM(1556), SITE(167485)), NM(486), SITE(167486)))); }); (t258465 + (num(get(b_108484, NM(296), SITE(167487))) * 1.5)); }); (t258467 + (({ Value t258466 = get(b_108484, NM(296), SITE(167488)); (num(t258466) * num(get(b_108484, NM(296), SITE(167489)))); }) * 0.045)); }))}; invoke(t258462, NM(267), SITE(167490), t258463, uint32_t(2)); }); }); less(t258468, get(b_108484, NM(296), SITE(167491)), 0); });
if ((lit8_108505 || near15_108506)) {
(void)(want_108479 = ({ double t258471 = want_108479; Jmin(t258471, std::sqrt(Jmax(0.0, ({ double t258470 = ((2.0 * B14_108482) * Jmax(0.0, ((gap3_108486 - 1.2) - ((lit8_108505 ? 0.1 : 0.03) * num(v_108478))))); (t258470 + ({ double t258469 = ((num(bv_108492) * num(bv_108492)) * B14_108482); (t258469 / Jmax(B14_108482, num(get(b_108484, NM(1154), SITE(167492))))); })); })))); }));
}
}
}
}
} }
(void)({ const Value t258472 = self; const Value t258474 = get(t258472, NM(2255), SITE(167493)); const Value t258475 = add(t258474, Value((({ double t258476 = tow_108480; (t258476 - num(get(self, NM(2255), SITE(167494)))); }) * 0.08))); set(t258472, NM(2255), t258475, SITE(167495)); t258475; });
return Value(want_108479);
}
// say6 158274
Value f18476(Value t_108833) { 
return glue({TX(14341), t_108833, TX(6835)});
}
// news 158356
Value w18483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_108867 = c[0]; Value a2_108868 = c[1]; 
Value n3_108869 = get(self, NM(1392), SITE(168567)); const Value t259428 = get(self, NM(60), SITE(168568)); needObject(t259428); Value S44_108870 = get(t259428, NM(846), SITE(168569)); Value say6_108871 = get(t259428, NM(1173), SITE(168570)); Value who3_108872 = get(self, NM(424), SITE(168571)); bool strip6_108873 = (equal(get(S44_108870, NM(1221), SITE(168572)), TX(52)) && !truthy(get(S44_108870, NM(680), SITE(168573))));
if (!truthy(n3_108869)) {
return undefined;
}
if (equal(w_108867, get(G.NEWS_5182, NM(3964), SITE(168574)))) {
{
(void)({ const Value t259429 = n3_108869; invoke(t259429, NM(780), SITE(168575), nullptr, uint32_t(0)); });
(void)({ const Value t259430 = TX(2); set(self, NM(2319), t259430, SITE(168576)); t259430; });
(void)({ const Value t259431 = null; set(self, NM(1820), t259431, SITE(168577)); t259431; });
}
}
if ((equal(w_108867, get(G.NEWS_5182, NM(3965), SITE(168578))) && !truthy(get(n3_108869, NM(3933), SITE(168579))))) {
(void)({ const Value t259432 = self; ({ const Value t259433[] = {n3_108869}; invoke(t259432, NM(304), SITE(168580), t259433, uint32_t(1)); }); });
}
if (((equal(w_108867, get(G.NEWS_5182, NM(3964), SITE(168581))) || equal(w_108867, get(G.NEWS_5182, NM(3907), SITE(168582)))) && strip6_108873)) {
(void)({ const Value t259434 = get(self, NM(60), SITE(168583)); invoke(t259434, NM(3948), SITE(168584), nullptr, uint32_t(0)); });
}
if (equal(w_108867, get(G.NEWS_5182, NM(3966), SITE(168585)))) {
{
(void)({ const Value t259435 = null; set(self, NM(1820), t259435, SITE(168586)); t259435; });
if (truthy(get(self, NM(2162), SITE(168587)))) {
{
(void)({ const bool t259436 = false; set(get(S44_108870, NM(617), SITE(168588)), NM(610), Value(t259436), SITE(168589)); t259436; });
(void)({ const Value t259437 = self; ({ const Value t259438[] = {n3_108869}; invoke(t259437, NM(304), SITE(168590), t259438, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const bool t259442 = equal(w_108867, get(G.NEWS_5182, NM(3967), SITE(168591))); !t259442 ? Value(t259442) : ({ Value t259440; t259440 = ({ const Value t259441 = get(S44_108870, NM(2551), SITE(168592)); if (t259441.none()) goto L259439; get(t259441, NM(1015), SITE(168593)); }); L259439: t259440; }); }))) {
(void)({ Value t259444 = get(S44_108870, NM(2551), SITE(168595)); ({ const Value t259443 = get(n3_108869, NM(732), SITE(168594)); set(t259444, NM(732), t259443, SITE(168596)); t259443; }); });
}
if (equal(w_108867, get(G.NEWS_5182, NM(3968), SITE(168597)))) {
{
Value drove2_108874 = ({ const Value t259446 = get(get(self, NM(695), SITE(168598)), NM(220), SITE(168599)); !truthy(t259446) ? t259446 : Value(!truthy(get(get(({ const Value t259445 = get(self, NM(60), SITE(168600)); invoke(t259445, NM(2529), SITE(168601), nullptr, uint32_t(0)); }), NM(219), SITE(168602)), NM(2072), SITE(168603)))); });
(void)({ const Value t259447 = self; invoke(t259447, NM(101), SITE(168604), nullptr, uint32_t(0)); });
return ({ const Value t259448[] = {glue({who3_108872, TX(14377), (truthy(drove2_108874) ? TX(14291) : TX(2))}), TX(5301), Value(4000.0)}; call(say6_108871, undefined, t259448, uint32_t(3)); });
}
}
if (!strip6_108873) {
return undefined;
}
if (equal(w_108867, get(G.NEWS_5182, NM(3969), SITE(168605)))) {
(void)({ const Value t259449[] = {TX(14378), TX(2), Value(2500.0)}; call(say6_108871, undefined, t259449, uint32_t(3)); });
}
if (equal(w_108867, get(G.NEWS_5182, NM(3970), SITE(168606)))) {
(void)({ const Value t259450[] = {glue({TX(14379), (equal(a2_108868, Value(4.0)) ? TX(14380) : TX(14381)), TX(14382)}), TX(5301), Value(4000.0)}; call(say6_108871, undefined, t259450, uint32_t(3)); });
}
if (equal(w_108867, get(G.NEWS_5182, NM(3971), SITE(168607)))) {
(void)({ const Value t259451[] = {glue({who3_108872, TX(14383)}), TX(5301), Value(4000.0)}; call(say6_108871, undefined, t259451, uint32_t(3)); });
}
if ((equal(w_108867, get(G.NEWS_5182, NM(3972), SITE(168608))) || equal(w_108867, get(G.NEWS_5182, NM(3674), SITE(168609))))) {
(void)({ const Value t259452[] = {glue({who3_108872, TX(14384)}), TX(3061), Value(2500.0)}; call(say6_108871, undefined, t259452, uint32_t(3)); });
}
return undefined;
}
// awake 158545
Value w18501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2539), SITE(168791)), Value(0.004), 1) && less(get(self, NM(3977), SITE(168792)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3976), SITE(168793)), SITE(168794)), Value(0.0), 1)));
}
// function 158564
Value w18505(const Call& c) { (void)c;     Value p2_108928 = c[0]; 
return get(get(p2_108928, NM(186), SITE(168918)), NM(425), SITE(168919));
}
// often 159116
Value w18541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109049 = c[0]; 
(void)({ const Value t260375 = ({ const Value t260373 = get(self, NM(3980), SITE(169483)); ({ const Value t260374[] = {Value(function(w18542, "", 1, {self}, 2))}; invoke(t260373, NM(70), SITE(169484), t260374, uint32_t(1)); }); }); set(self, NM(3980), t260375, SITE(169485)); t260375; });
return ({ const Value t260381 = ({ const Value t260376 = G.FEW3_5311; ({ const Value t260377[] = {Value(function(w18543, "", 1, {self}, 2))}; invoke(t260376, NM(73), SITE(169486), t260377, uint32_t(1)); }); }); truthy(t260381) ? t260381 : Value((({ Value t260380 = get(self, NM(174), SITE(169487)); (num(t260380) - num(({ const Value t260379 = ({ Value t260378 = get(self, NM(2238), SITE(169488)); element(t260378, get(c2_109049, NM(1173), SITE(169489))); }); !t260379.none() ? t260379 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 159125
Value w18547(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_109061 = num(c.fn->held_()[0]); const Value many4_109059 = c.fn->held_()[1]; const Value most2_109060 = c.fn->held_()[2]; const Value want_109058 = c.fn->held_()[3]; const Value S44_109062 = c.fn->held_()[4];  Value c3_109069 = c[0]; 
return Value(((((less(get(c3_109069, NM(110), SITE(169518)), Value(top3_109061), 2) && ({ double t260417 = ({ Value t260416 = get(self, NM(617), SITE(169519)); (num(t260416) - num(({ const Value t260415 = ({ Value t260414 = get(self, NM(3166), SITE(169520)); element(t260414, get(c3_109069, NM(80), SITE(169521))); }); !t260415.none() ? t260415 : Value((-99.0)); }))); }); (t260417 > G.AGAIN2_5315); })) && (({ Value t260420 = get(self, NM(174), SITE(169522)); (num(t260420) - num(({ const Value t260419 = ({ Value t260418 = get(self, NM(3979), SITE(169523)); element(t260418, get(c3_109069, NM(80), SITE(169524))); }); !t260419.none() ? t260419 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t260424 = get(c3_109069, NM(1173), SITE(169525)); !truthy(t260424) ? t260424 : Value((({ Value t260423 = get(self, NM(174), SITE(169526)); (num(t260423) - num(({ const Value t260422 = ({ Value t260421 = get(self, NM(2238), SITE(169527)); element(t260421, get(c3_109069, NM(1173), SITE(169528))); }); !t260422.none() ? t260422 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_109059) || ((less(get(c3_109069, NM(111), SITE(169529)), most2_109060, 2) && less(get(c3_109069, NM(111), SITE(169530)), Value((Jmin(num(want_109058), num(S44_109062)) - 2.0)), 3)) && ({ Value t260425 = get(c3_109069, NM(111), SITE(169531)); less(t260425, Value((less(want_109058, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// G22 159278
Value f18578(double v_109159, Value c2_109144) { 
Value g_109160 = ({ const Value t260758 = c2_109144; invoke(t260758, NM(4041), SITE(169897), nullptr, uint32_t(0)); });
(void)({ const double t260759 = v_109159; set(get(g_109160, NM(870), SITE(169898)), NM(114), Value(t260759), SITE(169899)); t260759; });
return g_109160;
}
// up3 159491
Value w18597(const Call& c) { Globals& G = *now_; (void)c;     Value x_109224 = c[0]; Value a2_109225 = c[1]; Value b_109226 = c[2]; 
Value t_109227 = ({ const Value t261012[] = {Value(({ double t261013 = (num(x_109224) - num(a2_109225)); (t261013 / (num(b_109226) - num(a2_109225))); }))}; call(G.lim3_5321, undefined, t261012, uint32_t(1)); });
return Value(({ double t261014 = (num(t_109227) * num(t_109227)); (t261014 * (3.0 - (2.0 * num(t_109227)))); }));
}
// function 159546
Value w18644(const Call& c) { Globals& G = *now_; (void)c;     Value e_109280 = c[0]; 
return Value(({ double t261383 = ({ double t261381 = ({ Value t261378 = ({ Value t261376 = ({ const Value t261372[] = {e_109280, TX(11888)}; call(G.at16_5324, undefined, t261372, uint32_t(2)); }); add(t261376, Value(({ double t261375 = (truthy(get(e_109280, NM(1441), SITE(170338))) ? 1.0 : 0.0); (t261375 * num(({ const Value t261373 = e_109280; ({ const Value t261374[] = {TX(14440), TX(636), TX(1966)}; invoke(t261373, NM(81), SITE(170339), t261374, uint32_t(3)); }); }))); }))); }); (num(t261378) * num(({ Value t261377 = get(e_109280, NM(607), SITE(170340)); add(t261377, Value((0.6 * num(get(e_109280, NM(426), SITE(170341)))))); }))); }); (t261381 * num(({ const Value t261379 = e_109280; ({ const Value t261380[] = {Value(90.0), Value(262.0)}; invoke(t261379, NM(678), SITE(170342), t261380, uint32_t(2)); }); }))); }); (t261383 * num(({ const Value t261382[] = {get(e_109280, NM(490), SITE(170343)), Value(13.0), Value(18.0)}; call(G.up3_5322, undefined, t261382, uint32_t(3)); }))); }));
}
// function 159856
Value w18882(const Call& c) { (void)c;     Value e_109526 = c[0]; 
return Value(({ Value t262925 = ({ Value t262922 = ({ const Value t262918 = e_109526; ({ const Value t262919[] = {TX(628), TX(492), TX(13078), TX(179)}; invoke(t262918, NM(81), SITE(171080), t262919, uint32_t(4)); }); }); add(t262922, Value((0.5 * num(({ const Value t262920 = e_109526; ({ const Value t262921[] = {TX(24), TX(1952), TX(646)}; invoke(t262920, NM(81), SITE(171081), t262921, uint32_t(3)); }); }))))); }); (num(t262925) * num(({ const Value t262923 = e_109526; ({ const Value t262924[] = {Value((-1.0)), Value(4.0)}; invoke(t262923, NM(651), SITE(171082), t262924, uint32_t(2)); }); }))); }));
}
// function 159869
Value w18895(const Call& c) { (void)c;     Value e_109539 = c[0]; 
return Value((({ double t262997 = ({ double t262996 = ({ Value t262993 = ({ const bool t262991 = equal(get(e_109539, NM(650), SITE(171121)), TX(14454)); t262991 ? Value(t262991) : Value((0.8 * double(equal(get(e_109539, NM(650), SITE(171122)), TX(14469))))); }); (num(t262993) * ({ double t262992 = (num(get(e_109539, NM(426), SITE(171123))) * 2.2); (t262992 + (0.5 * num(get(e_109539, NM(607), SITE(171124))))); })); }); (t262996 * num(({ const Value t262994 = e_109539; ({ const Value t262995[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t262994, NM(678), SITE(171125), t262995, uint32_t(3)); }); }))); }); (t262997 * double(less(get(e_109539, NM(490), SITE(171126)), Value(14.0), 1))); }) * 1.6));
}
// function 159908
Value w18930(const Call& c) { (void)c;     Value e_109574 = c[0]; 
return Value((({ Value t263229 = ({ const Value t263225 = e_109574; ({ const Value t263226[] = {TX(646)}; invoke(t263225, NM(81), SITE(171260), t263226, uint32_t(1)); }); }); (num(t263229) * num(({ const Value t263227 = e_109574; ({ const Value t263228[] = {Value((-3.0)), Value(1.0)}; invoke(t263227, NM(651), SITE(171261), t263228, uint32_t(2)); }); }))); }) * 1.6));
}
// i_ 159936
Value w18970(const Call& c) { (void)c;     Value z_109615 = c[0]; 
return (truthy(({ const Value t263509 = global(NM(305), SITE(171416)); ({ const Value t263510[] = {z_109615}; invoke(t263509, NM(1335), SITE(171417), t263510, uint32_t(1)); }); })) ? z_109615 : Value(600.0));
}
// step 160051
Value w18987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109664 = c[0]; Value dt_109665 = c[1]; 
(void)({ const Value t263709 = self; const Value t263711 = get(t263709, NM(174), SITE(171571)); const Value t263712 = add(t263711, dt_109665); set(t263709, NM(174), t263712, SITE(171572)); t263712; });
Value t_109666 = get(self, NM(174), SITE(171573));
(void)({ const Value t263716 = ({ const Value t263715 = get(o_109664, NM(1911), SITE(171574)); !t263715.none() ? t263715 : ({ Value t263714 = get(self, NM(1911), SITE(171575)); add(t263714, Value(((num(({ const Value t263713 = get(o_109664, NM(1991), SITE(171576)); truthy(t263713) ? t263713 : Value(0.0); })) / 3.6) * num(dt_109665)))); }); }); set(self, NM(1911), t263716, SITE(171577)); t263716; });
double kmh_109667 = std::fabs(num(({ const Value t263717 = get(o_109664, NM(1991), SITE(171578)); truthy(t263717) ? t263717 : Value(0.0); })));
(void)({ const Value t263718 = o_109664; set(self, NM(3163), t263718, SITE(171579)); t263718; });
Value room9_109668 = (equal(get(o_109664, NM(104), SITE(171585)), TX(452)) ? ({ const Value t263725 = ({ Value t263720; t263720 = ({ const Value t263722 = ({ const Value t263721 = get(o_109664, NM(500), SITE(171580)); if (t263721.none()) goto L263719; get(t263721, NM(104), SITE(171581)); }); if (t263722.none()) goto L263719; const Value t263723 = get(t263722, NM(2076), SITE(171582)); if (t263723.none()) goto L263719; ({ const Value t263724[] = {get(o_109664, NM(500), SITE(171583)), get(self, NM(1911), SITE(171584))}; call(t263723, t263722, t263724, uint32_t(2)); }); }); L263719: t263720; }); truthy(t263725) ? t263725 : TX(2); }) : null);
if ((!truthy(get(o_109664, NM(104), SITE(171586))) || equal(room9_109668, TX(2)))) {
{
(void)({ const Value t263726 = Value(array()); set(self, NM(1015), t263726, SITE(171587)); t263726; });
(void)({ const Value t263727 = get(self, NM(4064), SITE(171588)); invoke(t263727, NM(530), SITE(171589), nullptr, uint32_t(0)); });
(void)({ const Value t263728 = Value(array()); set(self, NM(4065), t263728, SITE(171590)); t263728; });
(void)({ const Value t263729 = ((kmh_109667 < 3.0) ? add(get(self, NM(780), SITE(171591)), dt_109665) : Value(0.0)); set(self, NM(780), t263729, SITE(171592)); t263729; });
if (truthy(get(o_109664, NM(104), SITE(171593)))) {
(void)({ const Value t263730 = self; ({ const Value t263731[] = {o_109664}; invoke(t263730, NM(4074), SITE(171594), t263731, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t263732 = get(self, NM(4075), SITE(171595)); !equal(t263732, get(o_109664, NM(104), SITE(171596))); })) {
{
if (truthy(get(self, NM(4075), SITE(171597)))) {
{
Value p_109671 = get(self, NM(1911), SITE(171598));
(void)({ const Value t263733 = self; invoke(t263733, NM(530), SITE(171599), nullptr, uint32_t(0)); });
(void)({ const Value t263734 = p_109671; set(self, NM(1911), t263734, SITE(171600)); t263734; });
}
}
(void)({ const Value t263735 = get(o_109664, NM(104), SITE(171601)); set(self, NM(4075), t263735, SITE(171602)); t263735; });
}
}
if ((((num(t_109666) - num(get(self, NM(256), SITE(171603)))) > 1.0) || !truthy(get(self, NM(549), SITE(171604))))) {
{
(void)({ const Value t263736 = t_109666; set(self, NM(256), t263736, SITE(171605)); t263736; });
(void)({ const Value t263737 = self; ({ const Value t263738[] = {o_109664}; invoke(t263737, NM(4076), SITE(171606), t263738, uint32_t(1)); }); });
(void)({ const Value t263741 = ({ const Value t263739 = self; ({ const Value t263740[] = {o_109664}; invoke(t263739, NM(2858), SITE(171607), t263740, uint32_t(1)); }); }); set(self, NM(549), t263741, SITE(171608)); t263741; });
(void)({ const Value t263742 = self; ({ const Value t263743[] = {Value(kmh_109667)}; invoke(t263742, NM(234), SITE(171609), t263743, uint32_t(1)); }); });
(void)({ const Value t263744 = self; invoke(t263744, NM(722), SITE(171610), nullptr, uint32_t(0)); });
}
}
Value e_109669 = get(self, NM(549), SITE(171611));
(void)({ const double t263745 = kmh_109667; set(e_109669, NM(1991), Value(t263745), SITE(171612)); t263745; });
(void)({ const Value t263746 = self; const Value t263748 = get(t263746, NM(4058), SITE(171613)); const Value t263749 = add(t263748, Value(({ double t263753 = ({ Value t263751 = ({ const Value t263750 = get(o_109664, NM(4077), SITE(171614)); truthy(t263750) ? t263750 : Value(0.0); }); (num(t263751) - num(get(self, NM(4058), SITE(171615)))); }); (t263753 * num(({ const Value t263752[] = {Value((num(dt_109665) * 5.0))}; call(G.lim4_5343, undefined, t263752, uint32_t(1)); }))); }))); set(t263746, NM(4058), t263749, SITE(171616)); t263749; });
double open11_109670 = ((kmh_109667 > 45.0) ? 0.0 : (truthy(get(o_109664, NM(2532), SITE(171618))) ? (0.3 * num(({ const Value t263754[] = {Value((1.0 - (num(get(self, NM(4058), SITE(171617))) * 3.0)))}; call(G.lim4_5343, undefined, t263754, uint32_t(1)); }))) : 1.0));
(void)({ const Value t263755 = self; const Value t263757 = get(t263755, NM(144), SITE(171619)); const Value t263758 = add(t263757, Value(({ double t263760 = (open11_109670 - num(get(self, NM(144), SITE(171620)))); (t263760 * num(({ const Value t263759[] = {Value((num(dt_109665) * (less(Value(open11_109670), get(self, NM(144), SITE(171621)), 0) ? 2.5 : 0.075)))}; call(G.lim4_5343, undefined, t263759, uint32_t(1)); }))); }))); set(t263755, NM(144), t263758, SITE(171622)); t263758; });
(void)({ const Value t263761 = ((kmh_109667 < 3.0) ? add(get(self, NM(780), SITE(171623)), dt_109665) : Value(0.0)); set(self, NM(780), t263761, SITE(171624)); t263761; });
if ((less(get(self, NM(4058), SITE(171625)), Value(0.33), 1) && less(t_109666, ({ const Value t263762 = get(get(self, NM(2190), SITE(171626)), NM(4058), SITE(171627)); !t263762.none() ? t263762 : Value((-9.0)); }), 1))) {
{
(void)({ Value t263764 = get(self, NM(2190), SITE(171628)); ({ const Value t263763 = add(t_109666, Value(1.5)); set(t263764, NM(4058), t263763, SITE(171629)); t263763; }); });
(void)({ const Value t263765 = self; ({ const Value t263766[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t263765, NM(1160), SITE(171630), t263766, uint32_t(3)); }); });
if (less(({ const Value t263767 = self; invoke(t263767, NM(1383), SITE(171631), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t263768 = self; ({ const Value t263769[] = {Value(1.2), Value(0.7)}; invoke(t263768, NM(1729), SITE(171632), t263769, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t263772 = ({ const Value t263770 = get(o_109664, NM(1012), SITE(171633)); !truthy(t263770) ? t263770 : Value(!truthy(get(self, NM(4078), SITE(171634)))); }); !truthy(t263772) ? t263772 : Value(less(t_109666, ({ const Value t263771 = get(get(self, NM(2190), SITE(171635)), NM(1012), SITE(171636)); !t263771.none() ? t263771 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t263774 = get(self, NM(2190), SITE(171637)); ({ const Value t263773 = add(t_109666, Value(7.0)); set(t263774, NM(1012), t263773, SITE(171638)); t263773; }); });
(void)({ const Value t263775 = self; ({ const Value t263776[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t263775, NM(1160), SITE(171639), t263776, uint32_t(3)); }); });
(void)({ const Value t263777 = self; ({ const Value t263778[] = {Value(0.9), Value(0.85)}; invoke(t263777, NM(1729), SITE(171640), t263778, uint32_t(2)); }); });
}
}
(void)({ const bool t263779 = !!truthy(get(o_109664, NM(1012), SITE(171641))); set(self, NM(4078), Value(t263779), SITE(171642)); t263779; });
if (truthy(({ const Value t263781 = get(o_109664, NM(822), SITE(171643)); !truthy(t263781) ? t263781 : Value(less(t_109666, ({ const Value t263780 = get(get(self, NM(2190), SITE(171644)), NM(822), SITE(171645)); !t263780.none() ? t263780 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t263783 = get(self, NM(2190), SITE(171646)); ({ const Value t263782 = add(t_109666, Value(75.0)); set(t263783, NM(822), t263782, SITE(171647)); t263782; }); });
(void)({ const Value t263784 = self; ({ const Value t263785[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t263784, NM(1729), SITE(171648), t263785, uint32_t(3)); }); });
}
}
(void)({ const Value t263786 = self; ({ const Value t263787[] = {o_109664, dt_109665}; invoke(t263786, NM(4079), SITE(171649), t263787, uint32_t(2)); }); });
(void)({ const Value t263788 = self; ({ const Value t263789[] = {o_109664}; invoke(t263788, NM(2212), SITE(171650), t263789, uint32_t(1)); }); });
(void)({ const Value t263790 = self; ({ const Value t263791[] = {o_109664}; invoke(t263790, NM(1427), SITE(171651), t263791, uint32_t(1)); }); });
(void)({ const Value t263792 = self; ({ const Value t263793[] = {o_109664, dt_109665}; invoke(t263792, NM(3603), SITE(171652), t263793, uint32_t(2)); }); });
(void)({ const Value t263794 = self; ({ const Value t263795[] = {o_109664}; invoke(t263794, NM(4080), SITE(171653), t263795, uint32_t(1)); }); });
{ Value i_109672 = lengthOf(get(self, NM(2162), SITE(171654)), SITE(171655));
for (; truthy(({ const double t263797 = num(i_109672); i_109672 = Value((t263797 - 1.0)); t263797; })); ) {
if (less(get(({ Value t263798 = get(self, NM(2162), SITE(171656)); element(t263798, i_109672); }), NM(81), SITE(171657)), t_109666, 2)) {
(void)({ const Value t263801 = element(({ const Value t263799 = get(self, NM(2162), SITE(171658)); ({ const Value t263800[] = {i_109672, Value(1.0)}; invoke(t263799, NM(526), SITE(171659), t263800, uint32_t(2)); }); }), 0.0); invoke(t263801, NM(1131), SITE(171660), nullptr, uint32_t(0)); });
}
} }
if (less(t_109666, get(self, NM(3655), SITE(171661)), 1)) {
{
(void)({ const Value t263802 = add(t_109666, get(self, NM(723), SITE(171662))); set(self, NM(3655), t263802, SITE(171663)); t263802; });
(void)({ const Value t263805 = add(t_109666, Value((less(get(e_109669, NM(607), SITE(171666)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t263803 = self; invoke(t263803, NM(1383), SITE(171664), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t263804 = self; invoke(t263804, NM(1383), SITE(171665), nullptr, uint32_t(0)); }))))))); set(self, NM(2335), t263805, SITE(171667)); t263805; });
(void)({ const double t263808 = ({ double t263807 = ((num(get(self, NM(2335), SITE(171668))) - num(t_109666)) + 28.0); (t263807 + (45.0 * num(({ const Value t263806 = self; invoke(t263806, NM(1383), SITE(171669), nullptr, uint32_t(0)); })))); }); set(self, NM(723), Value(t263808), SITE(171670)); t263808; });
}
}
if (((kmh_109667 < 62.0) && !truthy(get(e_109669, NM(720), SITE(171671))))) {
{
for (Walk t263809(get(self, NM(1015), SITE(171672))); t263809.next();) { Value r4_109673 = t263809.now();
if (less(t_109666, get(r4_109673, NM(113), SITE(171673)), 3)) {
(void)({ const Value t263810 = self; ({ const Value t263811[] = {r4_109673}; invoke(t263810, NM(516), SITE(171674), t263811, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t263812 = self; ({ const Value t263813[] = {Value(kmh_109667)}; invoke(t263812, NM(4081), SITE(171675), t263813, uint32_t(1)); }); });
for (Walk t263814(get(self, NM(1015), SITE(171676))); t263814.next();) { Value r4_109674 = t263814.now();
(void)({ const Value t263815 = r4_109674; const Value t263817 = get(t263815, NM(7), SITE(171677)); const Value t263818 = add(t263817, Value((num(get(r4_109674, NM(2863), SITE(171678))) * num(dt_109665)))); set(t263815, NM(7), t263818, SITE(171679)); t263818; });
}
return undefined;
}
// function 160180
Value w19000(const Call& c) { (void)c;     Value k_109728 = c[0]; 
return ({ const Value t264009 = k_109728; ({ const Value t264010[] = {regex(TX(14487), ""), TX(2)}; invoke(t264009, NM(1654), SITE(171858), t264010, uint32_t(2)); }); });
}
// tune 160991
Value w19090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110090 = c[0]; 
bool close3_110091 = less(get(self, NM(450), SITE(173120)), Value(0.02), 1); Value soon2_110092 = ({ const bool t265341 = close3_110091; t265341 ? Value(t265341) : ({ const Value t265339 = listed({TX(63), TX(265), TX(3024), TX(40), TX(650), TX(1103), TX(530), TX(1104)}); ({ const Value t265340[] = {state4_110090}; invoke(t265339, NM(443), SITE(173121), t265340, uint32_t(1)); }); }); }); Value m3_110093 = get(self, NM(219), SITE(173122));
if (less(get(self, NM(2541), SITE(173123)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t265345 = ({ const bool t265342 = !truthy(m3_110093); !t265342 ? Value(t265342) : soon2_110092; }); !truthy(t265345) ? t265345 : Value(({ Value t265344 = get(self, NM(174), SITE(173124)); less(t265344, ({ const Value t265343 = get(self, NM(4114), SITE(173125)); !t265343.none() ? t265343 : Value((-1.0)); }), 1); })); }))) {
{
Value k_110094 = ({ const Value t265346 = self; invoke(t265346, NM(1128), SITE(173126), nullptr, uint32_t(0)); });
if (!truthy(k_110094)) {
return undefined;
}
Value l_110095 = ({ const Value t265347 = get(element(get(self, NM(4100), SITE(173127)), k_110094), NM(664), SITE(173128)); truthy(t265347) ? t265347 : listed({Value(0.0)}); });
(void)({ const Value t265350 = made(SHAPE(2629), {k_110094, (truthy(get(self, NM(1441), SITE(173131))) ? Value(0.0) : element(l_110095, double(i32(({ Value t265349 = ({ const Value t265348 = self; invoke(t265348, NM(1383), SITE(173129), nullptr, uint32_t(0)); }); (num(t265349) * num(lengthOf(l_110095, SITE(173130)))); })) | i32(0.0)))), Value(true)}); set(self, NM(219), t265350, SITE(173132)); t265350; });
(void)({ const bool t265351 = false; set(self, NM(1441), Value(t265351), SITE(173133)); t265351; });
if (truthy(({ const Value t265352 = self; invoke(t265352, NM(4027), SITE(173134), nullptr, uint32_t(0)); }))) {
(void)({ const Value t265353 = self; ({ const Value t265354[] = {add(TX(14536), k_110094)}; invoke(t265353, NM(1321), SITE(173135), t265354, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t265355 = m3_110093; !truthy(t265355) ? t265355 : Value(close3_110091); }))) {
{
(void)({ const Value t265356 = null; set(self, NM(1135), t265356, SITE(173136)); t265356; });
if (truthy(get(m3_110093, NM(1069), SITE(173137)))) {
{
if (truthy(({ const Value t265358 = get(self, NM(140), SITE(173138)); !truthy(t265358) ? t265358 : Value(!truthy(({ const Value t265357 = self; invoke(t265357, NM(1015), SITE(173139), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t265359 = false; set(m3_110093, NM(1069), Value(t265359), SITE(173140)); t265359; });
(void)({ const Value t265360 = get(self, NM(174), SITE(173141)); set(m3_110093, NM(123), t265360, SITE(173142)); t265360; });
(void)({ const double t265364 = ({ Value t265363 = ({ Value t265362 = get(self, NM(174), SITE(173143)); add(t265362, get(({ Value t265361 = get(self, NM(4100), SITE(173144)); element(t265361, get(m3_110093, NM(152), SITE(173145))); }), NM(103), SITE(173146))); }); (num(t265363) - num(get(m3_110093, NM(81), SITE(173147)))); }); set(m3_110093, NM(428), Value(t265364), SITE(173148)); t265364; });
(void)({ Value t265366; t265366 = ({ const Value t265367 = self; const Value t265368 = get(t265367, NM(2089), SITE(173149)); if (t265368.none()) goto L265365; ({ const Value t265369[] = {made(SHAPE(2630), {get(self, NM(174), SITE(173150)), get(m3_110093, NM(152), SITE(173151)), get(m3_110093, NM(81), SITE(173152))})}; call(t265368, t265367, t265369, uint32_t(1)); }); }); L265365: t265366; });
(void)({ const Value t265370 = self; ({ const Value t265371[] = {m3_110093}; invoke(t265370, NM(1124), SITE(173153), t265371, uint32_t(1)); }); });
}
} else {
if (({ Value t265372 = get(self, NM(174), SITE(173154)); less(t265372, add(get(m3_110093, NM(428), SITE(173155)), Value(1.4)), 1); })) {
{
(void)({ const Value t265373 = null; set(self, NM(219), t265373, SITE(173156)); t265373; });
(void)({ const bool t265374 = true; set(self, NM(1441), Value(t265374), SITE(173157)); t265374; });
}
}
}
}
} else {
if (truthy(({ const Value t265376 = ({ const Value t265375 = m3_110093; !truthy(t265375) ? t265375 : Value(!close3_110091); }); !truthy(t265376) ? t265376 : Value(!truthy(get(m3_110093, NM(1069), SITE(173158)))); }))) {
{
(void)({ const Value t265378 = self; Value t265377 = get(t265378, NM(1135), SITE(173159)); if (t265377.none()) { t265377 = get(self, NM(174), SITE(173161)); set(t265378, NM(1135), t265377, SITE(173160)); } t265377; });
if ((({ Value t265379 = get(self, NM(174), SITE(173162)); (num(t265379) - num(get(self, NM(1135), SITE(173163)))); }) > 2.5)) {
{
(void)({ const Value t265380 = self; ({ const Value t265381[] = {Value(0.5)}; invoke(t265380, NM(4104), SITE(173164), t265381, uint32_t(1)); }); });
(void)({ const Value t265382 = null; set(self, NM(1135), t265382, SITE(173165)); t265382; });
}
}
}
}
}
}
return undefined;
}
// add11 161399
Value f19137(Value from4_110253, double len3_110254, Value k2_110255, double tau_110256, double rise_110257, Value R6_110245, double n3_110246, Value G22_110247) { 
double q2_110258 = std::exp(((-1.0) / (num(R6_110245) * tau_110256)));
Value v_110259 = k2_110255;
{ double i_110260 = std::ceil((num(from4_110253) * num(R6_110245))); double j_110261 = 0.0; double m3_110262 = Jmin(n3_110246, (i_110260 + len3_110254));
for (; (i_110260 < m3_110262); (i_110260 = (i_110260 + 1.0)), (j_110261 = (j_110261 + 1.0))) {
{
(void)({ const Value t266011 = G22_110247; const Value t266012 = Value(i_110260); const Value t266013 = element(t266011, t266012); const Value t266014 = add(t266013, ((j_110261 < rise_110257) ? Value((({ Value t266015 = v_110259; (num(t266015) * j_110261); }) / rise_110257)) : v_110259)); put(t266011, t266012, t266014); t266014; });
(void)(v_110259 = Value((num(v_110259) * q2_110258)));
}
} }
return undefined;
}
// function 162098
static Sleeper g19223(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_110562 = c.fn->held_()[0]; const Value take3_110566 = c.fn->held_()[1];  
Value P15_110601 = get(self, NM(876), SITE(174721)); Value id_110602 = ({ Value t267032; t267032 = ({ const Value t267033 = P15_110601; if (t267033.none()) goto L267031; get(t267033, NM(80), SITE(174722)); }); L267031: t267032; });
if ((!truthy(P15_110601) || ({ Value t267034 = get(P15_110601, NM(2345), SITE(174723)); !equal(t267034, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t267036; t267036 = ({ const Value t267037 = P15_110601; if (t267037.none()) goto L267035; get(t267037, NM(2345), SITE(174724)); }); L267035: t267036; }))) {
co_return undefined;
}
}
}
(void)({ const bool t267038 = false; set(P15_110601, NM(2345), Value(t267038), SITE(174725)); t267038; });
Value j_110603 = (co_await Wait{({ const Value t267040 = ({ const Value t267039[] = {f19215(add(id_110602, TX(14552)))}; call(global(NM(1321), SITE(174726)), undefined, t267039, uint32_t(1)); }); ({ const Value t267041[] = {Value(function(w19224, "", 0, {}, 2))}; invoke(t267040, NM(2816), SITE(174727), t267041, uint32_t(1)); }); })});
if (((!truthy(({ Value t267043; t267043 = ({ const Value t267044 = j_110603; if (t267044.none()) goto L267042; get(t267044, NM(1328), SITE(174728)); }); L267042: t267043; })) || !truthy(call(on14_110562, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(876), SITE(174729)), P15_110601))) {
co_return undefined;
}
Value d_110604 = (co_await Wait{({ const Value t267045 = j_110603; invoke(t267045, NM(1329), SITE(174730), nullptr, uint32_t(0)); })}); Value files_110605 = ({ const Value t267046 = get(d_110604, NM(798), SITE(174731)); truthy(t267046) ? t267046 : listed({add(id_110602, TX(14429))}); }); Value all6_110606 = ({ const Value t267047 = global(NM(50), SITE(174732)); ({ const Value t267048[] = {({ const Value t267049 = get(d_110604, NM(3976), SITE(174733)); truthy(t267049) ? t267049 : d_110604; })}; invoke(t267047, NM(71), SITE(174734), t267048, uint32_t(1)); }); });
{ Box* i_110608 = box(Value(0.0));
for (bool t267050 = false;; t267050 = true) { if (t267050) { i_110608 = box(i_110608->v); (i_110608->v = Value((num(i_110608->v) + 1.0)));
 } if (!({ Value t267051 = i_110608->v; less(t267051, lengthOf(files_110605, SITE(174735)), 0); })) break;
if (truthy(call(on14_110562, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t267052[] = {id_110602, element(files_110605, i_110608->v), ({ const Value t267053 = all6_110606; ({ const Value t267054[] = {Value(function(w19225, "", 1, {Value(reinterpret_cast<uint64_t>(i_110608), 0)}, 2))}; invoke(t267053, NM(70), SITE(174736), t267054, uint32_t(1)); }); }), ({ const Value t267055 = get(d_110604, NM(1715), SITE(174737)); truthy(t267055) ? t267055 : Value(24000.0); })}; call(take3_110566, undefined, t267052, uint32_t(4)); })});
}
} }
Value g_110607 = element(get(self, NM(296), SITE(174738)), id_110602);
(void)eraseAt(get(self, NM(296), SITE(174739)), id_110602);
if ((!truthy(g_110607) || !equal(get(self, NM(876), SITE(174740)), P15_110601))) {
co_return undefined;
}
(void)({ const bool t267056 = true; set(P15_110601, NM(2345), Value(t267056), SITE(174741)); t267056; });
for (Walk t267057(({ const Value t267059 = global(NM(50), SITE(174742)); ({ const Value t267060[] = {g_110607}; invoke(t267059, NM(71), SITE(174743), t267060, uint32_t(1)); }); })); t267057.next();) { const Value t267058 = listOf(t267057.now()); Value k_110610 = element(t267058, 0.0); Value l_110611 = element(t267058, 1.0);
for (Walk t267061(l_110611); t267061.next();) { Value c2_110612 = t267061.now();
{
Value q2_110613 = ({ Value t267063; t267063 = ({ const Value t267064 = element(get(P15_110601, NM(789), SITE(174744)), k_110610); if (t267064.none()) goto L267062; ({ const Value t267065[] = {Value(function(w19226, "", 1, {c2_110612}, 2))}; invoke(t267064, NM(208), SITE(174745), t267065, uint32_t(1)); }); }); L267062: t267063; });
if (truthy(q2_110613)) {
(void)({ const Value t267066 = global(NM(50), SITE(174746)); ({ const Value t267067[] = {q2_110613, made(SHAPE(2653), {get(c2_110612, NM(85), SITE(174747)), Value(false)})}; invoke(t267066, NM(55), SITE(174748), t267067, uint32_t(2)); }); });
} else {
if (truthy(get(P15_110601, NM(484), SITE(174749)))) {
(void)({ const Value t267071 = ({ const Value t267069 = get(P15_110601, NM(789), SITE(174750)); const Value t267070 = k_110610; Value t267068 = element(t267069, t267070); if (!truthy(t267068)) { t267068 = Value(array()); put(t267069, t267070, t267068); } t267068; }); ({ const Value t267072[] = {c2_110612}; invoke(t267071, NM(2), SITE(174751), t267072, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w19223(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19223(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162107
Value w19225(const Call& c) { (void)c;   Box* i_110608 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t267073 = listOf(c[0]); Value c2_110609 = element(t267073, 1.0); 
return Value(({ Value t267075 = ({ const Value t267074 = element(c2_110609, 5.0); truthy(t267074) ? t267074 : Value(0.0); }); equal(t267075, i_110608->v); }));
}
// function 163840
Value w19417(const Call& c) { (void)c;   const double g_111432 = num(c.fn->held_()[0]); const Value L5_111430 = c.fn->held_()[1]; const Value q2_111429 = c.fn->held_()[2];  Value v_111435 = c[0]; Value i_111436 = c[1]; 
return Value((1.1 * ({ double t269602 = (num(v_111435) * (1.0 - (0.6 * g_111432))); (t269602 + (({ double t269601 = (g_111432 * num(element(get(L5_111430, NM(579), SITE(176883)), i_111436))); (t269601 * num(element(q2_111429, i_111436))); }) / 230.0)); })));
}
// floor 163872
Value w19422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_111470 = c[0]; Value y12_111471 = c[1]; 
const Value t269662 = get(self, NM(1195), SITE(176929)); needObject(t269662); Value c2_111472 = get(t269662, NM(186), SITE(176930)); Value box11_111473 = get(t269662, NM(476), SITE(176931)); Value L5_111474 = get(t269662, NM(207), SITE(176932)); Value here3_111475 = get(t269662, NM(501), SITE(176933));
(void)({ Value t269664 = get(self, NM(1195), SITE(176934)); ({ const Value t269663 = listed({add(y02_111470, Value(3.0)), y12_111471}); set(t269664, NM(175), t269663, SITE(176935)); t269663; }); });
(void)({ const Value t269666 = ({ const Value t269665[] = {get(self, NM(1420), SITE(176936))}; call(G.css2_2554, undefined, t269665, uint32_t(1)); }); set(c2_111472, NM(27), t269666, SITE(176937)); t269666; });
(void)({ const Value t269667 = c2_111472; ({ const Value t269668[] = {get(box11_111473, NM(7), SITE(176938)), y02_111470, get(box11_111473, NM(4), SITE(176939)), Value((num(y12_111471) - num(y02_111470)))}; invoke(t269667, NM(46), SITE(176940), t269668, uint32_t(4)); }); });
(void)({ const Value t269669 = self; ({ const Value t269670[] = {y02_111470, y12_111471}; invoke(t269669, NM(284), SITE(176941), t269670, uint32_t(2)); }); });
if (less(get(here3_111475, NM(754), SITE(176942)), Value(0.04), 1)) {
{
Value g_111476 = ({ const Value t269671 = c2_111472; ({ const Value t269672[] = {Value(0.0), y02_111470, Value(0.0), y12_111471}; invoke(t269671, NM(301), SITE(176943), t269672, uint32_t(4)); }); }); Value s2_111477 = ({ const Value t269673[] = {get(L5_111474, NM(579), SITE(176944)), G.WHITE34_5414, Value((0.15 * num(get(L5_111474, NM(576), SITE(176945)))))}; call(G.mixc3_2555, undefined, t269673, uint32_t(3)); }); double a2_111478 = ({ Value t269674 = get(here3_111475, NM(754), SITE(176946)); (num(t269674) * (1.0 - num(get(here3_111475, NM(1385), SITE(176947))))); });
(void)({ const Value t269675 = g_111476; ({ const Value t269676[] = {Value(0.0), ({ const Value t269677[] = {s2_111477, Value((0.34 * a2_111478))}; call(G.css2_2554, undefined, t269677, uint32_t(2)); })}; invoke(t269675, NM(45), SITE(176948), t269676, uint32_t(2)); }); });
(void)({ const Value t269678 = g_111476; ({ const Value t269679[] = {Value(1.0), ({ const Value t269680[] = {({ const Value t269681[] = {get(L5_111474, NM(13), SITE(176949)), get(L5_111474, NM(104), SITE(176950)), Value(0.4)}; call(G.mixc3_2555, undefined, t269681, uint32_t(3)); }), Value((0.22 * a2_111478))}; call(G.css2_2554, undefined, t269680, uint32_t(2)); })}; invoke(t269678, NM(45), SITE(176951), t269679, uint32_t(2)); }); });
(void)({ const Value t269682 = g_111476; set(c2_111472, NM(27), t269682, SITE(176952)); t269682; });
(void)({ const Value t269683 = c2_111472; ({ const Value t269684[] = {get(box11_111473, NM(7), SITE(176953)), y02_111470, get(box11_111473, NM(4), SITE(176954)), Value((num(y12_111471) - num(y02_111470)))}; invoke(t269683, NM(46), SITE(176955), t269684, uint32_t(4)); }); });
}
}
if (less(get(here3_111475, NM(899), SITE(176956)), Value(0.03), 1)) {
{
(void)({ const Value t269688 = ({ const Value t269685[] = {({ const Value t269686 = L5_111474; ({ const Value t269687[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t269686, NM(193), SITE(176957), t269687, uint32_t(1)); }); }), Value((0.4 * num(get(here3_111475, NM(899), SITE(176958)))))}; call(G.css2_2554, undefined, t269685, uint32_t(2)); }); set(c2_111472, NM(27), t269688, SITE(176959)); t269688; });
(void)({ const Value t269689 = c2_111472; ({ const Value t269690[] = {get(box11_111473, NM(7), SITE(176960)), y02_111470, get(box11_111473, NM(4), SITE(176961)), Value((num(y12_111471) - num(y02_111470)))}; invoke(t269689, NM(46), SITE(176962), t269690, uint32_t(4)); }); });
}
}
return undefined;
}
// right 164485
Value w19507(const Call& c) { Globals& G = *now_; (void)c;     Value v_111969 = c[0]; 
double k_111970 = ({ double t270634 = (num(v_111969) * 3.6); (t270634 * num(get(G.U_21, NM(152), SITE(177707)))); });
return Value((std::floor((k_111970 / 5.0)) * 5.0));
}
// well 164489
Value w19508(const Call& c) { Globals& G = *now_; (void)c;     Value n3_111971 = c[0]; 
return (less(n3_111971, Value(60.0), 1) ? G.GREEN8_5428 : (less(n3_111971, Value(30.0), 1) ? get(G.C_30, NM(32), SITE(177708)) : get(G.C_30, NM(24), SITE(177709))));
}
// say6 164837
Value w19529(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_112071 = c.fn->held_()[0];  Value s2_112076 = c[0]; Value c2_112077 = c[1]; Value ms_112078 = c[2]; Value first4_112079 = c[3]; Value soft9_112080 = c[4]; 
Value m4_112081 = listed({s2_112076, c2_112077, Value(Jmin(num(ms_112078), 2000.0)), t_112071, soft9_112080});
if (truthy(first4_112079)) {
(void)({ const Value t270862 = get(self, NM(806), SITE(177936)); ({ const Value t270863[] = {m4_112081}; invoke(t270862, NM(1181), SITE(177937), t270863, uint32_t(1)); }); });
} else {
(void)({ const Value t270864 = get(self, NM(806), SITE(177938)); ({ const Value t270865[] = {m4_112081}; invoke(t270864, NM(2), SITE(177939), t270865, uint32_t(1)); }); });
}
return undefined;
}
// fresh 166431
Value w19652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t272911(listed({get(self, NM(116), SITE(179940)), get(self, NM(61), SITE(179941)), get(self, NM(174), SITE(179942))})); t272911.next();) { Value q2_112670 = t272911.now();
(void)({ const double t272913 = ({ const double t272912 = 0.0; set(q2_112670, NM(129), Value(t272912), SITE(179943)); t272912; }); set(q2_112670, NM(493), Value(t272913), SITE(179944)); t272913; });
}
(void)({ const Value t272914 = Value(array()); set(self, NM(113), t272914, SITE(179945)); t272914; });
(void)({ const double t272915 = 9.0; set(self, NM(2517), Value(t272915), SITE(179946)); t272915; });
(void)({ const double t272916 = 16.0; set(self, NM(4), Value(t272916), SITE(179947)); t272916; });
(void)({ const double t272917 = 2.6; set(self, NM(435), Value(t272917), SITE(179948)); t272917; });
(void)({ const double t272923 = ({ const double t272922 = ({ const double t272921 = ({ const double t272920 = ({ const double t272919 = ({ const double t272918 = 0.0; set(self, NM(255), Value(t272918), SITE(179949)); t272918; }); set(self, NM(801), Value(t272919), SITE(179950)); t272919; }); set(self, NM(374), Value(t272920), SITE(179951)); t272920; }); set(self, NM(849), Value(t272921), SITE(179952)); t272921; }); set(self, NM(882), Value(t272922), SITE(179953)); t272922; }); set(self, NM(1307), Value(t272923), SITE(179954)); t272923; });
return undefined;
}
// function 167764
Value w19780(const Call& c) { (void)c;   const Value x_113094 = c.fn->held_()[0]; const Value X_113253 = c.fn->held_()[1]; const Value Y_113254 = c.fn->held_()[2];  const Value t275405 = listOf(c[0]); Value a2_113255 = element(t275405, 0.0); Value b_113256 = element(t275405, 1.0); Value k_113257 = c[1]; 
return (truthy(k_113257) ? ({ const Value t275406 = x_113094; ({ const Value t275407[] = {add(X_113253, a2_113255), add(Y_113254, b_113256)}; invoke(t275406, NM(276), SITE(182982), t275407, uint32_t(2)); }); }) : ({ const Value t275408 = x_113094; ({ const Value t275409[] = {add(X_113253, a2_113255), add(Y_113254, b_113256)}; invoke(t275408, NM(326), SITE(182983), t275409, uint32_t(2)); }); }));
}
// constructor 168967
Value w19903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_113786 = c[0]; Value t276544 = c[1]; if (t276544.undef()) t276544 = Value(function(w19904, "get", 0, {}, 2)); Value get_113787 = t276544; 
(void)({ const Value t276545 = h4_113786; set(self, NM(140), t276545, SITE(183945)); t276545; });
(void)({ const Value t276546 = get_113787; set(self, NM(75), t276546, SITE(183946)); t276546; });
(void)({ const Value t276548 = ({ Obj* t276547 = object(1); copyInto(t276547, G.STD_5589); Value{t276547}; }); set(self, NM(16), t276548, SITE(183947)); t276548; });
(void)({ const Value t276549 = TX(307); set(self, NM(659), t276549, SITE(183948)); t276549; });
(void)({ const double t276550 = 1.0; set(self, NM(747), Value(t276550), SITE(183949)); t276550; });
(void)({ const double t276551 = 0.06; set(self, NM(2360), Value(t276551), SITE(183950)); t276551; });
(void)({ const Value t276552 = Value(object()); set(self, NM(1305), t276552, SITE(183951)); t276552; });
(void)({ const Value t276553 = Value(object()); set(self, NM(296), t276553, SITE(183952)); t276553; });
(void)({ const Value t276554 = Value(object()); set(self, NM(723), t276554, SITE(183953)); t276554; });
(void)({ const Value t276555 = Value(object()); set(self, NM(993), t276555, SITE(183954)); t276555; });
(void)({ const Value t276556 = Value(object()); set(self, NM(282), t276556, SITE(183955)); t276556; });
(void)({ const Value t276557 = Value(object()); set(self, NM(4264), t276557, SITE(183956)); t276557; });
(void)({ const Value t276558 = made(SHAPE(2771), {Value(true), Value(true)}); set(self, NM(4265), t276558, SITE(183957)); t276558; });
(void)({ const double t276559 = 0.0; set(self, NM(4266), Value(t276559), SITE(183958)); t276559; });
return self;
}
// function 169574
Value w19961(const Call& c) { Globals& G = *now_; (void)c;   const Value p0_113975 = c.fn->held_()[0];  Value p_113976 = c[0]; 
Value e_113977 = ({ const Value t277227[] = {p_113976}; call(p0_113975, undefined, t277227, uint32_t(1)); });
{ double k_113978 = 0.0;
for (; truthy(({ const bool t277232 = (k_113978 < 24.0); !t277232 ? Value(t277232) : ({ const Value t277231 = ({ const Value t277229 = G.NOT_5616; ({ const Value t277230[] = {Value(toStr(element(e_113977, 0.0)))}; invoke(t277229, NM(72), SITE(184521), t277230, uint32_t(1)); }); }); truthy(t277231) ? t277231 : Value(equal(Value(kindOf(element(e_113977, 0.0))), TX(1960))); }); })); (k_113978 = (k_113978 + 1.0))) {
(void)(e_113977 = ({ const Value t277233[] = {p_113976}; call(p0_113975, undefined, t277233, uint32_t(1)); }));
} }
return (truthy(({ const Value t277236 = ({ const Value t277234 = G.NOT_5616; ({ const Value t277235[] = {Value(toStr(element(e_113977, 0.0)))}; invoke(t277234, NM(72), SITE(184522), t277235, uint32_t(1)); }); }); truthy(t277236) ? t277236 : Value(equal(Value(kindOf(element(e_113977, 0.0))), TX(1960))); })) ? listed({TX(139), Value(1.0), Value(1.0)}) : e_113977);
}
// stand 170121
Value w20000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114179 = c[0]; Value slot_114180 = c[1]; Value longest2_114181 = c[2]; 
Value X_114182 = get(self, NM(1556), SITE(185335)); Value g_114183 = (truthy(get(get(X_114182, NM(1830), SITE(185339)), NM(2231), SITE(185340))) ? ({ const Value t277936 = get(X_114182, NM(1830), SITE(185336)); ({ const Value t277937[] = {slot_114180, get(b_114179, NM(85), SITE(185337)), longest2_114181}; invoke(t277936, NM(2231), SITE(185338), t277937, uint32_t(3)); }); }) : null); Value h4_114184 = (truthy(g_114183) ? made(SHAPE(33), {Value(({ Value t277938 = get(g_114183, NM(103), SITE(185341)); (num(t277938) - num(get(X_114182, NM(486), SITE(185342)))); })), get(g_114183, NM(8), SITE(185343))}) : ({ const Value t277939[] = {X_114182, slot_114180, get(b_114179, NM(85), SITE(185344)), longest2_114181}; call(G.gridOf_5608, undefined, t277939, uint32_t(4)); }));
(void)({ const Value t277942 = ({ const Value t277941 = ({ Value t277940 = get(X_114182, NM(486), SITE(185345)); add(t277940, get(h4_114184, NM(7), SITE(185346))); }); set(b_114179, NM(2039), t277941, SITE(185347)); t277941; }); set(b_114179, NM(103), t277942, SITE(185348)); t277942; });
(void)({ const Value t277944 = ({ const Value t277943 = get(h4_114184, NM(8), SITE(185349)); set(b_114179, NM(865), t277943, SITE(185350)); t277943; }); set(b_114179, NM(8), t277944, SITE(185351)); t277944; });
(void)({ const Value t277945 = get(b_114179, NM(8), SITE(185352)); set(b_114179, NM(792), t277945, SITE(185353)); t277945; });
(void)({ const double t277946 = (less(get(b_114179, NM(8), SITE(185354)), Value(1.8), 1) ? 1.0 : 0.0); set(b_114179, NM(776), Value(t277946), SITE(185355)); t277946; });
(void)({ const Value t277947 = slot_114180; set(b_114179, NM(1747), t277947, SITE(185356)); t277947; });
return undefined;
}
// function 170493
Value w20021(const Call& c) { (void)c;     Value r4_114310 = c[0]; 
return get(r4_114310, NM(1062), SITE(185952));
}
// log 171295
Value w20104(const Call& c) { (void)c;     Value x_114392 = c[0]; Value k_114393 = c[1]; 
return glue({TX(15182), (equal(k_114393, TX(15165)) ? TX(15183) : TX(15184)), (truthy(get(get(x_114392, NM(116), SITE(186032)), NM(845), SITE(186033))) ? TX(15185) : TX(2))});
}
// ask 171624
Value w20206(const Call& c) { (void)c;     Value x_114483 = c[0]; 
return (truthy(get(get(x_114483, NM(116), SITE(186117)), NM(1898), SITE(186118))) ? listed({TX(15584), listed({listed({TX(265), TX(15585), TX(15586)}), listed({TX(3142), TX(15587), TX(15588)})})}) : null);
}
// ask 171672
Value w20215(const Call& c) { (void)c;     Value x_114493 = c[0]; 
return listed({TX(15628), listed({listed({TX(14302), TX(15629), TX(15630)}), listed({TX(3556), TX(15631), TX(15632)})})});
}
// foreign 172565
Value w20352(const Call& c) { (void)c;     Value e_114666 = c[0]; Value car3_114667 = c[1]; 
return Value(!!truthy(({ const Value t278695 = ({ const Value t278694 = get(car3_114667, NM(2167), SITE(186382)); truthy(t278694) ? t278694 : ({ Value t278692; t278692 = ({ const Value t278693 = e_114666; if (t278693.none()) goto L278691; get(t278693, NM(87), SITE(186383)); }); L278691: t278692; }); }); truthy(t278695) ? t278695 : Value(!less(get(car3_114667, NM(80), SITE(186384)), Value(0.0), 3)); })));
}
// note 172702
Value w20377(const Call& c) { (void)c;     Value s2_114703 = c[0]; Value text2_114704 = c[1]; Value t278765 = c[2]; if (t278765.undef()) t278765 = TX(2); Value tone3_114705 = t278765; 
(void)({ const Value t278766 = get(s2_114703, NM(2278), SITE(186422)); ({ const Value t278767[] = {made(SHAPE(2810), {get(s2_114703, NM(678), SITE(186423)), get(s2_114703, NM(2121), SITE(186424)), text2_114704, tone3_114705})}; invoke(t278766, NM(2), SITE(186425), t278767, uint32_t(1)); }); });
if (less(lengthOf(get(s2_114703, NM(2278), SITE(186426)), SITE(186427)), Value(900.0), 1)) {
(void)({ const Value t278768 = get(s2_114703, NM(2278), SITE(186428)); invoke(t278768, NM(224), SITE(186429), nullptr, uint32_t(0)); });
}
return undefined;
}
// plus 172717
Value w20381(const Call& c) { Globals& G = *now_; (void)c;     Value v_114711 = c[0]; 
return ({ Value t278780 = (less(v_114711, Value(0.0), 1) ? TX(2973) : TX(2)); add(t278780, ({ const Value t278779[] = {v_114711}; call(G.money_5707, undefined, t278779, uint32_t(1)); })); });
}
// function 172821
Value w20410(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_114771 = c.fn->held_()[0]; const Value ground8_114772 = c.fn->held_()[1]; const Value car3_114770 = c.fn->held_()[2];  Value l_114773 = c[0]; 
return Value((((equal(get(l_114773, NM(550), SITE(186512)), dist_114771) && !truthy(get(l_114773, NM(126), SITE(186513)))) && equal(({ const Value t278884 = get(l_114773, NM(127), SITE(186514)); truthy(t278884) ? t278884 : TX(2); }), ground8_114772)) && ({ Value t278886 = get(l_114773, NM(103), SITE(186515)); equal(t278886, ({ const Value t278885[] = {car3_114770}; call(G.setting_5804, undefined, t278885, uint32_t(1)); })); })));
}
// sitPay 173380
Value w20508(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114942 = c[0]; 
if (equal(get(get(s2_114942, NM(244), SITE(186744)), NM(152), SITE(186745)), TX(3044))) {
return ({ const Value t279207 = G.W8_5973; ({ const Value t279208[] = {s2_114942}; invoke(t279207, NM(743), SITE(186746), t279208, uint32_t(1)); }); });
}
if (!equal(get(get(s2_114942, NM(244), SITE(186747)), NM(152), SITE(186748)), TX(3343))) {
return ({ const Value t279210 = ({ Value t279209 = G.SITPAY_5884; element(t279209, get(get(s2_114942, NM(244), SITE(186749)), NM(152), SITE(186750))); }); truthy(t279210) ? t279210 : Value(0.0); });
}
Value c2_114943 = ({ const Value t279211 = get(s2_114942, NM(1508), SITE(186751)); ({ const Value t279212[] = {Value(function(w20509, "", 1, {s2_114942}, 2))}; invoke(t279211, NM(208), SITE(186752), t279212, uint32_t(1)); }); });
return (truthy(c2_114943) ? ({ const Value t279213[] = {Value(f5767(c2_114943))}; call(G.round52_5708, undefined, t279213, uint32_t(1)); }) : Value(0.0));
}
// text 173392
Value w20526(const Call& c) { Globals& G = *now_; (void)c;     Value r4_114955 = c[0]; 
return glue({({ const Value t279226[] = {({ const Value t279227[] = {r4_114955}; call(G.he_5779, undefined, t279227, uint32_t(1)); })}; call(G.cap3_5781, undefined, t279226, uint32_t(1)); }), TX(15966), ({ const Value t279228[] = {r4_114955}; call(G.he_5779, undefined, t279228, uint32_t(1)); }), TX(15967)});
}
// ok 173398
Value w20536(const Call& c) { (void)c;      
return Value(true);
}
// title 173399
Value w20541(const Call& c) { (void)c;      
return TX(15978);
}
// ok 173407
Value w20568(const Call& c) { (void)c;     Value s2_114978 = c[0]; 
return ({ const Value t279272 = get(s2_114978, NM(1508), SITE(186808)); ({ const Value t279273[] = {Value(function(w20569, "", 1, {s2_114978}, 2))}; invoke(t279272, NM(73), SITE(186809), t279273, uint32_t(1)); }); });
}
// stop 173517
Value w20590(const Call& c) { (void)c;     Value why_114999 = c[0]; 
throw Thrown{({ const Value t279309[] = {why_114999}; construct(global(NM(1611), SITE(186838)), t279309, uint32_t(1)); })};
}
// function 173607
Value w20614(const Call& c) { (void)c;   const Value f3_115051 = c.fn->held_()[0];  Value y_115053 = c[0]; 
return Value(equal(get(y_115053, NM(116), SITE(186972)), f3_115051));
}
// tripFuel 174494
Value w20725(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115350 = c[0]; Value car3_115351 = c[1]; 
return (!equal(get(q2_115350, NM(576), SITE(187848)), TX(3235)) ? Value(0.0) : ({ const Value t280634 = ({ Value t280633 = made(SHAPE(2835), {Value(40.0), Value(35.0), Value(5.0)}); element(t280633, get(({ Value t280632 = G.CARS6_5718; element(t280632, get(car3_115351, NM(495), SITE(187846))); }), NM(83), SITE(187847))); }); truthy(t280634) ? t280634 : Value(10.0); }));
}
// function 175497
Value w20780(const Call& c) { (void)c;   const Value s2_115460 = c.fn->held_()[0]; const Value x_115468 = c.fn->held_()[1];  Value r4_115469 = c[0]; 
Value m3_115470 = f5868(s2_115460, get(x_115468, NM(152), SITE(188201)), r4_115469);
return Value((!truthy(get(m3_115470, NM(442), SITE(188202))) || !truthy(({ const Value t280963 = regex(TX(16304), ""); ({ const Value t280964[] = {get(m3_115470, NM(442), SITE(188203))}; invoke(t280963, NM(72), SITE(188204), t280964, uint32_t(1)); }); }))));
}
// function 175579
Value w20810(const Call& c) { (void)c;     Value x_115553 = c[0]; 
return element(get(x_115553, NM(2168), SITE(188667)), 0.0);
}
// garage 175596
Value w20837(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115591 = c[0]; Value id_115592 = c[1]; 
Value g_115593 = Value(array());
if ((looseEqual(id_115592, null) || !truthy(({ const Value t281530[] = {s2_115591, id_115592}; call(G.own8_5822, undefined, t281530, uint32_t(2)); })))) {
{
for (Walk t281531(get(s2_115591, NM(1508), SITE(188759))); t281531.next();) { Value c3_115603 = t281531.now();
(void)({ const Value t281532 = g_115593; ({ const Value t281533[] = {made(SHAPE(2874), {TX(2743), get(c3_115603, NM(495), SITE(188760)), ({ const Value t281534[] = {s2_115591, c3_115603}; call(G.asLeft_5970, undefined, t281534, uint32_t(2)); }), ({ const Value t281535[] = {get(c3_115603, NM(495), SITE(188761))}; call(G.ours2_5727, undefined, t281535, uint32_t(1)); }), ({ const Value t281536[] = {c3_115603}; call(G.coatOf2_5797, undefined, t281536, uint32_t(1)); }), (({ Value t281541 = get(c3_115603, NM(143), SITE(188774)); less(t281541, ({ const Value t281540[] = {s2_115591}; call(G.stamp2_5821, undefined, t281540, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t281538 = ({ const Value t281537 = get(c3_115603, NM(1951), SITE(188762)); !truthy(t281537) ? t281537 : Value(!truthy(get(c3_115603, NM(293), SITE(188763)))); }); !truthy(t281538) ? t281538 : Value(!truthy(get(c3_115603, NM(1620), SITE(188764)))); })) ? TX(16503) : TX(3949)) : (truthy(get(c3_115603, NM(2133), SITE(188773))) ? TX(3950) : (truthy(get(c3_115603, NM(2146), SITE(188772))) ? ((less(get(c3_115603, NM(2000), SITE(188765)), Value(0.0), 1) && less(get(c3_115603, NM(2007), SITE(188766)), Value(0.0), 1)) ? TX(16504) : TX(16505)) : glue({get(({ Value t281539 = G.CARS6_5718; element(t281539, get(c3_115603, NM(495), SITE(188767))); }), NM(678), SITE(188768)), TX(3038), (truthy(get(c3_115603, NM(293), SITE(188771))) ? glue({get(c3_115603, NM(293), SITE(188769)), TX(3774), (less(get(c3_115603, NM(293), SITE(188770)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(16506)), TX(16507)})))), listed({({ const Value t281542[] = {TX(16508), (equal(({ Value t281544; t281544 = ({ const Value t281545 = get(c3_115603, NM(2133), SITE(188777)); if (t281545.none()) goto L281543; get(t281545, NM(478), SITE(188778)); }); L281543: t281544; }), TX(3019)) ? listed({TX(1563), Value(toStr(get(c3_115603, NM(80), SITE(188775))))}) : listed({TX(637), get(c3_115603, NM(80), SITE(188776))}))}; call(G.go_5965, undefined, t281542, uint32_t(2)); })})})}; invoke(t281532, NM(2), SITE(188779), t281533, uint32_t(1)); }); });
}
(void)({ const Value t281546 = g_115593; ({ const Value t281547[] = {made(SHAPE(2875), {Value(1.0), TX(16509), ({ const Value t281556 = ({ const Value t281554 = ({ const Value t281552 = ({ const Value t281550 = ({ const Value t281548 = global(NM(50), SITE(188780)); ({ const Value t281549[] = {G.GEAR_5823}; invoke(t281548, NM(112), SITE(188781), t281549, uint32_t(1)); }); }); ({ const Value t281551[] = {Value(function(w20838, "", 1, {s2_115591}, 2))}; invoke(t281550, NM(70), SITE(188782), t281551, uint32_t(1)); }); }); ({ const Value t281553[] = {Value(function(w20839, "", 1, {}, 2))}; invoke(t281552, NM(16), SITE(188783), t281553, uint32_t(1)); }); }); ({ const Value t281555[] = {TX(2834)}; invoke(t281554, NM(17), SITE(188784), t281555, uint32_t(1)); }); }); truthy(t281556) ? t281556 : TX(16510); }), ({ const Value t281561 = ({ const Value t281559 = ({ const Value t281557 = global(NM(50), SITE(188785)); ({ const Value t281558[] = {G.GEAR_5823}; invoke(t281557, NM(112), SITE(188786), t281558, uint32_t(1)); }); }); ({ const Value t281560[] = {Value(function(w20840, "", 1, {s2_115591}, 2))}; invoke(t281559, NM(70), SITE(188787), t281560, uint32_t(1)); }); }); ({ const Value t281562[] = {Value(function(w20841, "", 1, {}, 2))}; invoke(t281561, NM(16), SITE(188788), t281562, uint32_t(1)); }); })})}; invoke(t281546, NM(2), SITE(188789), t281547, uint32_t(1)); }); });
(void)({ const Value t281563 = g_115593; ({ Arr* t281564 = array(1); spread(t281564, ({ const Value t281565 = G.W8_5973; ({ const Value t281566[] = {s2_115591}; invoke(t281565, NM(1080), SITE(188790), t281566, uint32_t(1)); }); })); const Value t281564r = invoke(t281563, NM(2), SITE(188791), t281564->a, uint32_t(t281564->n)); keep(t281564); t281564r; }); });
if (!truthy(lengthOf(get(s2_115591, NM(1508), SITE(188792)), SITE(188793)))) {
(void)({ const Value t281567 = g_115593; ({ const Value t281568[] = {made(SHAPE(848), {TX(16511), TX(16512), listed({({ const Value t281569[] = {TX(16361), listed({TX(3945)})}; call(G.go_5965, undefined, t281569, uint32_t(2)); })})})}; invoke(t281567, NM(1181), SITE(188794), t281568, uint32_t(1)); }); });
}
return made(SHAPE(2876), {TX(637), TX(16513), g_115593, G.SCREENS_5967});
}
}
if (truthy(get(({ const Value t281570[] = {s2_115591, id_115592}; call(G.own8_5822, undefined, t281570, uint32_t(2)); }), NM(2146), SITE(188795)))) {
return ({ const Value t281571 = G.W8_5973; ({ const Value t281572[] = {s2_115591, ({ const Value t281573[] = {s2_115591, id_115592}; call(G.own8_5822, undefined, t281573, uint32_t(2)); })}; invoke(t281571, NM(2126), SITE(188796), t281572, uint32_t(2)); }); });
}
if (equal(({ Value t281575; t281575 = ({ const Value t281577 = get(({ const Value t281576[] = {s2_115591, id_115592}; call(G.own8_5822, undefined, t281576, uint32_t(2)); }), NM(2133), SITE(188797)); if (t281577.none()) goto L281574; get(t281577, NM(478), SITE(188798)); }); L281574: t281575; }), TX(3019))) {
return ({ const Value t281578 = G.W8_5973; ({ const Value t281579[] = {s2_115591, Value(toStr(id_115592))}; invoke(t281578, NM(2125), SITE(188799), t281579, uint32_t(2)); }); });
}
Value c2_115594 = ({ const Value t281580[] = {s2_115591, id_115592}; call(G.own8_5822, undefined, t281580, uint32_t(2)); }); Value k_115595 = ({ Value t281581 = G.CARS6_5718; element(t281581, get(c2_115594, NM(495), SITE(188800))); }); Value heard_115596 = ({ const Value t281582 = get(c2_115594, NM(2132), SITE(188801)); ({ const Value t281583[] = {Value(function(w20842, "", 1, {}, 2))}; invoke(t281582, NM(70), SITE(188802), t281583, uint32_t(1)); }); }); bool away3_115597 = ({ Value t281585 = get(c2_115594, NM(143), SITE(188803)); less(t281585, ({ const Value t281584[] = {s2_115591}; call(G.stamp2_5821, undefined, t281584, uint32_t(1)); }), 1); }); Value gone2_115598 = (away3_115597 ? ({ const Value t281586[] = {s2_115591, c2_115594}; call(G.whoHas_5971, undefined, t281586, uint32_t(2)); }) : (truthy(get(c2_115594, NM(2133), SITE(188804))) ? TX(3287) : TX(2))); Value jobs_115599 = ({ const Value t281592 = ({ Arr* t281587 = array(8); spread(t281587, ({ const Value t281590 = ({ const Value t281588 = heard_115596; ({ const Value t281589[] = {Value(function(w20843, "", 1, {}, 2))}; invoke(t281588, NM(70), SITE(188805), t281589, uint32_t(1)); }); }); ({ const Value t281591[] = {Value(function(w20844, "", 1, {}, 2))}; invoke(t281590, NM(16), SITE(188806), t281591, uint32_t(1)); }); })); t281587->push(TX(3527)); t281587->push(TX(3518)); t281587->push(TX(3517)); t281587->push(TX(178)); t281587->push(TX(3006)); spread(t281587, (truthy(get(k_115595, NM(2136), SITE(188807))) ? listed({TX(2875)}) : Value(array()))); spread(t281587, (less(get(c2_115594, NM(6), SITE(188808)), Value(80.0), 0) ? listed({TX(120)}) : Value(array()))); Value{t281587}; }); ({ const Value t281593[] = {Value(function(w20845, "", 1, {c2_115594, k_115595}, 2))}; invoke(t281592, NM(70), SITE(188809), t281593, uint32_t(1)); }); });
(void)({ const Value t281594 = g_115593; ({ const Value t281595[] = {made(SHAPE(848), {TX(16459), (truthy(lengthOf(heard_115596, SITE(188813))) ? ({ const Value t281598 = ({ const Value t281596 = heard_115596; ({ const Value t281597[] = {Value(function(w20846, "", 1, {s2_115591, c2_115594}, 2))}; invoke(t281596, NM(16), SITE(188810), t281597, uint32_t(1)); }); }); ({ const Value t281599[] = {TX(67)}; invoke(t281598, NM(17), SITE(188811), t281599, uint32_t(1)); }); }) : (truthy(get(c2_115594, NM(2141), SITE(188812))) ? TX(16514) : TX(16515))), listed({({ const Value t281600[] = {TX(16516), listed({TX(625), get(c2_115594, NM(80), SITE(188814))}), made(SHAPE(854), {Value(1.0), (less(({ const Value t281601 = get(c2_115594, NM(2186), SITE(188815)); truthy(t281601) ? t281601 : Value(0.0); }), Value(70.0), 3) ? TX(16517) : TX(16518)), gone2_115598})}; call(G.ch_5964, undefined, t281600, uint32_t(3)); }), ({ const Value t281602[] = {TX(16519), listed({TX(2582), get(c2_115594, NM(80), SITE(188816)), TX(3158)}), made(SHAPE(853), {Value(50.0), TX(16520), gone2_115598})}; call(G.ch_5964, undefined, t281602, uint32_t(3)); }), ({ const Value t281603[] = {TX(16521), listed({TX(2582), get(c2_115594, NM(80), SITE(188817)), TX(3160)}), made(SHAPE(853), {Value(140.0), TX(16522), gone2_115598})}; call(G.ch_5964, undefined, t281603, uint32_t(3)); }), ({ const Value t281604[] = {TX(3176), listed({TX(3010), get(c2_115594, NM(80), SITE(188818))}), made(SHAPE(856), {Value(200.0), Value(1.0), glue({TX(16523), (truthy(get(k_115595, NM(2136), SITE(188819))) ? TX(16524) : TX(16525)), TX(16526)}), (truthy(({ const Value t281605[] = {s2_115591, c2_115594}; call(G.ready6_5819, undefined, t281605, uint32_t(2)); })) ? TX(2) : (away3_115597 ? gone2_115598 : TX(3421)))})}; call(G.ch_5964, undefined, t281604, uint32_t(3)); })})})}; invoke(t281594, NM(2), SITE(188820), t281595, uint32_t(1)); }); });
if (truthy(({ const Value t281608 = ({ const Value t281606[] = {s2_115591, c2_115594}; call(G.ready6_5819, undefined, t281606, uint32_t(2)); }); !truthy(t281608) ? t281608 : ({ const Value t281607[] = {get(c2_115594, NM(495), SITE(188821))}; call(G.roadable_5794, undefined, t281607, uint32_t(1)); }); }))) {
(void)({ const Value t281609 = g_115593; ({ const Value t281610[] = {made(SHAPE(845), {TX(2), listed({made(SHAPE(2877), {TX(3174), listed({TX(3062), get(c2_115594, NM(80), SITE(188822))}), (less(get(c2_115594, NM(1620), SITE(188824)), Value(800.0), 0) ? glue({TX(16527), ({ const Value t281611[] = {get(c2_115594, NM(495), SITE(188823)), TX(3533), TX(3534)}; call(G.by2_5735, undefined, t281611, uint32_t(3)); }), TX(16528)}) : TX(16529))})})})}; invoke(t281609, NM(2), SITE(188825), t281610, uint32_t(1)); }); });
}
if (truthy(get(c2_115594, NM(2133), SITE(188826)))) {
(void)({ const Value t281612 = g_115593; ({ const Value t281613[] = {made(SHAPE(848), {TX(3147), glue({get(({ const Value t281614[] = {get(get(c2_115594, NM(2133), SITE(188827)), NM(478), SITE(188828)), get(c2_115594, NM(495), SITE(188829))}; call(G.jobOf_5751, undefined, t281614, uint32_t(2)); }), NM(91), SITE(188830)), TX(3038), get(get(c2_115594, NM(2133), SITE(188831)), NM(12), SITE(188832)), TX(3222), (less(get(get(c2_115594, NM(2133), SITE(188833)), NM(12), SITE(188834)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3137)}), listed({({ const Value t281615[] = {TX(3138), listed({TX(3139), get(c2_115594, NM(80), SITE(188835))}), made(SHAPE(2878), {Value(1.0)})}; call(G.ch_5964, undefined, t281615, uint32_t(3)); })})})}; invoke(t281612, NM(2), SITE(188836), t281613, uint32_t(1)); }); });
}
(void)({ const Value t281616 = g_115593; ({ Arr* t281617 = array(1); spread(t281617, ({ const Value t281618 = G.W8_5973; ({ const Value t281619[] = {s2_115591, c2_115594}; invoke(t281618, NM(1073), SITE(188837), t281619, uint32_t(2)); }); })); const Value t281617r = invoke(t281616, NM(2), SITE(188838), t281617->a, uint32_t(t281617->n)); keep(t281617); t281617r; }); });
for (Walk t281620(jobs_115599); t281620.next();) { Value j_115613 = t281620.now();
{
Value w_115614 = ({ const Value t281625 = ({ const Value t281623 = ({ const Value t281621 = global(NM(50), SITE(188839)); ({ const Value t281622[] = {G.HANDS_5752}; invoke(t281621, NM(112), SITE(188840), t281622, uint32_t(1)); }); }); ({ const Value t281624[] = {Value(function(w20847, "", 1, {s2_115591, c2_115594, j_115613}, 2))}; invoke(t281623, NM(16), SITE(188841), t281624, uint32_t(1)); }); }); ({ const Value t281626[] = {Value(function(w20848, "", 1, {}, 2))}; invoke(t281625, NM(70), SITE(188842), t281626, uint32_t(1)); }); });
(void)({ const Value t281627 = g_115593; ({ const Value t281628[] = {made(SHAPE(2879), {Value(1.0), glue({TX(16530), ({ const Value t281629[] = {({ const Value t281630 = global(NM(14), SITE(188843)); ({ Arr* t281631 = array(1); spread(t281631, ({ const Value t281632 = w_115614; ({ const Value t281633[] = {Value(function(w20849, "", 1, {}, 2))}; invoke(t281632, NM(16), SITE(188844), t281633, uint32_t(1)); }); })); const Value t281631r = invoke(t281630, NM(134), SITE(188845), t281631->a, uint32_t(t281631->n)); keep(t281631); t281631r; }); })}; call(G.money_5707, undefined, t281629, uint32_t(1)); })}), get(({ const Value t281634[] = {j_115613, get(c2_115594, NM(495), SITE(188846))}; call(G.jobOf_5751, undefined, t281634, uint32_t(2)); }), NM(91), SITE(188847)), glue({(truthy(element(G.JOBS_5888, j_115613)) ? get(({ const Value t281635[] = {j_115613, get(c2_115594, NM(495), SITE(188848))}; call(G.jobOf_5751, undefined, t281635, uint32_t(2)); }), NM(1833), SITE(188849)) : ({ const Value t281640 = ({ const Value t281638 = listed({get(({ const Value t281636[] = {j_115613, get(c2_115594, NM(495), SITE(188850))}; call(G.faultOf_5750, undefined, t281636, uint32_t(2)); }), NM(186), SITE(188851)), get(({ const Value t281637[] = {j_115613, get(c2_115594, NM(495), SITE(188852))}; call(G.faultOf_5750, undefined, t281637, uint32_t(2)); }), NM(1833), SITE(188853))}); ({ const Value t281639[] = {global(NM(332), SITE(188854))}; invoke(t281638, NM(70), SITE(188855), t281639, uint32_t(1)); }); }); ({ const Value t281641[] = {TX(67)}; invoke(t281640, NM(17), SITE(188856), t281641, uint32_t(1)); }); })), (({ Value t281646 = ({ const Value t281642 = global(NM(14), SITE(188857)); ({ Arr* t281643 = array(1); spread(t281643, ({ const Value t281644 = w_115614; ({ const Value t281645[] = {Value(function(w20850, "", 1, {}, 2))}; invoke(t281644, NM(16), SITE(188858), t281645, uint32_t(1)); }); })); const Value t281643r = invoke(t281642, NM(134), SITE(188859), t281643->a, uint32_t(t281643->n)); keep(t281643); t281643r; }); }); less(t281646, Value(f5767(c2_115594)), 1); }) ? TX(16531) : TX(2))}), ({ const Value t281647 = w_115614; ({ const Value t281648[] = {Value(function(w20851, "", 1, {c2_115594, j_115613}, 2))}; invoke(t281647, NM(16), SITE(188860), t281648, uint32_t(1)); }); })})}; invoke(t281627, NM(2), SITE(188861), t281628, uint32_t(1)); }); });
}
}
(void)({ const Value t281649 = g_115593; ({ const Value t281650[] = {made(SHAPE(2879), {Value(1.0), glue({Value(Jround(num(get(get(c2_115594, NM(1844), SITE(188862)), NM(12), SITE(188863))))), TX(16532)}), TX(2846), glue({({ const Value t281651[] = {get(c2_115594, NM(495), SITE(188864)), get(get(c2_115594, NM(1844), SITE(188865)), NM(83), SITE(188866))}; call(G.tyreName_5738, undefined, t281651, uint32_t(2)); }), TX(2883)}), ({ Arr* t281652 = array(2); spread(t281652, ({ const Value t281653 = get(c2_115594, NM(1080), SITE(188867)); ({ const Value t281654[] = {Value(function(w20852, "", 2, {c2_115594}, 2))}; invoke(t281653, NM(16), SITE(188868), t281654, uint32_t(1)); }); })); spread(t281652, ({ const Value t281656 = ({ const Value t281655[] = {get(c2_115594, NM(495), SITE(188869))}; call(G.kindsFor_5739, undefined, t281655, uint32_t(1)); }); ({ const Value t281657[] = {Value(function(w20853, "", 1, {c2_115594}, 2))}; invoke(t281656, NM(16), SITE(188870), t281657, uint32_t(1)); }); })); Value{t281652}; })})}; invoke(t281649, NM(2), SITE(188871), t281650, uint32_t(1)); }); });
{
Value l_115624 = ({ const Value t281658[] = {get(c2_115594, NM(495), SITE(188872))}; call(G.hornsFor_5836, undefined, t281658, uint32_t(1)); }); Value now5_115625 = ({ const Value t281659[] = {({ const Value t281660[] = {c2_115594}; call(G.hornOf_5835, undefined, t281660, uint32_t(1)); })}; call(G.hornAt_5834, undefined, t281659, uint32_t(1)); }); Value off3_115626 = gone2_115598;
if (truthy(lengthOf(l_115624, SITE(188873)))) {
(void)({ const Value t281661 = g_115593; ({ const Value t281662[] = {made(SHAPE(2879), {Value(1.0), (truthy(now5_115625) ? get(now5_115625, NM(91), SITE(188874)) : get(({ const Value t281663[] = {get(c2_115594, NM(495), SITE(188875))}; call(G.builtHorn_5837, undefined, t281663, uint32_t(1)); }), NM(91), SITE(188876))), TX(16533), (truthy(now5_115625) ? get(now5_115625, NM(742), SITE(188877)) : get(({ const Value t281664[] = {get(c2_115594, NM(495), SITE(188878))}; call(G.builtHorn_5837, undefined, t281664, uint32_t(1)); }), NM(39), SITE(188879))), ({ Arr* t281665 = array(2); spread(t281665, (truthy(now5_115625) ? listed({({ const Value t281666[] = {glue({TX(16534), ({ const Value t281667[] = {get(now5_115625, NM(91), SITE(188880))}; call(G.low6_5782, undefined, t281667, uint32_t(1)); })}), listed({TX(16535), get(c2_115594, NM(80), SITE(188881))}), made(SHAPE(2880), {get(now5_115625, NM(126), SITE(188882)), TX(16536), off3_115626})}; call(G.ch_5964, undefined, t281666, uint32_t(3)); })}) : Value(array()))); spread(t281665, ({ const Value t281672 = ({ const Value t281670 = ({ const Value t281668 = l_115624; ({ const Value t281669[] = {Value(function(w20854, "", 1, {now5_115625}, 2))}; invoke(t281668, NM(70), SITE(188883), t281669, uint32_t(1)); }); }); ({ const Value t281671[] = {Value(function(w20855, "", 2, {s2_115591}, 2))}; invoke(t281670, NM(78), SITE(188884), t281671, uint32_t(1)); }); }); ({ const Value t281673[] = {Value(function(w20856, "", 1, {s2_115591, c2_115594, off3_115626}, 2))}; invoke(t281672, NM(16), SITE(188885), t281673, uint32_t(1)); }); })); Value{t281665}; })})}; invoke(t281661, NM(2), SITE(188886), t281662, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_115594, NM(2167), SITE(188887)))) {
(void)({ const Value t281674 = g_115593; ({ const Value t281675[] = {made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(16537), listed({TX(557), get(c2_115594, NM(80), SITE(188888))}), glue({TX(16538), get(({ const Value t281676[] = {get(c2_115594, NM(495), SITE(188889)), ({ const Value t281677[] = {c2_115594}; call(G.coatOf2_5797, undefined, t281677, uint32_t(1)); })}; call(G.paintOf_378, undefined, t281676, uint32_t(2)); }), NM(126), SITE(188890)), TX(16539), ({ const Value t281678[] = {({ const Value t281679[] = {get(c2_115594, NM(495), SITE(188891)), TX(1788)}; call(G.sprayPrice_5798, undefined, t281679, uint32_t(2)); })}; call(G.money_5707, undefined, t281678, uint32_t(1)); }), TX(2883)}), gone2_115598})})})}; invoke(t281674, NM(2), SITE(188892), t281675, uint32_t(1)); }); });
}
(void)({ const Value t281680 = g_115593; ({ const Value t281681[] = {made(SHAPE(2875), {Value(1.0), TX(16540), glue({(equal(get(c2_115594, NM(2140), SITE(188902)), Value(1.0)) ? ({ const Value t281682[] = {({ const Value t281692 = ({ Arr* t281683 = array(2); t281683->push(({ const Value t281684[] = {get(c2_115594, NM(495), SITE(188893)), (equal(({ const Value t281685[] = {get(c2_115594, NM(495), SITE(188894))}; call(G.bodyOf_127, undefined, t281685, uint32_t(1)); }), Value(12.0)) ? TX(16541) : TX(16542)), TX(16543)}; call(G.by2_5735, undefined, t281684, uint32_t(3)); })); spread(t281683, ({ const Value t281690 = ({ const Value t281688 = ({ const Value t281686 = global(NM(50), SITE(188895)); ({ const Value t281687[] = {G.PARTS2_5899}; invoke(t281686, NM(112), SITE(188896), t281687, uint32_t(1)); }); }); ({ const Value t281689[] = {Value(function(w20857, "", 1, {c2_115594}, 2))}; invoke(t281688, NM(70), SITE(188897), t281689, uint32_t(1)); }); }); ({ const Value t281691[] = {Value(function(w20858, "", 1, {}, 2))}; invoke(t281690, NM(16), SITE(188898), t281691, uint32_t(1)); }); })); Value{t281683}; }); ({ const Value t281693[] = {TX(2834)}; invoke(t281692, NM(17), SITE(188899), t281693, uint32_t(1)); }); })}; call(G.cap3_5781, undefined, t281682, uint32_t(1)); }) : glue({TX(16538), ({ const Value t281694[] = {({ const Value t281695[] = {get(c2_115594, NM(495), SITE(188900)), get(c2_115594, NM(2140), SITE(188901))}; call(G.finalName_5903, undefined, t281695, uint32_t(2)); })}; call(G.low6_5782, undefined, t281694, uint32_t(1)); })})), TX(2883), (truthy(get(c2_115594, NM(2050), SITE(188903))) ? TX(2) : TX(16544))}), ({ Arr* t281696 = array(3); spread(t281696, (!equal(get(k_115595, NM(83), SITE(188906)), TX(1613)) ? ({ const Value t281699 = ({ const Value t281697 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t281698[] = {Value(function(w20859, "", 1, {c2_115594}, 2))}; invoke(t281697, NM(70), SITE(188904), t281698, uint32_t(1)); }); }); ({ const Value t281700[] = {Value(function(w20860, "", 1, {c2_115594, gone2_115598}, 2))}; invoke(t281699, NM(206), SITE(188905), t281700, uint32_t(1)); }); }) : Value(array()))); spread(t281696, ({ const Value t281705 = ({ const Value t281703 = ({ const Value t281701 = global(NM(50), SITE(188907)); ({ const Value t281702[] = {G.PARTS2_5899}; invoke(t281701, NM(112), SITE(188908), t281702, uint32_t(1)); }); }); ({ const Value t281704[] = {Value(function(w20862, "", 1, {c2_115594}, 2))}; invoke(t281703, NM(70), SITE(188909), t281704, uint32_t(1)); }); }); ({ const Value t281706[] = {Value(function(w20863, "", 1, {c2_115594}, 2))}; invoke(t281705, NM(16), SITE(188910), t281706, uint32_t(1)); }); })); spread(t281696, (truthy(get(get(c2_115594, NM(798), SITE(188914)), NM(2289), SITE(188915))) ? listed({({ const Value t281707[] = {TX(16545), listed({TX(1259), get(c2_115594, NM(80), SITE(188911))}), made(SHAPE(853), {Value(90.0), glue({Value(Jround(((num(({ const Value t281708 = get(c2_115594, NM(908), SITE(188912)); truthy(t281708) ? t281708 : Value(0.0); })) / 5.0) * 100.0))), TX(16546)}), (less(get(c2_115594, NM(908), SITE(188913)), Value(5.0), 3) ? TX(16085) : TX(2))})}; call(G.ch_5964, undefined, t281707, uint32_t(3)); })}) : Value(array()))); Value{t281696}; })})}; invoke(t281680, NM(2), SITE(188916), t281681, uint32_t(1)); }); });
(void)({ const Value t281709 = g_115593; ({ const Value t281710[] = {made(SHAPE(2875), {Value(1.0), TX(16547), (!truthy(get(c2_115594, NM(829), SITE(188930))) ? TX(16548) : (truthy(({ const Value t281714 = get(get(c2_115594, NM(829), SITE(188923)), NM(2236), SITE(188924)); truthy(t281714) ? t281714 : Value(((!truthy(get(get(c2_115594, NM(829), SITE(188925)), NM(2236), SITE(188926))) && !truthy(get(get(c2_115594, NM(829), SITE(188927)), NM(1328), SITE(188928)))) && ({ Value t281713 = get(c2_115594, NM(2141), SITE(188929)); equal(t281713, ({ const Value t281712[] = {s2_115591}; call(G.stamp2_5821, undefined, t281712, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_115594, NM(829), SITE(188919)), NM(1328), SITE(188920))) ? (equal(get(get(c2_115594, NM(829), SITE(188917)), NM(152), SITE(188918)), TX(15140)) ? TX(16549) : TX(16550)) : TX(16551)) : glue({({ const Value t281711[] = {get(get(c2_115594, NM(829), SITE(188921)), NM(152), SITE(188922))}; call(G.cap3_5781, undefined, t281711, uint32_t(1)); }), TX(16552)}))), (equal(get(k_115595, NM(83), SITE(188932)), TX(1613)) ? Value(array()) : ({ const Value t281715 = listed({TX(15140), TX(14422)}); ({ const Value t281716[] = {Value(function(w20864, "", 1, {s2_115591, c2_115594}, 2))}; invoke(t281715, NM(206), SITE(188931), t281716, uint32_t(1)); }); }))})}; invoke(t281709, NM(2), SITE(188933), t281710, uint32_t(1)); }); });
if (truthy(({ const Value t281717 = get(get(c2_115594, NM(798), SITE(188934)), NM(2289), SITE(188935)); truthy(t281717) ? t281717 : get(get(c2_115594, NM(798), SITE(188936)), NM(2054), SITE(188937)); }))) {
(void)({ const Value t281718 = g_115593; ({ const Value t281719[] = {made(SHAPE(2861), {TX(16386), TX(16553), ({ const Value t281720[] = {c2_115594}; call(G.tuneLimits_5933, undefined, t281720, uint32_t(1)); }), ({ const Value t281721[] = {s2_115591, c2_115594}; call(G.dials_5947, undefined, t281721, uint32_t(2)); })})}; invoke(t281718, NM(2), SITE(188938), t281719, uint32_t(1)); }); });
}
Value et_115600 = ({ const Value t281722[] = {c2_115594}; call(G.expected_5815, undefined, t281722, uint32_t(1)); }); Value miss_115601 = ({ const Value t281723 = listed({TX(3362), TX(3361), TX(3364), TX(3363), TX(3365)}); ({ const Value t281724[] = {Value(function(w20866, "", 1, {c2_115594}, 2))}; invoke(t281723, NM(70), SITE(188939), t281724, uint32_t(1)); }); });
if (truthy(({ const Value t281725 = listed({TX(2743)}); ({ const Value t281726[] = {get(k_115595, NM(83), SITE(188940))}; invoke(t281725, NM(443), SITE(188941), t281726, uint32_t(1)); }); }))) {
(void)({ const Value t281727 = g_115593; ({ const Value t281728[] = {made(SHAPE(2875), {Value(1.0), TX(16554), glue({TX(16555), ({ const Value t281729[] = {et_115600}; call(G.sec5_5709, undefined, t281729, uint32_t(1)); }), TX(3793), ({ const Value t281736 = ({ const Value t281734 = ({ const Value t281732 = ({ const Value t281730 = global(NM(50), SITE(188942)); ({ const Value t281731[] = {get(c2_115594, NM(2059), SITE(188943))}; invoke(t281730, NM(112), SITE(188944), t281731, uint32_t(1)); }); }); ({ const Value t281733[] = {Value(function(w20867, "", 1, {}, 2))}; invoke(t281732, NM(16), SITE(188945), t281733, uint32_t(1)); }); }); ({ const Value t281735[] = {TX(2834)}; invoke(t281734, NM(17), SITE(188946), t281735, uint32_t(1)); }); }); truthy(t281736) ? t281736 : TX(16556); })}), ({ const Value t281737 = miss_115601; ({ const Value t281738[] = {Value(function(w20868, "", 1, {c2_115594}, 2))}; invoke(t281737, NM(16), SITE(188947), t281738, uint32_t(1)); }); })})}; invoke(t281727, NM(2), SITE(188948), t281728, uint32_t(1)); }); });
}
Value now4_115602 = ({ const Value t281739[] = {s2_115591, c2_115594}; call(G.asLeft_5970, undefined, t281739, uint32_t(2)); });
if (truthy(get(c2_115594, NM(2322), SITE(188949)))) {
(void)({ const Value t281740 = g_115593; ({ const Value t281741[] = {made(SHAPE(848), {TX(3180), ({ const Value t281742[] = {c2_115594}; call(G.NOTYOURS_5943, undefined, t281742, uint32_t(1)); }), Value(array())})}; invoke(t281740, NM(2), SITE(188950), t281741, uint32_t(1)); }); });
} else {
(void)({ const Value t281743 = g_115593; ({ const Value t281744[] = {made(SHAPE(2879), {Value(1.0), ({ const Value t281745[] = {({ const Value t281746[] = {now4_115602, ({ const Value t281747[] = {c2_115594}; call(G.dealer_5845, undefined, t281747, uint32_t(1)); })}; call(G.ofWorth_5847, undefined, t281746, uint32_t(2)); })}; call(G.money_5707, undefined, t281745, uint32_t(1)); }), TX(3180), ({ const Value t281757 = ({ const Value t281755 = listed({(less(({ const Value t281753[] = {c2_115594}; call(G.told3_5844, undefined, t281753, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16557), ({ const Value t281748[] = {Value(({ Value t281752 = ({ const Value t281749[] = {now4_115602, ({ const Value t281750[] = {c2_115594}; call(G.dealer_5845, undefined, t281750, uint32_t(1)); })}; call(G.ofWorth_5847, undefined, t281749, uint32_t(2)); }); (num(t281752) - num(({ const Value t281751[] = {now4_115602, Value(0.76)}; call(G.ofWorth_5847, undefined, t281751, uint32_t(2)); }))); }))}; call(G.money_5707, undefined, t281748, uint32_t(1)); }), TX(2883)}) : TX(2)), (truthy(({ const Value t281754[] = {c2_115594}; call(G.hornOf_5835, undefined, t281754, uint32_t(1)); })) ? TX(16558) : TX(2))}); ({ const Value t281756[] = {global(NM(332), SITE(188951))}; invoke(t281755, NM(70), SITE(188952), t281756, uint32_t(1)); }); }); ({ const Value t281758[] = {TX(67)}; invoke(t281757, NM(17), SITE(188953), t281758, uint32_t(1)); }); }), listed({({ const Value t281759[] = {TX(16559), listed({TX(4892), get(c2_115594, NM(80), SITE(188954))}), made(SHAPE(2843), {({ const Value t281760[] = {now4_115602, ({ const Value t281761[] = {c2_115594}; call(G.dealer_5845, undefined, t281761, uint32_t(1)); })}; call(G.ofWorth_5847, undefined, t281760, uint32_t(2)); }), TX(16560), (away3_115597 ? gone2_115598 : (truthy(get(c2_115594, NM(2133), SITE(188955))) ? TX(16042) : TX(2)))})}; call(G.ch_5964, undefined, t281759, uint32_t(3)); }), ({ const Value t281762[] = {TX(16561), listed({TX(16562), get(c2_115594, NM(80), SITE(188956))}), made(SHAPE(853), {Value(40.0), glue({TX(16563), ({ const Value t281766 = ({ const Value t281764 = ({ const Value t281763[] = {c2_115594}; call(G.advert_5846, undefined, t281763, uint32_t(1)); }); ({ const Value t281765[] = {Value(function(w20869, "", 1, {now4_115602}, 2))}; invoke(t281764, NM(16), SITE(188957), t281765, uint32_t(1)); }); }); ({ const Value t281767[] = {TX(3817)}; invoke(t281766, NM(17), SITE(188958), t281767, uint32_t(1)); }); }), TX(16564)}), (truthy(get(c2_115594, NM(2174), SITE(188960))) ? TX(3098) : (away3_115597 ? gone2_115598 : (truthy(get(c2_115594, NM(2133), SITE(188959))) ? TX(16042) : TX(2))))})}; call(G.ch_5964, undefined, t281762, uint32_t(3)); })})})}; invoke(t281743, NM(2), SITE(188961), t281744, uint32_t(1)); }); });
}
return made(SHAPE(2881), {TX(637), (equal(get(c2_115594, NM(83), SITE(188963)), TX(1613)) ? null : made(SHAPE(119), {({ const Value t281768 = get(c2_115594, NM(2186), SITE(188962)); truthy(t281768) ? t281768 : Value(0.0); })})), ({ const Value t281769[] = {get(c2_115594, NM(495), SITE(188964))}; call(G.ours2_5727, undefined, t281769, uint32_t(1)); }), glue({((away3_115597 && ({ Value t281784 = ({ Value t281782; t281782 = ({ const Value t281783 = get(c2_115594, NM(81), SITE(188971)); if (t281783.none()) goto L281781; element(t281783, 1.0); }); L281781: t281782; }); equal(t281784, get(c2_115594, NM(143), SITE(188972))); })) ? glue({TX(3224), element(({ const Value t281771 = get(({ Value t281770 = G.HANDS_5752; element(t281770, element(get(c2_115594, NM(81), SITE(188965)), 0.0)); }), NM(91), SITE(188966)); ({ const Value t281772[] = {TX(67)}; invoke(t281771, NM(20), SITE(188967), t281772, uint32_t(1)); }); }), 0.0), TX(16565), ((({ Value t281780 = get(c2_115594, NM(143), SITE(188970)); (num(t281780) - num(({ const Value t281779[] = {s2_115591}; call(G.stamp2_5821, undefined, t281779, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16566), ({ const Value t281778 = ({ Value t281775 = G.WORD2_5936; element(t281775, ({ Value t281774 = get(c2_115594, NM(143), SITE(188968)); (num(t281774) - num(({ const Value t281773[] = {s2_115591}; call(G.stamp2_5821, undefined, t281773, uint32_t(1)); }))); })); }); truthy(t281778) ? t281778 : Value(({ Value t281777 = get(c2_115594, NM(143), SITE(188969)); (num(t281777) - num(({ const Value t281776[] = {s2_115591}; call(G.stamp2_5821, undefined, t281776, uint32_t(1)); }))); })); }), TX(16567)}) : TX(16568)), TX(3038)}) : TX(2)), get(k_115595, NM(678), SITE(188973)), (truthy(get(c2_115594, NM(2149), SITE(188975))) ? glue({TX(2834), ({ const Value t281785[] = {get(c2_115594, NM(2149), SITE(188974))}; call(G.kms_5962, undefined, t281785, uint32_t(1)); })}) : TX(2)), TX(3038), (truthy(get(c2_115594, NM(293), SITE(188978))) ? glue({get(c2_115594, NM(293), SITE(188976)), TX(3774), (less(get(c2_115594, NM(293), SITE(188977)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16507)}) : TX(16569)), (truthy(({ const Value t281789 = ({ const Value t281788[] = {get(c2_115594, NM(495), SITE(188980))}; call(G.roadable_5794, undefined, t281788, uint32_t(1)); }); !truthy(t281789) ? t281789 : Value(!truthy(get(c2_115594, NM(2167), SITE(188981)))); })) ? glue({TX(67), get(({ Value t281787 = G.FEEL2_5838; element(t281787, ({ const Value t281786[] = {c2_115594}; call(G.feelAt_5839, undefined, t281786, uint32_t(1)); })); }), NM(91), SITE(188979)), TX(2883)}) : TX(2)), TX(67), ((less(get(c2_115594, NM(1620), SITE(188983)), Value(800.0), 0) && !({ Value t281791 = get(c2_115594, NM(143), SITE(188984)); less(t281791, ({ const Value t281790[] = {s2_115591}; call(G.stamp2_5821, undefined, t281790, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_115594, NM(1620), SITE(188982)))))), TX(3425)}) : TX(2))}), get(c2_115594, NM(495), SITE(188985)), ({ const Value t281792[] = {c2_115594}; call(G.coatOf2_5797, undefined, t281792, uint32_t(1)); }), f5896(s2_115591, c2_115594), (truthy(({ const Value t281793[] = {s2_115591, c2_115594}; call(G.ready6_5819, undefined, t281793, uint32_t(2)); })) ? get(c2_115594, NM(80), SITE(188986)) : null), TX(16570), ({ Arr* t281794 = array(8); t281794->push(listed({TX(2813), (truthy(get(c2_115594, NM(288), SITE(188989))) ? TX(305) : (truthy(get(c2_115594, NM(687), SITE(188988))) ? TX(16571) : ({ const Value t281795[] = {get(now4_115602, NM(2000), SITE(188987))}; call(G.cond_5963, undefined, t281795, uint32_t(1)); })))})); t281794->push(listed({TX(2831), ({ const Value t281796[] = {get(now4_115602, NM(2007), SITE(188990))}; call(G.cond_5963, undefined, t281796, uint32_t(1)); })})); t281794->push(listed({TX(5161), ({ const Value t281797[] = {get(now4_115602, NM(2137), SITE(188991))}; call(G.cond_5963, undefined, t281797, uint32_t(1)); })})); spread(t281794, (truthy(get(k_115595, NM(2136), SITE(188993))) ? listed({listed({TX(16572), ({ const Value t281798[] = {get(now4_115602, NM(2139), SITE(188992))}; call(G.cond_5963, undefined, t281798, uint32_t(1)); })})}) : Value(array()))); t281794->push(listed({TX(16573), (truthy(({ Value t281806 = get(get(s2_115591, NM(2089), SITE(189003)), NM(2071), SITE(189004)); element(t281806, get(c2_115594, NM(495), SITE(189005))); })) ? ({ const Value t281799[] = {({ Value t281800 = get(get(s2_115591, NM(2089), SITE(188994)), NM(2071), SITE(188995)); element(t281800, get(c2_115594, NM(495), SITE(188996))); }), Value(3.0)}; call(G.sec5_5709, undefined, t281799, uint32_t(2)); }) : (truthy(({ Value t281804; t281804 = ({ const Value t281805 = get(get(s2_115591, NM(2089), SITE(189000)), NM(343), SITE(189001)); if (t281805.none()) goto L281803; element(t281805, get(c2_115594, NM(495), SITE(189002))); }); L281803: t281804; })) ? add(({ const Value t281801[] = {({ Value t281802 = get(get(s2_115591, NM(2089), SITE(188997)), NM(343), SITE(188998)); element(t281802, get(c2_115594, NM(495), SITE(188999))); }), Value(3.0)}; call(G.sec5_5709, undefined, t281801, uint32_t(2)); }), TX(5456)) : TX(16574)))})); spread(t281794, (truthy(({ Value t281810; t281810 = ({ const Value t281811 = get(get(s2_115591, NM(2089), SITE(189009)), NM(57), SITE(189010)); if (t281811.none()) goto L281809; element(t281811, get(c2_115594, NM(495), SITE(189011))); }); L281809: t281810; })) ? listed({listed({TX(16575), ({ const Value t281807[] = {({ Value t281808 = get(get(s2_115591, NM(2089), SITE(189006)), NM(57), SITE(189007)); element(t281808, get(c2_115594, NM(495), SITE(189008))); }), Value(3.0)}; call(G.sec5_5709, undefined, t281807, uint32_t(2)); })})}) : Value(array()))); spread(t281794, (truthy(({ Value t281818; t281818 = ({ const Value t281819 = get(get(s2_115591, NM(2089), SITE(189017)), NM(1305), SITE(189018)); if (t281819.none()) goto L281817; element(t281819, get(c2_115594, NM(495), SITE(189019))); }); L281817: t281818; })) ? listed({listed({TX(16576), ({ const Value t281815 = ({ const Value t281813 = ({ Value t281812 = get(get(s2_115591, NM(2089), SITE(189012)), NM(1305), SITE(189013)); element(t281812, get(c2_115594, NM(495), SITE(189014))); }); ({ const Value t281814[] = {Value(function(w20870, "", 1, {}, 2))}; invoke(t281813, NM(16), SITE(189015), t281814, uint32_t(1)); }); }); ({ const Value t281816[] = {TX(2834)}; invoke(t281815, NM(17), SITE(189016), t281816, uint32_t(1)); }); })})}) : Value(array()))); t281794->push(listed({TX(3964), ({ const Value t281820[] = {get(s2_115591, NM(2106), SITE(189020))}; call(G.money_5707, undefined, t281820, uint32_t(1)); })})); Value{t281794}; }), g_115593, listed({TX(3166)})});
}
// function 175682
Value w20900(const Call& c) { (void)c;     Value x_115703 = c[0]; Value k_115704 = c[1]; 
return listed({add(k_115704, Value(1.0)), get(x_115703, NM(91), SITE(189391)), get(x_115703, NM(2274), SITE(189392)), get(x_115703, NM(2296), SITE(189393))});
}
// constructor 175758
Value w20942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_115771 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_115772 = c[0]; 
(void)({ const Value t282249 = app_115772; set(self, NM(3849), t282249, SITE(189501)); t282249; });
(void)({ const Value t282250 = self; set(_Runs_115771->v, NM(219), t282250, SITE(189502)); t282250; });
(void)({ const Value t282251[] = {Value(function(w20943, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2548), SITE(189503)), undefined, t282251, uint32_t(2)); });
return self;
}
// fuel 176020
Value w20977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115878 = c[0]; 
return Value(({ Value t282677 = get(({ const Value t282672[] = {get(({ Value t282673 = get(get(self, NM(3849), SITE(190037)), NM(1508), SITE(190038)); element(t282673, get(get(r4_115878, NM(1137), SITE(190039)), NM(495), SITE(190040))); }), NM(1266), SITE(190041))}; call(G.tankOf_27, undefined, t282672, uint32_t(1)); }), NM(130), SITE(190042)); Jmin(num(t282677), num(({ const Value t282676 = get(get(r4_115878, NM(1137), SITE(190043)), NM(710), SITE(190044)); !t282676.none() ? t282676 : Value((num(get(({ const Value t282674[] = {get(({ Value t282675 = get(get(self, NM(3849), SITE(190045)), NM(1508), SITE(190046)); element(t282675, get(get(r4_115878, NM(1137), SITE(190047)), NM(495), SITE(190048))); }), NM(1266), SITE(190049))}; call(G.tankOf_27, undefined, t282674, uint32_t(1)); }), NM(130), SITE(190050))) * 0.35)); }))); }));
}
// drawing 176798
Value w21061(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_6022;
}
// key 177392
Value w21155(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_6101;
}
// function 178172
Value w21238(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116488 = c.fn->held_()[0];  Value p_116489 = c[0]; 
if (!truthy(get(get(c2_116488, NM(103), SITE(191466)), NM(4361), SITE(191467)))) {
(void)({ const Value t284221[] = {p_116489, get(c2_116488, NM(174), SITE(191468)), get(get(c2_116488, NM(103), SITE(191469)), NM(4362), SITE(191470))}; call(G.kettle_6077, undefined, t284221, uint32_t(3)); });
}
return undefined;
}
// hauled 178389
Value w21278(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116619 = c[0]; Value b_116620 = c[1]; 
return ({ const Value t284460 = ({ const Value t284459[] = {a2_116619, b_116620}; call(G.tugs_6031, undefined, t284459, uint32_t(2)); }); ({ const Value t284461[] = {Value(function(w21279, "", 1, {}, 2))}; invoke(t284460, NM(16), SITE(191690), t284461, uint32_t(1)); }); });
}
// function 178585
Value w21333(const Call& c) { (void)c;      
return Value(1.0);
}
// LOW 178599
Value w21341(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW14_6150);
}
// function 179796
Value w21475(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116995 = c.fn->held_()[0];  Value p_116996 = c[0]; 
return ({ const Value t285583[] = {p_116996, get(c2_116995, NM(174), SITE(192492)), get(c2_116995, NM(103), SITE(192493))}; call(G.boiler_6159, undefined, t285583, uint32_t(3)); });
}
// at 180025
Value w21515(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117091 = c.fn->held_()[0]; const Value t0_117093 = c.fn->held_()[1];  Value t_117094 = c[0]; 
return made(SHAPE(2953), {({ const Value t285857 = w_117091; ({ const Value t285858[] = {t_117094}; invoke(t285857, NM(81), SITE(192732), t285858, uint32_t(1)); }); }), made(SHAPE(2954), {Value(less(t_117094, add(t0_117093, Value(0.4)), 3))}), made(SHAPE(2955), {Value((less(t_117094, add(t0_117093, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_117094, add(t0_117093, Value(0.4)), 0) ? ({ double t285860 = ((-0.24) * num(({ const Value t285859[] = {Value((num(t_117094) / num(t0_117093)))}; call(G.clamp48_6140, undefined, t285859, uint32_t(1)); }))); (t285860 + (0.012 * std::sin((num(t_117094) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t285861[] = {t_117094, add(t0_117093, Value(0.4)), add(t0_117093, Value(2.0))}; call(G.S36_6145, undefined, t285861, uint32_t(3)); }))))))})});
}
// function 180645
Value w21629(const Call& c) { (void)c;     Value q2_117408 = c[0]; 
return element(q2_117408, 1.0);
}
// brought 180672
Value w21643(const Call& c) { (void)c;     Value d_117439 = c[0]; 
return made(SHAPE(2964), {TX(15544), listed({({ Obj* t286859 = object(6); copyInto(t286859, d_117439); t286859->put(NM(673), TX(2385)); t286859->put(NM(1136), TX(3335)); t286859->put(NM(488), Value(3.4)); t286859->put(NM(754), Value(0.0)); t286859->put(NM(1103), Value(function(w21644, "play", 1, {d_117439}, 2))); Value{t286859}; }), ({ Obj* t286860 = object(6); copyInto(t286860, d_117439); t286860->put(NM(673), TX(2385)); t286860->put(NM(1136), TX(3335)); t286860->put(NM(488), Value(7.6)); t286860->put(NM(754), Value(0.0)); t286860->put(NM(1103), Value(function(w21645, "play", 1, {d_117439}, 2))); Value{t286860}; })})});
}
// mist4 181275
Value w21688(const Call& c) { (void)c;     Value q2_117539 = c[0]; Value col_117540 = c[1]; Value down5_117541 = c[2]; 
return Value(function(w21689, "", 3, {col_117540, q2_117539, down5_117541}, 2));
}
// stop 182822
Value w21879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t288231 = null; set(self, NM(1764), t288231, SITE(194414)); t288231; });
for (Walk t288232(({ Arr* t288233 = array(1); spread(t288233, ({ const Value t288234 = get(self, NM(220), SITE(194415)); invoke(t288234, NM(112), SITE(194416), nullptr, uint32_t(0)); })); Value{t288233}; })); t288232.next();) { Value w_118055 = t288232.now();
(void)({ const Value t288235 = self; ({ const Value t288236[] = {w_118055}; invoke(t288235, NM(2584), SITE(194417), t288236, uint32_t(1)); }); });
}
return undefined;
}
// duck 182971
Value w21891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_6299, NM(220), SITE(194463)), NM(111), SITE(194464))) ? ({ const Value t288281[] = {Value(G.UNDER5_6308)}; call(G.db4_6304, undefined, t288281, uint32_t(1)); }) : Value(1.0));
}
// enter 183293
Value w21933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118205 = c[0]; 
Value key7_118206 = ({ const Value t288735 = listed({get(q2_118205, NM(673), SITE(194877)), get(q2_118205, NM(80), SITE(194878)), get(q2_118205, NM(495), SITE(194879)), get(q2_118205, NM(1223), SITE(194880)), get(q2_118205, NM(1455), SITE(194881))}); invoke(t288735, NM(17), SITE(194882), nullptr, uint32_t(0)); });
if (equal(key7_118206, get(self, NM(221), SITE(194883)))) {
{
(void)({ const Value t288737 = ({ Obj* t288736 = object(2); copyInto(t288736, get(self, NM(806), SITE(194884))); copyInto(t288736, q2_118205); Value{t288736}; }); set(self, NM(806), t288737, SITE(194885)); t288737; });
return undefined;
}
}
Value same_118207 = ({ const Value t288739 = get(self, NM(221), SITE(194886)); !truthy(t288739) ? t288739 : Value(({ Value t288738 = get(self, NM(673), SITE(194887)); equal(t288738, get(q2_118205, NM(673), SITE(194888))); })); });
(void)({ const Value t288740 = key7_118206; set(self, NM(221), t288740, SITE(194889)); t288740; });
(void)({ const Value t288741 = q2_118205; set(self, NM(806), t288741, SITE(194890)); t288741; });
(void)({ const Value t288742 = get(q2_118205, NM(673), SITE(194891)); set(self, NM(673), t288742, SITE(194892)); t288742; });
Value d_118208 = ({ const Value t288747 = ({ Value t288744; t288744 = ({ const Value t288745 = get(self, NM(2415), SITE(194893)); const Value t288746 = get(t288745, NM(219), SITE(194894)); if (t288746.none()) goto L288743; call(t288746, t288745, nullptr, uint32_t(0)); }); L288743: t288744; }); truthy(t288747) ? t288747 : construct(global(NM(768), SITE(194895)), nullptr, uint32_t(0)); });
(void)({ const Value t288748 = get(self, NM(1137), SITE(194896)); ({ const Value t288749[] = {get(q2_118205, NM(495), SITE(194897)), ({ const Value t288750 = get(q2_118205, NM(1223), SITE(194898)); truthy(t288750) ? t288750 : Value(0.0); }), get(q2_118205, NM(3738), SITE(194899))}; invoke(t288748, NM(76), SITE(194900), t288749, uint32_t(3)); }); });
(void)({ Value t288752 = get(self, NM(1709), SITE(194901)); ({ const Value t288751 = ({ 0.0; undefined; }); set(t288752, NM(495), t288751, SITE(194902)); t288751; }); });
(void)({ const Value t288753 = get(get(self, NM(1137), SITE(194903)), NM(127), SITE(194904)); set(self, NM(703), t288753, SITE(194905)); t288753; });
(void)({ const Value t288754 = (truthy(same_118207) ? get(self, NM(174), SITE(194906)) : Value(0.0)); set(self, NM(174), t288754, SITE(194907)); t288754; });
(void)({ const Value t288755 = Value(object()); set(self, NM(1439), t288755, SITE(194908)); t288755; });
(void)({ const Value t288756 = null; set(self, NM(256), t288756, SITE(194909)); t288756; });
(void)({ const Value t288757 = null; set(self, NM(428), t288757, SITE(194910)); t288757; });
(void)({ const double t288758 = 1.0; set(get(self, NM(1456), SITE(194911)), NM(493), Value(t288758), SITE(194912)); t288758; });
(void)({ const Value t288759 = Value(object()); set(self, NM(4255), t288759, SITE(194913)); t288759; });
(void)({ const Value t288762 = ({ const Value t288761 = ({ const Value t288760 = null; set(self, NM(2238), t288760, SITE(194914)); t288760; }); set(self, NM(2343), t288761, SITE(194915)); t288761; }); set(self, NM(617), t288762, SITE(194916)); t288762; });
if (!truthy(same_118207)) {
{
(void)({ const double t288765 = ({ const double t288764 = ({ const double t288763 = 0.0; set(self, NM(1092), Value(t288763), SITE(194917)); t288763; }); set(self, NM(4403), Value(t288764), SITE(194918)); t288764; }); set(self, NM(3988), Value(t288765), SITE(194919)); t288765; });
(void)({ const Value t288766 = ({ 0.0; undefined; }); set(self, NM(2253), t288766, SITE(194920)); t288766; });
}
}
(void)({ const Value t288767 = f6647(get(self, NM(673), SITE(194921)), q2_118205); set(self, NM(337), t288767, SITE(194922)); t288767; });
(void)({ const Value t288774 = ({ Value t288772 = get(self, NM(2841), SITE(194923)); Value t288773 = get(self, NM(673), SITE(194924)); f6648(t288772, t288773, ({ Obj* t288768 = object(4); copyInto(t288768, q2_118205); t288768->put(NM(703), get(self, NM(703), SITE(194925))); t288768->put(NM(2445), d_118208); t288768->put(NM(488), ({ Value t288771 = ({ const Value t288769 = d_118208; invoke(t288769, NM(1381), SITE(194926), nullptr, uint32_t(0)); }); add(t288771, Value((num(({ const Value t288770 = d_118208; invoke(t288770, NM(1382), SITE(194927), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t288768}; })); }); set(self, NM(296), t288774, SITE(194928)); t288774; });
if (equal(get(self, NM(673), SITE(194929)), TX(3160))) {
(void)({ const Value t288775 = get(self, NM(337), SITE(194930)); const Value t288777 = get(t288775, NM(1982), SITE(194931)); const Value t288778 = add(t288777, ({ const Value t288779 = get(get(self, NM(2841), SITE(194932)), NM(4404), SITE(194933)); truthy(t288779) ? t288779 : Value(0.0); })); set(t288775, NM(1982), t288778, SITE(194934)); t288778; });
}
(void)({ const Value t288780 = self; invoke(t288780, NM(35), SITE(194935), nullptr, uint32_t(0)); });
(void)({ const Value t288781 = null; set(self, NM(142), t288781, SITE(194936)); t288781; });
(void)({ const Value t288784 = ((equal(get(self, NM(2573), SITE(194940)), Value(2.0)) || equal(get(self, NM(2573), SITE(194941)), Value(1.0))) ? ({ const Value t288782 = get(get(self, NM(296), SITE(194937)), NM(2483), SITE(194938)); ({ const Value t288783[] = {Value(function(w21934, "", 2, {}, 2))}; invoke(t288782, NM(16), SITE(194939), t288783, uint32_t(1)); }); }) : Value(array())); set(self, NM(3378), t288784, SITE(194942)); t288784; });
if (truthy(({ const Value t288785 = get(get(self, NM(296), SITE(194943)), NM(2260), SITE(194944)); !truthy(t288785) ? t288785 : get(self, NM(2573), SITE(194945)); }))) {
(void)({ const Value t288786 = self; ({ const Value t288787[] = {({ const Value t288788[] = {get(self, NM(673), SITE(194946))}; call(G.VOICE3_6325, undefined, t288788, uint32_t(1)); }), get(get(self, NM(296), SITE(194947)), NM(2260), SITE(194948)), Value(1.2)}; invoke(t288786, NM(4371), SITE(194949), t288787, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(296), SITE(194950)), NM(1554), SITE(194951)))) {
(void)({ Value t288792 = ({ const Value t288790 = get(self, NM(2841), SITE(194954)); Value t288789 = get(t288790, NM(4327), SITE(194952)); if (!truthy(t288789)) { t288789 = Value(object()); set(t288790, NM(4327), t288789, SITE(194953)); } t288789; }); ({ const double t288791 = 1.0; put(t288792, get(get(self, NM(296), SITE(194955)), NM(1554), SITE(194956)), Value(t288791)); t288791; }); });
}
return undefined;
}
// function 183379
Value w21947(const Call& c) { (void)c;     Value p2_118234 = c[0]; 
(void)({ const Value t288906 = p2_118234; ({ const Value t288907[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(17287), Value(1.0)}; invoke(t288906, NM(61), SITE(195079), t288907, uint32_t(6)); }); });
(void)({ const Value t288908 = p2_118234; ({ const Value t288909[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(17287), Value(1.0)}; invoke(t288908, NM(61), SITE(195080), t288909, uint32_t(6)); }); });
return undefined;
}
// carton 184171
Value w22092(const Call& c) { (void)c;     Value p_118656 = c[0]; Value x_118657 = c[1]; Value y_118658 = c[2]; Value w_118659 = c[3]; Value h4_118660 = c[4]; Value s2_118661 = c[5]; 
return ({ const Value t290350 = p_118656; ({ const Value t290351[] = {x_118657, y_118658, Value(function(w22093, "", 1, {w_118659, h4_118660, s2_118661}, 2))}; invoke(t290350, NM(664), SITE(196514), t290351, uint32_t(3)); }); });
}
// function 185138
Value w22239(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_119115 = num(c.fn->held_()[0]); const Value car3_119111 = c.fn->held_()[1]; const double door5_119117 = num(c.fn->held_()[2]); const bool sat_119118 = truthy(c.fn->held_()[3]); const Value c2_119107 = c.fn->held_()[4];  Value x_119119 = c[0]; Value k_119120 = c[1]; 
double f3_119121 = Jmax(1.0, (52.0 / num(k_119120))); double K2_119122 = (num(k_119120) * f3_119121);
(void)({ const Value t291403 = x_119119; ({ const Value t291404[] = {Value(0.0), Value(((-jolt_119115) * num(k_119120)))}; invoke(t291403, NM(187), SITE(197184), t291404, uint32_t(2)); }); });
(void)({ const Value t291405 = x_119119; ({ const Value t291406[] = {Value((1.0 / f3_119121)), Value((1.0 / f3_119121))}; invoke(t291405, NM(188), SITE(197185), t291406, uint32_t(2)); }); });
(void)({ const Value t291407 = car3_119111; ({ const Value t291408[] = {x_119119, made(SHAPE(2496), {Value(function(w22240, "X", 1, {Value(K2_119122)}, 2)), Value(0.0), Value(K2_119122), Value((60.0 * K2_119122)), Value((12.0 * K2_119122))}), made(SHAPE(3056), {({ const Value t291409[] = {Value(door5_119117)}; call(G.clamp57_6390, undefined, t291409, uint32_t(1)); }), Value(sat_119118), get(c2_119107, NM(220), SITE(197186))})}; invoke(t291407, NM(451), SITE(197187), t291408, uint32_t(3)); }); });
return undefined;
}
// function 185551
Value w22298(const Call& c) { (void)c;     Value t_119358 = c[0]; Value n3_119359 = c[1]; 
return listed({listed({Value((num(t_119358) - 0.45)), TX(1139), Value((-3.0)), Value((0.3 + (num(n3_119359) * 0.1))), Value(0.0)}), listed({t_119358, TX(1664), Value((-3.0)), Value((0.15 + (num(n3_119359) * 0.16))), Value(0.6)})});
}
// function 186248
Value w22365(const Call& c) { Globals& G = *now_; (void)c;   Box* i_119708 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_119710 = num(c.fn->held_()[1]); const double b_119711 = num(c.fn->held_()[2]);  Value v_119714 = c[0]; 
Value e_119715 = ({ double t293084 = (1.1 + (num(v_119714) * 6.9)); add(Value(t293084), ({ const Value t293083[] = {Value(2.0), i_119708->v}; call(G.hash_268, undefined, t293083, uint32_t(2)); })); });
return listed({Value((a2_119710 + (std::cos(num(e_119715)) * ({ double t293086 = (0.088 + (0.008 * num(({ const Value t293085[] = {Value(3.0), i_119708->v}; call(G.hash_268, undefined, t293085, uint32_t(2)); })))); (t293086 - (0.01 * num(v_119714))); })))), Value(({ double t293089 = (b_119711 + (std::sin(num(e_119715)) * ({ double t293088 = (0.078 + (0.01 * num(({ const Value t293087[] = {Value(4.0), i_119708->v}; call(G.hash_268, undefined, t293087, uint32_t(2)); })))); (t293088 - (0.007 * num(v_119714))); }))); (t293089 + (0.008 * (num(v_119714) - 0.5))); }))});
}
// function 186429
Value w22402(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_119851 = c[0]; 
return ({ const Value t293384 = self; ({ const Value t293385[] = {p2_119851, Value(true)}; invoke(t293384, NM(742), SITE(198768), t293385, uint32_t(2)); }); });
}
// board 186694
Value w22440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119960 = c[0]; 
(void)({ const Value t293616 = p_119960; ({ const Value t293617[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t293618 = p_119960; ({ const Value t293619[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17721)}), listed({Value(0.3), TX(17722)}), listed({Value(1.0), TX(17723)})}; invoke(t293618, NM(127), SITE(198957), t293619, uint32_t(7)); }); })}; invoke(t293616, NM(61), SITE(198958), t293617, uint32_t(5)); }); });
{ double i_119961 = 0.0;
for (; (i_119961 < 9.0); (i_119961 = (i_119961 + 1.0))) {
{
Value a2_119962 = ({ const Value t293621[] = {Value(5.0), Value(i_119961)}; call(G.hash_268, undefined, t293621, uint32_t(2)); }); double l_119963 = (0.05 + (0.12 * num(({ const Value t293622[] = {Value(6.0), Value(i_119961)}; call(G.hash_268, undefined, t293622, uint32_t(2)); }))));
(void)({ const Value t293623 = p_119960; ({ const Value t293624[] = {listed({listed({a2_119962, Value(((-0.006) - (0.013 * num(({ const Value t293625[] = {Value(7.0), Value(i_119961)}; call(G.hash_268, undefined, t293625, uint32_t(2)); })))))}), listed({add(a2_119962, Value(l_119963)), Value(((-0.006) - (0.013 * num(({ const Value t293626[] = {Value(7.0), Value(i_119961)}; call(G.hash_268, undefined, t293626, uint32_t(2)); })))))})}), TX(17724), Value(0.0016)}; invoke(t293623, NM(117), SITE(198959), t293624, uint32_t(3)); }); });
}
} }
return undefined;
}
// bands 187247
Value w22513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120286 = c[0]; Value a2_120287 = c[1]; Value b_120288 = c[2]; Value sway2_120289 = c[3]; 
double n3_120290 = Jmin(10.0, num(lengthOf(get(get(self, NM(550), SITE(199516)), NM(2494), SITE(199517)), SITE(199518))));
(void)({ const Value t294465 = p_120286; ({ const Value t294466[] = {a2_120287, b_120288, Value(function(w22514, "", 1, {Value(n3_120290)}, 2)), sway2_120289}; invoke(t294465, NM(664), SITE(199519), t294466, uint32_t(4)); }); });
return undefined;
}
// heardcard 187736
Value w22577(const Call& c) { (void)c;     Value q2_120566 = c[0]; 
return made(SHAPE(3087), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3637), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(1139), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(1139), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4897), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w22578, "back", 1, {}, 2)), Value(function(w22580, "live", 2, {}, 2))});
}
// function 188255
Value w22671(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120798 = c[0]; 
(void)({ const Value t295749 = p2_120798; ({ const Value t295750[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t295749, NM(239), SITE(200076), t295750, uint32_t(3)); }); });
(void)({ const Value t295751 = p2_120798; ({ const Value t295752[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1865)}; invoke(t295751, NM(124), SITE(200077), t295752, uint32_t(2)); }); });
(void)({ const Value t295753 = p2_120798; ({ const Value t295754[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4353), G.INK21_6518, Value(0.02)}; invoke(t295753, NM(61), SITE(200078), t295754, uint32_t(7)); }); });
(void)({ const Value t295755 = p2_120798; ({ const Value t295756[] = {Value(0.12), Value(0.1), Value(0.05), TX(4161)}; invoke(t295755, NM(171), SITE(200079), t295756, uint32_t(4)); }); });
(void)({ const Value t295757 = p2_120798; ({ const Value t295758[] = {Value(0.26), Value(0.08), Value(0.03), TX(1840)}; invoke(t295757, NM(171), SITE(200080), t295758, uint32_t(4)); }); });
(void)({ const Value t295759 = p2_120798; ({ const Value t295760[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1864), Value(0.025)}; invoke(t295759, NM(117), SITE(200081), t295760, uint32_t(3)); }); });
(void)({ const Value t295761 = p2_120798; ({ const Value t295762[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(4161)}; invoke(t295761, NM(61), SITE(200082), t295762, uint32_t(5)); }); });
return undefined;
}
// function 188534
Value w22715(const Call& c) { (void)c;   const Value bw_120900 = c.fn->held_()[0]; const Value bh_120901 = c.fn->held_()[1]; const Value u_120919 = c.fn->held_()[2]; const Value big4_120899 = c.fn->held_()[3]; const Value t_120913 = c.fn->held_()[4];  Value p3_120921 = c[0]; 
return ({ double t296159 = (1.05 / num(big4_120899)); f6346(p3_120921, bw_120900, bh_120901, u_120919, t296159, (0.97 / num(big4_120899)), t_120913); });
}
// at19 189135
Value f22783(double u_121173, Value x02_121165, Value x12_121167, Value y02_121166, Value y12_121168, Value sag_121169) { Globals& G = *now_; 
return listed({({ const Value t296663[] = {x02_121165, x12_121167, Value(u_121173)}; call(G.mix38_6575, undefined, t296663, uint32_t(3)); }), Value(({ Value t296665 = ({ const Value t296664[] = {y02_121166, y12_121168, Value(u_121173)}; call(G.mix38_6575, undefined, t296664, uint32_t(3)); }); (num(t296665) - (((num(sag_121169) * 4.0) * u_121173) * (1.0 - u_121173))); }))});
}
// function 189248
Value w22803(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121257 = c[0]; 
return ({ const Value t296871[] = {p2_121257}; call(G.pegboard_2440, undefined, t296871, uint32_t(1)); });
}
// launch 190052
Value w22946(const Call& c) { (void)c;      
return f6787(1.0);
}
// over 190126
Value w22955(const Call& c) { (void)c;     Value p_121610 = c[0]; 
for (Walk t298045(listed({Value(4.4), Value(6.6)})); t298045.next();) { Value a2_121611 = t298045.now();
(void)({ const Value t298046 = p_121610; ({ const Value t298047[] = {add(a2_121611, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t298046, NM(524), SITE(201146), t298047, uint32_t(5)); }); });
}
(void)({ const Value t298048 = p_121610; ({ const Value t298049[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t298048, NM(524), SITE(201147), t298049, uint32_t(5)); }); });
return undefined;
}
// function 190201
Value w22970(const Call& c) { Globals& G = *now_; (void)c;   const Value i_121651 = c.fn->held_()[0]; const Value C7_121647 = c.fn->held_()[1];  Value p2_121652 = c[0]; 
(void)({ const Value t298192 = p2_121652; ({ const Value t298193[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_121651), 3.0) == 1.0) ? 0.42 : 0.55)), element(C7_121647, i_121651), G.INK22_6573, Value((truthy(Jmod(num(i_121651), 2.0)) ? 0.06 : 0.01))}; invoke(t298192, NM(61), SITE(201208), t298193, uint32_t(7)); }); });
if ((Jmod(num(i_121651), 3.0) == 0.0)) {
for (Walk t298194(listed({Value((-0.09)), Value(0.06)})); t298194.next();) { Value x_121653 = t298194.now();
(void)({ const Value t298195 = p2_121652; ({ const Value t298196[] = {x_121653, Value(0.5), Value(0.04), Value(0.4), TX(18392), Value(0.0)}; invoke(t298195, NM(61), SITE(201209), t298196, uint32_t(6)); }); });
}
}
return undefined;
}
// gate94 190749
Value w23075(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121996 = c[0]; 
return ({ const Value t298975[] = {Value(2.0), Value(0.0), Value(function(w23076, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4897), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(18251), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w23078, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298975, uint32_t(4)); });
}
// at19 191292
Value w23185(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_122339 = c.fn->held_()[0];  Value f3_122341 = c[0]; 
return ({ const Value t299813 = p_122339; ({ const Value t299814[] = {Value(0.0), get(self, NM(368), SITE(202079)), f3_122341}; invoke(t299813, NM(81), SITE(202080), t299814, uint32_t(3)); }); });
}
// back 192075
Value w23327(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122813 = c.fn->held_()[0];  Value p_122816 = c[0]; 
(void)({ const Value t301058[] = {p_122816, Value((-0.1)), Value(2.75), add(W9_122813, Value(0.1)), Value(2.6), Value(0.28)}; call(G.bunting2_6672, undefined, t301058, uint32_t(6)); });
return undefined;
}
// champ 192267
Value w23359(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122900 = c[0]; 
Value W9_122901 = ({ const Value t301277[] = {q2_122900, Value(9.8)}; call(G.fit4_6704, undefined, t301277, uint32_t(2)); }); Value e_122902 = add(Value(0.5), ({ const Value t301278[] = {get(q2_122900, NM(1062), SITE(203154))}; call(G.long3_6530, undefined, t301278, uint32_t(1)); }));
return ({ const Value t301279[] = {q2_122900, W9_122901, made(SHAPE(3240), {Value(7.5), listed({listed({Value(0.5), TX(4708), Value((-8.0)), Value(0.6)}), listed({Value(2.0), TX(1139), Value((-6.0)), Value(0.6)})}), Value((num(W9_122901) - 1.6)), Value(function(w23360, "back", 1, {W9_122901}, 2)), Value(function(w23361, "live", 2, {e_122902, W9_122901, q2_122900}, 2))})}; call(G.at18_6709, undefined, t301279, uint32_t(3)); });
}
// look7 192975
Value f23500(Value c2_123186) { Globals& G = *now_; 
return made(SHAPE(1199), {get(c2_123186, NM(495), SITE(204296)), ({ const Value t302395[] = {c2_123186}; call(G.coatOf2_5797, undefined, t302395, uint32_t(1)); })});
}
// side8 193058
Value w23545(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_123267 = c.fn->held_()[0];  const Value t302761 = c[0]; needObject(t302761); Value i_123274 = get(t302761, NM(495), SITE(204669)); Value coat3_123275 = get(t302761, NM(1223), SITE(204670)); Value by3_123276 = get(t302761, NM(1625), SITE(204671)); Value name_123277 = c[1]; Value dial_123278 = c[2]; Value wait_123279 = c[3]; Value note2_123280 = c[4]; 
return glue({TX(14813), ({ const Value t302762[] = {made(SHAPE(3263), {i_123274, coat3_123275, by3_123276})}; call(G.pic3_6713, undefined, t302762, uint32_t(1)); }), TX(14161), ({ const Value t302763[] = {name_123277}; call(G.h3_6720, undefined, t302763, uint32_t(1)); }), TX(14815), ({ const Value t302764[] = {note2_123280}; call(G.h3_6720, undefined, t302764, uint32_t(1)); }), TX(66), (truthy(({ const Value t302767 = dial_123278; !truthy(t302767) ? t302767 : get(r4_123267, NM(2290), SITE(204673)); })) ? glue({TX(19021), ({ const Value t302765 = dial_123278; ({ const Value t302766[] = {Value(2.0)}; invoke(t302765, NM(437), SITE(204672), t302766, uint32_t(1)); }); }), TX(19022)}) : TX(2)), TX(17600), ({ const Value t302768[] = {wait_123279}; call(G.h3_6720, undefined, t302768, uint32_t(1)); }), TX(19023)});
}
// function 193152
Value w23601(const Call& c) { (void)c;     Value g_123403 = c[0]; 
return get(g_123403, NM(2168), SITE(205069));
}
// parkIt 194460
Value w23736(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_123605 = c[0]; 
if (truthy(({ const Value t304111 = ({ const bool t304109 = (!equal(get(G.S43_6761, NM(1221), SITE(206001)), TX(3062)) || G.shut2_6776); t304109 ? Value(t304109) : get(get(G.S43_6761, NM(1137), SITE(206002)), NM(411), SITE(206003)); }); truthy(t304111) ? t304111 : Value(!truthy(({ const bool t304110 = equal(get(G.S43_6761, NM(603), SITE(206004)), TX(3062)); t304110 ? Value(t304110) : stop2_123605; }))); }))) {
return undefined;
}
if (truthy(({ const Value t304113 = stop2_123605; !truthy(t304113) ? t304113 : Value((less(get(get(G.host4_6742, NM(219), SITE(206005)), NM(2532), SITE(206006)), Value(0.0), 1) || (std::fabs(num(({ const Value t304112 = get(get(G.host4_6742, NM(219), SITE(206007)), NM(1991), SITE(206008)); truthy(t304112) ? t304112 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t304114 = G.host4_6742; ({ const Value t304115[] = {TX(5101)}; invoke(t304114, NM(2528), SITE(206009), t304115, uint32_t(1)); }); });
}
(void)(G.handSelf_6863 = true);
(void)({ const Value t304116[] = {Value(true)}; call(G.takes2_6873, undefined, t304116, uint32_t(1)); });
(void)(G.handOn_6860 = Value(true));
(void)(G.pulled_6865 = false);
(void)(G.heldIn_6880 = (truthy(stop2_123605) ? Value(0.0) : get(get(G.host4_6742, NM(219), SITE(206010)), NM(38), SITE(206011))));
(void)({ const Value t304117 = G.host4_6742; ({ const Value t304118[] = {TX(3009), made(SHAPE(1209), {Value(70.0), Value(1.0)})}; invoke(t304117, NM(2528), SITE(206012), t304118, uint32_t(2)); }); });
return undefined;
}
// cycMic 195052
Value w23831(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t304629 = G.S43_6761; ({ const double t304628 = Jmod(num(add(get(G.S43_6761, NM(956), SITE(206483)), Value(1.0))), 3.0); set(t304629, NM(956), Value(t304628), SITE(206484)); t304628; }); });
(void)({ const Value t304630 = G.store4_5144; ({ const Value t304631[] = {TX(1448), get(G.S43_6761, NM(956), SITE(206485))}; invoke(t304630, NM(76), SITE(206486), t304631, uint32_t(2)); }); });
(void)f6820();
(void)f6862();
(void)call(G.showEar_6949, undefined, nullptr, uint32_t(0));
return undefined;
}
// spellOut 195074
Value w23833(const Call& c) { Globals& G = *now_; (void)c;     Value s2_123696 = c[0]; 
if ((equal(get(G.HUD_71, NM(551), SITE(206507)), Value(1.0)) || equal(get(G.HUD_71, NM(551), SITE(206508)), Value(2.0)))) {
(void)({ const Value t304650[] = {s2_123696, TX(2), Value(1600.0)}; call(G.say4_8456, undefined, t304650, uint32_t(3)); });
}
return undefined;
}
// function 195305
Value w23897(const Call& c) { (void)c;     Value l_123802 = c[0]; 
return get(l_123802, NM(91), SITE(206723));
}
// function 195514
Value w23993(const Call& c) { Globals& G = *now_; (void)c;     Value k_123927 = c[0]; 
return Value(({ Value t305489 = element(get(G.S43_6761, NM(829), SITE(207187)), k_123927); equal(t305489, element(G.MIX3_6757, k_123927)); }));
}
// function 195872
Value w24024(const Call& c) { (void)c;     Value e_123970 = c[0]; 
if (equal(get(get(e_123970, NM(3868), SITE(207501)), NM(80), SITE(207502)), TX(19730))) {
(void)({ const Value t305892 = TX(2); set(get(e_123970, NM(3868), SITE(207503)), NM(4503), t305892, SITE(207504)); t305892; });
}
return undefined;
}
// send 196047
Value w24044(const Call& c) { Globals& G = *now_; (void)c;     Value k_123984 = c[0]; Value v_123985 = c[1]; 
return ({ const Value t305931 = G.host4_6742; ({ const Value t305932[] = {k_123984, v_123985}; invoke(t305931, NM(2528), SITE(207564), t305932, uint32_t(2)); }); });
}
// runs 196155
Value w24082(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t306011; t306011 = ({ const Value t306012 = get(G.S43_6761, NM(680), SITE(207640)); if (t306012.none()) goto L306010; get(t306012, NM(2179), SITE(207641)); }); L306010: t306011; })) && less(get(get(G.host4_6742, NM(219), SITE(207642)), NM(2532), SITE(207643)), Value(0.0), 1)));
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f59, "shelter.js:9 lampsFor"},
{(const void*)f174, "bodylight.js:21 next"}, {(const void*)w174, "bodylight.js:21 next"},
{(const void*)f237, "carart.js:1320 spline"}, {(const void*)w237, "carart.js:1320 spline"},
{(const void*)w311, "carart.js:1520 function"},
{(const void*)f412, "form.js:23 paint2"},
{(const void*)w467, "mould.js:37 arc"},
{(const void*)w823, "road.js:222 function"},
{(const void*)f852, "roadcars.js:72 kindOf4"},
{(const void*)w913, "massif.js:34 function"},
{(const void*)w967, "figure.js:204 lid"},
{(const void*)w1049, "figure.js:215 box"},
{(const void*)w1053, "figure.js:215 sack"},
{(const void*)w1093, "fauna.js:199 function"},
{(const void*)w1118, "wildkin.js:18 draw"},
{(const void*)w1184, "stationroom.js:79 function"},
{(const void*)f1190, "stationroom.js:83 empty"},
{(const void*)f1306, "restplace.js:64 dark5"},
{(const void*)w1393, "stationlocal.js:92 function"},
{(const void*)w1535, "stationwild.js:17 function"},
{(const void*)g1539, "stationwild.js:19 function"}, {(const void*)w1539, "stationwild.js:19 function"},
{(const void*)w1640, "stationwild.js:59 function"},
{(const void*)g1785, "stationmoonrest.js:40 function"}, {(const void*)w1785, "stationmoonrest.js:40 function"},
{(const void*)g1874, "stationmoon.js:32 function"}, {(const void*)w1874, "stationmoon.js:32 function"},
{(const void*)f1916, "stationlife.js:235 draw2"},
{(const void*)f2114, "roadpaint.js:16 far8"}, {(const void*)w2114, "roadpaint.js:16 far8"},
{(const void*)f2147, "roadpaint.js:52 h4"},
{(const void*)w2188, "roadpaint.js:80 function"},
{(const void*)f2214, "roadpaint.js:108 lights"},
{(const void*)f2226, "light.js:107 up6"},
{(const void*)f2269, "roadview.js:262 r4"},
{(const void*)w2271, "roadview.js:267 function"},
{(const void*)w2292, "roadview.js:382 function"},
{(const void*)f2305, "roadview.js:399 ragged"},
{(const void*)f2373, "roadview.js:521 inBed"},
{(const void*)w2406, "roadview.js:571 function"},
{(const void*)f2521, "roadview.js:807 shadow3"},
{(const void*)f2556, "roadview.js:881 zOf2"},
{(const void*)w2579, "roadview.js:204 function"},
{(const void*)w2601, "roadview.js:218 function"},
{(const void*)w2602, "roadview.js:218 function"},
{(const void*)f2665, "roadview.js:694 low9"},
{(const void*)w2667, "roadview.js:694 function"},
{(const void*)f2712, "roadview.js:949 key7"},
{(const void*)w2714, "roadview.js:951 function"},
{(const void*)f2739, "alpsland.js:51 gab"},
{(const void*)w2746, "alpsland.js:78 function"},
{(const void*)f3024, "africaview.js:126 at19"},
{(const void*)w3071, "africamarket.js:90 function"},
{(const void*)f3099, "asiaview.js:146 h4"},
{(const void*)f3264, "floridaview.js:71 done2"},
{(const void*)w3326, "floridaplaces.js:63 function"},
{(const void*)f3338, "floridaplaces.js:92 garage3"},
{(const void*)f3342, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3342, "floridaplaces.js:102 spanishhouse"},
{(const void*)f3419, "mooncity.js:31 one11"},
{(const void*)w3654, "moonlockview.js:90 function"},
{(const void*)f3680, "mooncars.js:27 extra"},
{(const void*)f3718, "dreamview.js:88 glassdome"},
{(const void*)f3801, "japantokyo.js:56 skyline4"},
{(const void*)w3936, "japantowns.js:40 function"},
{(const void*)w3948, "japansights.js:39 function"},
{(const void*)f3986, "japanplaces.js:8 farm"},
{(const void*)f4013, "japanlittles.js:46 one11"},
{(const void*)w4072, "bridges.js:10 function"},
{(const void*)w4094, "bridges.js:48 function"},
{(const void*)f4103, "bridges.js:53 q2"},
{(const void*)f4172, "earth.js:92 under7"},
{(const void*)f4216, "gorge.js:56 r4"}, {(const void*)w4216, "gorge.js:56 r4"},
{(const void*)w4221, "gorge.js:59 function"},
{(const void*)f4271, "sown.js:34 q2"}, {(const void*)w4271, "sown.js:34 q2"},
{(const void*)w4308, "craters.js:10 function"},
{(const void*)w4357, "gallery.js:17 function"},
{(const void*)f4396, "borewall.js:11 band7"},
{(const void*)f4427, "fans.js:31 h4"},
{(const void*)w4516, "mend.js:26 function"},
{(const void*)w4525, "canyon.js:24 function"},
{(const void*)f4655, "form3.js:118 cuts2"},
{(const void*)w4684, "form3.js:138 function"},
{(const void*)w4690, "form3.js:172 function"},
{(const void*)w4706, "form3.js:190 function"},
{(const void*)f4774, "houses.js:58 e"},
{(const void*)w4825, "meet.js:10 made"},
{(const void*)w4978, "wetland.js:24 function"},
{(const void*)w4981, "wetland.js:10 function"},
{(const void*)f5103, "solid.js:55 lid7"},
{(const void*)w5105, "solid.js:55 function"},
{(const void*)f5198, "solid.js:108 Q6"},
{(const void*)w5206, "solid.js:134 out_"},
{(const void*)f5216, "solid.js:137 metal"},
{(const void*)w5382, "carbook.js:12 lines4"},
{(const void*)w5409, "ground.js:29 function"},
{(const void*)f5474, "board.js:27 sec7"},
{(const void*)w5545, "builder.js:28 function"},
{(const void*)w5740, "careerroad.js:65 page"},
{(const void*)f5763, "career.js:190 pay2"}, {(const void*)w5763, "career.js:190 pay2"},
{(const void*)w5827, "career.js:425 function"},
{(const void*)w6049, "shoprudy.js:36 function"},
{(const void*)w6075, "shoprudy.js:50 function"},
{(const void*)f6103, "shopmarta.js:47 cat"}, {(const void*)w6103, "shopmarta.js:47 cat"},
{(const void*)f6178, "shopollie.js:88 garden2"},
{(const void*)w6267, "shophome.js:48 function"},
{(const void*)w6289, "shophome.js:57 function"},
{(const void*)w6434, "shopshed.js:226 function"},
{(const void*)w6446, "shopshed.js:238 at"},
{(const void*)w6495, "shopshed.js:280 function"},
{(const void*)f6604, "shopacts.js:94 bottle"},
{(const void*)w6609, "shopacts.js:103 at"},
{(const void*)f6639, "shopacts.js:175 make5"},
{(const void*)f6708, "shopbig.js:12 start2"},
{(const void*)f6896, "main.js:668 text"},
{(const void*)w6950, "units.js:24 fuel"},
{(const void*)w6988, "draw.js:105 label"},
{(const void*)w6991, "draw.js:118 read"},
{(const void*)w7052, "draw.js:237 value"},
{(const void*)w7089, "draw.js:280 function"},
{(const void*)w7096, "draw.js:291 function"},
{(const void*)w7216, "dials2.js:171 function"},
{(const void*)w7255, "dials2.js:276 live"},
{(const void*)w7276, "dials2.js:328 function"},
{(const void*)w7289, "dials2.js:353 function"},
{(const void*)w7436, "dials.js:151 press"},
{(const void*)w7473, "dials.js:252 live"},
{(const void*)w7544, "dials.js:398 back"},
{(const void*)w7563, "dials.js:416 function"},
{(const void*)w7608, "dials.js:463 arc"},
{(const void*)w7648, "dials.js:592 alarms"},
{(const void*)w7681, "clocks.js:40 TEMPS"},
{(const void*)w7737, "clocks.js:227 function"},
{(const void*)w7827, "report.js:42 function"},
{(const void*)w8060, "threewheel.js:65 function"},
{(const void*)w8254, "traffic.js:371 back"},
{(const void*)w8327, "traffic.js:503 fit"},
{(const void*)w8390, "traffic.js:616 back"},
{(const void*)w8434, "traffic.js:667 back"},
{(const void*)w8469, "eight.js:158 draw"},
{(const void*)w8591, "dusk.js:23 function"},
{(const void*)w8607, "dusk.js:40 fromSide"},
{(const void*)w8632, "carart.js:1429 lineTo"},
{(const void*)w8671, "carart.js:1497 function"},
{(const void*)w8730, "young.js:170 bonnet"},
{(const void*)w8836, "bikes.js:562 function"},
{(const void*)f8899, "street.js:485 dim15"},
{(const void*)w9029, "cars3.js:283 rear"},
{(const void*)w9066, "cars2.js:169 function"},
{(const void*)w9104, "groupc.js:13 CLOTH"},
{(const void*)w9147, "hoods.js:43 draw"},
{(const void*)w9249, "room.js:60 sail"},
{(const void*)w9468, "townside.js:55 lie"},
{(const void*)w9529, "many.js:26 once2"},
{(const void*)w9604, "germanyview.js:82 wake"},
{(const void*)w9614, "germanyview.js:88 function"},
{(const void*)w9640, "germanchurches.js:11 function"},
{(const void*)w9762, "pumproofs.js:40 function"},
{(const void*)f9865, "alpsview.js:63 row9"},
{(const void*)w9920, "alpsview.js:147 alphorn"},
{(const void*)w10070, "germanyland.js:51 wood"},
{(const void*)w10188, "germanylittles.js:76 snackstand"},
{(const void*)w10222, "europe.js:17 valley"},
{(const void*)w10232, "europe.js:44 species"},
{(const void*)w10297, "roadfine.js:47 safari"},
{(const void*)w10307, "roadfine.js:75 seated"},
{(const void*)w10393, "roadfast.js:20 function"},
{(const void*)w10439, "roadclose.js:13 lane"},
{(const void*)w10536, "roadhand.js:17 ground"},
{(const void*)w10577, "roadhand.js:115 soon"},
{(const void*)w10585, "roadhand.js:140 steady"},
{(const void*)w10609, "roadpast.js:9 heavy"},
{(const void*)w10630, "roadpast.js:73 tuck"},
{(const void*)w10692, "traffic.js:128 aims"},
{(const void*)w10843, "roadage.js:170 loose"},
{(const void*)w10876, "figure.js:27 smoke"},
{(const void*)w11040, "roadbeasts.js:33 reach3"},
{(const void*)w11046, "nature.js:6 lin"},
{(const void*)w11084, "roadside.js:81 function"},
{(const void*)w11128, "roadyard.js:84 function"},
{(const void*)w11140, "moonsuit.js:20 outfit"},
{(const void*)w11303, "stationlocal.js:9 function"},
{(const void*)f11598, "stationlife.js:201 hit3"},
{(const void*)w11653, "stationlife.js:260 dirt"},
{(const void*)w11664, "stationlife.js:263 bag"},
{(const void*)w11717, "roadsky.js:70 paraglider"},
{(const void*)w11728, "africabeasts.js:10 function"},
{(const void*)w11844, "cloudpaint.js:19 wo"},
{(const void*)w11845, "cloudpaint.js:24 dice3"},
{(const void*)w11859, "cloudpaint.js:107 tow"},
{(const void*)w11887, "cloudpaint.js:186 as"},
{(const void*)w11926, "clouds.js:146 kept"},
{(const void*)w11959, "weather.js:78 fits"},
{(const void*)w11968, "weather.js:90 function"},
{(const void*)w12058, "wild.js:98 snowman"},
{(const void*)w12060, "wild.js:103 r4"},
{(const void*)w12061, "wild.js:107 held"},
{(const void*)f12088, "wild.js:152 shape12"},
{(const void*)w12213, "shopthings.js:103 function"},
{(const void*)w12285, "shopwrecks.js:77 function"},
{(const void*)w12331, "cropforms.js:9 function"},
{(const void*)w12373, "roaddust.js:79 fine"},
{(const void*)f12384, "roadpaint.js:9 g"},
{(const void*)w12490, "roadview.js:148 joshua"},
{(const void*)w12700, "alpsregions.js:5 chest"},
{(const void*)w12777, "alps.js:4 day3"},
{(const void*)w12803, "tow.js:4 P23"},
{(const void*)w12814, "nevadaview.js:12 pen4"},
{(const void*)w12828, "nevadaview.js:25 function"},
{(const void*)w12830, "nevadaview.js:27 low3"},
{(const void*)w12995, "nevadaland.js:23 has5"},
{(const void*)w13033, "nevadaland.js:124 function"},
{(const void*)w13087, "nevadacanyon.js:29 function"},
{(const void*)w13088, "nevadacanyon.js:29 function"},
{(const void*)w13118, "nevadasights.js:17 function"},
{(const void*)w13151, "nevadasights.js:51 function"},
{(const void*)w13154, "nevadasights.js:55 function"},
{(const void*)w13267, "nevadalittles.js:19 lying2"},
{(const void*)w13293, "nevadalittles.js:52 cottontail"},
{(const void*)w13301, "nevadalittles.js:63 function"},
{(const void*)w13422, "nevadacity.js:19 blackpyramid"},
{(const void*)w13468, "nevadacity.js:144 function"},
{(const void*)f13518, "africaplants.js:26 h4"},
{(const void*)w13566, "africahouses.js:57 goats"},
{(const void*)w13594, "africalittles.js:37 each"},
{(const void*)w13844, "africamarket.js:35 function"},
{(const void*)w13891, "asiaview.js:23 SHORE"},
{(const void*)w13907, "asiaview.js:47 inside7"},
{(const void*)w13924, "asiaview.js:61 function"},
{(const void*)w13927, "asiaview.js:64 function"},
{(const void*)w14093, "asiaplaces.js:82 silk"},
{(const void*)w14107, "asiaplaces.js:166 coveredbridge"},
{(const void*)w14123, "asiaplaces.js:181 hillvilla"},
{(const void*)w14162, "asiaplaces.js:221 lanternshop"},
{(const void*)w14236, "africaplaces.js:144 viewstalls"},
{(const void*)w14403, "asiabazaar.js:25 bread"},
{(const void*)w14478, "asia.js:36 without2"},
{(const void*)w14602, "floridaview.js:199 ranch"},
{(const void*)f14682, "floridaview.js:292 S_3"},
{(const void*)w14685, "floridaview.js:293 bikesrow"},
{(const void*)w14739, "floridaplaces.js:151 gantries"},
{(const void*)w14810, "floridaplaces.js:220 canefire"},
{(const void*)w14886, "floridacity.js:8 inTown"},
{(const void*)w14889, "floridacity.js:9 free"},
{(const void*)w14915, "floridacity.js:58 regions8"},
{(const void*)w14978, "florida.js:154 function"},
{(const void*)w15047, "moonstamp.js:54 function"},
{(const void*)w15127, "moontown.js:69 parasol"},
{(const void*)w15148, "moontown.js:97 bikes"},
{(const void*)w15216, "mooncity.js:127 paint"},
{(const void*)w15307, "moonsights.js:8 farcity"},
{(const void*)w15326, "moonsights.js:50 surveyor"},
{(const void*)w15414, "dreamview.js:128 drillhole"},
{(const void*)w15431, "dreamview.js:160 luggage"},
{(const void*)w15451, "dream.js:17 function"},
{(const void*)w15636, "japanplaces.js:22 function"},
{(const void*)w15838, "japanlittles.js:139 nanohana"},
{(const void*)w15886, "japan.js:4 white"},
{(const void*)w15996, "stamps.js:34 free"},
{(const void*)w16061, "gorge.js:31 grown4"},
{(const void*)w16097, "roofs.js:44 function"},
{(const void*)w16157, "rails.js:15 function"},
{(const void*)f16200, "rails.js:90 p"},
{(const void*)f16334, "sites.js:165 a2"},
{(const void*)w16362, "sites.js:229 function"},
{(const void*)w16553, "moon.js:112 function"},
{(const void*)f16600, "moon.js:145 at19"}, {(const void*)w16600, "moon.js:145 at19"},
{(const void*)w16687, "moon.js:186 constructor"},
{(const void*)w16763, "form3.js:105 flank3"},
{(const void*)w16768, "form3.js:106 function"},
{(const void*)w16796, "meet.js:1 doors"},
{(const void*)w16930, "scene.js:83 unbridged"},
{(const void*)w17031, "scene.js:216 function"},
{(const void*)f17126, "scene.js:300 e"},
{(const void*)w17182, "scene.js:374 function"},
{(const void*)w17205, "scene.js:417 terrace"},
{(const void*)w17308, "pen.js:45 function"},
{(const void*)f17348, "out.js:18 s2"},
{(const void*)w17360, "out.js:29 function"},
{(const void*)w17426, "mirror.js:10 constructor"},
{(const void*)w17432, "mirror.js:17 at"},
{(const void*)w17539, "folk.js:27 draw"},
{(const void*)w17577, "marks.js:9 feet2"},
{(const void*)w17696, "view.js:67 function"},
{(const void*)w17785, "cab.js:26 quiet"},
{(const void*)w17855, "glass.js:94 function"},
{(const void*)w17866, "crash.js:1 pane"},
{(const void*)w18184, "strip.js:94 frame"},
{(const void*)w18201, "order.js:3 function"},
{(const void*)w18252, "garage.js:32 beside8"},
{(const void*)w18404, "rivals.js:91 behind"},
{(const void*)f18476, "evening.js:74 say6"},
{(const void*)w18483, "evening.js:102 news"},
{(const void*)w18501, "crowd.js:57 awake"},
{(const void*)w18505, "crowd.js:67 function"},
{(const void*)w18541, "crowd.js:227 often"},
{(const void*)w18547, "crowd.js:230 function"},
{(const void*)f18578, "crowd.js:271 G22"},
{(const void*)w18597, "surroundlife.js:6 up3"},
{(const void*)w18644, "surroundlife.js:53 function"},
{(const void*)w18882, "surround.js:93 function"},
{(const void*)w18895, "surround.js:106 function"},
{(const void*)w18930, "surround.js:144 function"},
{(const void*)w18970, "surround.js:173 i_"},
{(const void*)w18987, "surround.js:198 step"},
{(const void*)w19000, "surround.js:222 function"},
{(const void*)w19090, "station.js:117 tune"},
{(const void*)f19137, "station.js:193 add11"},
{(const void*)g19223, "announcer.js:64 function"}, {(const void*)w19223, "announcer.js:64 function"},
{(const void*)w19225, "announcer.js:64 function"},
{(const void*)w19417, "venue.js:88 function"},
{(const void*)w19422, "venue.js:99 floor"},
{(const void*)w19507, "board.js:22 right"},
{(const void*)w19508, "board.js:23 well"},
{(const void*)w19529, "board.js:99 say6"},
{(const void*)w19652, "jolt.js:17 fresh"},
{(const void*)w19780, "tour.js:257 function"},
{(const void*)w19903, "pad.js:31 constructor"},
{(const void*)w19961, "others.js:14 function"},
{(const void*)w20000, "heat.js:43 stand"},
{(const void*)w20021, "heat.js:98 function"},
{(const void*)w20104, "story.js:150 log"},
{(const void*)w20206, "story.js:332 ask"},
{(const void*)w20215, "story.js:346 ask"},
{(const void*)w20352, "career.js:81 foreign"},
{(const void*)w20377, "career.js:187 note"},
{(const void*)w20381, "career.js:191 plus"},
{(const void*)w20410, "career.js:240 function"},
{(const void*)w20508, "career.js:484 sitPay"},
{(const void*)w20526, "career.js:491 text"},
{(const void*)w20536, "career.js:494 ok"},
{(const void*)w20541, "career.js:495 title"},
{(const void*)w20568, "career.js:503 ok"},
{(const void*)w20590, "career.js:546 stop"},
{(const void*)w20614, "career.js:558 function"},
{(const void*)w20725, "career.js:709 tripFuel"},
{(const void*)w20780, "career.js:970 function"},
{(const void*)w20810, "career.js:1008 function"},
{(const void*)w20837, "career.js:1016 garage"},
{(const void*)w20900, "career.js:1055 function"},
{(const void*)w20942, "careerrun.js:18 constructor"},
{(const void*)w20977, "careerrun.js:92 fuel"},
{(const void*)w21061, "shopmarta.js:1 drawing"},
{(const void*)w21155, "shopollie.js:1 key"},
{(const void*)w21238, "shopollie.js:105 function"},
{(const void*)w21278, "shopollie.js:150 hauled"},
{(const void*)w21333, "shopollie.js:192 function"},
{(const void*)w21341, "shophome.js:1 LOW"},
{(const void*)w21475, "shophome.js:92 function"},
{(const void*)w21515, "shophome.js:132 at"},
{(const void*)w21629, "shopshed.js:101 function"},
{(const void*)w21643, "shopshed.js:113 brought"},
{(const void*)w21688, "shoppaint.js:22 mist4"},
{(const void*)w21879, "shopvoice.js:71 stop"},
{(const void*)w21891, "shopsound.js:23 duck"},
{(const void*)w21933, "shop.js:19 enter"},
{(const void*)w21947, "shop.js:33 function"},
{(const void*)w22092, "shopdeal.js:39 carton"},
{(const void*)w22239, "firstplaces.js:80 function"},
{(const void*)w22298, "firstevening.js:23 function"},
{(const void*)w22365, "firstevening.js:151 function"},
{(const void*)w22402, "firstevening.js:182 function"},
{(const void*)w22440, "tin.js:56 board"},
{(const void*)w22513, "lastweek.js:79 bands"},
{(const void*)w22577, "weekcard.js:93 heardcard"},
{(const void*)w22671, "weekcard.js:151 function"},
{(const void*)w22715, "weekcard.js:182 function"},
{(const void*)f22783, "storyart.js:37 at19"},
{(const void*)w22803, "storyart.js:60 function"},
{(const void*)w22946, "storyart.js:138 launch"},
{(const void*)w22955, "storyart.js:142 over"},
{(const void*)w22970, "storyart.js:147 function"},
{(const void*)w23075, "storyart.js:203 gate94"},
{(const void*)w23185, "storyart.js:268 at19"},
{(const void*)w23327, "roadcards.js:76 back"},
{(const void*)w23359, "roadcards.js:100 champ"},
{(const void*)f23500, "careerview.js:181 look7"},
{(const void*)w23545, "careerview.js:221 side8"},
{(const void*)w23601, "careerview.js:276 function"},
{(const void*)w23736, "main.js:277 parkIt"},
{(const void*)w23831, "main.js:348 cycMic"},
{(const void*)w23833, "main.js:351 spellOut"},
{(const void*)w23897, "main.js:414 function"},
{(const void*)w23993, "main.js:477 function"},
{(const void*)w24024, "main.js:519 function"},
{(const void*)w24044, "main.js:543 send"},
{(const void*)w24082, "main.js:557 runs"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
