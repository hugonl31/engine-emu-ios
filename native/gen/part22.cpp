#include "game.hpp"
// stripes2 14881
Value f136(Value P15_9503) { Globals& G = *now_; 
Value b_9504 = ({ const Value t1799[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx3_445, undefined, t1799, uint32_t(5)); });
(void)({ const Value t1800 = P15_9503; ({ const Value t1801[] = {b_9504, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t1800, NM(116), SITE(821), t1801, uint32_t(2)); }); });
(void)({ const Value t1802[] = {P15_9503, b_9504, Value(function(w137, "", 0, {P15_9503}, 2))}; call(G.inside3_452, undefined, t1802, uint32_t(3)); });
(void)({ const Value t1803 = P15_9503; ({ const Value t1804[] = {b_9504, Value(0.5), TX(70), Value(0.6)}; invoke(t1803, NM(117), SITE(822), t1804, uint32_t(4)); }); });
return undefined;
}
// brush 16204
Value f147(Value P15_9559) { Globals& G = *now_; 
double x_9560 = 82.0;
{ double i_9561 = 0.0;
for (; (i_9561 < 15.0); (i_9561 = (i_9561 + 1.0))) {
{
double a2_9562 = (((i_9561 / 14.0) - 0.5) * 2.0);
(void)({ const Value t1995 = P15_9559; ({ const Value t1996[] = {glue({TX(89), ({ const Value t1997[] = {Value((x_9560 + (a2_9562 * 9.0)))}; call(G.N2_442, undefined, t1997, uint32_t(1)); }), TX(174), ({ const Value t1998[] = {Value((x_9560 + (a2_9562 * 22.0)))}; call(G.N2_442, undefined, t1998, uint32_t(1)); }), TX(1), ({ const Value t1999[] = {Value((2.0 + ((2.0 * a2_9562) * a2_9562)))}; call(G.N2_442, undefined, t1999, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_9561) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t1995, NM(128), SITE(895), t1996, uint32_t(4)); }); });
}
} }
(void)({ const Value t2000 = P15_9559; ({ const Value t2001[] = {({ const Value t2002[] = {Value(x_9560), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2002, uint32_t(4)); }), TX(129)}; invoke(t2000, NM(129), SITE(896), t2001, uint32_t(2)); }); });
(void)({ const Value t2003 = P15_9559; ({ const Value t2004[] = {({ const Value t2005[] = {Value(x_9560), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2005, uint32_t(4)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t2003, NM(128), SITE(897), t2004, uint32_t(4)); }); });
return undefined;
}
// function 19502
Value w180(const Call& c) { (void)c;     Value a2_9856 = c[0]; 
return listed({element(a2_9856, 0.0), element(a2_9856, 1.0), add(element(a2_9856, 1.0), Value(4.0))});
}
// function 20230
Value w225(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_10212 = c.fn->held_()[0]; const Value d_10211 = c.fn->held_()[1]; const Value tubes2_10214 = c.fn->held_()[2]; const Value tips_10213 = c.fn->held_()[3];  Value t_10224 = c[0]; Value n3_10225 = c[1]; 
if (truthy(({ Value t3095; t3095 = ({ const Value t3096 = get(out10_10212, NM(312), SITE(1491)); if (t3096.none()) goto L3094; ({ const Value t3097[] = {n3_10225}; invoke(t3096, NM(84), SITE(1492), t3097, uint32_t(1)); }); }); L3094: t3095; }))) {
return undefined;
}
Value l_10226 = ({ const Value t3098[] = {t_10224}; call(G.nums_674, undefined, t3098, uint32_t(1)); });
if (truthy(({ const Value t3099 = regex(TX(229), ""); ({ const Value t3100[] = {t_10224}; invoke(t3099, NM(72), SITE(1493), t3100, uint32_t(1)); }); }))) {
{
const Value t3107 = listOf(({ const Value t3105 = ({ const Value t3103 = ({ const Value t3101 = t_10224; ({ const Value t3102[] = {Value(2.0)}; invoke(t3101, NM(74), SITE(1494), t3102, uint32_t(1)); }); }); ({ const Value t3104[] = {TX(1)}; invoke(t3103, NM(20), SITE(1495), t3104, uint32_t(1)); }); }); ({ const Value t3106[] = {global(NM(305), SITE(1496))}; invoke(t3105, NM(16), SITE(1497), t3106, uint32_t(1)); }); })); Value x_10244 = element(t3107, 0.0); Value y_10245 = element(t3107, 1.0); Value w_10246 = element(t3107, 2.0); Value h4_10247 = element(t3107, 3.0);
(void)(l_10226 = listed({listed({Value((num(x_10244) - (num(w_10246) / 2.0))), Value((num(y_10245) - (num(h4_10247) / 2.0)))}), listed({add(x_10244, Value((num(w_10246) / 2.0))), Value((num(y_10245) - (num(h4_10247) / 2.0)))}), listed({add(x_10244, Value((num(w_10246) / 2.0))), add(y_10245, Value((num(h4_10247) / 2.0)))}), listed({Value((num(x_10244) - (num(w_10246) / 2.0))), add(y_10245, Value((num(h4_10247) / 2.0)))})}));
}
}
if (less(lengthOf(l_10226, SITE(1498)), Value(3.0), 0)) {
return undefined;
}
Value X_10227 = ({ const Value t3108 = l_10226; ({ const Value t3109[] = {Value(function(w226, "", 1, {}, 2))}; invoke(t3108, NM(16), SITE(1499), t3109, uint32_t(1)); }); }); Value Y_10228 = ({ const Value t3110 = l_10226; ({ const Value t3111[] = {Value(function(w227, "", 1, {}, 2))}; invoke(t3110, NM(16), SITE(1500), t3111, uint32_t(1)); }); }); double x02_10229 = num(({ const Value t3112 = global(NM(14), SITE(1501)); ({ Arr* t3113 = array(1); spread(t3113, X_10227); const Value t3113r = invoke(t3112, NM(134), SITE(1502), t3113->a, uint32_t(t3113->n)); keep(t3113); t3113r; }); })); double x12_10230 = num(({ const Value t3114 = global(NM(14), SITE(1503)); ({ Arr* t3115 = array(1); spread(t3115, X_10227); const Value t3115r = invoke(t3114, NM(130), SITE(1504), t3115->a, uint32_t(t3115->n)); keep(t3115); t3115r; }); })); double y02_10231 = num(({ const Value t3116 = global(NM(14), SITE(1505)); ({ Arr* t3117 = array(1); spread(t3117, Y_10228); const Value t3117r = invoke(t3116, NM(134), SITE(1506), t3117->a, uint32_t(t3117->n)); keep(t3117); t3117r; }); })); double y12_10232 = num(({ const Value t3118 = global(NM(14), SITE(1507)); ({ Arr* t3119 = array(1); spread(t3119, Y_10228); const Value t3119r = invoke(t3118, NM(130), SITE(1508), t3119->a, uint32_t(t3119->n)); keep(t3119); t3119r; }); }));
if ((((((x12_10230 - x02_10229) > 60.0) || ((y12_10232 - y02_10231) > 13.0)) || (y12_10232 > 45.0)) || !truthy(({ const Value t3120 = get(d_10211, NM(313), SITE(1509)); ({ const Value t3121[] = {Value(function(w228, "", 1, {Value(x02_10229), Value(x12_10230), Value(y02_10231), Value(y12_10232)}, 2))}; invoke(t3120, NM(73), SITE(1510), t3121, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t3124 = ({ const Value t3123 = out10_10212; Value t3122 = get(t3123, NM(312), SITE(1511)); if (!truthy(t3122)) { t3122 = construct(global(NM(306), SITE(1513)), nullptr, uint32_t(0)); set(t3123, NM(312), t3122, SITE(1512)); } t3122; }); ({ const Value t3125[] = {n3_10225}; invoke(t3124, NM(307), SITE(1514), t3125, uint32_t(1)); }); });
double mx_10233 = ({ Value t3128 = ({ const Value t3126 = X_10227; ({ const Value t3127[] = {Value(function(w229, "", 2, {}, 2))}; invoke(t3126, NM(132), SITE(1515), t3127, uint32_t(1)); }); }); (num(t3128) / num(lengthOf(l_10226, SITE(1516)))); }); double my_10234 = ({ Value t3131 = ({ const Value t3129 = Y_10228; ({ const Value t3130[] = {Value(function(w230, "", 2, {}, 2))}; invoke(t3129, NM(132), SITE(1517), t3130, uint32_t(1)); }); }); (num(t3131) / num(lengthOf(l_10226, SITE(1518)))); });
double sx_10235 = 0.0; double sy_10236 = 0.0;
for (Walk t3132(l_10226); t3132.next();) { const Value t3133 = listOf(t3132.now()); Value x_10256 = element(t3133, 0.0); Value y_10257 = element(t3133, 1.0);
{
(void)(sx_10235 = ({ double t3134 = sx_10235; (t3134 + Jpow((num(x_10256) - mx_10233), 2.0)); }));
(void)(sy_10236 = ({ double t3136 = sy_10236; (t3136 + ({ double t3135 = (num(x_10256) - mx_10233); (t3135 * (num(y_10257) - my_10234)); })); }));
}
}
double lean6_10237 = Jmax((-0.7), Jmin(0.7, (truthy(sx_10235) ? ({ double t3137 = sy_10236; (t3137 / sx_10235); }) : 0.0))); double k_10238 = (1.0 / Jhypot(1.0, lean6_10237)); double nx_10239 = ((-lean6_10237) * k_10238); double ny_10240 = k_10238;
double lo_10241 = 1000000000.0; double hi_10242 = (-1000000000.0);
for (Walk t3138(l_10226); t3138.next();) { const Value t3139 = listOf(t3138.now()); Value x_10258 = element(t3139, 0.0); Value y_10259 = element(t3139, 1.0);
{
double v_10260 = ({ double t3140 = ((num(x_10258) - mx_10233) * nx_10239); (t3140 + ((num(y_10259) - my_10234) * ny_10240)); });
(void)(lo_10241 = Jmin(lo_10241, v_10260));
(void)(hi_10242 = Jmax(hi_10242, v_10260));
}
}
double yc_10243 = (my_10234 + ((x12_10230 - mx_10233) * lean6_10237));
(void)({ const Value t3141 = tubes2_10214; ({ const Value t3142[] = {made(SHAPE(27), {Value(Jmax(1.3, (({ double t3143 = hi_10242; (t3143 - lo_10241); }) * 0.36))), TX(178), ({ const Value t3144 = Value(function(w231, "", 1, {Value(x12_10230), Value(yc_10243)}, 2)); ({ const Value t3145[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_10230))))}; call(t3144, undefined, t3145, uint32_t(1)); }); })})}; invoke(t3141, NM(2), SITE(1519), t3142, uint32_t(1)); }); });
(void)({ const Value t3146 = tips_10213; ({ const Value t3147[] = {made(SHAPE(29), {t_10224, Value(mx_10233), Value(my_10234), Value(nx_10239), Value(ny_10240), Value(lo_10241), Value(hi_10242), Value(x02_10229), Value(x12_10230)})}; invoke(t3146, NM(2), SITE(1520), t3147, uint32_t(1)); }); });
return undefined;
}
// hatOf 24106
Value f312(Value P15_10736, Value tone3_10737, Value d_10726) { Globals& G = *now_; 
return (truthy(P15_10736) ? ({ const Value t4374[] = {({ const Value t4375 = get(d_10726, NM(297), SITE(2431)); truthy(t4375) ? t4375 : G.HELM_700; })}; call(tone3_10737, undefined, t4374, uint32_t(1)); }) : ({ const Value t4376 = get(d_10726, NM(297), SITE(2432)); truthy(t4376) ? t4376 : TX(337); }));
}
// function 37314
Value w372(const Call& c) { (void)c;     const Value t5784 = listOf(c[0]); Value x_11224 = element(t5784, 0.0); Value y_11225 = element(t5784, 1.0); Value n3_11226 = c[1]; 
return ({ Value t5790 = add(({ Value t5787 = (truthy(n3_11226) ? TX(473) : TX(89)); add(t5787, ({ const Value t5785 = x_11224; ({ const Value t5786[] = {Value(2.0)}; invoke(t5785, NM(437), SITE(3484), t5786, uint32_t(1)); }); })); }), TX(1)); add(t5790, ({ const Value t5788 = y_11225; ({ const Value t5789[] = {Value(2.0)}; invoke(t5788, NM(437), SITE(3485), t5789, uint32_t(1)); }); })); });
}
// poly2 38024
Value f406(Value p_11450, Value col_11451, Value L5_11428) { 
return ({ const Value t6164 = L5_11428; ({ const Value t6165[] = {listed({Value(2.0), p_11450, Value(0.0), col_11451})}; invoke(t6164, NM(2), SITE(3825), t6165, uint32_t(1)); }); });
}
// hull3 39270
Value f439(Value p_11681) { 
(void)({ const Value t6465 = p_11681; ({ const Value t6466[] = {Value(function(w440, "", 2, {}, 2))}; invoke(t6465, NM(78), SITE(4063), t6466, uint32_t(1)); }); });

return ({ Arr* t6467 = array(2); spread(t6467, f442(p_11681)); spread(t6467, f442(({ const Value t6469 = ({ Arr* t6468 = array(1); spread(t6468, p_11681); Value{t6468}; }); invoke(t6469, NM(59), SITE(4064), nullptr, uint32_t(0)); }))); Value{t6467}; });
}
// beam 39656
Value w486(const Call& c) { (void)c;   Box* P15_11900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11887 = num(c.fn->held_()[1]);  Value a2_11922 = c[0]; Value b_11923 = c[1]; Value d_11924 = c[2]; Value e_11925 = c[3]; Value w_11926 = c[4]; Value q2_11927 = c[5]; 
double l_11928 = ({ const double t6759 = ({ double t6758 = (num(d_11924) - num(a2_11922)); Jhypot(t6758, (num(e_11925) - num(b_11923))); }); truthy(t6759) ? t6759 : 1.0; }); double u_11929 = ((((num(e_11925) - num(b_11923)) / l_11928) * num(w_11926)) / 2.0); double v_11930 = ((((num(d_11924) - num(a2_11922)) / l_11928) * num(w_11926)) / 2.0);
(void)({ const Value t6760 = P15_11900->v; ({ const Value t6761[] = {listed({listed({Value((num(a2_11922) - u_11929)), add(b_11923, Value(v_11930))}), listed({Value((num(d_11924) - u_11929)), add(e_11925, Value(v_11930))}), listed({add(d_11924, Value(u_11929)), Value((num(e_11925) - v_11930))}), listed({add(a2_11922, Value(u_11929)), Value((num(b_11923) - v_11930))})}), q2_11927, Value(((m3_11887 * num(w_11926)) > 2.2))}; invoke(t6760, NM(562), SITE(4229), t6761, uint32_t(3)); }); });
return undefined;
}
// f0 40900
Value f540(double X_12508, Value PY_12499, Value land2_12497) { 
return ({ const Value t7913[] = {({ const Value t7914 = land2_12497; ({ const Value t7915[] = {Value(X_12508), Value(112.0)}; invoke(t7914, NM(81), SITE(4964), t7915, uint32_t(2)); }); }), Value(112.0)}; call(PY_12499, undefined, t7913, uint32_t(2)); });
}
// least 48455
Value f654(Value a2_13398, Value b_13399, Value calm2_13377) { Globals& G = *now_; 
return ({ const Value t9865 = calm2_13377; ({ const Value t9866[] = {Value(function(w655, "", 2, {a2_13398, b_13399}, 2)), Value(G.SMALLEST_1460)}; invoke(t9865, NM(132), SITE(6136), t9866, uint32_t(2)); }); });
}
// trend 48630
Value w675(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_13575 = c.fn->held_()[0]; const Value Ha_13504 = c.fn->held_()[1]; const double a2_13577 = num(c.fn->held_()[2]); const Value Hb_13505 = c.fn->held_()[3]; const Value L5_13503 = c.fn->held_()[4]; const double b_13578 = num(c.fn->held_()[5]);  Value x2_13580 = c[0]; 
return ({ Value t10432 = add(V5_13575, Value(({ double t10429 = (num(Ha_13504) - num(V5_13575)); (t10429 * (1.0 - num(({ const Value t10428[] = {x2_13580, Value(0.0), Value(a2_13577)}; call(G.ease_267, undefined, t10428, uint32_t(3)); })))); }))); add(t10432, Value(({ double t10431 = (num(Hb_13505) - num(V5_13575)); (t10431 * (1.0 - num(({ const Value t10430[] = {Value((num(L5_13503) - num(x2_13580))), Value(0.0), Value(b_13578)}; call(G.ease_267, undefined, t10430, uint32_t(3)); })))); }))); });
}
// place9 48782
bool f687(Value x2_13672, Value len3_13673, double gap3_13674, Value L5_13503, Value taken2_13543) { 
double a2_13675 = ((num(x2_13672) - (num(len3_13673) / 2.0)) - gap3_13674); Value b_13676 = add(add(x2_13672, Value((num(len3_13673) / 2.0))), Value(gap3_13674));
if (truthy(({ const bool t10521 = ((a2_13675 < 150.0) || less(b_13676, Value((num(L5_13503) - 150.0)), 1)); t10521 ? Value(t10521) : ({ const Value t10519 = taken2_13543; ({ const Value t10520[] = {Value(function(w688, "", 1, {Value(a2_13675), b_13676}, 2))}; invoke(t10519, NM(73), SITE(6515), t10520, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t10522 = taken2_13543; ({ const Value t10523[] = {listed({Value(a2_13675), b_13676})}; invoke(t10522, NM(2), SITE(6516), t10523, uint32_t(1)); }); });
return true;
}
// function 48940
Value w722(const Call& c) { (void)c;   const Value out10_13506 = c.fn->held_()[0]; const Value L5_13503 = c.fn->held_()[1]; const Value zones_13559 = c.fn->held_()[2];  Value q2_13779 = c[0]; Value i_13780 = c[1]; 
if ((equal(get(q2_13779, NM(91), SITE(6591)), TX(641)) || equal(get(q2_13779, NM(91), SITE(6592)), TX(42)))) {
(void)({ Value t10631 = get(q2_13779, NM(7), SITE(6593)); f721(t10631, ({ const Value t10630 = ({ Value t10627; t10627 = ({ const Value t10629 = ({ Value t10628 = get(out10_13506, NM(728), SITE(6594)); element(t10628, add(i_13780, Value(1.0))); }); if (t10629.none()) goto L10626; get(t10629, NM(7), SITE(6595)); }); L10626: t10627; }); !t10630.none() ? t10630 : L5_13503; }), 80.0, zones_13559); });
}
return undefined;
}
// glasses 49711
Value f844(Value c2_14345, Value q2_14346, Value T6_14347, Value o_14348) { Globals& G = *now_; 
if (!truthy(({ const Value t11456[] = {q2_14346}; call(G.glazed_1554, undefined, t11456, uint32_t(1)); }))) {
return undefined;
}
const Value t11458 = listOf(({ const Value t11457 = get(q2_14346, NM(133), SITE(7256)); truthy(t11457) ? t11457 : listed({Value(0.0), Value(0.0)}); })); Value x_14349 = element(t11458, 0.0); Value y_14350 = element(t11458, 1.0); const Value t11460 = listOf(({ const Value t11459 = get(q2_14346, NM(394), SITE(7257)); truthy(t11459) ? t11459 : listed({Value(0.0), Value(0.0)}); })); Value a2_14351 = element(t11460, 0.0); Value b_14352 = element(t11460, 1.0); bool old3_14353 = less(get(q2_14346, NM(227), SITE(7258)), Value(2.2), 1); Value e_14354 = ({ const Value t11461[] = {Value(0.3), Value(((num(get(q2_14346, NM(166), SITE(7259))) - num(x_14349)) + 0.01))}; call(G.min_1535, undefined, t11461, uint32_t(2)); });
(void)({ const Value t11462 = c2_14345; invoke(t11462, NM(35), SITE(7260), nullptr, uint32_t(0)); });
(void)({ const Value t11463 = c2_14345; ({ const Value t11464[] = {get(q2_14346, NM(129), SITE(7261))}; invoke(t11463, NM(121), SITE(7262), t11464, uint32_t(1)); }); });
if (truthy(get(q2_14346, NM(133), SITE(7263)))) {
{
(void)({ const Value t11466 = ({ const Value t11465[] = {TX(666)}; call(T6_14347, undefined, t11465, uint32_t(1)); }); set(c2_14345, NM(27), t11466, SITE(7264)); t11466; });
(void)({ const Value t11467 = c2_14345; invoke(t11467, NM(119), SITE(7265), nullptr, uint32_t(0)); });
(void)({ const Value t11468 = c2_14345; ({ const Value t11469[] = {add(x_14349, e_14354), add(y_14350, Value(0.1))}; invoke(t11468, NM(326), SITE(7266), t11469, uint32_t(2)); }); });
(void)({ const Value t11470 = c2_14345; ({ const Value t11471[] = {Value((num(x_14349) - (old3_14353 ? 0.1 : 0.27))), add(y_14350, Value(0.085))}; invoke(t11470, NM(276), SITE(7267), t11471, uint32_t(2)); }); });
(void)({ const Value t11472 = c2_14345; ({ const Value t11473[] = {Value((num(x_14349) - (old3_14353 ? 0.1 : 0.16))), Value((num(y_14350) - 0.09))}; invoke(t11472, NM(276), SITE(7268), t11473, uint32_t(2)); }); });
(void)({ const Value t11474 = c2_14345; ({ const Value t11475[] = {add(x_14349, e_14354), Value((num(y_14350) - 0.1))}; invoke(t11474, NM(276), SITE(7269), t11475, uint32_t(2)); }); });
(void)({ const Value t11476 = c2_14345; invoke(t11476, NM(204), SITE(7270), nullptr, uint32_t(0)); });
(void)({ const Value t11478 = (truthy(get(o_14348, NM(563), SITE(7271))) ? TX(667) : ({ const Value t11477[] = {TX(668)}; call(T6_14347, undefined, t11477, uint32_t(1)); })); set(c2_14345, NM(27), t11478, SITE(7272)); t11478; });
(void)({ const Value t11479 = c2_14345; invoke(t11479, NM(119), SITE(7273), nullptr, uint32_t(0)); });
(void)({ const Value t11480 = c2_14345; ({ const Value t11481[] = {add(x_14349, e_14354), add(y_14350, Value(0.075))}; invoke(t11480, NM(326), SITE(7274), t11481, uint32_t(2)); }); });
(void)({ const Value t11482 = c2_14345; ({ const Value t11483[] = {Value((num(x_14349) - (old3_14353 ? 0.07 : 0.2))), add(y_14350, Value(0.06))}; invoke(t11482, NM(276), SITE(7275), t11483, uint32_t(2)); }); });
(void)({ const Value t11484 = c2_14345; ({ const Value t11485[] = {Value((num(x_14349) - (old3_14353 ? 0.07 : 0.13))), Value((num(y_14350) - 0.062))}; invoke(t11484, NM(276), SITE(7276), t11485, uint32_t(2)); }); });
(void)({ const Value t11486 = c2_14345; ({ const Value t11487[] = {add(x_14349, e_14354), Value((num(y_14350) - 0.075))}; invoke(t11486, NM(276), SITE(7277), t11487, uint32_t(2)); }); });
(void)({ const Value t11488 = c2_14345; invoke(t11488, NM(204), SITE(7278), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14346, NM(394), SITE(7279)))) {
{
(void)({ const Value t11490 = ({ const Value t11489[] = {(truthy(get(o_14348, NM(392), SITE(7280))) ? TX(669) : TX(670))}; call(T6_14347, undefined, t11489, uint32_t(1)); }); set(c2_14345, NM(27), t11490, SITE(7281)); t11490; });
(void)({ const Value t11491 = c2_14345; ({ const Value t11492[] = {Value((num(a2_14351) - 0.1)), Value((num(b_14352) - 0.14)), Value((0.1 + (old3_14353 ? 0.07 : 0.15))), Value(0.28)}; invoke(t11491, NM(46), SITE(7282), t11492, uint32_t(4)); }); });
(void)({ const Value t11494 = ({ const Value t11493[] = {TX(671)}; call(T6_14347, undefined, t11493, uint32_t(1)); }); set(c2_14345, NM(27), t11494, SITE(7283)); t11494; });
(void)({ const Value t11495 = c2_14345; ({ const Value t11496[] = {Value((num(a2_14351) - 0.1)), add(b_14352, Value(0.06)), Value((0.1 + (old3_14353 ? 0.07 : 0.15))), Value(0.06)}; invoke(t11495, NM(46), SITE(7284), t11496, uint32_t(4)); }); });
}
}
(void)({ const Value t11497 = c2_14345; invoke(t11497, NM(40), SITE(7285), nullptr, uint32_t(0)); });
return undefined;
}
// f3 52190
double f899(double s2_14810, Value q2_14803, Value p_14802) { 
return ({ Value t12567 = ({ Value t12564 = get(q2_14803, NM(8), SITE(8190)); add(t12564, Value(({ double t12563 = std::tan(num(get(q2_14803, NM(60), SITE(8191)))); (t12563 * (s2_14810 - num(get(q2_14803, NM(103), SITE(8192))))); }))); }); (num(t12567) - num(({ Value t12566 = get(p_14802, NM(8), SITE(8193)); add(t12566, Value(({ double t12565 = std::tan(num(get(p_14802, NM(60), SITE(8194)))); (t12565 * (s2_14810 - num(get(p_14802, NM(103), SITE(8195))))); }))); }))); });
}
// function 56944
Value w951(const Call& c) { (void)c;   const Value kit5_15193 = c.fn->held_()[0]; const Value o_15163 = c.fn->held_()[1]; const Value Lh_15202 = c.fn->held_()[2];   
return f962(kit5_15193, get(o_15163, NM(885), SITE(8832)), Lh_15202, true, undefined);
}
// neck 58029
Value f1065(Value N8_15483, Value W9_15477, Value C7_15478, Value q2_15422, bool young2_15427, Value eat_15455, Value R6_15471, Value crest3_15485, Box* c2_15416) { Globals& G = *now_; 
double dx_15544 = ({ Value t14750 = element(N8_15483, 0.0); (num(t14750) - (num(({ Value t14749 = element(W9_15477, 0.0); add(t14749, element(C7_15478, 0.0)); })) / 2.0)); }); double dy_15545 = ({ Value t14752 = element(N8_15483, 1.0); (num(t14752) - (num(({ Value t14751 = element(W9_15477, 1.0); add(t14751, element(C7_15478, 1.0)); })) / 2.0)); }); Value d_15546 = ({ const Value t14754 = ({ const Value t14753[] = {Value(dx_15544), Value(dy_15545)}; call(G.hypot3_1871, undefined, t14753, uint32_t(2)); }); truthy(t14754) ? t14754 : Value(1.0); }); double ux_15547 = ((-dy_15545) / num(d_15546)); double uy_15548 = (dx_15544 / num(d_15546)); double w_15549 = (num(get(q2_15422, NM(1004), SITE(9393))) * (young2_15427 ? 1.05 : 1.0)); Value a2_15550 = listed({add(element(N8_15483, 0.0), Value((ux_15547 * w_15549))), add(element(N8_15483, 1.0), Value((uy_15548 * w_15549)))}); Value b_15551 = listed({Value((num(element(N8_15483, 0.0)) - (ux_15547 * w_15549))), Value((num(element(N8_15483, 1.0)) - (uy_15548 * w_15549)))}); double ar_15552 = (truthy(get(q2_15422, NM(815), SITE(9394))) ? ((-0.5) * (1.0 - num(eat_15455))) : (less(eat_15455, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_15553 = ({ const Value t14755[] = {Value((num(element(get(q2_15422, NM(997), SITE(9395)), 0.0)) - 0.2)), Value((num(element(get(q2_15422, NM(997), SITE(9396)), 1.0)) - 0.075))}; call(R6_15471, undefined, t14755, uint32_t(2)); }); Value I2_15554 = ({ const Value t14756[] = {Value((num(element(get(q2_15422, NM(997), SITE(9397)), 0.0)) - 0.1)), element(get(q2_15422, NM(794), SITE(9398)), 1.0)}; call(R6_15471, undefined, t14756, uint32_t(2)); });
(void)({ const Value t14757 = element(W22_15553, 0.0); put(crest3_15485, Value(0.0), t14757); t14757; });
(void)({ const Value t14758 = element(W22_15553, 1.0); put(crest3_15485, Value(1.0), t14758); t14758; });
(void)({ const Value t14761 = ({ Value t14760 = ({ const Value t14759[] = {element(W9_15477, 0.0), element(a2_15550, 0.0), Value(0.42)}; call(G.mix3_265, undefined, t14759, uint32_t(3)); }); add(t14760, Value((((ux_15547 * ar_15552) * num(d_15546)) * 0.5))); }); put(crest3_15485, Value(2.0), t14761); t14761; });
(void)({ const Value t14765 = ({ Value t14764 = ({ Value t14763 = ({ const Value t14762[] = {element(W9_15477, 1.0), element(a2_15550, 1.0), Value(0.42)}; call(G.mix3_265, undefined, t14762, uint32_t(3)); }); add(t14763, Value((((uy_15548 * ar_15552) * num(d_15546)) * 0.5))); }); add(t14764, Value((truthy(get(q2_15422, NM(815), SITE(9399))) ? ((-0.28) * (1.0 - num(eat_15455))) : 0.0))); }); put(crest3_15485, Value(3.0), t14765); t14765; });
(void)({ const Value t14766 = element(a2_15550, 0.0); put(crest3_15485, Value(4.0), t14766); t14766; });
(void)({ const Value t14767 = element(a2_15550, 1.0); put(crest3_15485, Value(5.0), t14767); t14767; });
(void)({ const Value t14768 = c2_15416->v; ({ const Value t14769[] = {element(W22_15553, 0.0), element(W22_15553, 1.0)}; invoke(t14768, NM(326), SITE(9400), t14769, uint32_t(2)); }); });
(void)({ const Value t14770 = c2_15416->v; ({ const Value t14771[] = {element(crest3_15485, 2.0), element(crest3_15485, 3.0), element(a2_15550, 0.0), element(a2_15550, 1.0)}; invoke(t14770, NM(327), SITE(9401), t14771, uint32_t(4)); }); });
(void)({ const Value t14772 = c2_15416->v; ({ const Value t14773[] = {element(b_15551, 0.0), element(b_15551, 1.0)}; invoke(t14772, NM(276), SITE(9402), t14773, uint32_t(2)); }); });
(void)({ const Value t14774 = c2_15416->v; ({ const Value t14775[] = {Value((num(({ const Value t14776[] = {element(C7_15478, 0.0), element(b_15551, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t14776, uint32_t(3)); })) - (ux_15547 * 0.03))), ({ Value t14778 = ({ const Value t14777[] = {element(C7_15478, 1.0), element(b_15551, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t14777, uint32_t(3)); }); add(t14778, Value((truthy(get(q2_15422, NM(815), SITE(9403))) ? ((-0.3) * (1.0 - num(eat_15455))) : 0.03))); }), element(C7_15478, 0.0), element(C7_15478, 1.0)}; invoke(t14774, NM(327), SITE(9404), t14775, uint32_t(4)); }); });
(void)({ const Value t14779 = c2_15416->v; ({ const Value t14780[] = {Value((num(element(C7_15478, 0.0)) - 0.02)), Value((num(element(C7_15478, 1.0)) - 0.12)), Value((num(element(C7_15478, 0.0)) - 0.16)), Value((num(element(C7_15478, 1.0)) - 0.15))}; invoke(t14779, NM(327), SITE(9405), t14780, uint32_t(4)); }); });
(void)({ const Value t14781 = c2_15416->v; ({ const Value t14782[] = {element(I2_15554, 0.0), element(I2_15554, 1.0)}; invoke(t14781, NM(276), SITE(9406), t14782, uint32_t(2)); }); });
(void)({ const Value t14783 = c2_15416->v; invoke(t14783, NM(277), SITE(9407), nullptr, uint32_t(0)); });
return undefined;
}
// limbs 58447
Value f1089(Box* c2_15416, Value nearLegs_15499, Value leg3_15475, Value lc_15506) { 
(void)({ const Value t15252 = c2_15416->v; invoke(t15252, NM(119), SITE(9709), nullptr, uint32_t(0)); });
(void)({ const Value t15253 = nearLegs_15499; ({ const Value t15254[] = {leg3_15475}; invoke(t15253, NM(21), SITE(9710), t15254, uint32_t(1)); }); });
(void)({ const Value t15255 = lc_15506; set(c2_15416->v, NM(27), t15255, SITE(9711)); t15255; });
(void)({ const Value t15256 = c2_15416->v; invoke(t15256, NM(204), SITE(9712), nullptr, uint32_t(0)); });
return undefined;
}
// tint4 59117
Value f1103(Value v_15867, Value o_15781) { 
return (truthy(get(o_15781, NM(168), SITE(10443))) ? ({ const Value t16300 = o_15781; ({ const Value t16301[] = {v_15867}; invoke(t16300, NM(168), SITE(10442), t16301, uint32_t(1)); }); }) : v_15867);
}
// E2 62346
Value f1212(Value x_16728, double h4_16729, Value N8_16688) { 
return listed({({ const Value t18929 = N8_16688; ({ const Value t18930[] = {x_16728}; invoke(t18929, NM(477), SITE(12010), t18930, uint32_t(1)); }); }), ({ const Value t18931 = N8_16688; ({ const Value t18932[] = {Value(h4_16729)}; invoke(t18931, NM(560), SITE(12011), t18932, uint32_t(1)); }); })});
}
// text 62561
Value w1245(const Call& c) { (void)c; Value self = c.self;  const Value K2_16867 = c.fn->held_()[0]; const double m3_16883 = num(c.fn->held_()[1]); const Value c2_16871 = c.fn->held_()[2];  Value t_16915 = c[0]; Value x_16916 = c[1]; Value y_16917 = c[2]; Value h4_16918 = c[3]; Value col_16919 = c[4]; Value t19207 = c[5]; if (t19207.undef()) t19207 = Value(600.0); Value w_16920 = t19207; Value t19208 = c[6]; if (t19208.undef()) t19208 = TX(13); Value al_16921 = t19208; 
(void)({ const Value t19211 = ({ const Value t19209 = K2_16867; ({ const Value t19210[] = {Value(Jmax(7.0, (num(h4_16918) * m3_16883))), w_16920}; invoke(t19209, NM(586), SITE(12183), t19210, uint32_t(2)); }); }); set(c2_16871, NM(26), t19211, SITE(12184)); t19211; });
(void)({ const Value t19212 = al_16921; set(c2_16871, NM(31), t19212, SITE(12185)); t19212; });
(void)({ const Value t19213 = col_16919; set(c2_16871, NM(27), t19213, SITE(12186)); t19213; });
(void)({ const Value t19214 = c2_16871; ({ const Value t19215[] = {t_16915, ({ const Value t19216 = self; ({ const Value t19217[] = {x_16916}; invoke(t19216, NM(477), SITE(12187), t19217, uint32_t(1)); }); }), ({ const Value t19218 = self; ({ const Value t19219[] = {y_16917, x_16916}; invoke(t19218, NM(560), SITE(12188), t19219, uint32_t(2)); }); })}; invoke(t19214, NM(33), SITE(12189), t19215, uint32_t(3)); }); });
(void)({ const Value t19220 = TX(13); set(c2_16871, NM(31), t19220, SITE(12190)); t19220; });
return undefined;
}
// r 62604
Value w1252(const Call& c) { Globals& G = *now_; (void)c;   const Value i_16945 = c.fn->held_()[0];  Value n3_16966 = c[0]; 
return ({ const Value t19298[] = {({ const Value t19299 = get(i_16945, NM(492), SITE(12257)); truthy(t19299) ? t19299 : Value(1.0); }), n3_16966}; call(G.hash_268, undefined, t19298, uint32_t(2)); });
}
// function 63332
Value w1283(const Call& c) { (void)c;   const Value i_17096 = c.fn->held_()[0]; const Value ink2_17104 = c.fn->held_()[1]; const Value z_17122 = c.fn->held_()[2];  Value K3_17133 = c[0]; 
return ({ const Value t19697 = f1233(K3_17133, i_17096, ink2_17104, undefined); ({ const Value t19698[] = {z_17122}; call(t19697, undefined, t19698, uint32_t(1)); }); });
}
// local 63793
Value f1323(Value P15_17315) { Globals& G = *now_; 
Value E2_17316 = listed({TX(49), TX(56)}); Value EU_17317 = listed({TX(49)}); Value AL_17318 = listed({TX(56)}); Value NV3_17319 = listed({TX(48)}); Value FL_17320 = listed({TX(47)}); Value AS2_17321 = listed({TX(509)}); Value AF_17322 = listed({TX(493)}); Value JP_17323 = listed({TX(560)}); Value MO_17324 = listed({TX(191)});
(void)({ const Value t20098[] = {TX(1113), Value(0.0), made(SHAPE(178), {listed({TX(1114), TX(759), TX(1115)}), E2_17316, TX(1116), Value(4.6), Value(9.0)}), call(G.picnic_2132, undefined, nullptr, uint32_t(0))}; call(P15_17315, undefined, t20098, uint32_t(4)); });
(void)({ const Value t20099[] = {TX(1117), Value(0.0), made(SHAPE(179), {E2_17316, listed({TX(1116), TX(501)}), Value(2.6)}), ({ const Value t20100[] = {listed({TX(53), TX(1118), TX(1119)}), listed({listed({TX(804), Value(2.0), Value(3.0), made(SHAPE(180), {TX(1074), TX(1120), Value((-30.0))})}), listed({TX(1121), Value(8.0), Value(14.0), made(SHAPE(181), {TX(1074)})}), listed({TX(1122), Value(8.0), Value(14.0), made(SHAPE(181), {TX(1123)})}), listed({TX(1121), Value(6.0), Value(10.0), made(SHAPE(181), {TX(1074)})})})}; call(G.steps_2125, undefined, t20100, uint32_t(2)); })}; call(P15_17315, undefined, t20099, uint32_t(4)); });
(void)({ const Value t20101[] = {TX(1124), Value(0.0), made(SHAPE(182), {listed({TX(49), TX(56), TX(48), TX(47), TX(509), TX(493), TX(560)}), TX(1125), TX(54), Value(3.5), Value(10.0)}), ({ const Value t20102[] = {listed({TX(1126), TX(1119)}), listed({listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(180), {TX(1127), TX(1128), Value((-22.0))})}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(180), {TX(1127), TX(1128), Value((-22.0))})}), listed({TX(1129), Value(2.0), Value(3.0)}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(180), {TX(1127), TX(1128), Value((-22.0))})})})}; call(G.steps_2125, undefined, t20102, uint32_t(2)); })}; call(P15_17315, undefined, t20101, uint32_t(4)); });
(void)({ const Value t20103[] = {TX(1130), Value(0.0), made(SHAPE(183), {listed({TX(1114), TX(759)}), E2_17316, TX(501)}), ({ const Value t20104[] = {TX(1131), listed({listed({TX(1122), Value(10.0), Value(20.0), made(SHAPE(184), {TX(1130), TX(1132)})}), listed({TX(1133), Value(1.5), Value(2.0)})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20104, uint32_t(3)); })}; call(P15_17315, undefined, t20103, uint32_t(4)); });
(void)({ const Value t20105[] = {TX(1134), Value(0.0), made(SHAPE(186), {listed({TX(1114), TX(759)}), E2_17316, TX(501), TX(54)}), ({ const Value t20106[] = {listed({TX(1135), TX(1126), TX(1119)}), listed({listed({TX(1122), Value(9.0), Value(16.0), made(SHAPE(184), {TX(1136), TX(1137)})}), listed({TX(1138), Value(1.5), Value(2.0), made(SHAPE(181), {TX(1139)})}), listed({TX(1121), Value(5.0), Value(8.0), made(SHAPE(181), {TX(1140)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20106, uint32_t(3)); })}; call(P15_17315, undefined, t20105, uint32_t(4)); });
(void)({ const Value t20107[] = {TX(1141), Value(1.0), made(SHAPE(179), {({ Arr* t20108 = array(2); spread(t20108, E2_17316); t20108->push(TX(47)); Value{t20108}; }), listed({TX(1116), TX(1125)}), Value(4.0)}), Value(function(w1324, "", 1, {}, 0))}; call(P15_17315, undefined, t20107, uint32_t(4)); });
(void)({ const Value t20109[] = {TX(1142), Value(1.0), made(SHAPE(179), {({ Arr* t20110 = array(2); spread(t20110, E2_17316); t20110->push(TX(493)); Value{t20110}; }), listed({TX(1116), TX(1125), TX(272)}), Value(4.0)}), Value(function(w1325, "", 1, {}, 0))}; call(P15_17315, undefined, t20109, uint32_t(4)); });
(void)({ const Value t20111[] = {TX(1143), Value(1.0), made(SHAPE(187), {({ Arr* t20112 = array(3); spread(t20112, E2_17316); t20112->push(TX(493)); t20112->push(TX(48)); Value{t20112}; }), listed({TX(1125), TX(272)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w1326, "", 1, {}, 0))}; call(P15_17315, undefined, t20111, uint32_t(4)); });
(void)({ const Value t20113[] = {TX(1144), Value(0.0), made(SHAPE(188), {E2_17316, TX(501), TX(54), Value(true)}), Value(function(w1334, "", 1, {}, 0))}; call(P15_17315, undefined, t20113, uint32_t(4)); });
(void)({ const Value t20114[] = {TX(185), Value(0.0), made(SHAPE(189), {E2_17316, TX(1145), Value(1.0), TX(1146)}), Value(function(w1335, "", 1, {}, 0))}; call(P15_17315, undefined, t20114, uint32_t(4)); });
(void)({ const Value t20115[] = {TX(1147), Value(0.0), made(SHAPE(190), {E2_17316, listed({TX(272), TX(1116), TX(1125)}), Value(1.0), Value(true)}), Value(function(w1336, "", 1, {}, 0))}; call(P15_17315, undefined, t20115, uint32_t(4)); });
(void)({ const Value t20116[] = {TX(1148), Value(0.0), made(SHAPE(191), {E2_17316, listed({TX(501), TX(1116)}), Value(3.0), Value(14.0)}), Value(function(w1341, "", 1, {}, 0))}; call(P15_17315, undefined, t20116, uint32_t(4)); });
(void)({ const Value t20117[] = {TX(1149), Value(1.0), made(SHAPE(191), {EU_17317, TX(1116), Value(4.0), Value(21.0)}), Value(function(w1342, "", 1, {}, 0))}; call(P15_17315, undefined, t20117, uint32_t(4)); });
(void)({ const Value t20118[] = {TX(1150), Value(0.0), made(SHAPE(179), {({ Arr* t20119 = array(3); spread(t20119, E2_17316); t20119->push(TX(48)); t20119->push(TX(47)); Value{t20119}; }), listed({TX(1116), TX(501)}), Value(5.5)}), Value(function(w1343, "", 1, {}, 0))}; call(P15_17315, undefined, t20118, uint32_t(4)); });
(void)({ const Value t20120[] = {TX(1151), Value(1.0), made(SHAPE(179), {({ Arr* t20121 = array(2); spread(t20121, E2_17316); t20121->push(TX(493)); Value{t20121}; }), listed({TX(1116), TX(272)}), Value(8.0)}), Value(function(w1348, "", 1, {}, 0))}; call(P15_17315, undefined, t20120, uint32_t(4)); });
(void)({ const Value t20122[] = {TX(1152), Value(0.0), made(SHAPE(192), {E2_17316, TX(1125), Value(1.0), Value(true)}), ({ const Value t20123[] = {TX(1131), listed({listed({TX(1138), Value(6.0), Value(10.0), made(SHAPE(181), {TX(1153)})}), listed({TX(1154), Value(2.0), Value(4.0)}), listed({TX(1138), Value(5.0), Value(8.0), made(SHAPE(181), {TX(1153)})}), listed({TX(1155), Value(1.5), Value(2.0), made(SHAPE(193), {TX(1155)})})})}; call(G.steps_2125, undefined, t20123, uint32_t(2)); })}; call(P15_17315, undefined, t20122, uint32_t(4)); });
(void)({ const Value t20124[] = {TX(1156), Value(0.0), made(SHAPE(194), {listed({TX(1114), TX(759), TX(1115), TX(1157)}), E2_17316, TX(501), Value(5.0), Value(true), Value(3.4), Value(function(w1351, "when", 1, {}, 2))}), ({ const Value t20125[] = {made(SHAPE(195), {made(SHAPE(196), {TX(1158), TX(1159), Value(1.0), listed({TX(1158), TX(1160)})}), TX(1161), TX(1074), TX(1131)}), TX(1121)}; call(G.stall_2128, undefined, t20125, uint32_t(2)); })}; call(P15_17315, undefined, t20124, uint32_t(4)); });
(void)({ const Value t20126[] = {TX(1162), Value(1.0), made(SHAPE(197), {({ Arr* t20127 = array(2); spread(t20127, E2_17316); t20127->push(TX(47)); Value{t20127}; }), TX(1145), Value(1.0), Value(17.0), TX(1146)}), Value(function(w1352, "", 1, {}, 0))}; call(P15_17315, undefined, t20126, uint32_t(4)); });
(void)({ const Value t20128[] = {TX(1163), Value(2.0), made(SHAPE(179), {E2_17316, listed({TX(1116), TX(501)}), Value(4.0)}), ({ const Value t20129[] = {TX(1164), made(SHAPE(198), {Value(0.8), TX(1165)})}; call(G.oddPet_2130, undefined, t20129, uint32_t(2)); })}; call(P15_17315, undefined, t20128, uint32_t(4)); });
(void)({ const Value t20130[] = {TX(1166), Value(2.0), made(SHAPE(179), {E2_17316, TX(1116), Value(4.0)}), ({ const Value t20131[] = {TX(1167), made(SHAPE(199), {Value(0.6), TX(1168), Value(1.0)})}; call(G.oddPet_2130, undefined, t20131, uint32_t(2)); })}; call(P15_17315, undefined, t20130, uint32_t(4)); });
(void)({ const Value t20132[] = {TX(1169), Value(1.0), made(SHAPE(200), {AL_17318, listed({TX(272), TX(1116)}), Value(1.0)}), ({ const Value t20133[] = {TX(906), made(SHAPE(201), {Value(function(w1358, "n", 1, {}, 2)), listed({TX(1170), TX(1171), TX(1172)}), listed({TX(1173), TX(906)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_2126, undefined, t20133, uint32_t(2)); })}; call(P15_17315, undefined, t20132, uint32_t(4)); });
(void)({ const Value t20134[] = {TX(1174), Value(1.0), made(SHAPE(202), {listed({TX(1157), TX(1175)}), AL_17318, listed({TX(1116), TX(1125), TX(501)}), Value(4.0), Value(true)}), Value(function(w1359, "", 1, {}, 0))}; call(P15_17315, undefined, t20134, uint32_t(4)); });
(void)({ const Value t20135[] = {TX(1176), Value(0.0), made(SHAPE(179), {AL_17318, listed({TX(1116), TX(1125)}), Value(4.0)}), Value(function(w1364, "", 1, {}, 0))}; call(P15_17315, undefined, t20135, uint32_t(4)); });
(void)({ const Value t20136[] = {TX(1177), Value(0.0), made(SHAPE(203), {AL_17318, listed({TX(1125), TX(501)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t20137[] = {Value(function(w1370, "", 1, {}, 2)), listed({listed({TX(1178), Value(3.0), Value(3.5)}), listed({TX(1121), Value(6.0), Value(9.0), made(SHAPE(181), {TX(1074)})}), listed({TX(1179), Value(2.0), Value(3.0), made(SHAPE(193), {TX(1180)})})}), made(SHAPE(204), {TX(1078), Value(0.0)})}; call(G.steps_2125, undefined, t20137, uint32_t(3)); })}; call(P15_17315, undefined, t20136, uint32_t(4)); });
(void)({ const Value t20138[] = {TX(1181), Value(2.0), made(SHAPE(205), {listed({TX(1157)}), AL_17318, listed({TX(1116), TX(272)}), Value(6.0)}), Value(function(w1371, "", 1, {}, 0))}; call(P15_17315, undefined, t20138, uint32_t(4)); });
(void)({ const Value t20139[] = {TX(1182), Value(2.0), made(SHAPE(205), {listed({TX(1157), TX(759)}), AL_17318, listed({TX(1116), TX(1125)}), Value(3.0)}), ({ const Value t20140[] = {Value(function(w1372, "", 1, {}, 2)), listed({listed({TX(1183), Value(0.1), Value(0.2)}), listed({TX(1184), Value(6.0), Value(9.0), made(SHAPE(206), {TX(1185), Value((-14.0))})}), listed({TX(499), Value(3.0), Value(4.0)}), listed({TX(1179), Value(2.0), Value(3.0), made(SHAPE(193), {TX(1180)})})})}; call(G.steps_2125, undefined, t20140, uint32_t(2)); })}; call(P15_17315, undefined, t20139, uint32_t(4)); });
(void)({ const Value t20141[] = {TX(1186), Value(2.0), made(SHAPE(200), {AL_17318, listed({TX(1125), TX(1116)}), Value(1.0)}), ({ const Value t20142[] = {TX(934), made(SHAPE(207), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_2126, undefined, t20142, uint32_t(2)); })}; call(P15_17315, undefined, t20141, uint32_t(4)); });
(void)({ const Value t20143[] = {TX(1187), Value(1.0), made(SHAPE(208), {E2_17316, listed({TX(272), TX(1116), TX(501)}), Value(1.0), Value(true), Value(true)}), Value(function(w1373, "", 1, {}, 0))}; call(P15_17315, undefined, t20143, uint32_t(4)); });
(void)({ const Value t20144[] = {TX(1188), Value(1.0), made(SHAPE(209), {E2_17316, listed({TX(1116), TX(501)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t20145[] = {TX(1189), made(SHAPE(210), {Value(0.25), listed({TX(1190)}), Value(4.0)})}; call(G.beastBy_2126, undefined, t20145, uint32_t(2)); })}; call(P15_17315, undefined, t20144, uint32_t(4)); });
(void)({ const Value t20146[] = {TX(1191), Value(1.0), made(SHAPE(211), {TX(1192), E2_17316, listed({TX(501), TX(1116)}), Value(6.0), Value(3.0)}), ({ const Value t20147[] = {made(SHAPE(212), {TX(53), made(SHAPE(213), {Value(2.0), TX(1193), TX(1194), ({ 0.0; undefined; })}), TX(1191), TX(1195), Value(false), TX(1191), TX(88)})}; call(G.busker_2129, undefined, t20147, uint32_t(1)); })}; call(P15_17315, undefined, t20146, uint32_t(4)); });
(void)({ const Value t20148[] = {TX(1196), Value(1.0), made(SHAPE(211), {TX(1192), NV3_17319, listed({TX(501), TX(1116)}), Value(6.5), Value(5.0)}), ({ const Value t20149[] = {made(SHAPE(214), {made(SHAPE(215), {Value(9.0), TX(1197), Value(1.0), TX(872), TX(1198), TX(1199)}), TX(1200), TX(1201), TX(1202), TX(1203), Value(1.0)})}; call(G.busker_2129, undefined, t20149, uint32_t(1)); })}; call(P15_17315, undefined, t20148, uint32_t(4)); });
(void)({ const Value t20150[] = {TX(1204), Value(2.0), made(SHAPE(211), {TX(1192), NV3_17319, listed({TX(501), TX(1116)}), Value(7.0), Value(5.0)}), Value(function(w1374, "", 1, {}, 0))}; call(P15_17315, undefined, t20150, uint32_t(4)); });
(void)({ const Value t20151[] = {TX(1205), Value(1.0), made(SHAPE(216), {TX(1192), NV3_17319, listed({TX(501), TX(1116)}), Value(4.5)}), ({ const Value t20152[] = {made(SHAPE(217), {TX(1206), made(SHAPE(181), {({ 0.0; undefined; })}), TX(1207), TX(1208), Value(false), TX(1205), Value(30.0), Value(60.0)})}; call(G.busker_2129, undefined, t20152, uint32_t(1)); })}; call(P15_17315, undefined, t20151, uint32_t(4)); });
(void)({ const Value t20153[] = {TX(1206), Value(0.0), made(SHAPE(179), {NV3_17319, listed({TX(501), TX(1116)}), Value(2.4)}), ({ const Value t20154[] = {TX(1206), listed({listed({TX(1209), Value(4.0), Value(7.0)}), listed({TX(1210), Value(8.0), Value(16.0), made(SHAPE(181), {TX(1211)})}), listed({TX(1212), Value(1.0), Value(1.5)}), listed({TX(1129), Value(3.0), Value(5.0)}), listed({TX(1213), Value(0.5), Value(0.8), made(SHAPE(218), {TX(1214), Value((-30.0)), Value(0.3)})})})}; call(G.steps_2125, undefined, t20154, uint32_t(2)); })}; call(P15_17315, undefined, t20153, uint32_t(4)); });
(void)({ const Value t20155[] = {TX(1215), Value(1.0), made(SHAPE(179), {NV3_17319, listed({TX(1116), TX(272), TX(1125)}), Value(5.0)}), Value(function(w1385, "", 1, {}, 0))}; call(P15_17315, undefined, t20155, uint32_t(4)); });
(void)({ const Value t20156[] = {TX(1216), Value(2.0), made(SHAPE(179), {NV3_17319, TX(1116), Value(6.0)}), Value(function(w1386, "", 1, {}, 0))}; call(P15_17315, undefined, t20156, uint32_t(4)); });
(void)({ const Value t20157[] = {TX(1217), Value(1.0), made(SHAPE(200), {NV3_17319, listed({TX(1116), TX(272), TX(1125)}), Value(1.0)}), ({ const Value t20158[] = {TX(1218), made(SHAPE(219), {Value(function(w1387, "n", 1, {}, 2)), listed({TX(1219)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(1220), TX(1221)})})}; call(G.beastBy_2126, undefined, t20158, uint32_t(2)); })}; call(P15_17315, undefined, t20157, uint32_t(4)); });
(void)({ const Value t20159[] = {TX(1222), Value(1.0), made(SHAPE(200), {NV3_17319, listed({TX(272), TX(1116)}), Value(1.0)}), ({ const Value t20160[] = {TX(1223), made(SHAPE(220), {Value(1.6), Value(2.0), listed({TX(1223)}), Value((-20.0))})}; call(G.beastBy_2126, undefined, t20160, uint32_t(2)); })}; call(P15_17315, undefined, t20159, uint32_t(4)); });
(void)({ const Value t20161[] = {TX(1224), Value(1.0), made(SHAPE(200), {NV3_17319, listed({TX(1125), TX(1116), TX(272)}), Value(1.0)}), ({ const Value t20162[] = {TX(1224), made(SHAPE(221), {Value(3.4), Value(2.0)})}; call(G.beastBy_2126, undefined, t20162, uint32_t(2)); })}; call(P15_17315, undefined, t20161, uint32_t(4)); });
(void)({ const Value t20163[] = {TX(1225), Value(2.0), made(SHAPE(191), {NV3_17319, listed({TX(1116), TX(1125)}), Value(4.0), Value(16.0)}), Value(function(w1388, "", 1, {}, 0))}; call(P15_17315, undefined, t20163, uint32_t(4)); });
(void)({ const Value t20164[] = {TX(1226), Value(0.0), made(SHAPE(222), {NV3_17319, listed({TX(1125), TX(501)}), Value(function(w1389, "when", 1, {}, 2))}), ({ const Value t20165[] = {TX(1131), listed({listed({TX(278), Value(3.0), Value(5.0)}), listed({TX(1138), Value(2.0), Value(3.0), made(SHAPE(181), {TX(1227)})}), listed({TX(1155), Value(1.5), Value(2.0), made(SHAPE(193), {TX(1155)})}), listed({TX(1133), Value(2.0), Value(3.0)})})}; call(G.steps_2125, undefined, t20165, uint32_t(2)); })}; call(P15_17315, undefined, t20164, uint32_t(4)); });
(void)({ const Value t20166[] = {TX(1228), Value(0.0), made(SHAPE(223), {NV3_17319, TX(501), TX(54)}), ({ const Value t20167[] = {listed({TX(1135), TX(1206), TX(1119)}), listed({listed({TX(1122), Value(8.0), Value(14.0), made(SHAPE(184), {TX(1136), TX(1229)})}), listed({TX(1121), Value(5.0), Value(9.0), made(SHAPE(224), {TX(1140), TX(1230)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20167, uint32_t(3)); })}; call(P15_17315, undefined, t20166, uint32_t(4)); });
(void)({ const Value t20168[] = {TX(1231), Value(0.0), made(SHAPE(179), {({ Arr* t20169 = array(2); spread(t20169, NV3_17319); t20169->push(TX(47)); Value{t20169}; }), TX(1125), Value(4.0)}), Value(function(w1390, "", 1, {}, 0))}; call(P15_17315, undefined, t20168, uint32_t(4)); });
(void)({ const Value t20170[] = {TX(1232), Value(2.0), made(SHAPE(179), {NV3_17319, listed({TX(501), TX(1116)}), Value(3.4)}), Value(function(w1394, "", 1, {}, 0))}; call(P15_17315, undefined, t20170, uint32_t(4)); });
(void)({ const Value t20171[] = {TX(1233), Value(1.0), made(SHAPE(179), {NV3_17319, listed({TX(1116), TX(272)}), Value(3.0)}), ({ const Value t20172[] = {Value(function(w1398, "", 1, {}, 2)), listed({listed({TX(1234), Value(2.0), Value(3.0)}), listed({TX(1235), Value(6.0), Value(10.0), made(SHAPE(181), {TX(88)})}), listed({TX(286), Value(1.5), Value(2.0)}), listed({TX(1236), Value(2.0), Value(3.0), made(SHAPE(218), {TX(1185), Value((-14.0)), Value(0.4)})}), listed({TX(1237), Value(2.0), Value(3.0)})})}; call(G.steps_2125, undefined, t20172, uint32_t(2)); })}; call(P15_17315, undefined, t20171, uint32_t(4)); });
(void)({ const Value t20173[] = {TX(1238), Value(2.0), made(SHAPE(179), {NV3_17319, TX(501), Value(5.0)}), Value(function(w1399, "", 1, {}, 0))}; call(P15_17315, undefined, t20173, uint32_t(4)); });
(void)({ const Value t20174[] = {TX(1239), Value(1.0), made(SHAPE(225), {({ Arr* t20175 = array(4); spread(t20175, FL_17320); t20175->push(TX(48)); t20175->push(TX(509)); t20175->push(TX(493)); Value{t20175}; }), listed({TX(1125), TX(501), TX(1116)}), Value(24.0), Value(3.0)}), Value(function(w1404, "", 1, {}, 0))}; call(P15_17315, undefined, t20174, uint32_t(4)); });
(void)({ const Value t20176[] = {TX(1240), Value(0.0), made(SHAPE(226), {FL_17320, listed({TX(501), TX(1125)}), Value(18.0)}), ({ const Value t20177[] = {Value(function(w1405, "", 1, {}, 2)), listed({listed({TX(1121), Value(7.0), Value(12.0), made(SHAPE(184), {TX(1074), TX(1241)})}), listed({TX(1242), Value(3.0), Value(5.0)}), listed({TX(498), Value(5.0), Value(9.0), made(SHAPE(181), {TX(498)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20177, uint32_t(3)); })}; call(P15_17315, undefined, t20176, uint32_t(4)); });
(void)({ const Value t20178[] = {TX(1243), Value(1.0), made(SHAPE(191), {FL_17320, listed({TX(1116), TX(272)}), Value(7.0), Value(12.0)}), Value(function(w1406, "", 1, {}, 0))}; call(P15_17315, undefined, t20178, uint32_t(4)); });
(void)({ const Value t20179[] = {TX(1244), Value(1.0), made(SHAPE(200), {FL_17320, listed({TX(1116), TX(272), TX(1125)}), Value(1.0)}), ({ const Value t20180[] = {TX(1244), made(SHAPE(227), {Value(function(w1407, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_2126, undefined, t20180, uint32_t(2)); })}; call(P15_17315, undefined, t20179, uint32_t(4)); });
(void)({ const Value t20181[] = {TX(1245), Value(1.0), made(SHAPE(191), {({ Arr* t20182 = array(2); spread(t20182, FL_17320); t20182->push(TX(49)); Value{t20182}; }), listed({TX(501), TX(1125)}), Value(4.0), Value(8.0)}), Value(function(w1408, "", 1, {}, 0))}; call(P15_17315, undefined, t20181, uint32_t(4)); });
(void)({ const Value t20183[] = {TX(1246), Value(1.0), made(SHAPE(228), {FL_17320, TX(1125), Value(1.0), TX(54)}), ({ const Value t20184[] = {TX(1247), made(SHAPE(229), {Value(1.0)})}; call(G.roofBird_2127, undefined, t20184, uint32_t(2)); })}; call(P15_17315, undefined, t20183, uint32_t(4)); });
(void)({ const Value t20185[] = {TX(1248), Value(0.0), made(SHAPE(230), {({ Arr* t20186 = array(2); spread(t20186, FL_17320); t20186->push(TX(49)); Value{t20186}; }), TX(1125), Value(1.0), TX(54), Value(true)}), Value(function(w1409, "", 1, {}, 0))}; call(P15_17315, undefined, t20185, uint32_t(4)); });
(void)({ const Value t20187[] = {TX(1051), Value(1.0), made(SHAPE(231), {({ Arr* t20188 = array(2); spread(t20188, FL_17320); t20188->push(TX(509)); Value{t20188}; }), listed({TX(501), TX(1116), TX(1125)}), Value(1.0), Value(16.0)}), ({ const Value t20189[] = {TX(1051), made(SHAPE(221), {Value(0.5), Value(5.0)})}; call(G.beastBy_2126, undefined, t20189, uint32_t(2)); })}; call(P15_17315, undefined, t20187, uint32_t(4)); });
(void)({ const Value t20190[] = {TX(1249), Value(0.0), made(SHAPE(190), {FL_17320, listed({TX(1116), TX(1125), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20191[] = {TX(1015), made(SHAPE(227), {Value(function(w1410, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_2126, undefined, t20191, uint32_t(2)); })}; call(P15_17315, undefined, t20190, uint32_t(4)); });
(void)({ const Value t20192[] = {TX(1250), Value(1.0), made(SHAPE(232), {TX(1192), listed({TX(1251)}), FL_17320, listed({TX(501), TX(1116)}), Value(6.0), Value(14.0)}), ({ const Value t20193[] = {made(SHAPE(233), {TX(1119), made(SHAPE(234), {Value(2.0), TX(1252), TX(1253), Value(1.0), ({ 0.0; undefined; })}), TX(1254), TX(1105), TX(1250), TX(1255)})}; call(G.busker_2129, undefined, t20193, uint32_t(1)); })}; call(P15_17315, undefined, t20192, uint32_t(4)); });
(void)({ const Value t20194[] = {TX(1256), Value(1.0), made(SHAPE(211), {TX(1192), FL_17320, listed({TX(501), TX(1116)}), Value(5.5), Value(16.0)}), ({ const Value t20195[] = {made(SHAPE(233), {TX(1165), made(SHAPE(235), {TX(1257), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(1200), TX(1201), TX(1256), TX(88)})}; call(G.busker_2129, undefined, t20195, uint32_t(1)); })}; call(P15_17315, undefined, t20194, uint32_t(4)); });
(void)({ const Value t20196[] = {TX(1258), Value(0.0), made(SHAPE(191), {FL_17320, listed({TX(1125), TX(501)}), Value(3.0), Value(17.0)}), ({ const Value t20197[] = {Value(function(w1411, "", 1, {}, 2)), listed({listed({TX(1121), Value(6.0), Value(9.0), made(SHAPE(181), {TX(1259)})}), listed({TX(1260), Value(3.0), Value(5.0)}), listed({TX(1261), Value(1.5), Value(2.0)})}), made(SHAPE(204), {TX(1262), Value(0.0)})}; call(G.steps_2125, undefined, t20197, uint32_t(3)); })}; call(P15_17315, undefined, t20196, uint32_t(4)); });
(void)({ const Value t20198[] = {TX(1263), Value(0.0), made(SHAPE(236), {({ Arr* t20199 = array(3); spread(t20199, FL_17320); t20199->push(TX(48)); t20199->push(TX(49)); Value{t20199}; }), listed({TX(1125), TX(501)}), Value(3.0), Value(1.0)}), Value(function(w1412, "", 1, {}, 0))}; call(P15_17315, undefined, t20198, uint32_t(4)); });
(void)({ const Value t20200[] = {TX(1264), Value(0.0), made(SHAPE(191), {FL_17320, listed({TX(501), TX(1116)}), Value(4.0), Value(14.0)}), Value(function(w1414, "", 1, {}, 0))}; call(P15_17315, undefined, t20200, uint32_t(4)); });
(void)({ const Value t20201[] = {TX(1265), Value(1.0), made(SHAPE(191), {FL_17320, TX(1116), Value(5.0), Value(14.0)}), Value(function(w1422, "", 1, {}, 0))}; call(P15_17315, undefined, t20201, uint32_t(4)); });
(void)({ const Value t20202[] = {TX(1266), Value(0.0), made(SHAPE(191), {FL_17320, listed({TX(1125), TX(1116)}), Value(3.0), Value(22.0)}), Value(function(w1423, "", 1, {}, 0))}; call(P15_17315, undefined, t20202, uint32_t(4)); });
(void)({ const Value t20203[] = {TX(1267), Value(2.0), made(SHAPE(179), {FL_17320, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1424, "", 1, {}, 0))}; call(P15_17315, undefined, t20203, uint32_t(4)); });
(void)({ const Value t20204[] = {TX(1268), Value(1.0), made(SHAPE(191), {({ Arr* t20205 = array(3); spread(t20205, FL_17320); t20205->push(TX(48)); t20205->push(TX(493)); Value{t20205}; }), listed({TX(1125), TX(1116)}), Value(5.0), Value(14.0)}), Value(function(w1425, "", 1, {}, 0))}; call(P15_17315, undefined, t20204, uint32_t(4)); });
(void)({ const Value t20206[] = {TX(1269), Value(0.0), made(SHAPE(179), {FL_17320, TX(1125), Value(3.0)}), ({ const Value t20207[] = {Value(function(w1428, "", 1, {}, 2)), listed({listed({TX(925), Value(1.6), Value(2.0)}), listed({TX(497), Value(4.0), Value(6.0)}), listed({TX(1236), Value(1.0), Value(1.5), made(SHAPE(237), {Value(0.3)})}), listed({TX(1121), Value(5.0), Value(8.0), made(SHAPE(181), {TX(1140)})})}), made(SHAPE(204), {TX(82), Value(0.0)})}; call(G.steps_2125, undefined, t20207, uint32_t(3)); })}; call(P15_17315, undefined, t20206, uint32_t(4)); });
(void)({ const Value t20208[] = {TX(1270), Value(0.0), made(SHAPE(238), {FL_17320, TX(501), TX(1271), Value(3.0)}), Value(function(w1429, "", 1, {}, 0))}; call(P15_17315, undefined, t20208, uint32_t(4)); });
(void)({ const Value t20209[] = {TX(1272), Value(0.0), made(SHAPE(202), {listed({TX(1273), TX(1274), TX(1275), TX(1276)}), AS2_17321, TX(501), Value(5.0), Value(true)}), ({ const Value t20210[] = {made(SHAPE(239), {made(SHAPE(240), {TX(1277), Value(1.0), TX(1272), listed({TX(1278), TX(887), TX(865)})}), TX(1279), TX(1280)})}; call(G.stall_2128, undefined, t20210, uint32_t(1)); })}; call(P15_17315, undefined, t20209, uint32_t(4)); });
(void)({ const Value t20211[] = {TX(1281), Value(0.0), made(SHAPE(205), {listed({TX(1273), TX(1274), TX(1275)}), AS2_17321, listed({TX(501), TX(1125)}), Value(5.0)}), ({ const Value t20212[] = {made(SHAPE(241), {made(SHAPE(242), {TX(1282), TX(1281), listed({TX(1283), TX(1284), TX(865), TX(1285)})}), TX(1118), TX(1286)})}; call(G.stall_2128, undefined, t20212, uint32_t(1)); })}; call(P15_17315, undefined, t20211, uint32_t(4)); });
(void)({ const Value t20213[] = {TX(1287), Value(0.0), made(SHAPE(178), {listed({TX(1273), TX(1274)}), AS2_17321, TX(501), Value(5.0), Value(18.0)}), ({ const Value t20214[] = {made(SHAPE(243), {made(SHAPE(242), {TX(1288), TX(1289), listed({TX(1290), TX(1291)})}), TX(1165), Value(function(w1430, "guest", 1, {}, 2)), TX(1074)}), TX(1121)}; call(G.stall_2128, undefined, t20214, uint32_t(2)); })}; call(P15_17315, undefined, t20213, uint32_t(4)); });
(void)({ const Value t20215[] = {TX(1292), Value(0.0), made(SHAPE(202), {listed({TX(1293), TX(1276), TX(1294), TX(1295), TX(1296), TX(1297)}), ({ Arr* t20216 = array(2); spread(t20216, AS2_17321); spread(t20216, AF_17322); Value{t20216}; }), TX(501), Value(5.0), Value(true)}), ({ const Value t20217[] = {made(SHAPE(241), {made(SHAPE(240), {TX(522), Value(1.0), TX(1289), listed({TX(808), TX(1298), TX(1299)})}), TX(1119), TX(1074)}), TX(1121)}; call(G.stall_2128, undefined, t20217, uint32_t(2)); })}; call(P15_17315, undefined, t20215, uint32_t(4)); });
(void)({ const Value t20218[] = {TX(1300), Value(1.0), made(SHAPE(244), {listed({TX(1274), TX(1275), TX(1276)}), AS2_17321, listed({TX(1125), TX(501), TX(272)}), Value(5.0), Value(1.0), Value(function(w1431, "when", 1, {}, 2))}), Value(function(w1432, "", 1, {}, 0))}; call(P15_17315, undefined, t20218, uint32_t(4)); });
(void)({ const Value t20219[] = {TX(1301), Value(1.0), made(SHAPE(205), {listed({TX(1273), TX(1274), TX(1275), TX(1294)}), AS2_17321, TX(1125), Value(4.0)}), Value(function(w1438, "", 1, {}, 0))}; call(P15_17315, undefined, t20219, uint32_t(4)); });
(void)({ const Value t20220[] = {TX(1302), Value(1.0), made(SHAPE(205), {listed({TX(1273), TX(1274)}), AS2_17321, listed({TX(501), TX(1116)}), Value(5.0)}), Value(function(w1443, "", 1, {}, 0))}; call(P15_17315, undefined, t20220, uint32_t(4)); });
(void)({ const Value t20221[] = {TX(1303), Value(0.0), made(SHAPE(205), {listed({TX(1273)}), AS2_17321, listed({TX(1116), TX(272)}), Value(5.0)}), Value(function(w1448, "", 1, {}, 0))}; call(P15_17315, undefined, t20221, uint32_t(4)); });
(void)({ const Value t20222[] = {TX(1304), Value(1.0), made(SHAPE(205), {listed({TX(1274), TX(1293), TX(1294)}), AS2_17321, listed({TX(501), TX(1125)}), Value(5.0)}), Value(function(w1453, "", 1, {}, 0))}; call(P15_17315, undefined, t20222, uint32_t(4)); });
(void)({ const Value t20223[] = {TX(1305), Value(0.0), made(SHAPE(190), {AS2_17321, listed({TX(1125), TX(501), TX(1116)}), Value(1.0), Value(true)}), Value(function(w1455, "", 1, {}, 0))}; call(P15_17315, undefined, t20223, uint32_t(4)); });
(void)({ const Value t20224[] = {TX(1306), Value(0.0), made(SHAPE(179), {AS2_17321, listed({TX(501)}), Value(3.0)}), Value(function(w1461, "", 1, {}, 0))}; call(P15_17315, undefined, t20224, uint32_t(4)); });
(void)({ const Value t20225[] = {TX(1307), Value(1.0), made(SHAPE(205), {listed({TX(1274), TX(1276), TX(1275)}), AS2_17321, listed({TX(1116), TX(272)}), Value(5.0)}), Value(function(w1462, "", 1, {}, 0))}; call(P15_17315, undefined, t20225, uint32_t(4)); });
(void)({ const Value t20226[] = {TX(1308), Value(1.0), made(SHAPE(245), {TX(1192), listed({TX(1273), TX(1293)}), AS2_17321, listed({TX(501), TX(1116)}), Value(5.0)}), ({ const Value t20227[] = {made(SHAPE(233), {TX(53), made(SHAPE(246), {Value(4.0), TX(1197), ({ 0.0; undefined; })}), TX(1309), TX(1208), TX(1308), TX(1255)})}; call(G.busker_2129, undefined, t20227, uint32_t(1)); })}; call(P15_17315, undefined, t20226, uint32_t(4)); });
(void)({ const Value t20228[] = {TX(1310), Value(2.0), made(SHAPE(245), {TX(1192), listed({TX(1294)}), AS2_17321, listed({TX(501), TX(1116)}), Value(6.0)}), ({ const Value t20229[] = {made(SHAPE(233), {TX(1119), made(SHAPE(247), {TX(872), TX(1311), ({ 0.0; undefined; })}), TX(1312), TX(1105), TX(1310), TX(1255)})}; call(G.busker_2129, undefined, t20229, uint32_t(1)); })}; call(P15_17315, undefined, t20228, uint32_t(4)); });
(void)({ const Value t20230[] = {TX(1313), Value(0.0), made(SHAPE(202), {listed({TX(1273), TX(1274), TX(1275), TX(1294)}), AS2_17321, listed({TX(501), TX(1116)}), Value(3.0), Value(true)}), ({ const Value t20231[] = {Value(function(w1463, "", 1, {}, 2)), listed({listed({TX(498), Value(6.0), Value(10.0), made(SHAPE(181), {TX(498)})}), listed({TX(1121), Value(6.0), Value(9.0), made(SHAPE(181), {TX(1074)})}), listed({TX(1178), Value(3.0), Value(3.5)})})}; call(G.steps_2125, undefined, t20231, uint32_t(2)); })}; call(P15_17315, undefined, t20230, uint32_t(4)); });
(void)({ const Value t20232[] = {TX(1314), Value(2.0), made(SHAPE(205), {listed({TX(1273)}), AS2_17321, listed({TX(1125), TX(1116), TX(272)}), Value(7.0)}), Value(function(w1464, "", 1, {}, 0))}; call(P15_17315, undefined, t20232, uint32_t(4)); });
(void)({ const Value t20233[] = {TX(1315), Value(0.0), made(SHAPE(205), {listed({TX(1273), TX(1274)}), AS2_17321, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1470, "", 1, {}, 0))}; call(P15_17315, undefined, t20233, uint32_t(4)); });
(void)({ const Value t20234[] = {TX(1316), Value(1.0), made(SHAPE(245), {TX(1192), listed({TX(1297)}), AF_17322, listed({TX(501), TX(1116)}), Value(6.0)}), ({ const Value t20235[] = {made(SHAPE(233), {TX(1119), made(SHAPE(248), {TX(1160), TX(1317)}), TX(1105), TX(1105), TX(1316), TX(1255)})}; call(G.busker_2129, undefined, t20235, uint32_t(1)); })}; call(P15_17315, undefined, t20234, uint32_t(4)); });
(void)({ const Value t20236[] = {TX(1318), Value(1.0), made(SHAPE(245), {TX(1192), listed({TX(1319), TX(1296)}), AF_17322, listed({TX(501), TX(1116)}), Value(5.0)}), ({ const Value t20237[] = {made(SHAPE(249), {TX(53), made(SHAPE(181), {({ 0.0; undefined; })}), TX(178), TX(1320), TX(1318), Value((-15.0))})}; call(G.busker_2129, undefined, t20237, uint32_t(1)); })}; call(P15_17315, undefined, t20236, uint32_t(4)); });
(void)({ const Value t20238[] = {TX(1321), Value(2.0), made(SHAPE(245), {TX(1192), listed({TX(1319)}), AF_17322, listed({TX(501), TX(1116)}), Value(7.0)}), Value(function(w1471, "", 1, {}, 0))}; call(P15_17315, undefined, t20238, uint32_t(4)); });
(void)({ const Value t20239[] = {TX(1322), Value(0.0), made(SHAPE(250), {listed({TX(1296), TX(1323), TX(1319), TX(1297)}), AF_17322, listed({TX(1125), TX(272), TX(501)}), Value(1.0), Value(true)}), Value(function(w1477, "", 1, {}, 0))}; call(P15_17315, undefined, t20239, uint32_t(4)); });
(void)({ const Value t20240[] = {TX(1324), Value(0.0), made(SHAPE(179), {AF_17322, listed({TX(501), TX(1125)}), Value(5.0)}), Value(function(w1478, "", 1, {}, 0))}; call(P15_17315, undefined, t20240, uint32_t(4)); });
(void)({ const Value t20241[] = {TX(1325), Value(0.0), made(SHAPE(250), {listed({TX(1296), TX(1319), TX(1326), TX(1297)}), AF_17322, listed({TX(1125), TX(1116), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20242[] = {TX(1327), made(SHAPE(251), {Value(function(w1480, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(1327)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_2126, undefined, t20242, uint32_t(2)); })}; call(P15_17315, undefined, t20241, uint32_t(4)); });
(void)({ const Value t20243[] = {TX(1328), Value(1.0), made(SHAPE(252), {listed({TX(1296), TX(1319), TX(1326)}), AF_17322, listed({TX(1116), TX(272), TX(1125)}), Value(1.0)}), ({ const Value t20244[] = {TX(1329), made(SHAPE(253), {Value(function(w1481, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(1330)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_2126, undefined, t20244, uint32_t(2)); })}; call(P15_17315, undefined, t20243, uint32_t(4)); });
(void)({ const Value t20245[] = {TX(1331), Value(1.0), made(SHAPE(252), {listed({TX(1296), TX(1319), TX(1326)}), AF_17322, listed({TX(272), TX(1116), TX(1125)}), Value(1.0)}), Value(function(w1482, "", 1, {}, 0))}; call(P15_17315, undefined, t20245, uint32_t(4)); });
(void)({ const Value t20246[] = {TX(1332), Value(1.0), made(SHAPE(254), {listed({TX(1296), TX(1319), TX(1326)}), AF_17322, TX(1125), Value(1.0), TX(54)}), ({ const Value t20247[] = {TX(1333), made(SHAPE(193), {listed({TX(1334)})})}; call(G.roofBird_2127, undefined, t20247, uint32_t(2)); })}; call(P15_17315, undefined, t20246, uint32_t(4)); });
(void)({ const Value t20248[] = {TX(1335), Value(1.0), made(SHAPE(255), {listed({TX(1296)}), AF_17322, TX(1125), Value(1.0), TX(54), Value(true)}), ({ const Value t20249[] = {TX(1336), made(SHAPE(229), {Value(1.0)})}; call(G.roofBird_2127, undefined, t20249, uint32_t(2)); })}; call(P15_17315, undefined, t20248, uint32_t(4)); });
(void)({ const Value t20250[] = {TX(1337), Value(1.0), made(SHAPE(254), {listed({TX(1296), TX(1319), TX(1326), TX(1297), TX(758)}), ({ Arr* t20251 = array(2); spread(t20251, AF_17322); t20251->push(TX(48)); Value{t20251}; }), TX(1125), Value(1.0), TX(54)}), ({ const Value t20252[] = {TX(1338), made(SHAPE(229), {Value(1.0)})}; call(G.roofBird_2127, undefined, t20252, uint32_t(2)); })}; call(P15_17315, undefined, t20250, uint32_t(4)); });
(void)({ const Value t20253[] = {TX(1339), Value(1.0), made(SHAPE(252), {listed({TX(1319), TX(1326)}), AF_17322, listed({TX(1116), TX(272)}), Value(1.0)}), ({ const Value t20254[] = {TX(1340), made(SHAPE(256), {Value(function(w1484, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_2126, undefined, t20254, uint32_t(2)); })}; call(P15_17315, undefined, t20253, uint32_t(4)); });
(void)({ const Value t20255[] = {TX(679), Value(0.0), made(SHAPE(205), {listed({TX(1296), TX(1319), TX(1326)}), AF_17322, listed({TX(1125), TX(501)}), Value(5.0)}), Value(function(w1485, "", 1, {}, 0))}; call(P15_17315, undefined, t20255, uint32_t(4)); });
(void)({ const Value t20256[] = {TX(1341), Value(0.0), made(SHAPE(257), {AF_17322, TX(1125), Value(3.0), Value(true)}), ({ const Value t20257[] = {listed({TX(1119), TX(1126), TX(1342)}), listed({listed({TX(117), Value(4.0), Value(7.0)}), listed({TX(1138), Value(2.0), Value(3.0)}), listed({TX(117), Value(4.0), Value(6.0)}), listed({TX(1129), Value(2.0), Value(3.0)})}), made(SHAPE(181), {TX(1343)})}; call(G.steps_2125, undefined, t20257, uint32_t(3)); })}; call(P15_17315, undefined, t20256, uint32_t(4)); });
(void)({ const Value t20258[] = {TX(1344), Value(1.0), made(SHAPE(258), {listed({TX(1296), TX(1323), TX(1319)}), AF_17322, TX(1145), Value(1.0), TX(1146)}), Value(function(w1491, "", 1, {}, 0))}; call(P15_17315, undefined, t20258, uint32_t(4)); });
(void)({ const Value t20259[] = {TX(1345), Value(1.0), made(SHAPE(179), {({ Arr* t20260 = array(2); spread(t20260, AF_17322); t20260->push(TX(509)); Value{t20260}; }), TX(501), Value(3.0)}), Value(function(w1495, "", 1, {}, 0))}; call(P15_17315, undefined, t20259, uint32_t(4)); });
Value moonhop_17325 = Value(function(w1496, "moonhop", 3, {}, 0));
Value CREW_17326 = made(SHAPE(259), {TX(1346), TX(1347), Value(1.0), TX(1348), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_17327 = listed({TX(1349), TX(1350), TX(1351), TX(1352), TX(1353)});
(void)({ const Value t20261[] = {TX(1354), Value(0.0), made(SHAPE(260), {JP_17323, TX(1125), TX(54), Value(3.4), Value(true)}), Value(function(w1497, "", 1, {CREW_17326}, 0))}; call(P15_17315, undefined, t20261, uint32_t(4)); });
(void)({ const Value t20262[] = {TX(1355), Value(0.0), made(SHAPE(260), {JP_17323, listed({TX(1125), TX(501)}), TX(54), Value(3.4), Value(true)}), Value(function(w1498, "", 1, {CREW_17326}, 0))}; call(P15_17315, undefined, t20262, uint32_t(4)); });
(void)({ const Value t20263[] = {TX(1356), Value(0.0), made(SHAPE(261), {JP_17323, TX(501), Value(true), Value(1.0)}), Value(function(w1499, "", 1, {}, 0))}; call(P15_17315, undefined, t20263, uint32_t(4)); });
(void)({ const Value t20264[] = {TX(1357), Value(1.0), made(SHAPE(179), {JP_17323, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1500, "", 1, {}, 0))}; call(P15_17315, undefined, t20264, uint32_t(4)); });
(void)({ const Value t20265[] = {TX(1358), Value(1.0), made(SHAPE(262), {Value(false), JP_17323, listed({TX(1125), TX(1116), TX(272)}), Value(4.6)}), Value(function(w1501, "", 1, {}, 0))}; call(P15_17315, undefined, t20265, uint32_t(4)); });
(void)({ const Value t20266[] = {TX(1359), Value(1.0), made(SHAPE(191), {JP_17323, TX(501), Value(3.0), Value(8.0)}), Value(function(w1507, "", 1, {KIMONO_17327}, 0))}; call(P15_17315, undefined, t20266, uint32_t(4)); });
(void)({ const Value t20267[] = {TX(1360), Value(0.0), made(SHAPE(263), {JP_17323, TX(501), Value(3.4), Value(false)}), Value(function(w1509, "", 1, {}, 0))}; call(P15_17315, undefined, t20267, uint32_t(4)); });
(void)({ const Value t20268[] = {TX(1361), Value(1.0), made(SHAPE(257), {JP_17323, listed({TX(501), TX(272)}), Value(2.4), Value(true)}), Value(function(w1514, "", 1, {}, 0))}; call(P15_17315, undefined, t20268, uint32_t(4)); });
(void)({ const Value t20269[] = {TX(1362), Value(0.0), made(SHAPE(257), {JP_17323, listed({TX(501), TX(1125)}), Value(3.0), Value(true)}), ({ const Value t20270[] = {listed({TX(1126), TX(1118), TX(1363)}), listed({listed({TX(617), Value(9.0), Value(15.0), made(SHAPE(180), {TX(1077), TX(617), Value((-25.0))})}), listed({TX(117), Value(2.0), Value(3.0)}), listed({TX(617), Value(6.0), Value(10.0), made(SHAPE(180), {TX(1077), TX(617), Value((-26.0))})}), listed({TX(1364), Value(1.7), Value(1.7)})}), made(SHAPE(264), {TX(78), TX(78)})}; call(G.steps_2125, undefined, t20270, uint32_t(3)); })}; call(P15_17315, undefined, t20269, uint32_t(4)); });
(void)({ const Value t20271[] = {TX(1365), Value(0.0), made(SHAPE(200), {JP_17323, listed({TX(501), TX(1116), TX(272)}), Value(1.0)}), ({ const Value t20272[] = {TX(1366), made(SHAPE(221), {Value(0.6), Value(7.0)})}; call(G.beastBy_2126, undefined, t20272, uint32_t(2)); })}; call(P15_17315, undefined, t20271, uint32_t(4)); });
(void)({ const Value t20273[] = {TX(1367), Value(0.0), made(SHAPE(265), {JP_17323, listed({TX(501), TX(272)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t20274[] = {listed({TX(1135), TX(1368), TX(1126), TX(1165)}), listed({listed({TX(1122), Value(14.0), Value(24.0), made(SHAPE(180), {TX(1279), TX(1369), Value((-24.0))})}), listed({TX(499), Value(2.0), Value(3.0)}), listed({TX(1121), Value(3.0), Value(5.0), made(SHAPE(181), {TX(1074)})})}), made(SHAPE(185), {TX(78)})}; call(G.steps_2125, undefined, t20274, uint32_t(3)); })}; call(P15_17315, undefined, t20273, uint32_t(4)); });
(void)({ const Value t20275[] = {TX(1370), Value(0.0), made(SHAPE(266), {JP_17323, listed({TX(1116), TX(272), TX(1125)}), TX(55), Value(3.4), Value(false)}), Value(function(w1515, "", 1, {}, 0))}; call(P15_17315, undefined, t20275, uint32_t(4)); });
(void)({ const Value t20276[] = {TX(1371), Value(0.0), made(SHAPE(267), {MO_17324, listed({TX(1125), TX(1116), TX(501)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1516, "", 1, {moonhop_17325}, 0))}; call(P15_17315, undefined, t20276, uint32_t(4)); });
(void)({ const Value t20277[] = {TX(1372), Value(1.0), made(SHAPE(268), {MO_17324, TX(1116), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1517, "", 1, {}, 0))}; call(P15_17315, undefined, t20277, uint32_t(4)); });
(void)({ const Value t20278[] = {TX(1373), Value(1.0), made(SHAPE(268), {MO_17324, TX(1116), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1518, "", 1, {}, 0))}; call(P15_17315, undefined, t20278, uint32_t(4)); });
(void)({ const Value t20279[] = {TX(1374), Value(0.0), made(SHAPE(268), {MO_17324, listed({TX(1116), TX(1125), TX(272)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t20280[] = {TX(1119), listed({listed({TX(1235), Value(4.0), Value(7.0)}), listed({TX(1375), Value(4.0), Value(6.0), made(SHAPE(181), {TX(178)})}), listed({TX(1376), Value(4.0), Value(6.0), made(SHAPE(181), {TX(1139)})}), listed({TX(925), Value(2.0), Value(3.0)})}), made(SHAPE(269), {made(SHAPE(270), {Value(0.8)})})}; call(G.steps_2125, undefined, t20280, uint32_t(3)); })}; call(P15_17315, undefined, t20279, uint32_t(4)); });
(void)({ const Value t20281[] = {TX(1377), Value(0.0), made(SHAPE(268), {MO_17324, listed({TX(501), TX(1125)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1519, "", 1, {}, 0))}; call(P15_17315, undefined, t20281, uint32_t(4)); });
return undefined;
}
// n 64290
Value w1407(const Call& c) { (void)c;     Value S44_17502 = c[0]; 
return ({ const Value t21372 = S44_17502; ({ const Value t21373[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t21372, NM(1128), SITE(13513), t21373, uint32_t(4)); }); });
}
// h4 64366
Value f1417(Value S44_17520) { 
return ({ const Value t21514 = S44_17520; ({ const Value t21515[] = {listed({TX(1320)}), listed({TX(1463), TX(1074)}), listed({TX(1464)}), listed({TX(1465)}), listed({TX(1320), TX(1466)})}; invoke(t21514, NM(1128), SITE(13621), t21515, uint32_t(5)); }); });
}
// function 64780
static Sleeper g1495(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17678 = c[0]; 
Value a2_17679 = ({ const Value t22409 = S44_17678; ({ const Value t22410[] = {TX(1165), TX(13)}; invoke(t22409, NM(1129), SITE(14255), t22410, uint32_t(2)); }); }); Value b_17680 = ({ const Value t22411 = S44_17678; ({ const Value t22412[] = {TX(1368), TX(9)}; invoke(t22411, NM(1129), SITE(14256), t22412, uint32_t(2)); }); }); Value t_17681 = ({ const Value t22413 = S44_17678; ({ const Value t22414[] = {TX(1497), add(get(S44_17678, NM(7), SITE(14257)), Value(0.5)), add(get(S44_17678, NM(493), SITE(14258)), Value(0.03)), made(SHAPE(279), {TX(489)})}; invoke(t22413, NM(411), SITE(14259), t22414, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22415 = S44_17678; ({ const Value t22416[] = {({ const Value t22417 = a2_17679; ({ const Value t22418[] = {Value((num(get(S44_17678, NM(7), SITE(14260))) - 0.1)), get(S44_17678, NM(493), SITE(14261))}; invoke(t22417, NM(1127), SITE(14262), t22418, uint32_t(2)); }); }), ({ const Value t22419 = b_17680; ({ const Value t22420[] = {add(get(S44_17678, NM(7), SITE(14263)), Value(0.5)), get(S44_17678, NM(493), SITE(14264))}; invoke(t22419, NM(1127), SITE(14265), t22420, uint32_t(2)); }); })}; invoke(t22415, NM(292), SITE(14266), t22416, uint32_t(2)); }); })});
(void)({ const double t22421 = (-1.0); set(b_17680, NM(370), Value(t22421), SITE(14267)); t22421; });
(void)({ const Value t22423 = ({ const Value t22422 = TX(1320); set(b_17680, NM(361), t22422, SITE(14268)); t22422; }); set(b_17680, NM(723), t22423, SITE(14269)); t22423; });
(void)({ const double t22424 = 1.0; set(a2_17679, NM(370), Value(t22424), SITE(14270)); t22424; });
{ double i_17682 = 0.0;
for (; (i_17682 < 4.0); (i_17682 = (i_17682 + 1.0))) {
{
(void)(co_await Each{({ const Value t22426 = S44_17678; ({ const Value t22427[] = {({ const Value t22428 = a2_17679; ({ const Value t22429[] = {TX(1235), Value(5.0), made(SHAPE(181), {TX(1227)})}; invoke(t22428, NM(1131), SITE(14271), t22429, uint32_t(3)); }); }), ({ const Value t22430 = b_17680; ({ const Value t22431[] = {({ const Value t22432 = S44_17678; ({ const Value t22433[] = {TX(1320), TX(1464)}; invoke(t22432, NM(1128), SITE(14272), t22433, uint32_t(2)); }); }), Value(5.0), made(SHAPE(181), {TX(1139)})}; invoke(t22430, NM(1131), SITE(14273), t22431, uint32_t(3)); }); })}; invoke(t22426, NM(292), SITE(14274), t22427, uint32_t(2)); }); })});
}
} }
(void)({ const double t22434 = 0.0; set(b_17680, NM(723), Value(t22434), SITE(14275)); t22434; });
(void)({ const Value t22435 = S44_17678; ({ const Value t22436[] = {TX(1405), Value((-24.0)), b_17680}; invoke(t22435, NM(1113), SITE(14276), t22436, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22437 = S44_17678; ({ const Value t22438[] = {({ const Value t22439 = a2_17679; ({ const Value t22440[] = {TX(1261), Value(2.0)}; invoke(t22439, NM(1131), SITE(14277), t22440, uint32_t(2)); }); }), ({ const Value t22441 = b_17680; ({ const Value t22442[] = {TX(117), Value(1.0)}; invoke(t22441, NM(1131), SITE(14278), t22442, uint32_t(2)); }); })}; invoke(t22437, NM(292), SITE(14279), t22438, uint32_t(2)); }); })});
(void)({ const bool t22443 = true; set(t_17681, NM(1135), Value(t22443), SITE(14280)); t22443; });
(void)(co_await Each{({ const Value t22444 = S44_17678; ({ const Value t22445[] = {({ const Value t22446 = a2_17679; ({ const Value t22447[] = {Value((-1.0))}; invoke(t22446, NM(143), SITE(14281), t22447, uint32_t(1)); }); }), ({ const Value t22448 = b_17680; ({ const Value t22449[] = {Value(1.0)}; invoke(t22448, NM(143), SITE(14282), t22449, uint32_t(1)); }); })}; invoke(t22444, NM(292), SITE(14283), t22445, uint32_t(2)); }); })});
co_return undefined;
}
Value w1495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64847
static Sleeper g1500(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17698 = c[0]; 
Value a2_17699 = ({ const Value t22558 = S44_17698; ({ const Value t22559[] = {TX(1368), TX(13)}; invoke(t22558, NM(1129), SITE(14355), t22559, uint32_t(2)); }); }); Value b_17700 = ({ const Value t22560 = S44_17698; ({ const Value t22561[] = {TX(1368), TX(9)}; invoke(t22560, NM(1129), SITE(14356), t22561, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22562 = S44_17698; ({ const Value t22563[] = {({ const Value t22564 = a2_17699; ({ const Value t22565[] = {Value((num(get(S44_17698, NM(7), SITE(14357))) - 0.75)), get(S44_17698, NM(493), SITE(14358))}; invoke(t22564, NM(1127), SITE(14359), t22565, uint32_t(2)); }); }), ({ const Value t22566 = b_17700; ({ const Value t22567[] = {add(get(S44_17698, NM(7), SITE(14360)), Value(0.75)), get(S44_17698, NM(493), SITE(14361))}; invoke(t22566, NM(1127), SITE(14362), t22567, uint32_t(2)); }); })}; invoke(t22562, NM(292), SITE(14363), t22563, uint32_t(2)); }); })});
(void)({ const double t22568 = 1.0; set(a2_17699, NM(370), Value(t22568), SITE(14364)); t22568; });
(void)({ const double t22569 = (-1.0); set(b_17700, NM(370), Value(t22569), SITE(14365)); t22569; });
{ double i_17701 = 0.0;
for (; (i_17701 < 2.0); (i_17701 = (i_17701 + 1.0))) {
(void)(co_await Each{({ const Value t22571 = S44_17698; ({ const Value t22572[] = {({ const Value t22573 = a2_17699; ({ const Value t22574[] = {TX(1364), Value(3.4)}; invoke(t22573, NM(1131), SITE(14366), t22574, uint32_t(2)); }); }), ({ const Value t22575 = b_17700; ({ const Value t22576[] = {TX(1364), Value(3.4)}; invoke(t22575, NM(1131), SITE(14367), t22576, uint32_t(2)); }); })}; invoke(t22571, NM(292), SITE(14368), t22572, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t22577 = a2_17699; ({ const Value t22578[] = {TX(1375), Value(1.6), made(SHAPE(181), {TX(1139)})}; invoke(t22577, NM(1131), SITE(14369), t22578, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22579[] = {S44_17698, a2_17699, b_17700, ({ const Value t22580 = S44_17698; ({ const Value t22581[] = {Value(8.0), Value(14.0)}; invoke(t22580, NM(126), SITE(14370), t22581, uint32_t(2)); }); })}; call(G.chat_7505, undefined, t22579, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22582 = S44_17698; ({ const Value t22583[] = {({ const Value t22584 = a2_17699; ({ const Value t22585[] = {TX(1364), Value(3.4)}; invoke(t22584, NM(1131), SITE(14371), t22585, uint32_t(2)); }); }), ({ const Value t22586 = b_17700; ({ const Value t22587[] = {TX(1364), Value(3.4)}; invoke(t22586, NM(1131), SITE(14372), t22587, uint32_t(2)); }); })}; invoke(t22582, NM(292), SITE(14373), t22583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22588 = S44_17698; ({ const Value t22589[] = {({ const Value t22590 = a2_17699; ({ const Value t22591[] = {Value((-1.0))}; invoke(t22590, NM(143), SITE(14374), t22591, uint32_t(1)); }); }), ({ const Value t22592 = b_17700; ({ const Value t22593[] = {Value(1.0)}; invoke(t22592, NM(143), SITE(14375), t22593, uint32_t(1)); }); })}; invoke(t22588, NM(292), SITE(14376), t22589, uint32_t(2)); }); })});
co_return undefined;
}
Value w1500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65043
Value w1532(const Call& c) { (void)c;   const Value S44_17762 = c.fn->held_()[0];  Value a2_17767 = c[0]; Value i_17768 = c[1]; 
return ({ const Value t23044 = a2_17767; ({ const Value t23045[] = {Value(({ double t23046 = (num(get(S44_17762, NM(7), SITE(14635))) - 1.5); (t23046 - (num(i_17768) * 0.75)); })), get(S44_17762, NM(493), SITE(14636))}; invoke(t23044, NM(1127), SITE(14637), t23045, uint32_t(2)); }); });
}
// function 66062
static Sleeper g1644(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18020 = c[0]; 
Value c2_18021 = ({ const Value t25189 = S44_18020; ({ const Value t25190[] = {TX(1613), add(get(S44_18020, NM(7), SITE(16153)), Value(0.6)), add(get(S44_18020, NM(493), SITE(16154)), Value(0.06)), made(SHAPE(332), {TX(1282), Value(2.0), listed({TX(1283), TX(1284), TX(1285)})})}; invoke(t25189, NM(411), SITE(16155), t25190, uint32_t(4)); }); }); Value a2_18022 = ({ const Value t25191 = S44_18020; ({ const Value t25192[] = {TX(1118), TX(13)}; invoke(t25191, NM(1129), SITE(16156), t25192, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25193 = a2_18022; ({ const Value t25194[] = {Value((num(get(S44_18020, NM(7), SITE(16157))) - 0.8)), get(S44_18020, NM(493), SITE(16158))}; invoke(t25193, NM(1127), SITE(16159), t25194, uint32_t(2)); }); })});
(void)({ const double t25195 = 1.0; set(a2_18022, NM(370), Value(t25195), SITE(16160)); t25195; });
(void)(co_await Each{({ const Value t25196 = a2_18022; ({ const Value t25197[] = {TX(117), Value(4.0)}; invoke(t25196, NM(1131), SITE(16161), t25197, uint32_t(2)); }); })});
Value l_18023 = Value(array());
{ double i_18024 = 0.0;
for (; (i_18024 < 6.0); (i_18024 = (i_18024 + 1.0))) {
(void)({ const Value t25199 = l_18023; ({ const Value t25200[] = {({ const Value t25201 = S44_18020; ({ const Value t25202[] = {TX(1491), null, made(SHAPE(274), {({ Value t25203 = add(element(get(S44_18020, NM(603), SITE(16162)), 1.0), Value(1.0)); add(t25203, Value((i_18024 * 0.9))); }), Value(({ double t25204 = (num(get(S44_18020, NM(493), SITE(16163))) - 0.2); (t25204 + (i_18024 * 0.06)); })), ({ const Value t25205 = S44_18020; ({ const Value t25206[] = {Value(0.8), Value(1.15)}; invoke(t25205, NM(126), SITE(16164), t25206, uint32_t(2)); }); })})}; invoke(t25201, NM(1130), SITE(16165), t25202, uint32_t(3)); }); })}; invoke(t25199, NM(2), SITE(16166), t25200, uint32_t(1)); }); });
} }
(void)({ const Value t25207 = S44_18020; ({ const Value t25208[] = {TX(1031), Value((-6.0)), element(l_18023, 0.0)}; invoke(t25207, NM(1113), SITE(16167), t25208, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25209 = S44_18020; ({ Arr* t25210 = array(1); spread(t25210, ({ const Value t25211 = l_18023; ({ const Value t25212[] = {Value(function(w1645, "", 2, {S44_18020}, 2))}; invoke(t25211, NM(16), SITE(16168), t25212, uint32_t(1)); }); })); const Value t25210r = invoke(t25209, NM(292), SITE(16169), t25210->a, uint32_t(t25210->n)); keep(t25210); t25210r; }); })});
(void)({ const Value t25213 = l_18023; ({ const Value t25214[] = {Value(function(w1646, "", 2, {S44_18020}, 2))}; invoke(t25213, NM(21), SITE(16170), t25214, uint32_t(1)); }); });
(void)({ const Value t25215 = S44_18020; ({ const Value t25216[] = {TX(1440), Value((-10.0)), a2_18022}; invoke(t25215, NM(1113), SITE(16171), t25216, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25217 = a2_18022; ({ const Value t25218[] = {TX(1382), Value(1.5)}; invoke(t25217, NM(1131), SITE(16172), t25218, uint32_t(2)); }); })});
(void)({ const Value t25219 = TX(1077); set(a2_18022, NM(84), t25219, SITE(16173)); t25219; });
{ double i_18029 = 0.0;
for (; (i_18029 < 3.0); (i_18029 = (i_18029 + 1.0))) {
{
(void)(co_await Each{({ const Value t25221 = a2_18022; ({ const Value t25222[] = {Value(({ double t25223 = (num(get(S44_18020, NM(7), SITE(16174))) - 0.8); (t25223 + (i_18029 * 0.9)); })), get(S44_18020, NM(493), SITE(16175)), made(SHAPE(281), {Value(true)})}; invoke(t25221, NM(1127), SITE(16176), t25222, uint32_t(3)); }); })});
(void)({ const Value t25224 = S44_18020; ({ const Value t25225[] = {TX(1031), Value((-8.0)), element(l_18023, i_18029)}; invoke(t25224, NM(1113), SITE(16177), t25225, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25226 = a2_18022; ({ const Value t25227[] = {TX(617), Value(1.6)}; invoke(t25226, NM(1131), SITE(16178), t25227, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25228 = S44_18020; ({ const Value t25229[] = {Value(1.0)}; invoke(t25228, NM(1069), SITE(16179), t25229, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25230 = l_18023; ({ const Value t25231[] = {Value(function(w1647, "", 1, {}, 2))}; invoke(t25230, NM(21), SITE(16180), t25231, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25232 = S44_18020; ({ Arr* t25233 = array(1); spread(t25233, ({ const Value t25234 = l_18023; ({ const Value t25235[] = {Value(function(w1648, "", 2, {S44_18020}, 2))}; invoke(t25234, NM(16), SITE(16181), t25235, uint32_t(1)); }); })); const Value t25233r = invoke(t25232, NM(292), SITE(16182), t25233->a, uint32_t(t25233->n)); keep(t25233); t25233r; }); })});
(void)({ const Value t25236 = ({ 0.0; undefined; }); set(a2_18022, NM(84), t25236, SITE(16183)); t25236; });
(void)(co_await Each{({ const Value t25237 = a2_18022; ({ const Value t25238[] = {TX(1209), Value(3.0)}; invoke(t25237, NM(1131), SITE(16184), t25238, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25239 = a2_18022; ({ const Value t25240[] = {TX(1179), Value(2.0)}; invoke(t25239, NM(1131), SITE(16185), t25240, uint32_t(2)); }); })});
(void)({ const bool t25241 = true; set(c2_18021, NM(1135), Value(t25241), SITE(16186)); t25241; });
(void)(co_await Each{({ const Value t25242 = a2_18022; ({ const Value t25243[] = {Value((-1.0))}; invoke(t25242, NM(143), SITE(16187), t25243, uint32_t(1)); }); })});
co_return undefined;
}
Value w1644(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1644(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66643
static Sleeper g1719(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18211 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18209 = c.fn->held_()[1]; const Value b_18210 = c.fn->held_()[2];  
while (truthy(on14_18211->v)) {
{
(void)({ const Value t26370 = l_18209; ({ const Value t26371[] = {Value(function(w1720, "", 2, {b_18210}, 2))}; invoke(t26370, NM(21), SITE(16877), t26371, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1719(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1719(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68833
static Sleeper g1831(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18607 = c[0]; 
Value l_18608 = ({ const Value t28776[] = {S44_18607, listed({TX(1399), TX(1168)}), Value(3.0)}; call(G.group5_2164, undefined, t28776, uint32_t(3)); }); Value m3_18609 = ({ const Value t28777 = S44_18607; ({ const Value t28778[] = {TX(1342), TX(13)}; invoke(t28777, NM(1129), SITE(18444), t28778, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28779 = S44_18607; ({ Arr* t28780 = array(2); t28780->push(({ const Value t28781 = m3_18609; ({ const Value t28782[] = {Value((num(get(S44_18607, NM(7), SITE(18445))) - 3.2)), get(S44_18607, NM(493), SITE(18446)), G.slow3_2163}; invoke(t28781, NM(1127), SITE(18447), t28782, uint32_t(3)); }); })); spread(t28780, ({ const Value t28783 = l_18608; ({ const Value t28784[] = {Value(function(w1832, "", 2, {S44_18607}, 2))}; invoke(t28783, NM(16), SITE(18448), t28784, uint32_t(1)); }); })); const Value t28780r = invoke(t28779, NM(292), SITE(18449), t28780->a, uint32_t(t28780->n)); keep(t28780); t28780r; }); })});
(void)({ const double t28785 = 1.0; set(m3_18609, NM(370), Value(t28785), SITE(18450)); t28785; });
Value far8_18610 = ({ const Value t28786 = l_18608; ({ const Value t28787[] = {Value(function(w1833, "", 2, {S44_18607}, 2))}; invoke(t28786, NM(16), SITE(18451), t28787, uint32_t(1)); }); });
for (Walk t28788(far8_18610); t28788.next();) { const Value t28789 = listOf(t28788.now()); Value a2_18616 = element(t28789, 0.0); Value x_18617 = element(t28789, 1.0);
{
(void)(co_await Each{({ const Value t28790[] = {S44_18607, a2_18616, x_18617, Value(0.5)}; call(G.bound_7512, undefined, t28790, uint32_t(4)); })});
(void)({ const double t28791 = (-1.0); set(a2_18616, NM(370), Value(t28791), SITE(18452)); t28791; });
(void)(co_await Each{({ const Value t28792 = a2_18616; ({ const Value t28793[] = {TX(1236), Value(1.4)}; invoke(t28792, NM(1131), SITE(18453), t28793, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28794 = m3_18609; ({ const Value t28795[] = {TX(1428), Value(2.0)}; invoke(t28794, NM(1131), SITE(18454), t28795, uint32_t(2)); }); })});
const Value t28798 = listOf(element(({ const Value t28796 = far8_18610; ({ const Value t28797[] = {Value(function(w1834, "", 2, {}, 2))}; invoke(t28796, NM(78), SITE(18455), t28797, uint32_t(1)); }); }), 0.0)); Value w_18611 = element(t28798, 0.0);
(void)(co_await Each{({ const Value t28799 = S44_18607; ({ const Value t28800[] = {({ const Value t28801 = w_18611; ({ const Value t28802[] = {TX(286), Value(2.4)}; invoke(t28801, NM(1131), SITE(18456), t28802, uint32_t(2)); }); }), ({ const Value t28803 = m3_18609; ({ const Value t28804[] = {TX(1261), Value(2.0)}; invoke(t28803, NM(1131), SITE(18457), t28804, uint32_t(2)); }); })}; invoke(t28799, NM(292), SITE(18458), t28800, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28805 = S44_18607; ({ Arr* t28806 = array(2); t28806->push(({ const Value t28807 = m3_18609; ({ const Value t28808[] = {Value(1.0), G.slow3_2163}; invoke(t28807, NM(143), SITE(18459), t28808, uint32_t(2)); }); })); spread(t28806, ({ const Value t28809 = l_18608; ({ const Value t28810[] = {Value(function(w1835, "", 1, {}, 2))}; invoke(t28809, NM(16), SITE(18460), t28810, uint32_t(1)); }); })); const Value t28806r = invoke(t28805, NM(292), SITE(18461), t28806->a, uint32_t(t28806->n)); keep(t28806); t28806r; }); })});
co_return undefined;
}
Value w1831(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1831(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68953
Value w1851(const Call& c) { (void)c;   const Value S44_18645 = c.fn->held_()[0];  Value a2_18648 = c[0]; Value i_18649 = c[1]; 
return ({ const Value t29074 = a2_18648; ({ const Value t29075[] = {Value(({ double t29076 = (num(get(S44_18645, NM(7), SITE(18640))) - 1.8); (t29076 + (num(i_18649) * 1.2)); })), get(S44_18645, NM(493), SITE(18641))}; invoke(t29074, NM(1127), SITE(18642), t29075, uint32_t(2)); }); });
}
// function 69108
Value w1880(const Call& c) { (void)c;     Value a2_18722 = c[0]; 
return ({ const Value t29457 = a2_18722; ({ const Value t29458[] = {Value((-1.0))}; invoke(t29457, NM(143), SITE(18900), t29458, uint32_t(1)); }); });
}
// function 76588
Value w2031(const Call& c) { (void)c;     Value a2_20353 = c[0]; Value b_20354 = c[1]; 
return (({ Value t32690 = element(b_20354, 0.0); less(t32690, add(element(a2_20353, 0.0), Value(0.001)), 1); }) ? b_20354 : a2_20353);
}
// function 78454
Value w2048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20443 = c[0]; 
(void)({ const Value t32989 = p2_20443; ({ const Value t32990[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1864), G.INK5_2470, Value(0.01)}; invoke(t32989, NM(61), SITE(21294), t32990, uint32_t(7)); }); });
return undefined;
}
// function 80027
Value w2185(const Call& c) { (void)c;   const Value blind_21187 = c.fn->held_()[0];  Value q2_21290 = c[0]; Value i_21291 = c[1]; 
return Value(((f2182(q2_21290) && !f2180(q2_21290)) && !truthy(element(blind_21187, i_21291))));
}
// rimmed2 81131
Value f2256(Value K2_21992, Value ink2_21993, Value a2_21994) { Globals& G = *now_; 
const Value t35731 = K2_21992; needObject(t35731); Value c2_21995 = get(t35731, NM(186), SITE(22776)); Value L5_21996 = get(t35731, NM(207), SITE(22777)); Value css12_21997 = get(t35731, NM(555), SITE(22778)); Value mixc18_21998 = get(t35731, NM(556), SITE(22779)); Value box11_21999 = get(t35731, NM(476), SITE(22780)); Value right2_22000 = get(t35731, NM(595), SITE(22781));
if (less(get(L5_21996, NM(68), SITE(22782)), Value(0.02), 0)) {
return ({ const Value t35732[] = {ink2_21993, a2_21994}; call(css12_21997, undefined, t35732, uint32_t(2)); });
}
Value g_22001 = ({ const Value t35733 = c2_21995; ({ const Value t35734[] = {get(box11_21999, NM(7), SITE(22783)), Value(0.0), right2_22000, Value(0.0)}; invoke(t35733, NM(301), SITE(22784), t35734, uint32_t(4)); }); }); Value S44_22002 = get(L5_21996, NM(271), SITE(22785));
{ double i_22003 = 0.0;
for (; (i_22003 <= 2.0); (i_22003 = (i_22003 + 1.0))) {
(void)({ const Value t35736 = g_22001; ({ const Value t35737[] = {Value((i_22003 / 2.0)), ({ const Value t35738[] = {({ const Value t35739[] = {ink2_21993, get(L5_21996, NM(349), SITE(22786)), Value(({ Value t35742 = get(L5_21996, NM(68), SITE(22787)); (num(t35742) * num(({ const Value t35740[] = {Value((0.35 + ({ double t35741 = (0.45 * num(S44_22002)); (t35741 * (i_22003 - 1.0)); })))}; call(G.clamp4_264, undefined, t35740, uint32_t(1)); }))); }))}; call(mixc18_21998, undefined, t35739, uint32_t(3)); }), a2_21994}; call(css12_21997, undefined, t35738, uint32_t(2)); })}; invoke(t35736, NM(45), SITE(22788), t35737, uint32_t(2)); }); });
} }
return g_22001;
}
// J5 83026
double f2302(Value q2_22671, Value world_22021, double n3_22591) { Globals& G = *now_; 
return ((num(({ const Value t38005[] = {get(world_22021, NM(492), SITE(24302)), Value((1745.0 + n3_22591)), q2_22671}; call(G.hash_268, undefined, t38005, uint32_t(3)); })) - 0.5) * 9.0);
}
// still13 83027
Value f2303(double X_22672, double G22_22652, Value way4_22645, Value R6_22601, Box* land2_22037, double n3_22591, Box* f3_22040, double dx_22593, Value z_22592, Value z2_22608, Value R22_22610, double dx2_22609, Value world_22021) { Globals& G = *now_; 
return ({ const Value t38006[] = {Value(({ double t38013 = ((({ Value t38007 = f2298((X_22672 + G22_22652), R22_22610, land2_22037, n3_22591, f3_22040, dx2_22609, world_22021); (num(t38007) - num(f2298((X_22672 - G22_22652), R22_22610, land2_22037, n3_22591, f3_22040, dx2_22609, world_22021))); }) / (2.0 * G22_22652)) * num(way4_22645)); Jmax(t38013, ({ double t38012 = ({ Value t38011 = ({ Value t38010 = get(R6_22601, NM(140), SITE(24303)); element(t38010, ({ const Value t38008 = land2_22037->v; ({ const Value t38009[] = {Value(n3_22591), f3_22040->v, Value(Jround((X_22672 / dx_22593)))}; invoke(t38008, NM(1494), SITE(24304), t38009, uint32_t(3)); }); })); }); (num(t38011) - num(f2298(X_22672, R22_22610, land2_22037, n3_22591, f3_22040, dx2_22609, world_22021))); }); (t38012 / Jmax(4.0, (num(z_22592) - num(z2_22608)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t38006, uint32_t(3)); });
}
// function 83244
Value w2326(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38305 = c2_22019->v; invoke(t38305, NM(204), SITE(24468), nullptr, uint32_t(0)); });
}
// inner 84045
Value f2395(Value l_23358, Value name_23359, Value paint4_23360, Value leaf4_23361, Value z_23362, double crisp_23363, Box* c2_22019, Box* L5_22077, Box* airy2_22118, Box* WX_22078, Value st6_22022, Box* here3_22047) { Globals& G = *now_; 
double s0_23365 = f2396(0.0, l_23358);
{ double i_23377 = 5.0;
for (; ({ double t39575 = i_23377; less(Value(t39575), lengthOf(l_23358, SITE(25158)), 0); }); (void)(i_23377 = (i_23377 + 5.0))) {
if (!(f2396(i_23377, l_23358) == s0_23365)) {
{
Value parts5_23378 = construct(global(NM(679), SITE(25159)), nullptr, uint32_t(0));
{ double e_23379 = 0.0;
for (; ({ double t39577 = e_23379; less(Value(t39577), lengthOf(l_23358, SITE(25160)), 0); }); (void)(e_23379 = (e_23379 + 5.0))) {
{
double k2_23380 = f2396(e_23379, l_23358);
if ((k2_23380 > 0.0)) {
(void)({ const Value t39585 = ({ const Value t39584 = ({ const Value t39578 = parts5_23378; ({ const Value t39579[] = {Value(k2_23380)}; invoke(t39578, NM(75), SITE(25161), t39579, uint32_t(1)); }); }); truthy(t39584) ? t39584 : ({ const Value t39582 = ({ const Value t39580 = parts5_23378; ({ const Value t39581[] = {Value(k2_23380), Value(array())}; invoke(t39580, NM(76), SITE(25162), t39581, uint32_t(2)); }); }); ({ const Value t39583[] = {Value(k2_23380)}; invoke(t39582, NM(75), SITE(25163), t39583, uint32_t(1)); }); }); }); ({ const Value t39586[] = {element(l_23358, e_23379), element(l_23358, (e_23379 + 1.0)), element(l_23358, (e_23379 + 2.0)), element(l_23358, (e_23379 + 3.0)), element(l_23358, (e_23379 + 4.0))}; invoke(t39585, NM(2), SITE(25164), t39586, uint32_t(5)); }); });
}
}
} }
for (Walk t39587(({ const Value t39588 = parts5_23378; invoke(t39588, NM(1411), SITE(25165), nullptr, uint32_t(0)); })); t39587.next();) { Value p_23381 = t39587.now();
(void)f2395(p_23381, name_23359, paint4_23360, leaf4_23361, z_23362, crisp_23363, c2_22019, L5_22077, airy2_22118, WX_22078, st6_22022, here3_22047);
}
return undefined;
}
}
} }
Value P16_23366 = ({ const Value t39589 = global(NM(50), SITE(25166)); ({ const Value t39590[] = {c2_22019->v}; invoke(t39589, NM(543), SITE(25167), t39590, uint32_t(1)); }); }); Value move__23367 = ({ const Value t39591 = get(P16_23366, NM(326), SITE(25168)); truthy(t39591) ? t39591 : get(c2_22019->v, NM(326), SITE(25169)); }); Value line_2_23368 = ({ const Value t39592 = get(P16_23366, NM(276), SITE(25170)); truthy(t39592) ? t39592 : get(c2_22019->v, NM(276), SITE(25171)); });
double day17_23369 = (0.28 + (0.72 * num(get(L5_22077->v, NM(576), SITE(25172))))); Value sun_23370 = ({ const Value t39593[] = {Value((0.45 + (0.55 * ({ Value t39595 = get(L5_22077->v, NM(575), SITE(25173)); Jmax(num(t39595), ({ const double t39594 = (0.7 * num(get(L5_22077->v, NM(585), SITE(25174)))); truthy(t39594) ? t39594 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t39593, uint32_t(1)); }); Value big5_23372 = ({ const Value t39596 = l_23358; ({ const Value t39597[] = {Value(function(w2398, "", 3, {l_23358}, 2)), Value(0.0)}; invoke(t39596, NM(132), SITE(25175), t39597, uint32_t(2)); }); }); double A4_23373 = ({ double t39598 = ((crisp_23363 * num(f2397(big5_23372))) * day17_23369); (t39598 * (1.0 - f2590(z_23362, st6_22022, here3_22047))); });
if ((A4_23373 < 0.03)) {
return undefined;
}

if (((crisp_23363 * num(f2397(big5_23372))) <= 0.85)) {
(void)({ Value t39599 = Value(function(w2401, "", 1, {}, 2)); f2399(t39599, paint4_23360, (crisp_23363 * num(f2397(big5_23372))), 22.0, c2_22019, l_23358, name_23359, WX_22078, line_2_23368, move__23367); });
} else {
{
(void)({ Value t39602 = c2_22019->v; ({ const Value t39601 = ({ const Value t39600[] = {paint4_23360, Value((crisp_23363 * num(f2397(big5_23372))))}; call(G.css2_2554, undefined, t39600, uint32_t(2)); }); set(t39602, NM(27), t39601, SITE(25176)); t39601; }); });
{ Box* i_23402 = box(Value(0.0));
for (bool t39603 = false;; t39603 = true) { if (t39603) { i_23402 = box(i_23402->v); (void)(i_23402->v = add(i_23402->v, Value(5.0)));
 } if (!({ Value t39604 = i_23402->v; less(t39604, lengthOf(l_23358, SITE(25177)), 0); })) break;
{
Value T7_23403 = element(l_23358, add(i_23402->v, Value(3.0))); Value X_23404 = element(l_23358, add(i_23402->v, Value(1.0))); Value Y2_23405 = element(l_23358, add(i_23402->v, Value(2.0))); Value w2_23406 = ({ const Value t39605[] = {name_23359, element(l_23358, i_23402->v)}; call(G.workOf_284, undefined, t39605, uint32_t(2)); });
if ((!truthy(w2_23406) || !truthy(lengthOf(get(w2_23406, NM(68), SITE(25178)), SITE(25179))))) {
continue;
}
if (truthy(WX_22078->v)) {
(void)(G.BEND_2670 = ({ const Value t39606 = WX_22078->v; ({ const Value t39607[] = {X_23404, element(l_23358, add(i_23402->v, Value(4.0))), name_23359}; invoke(t39606, NM(708), SITE(25180), t39607, uint32_t(3)); }); }));
}
const Value t39611 = listOf(({ const Value t39609 = w2_23406; Value t39608 = get(t39609, NM(476), SITE(25181)); if (!truthy(t39608)) { t39608 = ({ const Value t39610 = Value(function(w2402, "", 0, {l_23358, Value(reinterpret_cast<uint64_t>(i_23402), 0)}, 2)); call(t39610, undefined, nullptr, uint32_t(0)); }); set(t39609, NM(476), t39608, SITE(25182)); } t39608; })); Value a2_23407 = element(t39611, 0.0); Value b_23408 = element(t39611, 1.0); Value d_23409 = element(t39611, 2.0); Value e_23410 = element(t39611, 3.0);
(void)({ const Value t39612 = c2_22019->v; invoke(t39612, NM(119), SITE(25183), nullptr, uint32_t(0)); });
if (equal(get(c2_22019->v, NM(522), SITE(25184)), Value(true))) {
(void)({ const Value t39613 = c2_22019->v; ({ const Value t39614[] = {({ const Value t39615[] = {get(w2_23406, NM(68), SITE(25185))}; call(G.massOf_283, undefined, t39615, uint32_t(1)); }), X_23404, Y2_23405, T7_23403, Value(1.0), G.BEND_2670}; invoke(t39613, NM(1455), SITE(25186), t39614, uint32_t(6)); }); });
} else {
for (Walk t39616(get(w2_23406, NM(68), SITE(25187))); t39616.next();) { Value q2_23418 = t39616.now();
{ double o_23419 = 0.0;
for (; ({ double t39618 = o_23419; less(Value(t39618), lengthOf(q2_23418, SITE(25188)), 0); }); (o_23419 = (o_23419 + 1.0))) {
{
Value y_23420 = element(element(q2_23418, o_23419), 1.0); Value x_23421 = add(X_23404, Value((num(({ Value t39619 = element(element(q2_23418, o_23419), 0.0); add(t39619, Value(((num(G.BEND_2670) * num(y_23420)) * num(y_23420)))); })) * num(T7_23403))));
if (truthy(o_23419)) { (void)({ const Value t39620 = c2_22019->v; ({ const Value t39621[] = {x_23421, Value((num(Y2_23405) - (num(y_23420) * num(T7_23403))))}; invoke(t39620, NM(276), SITE(25189), t39621, uint32_t(2)); }); });
 } else { (void)({ const Value t39622 = c2_22019->v; ({ const Value t39623[] = {x_23421, Value((num(Y2_23405) - (num(y_23420) * num(T7_23403))))}; invoke(t39622, NM(326), SITE(25190), t39623, uint32_t(2)); }); });
 }
}
} }
}
}
(void)({ const Value t39624[] = {add(X_23404, Value((num(a2_23407) * num(T7_23403)))), Value((num(Y2_23405) - (num(e_23410) * num(T7_23403)))), add(X_23404, Value((num(b_23408) * num(T7_23403)))), Value((num(Y2_23405) - (num(d_23409) * num(T7_23403)))), Value(function(w2403, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; call(G.partOf_1086, undefined, t39624, uint32_t(5)); });
}
} }
}
}
(void)({ Value t39626 = Value(function(w2404, "", 1, {}, 2)); f2399(t39626, ({ const Value t39625[] = {paint4_23360, G.BLACK8_2634, Value(0.36)}; call(G.mixc3_2555, undefined, t39625, uint32_t(3)); }), (0.6 * A4_23373), MISSING, c2_22019, l_23358, name_23359, WX_22078, line_2_23368, move__23367); });
Value light5_23375 = ({ const Value t39627[] = {paint4_23360, ({ const Value t39628[] = {({ const Value t39629 = L5_22077->v; ({ const Value t39630[] = {leaf4_23361}; invoke(t39629, NM(66), SITE(25191), t39630, uint32_t(1)); }); }), get(L5_22077->v, NM(349), SITE(25192)), Value(0.22)}; call(G.mixc3_2555, undefined, t39628, uint32_t(3)); }), Value(0.62)}; call(G.mixc3_2555, undefined, t39627, uint32_t(3)); });
(void)({ const Value t39631[] = {({ const Value t39632[] = {({ const Value t39633 = get(L5_22077->v, NM(271), SITE(25193)); truthy(t39633) ? t39633 : Value(0.0); })}; call(G.sunLean_1152, undefined, t39632, uint32_t(1)); }), Value(function(w2405, "", 2, {light5_23375, Value(A4_23373), sun_23370, Value(reinterpret_cast<uint64_t>(c2_22019), 0), l_23358, name_23359, Value(reinterpret_cast<uint64_t>(WX_22078), 0), line_2_23368, move__23367}, 2))}; call(G.halves_1154, undefined, t39631, uint32_t(2)); });
(void)({ Value t39635 = Value(function(w2407, "", 1, {}, 2)); f2399(t39635, ({ const Value t39634[] = {paint4_23360, G.BLACK8_2634, Value(0.72)}; call(G.mixc3_2555, undefined, t39634, uint32_t(3)); }), (0.6 * A4_23373), 34.0, c2_22019, l_23358, name_23359, WX_22078, line_2_23368, move__23367); });
return undefined;
}
// function 85029
Value w2463(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41266 = c2_22019->v; invoke(t41266, NM(204), SITE(26142), nullptr, uint32_t(0)); });
}
// zf 85373
Value f2475(Value X_23968, Value world_22021) { Globals& G = *now_; 
Value q2_23969 = ({ const Value t41363 = world_22021; ({ const Value t41364[] = {X_23968}; invoke(t41363, NM(497), SITE(26199), t41364, uint32_t(1)); }); });
return ({ Value t41367 = ({ const Value t41365[] = {q2_23969}; call(G.farOf_299, undefined, t41365, uint32_t(1)); }); add(t41367, ({ const Value t41366[] = {q2_23969, Value((-1.0))}; call(G.railOff_1980, undefined, t41366, uint32_t(2)); })); });
}
Value w2475(const Call& c) { (void)c; const Value world_22021 = c.fn->held_()[0]; return Value(f2475(c[0], world_22021)); }
// function 85490
Value w2492(const Call& c) { (void)c;     Value t_24054 = c[0]; 
return Value(!truthy(get(t_24054, NM(102), SITE(26307))));
}
// cutOf 85509
Value f2495(Value t_24059, Box* X0_22155, Box* X1_22156, Box* PX_22055, Box* PY_22056, Value world_22021, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
double TZ2_24060 = 29.0; Value a2_24061 = get(t_24059, NM(103), SITE(26308)); Value b_24062 = get(t_24059, NM(101), SITE(26309)); double xa_24063 = Jmax(num(X0_22155->v), (num(a2_24061) - 8.0)); double xb_24064 = Jmin(num(X1_22156->v), num(add(b_24062, Value(8.0))));
if ((xb_24064 <= xa_24063)) {
return null;
}
double n3_24065 = Jmax(2.0, std::ceil(((xb_24064 - xa_24063) / 2.5))); Value top3_24066 = Value(array());
{ double i_24067 = 0.0;
for (; (i_24067 <= n3_24065); (i_24067 = (i_24067 + 1.0))) {
{
double X_24068 = (xa_24063 + (((xb_24064 - xa_24063) * i_24067) / n3_24065)); double q2_24069 = (less(Value(X_24068), a2_24061, 0) ? ((X_24068 - num(a2_24061)) + 8.0) : (less(Value(X_24068), b_24062, 1) ? (num(add(b_24062, Value(8.0))) - X_24068) : 0.0));
(void)({ const Value t41580 = top3_24066; ({ const Value t41581[] = {listed({f2571(Value(X_24068), Value(TZ2_24060), carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(({ Value t41587 = ({ const Value t41582 = world_22021; ({ const Value t41583[] = {Value(X_24068)}; invoke(t41582, NM(42), SITE(26310), t41583, uint32_t(1)); }); }); add(t41587, Value(((less(Value(X_24068), a2_24061, 0) || less(Value(X_24068), b_24062, 1)) ? (q2_24069 * 0.95) : ({ double t41586 = (8.0 + (({ double t41584 = (X_24068 - num(a2_24061)); Jmin(t41584, (num(b_24062) - X_24068)); }) * 1.15)); (t41586 + (2.2 * num(({ const Value t41585[] = {get(world_22021, NM(492), SITE(26311)), Value(670.0), Value((X_24068 / 9.0))}; call(G.noise_269, undefined, t41585, uint32_t(3)); })))); })))); }), Value(TZ2_24060), yh_22052, H0_22049, f3_22040, dz_22032))})}; invoke(t41580, NM(2), SITE(26312), t41581, uint32_t(1)); }); });
}
} }
return top3_24066;
}
// function 85526
Value w2498(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24092 = c[0]; Value i_24093 = c[1]; 
return ({ const Value t41778 = c2_22019->v; const Value t41779 = element(t41778, (truthy(i_24093) ? TX(257) : TX(258))); ({ Arr* t41780 = array(1); spread(t41780, p_24092); const Value t41780r = call(t41779, t41778, t41780->a, uint32_t(t41780->n)); keep(t41780); t41780r; }); });
}
// paved3 86204
Value f2554(double X_24475, double z2_24476, bool town2_24444, Value side__24447) { 
return ({ const Value t43007 = ({ const bool t42999 = town2_24444; !t42999 ? Value(t42999) : ({ const Value t42997 = side__24447; ({ const Value t42998[] = {Value(X_24475)}; invoke(t42997, NM(220), SITE(27179), t42998, uint32_t(1)); }); }); }); !truthy(t43007) ? t43007 : Value(!truthy(({ const Value t43006 = ({ const Value t43001 = ({ const double t43000 = z2_24476; !truthy(t43000) ? Value(t43000) : get(side__24447, NM(211), SITE(27180)); }); !truthy(t43001) ? t43001 : Value((Jmod((X_24475 * 5.7), 1.0) > 0.7)); }); !truthy(t43006) ? t43006 : ({ const Value t43002 = side__24447; ({ const Value t43003[] = {Value(X_24475), Value((num(({ const Value t43004 = side__24447; ({ const Value t43005[] = {Value(X_24475)}; invoke(t43004, NM(452), SITE(27181), t43005, uint32_t(1)); }); })) - z2_24476))}; invoke(t43002, NM(1180), SITE(27182), t43003, uint32_t(2)); }); }); }))); });
}
// course2 86396
Value f2567(double u_24607, Value col_24608, double al_24609, double w2_24610, Box* c2_22019, Value XS_24597, Value world_22021, Value q2_24442, Value A4_24584, Value B15_24585, Box* PX_22055, double z_24463, Box* PY_22056, double m3_24464, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
(void)({ const Value t43049 = c2_22019->v; invoke(t43049, NM(119), SITE(27200), nullptr, uint32_t(0)); });
bool on14_24611 = false;
for (Walk t43050(XS_24597); t43050.next();) { Value X_24612 = t43050.now();
{
if ((f2565(X_24612, world_22021, q2_24442, A4_24584, B15_24585) > (u_24607 + 0.07))) {
{
(void)({ const Value t43051 = c2_22019->v; const Value t43052 = element(t43051, (on14_24611 ? TX(257) : TX(258))); ({ Arr* t43053 = array(1); spread(t43053, f2566(X_24612, Value(u_24607), PX_22055, z_24463, PY_22056, m3_24464, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049)); const Value t43053r = call(t43052, t43051, t43053->a, uint32_t(t43053->n)); keep(t43053); t43053r; }); });
(void)(on14_24611 = true);
}
} else {
(void)(on14_24611 = false);
}
}
}
(void)({ Value t43056 = c2_22019->v; ({ const Value t43055 = ({ const Value t43054[] = {col_24608, Value(al_24609)}; call(G.css2_2554, undefined, t43054, uint32_t(2)); }); set(t43056, NM(289), t43055, SITE(27201)); t43055; }); });
(void)({ const double t43057 = w2_24610; set(c2_22019->v, NM(290), Value(t43057), SITE(27202)); t43057; });
(void)({ const Value t43058 = c2_22019->v; invoke(t43058, NM(291), SITE(27203), nullptr, uint32_t(0)); });
return undefined;
}
// onGround 81932
Value f2578(Value X_24657, Value z_24658, Box* land2_22037, Value world_22021) { Globals& G = *now_; 
return (less(z_24658, Value(53.0), 3) ? ({ const Value t43078 = land2_22037->v; ({ const Value t43079[] = {X_24657, z_24658}; invoke(t43078, NM(81), SITE(27205), t43079, uint32_t(2)); }); }) : (less(z_24658, Value(45.0), 2) ? ({ const Value t43080 = world_22021; ({ const Value t43081[] = {X_24657}; invoke(t43080, NM(42), SITE(27206), t43081, uint32_t(1)); }); }) : ({ const Value t43082[] = {({ const Value t43083 = world_22021; ({ const Value t43084[] = {X_24657}; invoke(t43083, NM(42), SITE(27207), t43084, uint32_t(1)); }); }), ({ const Value t43085 = land2_22037->v; ({ const Value t43086[] = {X_24657, Value(53.0)}; invoke(t43085, NM(81), SITE(27208), t43086, uint32_t(2)); }); }), Value(((num(z_24658) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t43082, uint32_t(3)); })));
}
Value w2578(const Call& c) { (void)c; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22021 = c.fn->held_()[1]; return Value(f2578(c[0], c[1], land2_22037, world_22021)); }
// nearAt 82421
Value f2616(Value X_24801, Value world_22021) { Globals& G = *now_; 
return ({ const Value t43322[] = {({ const Value t43323 = world_22021; ({ const Value t43324[] = {X_24801}; invoke(t43323, NM(497), SITE(27344), t43324, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t43322, uint32_t(1)); });
}
// slipNear 82512
Value f2627(double X_24829, Box* stop2_22175) { Globals& G = *now_; 
return (truthy(({ const Value t43361 = stop2_22175->v; !truthy(t43361) ? t43361 : Value(({ double t43360 = std::fabs((X_24829 - num(get(stop2_22175->v, NM(103), SITE(27381))))); less(Value(t43360), add(get(G.STOP_1480, NM(123), SITE(27382)), Value(36.0)), 0); })); })) ? ({ const Value t43359[] = {Value((X_24829 - num(get(stop2_22175->v, NM(103), SITE(27380)))))}; call(G.verge_2011, undefined, t43359, uint32_t(1)); }) : Value(99.0));
}
// function 82693
Value w2650(const Call& c) { (void)c;   const Value R6_24894 = c.fn->held_()[0]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24888 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_24891 = num(c.fn->held_()[4]);  Value k2_24922 = c[0]; 
return ({ Value t43456 = get(R6_24894, NM(724), SITE(27452)); element(t43456, ({ const Value t43454 = land2_22037->v; ({ const Value t43455[] = {n3_24888->v, f3_22040->v, add(Value(i0_24891), k2_24922)}; invoke(t43454, NM(1494), SITE(27453), t43455, uint32_t(3)); }); })); });
}
// tracks 85316
Value w2675(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__22168 = c.fn->held_()[0]; const double M7_22157 = num(c.fn->held_()[1]);   
Value q2_25072 = element(Q__22168, double(i32(M7_22157) >> (u32(1.0) & 31))); Value out11_25073 = Value(array());
{ double k2_25074 = 0.0;
for (; ({ double t43519 = k2_25074; less(Value(t43519), ({ const Value t43518[] = {q2_25072}; call(G.tracksOf_315, undefined, t43518, uint32_t(1)); }), 0); }); (k2_25074 = (k2_25074 + 1.0))) {
{
Value l_25075 = Value(array());
{ double i_25076 = 0.0;
for (; (i_25076 <= M7_22157); (i_25076 = (i_25076 + 1.0))) {
(void)({ const Value t43521 = l_25075; ({ const Value t43522[] = {({ const Value t43523[] = {element(Q__22168, i_25076), Value(k2_25074)}; call(G.trackZ_314, undefined, t43523, uint32_t(2)); })}; invoke(t43521, NM(2), SITE(27480), t43522, uint32_t(1)); }); });
} }
(void)({ const Value t43524 = out11_25073; ({ const Value t43525[] = {l_25075}; invoke(t43524, NM(2), SITE(27481), t43525, uint32_t(1)); }); });
}
} }
return out11_25073;
}
// function 98549
Value w2996(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27153 = c.fn->held_()[0]; const Value P15_27158 = c.fn->held_()[1]; const Value X_27154 = c.fn->held_()[2]; const Value z_27155 = c.fn->held_()[3]; const Value i_27156 = c.fn->held_()[4];   
(void)f2979(K2_27153, P15_27158, 4.4, 0.9);
(void)({ const Value t47952[] = {K2_27153, ({ const Value t47953 = P15_27158; ({ const Value t47954[] = {Value((-3.0))}; invoke(t47953, NM(477), SITE(30285), t47954, uint32_t(1)); }); }), ({ const Value t47955 = P15_27158; ({ const Value t47956[] = {Value(1.7)}; invoke(t47955, NM(560), SITE(30286), t47956, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27158, NM(302), SITE(30287))))), G.WARM13_3086, Value((0.35 * num(get(get(K2_27153, NM(207), SITE(30288)), NM(65), SITE(30289)))))}; call(G.glow2_2826, undefined, t47952, uint32_t(6)); });
(void)({ const Value t47957 = K2_27153; ({ const Value t47958[] = {add(X_27154, Value(5.7)), z_27155, ({ Obj* t47959 = object(4); copyInto(t47959, ({ const Value t47960 = K2_27153; ({ const Value t47961[] = {i_27156}; invoke(t47960, NM(631), SITE(30290), t47961, uint32_t(1)); }); })); t47959->put(NM(361), TX(1320)); t47959->put(NM(801), TX(2171)); t47959->put(NM(370), Value((-1.0))); Value{t47959}; })}; invoke(t47957, NM(505), SITE(30291), t47958, uint32_t(3)); }); });
(void)({ const Value t47962 = K2_27153; ({ const Value t47963[] = {add(X_27154, Value(3.0)), z_27155, ({ Obj* t47964 = object(4); copyInto(t47964, ({ const Value t47965 = K2_27153; ({ const Value t47966[] = {add(i_27156, Value(1.0))}; invoke(t47965, NM(631), SITE(30292), t47966, uint32_t(1)); }); })); t47964->put(NM(361), TX(1320)); t47964->put(NM(801), TX(2171)); t47964->put(NM(370), Value(1.0)); Value{t47964}; })}; invoke(t47962, NM(505), SITE(30293), t47963, uint32_t(3)); }); });
(void)({ const Value t47967[] = {K2_27153, P15_27158, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_3093, undefined, t47967, uint32_t(6)); });
return undefined;
}
// function 99333
Value w3003(const Call& c) { (void)c;     Value __27193 = c[0]; Value e_27194 = c[1]; 
return listed({listed({Value((0.2 + (num(e_27194) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_27194) * 0.35))), Value(2.6)})});
}
// function 99876
Value w3038(const Call& c) { (void)c;   const Value area6_27492 = c.fn->held_()[0]; const Value P15_27488 = c.fn->held_()[1]; const double m3_27485 = num(c.fn->held_()[2]);  Value l_27497 = c[0]; Value f3_27498 = c[1]; Value t48688 = c[2]; if (t48688.undef()) t48688 = Value(true); Value s2_27499 = t48688; 
Value a2_27500 = Value(1000000000.0); Value b_27501 = Value((-1000000000.0)); Value c2_27502 = Value(1000000000.0); Value d_27503 = Value((-1000000000.0));
if (truthy(s2_27499)) {
for (Walk t48689(l_27497); t48689.next();) { Value p_27504 = t48689.now();
{
if (({ Value t48690 = element(p_27504, 0.0); less(t48690, a2_27500, 0); })) {
(void)(a2_27500 = element(p_27504, 0.0));
}
if (({ Value t48691 = element(p_27504, 0.0); less(t48691, b_27501, 1); })) {
(void)(b_27501 = element(p_27504, 0.0));
}
if (({ Value t48692 = element(p_27504, 1.0); less(t48692, c2_27502, 0); })) {
(void)(c2_27502 = element(p_27504, 1.0));
}
if (({ Value t48693 = element(p_27504, 1.0); less(t48693, d_27503, 1); })) {
(void)(d_27503 = element(p_27504, 1.0));
}
}
}
}
(void)({ const Value t48694 = area6_27492; ({ const Value t48695[] = {P15_27488, l_27497, f3_27498, ({ const Value t48699 = s2_27499; !truthy(t48699) ? t48699 : Value(((({ double t48698 = ({ Value t48696 = b_27501; (num(t48696) - num(a2_27500)); }); Jmax(t48698, ({ Value t48697 = d_27503; (num(t48697) - num(c2_27502)); })); }) * m3_27485) > 8.0)); })}; invoke(t48694, NM(516), SITE(30751), t48695, uint32_t(4)); }); });
return undefined;
}
// hi 100933
Value f3075(double X_27749, Value dx_27726, Value i0_27723, Value N8_27724, Value Y_27728) { Globals& G = *now_; 
Value u_27750 = ({ const Value t49206[] = {Value(((X_27749 / num(dx_27726)) - num(i0_27723))), Value(0.0), Value((num(N8_27724) - 1.001))}; call(G.clamp4_264, undefined, t49206, uint32_t(3)); }); double j_27751 = double(i32(num(u_27750)) | i32(0.0));
return ({ const Value t49207[] = {element(Y_27728, j_27751), element(Y_27728, (j_27751 + 1.0)), Value((num(u_27750) - j_27751))}; call(G.mix3_265, undefined, t49207, uint32_t(3)); });
}
// function 101096
Value w3094(const Call& c) { (void)c;     Value a2_27863 = c[0]; Value b_27864 = c[1]; 
return Value(({ Value t49390 = element(b_27864, 2.0); (num(t49390) - num(element(a2_27863, 2.0))); }));
}
// function 101278
Value w3104(const Call& c) { (void)c;     Value q2_28018 = c[0]; 
return element(q2_28018, 1.0);
}
// function 103425
Value w3169(const Call& c) { (void)c;     Value q2_28563 = c[0]; 
return ({ const Value t51030 = get(q2_28563, NM(1694), SITE(32122)); truthy(t51030) ? t51030 : Value(0.0); });
}
// oldhouse 103623
Value f3180(Value K2_28685, Value P15_28686, Value r4_28687, Value mat5_28688, double i_28689, double W9_28690, double X_28691) { Globals& G = *now_; 
const Value t51154 = K2_28685; needObject(t51154); Value L5_28692 = get(t51154, NM(207), SITE(32200)); bool big4_28693 = less(get(P15_28686, NM(302), SITE(32201)), Value(5.0), 1); double w_28694 = (W9_28690 + 0.03); double t_28695 = Jmod((Jmod(num(get(get(K2_28685, NM(268), SITE(32202)), NM(174), SITE(32203))), 24.0) + 24.0), 24.0); bool open11_28696 = ((t_28695 > 6.5) && less(Value(t_28695), add(Value(21.6), ({ const Value t51155[] = {Value(5.0)}; call(r4_28687, undefined, t51155, uint32_t(1)); })), 0)); double kind3_28697 = (less(({ const Value t51158[] = {Value(1.0)}; call(r4_28687, undefined, t51158, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t51157[] = {Value(1.0)}; call(r4_28687, undefined, t51157, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t51156[] = {Value(1.0)}; call(r4_28687, undefined, t51156, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood5_28698 = ({ const Value t51159[] = {({ Value t51161 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t51161, double(i32((num(({ const Value t51160[] = {Value(2.0)}; call(r4_28687, undefined, t51160, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28688, undefined, t51159, uint32_t(1)); }); Value tile2_28699 = ({ const Value t51162[] = {({ Value t51164 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t51164, double(i32((num(({ const Value t51163[] = {Value(3.0)}; call(r4_28687, undefined, t51163, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28688, undefined, t51162, uint32_t(1)); });

if ((kind3_28697 == 0.0)) {
{
Value wall6_28709 = ({ const Value t51165[] = {({ Value t51167 = G.OCHRE_3269; element(t51167, double(i32((num(({ const Value t51166[] = {Value(4.0)}; call(r4_28687, undefined, t51166, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28688, undefined, t51165, uint32_t(1)); });
(void)({ const Value t51168 = P15_28686; ({ const Value t51169[] = {Value(0.0), Value(0.0), Value(w_28694), Value(6.3), wall6_28709}; invoke(t51168, NM(476), SITE(32204), t51169, uint32_t(5)); }); });
(void)f3181(0.5, (w_28694 - 0.5), 2.6, P15_28686, open11_28696, K2_28685, L5_28692, wood5_28698, i_28689, mat5_28688, big4_28693, r4_28687, X_28691, w_28694);
(void)({ const Value t51170 = P15_28686; ({ const Value t51171[] = {Value((-0.05)), Value(2.95), Value((w_28694 + 0.1)), Value(0.3), wood5_28698}; invoke(t51170, NM(476), SITE(32205), t51171, uint32_t(5)); }); });
(void)f3179(K2_28685, P15_28686, 0.0, w_28694, 3.15, 0.55, 0.5, tile2_28699, false);
(void)({ const Value t51172[] = {K2_28685, P15_28686, Value((w_28694 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood5_28698, ({ const Value t51173[] = {Value(20.0)}; call(r4_28687, undefined, t51173, uint32_t(1)); }), Value(big4_28693)}; call(G.louvre_3273, undefined, t51172, uint32_t(9)); });
(void)({ const Value t51174[] = {K2_28685, P15_28686, Value((w_28694 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood5_28698, ({ const Value t51175[] = {Value(21.0)}; call(r4_28687, undefined, t51175, uint32_t(1)); }), Value(big4_28693)}; call(G.louvre_3273, undefined, t51174, uint32_t(9)); });
if (less(({ const Value t51176[] = {Value(6.0)}; call(r4_28687, undefined, t51176, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51177 = P15_28686; ({ const Value t51178[] = {Value(0.2), Value(3.8), Value((w_28694 - 0.4)), Value(0.12), wood5_28698}; invoke(t51177, NM(476), SITE(32206), t51178, uint32_t(5)); }); });
(void)({ const Value t51179 = P15_28686; ({ const Value t51180[] = {({ Arr* t51181 = array(2); t51181->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_28694 - 0.2)), Value(4.55)})})); spread(t51181, ({ const Value t51182 = global(NM(122), SITE(32207)); ({ const Value t51183[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3183, "", 2, {Value(w_28694)}, 2))}; invoke(t51182, NM(123), SITE(32208), t51183, uint32_t(2)); }); })); Value{t51181}; }), wood5_28698, Value(0.9)}; invoke(t51179, NM(210), SITE(32209), t51180, uint32_t(3)); }); });
}
}
(void)f3179(K2_28685, P15_28686, 0.0, w_28694, 6.2, 1.9, 0.55, tile2_28699, big4_28693);
if (less(({ const Value t51184[] = {Value(7.0)}; call(r4_28687, undefined, t51184, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51185[] = {K2_28685, P15_28686, Value((less(({ const Value t51186[] = {Value(8.0)}; call(r4_28687, undefined, t51186, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_28694 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_28689) & i32(63.0))), mat5_28688}; call(G.bougain_3271, undefined, t51185, uint32_t(8)); });
}
{ double e_28712 = 0.0;
for (; (e_28712 < 3.0); (e_28712 = (e_28712 + 1.0))) {
if (less(({ const Value t51188[] = {Value(i_28689), Value(e_28712), Value(9.0)}; call(G.hash_268, undefined, t51188, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51189[] = {K2_28685, P15_28686, Value((w_28694 * (0.2 + (0.3 * e_28712)))), Value(2.55), ({ Value t51191 = G.NEON3_3169; element(t51191, ({ Value t51190 = G.SILK_3270; element(t51190, Jmod(double(i32((i_28689 + e_28712)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3272, undefined, t51189, uint32_t(5)); });
}
} }
if ((big4_28693 && less(({ const Value t51192[] = {Value(9.0)}; call(r4_28687, undefined, t51192, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t51193 = P15_28686; ({ const Value t51194[] = {Value((w_28694 * 0.28)), Value(3.36), Value((w_28694 * 0.44)), Value(0.5), ({ const Value t51195[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_28688, undefined, t51195, uint32_t(1)); })}; invoke(t51193, NM(476), SITE(32210), t51194, uint32_t(5)); }); });
(void)({ const Value t51196 = P15_28686; ({ const Value t51197[] = {({ Value t51199 = listed({TX(2199), TX(2200), TX(2201), TX(2202), TX(2203), TX(2204)}); element(t51199, double(i32((num(({ const Value t51198[] = {Value(10.0)}; call(r4_28687, undefined, t51198, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_28694 / 2.0)), Value(3.46), Value(0.36), ({ const Value t51200 = K2_28685; ({ const Value t51201[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t51200, NM(555), SITE(32211), t51201, uint32_t(2)); }); })}; invoke(t51196, NM(39), SITE(32212), t51197, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_28697 == 1.0)) {
{
Value wall6_28713 = ({ const Value t51202[] = {({ Value t51204 = G.WASH_3222; element(t51204, double(i32((num(({ const Value t51203[] = {Value(4.0)}; call(r4_28687, undefined, t51203, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28688, undefined, t51202, uint32_t(1)); }); Value pale2_28714 = ({ const Value t51205[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_28688, undefined, t51205, uint32_t(1)); }); Value sh4_28715 = ({ const Value t51206[] = {({ Value t51208 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t51208, double(i32((num(({ const Value t51207[] = {Value(5.0)}; call(r4_28687, undefined, t51207, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28688, undefined, t51206, uint32_t(1)); });
(void)({ const Value t51209 = P15_28686; ({ const Value t51210[] = {Value(0.0), Value(0.0), Value(w_28694), Value(8.1), wall6_28713}; invoke(t51209, NM(476), SITE(32213), t51210, uint32_t(5)); }); });
(void)f3181(0.7, (w_28694 - 0.7), 2.7, P15_28686, open11_28696, K2_28685, L5_28692, wood5_28698, i_28689, mat5_28688, big4_28693, r4_28687, X_28691, w_28694);
(void)({ const Value t51211 = P15_28686; ({ const Value t51212[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_28694 / 2.0)), Value(3.4)}), listed({Value((w_28694 - 0.5)), Value(3.3), Value((w_28694 - 0.45)), Value(2.6)}), listed({Value((w_28694 - 0.45)), Value(0.0)}), listed({Value(w_28694), Value(0.0)}), listed({Value(w_28694), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall6_28713}; invoke(t51211, NM(747), SITE(32214), t51212, uint32_t(2)); }); });
(void)({ const Value t51213 = P15_28686; ({ const Value t51214[] = {Value((-0.05)), Value(3.65), Value((w_28694 + 0.1)), Value(0.25), pale2_28714}; invoke(t51213, NM(476), SITE(32215), t51214, uint32_t(5)); }); });
{ double e_28716 = 0.0;
for (; (e_28716 < 3.0); (e_28716 = (e_28716 + 1.0))) {
{
double a2_28717 = (w_28694 * (0.13 + (0.27 * e_28716))); Value q2_28718 = ({ const Value t51216[] = {Value((20.0 + e_28716))}; call(r4_28687, undefined, t51216, uint32_t(1)); });
(void)({ const Value t51217 = P15_28686; ({ const Value t51218[] = {Value(a2_28717), Value(4.0), Value((w_28694 * 0.2)), Value(0.7), ({ const Value t51219[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_28689, 3.0) + ((Jmod(i_28689, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_28688, undefined, t51219, uint32_t(1)); })}; invoke(t51217, NM(476), SITE(32216), t51218, uint32_t(5)); }); });
(void)({ const Value t51220 = P15_28686; ({ const Value t51221[] = {listed({listed({Value(a2_28717), Value(4.7)}), listed({Value(a2_28717), Value(6.3)}), listed({Value(a2_28717), Value(6.95), Value((a2_28717 + (w_28694 * 0.1))), Value(7.0)}), listed({Value((a2_28717 + (w_28694 * 0.2))), Value(6.95), Value((a2_28717 + (w_28694 * 0.2))), Value(6.3)}), listed({Value((a2_28717 + (w_28694 * 0.2))), Value(4.7)})}), (less(q2_28718, Value(0.5), 0) ? ({ const Value t51222[] = {K2_28685, Value((num(q2_28718) * 2.0))}; call(G.pane7_3173, undefined, t51222, uint32_t(2)); }) : sh4_28715)}; invoke(t51220, NM(747), SITE(32217), t51221, uint32_t(2)); }); });
if (big4_28693) {
(void)({ const Value t51223 = P15_28686; ({ const Value t51224[] = {({ Arr* t51225 = array(2); t51225->push(listed({listed({Value((a2_28717 + (w_28694 * 0.1))), Value(4.7)}), listed({Value((a2_28717 + (w_28694 * 0.1))), Value(7.0)})})); spread(t51225, (less(q2_28718, Value(0.5), 0) ? Value(array()) : ({ const Value t51226 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t51227[] = {Value(function(w3184, "", 1, {Value(a2_28717), Value(w_28694)}, 2))}; invoke(t51226, NM(16), SITE(32218), t51227, uint32_t(1)); }); }))); Value{t51225}; }), ({ const Value t51228[] = {K2_28685, Value(0.28)}; call(G.shade7_3255, undefined, t51228, uint32_t(2)); }), Value(0.6)}; invoke(t51223, NM(210), SITE(32219), t51224, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t51229 = P15_28686; ({ const Value t51230[] = {Value((-0.12)), Value(7.95), Value((w_28694 + 0.24)), Value(0.4), pale2_28714}; invoke(t51229, NM(476), SITE(32220), t51230, uint32_t(5)); }); });
if (less(({ const Value t51231[] = {Value(6.0)}; call(r4_28687, undefined, t51231, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51232 = P15_28686; ({ const Value t51233[] = {listed({listed({Value((w_28694 * 0.2)), Value(8.35)}), listed({Value((w_28694 * 0.3)), Value(9.3), Value((w_28694 / 2.0)), Value(9.4)}), listed({Value((w_28694 * 0.7)), Value(9.3), Value((w_28694 * 0.8)), Value(8.35)})}), wall6_28713}; invoke(t51232, NM(747), SITE(32221), t51233, uint32_t(2)); }); });
} else {
{
(void)({ const Value t51234 = P15_28686; ({ const Value t51235[] = {Value(0.0), Value(8.35), Value(w_28694), Value(0.7), wall6_28713}; invoke(t51234, NM(476), SITE(32222), t51235, uint32_t(5)); }); });
{ double e_28720 = 0.0;
for (; (e_28720 < 5.0); (e_28720 = (e_28720 + 1.0))) {
(void)({ const Value t51237 = P15_28686; ({ const Value t51238[] = {Value((0.3 + ((e_28720 * (w_28694 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_28714, Value(false)}; invoke(t51237, NM(476), SITE(32223), t51238, uint32_t(6)); }); });
} }
}
}
(void)f3179(K2_28685, P15_28686, 0.1, (w_28694 - 0.2), 8.6, 1.1, 0.0, tile2_28699, false);
if (less(({ const Value t51239[] = {Value(7.0)}; call(r4_28687, undefined, t51239, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_28721 = ({ Value t51240 = G.NEON3_3169; element(t51240, element(G.SILK_3270, (Jmod(i_28689, 6.0) + ((Jmod(i_28689, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t51241(listed({Value(0.45), Value((w_28694 - 0.45))})); t51241.next();) { Value d_28722 = t51241.now();
(void)({ const Value t51242[] = {K2_28685, P15_28686, d_28722, Value(2.4), q2_28721, Value(0.34)}; call(G.silk_3272, undefined, t51242, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_28697 == 2.0)) {
{
(void)({ const Value t51243 = P15_28686; ({ const Value t51244[] = {Value(0.0), Value(0.0), Value(w_28694), Value(2.9), ({ const Value t51245[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_28688, undefined, t51245, uint32_t(1)); })}; invoke(t51243, NM(476), SITE(32224), t51244, uint32_t(5)); }); });
(void)f3181(0.4, (w_28694 - 0.4), 2.3, P15_28686, open11_28696, K2_28685, L5_28692, wood5_28698, i_28689, mat5_28688, big4_28693, r4_28687, X_28691, w_28694);
(void)f3179(K2_28685, P15_28686, (-0.1), (w_28694 + 0.2), 2.75, 2.2, 0.7, ({ const Value t51246[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_28688, undefined, t51246, uint32_t(1)); }), big4_28693);
if (big4_28693) {
{ double e_28723 = 0.0;
for (; (e_28723 < 4.0); (e_28723 = (e_28723 + 1.0))) {
(void)({ const Value t51248 = P15_28686; ({ const Value t51249[] = {({ const Value t51250[] = {Value(((i_28689 * 3.0) + e_28723)), Value((w_28694 * (0.2 + (0.22 * e_28723)))), Value((3.4 + (1.1 * num(({ const Value t51251[] = {Value(i_28689), Value(e_28723)}; call(G.hash_268, undefined, t51251, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t51250, uint32_t(7)); }), ({ const Value t51252[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_28688, undefined, t51252, uint32_t(1)); }), Value(false)}; invoke(t51248, NM(562), SITE(32225), t51249, uint32_t(3)); }); });
} }
}
{ double e_28724 = 0.0;
for (; (e_28724 < 2.0); (e_28724 = (e_28724 + 1.0))) {
(void)({ const Value t51254[] = {K2_28685, P15_28686, Value((w_28694 * (0.3 + (0.4 * e_28724)))), Value(2.35), ({ Value t51256 = G.NEON3_3169; element(t51256, ({ Value t51255 = G.SILK_3270; element(t51255, Jmod(double(i32((i_28689 + e_28724)) & i32(255.0)), 6.0)); })); })}; call(G.silk_3272, undefined, t51254, uint32_t(5)); });
} }
(void)({ const Value t51257 = P15_28686; ({ const Value t51258[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood5_28698}; invoke(t51257, NM(476), SITE(32226), t51258, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t51259 = P15_28686; ({ const Value t51260[] = {Value(0.0), Value(0.0), Value(w_28694), Value(7.4), ({ const Value t51261[] = {({ Value t51263 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t51263, double(i32((num(({ const Value t51262[] = {Value(30.0)}; call(r4_28687, undefined, t51262, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28688, undefined, t51261, uint32_t(1)); })}; invoke(t51259, NM(476), SITE(32227), t51260, uint32_t(5)); }); });
(void)({ const Value t51264 = P15_28686; ({ const Value t51265[] = {Value(0.0), Value(7.3), Value(w_28694), Value(0.5), ({ const Value t51266[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28688, undefined, t51266, uint32_t(1)); })}; invoke(t51264, NM(476), SITE(32228), t51265, uint32_t(5)); }); });
(void)({ const Value t51267 = P15_28686; ({ const Value t51268[] = {Value(0.1), Value(3.6), Value((w_28694 - 0.2)), Value(0.3), ({ const Value t51269[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_28688, undefined, t51269, uint32_t(1)); })}; invoke(t51267, NM(476), SITE(32229), t51268, uint32_t(5)); }); });
Value sh4_28725 = ({ const Value t51270[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_28688, undefined, t51270, uint32_t(1)); });
{ double e_28726 = 0.0;
for (; (e_28726 < 2.0); (e_28726 = (e_28726 + 1.0))) {
{
(void)({ const Value t51272[] = {K2_28685, P15_28686, Value((w_28694 * (0.22 + (0.42 * e_28726)))), Value(4.4), Value(0.75), Value(2.0), sh4_28725, ({ const Value t51273[] = {Value((20.0 + e_28726))}; call(r4_28687, undefined, t51273, uint32_t(1)); }), Value(big4_28693)}; call(G.louvre_3273, undefined, t51272, uint32_t(9)); });
(void)({ const Value t51274[] = {K2_28685, P15_28686, Value((w_28694 * (0.22 + (0.42 * e_28726)))), Value(0.9), Value(0.75), Value(1.9), sh4_28725, ({ const Value t51275[] = {Value((23.0 + e_28726))}; call(r4_28687, undefined, t51275, uint32_t(1)); }), Value(big4_28693)}; call(G.louvre_3273, undefined, t51274, uint32_t(9)); });
}
} }
(void)f3179(K2_28685, P15_28686, 0.3, (w_28694 - 0.6), 7.8, 1.3, 0.1, tile2_28699, big4_28693);
if (less(({ const Value t51276[] = {Value(27.0)}; call(r4_28687, undefined, t51276, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51277[] = {K2_28685, P15_28686, Value((less(({ const Value t51278[] = {Value(28.0)}; call(r4_28687, undefined, t51278, uint32_t(1)); }), Value(0.6), 0) ? (w_28694 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t51279[] = {Value(29.0)}; call(r4_28687, undefined, t51279, uint32_t(1)); }))))), Value(4.0), ({ const Value t51280[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_28688, undefined, t51280, uint32_t(1)); })}; call(G.plant4_3228, undefined, t51277, uint32_t(6)); });
} else {
if (less(({ const Value t51281[] = {Value(28.0)}; call(r4_28687, undefined, t51281, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t51282[] = {K2_28685, P15_28686, Value((w_28694 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_28689) & i32(63.0))), mat5_28688}; call(G.bougain_3271, undefined, t51282, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// function 111970
Value w3339(const Call& c) { (void)c;   const double a2_30216 = num(c.fn->held_()[0]); const double b_30217 = num(c.fn->held_()[1]);  const Value t54411 = listOf(c[0]); Value x_30222 = element(t54411, 0.0); Value y_30223 = element(t54411, 1.0); 
return listed({Value(Jmin(num(x_30222), (a2_30216 + b_30217))), y_30223});
}
// seacow 112185
Value f3359(Value K2_30385, Value x_30386, Value y_30387, double m3_30388, Value dir_30389, double k_30390, Value T6_30391) { Globals& G = *now_; 
Value f3_30392 = ({ const Value t54824 = get(T6_30391, NM(559), SITE(34120)); truthy(t54824) ? t54824 : get(T6_30391, NM(204), SITE(34121)); }); Value P15_30393 = ({ const Value t54825[] = {K2_30385, x_30386, y_30387, Value((m3_30388 * k_30390)), TX(308), dir_30389}; call(G.pen5_3174, undefined, t54825, uint32_t(6)); }); const Value t54826 = K2_30385; needObject(t54826); Value c2_30394 = get(t54826, NM(186), SITE(34122)); double a2_30395 = (num(get(K2_30385, NM(502), SITE(34123))) * 0.8); Value g0_30396 = get(c2_30394, NM(30), SITE(34124));
(void)({ const double t54827 = (num(g0_30396) * 0.85); set(c2_30394, NM(30), Value(t54827), SITE(34125)); t54827; });
(void)({ const Value t54828 = P15_30393; ({ const Value t54829[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_30395)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t54830[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_30392, undefined, t54830, uint32_t(1)); }), Value(false)}; invoke(t54828, NM(747), SITE(34126), t54829, uint32_t(3)); }); });
(void)({ const Value t54831 = P15_30393; ({ const Value t54832[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t54833[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_30392, undefined, t54833, uint32_t(1)); }), Value(false)}; invoke(t54831, NM(747), SITE(34127), t54832, uint32_t(3)); }); });
(void)({ const Value t54834 = g0_30396; set(c2_30394, NM(30), t54834, SITE(34128)); t54834; });
if ((std::sin(((num(get(K2_30385, NM(502), SITE(34129))) * 0.4) + (k_30390 * 9.0))) > 0.5)) {
{
(void)({ const Value t54835 = P15_30393; ({ const Value t54836[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t54837[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30392, undefined, t54837, uint32_t(1)); }), Value(false)}; invoke(t54835, NM(747), SITE(34130), t54836, uint32_t(3)); }); });
(void)({ const Value t54842 = ({ const Value t54838 = K2_30385; ({ const Value t54839[] = {({ const Value t54840 = K2_30385; ({ const Value t54841[] = {get(get(K2_30385, NM(207), SITE(34131)), NM(579), SITE(34132)), G.WHITE18_3476, Value(0.4)}; invoke(t54840, NM(556), SITE(34133), t54841, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K2_30385, NM(207), SITE(34134)), NM(576), SITE(34135)))) + 0.1))}; invoke(t54838, NM(555), SITE(34136), t54839, uint32_t(2)); }); }); set(c2_30394, NM(27), t54842, SITE(34137)); t54842; });
(void)({ const Value t54843 = c2_30394; invoke(t54843, NM(119), SITE(34138), nullptr, uint32_t(0)); });
(void)({ const Value t54844 = c2_30394; ({ const Value t54845[] = {({ const Value t54846 = P15_30393; ({ const Value t54847[] = {Value(1.6)}; invoke(t54846, NM(477), SITE(34139), t54847, uint32_t(1)); }); }), ({ const Value t54848 = P15_30393; ({ const Value t54849[] = {Value(0.02)}; invoke(t54848, NM(560), SITE(34140), t54849, uint32_t(1)); }); }), Value((0.9 * m3_30388)), Value((0.14 * m3_30388)), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t54844, NM(324), SITE(34141), t54845, uint32_t(7)); }); });
(void)({ const Value t54850 = c2_30394; invoke(t54850, NM(204), SITE(34142), nullptr, uint32_t(0)); });
(void)({ const Value t54851 = P15_30393; ({ const Value t54852[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t54853[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_30392, undefined, t54853, uint32_t(1)); }), Value(false)}; invoke(t54851, NM(747), SITE(34143), t54852, uint32_t(3)); }); });
}
}
return undefined;
}
// r4 117379
Value f3490(double n4_31269, Value Q6_31255, Value key7_31260, Box* i_31264) { Globals& G = *now_; 
return ({ const Value t56928[] = {add(get(Q6_31255, NM(492), SITE(35531)), key7_31260), Value((7380.0 + n4_31269)), i_31264->v}; call(G.hash_268, undefined, t56928, uint32_t(3)); });
}
// t 117486
Value f3512(Value q2_31337, Value K2_31328, Value U2_31330) { 
return ({ const Value t57134 = K2_31328; ({ const Value t57135[] = {({ const Value t57136 = U2_31330; ({ const Value t57137[] = {q2_31337}; invoke(t57136, NM(876), SITE(35644), t57137, uint32_t(1)); }); })}; invoke(t57134, NM(555), SITE(35645), t57135, uint32_t(1)); }); });
}
// r4 117831
Value f3538(double n3_31572, Value Q6_31556, Value z_31557, Box* i_31563) { Globals& G = *now_; 
return ({ const Value t57745[] = {get(Q6_31556, NM(492), SITE(35958)), Value((7620.0 + n3_31572)), Value(double(i32(num(z_31557)) | i32(0.0))), i_31563->v}; call(G.hash_268, undefined, t57745, uint32_t(4)); });
}
// lining 118099
Value f3563(Value K2_31753, Value t_31754) { Globals& G = *now_; 
const Value t58221 = K2_31753; needObject(t58221); Value c2_31755 = get(t58221, NM(186), SITE(36258)); Value PX_31756 = get(t58221, NM(592), SITE(36259)); Value PY_31757 = get(t58221, NM(593), SITE(36260)); Value world_31758 = get(t58221, NM(500), SITE(36261)); Value X0_31759 = get(t58221, NM(498), SITE(36262)); Value X1_31760 = get(t58221, NM(499), SITE(36263)); Value L5_31761 = get(t58221, NM(207), SITE(36264)); double a2_31762 = Jmax(num(add(get(t_31754, NM(103), SITE(36265)), Value(1.0))), num(X0_31759)); double b_31763 = Jmin((num(get(t_31754, NM(101), SITE(36266))) - 1.0), num(X1_31760));
if ((b_31763 <= a2_31762)) {
return undefined;
}
double z_31764 = 37.0; Value tone3_31765 = ({ Value t58223 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t58223, ({ const Value t58222 = get(t_31754, NM(373), SITE(36267)); truthy(t58222) ? t58222 : Value(0.0); })); });
(void)({ const Value t58224 = c2_31755; invoke(t58224, NM(119), SITE(36268), nullptr, uint32_t(0)); });
{ double X_31774 = (std::floor((a2_31762 / 6.0)) * 6.0);
for (; (X_31774 <= b_31763); (void)(X_31774 = (X_31774 + 6.0))) {
{
if ((((X_31774 < a2_31762) || !f3565(X_31774, t_31754)) || !f3565((X_31774 + 6.0), t_31754))) {
continue;
}
Value xa_31775 = ({ const Value t58226[] = {Value(X_31774), Value(z_31764)}; call(PX_31756, undefined, t58226, uint32_t(2)); }); Value xb_31776 = ({ const Value t58227[] = {Value((X_31774 + 6.0)), Value(z_31764)}; call(PX_31756, undefined, t58227, uint32_t(2)); }); Value y02_31777 = ({ const Value t58228[] = {add(f3564(X_31774, world_31758), Value(6.1)), Value(z_31764)}; call(PY_31757, undefined, t58228, uint32_t(2)); }); Value y12_31778 = ({ const Value t58229[] = {f3564(X_31774, world_31758), Value(z_31764)}; call(PY_31757, undefined, t58229, uint32_t(2)); });
(void)({ const Value t58230 = c2_31755; ({ const Value t58231[] = {xa_31775, y02_31777, Value(((num(xb_31776) - num(xa_31775)) + 0.6)), Value((num(y12_31778) - num(y02_31777)))}; invoke(t58230, NM(120), SITE(36269), t58231, uint32_t(4)); }); });
}
} }
(void)({ const Value t58232 = f3567(listed({Value(70.0), Value(72.0), Value(78.0)}), K2_31753); set(c2_31755, NM(27), t58232, SITE(36270)); t58232; });
(void)({ const Value t58233 = c2_31755; invoke(t58233, NM(204), SITE(36271), nullptr, uint32_t(0)); });
(void)({ const Value t58234 = c2_31755; invoke(t58234, NM(119), SITE(36272), nullptr, uint32_t(0)); });
for (Walk t58235(listed({Value(1.1), Value(4.6), Value(5.1)})); t58235.next();) { Value h4_31779 = t58235.now();
{ double X_31780 = (std::floor((a2_31762 / 6.0)) * 6.0);
for (; (X_31780 <= b_31763); (void)(X_31780 = (X_31780 + 6.0))) {
if ((((X_31780 >= a2_31762) && f3565(X_31780, t_31754)) && f3565((X_31780 + 6.0), t_31754))) {
{
(void)({ const Value t58237 = c2_31755; ({ const Value t58238[] = {({ const Value t58239[] = {Value(X_31780), Value(z_31764)}; call(PX_31756, undefined, t58239, uint32_t(2)); }), ({ const Value t58240[] = {add(f3564(X_31780, world_31758), h4_31779), Value(z_31764)}; call(PY_31757, undefined, t58240, uint32_t(2)); })}; invoke(t58237, NM(326), SITE(36273), t58238, uint32_t(2)); }); });
(void)({ const Value t58241 = c2_31755; ({ const Value t58242[] = {add(({ const Value t58243[] = {Value((X_31780 + 6.0)), Value(z_31764)}; call(PX_31756, undefined, t58243, uint32_t(2)); }), Value(0.5)), ({ const Value t58244[] = {add(f3564((X_31780 + 6.0), world_31758), h4_31779), Value(z_31764)}; call(PY_31757, undefined, t58244, uint32_t(2)); })}; invoke(t58241, NM(276), SITE(36274), t58242, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t58245 = f3567(listed({Value(140.0), Value(142.0), Value(144.0)}), K2_31753); set(c2_31755, NM(289), t58245, SITE(36275)); t58245; });
(void)({ const double t58246 = 1.2; set(c2_31755, NM(290), Value(t58246), SITE(36276)); t58246; });
(void)({ const Value t58247 = c2_31755; invoke(t58247, NM(291), SITE(36277), nullptr, uint32_t(0)); });
double calm2_31769 = (1.0 - (0.85 * num(({ const Value t58248[] = {Value((num(get(K2_31753, NM(645), SITE(36278))) / 1.2))}; call(G.clamp4_264, undefined, t58248, uint32_t(1)); }))));
if ((calm2_31769 > 0.1)) {
{
(void)({ const Value t58249 = c2_31755; invoke(t58249, NM(119), SITE(36279), nullptr, uint32_t(0)); });
{ double X_31781 = (std::ceil((a2_31762 / 12.0)) * 12.0);
for (; (X_31781 < b_31763); (void)(X_31781 = (X_31781 + 12.0))) {
{
if (!f3565(X_31781, t_31754)) {
continue;
}
(void)({ const Value t58251 = c2_31755; ({ const Value t58252[] = {({ const Value t58253[] = {Value(X_31781), Value(28.6)}; call(PX_31756, undefined, t58253, uint32_t(2)); }), ({ const Value t58254[] = {add(f3564(X_31781, world_31758), Value(6.2)), Value(28.6)}; call(PY_31757, undefined, t58254, uint32_t(2)); })}; invoke(t58251, NM(326), SITE(36280), t58252, uint32_t(2)); }); });
(void)({ const Value t58255 = c2_31755; ({ const Value t58256[] = {({ const Value t58257[] = {Value(X_31781), Value(z_31764)}; call(PX_31756, undefined, t58257, uint32_t(2)); }), ({ const Value t58258[] = {add(f3564(X_31781, world_31758), Value(6.1)), Value(z_31764)}; call(PY_31757, undefined, t58258, uint32_t(2)); })}; invoke(t58255, NM(276), SITE(36281), t58256, uint32_t(2)); }); });
(void)({ const Value t58259 = c2_31755; ({ const Value t58260[] = {({ const Value t58261[] = {Value(X_31781), Value(z_31764)}; call(PX_31756, undefined, t58261, uint32_t(2)); }), ({ const Value t58262[] = {f3564(X_31781, world_31758), Value(z_31764)}; call(PY_31757, undefined, t58262, uint32_t(2)); })}; invoke(t58259, NM(276), SITE(36282), t58260, uint32_t(2)); }); });
}
} }
(void)({ const Value t58265 = ({ const Value t58263 = K2_31753; ({ const Value t58264[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_31769))}; invoke(t58263, NM(555), SITE(36283), t58264, uint32_t(2)); }); }); set(c2_31755, NM(289), t58265, SITE(36284)); t58265; });
(void)({ const double t58266 = 2.6; set(c2_31755, NM(290), Value(t58266), SITE(36285)); t58266; });
(void)({ const Value t58267 = c2_31755; invoke(t58267, NM(291), SITE(36286), nullptr, uint32_t(0)); });
(void)({ const Value t58270 = ({ const Value t58268 = K2_31753; ({ const Value t58269[] = {tone3_31765, Value((0.22 * calm2_31769))}; invoke(t58268, NM(555), SITE(36287), t58269, uint32_t(2)); }); }); set(c2_31755, NM(289), t58270, SITE(36288)); t58270; });
(void)({ const double t58271 = 0.8; set(c2_31755, NM(290), Value(t58271), SITE(36289)); t58271; });
(void)({ const Value t58272 = c2_31755; invoke(t58272, NM(291), SITE(36290), nullptr, uint32_t(0)); });
}
}
{ double X_31782 = (std::ceil((a2_31762 / 96.0)) * 96.0);
for (; (X_31782 < b_31763); (void)(X_31782 = (X_31782 + 96.0))) {
{
if ((!f3565((X_31782 - 4.0), t_31754) || !f3565((X_31782 + 4.0), t_31754))) {
continue;
}
double m3_31783 = ({ Value t58274 = get(K2_31753, NM(116), SITE(36291)); (num(t58274) / num(add(Value(z_31764), get(K2_31753, NM(587), SITE(36292))))); }); Value Q6_31784 = ({ const Value t58275[] = {K2_31753, ({ const Value t58276[] = {Value(X_31782), Value(z_31764)}; call(PX_31756, undefined, t58276, uint32_t(2)); }), ({ const Value t58277[] = {f3564(X_31782, world_31758), Value(z_31764)}; call(PY_31757, undefined, t58277, uint32_t(2)); }), Value(m3_31783), ({ const Value t58278 = K2_31753; ({ const Value t58279[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t58278, NM(555), SITE(36293), t58279, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t58275, uint32_t(5)); });
(void)({ const Value t58280 = Q6_31784; ({ const Value t58281[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t58282 = K2_31753; ({ const Value t58283[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t58282, NM(555), SITE(36294), t58283, uint32_t(1)); }); })}; invoke(t58280, NM(476), SITE(36295), t58281, uint32_t(5)); }); });
(void)({ const Value t58284 = Q6_31784; ({ const Value t58285[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t58286 = K2_31753; ({ const Value t58287[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t58286, NM(555), SITE(36296), t58287, uint32_t(2)); }); })}; invoke(t58284, NM(476), SITE(36297), t58285, uint32_t(5)); }); });
(void)({ const Value t58288[] = {K2_31753, ({ const Value t58289 = Q6_31784; ({ const Value t58290[] = {Value(0.0)}; invoke(t58289, NM(477), SITE(36298), t58290, uint32_t(1)); }); }), ({ const Value t58291 = Q6_31784; ({ const Value t58292[] = {Value(2.4)}; invoke(t58291, NM(560), SITE(36299), t58292, uint32_t(1)); }); }), Value((3.4 * m3_31783)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow3_3175, undefined, t58288, uint32_t(6)); });
(void)({ const Value t58293 = Q6_31784; ({ const Value t58294[] = {({ const Value t58296 = Value((({ double t58295 = X_31782; (t58295 - num(get(t_31754, NM(103), SITE(36300)))); }) / 1000.0)); ({ const Value t58297[] = {Value(1.0)}; invoke(t58296, NM(437), SITE(36301), t58297, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t58298 = K2_31753; ({ const Value t58299[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t58298, NM(555), SITE(36302), t58299, uint32_t(2)); }); })}; invoke(t58293, NM(39), SITE(36303), t58294, uint32_t(5)); }); });
}
} }
(void)({ L5_31761; undefined; });
return undefined;
}
// at19 118341
double f3588(double n3_31946, Box* i_31937, Value Q6_31932) { 
return Jmod(({ double t58668 = f3587(num(i_31937->v), n3_31946, Q6_31932); (t58668 + (({ double t58667 = f3587(num(i_31937->v), n3_31946, Q6_31932); (t58667 == f3587((num(i_31937->v) - 1.0), n3_31946, Q6_31932)); }) ? 1.0 : 0.0)); }), n3_31946);
}
// function 118345
Value w3590(const Call& c) { Globals& G = *now_; (void)c;   Box* i_31937 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_31932 = c.fn->held_()[1];  Value B14_31948 = c[0]; 
return ({ const Value t58669 = G.TOWER2_3641; ({ const Value t58670[] = {B14_31948, Value(2.0), Value(1.4), Value(f3588(6.0, i_31937, Q6_31932))}; invoke(t58669, NM(1744), SITE(36584), t58670, uint32_t(4)); }); });
}
// section 119332
Value f3649(Value K2_32450, Value P15_32451, double a2_32452, double b_32453, double seal_32454) { Globals& G = *now_; if (missing(seal_32454)) seal_32454 = 0.0; 
if (((b_32453 - a2_32452) < 0.02)) {
return undefined;
}
(void)({ const Value t59647 = P15_32451; ({ const Value t59648[] = {Value((-G.T2_3776)), Value(a2_32452), Value((2.0 * G.T2_3776)), Value((b_32453 - a2_32452)), ({ const Value t59649[] = {K2_32450, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3757, undefined, t59649, uint32_t(3)); }), Value(true)}; invoke(t59647, NM(476), SITE(37181), t59648, uint32_t(6)); }); });
if (less(get(P15_32451, NM(302), SITE(37182)), Value(9.0), 1)) {
{
Value l_32455 = Value(array());
{ double y_32456 = (std::ceil((a2_32452 / 0.3)) * 0.3);
for (; (y_32456 < (b_32453 - 0.05)); (void)(y_32456 = (y_32456 + 0.3))) {
(void)({ const Value t59651 = l_32455; ({ const Value t59652[] = {listed({listed({Value(((-G.T2_3776) + 0.05)), Value(y_32456)}), listed({Value(0.0), Value(Jmin(b_32453, (y_32456 + 0.14)))}), listed({Value((G.T2_3776 - 0.05)), Value(y_32456)})})}; invoke(t59651, NM(2), SITE(37183), t59652, uint32_t(1)); }); });
} }
(void)({ const Value t59653 = P15_32451; ({ const Value t59654[] = {l_32455, ({ const Value t59655[] = {K2_32450, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59655, uint32_t(3)); }), Value(0.8)}; invoke(t59653, NM(210), SITE(37184), t59654, uint32_t(3)); }); });
}
}
if (truthy(seal_32454)) {
(void)({ const Value t59656 = P15_32451; ({ const Value t59657[] = {Value((-G.T2_3776)), Value(((seal_32454 > 0.0) ? (b_32453 - 0.12) : a2_32452)), Value((2.0 * G.T2_3776)), Value(0.12), ({ const Value t59658[] = {K2_32450, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3757, undefined, t59658, uint32_t(3)); }), Value(false)}; invoke(t59656, NM(476), SITE(37185), t59657, uint32_t(6)); }); });
}
return undefined;
}
// function 120438
Value w3691(const Call& c) { (void)c;   Box* q2_32720 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __32721 = c[0]; Value e_32722 = c[1]; 
return listed({Value(((-24.6) + (num(e_32722) * 0.54))), Value(({ double t60324 = (0.02 + (num(q2_32720->v) * 0.035)); (t60324 + (0.012 * std::sin(num(({ double t60323 = (num(e_32722) * 0.9); add(Value(t60323), q2_32720->v); }))))); }))});
}
// function 122652
Value w3789(const Call& c) { (void)c;   const double a2_33495 = num(c.fn->held_()[0]);  Value __33501 = c[0]; Value e_33502 = c[1]; 
return add(Value(a2_33495), e_33502);
}
// behindCity 123800
Value f3904(Value K2_34331, Value flat12_34332) { Globals& G = *now_; if (missing(flat12_34332)) flat12_34332 = Value(false); 
Value l_34333 = ({ const Value t63926 = listed({Value((num(get(K2_34331, NM(498), SITE(39539))) - 40.0)), get(K2_34331, NM(103), SITE(39540)), add(get(K2_34331, NM(499), SITE(39541)), Value(40.0))}); ({ const Value t63927[] = {Value(function(w3905, "", 1, {K2_34331}, 2))}; invoke(t63926, NM(16), SITE(39542), t63927, uint32_t(1)); }); }); Value has10_34334 = Value(function(w3906, "has10", 0, {l_34333}, 2));
if (truthy(({ const Value t63928[] = {TX(2108)}; call(has10_34334, undefined, t63928, uint32_t(1)); }))) {
(void)({ double t63929 = G.FZ_3957; Value t63930 = listed({TX(2108)}); f3787(K2_34331, t63929, 15.0, t63930, get(G.cellOf_3987, NM(821), SITE(39543)), undefined); });
}
if (truthy(({ const Value t63931[] = {TX(773)}; call(has10_34334, undefined, t63931, uint32_t(1)); }))) {
{
(void)({ double t63932 = G.FZ_3957; Value t63933 = listed({TX(773)}); f3787(K2_34331, t63932, 38.0, t63933, G.plazaCell_7914, made(SHAPE(625), {Value(function(w3908, "skip", 2, {}, 2))})); });
if (truthy(flat12_34332)) {
return undefined;
}
(void)f3912(K2_34331);
(void)f3865(K2_34331, Value(function(w3909, "", 1, {K2_34331}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t63934[] = {TX(2393)}; call(has10_34334, undefined, t63934, uint32_t(1)); }))) {
(void)({ double t63935 = G.FZ_3957; Value t63936 = listed({TX(2393)}); f3787(K2_34331, t63935, 14.0, t63936, get(G.cellOf_3987, NM(1766), SITE(39544)), undefined); });
}
if (truthy(({ const Value t63937[] = {TX(2394)}; call(has10_34334, undefined, t63937, uint32_t(1)); }))) {
(void)({ double t63938 = G.FZ_3957; Value t63939 = listed({TX(2394)}); f3787(K2_34331, t63938, 12.0, t63939, get(G.cellOf_3987, NM(1767), SITE(39545)), undefined); });
}
if (truthy(({ const Value t63940[] = {TX(2103)}; call(has10_34334, undefined, t63940, uint32_t(1)); }))) {
(void)({ double t63941 = G.FZ_3957; Value t63942 = listed({TX(2103)}); f3787(K2_34331, t63941, 15.0, t63942, get(G.cellOf_3987, NM(1768), SITE(39546)), undefined); });
}
if (truthy(flat12_34332)) {
return undefined;
}
if (truthy(({ const Value t63943[] = {TX(2392)}; call(has10_34334, undefined, t63943, uint32_t(1)); }))) {
(void)f3879(K2_34331, undefined);
}
if (truthy(({ const Value t63944[] = {TX(2394), TX(2103), TX(2393)}; call(has10_34334, undefined, t63944, uint32_t(3)); }))) {
(void)f3889(K2_34331);
}
return undefined;
}
// function 124105
Value w3937(const Call& c) { (void)c;   const Value G22_34509 = c.fn->held_()[0];  Value __34512 = c[0]; Value e_34513 = c[1]; 
return listed({listed({Value(((num(e_34513) * num(G22_34509)) / 8.0)), Value(0.0)}), listed({Value(((num(e_34513) * num(G22_34509)) / 8.0)), Value(1.2)})});
}
// function 124748
Value w3976(const Call& c) { (void)c;   const double a2_34908 = num(c.fn->held_()[0]); const double h4_34909 = num(c.fn->held_()[1]);  Value __34910 = c[0]; Value k_34911 = c[1]; 
return listed({listed({Value((a2_34908 - 1.0)), Value(((h4_34909 * num(add(k_34911, Value(1.0)))) / 7.0))}), listed({Value((a2_34908 + 6.0)), Value(((h4_34909 * num(add(k_34911, Value(1.0)))) / 7.0))})});
}
// function 127313
Value w4020(const Call& c) { Globals& G = *now_; (void)c;   const Value z_35262 = c.fn->held_()[0]; const Value K2_35260 = c.fn->held_()[1]; const Value n3_35261 = c.fn->held_()[2]; const Value i0_35263 = c.fn->held_()[3]; const Value N8_35264 = c.fn->held_()[4]; const Value x02_35265 = c.fn->held_()[5]; const Value dx_35266 = c.fn->held_()[6]; const Value SP_35267 = c.fn->held_()[7]; const Value Y_35268 = c.fn->held_()[8]; const Value A3_35269 = c.fn->held_()[9]; const Value B14_35270 = c.fn->held_()[10];   
if (truthy(({ const bool t66581 = equal(z_35262, Value(15000.0)); !t66581 ? Value(t66581) : ({ const Value t66580 = f4019(TX(2558), A3_35269, B14_35270); truthy(t66580) ? t66580 : f4019(TX(2559), A3_35269, B14_35270); }); }))) {
(void)f3746(K2_35260);
}
if (truthy(({ const bool t66582 = (less(z_35262, Value(1800.0), 2) && less(z_35262, Value(480.0), 1)); !t66582 ? Value(t66582) : f4019(TX(2560), A3_35269, B14_35270); }))) {
(void)f3770(K2_35260, n3_35261, z_35262, i0_35263, N8_35264, x02_35265, dx_35266, SP_35267, Y_35268);
}
if (truthy(({ const Value t66585 = ({ const Value t66584 = element(G.FIELD4_4082, z_35262); truthy(t66584) ? t66584 : Value((equal(z_35262, Value(53.0)) && less(({ const Value t66583[] = {get(K2_35260, NM(500), SITE(40874)), get(K2_35260, NM(103), SITE(40875)), Value((-1.0))}; call(G.tarAt_1498, undefined, t66583, uint32_t(3)); }), Value(40.0), 0))); }); !truthy(t66585) ? t66585 : f4019(TX(2182), A3_35269, B14_35270); }))) {
(void)f3754(K2_35260, n3_35261, z_35262, i0_35263, N8_35264, x02_35265, dx_35266, SP_35267, Y_35268);
}
if (truthy(({ const Value t66586 = element(G.FIELD4_4082, z_35262); !truthy(t66586) ? t66586 : f4019(TX(1289), A3_35269, B14_35270); }))) {
(void)f3761(K2_35260, n3_35261, z_35262, i0_35263, N8_35264, x02_35265, dx_35266, SP_35267, Y_35268);
}
return undefined;
}
// function 128956
Value w4023(const Call& c) { (void)c;   const double n3_35299 = num(c.fn->held_()[0]); const Value top3_35296 = c.fn->held_()[1];  Value __35308 = c[0]; Value i_35309 = c[1]; 
double v_35310 = 1000000000.0;
{ Value e_35311 = i_35309;
for (; ({ Value t66643 = e_35311; less(t66643, add(i_35309, Value(n3_35299)), 0); }); (e_35311 = Value((num(e_35311) + 1.0)))) {
(void)(v_35310 = ({ double t66645 = v_35310; Jmin(t66645, num(element(top3_35296, ({ Value t66644 = e_35311; Jmin(num(t66644), (num(lengthOf(top3_35296, SITE(40900))) - 1.0)); })))); }));
} }
return Value(v_35310);
}
// slopes 129081
double f4034(Value sc_35382, Value X_35383, Value z_35384, Value h4_35385, Value side8_35386) { Globals& G = *now_; 
Value w_35387 = get(sc_35382, NM(4), SITE(40927)); Value id_35388 = get(get(w_35387, NM(104), SITE(40928)), NM(80), SITE(40929));
if ((!equal(id_35388, TX(560)) && !equal(id_35388, TX(56)))) {
return 0.0;
}
Value p_35389 = ({ const Value t66738 = w_35387; ({ const Value t66739[] = {X_35383, Value(function(w4035, "", 1, {}, 2))}; invoke(t66738, NM(267), SITE(40930), t66739, uint32_t(2)); }); });
if (less(p_35389, Value(0.05), 0)) {
return 0.0;
}
Value n3_35390 = ({ const Value t66740[] = {z_35384}; call(G.rowOf2_4165, undefined, t66740, uint32_t(1)); }); Value sd_35391 = get(w_35387, NM(492), SITE(40931)); Value x_35392 = add(X_35383, Value((less(side8_35386, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_35388, TX(56))) {
return (less(z_35384, Value(260.0), 0) ? 0.0 : ({ Value t66748 = ({ const Value t66741[] = {Value((num(add(({ Value t66744 = ({ const Value t66742[] = {sd_35391, add(Value(1700.0), n3_35390), Value((num(x_35392) / (num(z_35384) * 0.34)))}; call(G.noise_269, undefined, t66742, uint32_t(3)); }); add(t66744, Value((0.5 * num(({ const Value t66743[] = {sd_35391, add(Value(1705.0), n3_35390), Value((num(x_35392) / (num(z_35384) * 0.1)))}; call(G.noise_269, undefined, t66743, uint32_t(3)); }))))); }), p_35389)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t66741, uint32_t(3)); }); (num(t66748) * num(({ const Value t66745[] = {Value((num(h4_35385) - num(({ const Value t66746 = w_35387; ({ const Value t66747[] = {X_35383}; invoke(t66746, NM(42), SITE(40932), t66747, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t66745, uint32_t(3)); }))); }));
}
double g_35393 = ({ double t66751 = (num(({ const Value t66749[] = {sd_35391, add(Value(3580.0), n3_35390), Value((num(x_35392) / 90.0))}; call(G.noise_269, undefined, t66749, uint32_t(3)); })) * 0.7); (t66751 + (num(({ const Value t66750[] = {sd_35391, add(Value(3581.0), n3_35390), Value((num(x_35392) / 26.0))}; call(G.noise_269, undefined, t66750, uint32_t(3)); })) * 0.3)); });
return ({ double t66758 = ({ Value t66756 = ({ const Value t66752[] = {Value(((num(h4_35385) - num(({ const Value t66753 = w_35387; ({ const Value t66754[] = {X_35383}; invoke(t66753, NM(42), SITE(40933), t66754, uint32_t(1)); }); }))) + (7.0 * g_35393))), Value(3.5), Value(9.0)}; call(G.ease_267, undefined, t66752, uint32_t(3)); }); (num(t66756) * num(({ const Value t66755[] = {add(p_35389, Value((g_35393 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_267, undefined, t66755, uint32_t(3)); }))); }); (t66758 * num(({ const Value t66757[] = {z_35384, Value(88.0), Value(130.0)}; call(G.ease_267, undefined, t66757, uint32_t(3)); }))); });
}
// function 129210
Value w4058(const Call& c) { (void)c;     Value v_35573 = c[0]; 
return Value((num(v_35573) * 1.04));
}
// foot8 129265
Value f4067(Value a2_35648, double b_35649, Box* y02_35626, Value sc_35586, Value out10_35588, Value q2_35613, Value v_35624, Value side8_35602, double X_35607) { 
return f4066(a2_35648, b_35649, Value(Jmin((-0.3), (({ Value t67073 = f4065(a2_35648, Value(b_35649), sc_35586, out10_35588, q2_35613, v_35624, side8_35602, X_35607); (num(t67073) - num(y02_35626->v)); }) - 0.8))), q2_35613, v_35624, side8_35602, y02_35626, out10_35588);
}
// function 129822
Value w4165(const Call& c) { (void)c;     Value e_36189 = c[0]; 
return get(get(e_36189, NM(1195), SITE(41918)), NM(61), SITE(41919));
}
// G22 129859
Value f4180(Value e_36247, bool wet__36226, Value sc_36217) { Globals& G = *now_; 
return (wet__36226 ? ({ const Value t68132[] = {sc_36217, get(e_36247, NM(1195), SITE(42017))}; call(G.H_2_4213, undefined, t68132, uint32_t(2)); }) : ({ const Value t68133[] = {sc_36217, get(e_36247, NM(1195), SITE(42018))}; call(G.G__4210, undefined, t68133, uint32_t(2)); }));
}
Value w4180(const Call& c) { (void)c; const bool wet__36226 = truthy(c.fn->held_()[0]); const Value sc_36217 = c.fn->held_()[1]; return Value(f4180(c[0], wet__36226, sc_36217)); }
// rows6 129894
double f4188(double H7_36300, Value afar2_36264) { 
return (truthy(afar2_36264) ? ((H7_36300 < 1.2) ? 3.0 : 4.0) : ((H7_36300 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H7_36300 * 0.8))))));
}
// function 130135
Value w4213(const Call& c) { (void)c;   const Value r4_36530 = c.fn->held_()[0]; Box* m3_36592 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36511 = c.fn->held_()[2]; Box* i_36529 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36525 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36527 = c.fn->held_()[5];  Value e_36594 = c[0]; 
return f4211(add(e_36594, Value((40.0 * num(m3_36592->v)))), sd_36511, i_36529, j_36525, side8_36527);
}
// mantle 130154
Value w4215(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36601 = c[0]; Value out10_36602 = c[1]; Value S03_36603 = c[2]; Value S110_36604 = c[3]; Value all6_36605 = c[4]; const Value t68685 = c[5]; needObject(t68685); Value tun_36606 = get(t68685, NM(1793), SITE(42372)); Value bri_36607 = get(t68685, NM(1810), SITE(42373)); Value town2_36608 = get(t68685, NM(487), SITE(42374)); Value stops2_36609 = get(t68685, NM(1811), SITE(42375)); Value rl2_36610 = c[6]; 
Value w_36611 = get(sc_36601, NM(4), SITE(42376)); Value st6_36612 = get(sc_36601, NM(268), SITE(42377)); Value sd_36613 = get(w_36611, NM(492), SITE(42378)); Value land2_36614 = get(sc_36601, NM(104), SITE(42379)); Value keep4_36615 = ({ const Value t68694 = ({ const Value t68688 = ({ const Value t68687 = out10_36602; Value t68686 = get(t68687, NM(400), SITE(42380)); if (!truthy(t68686)) { t68686 = construct(global(NM(679), SITE(42382)), nullptr, uint32_t(0)); set(t68687, NM(400), t68686, SITE(42381)); } t68686; }); ({ const Value t68689[] = {S03_36603}; invoke(t68688, NM(75), SITE(42383), t68689, uint32_t(1)); }); }); truthy(t68694) ? t68694 : ({ const Value t68692 = ({ const Value t68690 = get(out10_36602, NM(400), SITE(42384)); ({ const Value t68691[] = {S03_36603, f4222(sc_36601, S03_36603, S110_36604)}; invoke(t68690, NM(76), SITE(42385), t68691, uint32_t(2)); }); }); ({ const Value t68693[] = {S03_36603}; invoke(t68692, NM(75), SITE(42386), t68693, uint32_t(1)); }); }); }); Value look7_36616 = ({ Value t68696 = (less(get(sc_36601, NM(613), SITE(42387)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t68696, ({ const Value t68695 = get(st6_36612, NM(1460), SITE(42388)); truthy(t68695) ? t68695 : TX(2); })); }); const Value t68699 = listOf(({ const Value t68697 = w_36611; ({ const Value t68698[] = {Value((num(add(S03_36603, S110_36604)) / 2.0))}; invoke(t68697, NM(684), SITE(42389), t68698, uint32_t(1)); }); })); Value ra_36617 = element(t68699, 0.0); Value rb_36618 = element(t68699, 1.0); Value rt_36619 = element(t68699, 2.0); bool hill2_36620 = (equal(get(get(w_36611, NM(104), SITE(42390)), NM(80), SITE(42391)), TX(509)) && !!truthy(get(({ Value t68700 = get(land2_36614, NM(646), SITE(42392)); element(t68700, (less(rt_36619, Value(0.5), 0) ? ra_36617 : rb_36618)); }), NM(1671), SITE(42393)))); Value kinds4_36621 = ({ Value t68701 = G.CROWNS_4232; element(t68701, (hill2_36620 ? TX(1289) : get(get(w_36611, NM(104), SITE(42394)), NM(80), SITE(42395)))); });
{ Box* j_36622 = box(Value(0.0)); double d_36623 = 5.0;
for (bool t68703 = false;; t68703 = true) { if (t68703) { j_36622 = box(j_36622->v); (j_36622->v = Value((num(j_36622->v) + 1.0)));
(void)(d_36623 = ({ double t68702 = d_36623; (t68702 + (5.4 + (d_36623 * 0.042))); }));
 } if (!(d_36623 < 185.0)) break;
for (Walk t68704(listed({Value((-1.0)), Value(1.0)})); t68704.next();) { Value side8_36624 = t68704.now();
{
double G22_36625 = (5.6 + (d_36623 * 0.038));
{ Box* i_36626 = box(Value(std::ceil((num(S03_36603) / G22_36625))));
for (bool t68705 = false;; t68705 = true) { if (t68705) { i_36626 = box(i_36626->v); (i_36626->v = Value((num(i_36626->v) + 1.0)));
 } if (!less(Value((num(i_36626->v) * G22_36625)), S110_36604, 0)) break;
{
if (less(({ const Value t68706 = get(out10_36602, NM(1806), SITE(42396)); truthy(t68706) ? t68706 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r4_36627 = Value(function(w4216, "r4", 1, {sd_36613, Value(reinterpret_cast<uint64_t>(i_36626), 0), Value(reinterpret_cast<uint64_t>(j_36622), 0), side8_36624}, 2)); double X_36628 = ({ double t68708 = (num(S110_36604) - 0.01); Jmin(t68708, (num(({ Value t68707 = i_36626->v; add(t68707, Value((0.9 * num(f4216(Value(0.0), sd_36613, i_36626, j_36622, side8_36624))))); })) * G22_36625)); });
if (truthy(({ const Value t68718 = ({ const Value t68714 = ({ const Value t68709 = tun_36606; ({ const Value t68710[] = {Value(function(w4217, "", 1, {Value(X_36628)}, 2))}; invoke(t68709, NM(73), SITE(42397), t68710, uint32_t(1)); }); }); truthy(t68714) ? t68714 : ({ const bool t68713 = less(side8_36624, Value(0.0), 1); !t68713 ? Value(t68713) : ({ const Value t68711 = stops2_36609; ({ const Value t68712[] = {Value(function(w4218, "", 1, {Value(X_36628)}, 2))}; invoke(t68711, NM(73), SITE(42398), t68712, uint32_t(1)); }); }); }); }); truthy(t68718) ? t68718 : ({ const bool t68717 = (d_36623 < 60.0); !t68717 ? Value(t68717) : ({ const Value t68715 = town2_36608; ({ const Value t68716[] = {Value(function(w4219, "", 1, {Value(X_36628)}, 2))}; invoke(t68715, NM(73), SITE(42399), t68716, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_36629 = ({ const Value t68719 = sc_36601; ({ const Value t68720[] = {Value(X_36628), out10_36602}; invoke(t68719, NM(178), SITE(42400), t68720, uint32_t(2)); }); }); double D11_36630 = ({ double t68721 = d_36623; (t68721 * (1.0 + (0.1 * (num(f4216(Value(1.0), sd_36613, i_36626, j_36622, side8_36624)) - 0.5)))); }); Value o_36631 = add((less(side8_36624, Value(0.0), 0) ? get(p_36629, NM(1784), SITE(42401)) : get(p_36629, NM(1785), SITE(42402))), Value(D11_36630)); Value z_36632 = ({ const Value t68722 = sc_36601; ({ const Value t68723[] = {p_36629, Value((num(side8_36624) * num(o_36631)))}; invoke(t68722, NM(1807), SITE(42403), t68723, uint32_t(2)); }); }); Value h4_36633 = ({ const Value t68724 = sc_36601; ({ const Value t68725[] = {p_36629, side8_36624, o_36631, Value(X_36628)}; invoke(t68724, NM(1264), SITE(42404), t68725, uint32_t(4)); }); }); double hx7_36634 = (num(({ const Value t68726 = sc_36601; ({ const Value t68727[] = {({ const Value t68728 = sc_36601; ({ const Value t68729[] = {Value((X_36628 + 3.0)), out10_36602}; invoke(t68728, NM(178), SITE(42405), t68729, uint32_t(2)); }); }), side8_36624, o_36631, Value((X_36628 + 3.0))}; invoke(t68726, NM(1264), SITE(42406), t68727, uint32_t(4)); }); })) - num(h4_36633)); double hd_36635 = (num(({ const Value t68730 = sc_36601; ({ const Value t68731[] = {p_36629, side8_36624, add(o_36631, Value(3.0)), Value(X_36628)}; invoke(t68730, NM(1264), SITE(42407), t68731, uint32_t(4)); }); })) - num(h4_36633)); double steep3_36636 = (Jhypot(hx7_36634, hd_36635) / 3.0);
if (truthy(({ const bool t68733 = ((steep3_36636 < 0.32) || (steep3_36636 > 2.4)); t68733 ? Value(t68733) : ({ const Value t68732[] = {keep4_36615, Value(X_36628), Value(D11_36630), side8_36624}; call(G.held3_4242, undefined, t68732, uint32_t(4)); }); }))) {
continue;
}
double k_36637 = f4036(sc_36601, Value(X_36628), z_36632, Value(D11_36630), Value(steep3_36636));
if (((k_36637 < 0.3) || ({ Value t68741 = f4216(Value(2.0), sd_36613, i_36626, j_36622, side8_36624); less(t68741, Value(({ double t68740 = ({ double t68737 = (0.94 * num(({ const Value t68734[] = {Value(k_36637), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t68734, uint32_t(3)); }))); (t68737 * num((hill2_36620 ? ({ const Value t68735[] = {Value(0.62), Value(0.16), ({ const Value t68736[] = {Value(steep3_36636), Value(0.65), Value(1.25)}; call(G.ease_267, undefined, t68736, uint32_t(3)); })}; call(G.mix3_265, undefined, t68735, uint32_t(3)); }) : Value(1.0)))); }); (t68740 * num(({ const Value t68738 = land2_36614; ({ const Value t68739[] = {Value(X_36628), z_36632}; invoke(t68738, NM(137), SITE(42408), t68739, uint32_t(2)); }); }))); })), 1); }))) {
continue;
}
if (truthy(({ const bool t68746 = less(({ const Value t68742 = land2_36614; ({ const Value t68743[] = {Value(X_36628), Value(((less(side8_36624, Value(0.0), 0) ? 36.0 : 49.0) + D11_36630)), side8_36624}; invoke(t68742, NM(599), SITE(42409), t68743, uint32_t(3)); }); }), Value(1.4), 1); !t68746 ? Value(t68746) : ({ const Value t68744 = bri_36607; ({ const Value t68745[] = {Value(function(w4220, "", 1, {Value(X_36628)}, 2))}; invoke(t68744, NM(73), SITE(42410), t68745, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const Value t68756 = ({ const bool t68753 = !equal(({ const Value t68747 = sc_36601; ({ const Value t68748[] = {Value(X_36628), z_36632, h4_36633}; invoke(t68747, NM(1592), SITE(42411), t68748, uint32_t(3)); }); }), null); t68753 ? Value(t68753) : ({ const Value t68752 = ({ const bool t68749 = less(side8_36624, Value(0.0), 0); !t68749 ? Value(t68749) : lengthOf(rl2_36610, SITE(42412)); }); !truthy(t68752) ? t68752 : Value(less(({ const Value t68750 = get(sc_36601, NM(342), SITE(42413)); ({ const Value t68751[] = {rl2_36610, Value(X_36628), add(Value(30.0), o_36631)}; invoke(t68750, NM(530), SITE(42414), t68751, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t68756) ? t68756 : get(({ const Value t68754 = sc_36601; ({ const Value t68755[] = {Value(X_36628), z_36632, h4_36633, side8_36624}; invoke(t68754, NM(1787), SITE(42415), t68755, uint32_t(4)); }); }), NM(586), SITE(42416)); }))) {
continue;
}
double up6_36638 = (4.0 / steep3_36636); double uX_36639 = (X_36628 + (up6_36638 * hx7_36634)); bool deep4_36640 = (less(j_36622->v, Value(1.0), 1) && ({ Value t68762 = ({ const Value t68757 = sc_36601; ({ const Value t68758[] = {({ const Value t68759 = sc_36601; ({ const Value t68760[] = {Value(uX_36639), out10_36602}; invoke(t68759, NM(178), SITE(42417), t68760, uint32_t(2)); }); }), side8_36624, Value(({ double t68761 = (num(o_36631) - D11_36630); Jmax(t68761, num(add(o_36631, Value((up6_36638 * hd_36635))))); })), Value(uX_36639)}; invoke(t68757, NM(1264), SITE(42418), t68758, uint32_t(4)); }); }); less(t68762, add(h4_36633, Value(2.5)), 1); })); Value kind3_36641 = ({ const Value t68763[] = {sc_36601, Value(X_36628), z_36632, f4216(Value(12.0), sd_36613, i_36626, j_36622, side8_36624), kinds4_36621}; call(G.kindAt2_4241, undefined, t68763, uint32_t(5)); }); Value at19_36642 = ({ const Value t68764[] = {Value(D11_36630), Value((num(get(p_36629, NM(542), SITE(42419))) - num(h4_36633)))}; call(G.stood_4239, undefined, t68764, uint32_t(2)); }); Value name_36643 = ({ const Value t68765[] = {kind3_36641, at19_36642, ({ Value t68766 = G.LOW8_4235; element(t68766, (hill2_36620 ? TX(1289) : get(get(w_36611, NM(104), SITE(42420)), NM(80), SITE(42421)))); }), Value(D11_36630), Value((num(get(p_36629, NM(542), SITE(42422))) - num(h4_36633)))}; call(G.young_4240, undefined, t68765, uint32_t(5)); });
{ Box* m3_36649 = box(Value(0.0));
for (bool t68767 = false;; t68767 = true) { if (t68767) { m3_36649 = box(m3_36649->v); (m3_36649->v = Value((num(m3_36649->v) + 1.0)));
 } if (!({ Value t68768 = m3_36649->v; less(t68768, Value(((less(at19_36642, Value(28.0), 0) && less(j_36622->v, Value(3.0), 0)) ? 2.0 : 1.0)), 0); })) break;
{
Value X2_36650 = (truthy(m3_36649->v) ? ({ const Value t68769[] = {Value((X_36628 + (((num(f4216(add(Value(20.0), m3_36649->v), sd_36613, i_36626, j_36622, side8_36624)) - 0.5) * 1.7) * G22_36625))), S03_36603, Value((num(S110_36604) - 0.01))}; call(G.clamp4_264, undefined, t68769, uint32_t(3)); }) : Value(X_36628)); Value o2_36651 = (truthy(m3_36649->v) ? Value(({ double t68770 = ((num(o_36631) - D11_36630) + 3.6); Jmax(t68770, num(add(o_36631, Value((((num(f4216(add(Value(24.0), m3_36649->v), sd_36613, i_36626, j_36622, side8_36624)) - 0.5) * 1.5) * G22_36625))))); })) : o_36631); Value p2_36652 = (truthy(m3_36649->v) ? ({ const Value t68771 = sc_36601; ({ const Value t68772[] = {X2_36650, out10_36602}; invoke(t68771, NM(178), SITE(42423), t68772, uint32_t(2)); }); }) : p_36629); Value h22_36653 = ({ const Value t68773 = sc_36601; ({ const Value t68774[] = {p2_36652, side8_36624, o2_36651, X2_36650}; invoke(t68773, NM(1809), SITE(42424), t68774, uint32_t(4)); }); });
if (equal(h22_36653, null)) {
continue;
}
if (truthy(({ const Value t68782 = m3_36649->v; !truthy(t68782) ? t68782 : ({ const Value t68781 = ({ const Value t68776 = ({ const Value t68775[] = {keep4_36615, X2_36650, Value(((num(o2_36651) - num(o_36631)) + D11_36630)), side8_36624}; call(G.held3_4242, undefined, t68775, uint32_t(4)); }); truthy(t68776) ? t68776 : Value((std::fabs((num(h22_36653) - num(h4_36633))) > 9.0)); }); truthy(t68781) ? t68781 : Value(!equal(({ const Value t68777 = sc_36601; ({ const Value t68778[] = {X2_36650, ({ const Value t68779 = sc_36601; ({ const Value t68780[] = {p2_36652, Value((num(side8_36624) * num(o2_36651)))}; invoke(t68779, NM(1807), SITE(42425), t68780, uint32_t(2)); }); }), h22_36653}; invoke(t68777, NM(1592), SITE(42426), t68778, uint32_t(3)); }); }), null)); }); }))) {
continue;
}
(void)({ double t68787 = (less(at19_36642, Value(12.0), 0) ? (1.3 + (1.3 * num(f4216(add(Value(5.0), m3_36649->v), sd_36613, i_36626, j_36622, side8_36624)))) : ({ Value t68784 = ({ const Value t68783[] = {name_36643, f4216(add(Value(5.0), m3_36649->v), sd_36613, i_36626, j_36622, side8_36624), Value(steep3_36636), at19_36642}; call(G.grown4_4237, undefined, t68783, uint32_t(4)); }); (num(t68784) * (truthy(m3_36649->v) ? 0.8 : 1.0)); })); Value t68788 = ({ const Value t68785[] = {name_36643, at19_36642}; call(G.below3_4238, undefined, t68785, uint32_t(2)); }); Value t68789 = (truthy(m3_36649->v) ? Value(function(w4221, "", 1, {r4_36627, Value(reinterpret_cast<uint64_t>(m3_36649), 0), sd_36613, Value(reinterpret_cast<uint64_t>(i_36626), 0), Value(reinterpret_cast<uint64_t>(j_36622), 0), side8_36624}, 2)) : r4_36627); Value t68790 = ({ Value t68786 = i_36626->v; add(t68786, m3_36649->v); }); f4226(out10_36602, all6_36605, st6_36612, p2_36652, side8_36624, o2_36651, X2_36650, h22_36653, hx7_36634, hd_36635, name_36643, Value(t68787), t68788, t68789, num(t68790), look7_36616, Value(0.0), Value((deep4_36640 || less(m3_36649->v, Value(0.0), 1))), undefined); });
}
} }
}
} }
}
}
} }
return undefined;
}
// wall3 131166
Value w4343(const Call& c) { (void)c;     Value T6_37557 = c[0]; Value L5_37558 = c[1]; Value i_37559 = c[2]; Value tar5_37560 = c[3]; const Value t70225 = listOf(c[4]); Value b0_37561 = element(t70225, 0.0); Value b1_37562 = element(t70225, 1.0); 
const Value t70226 = T6_37557; needObject(t70226); Value a2_37563 = get(t70226, NM(60), SITE(43432)); Value up6_37564 = get(t70226, NM(145), SITE(43433)); Value m3_37565 = get(i_37559, NM(103), SITE(43434)); double H7_37566 = 2.15; Value c2_37567 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f4344((-60.0), ((-num(b1_37562)) - 0.3), m3_37565, tar5_37560, i_37559, up6_37564, L5_37558, a2_37563, H7_37566, c2_37567);
(void)f4344(((-num(b0_37561)) + 0.3), 60.0, m3_37565, tar5_37560, i_37559, up6_37564, L5_37558, a2_37563, H7_37566, c2_37567);
return undefined;
}
// sheetOf 132598
Value f4440(Value tone3_38402, Value key7_38403, double w_38404, Value set8_38405) { Globals& G = *now_; if (missing(w_38404)) w_38404 = 32.0; if (missing(set8_38405)) set8_38405 = null; 
(void)(key7_38403 = ({ Value t71503 = key7_38403; add(t71503, ({ const Value t71502 = set8_38405; truthy(t71502) ? t71502 : TX(2); })); }));
Value s2_38406 = ({ const Value t71504 = G.kept11_4376; ({ const Value t71505[] = {key7_38403}; invoke(t71504, NM(75), SITE(44023), t71505, uint32_t(1)); }); });
if (!truthy(s2_38406)) {
{
if (less(get(G.kept11_4376, NM(111), SITE(44024)), Value(3.0), 1)) {
(void)({ const Value t71506 = G.kept11_4376; ({ const Value t71507[] = {get(({ const Value t71509 = ({ const Value t71508 = G.kept11_4376; invoke(t71508, NM(112), SITE(44025), nullptr, uint32_t(0)); }); invoke(t71509, NM(113), SITE(44026), nullptr, uint32_t(0)); }), NM(114), SITE(44027))}; invoke(t71506, NM(115), SITE(44028), t71507, uint32_t(1)); }); });
}
(void)(s2_38406 = ({ const Value t71510 = global(NM(5), SITE(44029)); ({ const Value t71511[] = {TX(19)}; invoke(t71510, NM(41), SITE(44030), t71511, uint32_t(1)); }); }));
(void)({ Value t71513 = s2_38406; ({ const double t71512 = (G.FANS_4357 * w_38404); set(t71513, NM(29), Value(t71512), SITE(44031)); t71512; }); });
(void)({ Value t71515 = s2_38406; ({ const double t71514 = ((G.FRAMES_4358 * 2.0) * w_38404); set(t71515, NM(42), Value(t71514), SITE(44032)); t71514; }); });
(void)f4438(({ const Value t71516 = s2_38406; ({ const Value t71517[] = {TX(20)}; invoke(t71516, NM(43), SITE(44033), t71517, uint32_t(1)); }); }), w_38404, tone3_38402, set8_38405);
(void)({ const Value t71518 = G.kept11_4376; ({ const Value t71519[] = {key7_38403, s2_38406}; invoke(t71518, NM(76), SITE(44034), t71519, uint32_t(2)); }); });
}
}
return s2_38406;
}
// put7 134851
Value f4496(Value p_38761, double nx_38762, double nz_38763, double h4_38764, Value c2_38765, Value V5_38744) { 
return ({ const Value t72144 = V5_38744; ({ const Value t72145[] = {element(p_38761, 0.0), element(p_38761, 1.0), element(p_38761, 2.0), Value(nx_38762), Value(nz_38763), Value(h4_38764), c2_38765}; invoke(t72144, NM(2), SITE(44264), t72145, uint32_t(7)); }); });
}
// under8 134991
double f4518(Value v_38896, double d_38897, double across4_38898) { Globals& G = *now_; 
double W9_38899 = ((2.0 * G.ROWS7_4417) + 1.0); double u_38900 = Jmax(0.0, ({ double t72283 = ((2.0 * G.FEET_4415) - 0.001); Jmin(t72283, ({ double t72282 = (d_38897 / G.STEP10_4416); (t72282 + G.FEET_4415); })); })); double q2_38901 = Jmax(0.0, ({ double t72285 = ((2.0 * G.ROWS7_4417) - 0.001); Jmin(t72285, ({ double t72284 = (across4_38898 / G.APART4_4418); (t72284 + G.ROWS7_4417); })); })); double i_38902 = std::floor(u_38900); double j_38903 = std::floor(q2_38901); double a2_38904 = (u_38900 - i_38902); double b_38905 = (q2_38901 - j_38903); Value F6_38906 = get(v_38896, NM(1853), SITE(44307)); double n3_38907 = ((i_38902 * W9_38899) + j_38903);
return ({ double t72288 = (({ double t72286 = (num(element(F6_38906, n3_38907)) * (1.0 - b_38905)); (t72286 + (num(element(F6_38906, (n3_38907 + 1.0))) * b_38905)); }) * (1.0 - a2_38904)); (t72288 + (({ double t72287 = (num(element(F6_38906, (n3_38907 + W9_38899))) * (1.0 - b_38905)); (t72287 + (num(element(F6_38906, ((n3_38907 + W9_38899) + 1.0))) * b_38905)); }) * a2_38904)); });
}
// back6 137841
Value f4673(Value x_39966, Value sx_39967, Value n3_39968, Value col2_39969, double high4_39970, Value s2_39675, Value f3_39653, Box* B14_39687, Box* D11_39688, Value tone3_39656, Value V5_39657, Box* at19_39681) { Globals& G = *now_; 
Value d_39974 = add(B14_39687->v, Value((num(D11_39688->v) * (0.5 + (0.25 * num(f4674(1.0, s2_39675, sx_39967))))))); Value y_39975 = get(s2_39675, NM(368), SITE(45919)); double top3_39976 = ({ Value t74254 = get(s2_39675, NM(369), SITE(45920)); Jmin(Jmin(num(t74254), num(add(y_39975, get(s2_39675, NM(140), SITE(45921))))), high4_39970); });
(void)({ Value t74256 = add(B14_39687->v, D11_39688->v); Value t74257 = add(y_39975, Value(0.45)); f4677(B14_39687->v, t74256, y_39975, t74257, ({ const Value t74255[] = {col2_39969, Value(0.7)}; call(G.dark4_4529, undefined, t74255, uint32_t(2)); }), MISSING, x_39966, sx_39967, n3_39968, f3_39653, V5_39657, at19_39681); });
(void)({ Value t74259 = add(B14_39687->v, D11_39688->v); f4677(B14_39687->v, t74259, Value((top3_39976 - 0.28)), Value(top3_39976), ({ const Value t74258[] = {col2_39969, Value(0.82)}; call(G.dark4_4529, undefined, t74258, uint32_t(2)); }), MISSING, x_39966, sx_39967, n3_39968, f3_39653, V5_39657, at19_39681); });
(void)({ double t74261 = (num(d_39974) - 0.62); Value t74262 = add(d_39974, Value(0.62)); Value t74263 = add(y_39975, Value(2.2)); f4677(Value(t74261), t74262, y_39975, t74263, ({ const Value t74260[] = {col2_39969, Value(0.55)}; call(G.dark4_4529, undefined, t74260, uint32_t(2)); }), 2.0, x_39966, sx_39967, n3_39968, f3_39653, V5_39657, at19_39681); });
(void)({ double t74269 = (num(d_39974) - 0.5); Value t74270 = add(d_39974, Value(0.5)); Value t74271 = add(y_39975, Value(2.1)); f4677(Value(t74269), t74270, y_39975, t74271, ({ const Value t74268 = ({ Value t74265; t74265 = ({ const Value t74266 = get(tone3_39656, NM(1073), SITE(45922)); if (t74266.none()) goto L74264; element(t74266, (less(f4674(2.0, s2_39675, sx_39967), Value(0.5), 0) ? 0.0 : 1.0)); }); L74264: t74265; }); truthy(t74268) ? t74268 : ({ const Value t74267[] = {col2_39969, Value(0.7)}; call(G.dark4_4529, undefined, t74267, uint32_t(2)); }); }), 3.0, x_39966, sx_39967, n3_39968, f3_39653, V5_39657, at19_39681); });
Value e2_39977 = add(B14_39687->v, Value((num(D11_39688->v) * (0.16 + (0.14 * num(f4674(3.0, s2_39675, sx_39967)))))));
if (!truthy(({ Value t74273; t74273 = ({ const Value t74274 = get(f3_39653, NM(225), SITE(45923)); if (t74274.none()) goto L74272; ({ const Value t74275[] = {Value(function(w4678, "", 1, {x_39966, y_39975, e2_39977}, 2))}; invoke(t74274, NM(73), SITE(45924), t74275, uint32_t(1)); }); }); L74272: t74273; }))) {
(void)({ Value t74278 = add(e2_39977, Value(1.2)); Value t74279 = add(y_39975, Value(1.75)); Value t74280 = add(y_39975, Value(2.35)); f4677(e2_39977, t74278, t74279, t74280, ({ const Value t74276[] = {({ const Value t74277 = get(tone3_39656, NM(1104), SITE(45925)); truthy(t74277) ? t74277 : col2_39969; }), Value(0.38)}; call(G.dark4_4529, undefined, t74276, uint32_t(2)); }), 1.0, x_39966, sx_39967, n3_39968, f3_39653, V5_39657, at19_39681); });
}
return undefined;
}
// dl 138245
double f4730(Value x_40312, Value b_40313, double sn_40279, Value sg_40269, double cs2_40278) { 
return ({ double t74816 = (num(x_40312) * sn_40279); (t74816 + (num((less(sg_40269, Value(0.0), 0) ? Value((-num(b_40313))) : b_40313)) * cs2_40278)); });
}
// at 138341
Value w4749(const Call& c) { (void)c;   const Value at19_40379 = c.fn->held_()[0]; const Value y02_40413 = c.fn->held_()[1]; const Value out10_40369 = c.fn->held_()[2]; const Value off3_40371 = c.fn->held_()[3]; const Value sg_40375 = c.fn->held_()[4]; const Value cols3_40377 = c.fn->held_()[5]; const Value sc_40367 = c.fn->held_()[6]; const Value M7_40376 = c.fn->held_()[7];  Value x_40416 = c[0]; Value y_40417 = c[1]; Value b_40418 = c[2]; 
Value q2_40419 = f4743(x_40416, b_40418, off3_40371, sg_40375, cols3_40377, sc_40367, M7_40376, out10_40369);
return listed({element(q2_40419, 0.0), add(Value((num(y02_40413) - num(get(out10_40369, NM(8), SITE(46469))))), y_40417), element(q2_40419, 1.0)});
}
// P15 139232
Value f4807(Value X_40795, Value d_40796, Value V5_40773, Value q2_40786) { 
return ({ Value t75674 = ({ const Value t75670 = V5_40773; ({ const Value t75671[] = {get(q2_40786, NM(477), SITE(47084))}; invoke(t75670, NM(477), SITE(47085), t75671, uint32_t(1)); }); }); add(t75674, Value(({ double t75673 = ({ double t75672 = (num(X_40795) - num(get(q2_40786, NM(477), SITE(47086)))); (t75672 * num(get(V5_40773, NM(302), SITE(47087)))); }); (t75673 * f4805(d_40796)); }))); });
}
// Q6 140065
Value f4889(Value x_41328, Value y_41329, Value c2_41316, Value X_41318, double r4_41314) { 
return listed({({ Value t76771 = element(c2_41316, 0.0); add(t76771, Value(((num(element(X_41318, 0.0)) * num(x_41328)) * r4_41314))); }), ({ Value t76772 = element(c2_41316, 1.0); add(t76772, Value(((num(y_41329) * r4_41314) * 0.92))); }), ({ Value t76773 = element(c2_41316, 2.0); add(t76773, Value(((num(element(X_41318, 2.0)) * num(x_41328)) * r4_41314))); })});
}
// function 143814
Value w5002(const Call& c) { Globals& G = *now_; (void)c;   const Value corner5_42050 = c.fn->held_()[0]; const Value from4_42046 = c.fn->held_()[1]; const Value len3_42045 = c.fn->held_()[2]; const Value turn8_42054 = c.fn->held_()[3]; const Value W9_42042 = c.fn->held_()[4]; const double reach9_42053 = num(c.fn->held_()[5]); const Value X_42043 = c.fn->held_()[6];  Value y_42077 = c[0]; 
return Value(({ Value t77683 = f5000(y_42077, 1.0, from4_42046, len3_42045, corner5_42050, turn8_42054, W9_42042, reach9_42053, X_42043); Jmax(num(t77683), (truthy(corner5_42050) ? ({ Value t77682 = ({ const Value t77680[] = {corner5_42050, y_42077}; call(G.round12_4748, undefined, t77680, uint32_t(2)); }); (num(t77682) * num(({ const Value t77681 = get(corner5_42050, NM(750), SITE(48273)); !t77681.none() ? t77681 : element(element(get(corner5_42050, NM(81), SITE(48274)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// mean 143859
Value f5021(Value l_42163, Value p_42164, Value least_42165, Value D11_42120) { 
double a2_42166 = 0.0; double b_42167 = 0.0; double g_42168 = 0.0; double w_42169 = 0.0;
for (Walk t77941(l_42163); t77941.next();) { Value i_42170 = t77941.now();
{
double k_42171 = f5019(i_42170, p_42164, least_42165, D11_42120);
(void)(w_42169 = (w_42169 + k_42171));
(void)(a2_42166 = ({ double t77942 = a2_42166; (t77942 + (num(element(D11_42120, i_42170)) * k_42171)); }));
(void)(b_42167 = ({ double t77943 = b_42167; (t77943 + (num(element(D11_42120, add(i_42170, Value(1.0)))) * k_42171)); }));
(void)(g_42168 = ({ double t77944 = g_42168; (t77944 + (num(element(D11_42120, add(i_42170, Value(2.0)))) * k_42171)); }));
}
}
return (({ double t77948 = w_42169; (t77948 > (num(lengthOf(l_42163, SITE(48406))) * 0.4)); }) ? listed({Value(({ double t77945 = a2_42166; (t77945 / w_42169); })), Value(({ double t77946 = b_42167; (t77946 / w_42169); })), Value(({ double t77947 = g_42168; (t77947 / w_42169); }))}) : null);
}
// pipe6 144492
bool f5127(double z_42793, double y_42794, Value pz_42717, Value py2_42718) { 
return (less(Value(z_42793), pz_42717, 0) && less(Value(y_42794), py2_42718, 0));
}
// function 144595
Value w5159(const Call& c) { (void)c;   const Value skin4_42725 = c.fn->held_()[0];  Value p_42899 = c[0]; 
return Value(({ Value t79551 = ({ const Value t79549 = skin4_42725; ({ const Value t79550[] = {element(p_42899, 1.0)}; invoke(t79549, NM(149), SITE(49363), t79550, uint32_t(1)); }); }); (num(t79551) - num(element(p_42899, 2.0))); }));
}
// d 144604
double f5161(Value z_42910, Value skin4_42725, Value O2_42697, Value len3_42456, Box* topH_42493, Value base11_42701, Value E2_42441, Box* hem_42707, Value roof6_42702, Value bay4_42703) { 
const Value t79553 = listOf(f5120(z_42910, O2_42697, len3_42456, topH_42493, base11_42701, E2_42441, hem_42707, roof6_42702, bay4_42703)); Value t_42911 = element(t79553, 0.0); Value b_42912 = element(t79553, 1.0);
return ({ double t79554 = (num(t_42911) - Jmin(3.2, ((num(t_42911) - num(b_42912)) * 0.25))); Jmin(t79554, num(get(skin4_42725, NM(13), SITE(49365)))); });
}
// function 144737
Value w5194(const Call& c) { (void)c;   const Value p_43049 = c.fn->held_()[0]; const double X_43051 = num(c.fn->held_()[1]); const Value w1_43053 = c.fn->held_()[2]; const double kS_42458 = num(c.fn->held_()[3]); const double S44_42450 = num(c.fn->held_()[4]); const double sideY_42459 = num(c.fn->held_()[5]); const double TT_42452 = num(c.fn->held_()[6]);  Value v_43098 = c[0]; 
return (truthy(get(p_43049, NM(145), SITE(49417))) ? ({ Value t79682 = element(v_43098, 2.0); f5106(t79682, ({ Value t79681 = get(p_43049, NM(145), SITE(49415)); add(t79681, Value(({ double t79680 = ((num(element(v_43098, 0.0)) - X_43051) / num(w1_43053)); (t79680 * num(({ const Value t79679 = get(p_43049, NM(550), SITE(49416)); truthy(t79679) ? t79679 : Value(0.0); }))); }))); }), kS_42458, S44_42450, sideY_42459, TT_42452); }) : listed({Value(0.0), Value(0.0)}));
}
// rowsOf 145835
Value f5273(Value o_43581, double room9_43582) { if (missing(room9_43582)) room9_43582 = Jmin(364.0, (num(global(NM(9), SITE(49576))) - 76.0)); 


for (Walk t79996(listed({Value(14.0), Value(6.0)})); t79996.next();) { Value pad3_43599 = t79996.now();
{
Value c2_43600 = ({ Value t79997 = lengthOf(o_43581, SITE(49577)); f5278(t79997, f5276(o_43581, pad3_43599, room9_43582)); });
if (truthy(c2_43600)) {
return f5274(o_43581, c2_43600, Value(function(w5279, "", 0, {}, 2)));
}
}
}
Value top3_43586 = ({ const Value t79998 = o_43581; ({ const Value t79999[] = {Value(function(w5280, "", 1, {}, 2))}; invoke(t79998, NM(70), SITE(49578), t79999, uint32_t(1)); }); }); Value rest5_43587 = ({ const Value t80000 = o_43581; ({ const Value t80001[] = {Value(function(w5281, "", 1, {}, 2))}; invoke(t80000, NM(70), SITE(49579), t80001, uint32_t(1)); }); });
if (truthy(({ const Value t80002 = lengthOf(top3_43586, SITE(49580)); !truthy(t80002) ? t80002 : lengthOf(rest5_43587, SITE(49581)); }))) {
for (Walk t80003(listed({Value(14.0), Value(6.0)})); t80003.next();) { Value pad3_43603 = t80003.now();
{
Value c2_43604 = ({ Value t80004 = lengthOf(rest5_43587, SITE(49582)); f5278(t80004, f5276(rest5_43587, pad3_43603, room9_43582)); });
if (truthy(({ const Value t80005 = c2_43604; !truthy(t80005) ? t80005 : Value(less(c2_43604, lengthOf(top3_43586, SITE(49583)), 1)); }))) {
return ({ Value t80007 = ({ Arr* t80006 = array(2); spread(t80006, top3_43586); spread(t80006, rest5_43587); Value{t80006}; }); double t80008 = (num(c2_43604) * num(lengthOf(top3_43586, SITE(49584)))); f5274(t80007, Value(t80008), Value(function(w5282, "", 1, {top3_43586, c2_43604}, 2))); });
}
}
}
}
return ({ double t80009 = f5276(o_43581, Value(14.0), room9_43582); f5274(o_43581, Value(t80009), Value(function(w5283, "", 0, {}, 2))); });
}
// h4 151771
double f5358(double n3_44346, double seed2_44334) { 
double q2_44347 = (std::sin(((seed2_44334 * 12.9) + (n3_44346 * 78.2))) * 43758.5);
return (q2_44347 - std::floor(q2_44347));
}
// function 164491
Value w5471(const Call& c) { (void)c;     Value a2_45061 = c[0]; Value q2_45062 = c[1]; 
return (({ Value t82985 = lengthOf(q2_45062, SITE(51698)); less(t82985, lengthOf(a2_45061, SITE(51699)), 1); }) ? q2_45062 : a2_45061);
}
// rumour 170671
Value w5614(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45498 = c.fn->held_()[0]; Box* own9_45473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45469 = c.fn->held_()[2]; const Value evening3_45468 = c.fn->held_()[3]; Box* note2_45465 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_45484 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_45754 = c[0]; Value id_45755 = c[1]; 
(void)({ const Value t84307[] = {s2_45754}; call(free4_45498, undefined, t84307, uint32_t(1)); });
Value c2_45756 = ({ const Value t84308[] = {s2_45754, id_45755}; call(own9_45473->v, undefined, t84308, uint32_t(2)); }); Value k_45757 = ({ const Value t84313 = c2_45756; !truthy(t84313) ? t84313 : ({ const Value t84311 = ({ const Value t84309 = global(NM(50), SITE(53037)); ({ const Value t84310[] = {G.KITS_130}; invoke(t84309, NM(112), SITE(53038), t84310, uint32_t(1)); }); }); ({ const Value t84312[] = {Value(function(w5615, "", 1, {c2_45756, s2_45754}, 2))}; invoke(t84311, NM(208), SITE(53039), t84312, uint32_t(1)); }); }); });
(void)({ const Value t84314[] = {k_45757, TX(3185)}; call(need3_45469, undefined, t84314, uint32_t(2)); });
(void)({ const Value t84315[] = {s2_45754}; call(evening3_45468, undefined, t84315, uint32_t(1)); });
(void)f5590(s2_45754, k_45757, MISSING);
(void)({ const Value t84316[] = {s2_45754, glue({TX(3186), ({ const Value t84317[] = {get(c2_45756, NM(495), SITE(53040))}; call(the2_45484->v, undefined, t84317, uint32_t(1)); }), TX(3038), element(get(get(element(G.KITS_130, k_45757), NM(2116), SITE(53041)), NM(636), SITE(53042)), 1.0)})}; call(note2_45465->v, undefined, t84316, uint32_t(2)); });
return undefined;
}
// function 172135
Value w5676(const Call& c) { (void)c;     Value __45957 = c[0]; Value k2_45958 = c[1]; 
return k2_45958;
}
// enter 174497
Value f5873(Value s2_46641, Value key7_46642, Value ref_46643, double cover3_46644) { Globals& G = *now_; 
(void)({ const Value t86841[] = {s2_46641}; call(G.free2_5895, undefined, t86841, uint32_t(1)); });
Value m3_46645 = f5868(s2_46641, key7_46642, ref_46643);
(void)({ const Value t86842[] = {Value(!truthy(get(m3_46645, NM(442), SITE(55326)))), get(m3_46645, NM(442), SITE(55327))}; call(G.need2_5894, undefined, t86842, uint32_t(2)); });
Value q2_46646 = get(m3_46645, NM(806), SITE(55328));
(void)({ const Value t86843[] = {({ const bool t86844 = !truthy(get(m3_46645, NM(2331), SITE(55329))); t86844 ? Value(t86844) : Value(cover3_46644); }), TX(3632)}; call(G.need2_5894, undefined, t86843, uint32_t(2)); });
if (truthy(({ const double t86848 = cover3_46644; !truthy(t86848) ? Value(t86848) : ({ Value t86846; t86846 = ({ const Value t86847 = get(m3_46645, NM(1137), SITE(55330)); if (t86847.none()) goto L86845; get(t86847, NM(2146), SITE(55331)); }); L86845: t86846; }); }))) {
(void)({ const Value t86849[] = {TX(3633)}; call(G.stop_5893, undefined, t86849, uint32_t(1)); });
}
if (truthy(({ const Value t86851 = ({ const double t86850 = cover3_46644; !truthy(t86850) ? Value(t86850) : get(m3_46645, NM(1137), SITE(55332)); }); !truthy(t86851) ? t86851 : Value(!truthy(get(get(m3_46645, NM(1137), SITE(55333)), NM(2167), SITE(55334)))); }))) {
{
(void)({ const Value t86852[] = {Value(({ Value t86854 = get(s2_46641, NM(2273), SITE(55335)); less(t86854, ({ const Value t86853[] = {s2_46641}; call(G.stamp2_5821, undefined, t86853, uint32_t(1)); }), 2); })), TX(3634)}; call(G.need2_5894, undefined, t86852, uint32_t(2)); });
(void)({ const Value t86855[] = {s2_46641, ({ Value t86857 = get(m3_46645, NM(2330), SITE(55336)); add(t86857, ({ const Value t86856[] = {s2_46641, get(m3_46645, NM(1137), SITE(55337))}; call(G.premiumOf_5919, undefined, t86856, uint32_t(2)); })); })}; call(G.cash_5897, undefined, t86855, uint32_t(2)); });
}
}
if (truthy(get(q2_46646, NM(1119), SITE(55338)))) {
(void)({ const Value t86858[] = {Value(less(get(s2_46641, NM(91), SITE(55339)), Value(50.0), 3)), TX(3635)}; call(G.need2_5894, undefined, t86858, uint32_t(2)); });
}
if (equal(get(q2_46646, NM(576), SITE(55340)), TX(3236))) {
{
(void)({ const Value t86859[] = {s2_46641}; call(G.evening_5896, undefined, t86859, uint32_t(1)); });
(void)({ const bool t86860 = true; set(s2_46641, NM(2269), Value(t86860), SITE(55341)); t86860; });
}
} else {
(void)({ const bool t86861 = true; set(s2_46641, NM(2270), Value(t86861), SITE(55342)); t86861; });
}
Value e_46647 = ({ const Value t86884 = made(SHAPE(946), {key7_46642, get(q2_46646, NM(83), SITE(55343)), get(q2_46646, NM(91), SITE(55344)), get(q2_46646, NM(2295), SITE(55345)), get(q2_46646, NM(2328), SITE(55346)), (truthy(get(m3_46645, NM(2008), SITE(55347))) ? TX(3636) : ref_46643), get(q2_46646, NM(1450), SITE(55348)), Value(!!truthy(get(q2_46646, NM(2290), SITE(55349)))), Value(!!truthy(get(q2_46646, NM(211), SITE(55350)))), Value(!!truthy(get(q2_46646, NM(1894), SITE(55351)))), Value(!!truthy(get(q2_46646, NM(1437), SITE(55352)))), get(q2_46646, NM(1168), SITE(55353)), Value(0.0), get(q2_46646, NM(2326), SITE(55354)), ({ const Value t86862 = get(q2_46646, NM(293), SITE(55355)); truthy(t86862) ? t86862 : Value(0.0); }), ({ const Value t86863 = get(q2_46646, NM(2233), SITE(55356)); truthy(t86863) ? t86863 : Value(array()); }), ({ const Value t86864 = get(q2_46646, NM(2327), SITE(55357)); truthy(t86864) ? t86864 : Value(0.0); }), ({ const Value t86865 = get(q2_46646, NM(145), SITE(55358)); truthy(t86865) ? t86865 : Value(0.0); }), ({ const Value t86866 = get(q2_46646, NM(1558), SITE(55359)); truthy(t86866) ? t86866 : Value(1.0); }), ({ const Value t86870 = ({ Value t86868; t86868 = ({ const Value t86869 = get(m3_46645, NM(1137), SITE(55360)); if (t86869.none()) goto L86867; get(t86869, NM(495), SITE(55361)); }); L86867: t86868; }); !t86870.none() ? t86870 : get(q2_46646, NM(1119), SITE(55362)); }), ({ const Value t86871 = get(q2_46646, NM(1571), SITE(55363)); truthy(t86871) ? t86871 : TX(2); }), ({ const Value t86872 = get(q2_46646, NM(1902), SITE(55364)); truthy(t86872) ? t86872 : TX(2); }), Value((((equal(get(q2_46646, NM(1450), SITE(55365)), Value(2.0)) && !truthy(({ Value t86874; t86874 = ({ const Value t86875 = get(s2_46641, NM(2197), SITE(55366)); if (t86875.none()) goto L86873; get(t86875, NM(49), SITE(55367)); }); L86873: t86874; }))) && !truthy(({ const Value t86876[] = {q2_46646}; call(G.atHome_5811, undefined, t86876, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t86877 = get(q2_46646, NM(640), SITE(55368)); truthy(t86877) ? t86877 : TX(2); }), f5858(s2_46641, q2_46646), (truthy(get(m3_46645, NM(1137), SITE(55373))) ? ({ const Value t86879 = ({ Value t86878 = get(get(s2_46641, NM(2089), SITE(55369)), NM(2071), SITE(55370)); element(t86878, get(get(m3_46645, NM(1137), SITE(55371)), NM(495), SITE(55372))); }); !t86879.none() ? t86879 : Value(99.0); }) : Value(99.0)), TX(3637), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_46642, TX(3602)) || equal(get(q2_46646, NM(83), SITE(55374)), TX(3554)))), ({ const Value t86883 = ({ Value t86881; t86881 = ({ const Value t86882 = get(m3_46645, NM(2008), SITE(55375)); if (t86882.none()) goto L86880; get(t86882, NM(87), SITE(55376)); }); L86880: t86881; }); truthy(t86883) ? t86883 : Value(0.0); }), Value(0.0)}); set(s2_46641, NM(2240), t86884, SITE(55377)); t86884; });
if (truthy(get(m3_46645, NM(2008), SITE(55378)))) {
{
(void)({ const Value t86885 = get(m3_46645, NM(1137), SITE(55379)); set(e_46647, NM(1119), t86885, SITE(55380)); t86885; });
(void)({ const Value t86886 = get(get(m3_46645, NM(2008), SITE(55381)), NM(1913), SITE(55382)); set(e_46647, NM(1163), t86886, SITE(55383)); t86886; });
(void)({ const Value t86887 = Value(array()); set(s2_46641, NM(2276), t86887, SITE(55384)); t86887; });
}
}
if (truthy(get(q2_46646, NM(1119), SITE(55385)))) {
{
(void)({ const Value t86890 = ({ Obj* t86888 = object(3); copyInto(t86888, ({ const Value t86889[] = {s2_46641, made(SHAPE(920), {Value(0.0), Value(0.0)})}; call(G.lent_5929, undefined, t86889, uint32_t(2)); })); t86888->put(NM(495), get(q2_46646, NM(1119), SITE(55386))); t86888->put(NM(1844), made(SHAPE(910), {TX(3357), Value(95.0)})); Value{t86888}; }); set(e_46647, NM(1119), t86890, SITE(55387)); t86890; });
(void)({ const Value t86891 = TX(3636); set(e_46647, NM(2237), t86891, SITE(55388)); t86891; });
(void)({ const bool t86892 = true; set(e_46647, NM(233), Value(t86892), SITE(55389)); t86892; });
}
}
Value car3_46648 = ({ const Value t86893[] = {s2_46641}; call(G.carOf2_5918, undefined, t86893, uint32_t(1)); });
if (truthy(({ const bool t86894 = !truthy(get(e_46647, NM(87), SITE(55390))); !t86894 ? Value(t86894) : get(q2_46646, NM(2234), SITE(55391)); }))) {
(void)f5763(s2_46641, Value((-num(get(q2_46646, NM(2234), SITE(55392))))), TX(3298));
}
if (truthy(({ const Value t86896 = ({ const double t86895 = cover3_46644; !truthy(t86895) ? Value(t86895) : Value(!truthy(get(car3_46648, NM(2167), SITE(55393)))); }); !truthy(t86896) ? t86896 : Value(!truthy(get(e_46647, NM(1119), SITE(55394)))); }))) {
{
Value p_46649 = ({ const Value t86897[] = {s2_46641, car3_46648}; call(G.premiumOf_5919, undefined, t86897, uint32_t(2)); });
(void)f5763(s2_46641, Value((-num(p_46649))), TX(3638));
(void)({ const Value t86898 = p_46649; set(e_46647, NM(1063), t86898, SITE(55395)); t86898; });
(void)({ const Value t86900 = ({ const Value t86899[] = {s2_46641, car3_46648}; call(G.riskOf_5920, undefined, t86899, uint32_t(2)); }); set(e_46647, NM(484), t86900, SITE(55396)); t86900; });
(void)({ const Value t86902 = ({ const Value t86901[] = {Value((f5767(car3_46648) * 0.84))}; call(G.round52_5708, undefined, t86901, uint32_t(1)); }); set(e_46647, NM(2336), t86902, SITE(55397)); t86902; });
}
}
if (!truthy(get(e_46647, NM(1119), SITE(55398)))) {
{
Value went_46650 = ({ const Value t86903[] = {s2_46641, q2_46646, car3_46648}; call(G.isThere_5926, undefined, t86903, uint32_t(3)); });
if (truthy(({ const Value t86904 = get(q2_46646, NM(2255), SITE(55399)); !truthy(t86904) ? t86904 : Value(!truthy(went_46650)); }))) {
(void)f5763(s2_46641, Value((-num(get(q2_46646, NM(2255), SITE(55400))))), TX(3304));
}
if (!truthy(went_46650)) {
(void)f5763(s2_46641, Value((-num(({ const Value t86905[] = {q2_46646, car3_46648}; call(G.tripFuel_5927, undefined, t86905, uint32_t(2)); })))), TX(54));
}
}
}
if (truthy(get(q2_46646, NM(2290), SITE(55401)))) {
{
(void)({ const Value t86910 = ({ const Value t86906[] = {({ Value t86909 = ({ const Value t86907[] = {car3_46648, get(q2_46646, NM(1450), SITE(55402)), get(e_46647, NM(640), SITE(55403))}; call(G.expected_5815, undefined, t86907, uint32_t(3)); }); add(t86909, Value((less(lengthOf(({ const Value t86908[] = {car3_46648, get(q2_46646, NM(1450), SITE(55404)), get(e_46647, NM(640), SITE(55405))}; call(G.lastRuns_5814, undefined, t86908, uint32_t(3)); }), SITE(55406)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_5704, undefined, t86906, uint32_t(1)); }); set(e_46647, NM(2291), t86910, SITE(55407)); t86910; });
if (truthy(get(q2_46646, NM(319), SITE(55408)))) {
(void)({ const Value t86912 = ({ const Value t86911[] = {get(e_46647, NM(2291), SITE(55409)), get(q2_46646, NM(319), SITE(55410)), get(q2_46646, NM(320), SITE(55411))}; call(G.clamp40_5703, undefined, t86911, uint32_t(3)); }); set(e_46647, NM(2291), t86912, SITE(55412)); t86912; });
}
}
}
if (equal(get(q2_46646, NM(83), SITE(55413)), TX(981))) {
{
(void)({ const Value t86917 = ({ const Value t86913[] = {s2_46641, ({ Arr* t86914 = array(2); t86914->push(TX(3154)); spread(t86914, ({ const Value t86915 = f5776(s2_46641, get(q2_46646, NM(2295), SITE(55414))); ({ const Value t86916[] = {Value(0.0), Value(15.0)}; invoke(t86915, NM(74), SITE(55415), t86916, uint32_t(2)); }); })); Value{t86914}; })}; call(G.shuffle_5715, undefined, t86913, uint32_t(2)); }); set(e_46647, NM(2334), t86917, SITE(55416)); t86917; });
for (Walk t86918(({ const Value t86919 = global(NM(50), SITE(55417)); ({ const Value t86920[] = {G.CLASSES_5754}; invoke(t86919, NM(112), SITE(55418), t86920, uint32_t(1)); }); })); t86918.next();) { Value c2_46651 = t86918.now();
if (!equal(c2_46651, get(q2_46646, NM(2295), SITE(55419)))) {
(void)({ Value t86922 = add(TX(3639), c2_46651); ({ const Value t86921 = f5782(s2_46641, c2_46651); put(e_46647, t86922, t86921); t86921; }); });
}
}
for (Walk t86923(get(e_46647, NM(2334), SITE(55420))); t86923.next();) { Value id_46652 = t86923.now();
(void)({ const Value t86924[] = {s2_46641, get(q2_46646, NM(2295), SITE(55421)), id_46652, Value(16.0)}; call(G.score_5829, undefined, t86924, uint32_t(4)); });
}
}
}
if (equal(get(q2_46646, NM(83), SITE(55422)), TX(3580))) {
{
Value l_46653 = ({ const Value t86937 = ({ const Value t86925[] = {s2_46641, ({ const Value t86935 = ({ Arr* t86926 = array(1); spread(t86926, ({ const Value t86927[] = {({ Arr* t86928 = array(3); spread(t86928, ({ const Value t86929 = global(NM(50), SITE(55423)); ({ const Value t86930[] = {G.RIVALS_5771}; invoke(t86929, NM(112), SITE(55424), t86930, uint32_t(1)); }); })); spread(t86928, ({ const Value t86931 = get(get(s2_46641, NM(2160), SITE(55425)), NM(2337), SITE(55426)); ({ const Value t86932[] = {Value(function(w5874, "", 1, {}, 2))}; invoke(t86931, NM(16), SITE(55427), t86932, uint32_t(1)); }); })); spread(t86928, ({ const Value t86933 = get(get(s2_46641, NM(2160), SITE(55428)), NM(1894), SITE(55429)); ({ const Value t86934[] = {Value(function(w5875, "", 1, {}, 2))}; invoke(t86933, NM(16), SITE(55430), t86934, uint32_t(1)); }); })); Value{t86928}; })}; construct(global(NM(306), SITE(55431)), t86927, uint32_t(1)); })); Value{t86926}; }); ({ const Value t86936[] = {Value(function(w5876, "", 1, {s2_46641}, 2))}; invoke(t86935, NM(70), SITE(55432), t86936, uint32_t(1)); }); })}; call(G.shuffle_5715, undefined, t86925, uint32_t(2)); }); ({ const Value t86938[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_46646, NM(1168), SITE(55433)))) - 1.0))}; invoke(t86937, NM(74), SITE(55434), t86938, uint32_t(2)); }); });
while (({ Value t86939 = lengthOf(l_46653, SITE(55435)); less(t86939, Value((Jpow(2.0, num(get(q2_46646, NM(1168), SITE(55436)))) - 1.0)), 0); })) {
{
Value n3_46657 = glue({({ const Value t86940[] = {s2_46641, G.FIRST5_5774}; call(G.pick4_5712, undefined, t86940, uint32_t(2)); }), TX(67), ({ const Value t86941[] = {s2_46641, G.LAST_5775}; call(G.pick4_5712, undefined, t86941, uint32_t(2)); })});
if (truthy(({ const Value t86942 = l_46653; ({ const Value t86943[] = {n3_46657}; invoke(t86942, NM(443), SITE(55437), t86943, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t86944 = l_46653; ({ const Value t86945[] = {n3_46657}; invoke(t86944, NM(2), SITE(55438), t86945, uint32_t(1)); }); });
(void)({ Value t86956 = ({ const Value t86954 = e_46647; Value t86953 = get(t86954, NM(1516), SITE(55442)); if (!truthy(t86953)) { t86953 = Value(object()); set(t86954, NM(1516), t86953, SITE(55443)); } t86953; }); ({ const Value t86955 = made(SHAPE(947), {n3_46657, ({ const Value t86946[] = {s2_46641, ({ const Value t86947 = get(G.LOCALCARS_5776, NM(2337), SITE(55439)); ({ const Value t86948[] = {get(G.LOCALCARS_5776, NM(1894), SITE(55440))}; invoke(t86947, NM(358), SITE(55441), t86948, uint32_t(1)); }); })}; call(G.pick4_5712, undefined, t86946, uint32_t(2)); }), ({ const Value t86949[] = {({ const Value t86950[] = {s2_46641, Value(0.05), Value(0.1)}; call(G.between5_5713, undefined, t86950, uint32_t(3)); })}; call(G.r3_5705, undefined, t86949, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t86951[] = {({ const Value t86952[] = {s2_46641, Value(0.99), Value(1.03)}; call(G.between5_5713, undefined, t86952, uint32_t(3)); })}; call(G.r3_5705, undefined, t86951, uint32_t(1)); }), Value(0.01)}); put(t86956, n3_46657, t86955); t86955; }); });
}
}
(void)({ const Value t86959 = ({ const Value t86957[] = {s2_46641, ({ Arr* t86958 = array(2); t86958->push(TX(3154)); spread(t86958, l_46653); Value{t86958}; })}; call(G.shuffle_5715, undefined, t86957, uint32_t(2)); }); set(e_46647, NM(2334), t86959, SITE(55444)); t86959; });
}
}
if (equal(get(q2_46646, NM(221), SITE(55445)), TX(3552))) {
(void)({ const Value t86966 = ({ Arr* t86960 = array(2); t86960->push(TX(3154)); spread(t86960, ({ const Value t86964 = ({ const Value t86962 = ({ const Value t86961[] = {s2_46641, get(get(s2_46641, NM(2160), SITE(55446)), NM(2338), SITE(55447))}; call(G.shuffle_5715, undefined, t86961, uint32_t(2)); }); ({ const Value t86963[] = {Value(0.0), Value(3.0)}; invoke(t86962, NM(74), SITE(55448), t86963, uint32_t(2)); }); }); ({ const Value t86965[] = {Value(function(w5877, "", 1, {}, 2))}; invoke(t86964, NM(16), SITE(55449), t86965, uint32_t(1)); }); })); Value{t86960}; }); set(e_46647, NM(2334), t86966, SITE(55450)); t86966; });
} else {
if (equal(get(q2_46646, NM(83), SITE(55451)), TX(3356))) {
{
bool low__46659 = equal(get(q2_46646, NM(1902), SITE(55452)), TX(637)); Value c2_46660 = ({ const Value t86967[] = {s2_46641}; call(G.classFor_5883, undefined, t86967, uint32_t(1)); }); Value l_46661 = ({ const Value t86973 = ({ const Value t86968[] = {s2_46641, ({ const Value t86971 = ({ const Value t86969 = global(NM(50), SITE(55453)); ({ const Value t86970[] = {G.RIVALS_5771}; invoke(t86969, NM(112), SITE(55454), t86970, uint32_t(1)); }); }); ({ const Value t86972[] = {Value(function(w5878, "", 1, {s2_46641, Value(low__46659)}, 2))}; invoke(t86971, NM(70), SITE(55455), t86972, uint32_t(1)); }); })}; call(G.shuffle_5715, undefined, t86968, uint32_t(2)); }); ({ const Value t86974[] = {Value(0.0), Value(4.0)}; invoke(t86973, NM(74), SITE(55456), t86974, uint32_t(2)); }); }); Value far8_46662 = (low__46659 ? ({ const Value t86976 = ({ Arr* t86975 = array(3); spread(t86975, element(get(s2_46641, NM(2160), SITE(55457)), c2_46660)); spread(t86975, get(get(s2_46641, NM(2160), SITE(55458)), NM(2338), SITE(55459))); spread(t86975, get(get(s2_46641, NM(2160), SITE(55460)), NM(1894), SITE(55461))); Value{t86975}; }); ({ const Value t86977[] = {Value(function(w5879, "", 3, {}, 2))}; invoke(t86976, NM(70), SITE(55462), t86977, uint32_t(1)); }); }) : element(get(s2_46641, NM(2160), SITE(55463)), c2_46660));
(void)({ const Value t86985 = ({ const Value t86978[] = {s2_46641, ({ const Value t86983 = ({ Arr* t86979 = array(3); t86979->push(TX(3154)); spread(t86979, l_46661); spread(t86979, ({ const Value t86981 = ({ const Value t86980[] = {s2_46641, far8_46662}; call(G.shuffle_5715, undefined, t86980, uint32_t(2)); }); ({ const Value t86982[] = {Value(function(w5880, "", 1, {}, 2))}; invoke(t86981, NM(16), SITE(55464), t86982, uint32_t(1)); }); })); Value{t86979}; }); ({ const Value t86984[] = {Value(0.0), Value(8.0)}; invoke(t86983, NM(74), SITE(55465), t86984, uint32_t(2)); }); })}; call(G.shuffle_5715, undefined, t86978, uint32_t(2)); }); set(e_46647, NM(2334), t86985, SITE(55466)); t86985; });
}
}
}
if (equal(get(q2_46646, NM(83), SITE(55467)), TX(3491))) {
{
Value l_46668 = ({ const Value t86991 = ({ const Value t86986[] = {s2_46641, ({ const Value t86989 = ({ const Value t86987 = global(NM(50), SITE(55468)); ({ const Value t86988[] = {G.RIVALS_5771}; invoke(t86987, NM(112), SITE(55469), t86988, uint32_t(1)); }); }); ({ const Value t86990[] = {Value(function(w5881, "", 1, {q2_46646, s2_46641}, 2))}; invoke(t86989, NM(70), SITE(55470), t86990, uint32_t(1)); }); })}; call(G.shuffle_5715, undefined, t86986, uint32_t(2)); }); ({ const Value t86992[] = {Value(0.0), Value(4.0)}; invoke(t86991, NM(74), SITE(55471), t86992, uint32_t(2)); }); }); Value names6_46669 = ({ const Value t86994 = ({ const Value t86993[] = {s2_46641, get(get(s2_46641, NM(2160), SITE(55472)), NM(1894), SITE(55473))}; call(G.shuffle_5715, undefined, t86993, uint32_t(2)); }); ({ const Value t86995[] = {Value(function(w5882, "", 1, {}, 2))}; invoke(t86994, NM(16), SITE(55474), t86995, uint32_t(1)); }); });
(void)({ const Value t86997 = ({ Arr* t86996 = array(2); t86996->push(TX(3154)); spread(t86996, l_46668); Value{t86996}; }); set(e_46647, NM(2334), t86997, SITE(55475)); t86997; });
while (less(lengthOf(get(e_46647, NM(2334), SITE(55476)), SITE(55477)), Value(8.0), 0)) {
{
Value n3_46672 = element(names6_46669, lengthOf(get(e_46647, NM(2334), SITE(55478)), SITE(55479)));
(void)({ const Value t86998 = get(e_46647, NM(2334), SITE(55480)); ({ const Value t86999[] = {n3_46672}; invoke(t86998, NM(2), SITE(55481), t86999, uint32_t(1)); }); });
(void)({ Value t87009 = ({ const Value t87007 = e_46647; Value t87006 = get(t87007, NM(2339), SITE(55485)); if (!truthy(t87006)) { t87006 = Value(object()); set(t87007, NM(2339), t87006, SITE(55486)); } t87006; }); ({ const Value t87008 = (equal(get(q2_46646, NM(2328), SITE(55484)), TX(3574)) ? ({ const Value t87000[] = {s2_46641, car3_46648}; call(G.otherBuilder_5930, undefined, t87000, uint32_t(2)); }) : made(SHAPE(948), {({ const Value t87001[] = {s2_46641, ({ const Value t87002 = get(q2_46646, NM(1508), SITE(55482)); ({ const Value t87003[] = {Value(function(w5883, "", 1, {q2_46646}, 2))}; invoke(t87002, NM(70), SITE(55483), t87003, uint32_t(1)); }); })}; call(G.pick4_5712, undefined, t87001, uint32_t(2)); }), ({ const Value t87004[] = {({ const Value t87005[] = {s2_46641, Value(0.97), Value(1.03)}; call(G.between5_5713, undefined, t87005, uint32_t(3)); })}; call(G.r3_5705, undefined, t87004, uint32_t(1)); })})); put(t87009, n3_46672, t87008); t87008; }); });
}
}
(void)({ const Value t87011 = ({ const Value t87010[] = {s2_46641, get(e_46647, NM(2334), SITE(55487))}; call(G.shuffle_5715, undefined, t87010, uint32_t(2)); }); set(e_46647, NM(2334), t87011, SITE(55488)); t87011; });
}
}
if (equal(get(q2_46646, NM(83), SITE(55489)), TX(3554))) {
{
(void)({ const Value t87013 = ({ Obj* t87012 = object(1); copyInto(t87012, get(q2_46646, NM(127), SITE(55490))); Value{t87012}; }); set(e_46647, NM(127), t87013, SITE(55491)); t87013; });
(void)({ const Value t87014 = get(get(q2_46646, NM(127), SITE(55492)), NM(1913), SITE(55493)); set(e_46647, NM(2333), t87014, SITE(55494)); t87014; });
(void)({ const Value t87015 = get(get(q2_46646, NM(127), SITE(55495)), NM(1139), SITE(55496)); set(e_46647, NM(1134), t87015, SITE(55497)); t87015; });
(void)({ const Value t87018 = ({ const Value t87016 = get(s2_46641, NM(2151), SITE(55498)); ({ const Value t87017[] = {Value(function(w5884, "", 1, {q2_46646}, 2))}; invoke(t87016, NM(70), SITE(55499), t87017, uint32_t(1)); }); }); set(s2_46641, NM(2151), t87018, SITE(55500)); t87018; });
(void)({ const Value t87019 = listed({TX(3154), get(e_46647, NM(2333), SITE(55501))}); set(e_46647, NM(2334), t87019, SITE(55502)); t87019; });
}
}
if (equal(get(q2_46646, NM(83), SITE(55503)), TX(767))) {
{
(void)({ const Value t87022 = listed({TX(3154), add(TX(3640), ({ const Value t87020[] = {({ const Value t87021[] = {get(q2_46646, NM(1119), SITE(55504))}; call(G.foeOf_5923, undefined, t87021, uint32_t(1)); })}; call(G.carName_5724, undefined, t87020, uint32_t(1)); }))}); set(e_46647, NM(2334), t87022, SITE(55505)); t87022; });
(void)({ const Value t87024 = ({ const Value t87023[] = {get(q2_46646, NM(1119), SITE(55506))}; call(G.foeOf_5923, undefined, t87023, uint32_t(1)); }); set(e_46647, NM(2034), t87024, SITE(55507)); t87024; });
}
}
if (equal(get(q2_46646, NM(83), SITE(55508)), TX(3551))) {
{
(void)({ const Value t87026 = ({ const Value t87025[] = {s2_46641, get(car3_46648, NM(495), SITE(55509)), get(q2_46646, NM(1450), SITE(55510))}; call(G.markOf_5956, undefined, t87025, uint32_t(3)); }); set(e_46647, NM(986), t87026, SITE(55511)); t87026; });
}
}
if (truthy(({ const Value t87027 = listed({TX(981), TX(3491), TX(3580), TX(3356)}); ({ const Value t87028[] = {get(q2_46646, NM(83), SITE(55512))}; invoke(t87027, NM(443), SITE(55513), t87028, uint32_t(1)); }); }))) {
(void)({ const Value t87029[] = {s2_46641, Value((less(get(s2_46641, NM(91), SITE(55514)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known3_5788, undefined, t87029, uint32_t(2)); });
}
if (truthy(get(q2_46646, NM(1168), SITE(55515)))) {
(void)f5885(s2_46641);
}
return undefined;
}
// south 175293
Value w5947(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46927 = c.fn->held_()[0];   
Value c2_46935 = element(({ const Value t88286 = get(s2_46927, NM(1508), SITE(56894)); ({ const Value t88287[] = {Value(function(w5948, "", 1, {s2_46927}, 2))}; invoke(t88286, NM(70), SITE(56895), t88287, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88288[] = {c2_46935, TX(3925)}; call(G.need2_5894, undefined, t88288, uint32_t(2)); });
(void)({ const Value t88289[] = {s2_46927, Value(G.SOUTH3_5769)}; call(G.cash_5897, undefined, t88289, uint32_t(2)); });
(void)f5763(s2_46927, Value((-G.SOUTH3_5769)), TX(54));
(void)({ const Value t88290[] = {s2_46927, Value(12.0)}; call(G.known3_5788, undefined, t88290, uint32_t(2)); });
Value q2_46936 = ({ const Value t88291[] = {s2_46927}; call(G.southern_5945, undefined, t88291, uint32_t(1)); });
double n3_46937 = 0.0; Value v_46938 = Value(0.0);
{ double k2_46940 = 0.0;
for (; (k2_46940 < 3.0); (k2_46940 = (k2_46940 + 1.0))) {
if (truthy(({ const Value t88293[] = {s2_46927, get(q2_46936, NM(124), SITE(56896))}; call(G.hit_5714, undefined, t88293, uint32_t(2)); }))) {
{
(n3_46937 = (n3_46937 + 1.0));
(void)(v_46938 = ({ Value t88297 = v_46938; add(t88297, ({ const Value t88294[] = {Value(({ Value t88296 = get(q2_46936, NM(1075), SITE(56897)); (num(t88296) * num(({ const Value t88295[] = {s2_46927, Value(0.75), Value(1.25)}; call(G.between5_5713, undefined, t88295, uint32_t(3)); }))); }))}; call(G.round52_5708, undefined, t88294, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_46938)) {
{
(void)f5764(s2_46927, v_46938, TX(3351), Value(false));
(void)({ const Value t88298[] = {s2_46927, glue({({ const Value t88299[] = {({ Value t88300 = listed({TX(2), TX(2593), TX(763), TX(3926)}); element(t88300, n3_46937); })}; call(G.cap3_5781, undefined, t88299, uint32_t(1)); }), TX(3927), ((n3_46937 > 1.0) ? TX(295) : TX(2)), TX(3928), ({ const Value t88301[] = {v_46938}; call(G.money_5707, undefined, t88301, uint32_t(1)); }), TX(3929)}), TX(3061)}; call(G.note_5784, undefined, t88298, uint32_t(3)); });
}
}
for (Walk t88302(get(c2_46935, NM(2132), SITE(56898))); t88302.next();) { Value x_46941 = t88302.now();
(void)({ const bool t88303 = true; set(x_46941, NM(2116), Value(t88303), SITE(56899)); t88303; });
}
(void)({ const Value t88304[] = {s2_46927, TX(3930)}; call(G.note_5784, undefined, t88304, uint32_t(2)); });
return undefined;
}
// function 176591
Value w6064(const Call& c) { (void)c;     Value p2_47290 = c[0]; 
return ({ const Value t89262 = p2_47290; ({ const Value t89263[] = {Value(0.115), Value(0.014), Value(function(w6065, "", 1, {}, 2))}; invoke(t89262, NM(664), SITE(57597), t89263, uint32_t(3)); }); });
}
// function 177137
Value w6096(const Call& c) { (void)c;   const Value s2_47415 = c.fn->held_()[0];  Value p2_47432 = c[0]; 
(void)({ const Value t89564 = p2_47432; ({ const Value t89565[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(4218), Value(1.0), Value(0.015)}; invoke(t89564, NM(61), SITE(57825), t89565, uint32_t(7)); }); });
(void)({ const Value t89566 = p2_47432; ({ const Value t89567[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(4221)}; invoke(t89566, NM(61), SITE(57826), t89567, uint32_t(5)); }); });
if (!equal(get(s2_47415, NM(2408), SITE(57827)), Value(1.0))) {
(void)({ const Value t89568 = p2_47432; ({ const Value t89569[] = {Value(0.09), Value(0.13), Value(function(w6097, "", 1, {}, 2)), Value((-0.75))}; invoke(t89568, NM(664), SITE(57828), t89569, uint32_t(4)); }); });
}
(void)({ const Value t89570 = p2_47432; ({ const Value t89571[] = {TX(4222), Value(0.15), Value(0.025), Value(0.05), TX(309)}; invoke(t89570, NM(174), SITE(57829), t89571, uint32_t(5)); }); });
return undefined;
}
// still10 178690
Value f6221(Value x_47885, Value V5_47886, Value P15_47887, Value s2_47888) { Globals& G = *now_; 
const Value t90536 = V5_47886; needObject(t90536); Value k_47889 = get(t90536, NM(152), SITE(58345)); Value X_47890 = get(t90536, NM(477), SITE(58346)); Value g_47891 = get(t90536, NM(8), SITE(58347)); Value w_47892 = get(t90536, NM(4), SITE(58348)); Value h4_47893 = get(t90536, NM(140), SITE(58349)); Value B14_47894 = get(V5_47886, NM(481), SITE(58350)); Value p_47895 = ({ const Value t90537[] = {x_47885, k_47889}; construct(G.Pen2_2405, t90537, uint32_t(2)); }); Value R6_47896 = ({ const Value t90538[] = {Value(17.0)}; call(G.rng4_6123, undefined, t90538, uint32_t(1)); }); Value D11_47897 = ({ Value t90539 = G.PLACES7_6131; element(t90539, get(P15_47887, NM(1136), SITE(58351))); }); const Value t90541 = ({ const Value t90540[] = {s2_47888, Value((equal(get(P15_47887, NM(1136), SITE(58352)), TX(3637)) ? 0.56 : 0.0))}; call(G.light4_6133, undefined, t90540, uint32_t(2)); }); needObject(t90541); Value d_47898 = get(t90541, NM(550), SITE(58353)); Value dim15_47899 = get(t90541, NM(215), SITE(58354)); Value up6_47900 = get(t90541, NM(145), SITE(58355)); Value lo_47901 = get(t90541, NM(319), SITE(58356)); double L5_47902 = (num(w_47892) / num(k_47889)); bool sn_47903 = equal(get(s2_47888, NM(754), SITE(58357)), Value(2.0)); Value hz_47904 = get(s2_47888, NM(1460), SITE(58358));
Value G22_47905 = undefined;
(void)(G22_47905 = ({ const Value t90542 = x_47885; ({ const Value t90543[] = {Value(0.0), Value(0.0), Value(0.0), B14_47894}; invoke(t90542, NM(301), SITE(58359), t90543, uint32_t(4)); }); }));
(void)({ const Value t90544 = G22_47905; ({ const Value t90545[] = {Value(0.0), ({ const Value t90546[] = {up6_47900}; call(G.css11_6129, undefined, t90546, uint32_t(1)); })}; invoke(t90544, NM(45), SITE(58360), t90545, uint32_t(2)); }); });
(void)({ const Value t90547 = G22_47905; ({ const Value t90548[] = {Value(1.0), ({ const Value t90549[] = {lo_47901}; call(G.css11_6129, undefined, t90549, uint32_t(1)); })}; invoke(t90547, NM(45), SITE(58361), t90548, uint32_t(2)); }); });
(void)({ const Value t90550 = G22_47905; set(x_47885, NM(27), t90550, SITE(58362)); t90550; });
(void)({ const Value t90551 = x_47885; ({ const Value t90552[] = {Value(0.0), Value(0.0), w_47892, B14_47894}; invoke(t90551, NM(46), SITE(58363), t90552, uint32_t(4)); }); });
if ((less(d_47898, Value(0.35), 0) && !truthy(get(s2_47888, NM(754), SITE(58364))))) {
{ double n3_47912 = 0.0;
for (; (n3_47912 < 40.0); (n3_47912 = (n3_47912 + 1.0))) {
{
(void)({ const Value t90555 = glue({TX(4083), Value(({ double t90554 = ((0.35 - num(d_47898)) * 2.0); (t90554 * num(call(R6_47896, undefined, nullptr, uint32_t(0)))); })), TX(22)}); set(x_47885, NM(27), t90555, SITE(58365)); t90555; });
(void)({ const Value t90556 = x_47885; ({ const Value t90557[] = {Value((num(call(R6_47896, undefined, nullptr, uint32_t(0))) * num(w_47892))), Value(((num(call(R6_47896, undefined, nullptr, uint32_t(0))) * num(B14_47894)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t90556, NM(46), SITE(58366), t90557, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_47888, NM(754), SITE(58367))) && less(d_47898, Value(0.3), 0))) {
(void)({ const Value t90558 = p_47895; ({ const Value t90559[] = {({ const Value t90560[] = {Value((num(get(P15_47887, NM(117), SITE(58368))) - 0.9))}; call(X_47890, undefined, t90560, uint32_t(1)); }), Value(Jmax(18.0, (num(B14_47894) - (3.5 * num(k_47889))))), Value(function(w6222, "", 1, {up6_47900}, 2))}; invoke(t90558, NM(81), SITE(58369), t90559, uint32_t(3)); }); });
}
if (!equal(get(D11_47897, NM(83), SITE(58370)), TX(3637))) {
(void)({ const Value t90561 = p_47895; ({ const Value t90562[] = {Value(0.0), B14_47894, Value(function(w6223, "", 1, {Value(L5_47902), dim15_47899, Value(sn_47903), d_47898, R6_47896, hz_47904}, 2))}; invoke(t90561, NM(81), SITE(58371), t90562, uint32_t(3)); }); });
}
const Value t90563 = listOf(get(P15_47887, NM(713), SITE(58372))); Value a0_47908 = element(t90563, 0.0); Value a1_47909 = element(t90563, 1.0); double W9_47911 = (num(a1_47909) - num(a0_47908));
if (equal(get(D11_47897, NM(83), SITE(58373)), TX(1107))) {
{
(void)f6229(Value(function(w6230, "", 1, {Value(W9_47911), dim15_47899, D11_47897, R6_47896, Value(sn_47903), d_47898}, 2)), p_47895, X_47890, a0_47908, B14_47894);
(void)f6228(TX(4395), Value(function(w6234, "", 1, {dim15_47899, D11_47897}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
(void)f6228(TX(4396), Value(function(w6235, "", 1, {dim15_47899, D11_47897, d_47898}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
(void)f6228(TX(4397), Value(function(w6236, "", 1, {dim15_47899}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
(void)f6228(TX(1960), Value(function(w6237, "", 1, {dim15_47899, D11_47897}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
(void)f6228(TX(4398), Value(function(w6238, "", 1, {d_47898, dim15_47899}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
}
} else {
if (equal(get(D11_47897, NM(83), SITE(58374)), TX(4400))) {
{
(void)f6229(Value(function(w6239, "", 1, {Value(W9_47911), R6_47896, dim15_47899, D11_47897}, 2)), p_47895, X_47890, a0_47908, B14_47894);
(void)f6228(TX(4401), Value(function(w6240, "", 1, {dim15_47899, D11_47897}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
(void)f6228(TX(4402), Value(function(w6241, "", 1, {dim15_47899}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
(void)f6228(TX(4403), Value(function(w6242, "", 1, {dim15_47899}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
(void)f6228(TX(2017), Value(function(w6243, "", 1, {dim15_47899, R6_47896}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
}
} else {
if (equal(get(D11_47897, NM(83), SITE(58375)), TX(2161))) {
{
(void)f6229(Value(function(w6244, "", 1, {Value(W9_47911), dim15_47899, D11_47897}, 2)), p_47895, X_47890, a0_47908, B14_47894);
(void)f6228(TX(1960), Value(function(w6245, "", 1, {dim15_47899}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
(void)f6228(TX(2347), Value(function(w6246, "", 1, {dim15_47899}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
(void)f6228(TX(4404), Value(function(w6248, "", 1, {dim15_47899}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
}
}
}
}
if (equal(get(D11_47897, NM(83), SITE(58376)), TX(3637))) {
(void)({ const Value t90564 = p_47895; ({ const Value t90565[] = {Value(0.0), B14_47894, Value(function(w6250, "", 1, {Value(L5_47902), dim15_47899, R6_47896, d_47898}, 2))}; invoke(t90564, NM(81), SITE(58377), t90565, uint32_t(3)); }); });
}
(void)f6228(TX(1108), Value(function(w6251, "", 1, {dim15_47899}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
(void)f6228(TX(4405), Value(function(w6252, "", 1, {dim15_47899}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
(void)f6228(TX(4406), Value(function(w6256, "", 1, {dim15_47899}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
if (equal(get(D11_47897, NM(83), SITE(58378)), TX(1107))) {
{
(void)f6228(TX(1734), Value(function(w6257, "", 1, {dim15_47899, D11_47897, s2_47888}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
(void)f6228(TX(4399), Value(function(w6258, "", 1, {dim15_47899}, 2)), p_47895, X_47890, B14_47894, k_47889, P15_47887);
}
}
if (equal(get(D11_47897, NM(83), SITE(58379)), TX(1107))) {
(void)({ const Value t90566 = p_47895; ({ const Value t90567[] = {({ const Value t90568[] = {get(P15_47887, NM(2329), SITE(58380))}; call(X_47890, undefined, t90568, uint32_t(1)); }), B14_47894, Value(function(w6260, "", 1, {Value(L5_47902), X_47890, P15_47887, k_47889, dim15_47899, D11_47897, Value(sn_47903), d_47898}, 2))}; invoke(t90566, NM(81), SITE(58381), t90567, uint32_t(3)); }); });
}
(void)(G22_47905 = ({ const Value t90569 = x_47885; ({ const Value t90570[] = {Value(0.0), B14_47894, Value(0.0), g_47891}; invoke(t90569, NM(301), SITE(58382), t90570, uint32_t(4)); }); }));
(void)({ const Value t90571 = G22_47905; ({ const Value t90572[] = {Value(0.0), ({ const Value t90573[] = {({ const Value t90574[] = {({ const Value t90575[] = {get(D11_47897, NM(640), SITE(58383))}; call(G.hex13_6130, undefined, t90575, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc17_6128, undefined, t90574, uint32_t(3)); })}; call(dim15_47899, undefined, t90573, uint32_t(1)); })}; invoke(t90571, NM(45), SITE(58384), t90572, uint32_t(2)); }); });
(void)({ const Value t90576 = G22_47905; ({ const Value t90577[] = {Value(1.0), ({ const Value t90578[] = {get(D11_47897, NM(640), SITE(58385))}; call(dim15_47899, undefined, t90578, uint32_t(1)); })}; invoke(t90576, NM(45), SITE(58386), t90577, uint32_t(2)); }); });
(void)({ const Value t90579 = G22_47905; set(x_47885, NM(27), t90579, SITE(58387)); t90579; });
(void)({ const Value t90580 = x_47885; ({ const Value t90581[] = {Value(0.0), B14_47894, w_47892, Value((num(g_47891) - num(B14_47894)))}; invoke(t90580, NM(46), SITE(58388), t90581, uint32_t(4)); }); });
{ double n3_48014 = 0.0;
for (; (n3_48014 < (L5_47902 * 26.0)); (n3_48014 = (n3_48014 + 1.0))) {
{
(void)({ const Value t90586 = ({ const Value t90583[] = {({ const Value t90584[] = {({ const Value t90585[] = {get(D11_47897, NM(640), SITE(58389))}; call(G.hex13_6130, undefined, t90585, uint32_t(1)); }), (less(call(R6_47896, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc17_6128, undefined, t90584, uint32_t(3)); }), Value(0.7)}; call(dim15_47899, undefined, t90583, uint32_t(2)); }); set(x_47885, NM(27), t90586, SITE(58390)); t90586; });
(void)({ const Value t90587 = x_47885; ({ const Value t90588[] = {Value((num(call(R6_47896, undefined, nullptr, uint32_t(0))) * num(w_47892))), add(B14_47894, Value(({ Value t90589 = call(R6_47896, undefined, nullptr, uint32_t(0)); (num(t90589) * (num(g_47891) - num(B14_47894))); }))), Value(1.6), Value(1.1)}; invoke(t90587, NM(46), SITE(58391), t90588, uint32_t(4)); }); });
}
} }
(void)({ const Value t90590 = TX(4407); set(x_47885, NM(27), t90590, SITE(58392)); t90590; });
(void)({ const Value t90591 = x_47885; invoke(t90591, NM(119), SITE(58393), nullptr, uint32_t(0)); });
(void)({ const Value t90592 = x_47885; ({ const Value t90593[] = {({ const Value t90594[] = {add(get(P15_47887, NM(186), SITE(58394)), Value(0.8))}; call(X_47890, undefined, t90594, uint32_t(1)); }), Value((num(g_47891) - (0.17 * num(k_47889)))), Value((0.3 * num(k_47889))), Value((0.05 * num(k_47889))), Value(0.0), Value(0.0), G.TAU74_6119}; invoke(t90592, NM(324), SITE(58395), t90593, uint32_t(7)); }); });
(void)({ const Value t90595 = x_47885; ({ const Value t90596[] = {({ const Value t90597[] = {add(get(P15_47887, NM(186), SITE(58396)), Value(1.1))}; call(X_47890, undefined, t90597, uint32_t(1)); }), Value((num(g_47891) - (0.13 * num(k_47889)))), Value((0.12 * num(k_47889))), Value((0.03 * num(k_47889))), Value(0.0), Value(0.0), G.TAU74_6119}; invoke(t90595, NM(324), SITE(58397), t90596, uint32_t(7)); }); });
(void)({ const Value t90598 = x_47885; invoke(t90598, NM(204), SITE(58398), nullptr, uint32_t(0)); });
(void)({ const Value t90599 = p_47895; ({ const Value t90600[] = {Value(0.0), B14_47894, Value(function(w6261, "", 1, {Value(L5_47902), R6_47896, dim15_47899, Value(sn_47903)}, 2))}; invoke(t90599, NM(81), SITE(58399), t90600, uint32_t(3)); }); });
if (equal(get(s2_47888, NM(754), SITE(58400)), Value(1.0))) {
for (Walk t90601(listed({listed({Value((num(get(P15_47887, NM(186), SITE(58401))) - 0.7)), Value(0.5)}), listed({Value((num(get(P15_47887, NM(117), SITE(58402))) - 0.8)), Value(0.3)}), listed({add(get(P15_47887, NM(61), SITE(58403)), Value(0.7)), Value(0.35)})})); t90601.next();) { const Value t90602 = listOf(t90601.now()); Value a2_48017 = element(t90602, 0.0); Value r4_48018 = element(t90602, 1.0);
{
(void)({ const Value t90605 = ({ const Value t90603[] = {({ const Value t90604[] = {lo_47901, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc17_6128, undefined, t90604, uint32_t(3)); }), Value(0.5)}; call(G.css11_6129, undefined, t90603, uint32_t(2)); }); set(x_47885, NM(27), t90605, SITE(58404)); t90605; });
(void)({ const Value t90606 = x_47885; invoke(t90606, NM(119), SITE(58405), nullptr, uint32_t(0)); });
(void)({ const Value t90607 = x_47885; ({ const Value t90608[] = {({ const Value t90609[] = {a2_48017}; call(X_47890, undefined, t90609, uint32_t(1)); }), Value((num(g_47891) - (0.12 * num(k_47889)))), Value((num(r4_48018) * num(k_47889))), Value((0.05 * num(k_47889))), Value(0.0), Value(0.0), G.TAU74_6119}; invoke(t90607, NM(324), SITE(58406), t90608, uint32_t(7)); }); });
(void)({ const Value t90610 = x_47885; invoke(t90610, NM(204), SITE(58407), nullptr, uint32_t(0)); });
}
}
}
if (sn_47903) {
{
(void)({ const Value t90612 = ({ const Value t90611[] = {TX(4408), Value(0.82)}; call(dim15_47899, undefined, t90611, uint32_t(2)); }); set(x_47885, NM(27), t90612, SITE(58408)); t90612; });
(void)({ const Value t90613 = x_47885; ({ const Value t90614[] = {Value(0.0), B14_47894, w_47892, Value(((num(g_47891) - num(B14_47894)) * 0.42))}; invoke(t90613, NM(46), SITE(58409), t90614, uint32_t(4)); }); });
}
}
(void)(G22_47905 = ({ const Value t90615 = x_47885; ({ const Value t90616[] = {Value(0.0), g_47891, Value(0.0), h4_47893}; invoke(t90615, NM(301), SITE(58410), t90616, uint32_t(4)); }); }));
(void)({ const Value t90617 = G22_47905; ({ const Value t90618[] = {Value(0.0), ({ const Value t90619[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim15_47899, undefined, t90619, uint32_t(1)); })}; invoke(t90617, NM(45), SITE(58411), t90618, uint32_t(2)); }); });
(void)({ const Value t90620 = G22_47905; ({ const Value t90621[] = {Value(1.0), ({ const Value t90622[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim15_47899, undefined, t90622, uint32_t(1)); })}; invoke(t90620, NM(45), SITE(58412), t90621, uint32_t(2)); }); });
(void)({ const Value t90623 = G22_47905; set(x_47885, NM(27), t90623, SITE(58413)); t90623; });
(void)({ const Value t90624 = x_47885; ({ const Value t90625[] = {Value(0.0), g_47891, w_47892, Value((num(h4_47893) - num(g_47891)))}; invoke(t90624, NM(46), SITE(58414), t90625, uint32_t(4)); }); });
(void)({ const Value t90627 = ({ const Value t90626[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim15_47899, undefined, t90626, uint32_t(1)); }); set(x_47885, NM(27), t90627, SITE(58415)); t90627; });
(void)({ const Value t90628 = x_47885; ({ const Value t90629[] = {Value(0.0), g_47891, w_47892, Value((0.08 * num(k_47889)))}; invoke(t90628, NM(46), SITE(58416), t90629, uint32_t(4)); }); });
{ double n3_48019 = 0.0;
for (; (n3_48019 < (L5_47902 * 9.0)); (n3_48019 = (n3_48019 + 1.0))) {
{
(void)({ const Value t90632 = ({ const Value t90631[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim15_47899, undefined, t90631, uint32_t(2)); }); set(x_47885, NM(27), t90632, SITE(58417)); t90632; });
(void)({ const Value t90633 = x_47885; invoke(t90633, NM(119), SITE(58418), nullptr, uint32_t(0)); });
(void)({ const Value t90634 = x_47885; ({ const Value t90635[] = {Value((num(call(R6_47896, undefined, nullptr, uint32_t(0))) * num(w_47892))), add(g_47891, Value(((0.12 + (num(call(R6_47896, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_47889)))), Value(((0.02 + (num(call(R6_47896, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_47889))), Value((0.02 * num(k_47889))), Value(0.0), Value(0.0), G.TAU74_6119}; invoke(t90634, NM(324), SITE(58419), t90635, uint32_t(7)); }); });
(void)({ const Value t90636 = x_47885; invoke(t90636, NM(204), SITE(58420), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t90638 = ({ const Value t90637[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim15_47899, undefined, t90637, uint32_t(2)); }); set(x_47885, NM(27), t90638, SITE(58421)); t90638; });
(void)({ const Value t90639 = x_47885; ({ const Value t90640[] = {Value(0.0), g_47891, w_47892, Value(1.0)}; invoke(t90639, NM(46), SITE(58422), t90640, uint32_t(4)); }); });
return undefined;
}
Value w6221(const Call& c) { (void)c;  return Value(f6221(c[0], c[1], c[2], c[3])); }
// function 178913
Value w6254(const Call& c) { (void)c;     Value p3_48005 = c[0]; 
(void)({ const Value t91049 = p3_48005; ({ const Value t91050[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4429)}; invoke(t91049, NM(61), SITE(58591), t91050, uint32_t(5)); }); });
(void)({ const Value t91051 = p3_48005; ({ const Value t91052[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4429)}; invoke(t91051, NM(61), SITE(58592), t91052, uint32_t(5)); }); });
(void)({ const Value t91053 = p3_48005; ({ const Value t91054[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4471), Value(0.0)}; invoke(t91053, NM(61), SITE(58593), t91054, uint32_t(6)); }); });
return undefined;
}
// v10 180137
Value f6336(Value p_48214, Value s2_48215) { Globals& G = *now_; if (missing(s2_48215)) s2_48215 = Value(object()); 
(void)f2035(p_48214, Value(5.0), made(SHAPE(403), {Value(0.0), TX(395)}));
double a2_48216 = (-0.4175);
(void)({ const Value t91772 = p_48214; ({ const Value t91773[] = {Value((a2_48216 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4645), Value(0.0)}; invoke(t91772, NM(61), SITE(58999), t91773, uint32_t(6)); }); });
for (Walk t91774(listed({Value(1.0), Value(0.0)})); t91774.next();) { Value far8_48220 = t91774.now();
{ double q2_48221 = 0.0;
for (; (q2_48221 < 5.0); (q2_48221 = (q2_48221 + 1.0))) {
{
double x_48222 = ({ double t91776 = f6337(q2_48221, a2_48216); (t91776 + (truthy(far8_48220) ? 0.05 : 0.0)); }); double y_48223 = (truthy(far8_48220) ? 0.515 : 0.49); Value c2_48224 = (truthy(far8_48220) ? TX(4646) : TX(1864)); double h4_48225 = 0.115;
(void)({ const Value t91777 = p_48214; ({ const Value t91778[] = {glue({TX(89), Value((x_48222 - 0.02)), TX(67), Value(y_48223), TX(393), Value((x_48222 - 0.02)), TX(67), Value((y_48223 + (h4_48225 * 0.6))), TX(67), Value((x_48222 - 0.036)), TX(67), Value((y_48223 + h4_48225)), TX(2089), Value((x_48222 + 0.036)), TX(393), Value((x_48222 + 0.02)), TX(67), Value((y_48223 + (h4_48225 * 0.6))), TX(67), Value((x_48222 + 0.02)), TX(67), Value(y_48223), TX(4007)}), ({ const Value t91779 = p_48214; ({ const Value t91780[] = {Value((x_48222 - 0.036)), Value(0.0), Value((x_48222 + 0.036)), Value(0.0), listed({Value(0.0), TX(1861)}), listed({Value(0.45), c2_48224}), listed({Value(1.0), TX(1882)})}; invoke(t91779, NM(127), SITE(59000), t91780, uint32_t(7)); }); }), G.INK14_6192, Value(0.005)}; invoke(t91777, NM(550), SITE(59001), t91778, uint32_t(4)); }); });
(void)({ const Value t91781 = p_48214; ({ const Value t91782[] = {Value(x_48222), Value((y_48223 + h4_48225)), Value(0.036), Value(0.009), TX(1894), G.INK14_6192, Value(0.004)}; invoke(t91781, NM(549), SITE(59002), t91782, uint32_t(7)); }); });
if ((!truthy(far8_48220) && ((q2_48221 == 1.0) || (q2_48221 == 3.0)))) {
{
(void)({ const Value t91783 = p_48214; ({ const Value t91784[] = {glue({TX(89), Value((x_48222 - 0.031)), TX(67), Value((y_48223 + h4_48225)), TX(393), Value((x_48222 - 0.02)), TX(67), Value(((y_48223 + h4_48225) + 0.02)), TX(67), Value((x_48222 - 0.006)), TX(67), Value(((y_48223 + h4_48225) + 0.012)), TX(393), Value((x_48222 + 0.008)), TX(67), Value(((y_48223 + h4_48225) + 0.026)), TX(67), Value((x_48222 + 0.031)), TX(67), Value((y_48223 + h4_48225)), TX(393), Value(x_48222), TX(67), Value(((y_48223 + h4_48225) - 0.012)), TX(67), Value((x_48222 - 0.031)), TX(67), Value((y_48223 + h4_48225)), TX(4007)}), TX(4647), Value(0.0)}; invoke(t91783, NM(550), SITE(59003), t91784, uint32_t(3)); }); });
(void)({ const Value t91785 = p_48214; ({ const Value t91786[] = {Value((x_48222 + 0.01)), Value(((y_48223 + h4_48225) + 0.008)), Value(0.005), TX(4648), Value(0.0)}; invoke(t91785, NM(171), SITE(59004), t91786, uint32_t(5)); }); });
if ((q2_48221 == 3.0)) {
{
(void)({ const Value t91787 = p_48214; ({ const Value t91788[] = {glue({TX(89), Value(x_48222), TX(67), Value(((y_48223 + h4_48225) + 0.012)), TX(393), Value((x_48222 - 0.006)), TX(67), Value(((y_48223 + h4_48225) + 0.05)), TX(67), Value((x_48222 - 0.024)), TX(67), Value(((y_48223 + h4_48225) + 0.062)), TX(89), Value(x_48222), TX(67), Value(((y_48223 + h4_48225) + 0.012)), TX(393), Value((x_48222 + 0.004)), TX(67), Value(((y_48223 + h4_48225) + 0.04)), TX(67), Value((x_48222 + 0.02)), TX(67), Value(((y_48223 + h4_48225) + 0.046))}), Value(0.0), TX(4649), Value(0.005)}; invoke(t91787, NM(550), SITE(59005), t91788, uint32_t(4)); }); });
}
}
(void)({ const Value t91789 = p_48214; ({ const Value t91790[] = {glue({TX(89), Value((x_48222 - 0.024)), TX(67), Value(((y_48223 + h4_48225) - 0.02)), TX(4650)}), Value(0.0), TX(4647), Value(0.006)}; invoke(t91789, NM(550), SITE(59006), t91790, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t91791 = p_48214; ({ const Value t91792[] = {Value((a2_48216 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1879), Value(0.0)}; invoke(t91791, NM(61), SITE(59007), t91792, uint32_t(6)); }); });
Value R6_48218 = ({ const Value t91793[] = {Value(5.0)}; call(G.rng6_6195, undefined, t91793, uint32_t(1)); });
{ double n3_48226 = 0.0;
for (; (n3_48226 < 16.0); (n3_48226 = (n3_48226 + 1.0))) {
{
double x_48227 = ((a2_48216 + 0.06) + (num(call(R6_48218, undefined, nullptr, uint32_t(0))) * 0.66)); double y_48228 = (0.274 + (num(call(R6_48218, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t91795 = p_48214; ({ const Value t91796[] = {listed({listed({Value(x_48227), Value(y_48228)}), listed({Value(((x_48227 + 0.02) + (num(call(R6_48218, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_48228 + ((num(call(R6_48218, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1915), Value(0.0025)}; invoke(t91795, NM(117), SITE(59008), t91796, uint32_t(3)); }); });
}
} }
for (Walk t91797(listed({listed({Value(0.0), Value((a2_48216 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_48216 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_48216 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_48216 + 0.15)), Value(0.135)})})); t91797.next();) { const Value t91798 = listOf(t91797.now()); Value n3_48229 = element(t91798, 0.0); Value x_48230 = element(t91798, 1.0); Value y_48231 = element(t91798, 2.0);
(void)({ const Value t91799 = p_48214; ({ const Value t91800[] = {x_48230, y_48231, Value(function(w6338, "", 1, {n3_48229}, 2))}; invoke(t91799, NM(664), SITE(59009), t91800, uint32_t(3)); }); });
}
(void)({ const Value t91801 = p_48214; ({ const Value t91802[] = {Value((a2_48216 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1868), Value(0.0), Value(0.008)}; invoke(t91801, NM(61), SITE(59010), t91802, uint32_t(7)); }); });
(void)({ const Value t91803 = p_48214; ({ const Value t91804[] = {Value((a2_48216 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4366), Value(0.0)}; invoke(t91803, NM(61), SITE(59011), t91804, uint32_t(6)); }); });
(void)({ const Value t91805 = p_48214; ({ const Value t91806[] = {glue({TX(89), Value((a2_48216 + 0.31)), TX(4651), Value((a2_48216 + 0.42)), TX(4652)}), Value(0.0), TX(1868), Value(0.007)}; invoke(t91805, NM(550), SITE(59012), t91806, uint32_t(4)); }); });
if ((({ Value t91807 = get(p_48214, NM(152), SITE(59013)); (num(t91807) * num(get(G.Pen2_2405, NM(493), SITE(59014)))); }) > 190.0)) {
(void)({ const Value t91808 = p_48214; ({ const Value t91809[] = {TX(4653), Value((a2_48216 + 0.37)), Value(0.172), Value(0.034), TX(1871), TX(11), Value(600.0)}; invoke(t91808, NM(174), SITE(59015), t91809, uint32_t(7)); }); });
}
return undefined;
}
Value w6336(const Call& c) { (void)c;  return Value(f6336(c[0], c[1])); }
// function 180793
Value w6386(const Call& c) { (void)c;   const Value G22_48338 = c.fn->held_()[0]; const double dx_48353 = num(c.fn->held_()[1]);  Value m3_48356 = c[0]; Value n3_48357 = c[1]; 
(void)({ const double t92216 = (({ Value t92215 = get(G22_48338, NM(394), SITE(59205)); (num(t92215) - (truthy(n3_48357) ? 0.28 : 0.62)); }) + dx_48353); set(m3_48356, NM(7), Value(t92216), SITE(59206)); t92216; });
(void)({ const double t92217 = 1.0; set(m3_48356, NM(370), Value(t92217), SITE(59207)); t92217; });
(void)({ const double t92218 = (((dx_48353 / 0.42) * 1.0) + (num(n3_48357) * 1.3)); set(m3_48356, NM(496), Value(t92218), SITE(59208)); t92218; });
(void)({ const Value t92219 = made(SHAPE(1046), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_48356, NM(876), t92219, SITE(59209)); t92219; });
(void)({ const double t92220 = 1.0; set(m3_48356, NM(400), Value(t92220), SITE(59210)); t92220; });
(void)({ const Value t92221 = TX(1600); set(m3_48356, NM(361), t92221, SITE(59211)); t92221; });
(void)({ const double t92222 = (truthy(n3_48357) ? 0.0 : 1.0); set(m3_48356, NM(493), Value(t92222), SITE(59212)); t92222; });
return undefined;
}
// function 180889
Value w6399(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48393 = c.fn->held_()[0]; const double x02_48389 = num(c.fn->held_()[1]);  Value p_48402 = c[0]; 
if (less(t_48393, Value(6.6), 1)) {
{
Value q2_48403 = ({ const Value t92288[] = {t_48393, Value(6.6), Value(9.6)}; call(G.S37_6193, undefined, t92288, uint32_t(3)); });
(void)({ const Value t92289[] = {p_48402, Value(x02_48389), q2_48403, t_48393}; call(G.glitter_6224, undefined, t92289, uint32_t(4)); });
double f3_48404 = Jmod((num(t_48393) * 1.1), 1.0);
if (less(t_48393, Value(12.0), 0)) {
(void)({ const Value t92290 = p_48402; ({ const Value t92291[] = {Value((x02_48389 + 0.01)), ({ const Value t92292[] = {Value(0.21), Value(0.015), Value((f3_48404 * f3_48404))}; call(G.mix24_6188, undefined, t92292, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4705), Value(0.0)}; invoke(t92290, NM(549), SITE(59260), t92291, uint32_t(6)); }); });
}
}
}
return undefined;
}
// at 180970
Value w6422(const Call& c) { Globals& G = *now_; (void)c;   const double dies_48477 = num(c.fn->held_()[0]); const Value X_48476 = c.fn->held_()[1]; const Value G22_48475 = c.fn->held_()[2]; const Value d_48473 = c.fn->held_()[3]; const Value pitch_48481 = c.fn->held_()[4]; const double len3_48478 = num(c.fn->held_()[5]);  Value t_48484 = c[0]; 
Value run9_48485 = ({ const Value t92381[] = {t_48484, Value(0.6), Value(dies_48477)}; call(G.on7_6194, undefined, t92381, uint32_t(3)); }); Value bad_48486 = ({ const Value t92382[] = {t_48484, Value((dies_48477 - 1.6)), Value(dies_48477)}; call(G.on7_6194, undefined, t92382, uint32_t(3)); }); double hop2_48487 = Jmax(0.0, (1.0 - (std::fabs((num(t_48484) - dies_48477)) * 7.0))); double j_48488 = (truthy(run9_48485) ? ({ double t92383 = (truthy(bad_48486) ? 0.016 : 0.007); (t92383 * std::sin((num(t_48484) * (truthy(bad_48486) ? 47.0 : 83.0)))); }) : 0.0); Value y_48489 = ({ Value t92384 = listed({listed({Value(0.0), X_48476, TX(1209)}), listed({Value(3.4), X_48476, TX(4714)}), listed({Value((dies_48477 + 0.4)), X_48476, TX(500)}), listed({Value(10.6), Value((num(X_48476) - 0.3)), TX(4391)}), listed({Value(12.0), Value((num(X_48476) - 0.3)), TX(1122)}), listed({Value(14.4), Value((num(X_48476) - 0.3)), TX(1375)})}); f6104(t_48484, TX(3154), t92384, made(SHAPE(272), {Value((-1.0))})); }); Value z_48490 = ({ Value t92385 = listed({listed({Value(0.0), add(X_48476, Value(0.85)), TX(1236)}), listed({Value(3.4), add(X_48476, Value(0.85)), TX(1261)}), listed({Value((dies_48477 - 0.5)), add(X_48476, Value(0.85)), TX(500)}), listed({Value((dies_48477 + 0.4)), add(X_48476, Value(0.85)), TX(1382)}), listed({Value(11.4), add(X_48476, Value(0.85)), TX(1442)})}); f6104(t_48484, TX(3070), t92385, made(SHAPE(272), {Value((-1.0))})); });
if (equal(get(y_48489, NM(361), SITE(59347)), TX(4714))) {
{
(void)({ const Value t92386 = TX(500); set(y_48489, NM(361), t92386, SITE(59348)); t92386; });
(void)({ const Value t92387 = made(SHAPE(1063), {Value(((-0.18) + (0.05 * std::sin((num(t_48484) * 9.0)))))}); set(y_48489, NM(876), t92387, SITE(59349)); t92387; });
}
}
if (truthy(({ const Value t92388[] = {t_48484, Value(10.7), Value(12.0)}; call(G.on7_6194, undefined, t92388, uint32_t(3)); }))) {
(void)({ double t92391 = (num(get(G22_48475, NM(166), SITE(59350))) - 0.02); f6105(y_48489, Value(t92391), ({ const Value t92389[] = {Value(0.3), Value(1.1), ({ const Value t92390[] = {t_48484, Value(11.3), Value(12.0)}; call(G.S37_6193, undefined, t92390, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92389, uint32_t(3)); }), undefined); });
}
return made(SHAPE(1065), {({ Obj* t92392 = object(4); copyInto(t92392, ({ const Value t92393[] = {d_48473}; call(G.low7_6215, undefined, t92393, uint32_t(1)); })); t92392->put(NM(98), run9_48485); t92392->put(NM(2437), Value(j_48488)); t92392->put(NM(380), Value((num(pitch_48481) - (0.02 * hop2_48487)))); Value{t92392}; }), listed({z_48490, y_48489}), listed({({ const Value t92394[] = {d_48473, G22_48475, Value((num(pitch_48481) - (0.02 * hop2_48487))), Value(0.0), Value(j_48488), made(SHAPE(1066), {Value(f6420(t_48484, dies_48477))})}; call(G.ghost_6218, undefined, t92394, uint32_t(6)); })}), ({ const Value t92397 = ({ const Value t92395 = listed({Value(9.2), Value(9.9)}); ({ const Value t92396[] = {Value(function(w6423, "", 1, {t_48484}, 2))}; invoke(t92395, NM(70), SITE(59351), t92396, uint32_t(1)); }); }); ({ const Value t92398[] = {Value(function(w6424, "", 1, {G22_48475}, 2))}; invoke(t92397, NM(16), SITE(59352), t92398, uint32_t(1)); }); }), made(SHAPE(1053), {Value(({ Value t92401 = ({ const Value t92399[] = {t_48484, Value(1.6), Value(3.0)}; call(G.S37_6193, undefined, t92399, uint32_t(3)); }); (num(t92401) * (1.0 - num(({ const Value t92400[] = {t_48484, Value(12.0), Value(13.5)}; call(G.S37_6193, undefined, t92400, uint32_t(3)); })))); }))}), Value(function(w6427, "fx", 2, {t_48484, Value(dies_48477), G22_48475, d_48473, Value(len3_48478)}, 2)), listed({Value(function(w6428, "", 1, {t_48484, X_48476}, 2))})});
}
// slide4 181020
Value f6444(Value t_48555, double x02_48550, Value G22_48547, double t0_48549) { Globals& G = *now_; 
return ({ const Value t92475[] = {Value(x02_48550), Value((num(get(G22_48547, NM(394), SITE(59400))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_48555) - t0_48549))) * 1.8))))}; call(G.mix24_6188, undefined, t92475, uint32_t(3)); });
}
// function 181057
Value w6458(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48577 = c.fn->held_()[0]; const double push_48589 = num(c.fn->held_()[1]); const Value t_48587 = c.fn->held_()[2];  Value p_48596 = c[0]; 
(void)({ const Value t92565[] = {p_48596, add(get(P15_48577, NM(621), SITE(59484)), Value(0.6)), Value(5.0), Value((push_48589 * 0.3)), Value(1.0)}; call(G.tyres_6204, undefined, t92565, uint32_t(5)); });
if (less(t_48587, Value(9.6), 0)) {
(void)({ const Value t92566 = p_48596; ({ const Value t92567[] = {add(get(P15_48577, NM(117), SITE(59485)), Value(0.72)), Value(0.02), Value(function(w6459, "", 1, {}, 2))}; invoke(t92566, NM(664), SITE(59486), t92567, uint32_t(3)); }); });
}
if (truthy(({ const Value t92568[] = {t_48587, Value(9.0), Value(10.2)}; call(G.on7_6194, undefined, t92568, uint32_t(3)); }))) {
(void)({ const Value t92569 = p_48596; ({ const Value t92570[] = {add(get(P15_48577, NM(117), SITE(59487)), Value(0.62)), Value((0.3 + (num(({ const Value t92571[] = {t_48587, Value(9.4), Value(10.2)}; call(G.S37_6193, undefined, t92571, uint32_t(3)); })) * 1.3))), Value(function(w6460, "", 1, {}, 2))}; invoke(t92569, NM(664), SITE(59488), t92570, uint32_t(3)); }); });
}
return undefined;
}
// function 181150
Value w6492(const Call& c) { Globals& G = *now_; (void)c;   const bool second4_48679 = truthy(c.fn->held_()[0]); const double s2_48680 = num(c.fn->held_()[1]); const Value t_48678 = c.fn->held_()[2];  Value p2_48692 = c[0]; 
return ({ const Value t92718[] = {p2_48692, Value((second4_48679 && (s2_48680 > 3.7))), t_48678}; call(G.wreck2_6206, undefined, t92718, uint32_t(3)); });
}
// view 181536
Value w6564(const Call& c) { (void)c;   const double cut3_48998 = num(c.fn->held_()[0]); const Value ex_48994 = c.fn->held_()[1]; const bool lift6_48995 = truthy(c.fn->held_()[2]); const Value mx_48993 = c.fn->held_()[3]; const Value d_48992 = c.fn->held_()[4];  Value t_49003 = c[0]; 
return (less(t_49003, Value(cut3_48998), 0) ? listed({ex_48994, Value((lift6_48995 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_48993) - (num(d_48992) * 0.25))), Value(1.1), Value(1.8)}));
}
// at 181789
Value w6628(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49212 = num(c.fn->held_()[0]); const Value clear2_49213 = c.fn->held_()[1]; const Value c2_49207 = c.fn->held_()[2]; const Value G22_49208 = c.fn->held_()[3]; const Value H1_49211 = c.fn->held_()[4]; const Value H22_49215 = c.fn->held_()[5]; const Value d_49214 = c.fn->held_()[6]; const Value far8_49216 = c.fn->held_()[7]; const Value i1_49209 = c.fn->held_()[8]; const Value i2_49210 = c.fn->held_()[9];  Value t_49223 = c[0]; 
bool a2_49224 = less(t_49223, Value(3.75), 0); Value y_49225 = (a2_49224 ? ({ const Value t93688[] = {Value(y02_49212), clear2_49213, ({ const Value t93689[] = {t_49223, Value(0.3), Value(2.1)}; call(G.S39_6251, undefined, t93689, uint32_t(3)); })}; call(G.mix26_6247, undefined, t93688, uint32_t(3)); }) : ({ const Value t93690[] = {clear2_49213, Value(y02_49212), ({ const Value t93691[] = {t_49223, Value(5.4), Value(7.0)}; call(G.S39_6251, undefined, t93691, uint32_t(3)); })}; call(G.mix26_6247, undefined, t93690, uint32_t(3)); })); double dx_49226 = (a2_49224 ? (1.9 * num(({ const Value t93692[] = {t_49223, Value(2.3), Value(4.0)}; call(G.S39_6251, undefined, t93692, uint32_t(3)); }))) : (less(t_49223, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t93693[] = {t_49223, Value(3.6), Value(5.3)}; call(G.S39_6251, undefined, t93693, uint32_t(3)); })))) : (1.9 * num(({ const Value t93694[] = {t_49223, Value(7.4), Value(9.0)}; call(G.S39_6251, undefined, t93694, uint32_t(3)); }))))); Value h4_49227 = ({ Value t93699 = ({ Obj* t93695 = object(2); copyInto(t93695, G22_49208); t93695->put(NM(542), (a2_49224 ? H1_49211 : H22_49215)); Value{t93695}; }); f6579(c2_49207, t93699, y_49225, dx_49226, (truthy(({ const Value t93698 = ({ const Value t93696[] = {t_49223, Value(0.2), Value(2.1)}; call(G.on9_6252, undefined, t93696, uint32_t(3)); }); truthy(t93698) ? t93698 : ({ const Value t93697[] = {t_49223, Value(5.4), Value(7.0)}; call(G.on9_6252, undefined, t93697, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_49223) * 9.0)))) : 0.0)); }); Value stay_49228 = ({ Value t93700 = get(h4_49227, NM(477), SITE(60180)); add(t93700, Value((num(d_49214) * 0.66))); }); bool run9_49229 = less(t_49223, Value(10.6), 1); Value turn8_49230 = ({ const Value t93701[] = {t_49223, Value(9.7), Value(10.6)}; call(G.on9_6252, undefined, t93701, uint32_t(3)); });
Value m3_49231 = undefined;
if (less(t_49223, Value(8.7), 0)) {
{
(void)(m3_49231 = made(SHAPE(1010), {get(c2_49207, NM(425), SITE(60181)), stay_49228, Value((-num(d_49214))), t_49223, (truthy(({ const Value t93704 = ({ const Value t93702[] = {t_49223, Value(0.2), Value(2.1)}; call(G.on9_6252, undefined, t93702, uint32_t(3)); }); truthy(t93704) ? t93704 : ({ const Value t93703[] = {t_49223, Value(5.4), Value(7.0)}; call(G.on9_6252, undefined, t93703, uint32_t(3)); }); })) ? TX(650) : TX(1383))}));
if (equal(get(m3_49231, NM(361), SITE(60182)), TX(650))) {
(void)({ Value t93706 = m3_49231; Value t93707 = ({ Value t93705 = get(h4_49227, NM(477), SITE(60183)); add(t93705, Value((num(d_49214) * 0.42))); }); f6105(t93706, t93707, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49223) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t93709 = ({ const Value t93708[] = {t_49223, Value(2.3), Value(5.3)}; call(G.on9_6252, undefined, t93708, uint32_t(3)); }); truthy(t93709) ? t93709 : Value(less(t_49223, Value(7.4), 1)); }))) {
(void)({ Value t93711 = m3_49231; ({ const double t93710 = (((-num(d_49214)) * dx_49226) * 4.0); set(t93711, NM(496), Value(t93710), SITE(60184)); t93710; }); });
}
}
}
}
if (less(t_49223, Value(8.7), 3)) {
(void)(m3_49231 = ({ const Value t93712[] = {t_49223, c2_49207, far8_49216, d_49214}; call(G.standBack_6264, undefined, t93712, uint32_t(4)); }));
}
Value o_49232 = ({ const Value t93713[] = {t_49223, c2_49207, d_49214}; call(G.onlooker_6265, undefined, t93713, uint32_t(3)); });
double pulse_49233 = (truthy(turn8_49230) ? (std::sin((num(t_49223) * 24.0)) * 0.018) : (run9_49229 ? ({ double t93714 = (std::sin((num(t_49223) * 61.0)) * 0.012); (t93714 * (1.0 + (2.0 * std::exp(((-(num(t_49223) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t93715 = object(7); t93715->put(NM(1137), made(SHAPE(1029), {Value(less(t_49223, Value(8.7), 0)), Value(less(t_49223, Value(7.15), 0)), Value(pulse_49233), Value(run9_49229)})); t93715->put(NM(2435), Value(less(t_49223, Value(8.7), 0))); t93715->put(NM(1568), listed({TX(1242)})); t93715->put(NM(2413), listed({m3_49231, o_49232})); { const Name k_ = nameOf(((std::fabs(dx_49226) > 1.25) ? TX(132) : TX(287))); t93715->put(k_, (less(t_49223, Value(8.7), 0) ? listed({Value(function(w6629, "", 1, {h4_49227, Value(a2_49224), i1_49209, t_49223, i2_49210, H1_49211, H22_49215, c2_49207, G22_49208}, 2))}) : Value(array()))); } t93715->put(NM(2464), Value(true)); t93715->put(NM(573), (run9_49229 ? made(SHAPE(927), {Value((num(t_49223) - 10.6))}) : null)); Value{t93715}; });
}
// at 184270
Value w6676(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_49467 = c.fn->held_()[0]; const Value y_49460 = c.fn->held_()[1]; const Value back6_49463 = c.fn->held_()[2]; const Value a2_49457 = c.fn->held_()[3]; const Value q2_49456 = c.fn->held_()[4]; const Value kick_49462 = c.fn->held_()[5]; const Value c2_49452 = c.fn->held_()[6]; const Value G22_49455 = c.fn->held_()[7]; const Value d_49453 = c.fn->held_()[8]; const Value A3_49464 = c.fn->held_()[9]; const Value B14_49465 = c.fn->held_()[10]; const Value f3_49458 = c.fn->held_()[11];  Value t_49471 = c[0]; 
Value m3_49472 = (less(t_49471, D11_49467, 0) ? ({ const Value t94146 = y_49460; ({ const Value t94147[] = {Value(Jmin(num(t_49471), num(back6_49463)))}; invoke(t94146, NM(81), SITE(60488), t94147, uint32_t(1)); }); }) : made(SHAPE(1077), {TX(3154), a2_49457, Value(1.0), (less(t_49471, add(D11_49467, Value(1.7)), 0) ? TX(1396) : TX(1442)), Value((num(t_49471) - num(D11_49467)))})); Value s2_49473 = ({ Obj* t94148 = object(7); t94148->put(NM(425), get(q2_49456, NM(425), SITE(60489))); t94148->put(NM(7), add(a2_49457, Value(1.0))); t94148->put(NM(370), Value((-1.0))); t94148->put(NM(361), (truthy(({ const Value t94149[] = {t_49471, add(kick_49462, Value(0.2)), add(kick_49462, Value(2.6))}; call(G.on11_6338, undefined, t94149, uint32_t(3)); })) ? get(q2_49456, NM(2491), SITE(60490)) : get(q2_49456, NM(723), SITE(60491)))); t94148->put(NM(174), t_49471); copyInto(t94148, (truthy(get(q2_49456, NM(761), SITE(60494))) ? made(SHAPE(184), {get(q2_49456, NM(761), SITE(60492)), get(q2_49456, NM(512), SITE(60493))}) : Value(0.0))); copyInto(t94148, (truthy(get(q2_49456, NM(286), SITE(60495))) ? made(SHAPE(346), {Value(1.0)}) : Value(0.0))); Value{t94148}; }); Value o_49474 = ({ const Value t94150[] = {q2_49456, c2_49452, t_49471, kick_49462}; call(G.props_6346, undefined, t94150, uint32_t(4)); }); Value z_49475 = ({ const Value t94151[] = {G22_49455, get(d_49453, NM(302), SITE(60496)), t_49471}; call(G.see2_6351, undefined, t94151, uint32_t(3)); });
if (truthy(({ const Value t94153 = ({ const Value t94152[] = {t_49471, A3_49464, D11_49467}; call(G.on11_6338, undefined, t94152, uint32_t(3)); }); !truthy(t94153) ? t94153 : m3_49472; }))) {
(void)({ const double t94154 = 1.0; set(m3_49472, NM(1135), Value(t94154), SITE(60497)); t94154; });
}
return made(SHAPE(1159), {made(SHAPE(1160), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_49471) - num(kick_49462))) * 0.06))))}), ({ Arr* t94155 = array(3); spread(t94155, get(o_49474, NM(2413), SITE(60498))); t94155->push(s2_49473); spread(t94155, (truthy(({ const Value t94156 = m3_49472; !truthy(t94156) ? t94156 : Value(!truthy(get(m3_49472, NM(1135), SITE(60499)))); })) ? listed({m3_49472}) : Value(array()))); Value{t94155}; }), get(o_49474, NM(158), SITE(60500)), get(z_49475, NM(433), SITE(60501)), ({ Arr* t94157 = array(3); spread(t94157, get(z_49475, NM(159), SITE(60502))); spread(t94157, (truthy(({ const Value t94158[] = {t_49471, A3_49464, B14_49465}; call(G.on11_6338, undefined, t94158, uint32_t(3)); })) ? listed({Value(function(w6677, "", 1, {f3_49458, d_49453}, 2))}) : Value(array()))); spread(t94157, get(o_49474, NM(149), SITE(60503))); Value{t94157}; })});
}
// function 184287
Value w6680(const Call& c) { (void)c;   const Value P15_49479 = c.fn->held_()[0]; const double w_49496 = num(c.fn->held_()[1]);  Value p_49497 = c[0]; 
return ({ const Value t94195 = p_49497; ({ const Value t94196[] = {Value((num(get(P15_49479, NM(186), SITE(60537))) - 0.9)), Value(0.02), Value(function(w6681, "", 1, {Value(w_49496)}, 2))}; invoke(t94195, NM(664), SITE(60538), t94196, uint32_t(3)); }); });
}
// function 184367
Value w6693(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49564 = c[0]; 
(void)({ const Value t94326 = p2_49564; ({ const Value t94327[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4886), G.INK15_6336, Value(0.02)}; invoke(t94326, NM(61), SITE(60643), t94327, uint32_t(7)); }); });
(void)({ const Value t94328 = p2_49564; ({ const Value t94329[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4887), G.INK15_6336, Value(0.01)}; invoke(t94328, NM(61), SITE(60644), t94329, uint32_t(7)); }); });
return undefined;
}
// clock5 184474
Value f6730(Value c2_49674, Value d_49675) { 
const Value t94488 = c2_49674; needObject(t94488); Value P15_49676 = get(t94488, NM(876), SITE(60756)); double L5_49677 = ({ Value t94489 = get(P15_49676, NM(595), SITE(60757)); (num(t94489) - num(get(P15_49676, NM(12), SITE(60758)))); }); Value m3_49678 = add(add(get(P15_49676, NM(12), SITE(60759)), Value((L5_49677 * 0.56))), Value(0.45)); double len3_49679 = 5.0; double run9_49680 = 3.1;
return made(SHAPE(1180), {Value(len3_49679), Value(1.0), listed({m3_49678, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_49680), TX(4897), Value(1.0)})}), Value(function(w6731, "at", 1, {Value(run9_49680), d_49675}, 2))});
}
Value w6730(const Call& c) { (void)c;  return Value(f6730(c[0], c[1])); }
// function 184542
Value w6746(const Call& c) { (void)c;   const Value t_49711 = c.fn->held_()[0];  Value p3_49733 = c[0]; 
{ double n3_49734 = 0.0;
for (; (n3_49734 < 3.0); (n3_49734 = (n3_49734 + 1.0))) {
{
Value f3_49735 = f417(t_49711, 0.5, n3_49734, Value(3.0), undefined);
(void)({ const Value t94561 = p3_49733; ({ const Value t94562[] = {Value((0.03 * std::sin(({ double t94563 = (num(f3_49735) * 7.0); (t94563 + n3_49734); })))), Value((0.95 + (num(f3_49735) * 0.3))), Value((0.02 + (0.03 * num(f3_49735)))), glue({TX(4920), Value((0.3 * (1.0 - num(f3_49735)))), TX(22)}), Value(0.0)}; invoke(t94561, NM(171), SITE(60804), t94562, uint32_t(5)); }); });
}
} }
return undefined;
}
// endTrial 193601
Value f6824(Value stop2_50029) { Globals& G = *now_; 
if (!truthy(G.trial_6791)) {
return undefined;
}
(void)({ const Value t95406[] = {G.trial_6791}; call(global(NM(2545), SITE(61593)), undefined, t95406, uint32_t(1)); });
(void)(G.trial_6791 = Value(0.0));
(void)({ const Value t95407 = G.host4_6742; ({ const Value t95408[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t95407, NM(2528), SITE(61594), t95408, uint32_t(2)); }); });
(void)({ const Value t95409 = G.host4_6742; ({ const Value t95410[] = {TX(5053), made(SHAPE(1215), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t95409, NM(2528), SITE(61595), t95410, uint32_t(2)); }); });
if (truthy(stop2_50029)) {
(void)({ const Value t95411 = G.host4_6742; ({ const Value t95412[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t95411, NM(2528), SITE(61596), t95412, uint32_t(2)); }); });
}
return undefined;
}
// getItem 13
Value w6929(const Call& c) { (void)c;      
return null;
}
// max 2235
Value w7207(const Call& c) { (void)c;     Value r4_51613 = c[0]; 
return Value((std::ceil(((num(r4_51613) * 1.05) / 1000.0)) * 1000.0));
}
// live 2324
Value w7215(const Call& c) { (void)c; Value self = c.self;  const Value water5_51204 = c.fn->held_()[0]; const Value oilP2_51202 = c.fn->held_()[1]; const Value fuel2_51205 = c.fn->held_()[2]; const Value TAU90_51209 = c.fn->held_()[3]; const Value clk2_51199 = c.fn->held_()[4]; const Value SOFT11_51217 = c.fn->held_()[5]; const Value TOP17_51221 = c.fn->held_()[6]; const Value bodyOf3_51211 = c.fn->held_()[7]; const Value clamp64_51201 = c.fn->held_()[8]; const Value U2_51210 = c.fn->held_()[9];  Value p_51663 = c[0]; Value S44_51664 = c[1]; Value D11_51665 = c[2]; Value v_51666 = c[3]; 
Value t_51667 = get(v_51666, NM(174), SITE(66483)); Value N8_51668 = TX(5819); Value d_51669 = construct(global(NM(768), SITE(66484)), nullptr, uint32_t(0));
(void)({ const Value t100723 = listed({({ const Value t100720[] = {t_51667}; call(water5_51204, undefined, t100720, uint32_t(1)); }), ({ const Value t100721[] = {t_51667}; call(oilP2_51202, undefined, t100721, uint32_t(1)); }), ({ const Value t100722[] = {t_51667, D11_51665}; call(fuel2_51205, undefined, t100722, uint32_t(2)); }), Value((truthy(get(t_51667, NM(2532), SITE(66486))) ? 0.56 : (truthy(get(v_51666, NM(220), SITE(66485))) ? 0.36 : 0.5)))}); ({ const Value t100724[] = {Value(function(w7216, "", 2, {p_51663, N8_51668, self}, 2))}; invoke(t100723, NM(21), SITE(66487), t100724, uint32_t(1)); }); });
double h4_51670 = ({ double t100727 = Jmod(num(({ const Value t100725 = d_51669; invoke(t100725, NM(1381), SITE(66488), nullptr, uint32_t(0)); })), 12.0); (t100727 + (num(({ const Value t100726 = d_51669; invoke(t100726, NM(1382), SITE(66489), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51671 = ({ const Value t100728 = d_51669; invoke(t100728, NM(1382), SITE(66490), nullptr, uint32_t(0)); });
(void)({ const Value t100729 = p_51663; ({ const Value t100730[] = {Value(70.0), Value(6.0), Value((((h4_51670 / 12.0) * num(TAU90_51209)) - (M_PI / 2.0))), TX(5537), Value(8.4), Value(2.0), N8_51668, Value(0.0)}; invoke(t100729, NM(1512), SITE(66491), t100730, uint32_t(8)); }); });
(void)({ const Value t100731 = p_51663; ({ const Value t100732[] = {Value(70.0), Value(6.0), Value((((num(m3_51671) / 60.0) * num(TAU90_51209)) - (M_PI / 2.0))), TX(5537), Value(12.6), Value(1.6), N8_51668, Value(0.0)}; invoke(t100731, NM(1512), SITE(66492), t100732, uint32_t(8)); }); });
(void)f7148(p_51663, get(v_51666, NM(1110), SITE(66493)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT11_51217);
(void)({ Value t100735 = get(v_51666, NM(38), SITE(66494)); f7148(p_51663, t100735, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t100733 = v_51666; ({ const Value t100734[] = {TX(5515), TX(5536)}; invoke(t100733, NM(190), SITE(66495), t100734, uint32_t(2)); }); }), undefined, SOFT11_51217); });
for (Walk t100736(listed({listed({Value((-70.0)), ({ const Value t100738[] = {Value(((-130.0) + (260.0 * num(f7153(v_51666, f7149(D11_51665, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t100738, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t100739 = p_51663; ({ const Value t100740[] = {S44_51664, get(v_51666, NM(0), SITE(66496))}; invoke(t100739, NM(1502), SITE(66497), t100740, uint32_t(2)); }); })})})); t100736.next();) { const Value t100737 = listOf(t100736.now()); Value X_51674 = element(t100737, 0.0); Value w_51675 = element(t100737, 1.0);
{
(void)({ const Value t100741 = p_51663; ({ const Value t100742[] = {X_51674, Value((-30.0)), w_51675, TX(5613), Value(54.0), Value(3.4), N8_51668, Value(10.0)}; invoke(t100741, NM(1512), SITE(66498), t100742, uint32_t(8)); }); });
(void)({ const Value t100743 = p_51663; ({ const Value t100744[] = {X_51674, Value((-30.0)), Value(7.4), TX(5820)}; invoke(t100743, NM(349), SITE(66499), t100744, uint32_t(4)); }); });
(void)({ const Value t100745 = p_51663; ({ const Value t100746[] = {X_51674, Value((-30.0)), Value(3.0), TX(5821)}; invoke(t100745, NM(349), SITE(66500), t100746, uint32_t(4)); }); });
}
}
return undefined;
}
// function 3281
Value w7297(const Call& c) { (void)c;   const Value clk2_51199 = c.fn->held_()[0]; const Value p_52260 = c.fn->held_()[1]; const Value W9_52263 = c.fn->held_()[2];  const Value t102203 = listOf(c[0]); Value X_52269 = element(t102203, 0.0); Value y_52270 = element(t102203, 1.0); Value d_52271 = element(t102203, 2.0); Value a2_52272 = element(t102203, 3.0); Value b_52273 = element(t102203, 4.0); Value i_52274 = c[1]; 
{ double k_52275 = 0.0;
for (; (k_52275 <= 4.0); (k_52275 = (k_52275 + 1.0))) {
{
Value w_52276 = ({ const Value t102205[] = {Value((num(d_52271) * ((-52.0) + (20.0 * k_52275))))}; call(clk2_51199, undefined, t102205, uint32_t(1)); }); double c2_52277 = std::cos(num(w_52276)); double s2_52278 = std::sin(num(w_52276));
(void)({ const Value t102206 = p_52260; ({ const Value t102207[] = {((truthy(i_52274) ? (k_52275 == 4.0) : (k_52275 == 0.0)) ? TX(5839) : W9_52263), Value((truthy(Jmod(k_52275, 2.0)) ? 1.0 : 2.0)), add(X_52269, Value((c2_52277 * 20.5))), add(y_52270, Value((s2_52278 * 20.5))), add(X_52269, Value((c2_52277 * 15.8))), add(y_52270, Value((s2_52278 * 15.8)))}; invoke(t102206, NM(49), SITE(67342), t102207, uint32_t(6)); }); });
}
} }
(void)({ const Value t102208 = p_52260; ({ const Value t102209[] = {a2_52272, Value((num(X_52269) - (num(d_52271) * 11.0))), add(y_52270, Value(6.0)), Value(6.4), W9_52263, made(SHAPE(185), {Value(5.0)})}; invoke(t102208, NM(440), SITE(67343), t102209, uint32_t(6)); }); });
(void)({ const Value t102210 = p_52260; ({ const Value t102211[] = {b_52273, add(X_52269, Value((num(d_52271) * 11.0))), add(y_52270, Value(6.0)), Value(6.4), W9_52263, made(SHAPE(185), {Value(5.0)})}; invoke(t102210, NM(440), SITE(67344), t102211, uint32_t(6)); }); });
return undefined;
}
// live 3560
Value w7327(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51205 = c.fn->held_()[0]; const Value water5_51204 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value clamp64_51201 = c.fn->held_()[3]; const Value SANS3_51213 = c.fn->held_()[4]; const Value SOFT11_51217 = c.fn->held_()[5]; const Value U2_51210 = c.fn->held_()[6];  Value p_52476 = c[0]; Value S44_52477 = c[1]; Value D11_52478 = c[2]; Value v_52479 = c[3]; 
Value t_52480 = get(v_52479, NM(174), SITE(67584)); Value N8_52481 = TX(6106); Value hub2_52482 = TX(1913);
(void)({ const Value t102620 = listed({({ const Value t102618[] = {t_52480, D11_52478}; call(fuel2_51205, undefined, t102618, uint32_t(2)); }), ({ const Value t102619[] = {t_52480}; call(water5_51204, undefined, t102619, uint32_t(1)); })}); ({ const Value t102621[] = {Value(function(w7328, "", 2, {p_52476, clk2_51199, clamp64_51201, N8_52481, hub2_52482, self}, 2))}; invoke(t102620, NM(21), SITE(67585), t102621, uint32_t(1)); }); });
(void)({ const Value t102627 = listed({listed({TX(5833), ({ const Value t102622 = get(v_52479, NM(220), SITE(67586)); !truthy(t102622) ? t102622 : Value(!truthy(get(t_52480, NM(2532), SITE(67587)))); })}), listed({TX(5833), ({ const Value t102625 = ({ const Value t102623 = get(v_52479, NM(220), SITE(67588)); !truthy(t102623) ? t102623 : get(t_52480, NM(2532), SITE(67589)); }); !truthy(t102625) ? t102625 : Value(less(({ const Value t102624 = get(t_52480, NM(2695), SITE(67590)); truthy(t102624) ? t102624 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102626 = get(v_52479, NM(220), SITE(67591)); !truthy(t102626) ? t102626 : Value(!!truthy(get(t_52480, NM(2696), SITE(67592)))); })}), listed({TX(5833), Value(!!truthy(get(t_52480, NM(1512), SITE(67593))))})}); ({ const Value t102628[] = {Value(function(w7329, "", 2, {p_52476}, 2))}; invoke(t102627, NM(21), SITE(67594), t102628, uint32_t(1)); }); });
(void)f7148(p_52476, get(v_52479, NM(1110), SITE(67595)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT11_51217);
(void)({ const Value t102629 = p_52476; ({ const Value t102630[] = {get(v_52479, NM(38), SITE(67596)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t102631 = v_52479; ({ const Value t102632[] = {TX(6102), TX(5844)}; invoke(t102631, NM(190), SITE(67597), t102632, uint32_t(2)); }); }), ({ Obj* t102633 = object(2); copyInto(t102633, SANS3_51213); t102633->put(NM(1960), Value(14.0)); Value{t102633}; })}; invoke(t102629, NM(2732), SITE(67598), t102630, uint32_t(6)); }); });
for (Walk t102634(listed({listed({Value((-62.0)), ({ const Value t102636[] = {Value(((-110.0) + (220.0 * num(f7153(v_52479, Value(240.0), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t102636, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t102637 = p_52476; ({ const Value t102638[] = {S44_52477, get(v_52479, NM(0), SITE(67599))}; invoke(t102637, NM(1502), SITE(67600), t102638, uint32_t(2)); }); })})})); t102634.next();) { const Value t102635 = listOf(t102634.now()); Value X_52491 = element(t102635, 0.0); Value w_52492 = element(t102635, 1.0);
{
(void)({ const Value t102639 = p_52476; ({ const Value t102640[] = {X_52491, Value(14.0), w_52492, TX(5566), Value(52.0), Value(2.6), N8_52481, Value(0.0)}; invoke(t102639, NM(1512), SITE(67601), t102640, uint32_t(8)); }); });
(void)({ const Value t102641 = p_52476; ({ const Value t102642[] = {X_52491, Value(14.0), Value(10.5), hub2_52482}; invoke(t102641, NM(349), SITE(67602), t102642, uint32_t(4)); }); });
(void)({ const Value t102643 = p_52476; ({ const Value t102644[] = {X_52491, Value(14.0), Value(10.5), Value(0.8), TX(5720)}; invoke(t102643, NM(48), SITE(67603), t102644, uint32_t(5)); }); });
}
}
return undefined;
}
// hear 4417
Value w7357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52623 = c[0]; Value px3_52624 = c[1]; Value py2_52625 = c[2]; 
Value q2_52626 = get(self, NM(774), SITE(67794));
if (truthy(({ const Value t102971 = ({ const Value t102968 = q2_52626; !truthy(t102968) ? t102968 : Value(!equal(s2_52623, TX(2))); }); !truthy(t102971) ? t102971 : Value(({ double t102970 = ({ double t102969 = (num(px3_52624) - num(get(q2_52626, NM(7), SITE(67795)))); Jhypot(t102969, (num(py2_52625) - num(get(q2_52626, NM(8), SITE(67796))))); }); less(Value(t102970), get(q2_52626, NM(61), SITE(67797)), 0); })); }))) {
{
if (({ Value t102972 = Value(toStr(s2_52623)); equal(t102972, get(q2_52626, NM(1110), SITE(67798))); })) {
(void)({ const double t102973 = 1.0; set(q2_52626, NM(2749), Value(t102973), SITE(67799)); t102973; });
}
if (({ Value t102974 = Value(toStr(s2_52623)); equal(t102974, get(q2_52626, NM(38), SITE(67800))); })) {
(void)({ const double t102975 = 1.0; set(q2_52626, NM(2750), Value(t102975), SITE(67801)); t102975; });
}
}
}
return undefined;
}
// rect 4643
Value w7376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52797 = c[0]; Value t_52798 = c[1]; Value w_52799 = c[2]; Value h4_52800 = c[3]; Value c2_52801 = c[4]; 
(void)({ const Value t103267 = c2_52801; set(get(self, NM(7), SITE(68000)), NM(27), t103267, SITE(68001)); t103267; });
(void)({ const Value t103268 = get(self, NM(7), SITE(68002)); ({ const Value t103269[] = {l_52797, t_52798, w_52799, h4_52800}; invoke(t103268, NM(46), SITE(68003), t103269, uint32_t(4)); }); });
return undefined;
}
// weave 4752
Value w7393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52884 = c[0]; Value t_52885 = c[1]; Value w_52886 = c[2]; Value h4_52887 = c[3]; Value t103376 = c[4]; if (t103376.undef()) t103376 = Value(4.0); Value k_52888 = t103376; 
Value x_52889 = get(self, NM(7), SITE(68077));
(void)({ const Value t103377 = x_52889; invoke(t103377, NM(35), SITE(68078), nullptr, uint32_t(0)); });
(void)({ const Value t103378 = x_52889; invoke(t103378, NM(121), SITE(68079), nullptr, uint32_t(0)); });
(void)({ const Value t103379 = self; ({ const Value t103380[] = {l_52884, t_52885, w_52886, h4_52887, TX(676)}; invoke(t103379, NM(120), SITE(68080), t103380, uint32_t(5)); }); });
{ double j_52890 = 0.0;
for (; less(Value((j_52890 * num(k_52888))), h4_52887, 0); (j_52890 = (j_52890 + 1.0))) {
{ double i_52891 = double(i32(j_52890) & i32(1.0));
for (; less(Value((i_52891 * num(k_52888))), w_52886, 0); (void)(i_52891 = (i_52891 + 2.0))) {
(void)({ const Value t103383 = self; ({ const Value t103384[] = {add(l_52884, Value((i_52891 * num(k_52888)))), add(t_52885, Value((j_52890 * num(k_52888)))), k_52888, k_52888, (truthy(double(i32(j_52890) & i32(2.0))) ? TX(6097) : TX(6156))}; invoke(t103383, NM(120), SITE(68081), t103384, uint32_t(5)); }); });
} }
} }
(void)({ const Value t103385 = x_52889; invoke(t103385, NM(40), SITE(68082), nullptr, uint32_t(0)); });
return undefined;
}
// box 4956
Value w7421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53049 = c[0]; Value t_53050 = c[1]; Value w_53051 = c[2]; Value h4_53052 = c[3]; Value r4_53053 = c[4]; Value c2_53054 = c[5]; Value e_53055 = c[6]; Value ew_53056 = c[7]; 
if (truthy(({ const Value t103709 = get(self, NM(36), SITE(68301)); !truthy(t103709) ? t103709 : ({ const Value t103707 = self; ({ const Value t103708[] = {add(l_53049, Value((num(w_53051) / 2.0))), add(t_53050, Value((num(h4_53052) / 2.0)))}; invoke(t103707, NM(159), SITE(68302), t103708, uint32_t(2)); }); }); }))) {
(void)({ const Value t103710[] = {l_53049, t_53050, w_53051, h4_53052, r4_53053, c2_53054, e_53055, ew_53056}; call(superGet(HOMECLASS, NM(476), false, self), self, t103710, uint32_t(8)); });
} else {
if (truthy(({ const Value t103711 = c2_53054; !truthy(t103711) ? t103711 : Value(equal(get(self, NM(931), SITE(68303)), c2_53054)); }))) {
(void)({ const Value t103712[] = {l_53049, t_53050, w_53051, h4_53052, r4_53053, ({ const Value t103716 = get(self, NM(116), SITE(68304)); truthy(t103716) ? t103716 : ({ const Value t103713[] = {({ const Value t103714[] = {TX(5757), ({ const Value t103715 = get(self, NM(126), SITE(68305)); truthy(t103715) ? t103715 : TX(6163); }), Value(0.5)}; call(G.toward_152, undefined, t103714, uint32_t(3)); }), TX(365), Value(0.25)}; call(G.toward_152, undefined, t103713, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(476), false, self), self, t103712, uint32_t(6)); });
} else {
if (truthy(({ const Value t103724 = ({ const Value t103717 = c2_53054; !truthy(t103717) ? t103717 : Value(equal(get(self, NM(2757), SITE(68306)), c2_53054)); }); truthy(t103724) ? t103724 : ({ const bool t103723 = equal(Value(kindOf(c2_53054)), TX(523)); !t103723 ? Value(t103723) : ({ const Value t103722 = ({ const Value t103718 = self; ({ const Value t103719[] = {c2_53054}; invoke(t103718, NM(1744), SITE(68307), t103719, uint32_t(1)); }); }); truthy(t103722) ? t103722 : Value((less(get(({ const Value t103720[] = {c2_53054}; call(G.hue_149, undefined, t103720, uint32_t(1)); }), NM(103), SITE(68308)), Value(0.6), 1) && less(get(({ const Value t103721[] = {c2_53054}; call(G.hue_149, undefined, t103721, uint32_t(1)); }), NM(117), SITE(68309)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t103725[] = {l_53049, t_53050, w_53051, h4_53052, r4_53053, c2_53054}; call(superGet(HOMECLASS, NM(476), false, self), self, t103725, uint32_t(6)); });
} else {
{
(void)({ const Value t103726 = get(self, NM(7), SITE(68310)); invoke(t103726, NM(119), SITE(68311), nullptr, uint32_t(0)); });
(void)({ const Value t103727 = get(self, NM(7), SITE(68312)); ({ const Value t103728[] = {l_53049, t_53050, w_53051, h4_53052}; invoke(t103727, NM(120), SITE(68313), t103728, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// ink 7225
Value w7636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54098 = c[0]; Value D11_54099 = c[1]; Value S44_54100 = c[2]; Value L5_54101 = c[3]; Value n3_54102 = c[4]; Value f3_54103 = c[5]; Value face7_54104 = c[6]; 
Value s2_54105 = get(self, NM(103), SITE(70703)); Value b_54106 = ({ const Value t107064 = self; Value t107063 = get(t107064, NM(66), SITE(70704)); if (!truthy(t107063)) { t107063 = ({ const Value t107065 = global(NM(5), SITE(70706)); ({ const Value t107066[] = {TX(19)}; invoke(t107065, NM(41), SITE(70707), t107066, uint32_t(1)); }); }); set(t107064, NM(66), t107063, SITE(70705)); } t107063; });
if (!truthy(get(self, NM(2769), SITE(70708)))) {
{
(void)({ const bool t107067 = true; set(self, NM(2769), Value(t107067), SITE(70709)); t107067; });
(void)({ const Value t107068 = get(get(s2_54105, NM(605), SITE(70710)), NM(29), SITE(70711)); set(b_54106, NM(29), t107068, SITE(70712)); t107068; });
(void)({ const Value t107069 = get(get(s2_54105, NM(605), SITE(70713)), NM(42), SITE(70714)); set(b_54106, NM(42), t107069, SITE(70715)); t107069; });
Value c2_54107 = ({ const Value t107070 = b_54106; ({ const Value t107071[] = {TX(20)}; invoke(t107070, NM(43), SITE(70716), t107071, uint32_t(1)); }); });
(void)({ const Value t107072 = c2_54107; invoke(t107072, NM(35), SITE(70717), nullptr, uint32_t(0)); });
(void)({ const Value t107073 = c2_54107; ({ const Value t107074[] = {get(s2_54105, NM(550), SITE(70718)), Value(0.0), Value(0.0), get(s2_54105, NM(550), SITE(70719)), Value(0.0), Value(0.0)}; invoke(t107073, NM(118), SITE(70720), t107074, uint32_t(6)); }); });
(void)({ const Value t107075 = c2_54107; ({ const Value t107076[] = {Value(0.0), Value(0.0), get(s2_54105, NM(4), SITE(70721)), get(s2_54105, NM(140), SITE(70722))}; invoke(t107075, NM(1927), SITE(70723), t107076, uint32_t(4)); }); });
(void)({ const Value t107077 = self; ({ const Value t107078[] = {c2_54107, L5_54101, Value(function(w7637, "", 1, {n3_54102, c2_54107, s2_54105, face7_54104, D11_54099, S44_54100, self}, 2))}; invoke(t107077, NM(1170), SITE(70724), t107078, uint32_t(3)); }); });
(void)({ const Value t107079 = c2_54107; invoke(t107079, NM(40), SITE(70725), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107080 = f3_54103; set(x_54098, NM(30), t107080, SITE(70726)); t107080; });
(void)({ const Value t107081 = x_54098; ({ const Value t107082[] = {b_54106, Value(0.0), Value(0.0), get(s2_54105, NM(4), SITE(70727)), get(s2_54105, NM(140), SITE(70728))}; invoke(t107081, NM(47), SITE(70729), t107082, uint32_t(5)); }); });
(void)({ const double t107083 = 1.0; set(x_54098, NM(30), Value(t107083), SITE(70730)); t107083; });
return undefined;
}
// tints 8267
Value w7761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t108150 = get(self, NM(207), SITE(71754)); ({ const Value t108151[] = {Value(function(w7762, "", 1, {}, 2))}; invoke(t108150, NM(16), SITE(71755), t108151, uint32_t(1)); }); });
}
// clear 8602
Value w7797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t108727 = Value(array()); set(self, NM(1421), t108727, SITE(72325)); t108727; });
(void)({ const Value t108728 = Value(array()); set(self, NM(484), t108728, SITE(72326)); t108728; });
(void)({ const Value t108729 = Value(object()); set(self, NM(798), t108729, SITE(72327)); t108729; });
(void)({ const Value t108730 = Value(array()); set(self, NM(1154), t108730, SITE(72328)); t108730; });
(void)({ const Value t108731 = Value(array()); set(self, NM(2795), t108731, SITE(72329)); t108731; });
(void)({ const double t108732 = 0.0; set(self, NM(1499), Value(t108732), SITE(72330)); t108732; });
(void)({ const double t108733 = 0.0; set(self, NM(1567), Value(t108733), SITE(72331)); t108733; });
(void)({ const double t108734 = 0.0; set(self, NM(145), Value(t108734), SITE(72332)); t108734; });
(void)({ const double t108735 = 0.0; set(self, NM(2796), Value(t108735), SITE(72333)); t108735; });
(void)({ const Value t108736 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(123), t108736, SITE(72334)); t108736; });
(void)({ const Value t108737 = null; set(self, NM(2797), t108737, SITE(72335)); t108737; });
return undefined;
}
// massOf 9391
Value w7877(const Call& c) { (void)c;     Value l_55128 = c[0]; 
return ({ const Value t109437 = l_55128; Value t109436 = get(t109437, NM(2518), SITE(72893)); if (!truthy(t109436)) { t109436 = ({ const Value t109438 = l_55128; ({ const Value t109439[] = {Value(function(w7878, "", 2, {}, 2))}; invoke(t109438, NM(206), SITE(72895), t109439, uint32_t(1)); }); }); set(t109437, NM(2518), t109436, SITE(72894)); } t109436; });
}
// known 9565
Value w7888(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55162 = c[0]; 
if (truthy(get(land2_55162, NM(2855), SITE(72917)))) {
return undefined;
}
(void)({ const bool t109476 = true; set(land2_55162, NM(2855), Value(t109476), SITE(72918)); t109476; });
for (Walk t109477(({ const Value t109479 = global(NM(50), SITE(72919)); ({ const Value t109480[] = {({ const Value t109482 = ({ Value t109481 = G.TOWNS_304; element(t109481, get(land2_55162, NM(80), SITE(72920))); }); truthy(t109482) ? t109482 : Value(object()); })}; invoke(t109479, NM(71), SITE(72921), t109480, uint32_t(1)); }); })); t109477.next();) { const Value t109478 = listOf(t109477.now()); Value id_55163 = element(t109478, 0.0); Value q2_55164 = element(t109478, 1.0);
{
Value R6_55165 = ({ Value t109484; t109484 = ({ const Value t109485 = get(land2_55162, NM(675), SITE(72922)); if (t109485.none()) goto L109483; element(t109485, id_55163); }); L109483: t109484; });
if (!truthy(R6_55165)) {
continue;
}
(void)({ const Value t109487 = R6_55165; Value t109486 = get(t109487, NM(98), SITE(72923)); if (t109486.none()) { t109486 = get(q2_55164, NM(98), SITE(72925)); set(t109487, NM(98), t109486, SITE(72924)); } t109486; });
if (truthy(({ const Value t109488 = get(q2_55164, NM(2856), SITE(72926)); !truthy(t109488) ? t109488 : Value(!truthy(get(R6_55165, NM(691), SITE(72927)))); }))) {
(void)({ const Value t109490 = R6_55165; Value t109489 = get(t109490, NM(2856), SITE(72928)); if (t109489.none()) { t109489 = get(q2_55164, NM(2856), SITE(72930)); set(t109490, NM(2856), t109489, SITE(72929)); } t109489; });
}
}
}
return undefined;
}
// step 10279
Value w7946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55587 = c[0]; Value t110307 = c[1]; if (t110307.undef()) t110307 = Value(object()); const Value t110308 = t110307; needObject(t110308); Value t110309 = get(t110308, NM(489), SITE(73596)); if (t110309.undef()) t110309 = Value(0.0); Value rain2_55588 = t110309; Value t110310 = get(t110308, NM(561), SITE(73597)); if (t110310.undef()) t110310 = Value(0.0); Value snow2_55589 = t110310; Value t110311 = get(t110308, NM(449), SITE(73598)); if (t110311.undef()) t110311 = Value(true); Value power2_55590 = t110311; Value t110312 = get(t110308, NM(296), SITE(73599)); if (t110312.undef()) t110312 = Value(0.0); Value v_55591 = t110312; Value t110313 = get(t110308, NM(746), SITE(73600)); if (t110313.undef()) t110313 = Value(1.0); Value pace5_55592 = t110313; Value t110314 = c[2]; if (t110314.undef()) t110314 = null; Value send2_55593 = t110314; 
(void)(dt_55587 = Value(Jmin(0.1, num(dt_55587))));
Value fall3_55594 = ({ const Value t110315[] = {({ double t110316 = (num(add(rain2_55588, Value((0.55 * num(snow2_55589))))) * (0.8 + (Jmin(40.0, std::fabs(num(v_55591))) / 60.0))); add(Value(t110316), get(self, NM(1800), SITE(73601))); })}; call(G.clamp4_264, undefined, t110315, uint32_t(1)); });
(void)({ const double t110318 = Jmax(0.0, ({ Value t110317 = get(self, NM(1800), SITE(73602)); (num(t110317) - (num(dt_55587) * 0.9)); })); set(self, NM(1800), Value(t110318), SITE(73603)); t110318; });
(void)({ const Value t110319 = self; const Value t110321 = get(t110319, NM(754), SITE(73604)); const Value t110322 = add(t110321, Value(({ double t110324 = (num(fall3_55594) - num(get(self, NM(754), SITE(73605)))); (t110324 * (1.0 - std::exp(({ double t110323 = (-num(dt_55587)); (t110323 / (less(fall3_55594, get(self, NM(754), SITE(73606)), 1) ? 0.8 : 4.0)); })))); }))); set(t110319, NM(754), t110322, SITE(73607)); t110322; });
if ((less(get(self, NM(754), SITE(73608)), Value(0.002), 0) && !truthy(fall3_55594))) {
(void)({ const double t110325 = 0.0; set(self, NM(754), Value(t110325), SITE(73609)); t110325; });
}
(void)({ const Value t110330 = (truthy(({ const Value t110329 = ({ const bool t110327 = less(get(self, NM(754), SITE(73611)), Value(0.03), 1); t110327 ? Value(t110327) : get(self, NM(1127), SITE(73612)); }); truthy(t110329) ? t110329 : Value(({ Value t110328 = get(self, NM(1221), SITE(73613)); !equal(t110328, Value((truthy(get(self, NM(1891), SITE(73614))) ? G.OFF_357 : 0.0))); })); })) ? Value(0.0) : ({ Value t110326 = get(self, NM(446), SITE(73610)); add(t110326, dt_55587); })); set(self, NM(446), t110330, SITE(73615)); t110330; });
if (truthy(({ const bool t110335 = less(({ const Value t110331 = self; const Value t110333 = get(t110331, NM(2236), SITE(73616)); const Value t110334 = add(t110333, dt_55587); set(t110331, NM(2236), t110334, SITE(73617)); t110334; }), Value(3.0), 1); !t110335 ? Value(t110335) : send2_55593; }))) {
{
(void)({ const double t110336 = 0.0; set(self, NM(2236), Value(t110336), SITE(73618)); t110336; });
(void)({ const Value t110337[] = {Value(137.0), Value(num(({ const Value t110338 = get(self, NM(754), SITE(73619)); ({ const Value t110339[] = {Value(2.0)}; invoke(t110338, NM(437), SITE(73620), t110339, uint32_t(1)); }); })))}; call(send2_55593, undefined, t110337, uint32_t(2)); });
(void)({ const Value t110340[] = {Value(136.0), Value(0.0)}; call(send2_55593, undefined, t110340, uint32_t(2)); });
}
}
if (!truthy(get(self, NM(1127), SITE(73621)))) {
{
Value m3_55595 = get(self, NM(1221), SITE(73622)); Value w_55596 = get(self, NM(754), SITE(73623));
if (less(get(self, NM(723), SITE(73624)), Value(0.0), 1)) {
(void)({ const Value t110341 = self; const Value t110343 = get(t110341, NM(723), SITE(73625)); const double t110344 = (num(t110343) - num(dt_55587)); set(t110341, NM(723), Value(t110344), SITE(73626)); t110344; });
}
if ((((!truthy(power2_55590) || equal(m3_55595, Value(G.OFF_357))) || less(get(self, NM(723), SITE(73627)), Value(0.0), 1)) || (equal(m3_55595, Value(0.0)) && less(w_55596, Value(0.03), 0)))) {
return undefined;
}
(void)({ const double t110345 = (num(((equal(m3_55595, Value(3.0)) || (equal(m3_55595, Value(0.0)) && less(w_55596, Value(0.7), 1))) ? element(G.WAY_358, 3.0) : element(G.WAY_358, 2.0))) * num(pace5_55592)); set(self, NM(474), Value(t110345), SITE(73628)); t110345; });
(void)({ const double t110346 = 1.0; set(self, NM(1127), Value(t110346), SITE(73629)); t110346; });
(void)({ const double t110347 = 0.0; set(self, NM(174), Value(t110347), SITE(73630)); t110347; });
({ const Value t110348 = self; const Value t110350 = get(t110348, NM(2866), SITE(73631)); const double t110351 = (num(t110350) + 1.0); set(t110348, NM(2866), Value(t110351), SITE(73632)); t110351; });
if (truthy(send2_55593)) {
{
(void)({ const double t110352 = 0.0; set(self, NM(2236), Value(t110352), SITE(73633)); t110352; });
(void)({ const Value t110353[] = {Value(137.0), Value(num(({ const Value t110354 = w_55596; ({ const Value t110355[] = {Value(2.0)}; invoke(t110354, NM(437), SITE(73634), t110355, uint32_t(1)); }); })))}; call(send2_55593, undefined, t110353, uint32_t(2)); });
(void)({ const Value t110356[] = {Value(136.0), Value(num(({ const Value t110357 = get(self, NM(474), SITE(73635)); ({ const Value t110358[] = {Value(3.0)}; invoke(t110357, NM(437), SITE(73636), t110358, uint32_t(1)); }); })))}; call(send2_55593, undefined, t110356, uint32_t(2)); });
}
}
}
}
(void)({ const Value t110359 = self; const Value t110361 = get(t110359, NM(174), SITE(73637)); const Value t110362 = add(t110361, Value(({ Value t110363 = dt_55587; (num(t110363) / num(get(self, NM(474), SITE(73638)))); }))); set(t110359, NM(174), t110362, SITE(73639)); t110362; });
if (less(get(self, NM(174), SITE(73640)), Value(2.0), 3)) {
{
Value m3_55597 = get(self, NM(1221), SITE(73641)); Value w_55598 = get(self, NM(754), SITE(73642));
(void)({ const double t110364 = 0.0; set(self, NM(81), Value(t110364), SITE(73643)); t110364; });
(void)({ const double t110365 = 0.0; set(self, NM(174), Value(t110365), SITE(73644)); t110365; });
(void)({ const double t110366 = 0.0; set(self, NM(1127), Value(t110366), SITE(73645)); t110366; });
(void)({ const bool t110367 = false; set(self, NM(158), Value(t110367), SITE(73646)); t110367; });
(void)({ const double t110368 = (equal(m3_55597, Value(1.0)) ? G.REST_359 : ((equal(m3_55597, Value(0.0)) && less(w_55598, Value(0.3), 0)) ? (0.6 + (20.0 * (0.3 - num(w_55598)))) : 0.0)); set(self, NM(723), Value(t110368), SITE(73647)); t110368; });
return undefined;
}
}
(void)({ const bool t110369 = less(get(self, NM(174), SITE(73648)), Value(1.0), 1); set(self, NM(158), Value(t110369), SITE(73649)); t110369; });
(void)({ const double t110370 = (0.5 - (0.5 * std::cos((num(get(self, NM(174), SITE(73650))) * M_PI)))); set(self, NM(81), Value(t110370), SITE(73651)); t110370; });
return undefined;
}
// draw 10575
Value w7967(const Call& c) { (void)c;     Value x_55732 = c[0]; Value w_55733 = c[1]; Value h4_55734 = c[2]; 
Value g_55735 = ({ const Value t110601 = x_55732; ({ const Value t110602[] = {Value(0.0), h4_55734, w_55733, Value(0.0)}; invoke(t110601, NM(301), SITE(73770), t110602, uint32_t(4)); }); });
{ double i_55736 = 0.0;
for (; (i_55736 <= 12.0); (i_55736 = (i_55736 + 1.0))) {
(void)({ const Value t110604 = g_55735; ({ const Value t110605[] = {Value((i_55736 / 12.0)), glue({TX(6895), Value((i_55736 * 30.0)), TX(6900)})}; invoke(t110604, NM(45), SITE(73771), t110605, uint32_t(2)); }); });
} }
(void)({ const Value t110606 = g_55735; set(x_55732, NM(27), t110606, SITE(73772)); t110606; });
(void)({ const Value t110607 = x_55732; ({ const Value t110608[] = {Value(0.0), Value(0.0), w_55733, h4_55734}; invoke(t110607, NM(46), SITE(73773), t110608, uint32_t(4)); }); });
return undefined;
}
// hauls 10656
Value w7986(const Call& c) { Globals& G = *now_; (void)c;     Value id_55781 = c[0]; 
Value l_55782 = ({ const Value t110668[] = {id_55781}; call(G.loadOf_391, undefined, t110668, uint32_t(1)); });
return (equal(l_55782, TX(93)) ? (less(({ const Value t110669[] = {id_55781, Value(7.0), Value(91.0)}; call(G.hash_268, undefined, t110669, uint32_t(3)); }), Value(0.5), 0) ? TX(93) : TX(94)) : l_55782);
}
// nose 15879
Value w8411(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56997 = c[0]; 
(void)({ const Value t116083[] = {P15_56997, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_569, undefined, t116083, uint32_t(5)); });
(void)({ Value t116084 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f115(P15_56997, t116084, made(SHAPE(11), {Value(0.0), Value(3.6)})); });
Value d_56998 = ({ const Value t116085[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan_447, undefined, t116085, uint32_t(5)); });
(void)({ const Value t116086 = P15_56997; ({ const Value t116087[] = {d_56998, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116086, NM(116), SITE(75487), t116087, uint32_t(2)); }); });
(void)({ const Value t116088[] = {P15_56997, TX(117), ({ const Value t116089[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx3_445, undefined, t116089, uint32_t(5)); })}; call(G.strip_564, undefined, t116088, uint32_t(3)); });
(void)({ const Value t116090[] = {P15_56997, TX(143), ({ const Value t116091[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx3_445, undefined, t116091, uint32_t(5)); })}; call(G.strip_564, undefined, t116090, uint32_t(3)); });
(void)({ const Value t116092[] = {P15_56997, Value(66.0), Value(96.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7233, undefined, t116092, uint32_t(6)); });
(void)({ const Value t116093 = P15_56997; ({ const Value t116094[] = {({ const Value t116095[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx3_445, undefined, t116095, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t116093, NM(116), SITE(75488), t116094, uint32_t(3)); }); });
(void)({ const Value t116096 = P15_56997; ({ const Value t116097[] = {({ const Value t116098[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx3_445, undefined, t116098, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t116096, NM(116), SITE(75489), t116097, uint32_t(3)); }); });
return undefined;
}
// draw 17657
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57403 = c[0]; 
(void)({ const Value t119402 = P15_57403; ({ const Value t119403[] = {({ const Value t119404[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring_579, undefined, t119404, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t119402, NM(117), SITE(76614), t119403, uint32_t(4)); }); });
(void)({ const Value t119405 = P15_57403; ({ const Value t119406[] = {({ const Value t119407[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring_579, undefined, t119407, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t119405, NM(117), SITE(76615), t119406, uint32_t(4)); }); });
(void)({ const Value t119408 = P15_57403; ({ const Value t119409[] = {({ const Value t119410[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring_579, undefined, t119410, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119408, NM(117), SITE(76616), t119409, uint32_t(4)); }); });
for (Walk t119411(listed({Value(30.0), Value(150.0), Value(270.0)})); t119411.next();) { Value a2_57404 = t119411.now();
{
double v_57405 = ((num(a2_57404) * M_PI) / 180.0); double c2_57406 = std::cos(v_57405); double t_57407 = std::sin(v_57405);
Value d_57409 = ({ const Value t119412[] = {glue({f8501(4.0, 2.9, c2_57406, t_57407), TX(67), f8501(18.6, 2.0, c2_57406, t_57407), TX(67), f8501(18.6, (-2.0), c2_57406, t_57407), TX(67), f8501(4.0, (-2.9), c2_57406, t_57407), TX(7611)})}; call(G.s_576, undefined, t119412, uint32_t(1)); });
(void)({ const Value t119413 = P15_57403; ({ const Value t119414[] = {d_57409, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119413, NM(116), SITE(76617), t119414, uint32_t(2)); }); });
(void)({ const Value t119415 = P15_57403; ({ const Value t119416[] = {d_57409, Value(0.3), TX(70), Value(0.6)}; invoke(t119415, NM(117), SITE(76618), t119416, uint32_t(4)); }); });
for (Walk t119417(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t119417.next();) { const Value t119418 = listOf(t119417.now()); Value r4_57412 = element(t119418, 0.0); Value o_57413 = element(t119418, 1.0);
(void)({ const Value t119419 = P15_57403; ({ const Value t119420[] = {({ const Value t119421[] = {Value((c2_57406 * num(r4_57412))), Value((t_57407 * num(r4_57412))), o_57413}; call(G.ring_579, undefined, t119421, uint32_t(3)); }), TX(70)}; invoke(t119419, NM(116), SITE(76619), t119420, uint32_t(2)); }); });
}
}
}
(void)({ const Value t119422 = P15_57403; ({ const Value t119423[] = {({ const Value t119424[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119424, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119422, NM(116), SITE(76620), t119423, uint32_t(2)); }); });
(void)({ const Value t119425 = P15_57403; ({ const Value t119426[] = {({ const Value t119427[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119427, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t119425, NM(117), SITE(76621), t119426, uint32_t(4)); }); });
{ double i_57414 = 0.0;
for (; (i_57414 < 6.0); (i_57414 = (i_57414 + 1.0))) {
(void)({ const Value t119429 = P15_57403; ({ const Value t119430[] = {({ const Value t119431[] = {Value((std::cos((i_57414 * 1.047)) * 4.4)), Value((std::sin((i_57414 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring_579, undefined, t119431, uint32_t(3)); }), TX(70)}; invoke(t119429, NM(116), SITE(76622), t119430, uint32_t(2)); }); });
} }
(void)({ const Value t119432 = P15_57403; ({ const Value t119433[] = {({ const Value t119434[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring_579, undefined, t119434, uint32_t(3)); }), TX(70)}; invoke(t119432, NM(116), SITE(76623), t119433, uint32_t(2)); }); });
(void)({ const Value t119435 = P15_57403; ({ const Value t119436[] = {({ const Value t119437[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring_579, undefined, t119437, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t119435, NM(117), SITE(76624), t119436, uint32_t(4)); }); });
return undefined;
}
// draw 18375
Value w8520(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57606 = c[0]; 
Value R6_57607 = ({ const Value t120788[] = {TX(8134)}; call(G.m_577, undefined, t120788, uint32_t(1)); });
(void)({ const Value t120789 = P15_57606; ({ const Value t120790[] = {R6_57607, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t120789, NM(117), SITE(77101), t120790, uint32_t(4)); }); });
(void)({ const Value t120791 = P15_57606; ({ const Value t120792[] = {R6_57607, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t120791, NM(117), SITE(77102), t120792, uint32_t(4)); }); });
(void)({ const Value t120793 = P15_57606; ({ const Value t120794[] = {({ const Value t120795[] = {TX(8135)}; call(G.s_576, undefined, t120795, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t120793, NM(117), SITE(77103), t120794, uint32_t(4)); }); });
(void)({ const Value t120796 = P15_57606; ({ const Value t120797[] = {({ const Value t120798[] = {TX(8136)}; call(G.s_576, undefined, t120798, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t120796, NM(117), SITE(77104), t120797, uint32_t(4)); }); });
(void)({ const Value t120799 = P15_57606; ({ const Value t120800[] = {({ const Value t120801[] = {TX(8137)}; call(G.s_576, undefined, t120801, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t120799, NM(117), SITE(77105), t120800, uint32_t(4)); }); });
(void)({ const Value t120802 = P15_57606; ({ const Value t120803[] = {({ const Value t120804[] = {TX(8138)}; call(G.s_576, undefined, t120804, uint32_t(1)); }), TX(70)}; invoke(t120802, NM(116), SITE(77106), t120803, uint32_t(2)); }); });
(void)({ const Value t120805 = P15_57606; ({ const Value t120806[] = {({ const Value t120807[] = {TX(8139)}; call(G.s_576, undefined, t120807, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t120805, NM(128), SITE(77107), t120806, uint32_t(4)); }); });
(void)({ const Value t120808 = P15_57606; ({ const Value t120809[] = {({ const Value t120810[] = {TX(8140)}; call(G.s_576, undefined, t120810, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t120808, NM(128), SITE(77108), t120809, uint32_t(4)); }); });
Value F6_57608 = ({ const Value t120811[] = {TX(8141)}; call(G.s_576, undefined, t120811, uint32_t(1)); });
(void)({ const Value t120812 = P15_57606; ({ const Value t120813[] = {F6_57608, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t120812, NM(116), SITE(77109), t120813, uint32_t(2)); }); });
(void)({ const Value t120814 = P15_57606; ({ const Value t120815[] = {F6_57608, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t120814, NM(127), SITE(77110), t120815, uint32_t(4)); }); });
(void)({ const Value t120816 = P15_57606; ({ const Value t120817[] = {F6_57608, Value(0.3), TX(70), Value(0.8)}; invoke(t120816, NM(117), SITE(77111), t120817, uint32_t(4)); }); });
(void)({ const Value t120818 = P15_57606; ({ const Value t120819[] = {({ const Value t120820[] = {TX(8142)}; call(G.s_576, undefined, t120820, uint32_t(1)); }), TX(70)}; invoke(t120818, NM(129), SITE(77112), t120819, uint32_t(2)); }); });
(void)({ const Value t120821 = P15_57606; ({ const Value t120822[] = {({ const Value t120823[] = {TX(8143)}; call(G.s_576, undefined, t120823, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t120821, NM(128), SITE(77113), t120822, uint32_t(4)); }); });
(void)({ const Value t120824 = P15_57606; ({ const Value t120825[] = {({ const Value t120826[] = {TX(8144)}; call(G.s_576, undefined, t120826, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120824, NM(129), SITE(77114), t120825, uint32_t(2)); }); });
(void)({ const Value t120827 = P15_57606; ({ const Value t120828[] = {({ const Value t120829[] = {TX(8144)}; call(G.s_576, undefined, t120829, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t120827, NM(128), SITE(77115), t120828, uint32_t(4)); }); });
Value A3_57609 = ({ const Value t120830[] = {TX(8145)}; call(G.m_577, undefined, t120830, uint32_t(1)); });
(void)({ const Value t120831 = P15_57606; ({ const Value t120832[] = {A3_57609, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t120831, NM(116), SITE(77116), t120832, uint32_t(2)); }); });
(void)({ const Value t120833 = P15_57606; ({ const Value t120834[] = {A3_57609, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t120833, NM(127), SITE(77117), t120834, uint32_t(4)); }); });
(void)({ const Value t120835 = P15_57606; ({ const Value t120836[] = {A3_57609, Value(0.35), TX(70), Value(0.8)}; invoke(t120835, NM(117), SITE(77118), t120836, uint32_t(4)); }); });
(void)({ const Value t120837 = P15_57606; ({ const Value t120838[] = {({ const Value t120839[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring_579, undefined, t120839, uint32_t(3)); }), TX(70)}; invoke(t120837, NM(116), SITE(77119), t120838, uint32_t(2)); }); });
(void)({ const Value t120840 = P15_57606; ({ const Value t120841[] = {({ const Value t120842[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring_579, undefined, t120842, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t120840, NM(116), SITE(77120), t120841, uint32_t(2)); }); });
(void)({ const Value t120843 = P15_57606; ({ const Value t120844[] = {({ const Value t120845[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t120845, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t120843, NM(116), SITE(77121), t120844, uint32_t(2)); }); });
(void)({ const Value t120846 = P15_57606; ({ const Value t120847[] = {({ const Value t120848[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t120848, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t120846, NM(117), SITE(77122), t120847, uint32_t(4)); }); });
(void)({ const Value t120849 = P15_57606; ({ const Value t120850[] = {({ const Value t120851[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t120851, uint32_t(3)); }), TX(70)}; invoke(t120849, NM(116), SITE(77123), t120850, uint32_t(2)); }); });
(void)({ const Value t120852 = P15_57606; ({ const Value t120853[] = {({ const Value t120854[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t120854, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t120852, NM(117), SITE(77124), t120853, uint32_t(4)); }); });
(void)({ const Value t120855 = P15_57606; ({ const Value t120856[] = {({ const Value t120857[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring_579, undefined, t120857, uint32_t(3)); }), TX(70)}; invoke(t120855, NM(116), SITE(77125), t120856, uint32_t(2)); }); });
(void)({ const Value t120858 = P15_57606; ({ const Value t120859[] = {({ const Value t120860[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring_579, undefined, t120860, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t120858, NM(117), SITE(77126), t120859, uint32_t(4)); }); });
(void)({ const Value t120861 = P15_57606; ({ const Value t120862[] = {TX(8146), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t120861, NM(117), SITE(77127), t120862, uint32_t(4)); }); });
(void)({ const Value t120863 = P15_57606; ({ const Value t120864[] = {({ const Value t120865[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box3_580, undefined, t120865, uint32_t(5)); }), TX(70)}; invoke(t120863, NM(116), SITE(77128), t120864, uint32_t(2)); }); });
(void)({ const Value t120866 = P15_57606; ({ const Value t120867[] = {TX(8147), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t120866, NM(117), SITE(77129), t120867, uint32_t(4)); }); });
return undefined;
}
// function 23380
Value w8625(const Call& c) { (void)c;   const Value q2_57915 = c.fn->held_()[0];  Value b_57922 = c[0]; Value i_57923 = c[1]; 
return Value(({ const double t121514 = Jpow(({ double t121513 = ({ Value t121511 = get(b_57922, NM(7), SITE(77486)); (num(t121511) - num(get(element(q2_57915, i_57923), NM(7), SITE(77487)))); }); Jhypot(t121513, ({ Value t121512 = get(b_57922, NM(8), SITE(77488)); (num(t121512) - num(get(element(q2_57915, i_57923), NM(8), SITE(77489)))); })); }), 0.7); truthy(t121514) ? t121514 : 0.000001; }));
}
// bodies 27532
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value i_58660 = c[0]; 
Value l_58661 = ({ const Value t126029 = G.standing_797; ({ const Value t126030[] = {i_58660}; invoke(t126029, NM(75), SITE(79113), t126030, uint32_t(1)); }); });
if (!truthy(l_58661)) {
(void)({ const Value t126031 = G.standing_797; ({ const Value t126032[] = {i_58660, (l_58661 = ({ const Value t126035 = ({ const Value t126033 = element(G.BARS_796, i_58660); ({ const Value t126034[] = {TX(2063)}; invoke(t126033, NM(20), SITE(79114), t126034, uint32_t(1)); }); }); ({ const Value t126036[] = {Value(function(w8810, "", 1, {}, 2))}; invoke(t126035, NM(16), SITE(79115), t126036, uint32_t(1)); }); }))}; invoke(t126031, NM(76), SITE(79116), t126032, uint32_t(2)); }); });
}
return l_58661;
}
// dash 29076
Value w8879(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58980 = c[0]; 
(void)({ const Value t127941 = P15_58980; ({ const Value t127942[] = {TX(9288), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t127941, NM(116), SITE(79842), t127942, uint32_t(2)); }); });
(void)({ const Value t127943 = P15_58980; ({ const Value t127944[] = {TX(9289), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t127943, NM(127), SITE(79843), t127944, uint32_t(4)); }); });
Value A3_58981 = TX(9290); Value M7_58982 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t127945 = P15_58980; ({ const Value t127946[] = {A3_58981, Value((-36.0)), Value((-18.0)), M7_58982}; invoke(t127945, NM(127), SITE(79844), t127946, uint32_t(4)); }); });
(void)({ const Value t127947 = P15_58980; ({ const Value t127948[] = {A3_58981, Value(0.6), TX(152), Value(0.8)}; invoke(t127947, NM(117), SITE(79845), t127948, uint32_t(4)); }); });
(void)({ const Value t127949[] = {P15_58980, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t127949, uint32_t(7)); });
(void)({ const Value t127950 = P15_58980; ({ const Value t127951[] = {TX(9291), Value((-35.0)), Value((-20.0)), M7_58982}; invoke(t127950, NM(127), SITE(79846), t127951, uint32_t(4)); }); });
(void)({ const Value t127952 = P15_58980; ({ const Value t127953[] = {TX(9292), Value(0.6), TX(152), Value(0.7)}; invoke(t127952, NM(117), SITE(79847), t127953, uint32_t(4)); }); });
(void)({ const Value t127954 = P15_58980; ({ const Value t127955[] = {TX(9293), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t127954, NM(116), SITE(79848), t127955, uint32_t(2)); }); });
(void)({ const Value t127956 = P15_58980; ({ const Value t127957[] = {TX(9294), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t127956, NM(116), SITE(79849), t127957, uint32_t(2)); }); });
(void)({ const Value t127958 = P15_58980; ({ const Value t127959[] = {TX(9295), Value(0.7), TX(152), Value(0.7)}; invoke(t127958, NM(117), SITE(79850), t127959, uint32_t(4)); }); });
(void)({ const Value t127960 = P15_58980; ({ const Value t127961[] = {({ const Value t127962[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box5_806, undefined, t127962, uint32_t(5)); }), TX(70)}; invoke(t127960, NM(116), SITE(79851), t127961, uint32_t(2)); }); });
(void)({ const Value t127963 = P15_58980; ({ const Value t127964[] = {({ const Value t127965[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t127965, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t127963, NM(116), SITE(79852), t127964, uint32_t(2)); }); });
for (Walk t127966(listed({Value(33.6), Value(48.4)})); t127966.next();) { Value x_58983 = t127966.now();
{
(void)({ const Value t127967 = P15_58980; ({ const Value t127968[] = {({ const Value t127969[] = {x_58983, Value((-35.6)), Value(1.7)}; call(G.ell_805, undefined, t127969, uint32_t(3)); }), TX(152)}; invoke(t127967, NM(116), SITE(79853), t127968, uint32_t(2)); }); });
(void)({ const Value t127970 = P15_58980; ({ const Value t127971[] = {({ const Value t127972[] = {x_58983, Value((-35.6)), Value(0.8)}; call(G.ell_805, undefined, t127972, uint32_t(3)); }), TX(129)}; invoke(t127970, NM(116), SITE(79854), t127971, uint32_t(2)); }); });
}
}
(void)({ const Value t127973 = P15_58980; ({ const Value t127974[] = {({ const Value t127975[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box5_806, undefined, t127975, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t127973, NM(116), SITE(79855), t127974, uint32_t(3)); }); });
{ double x_58984 = 34.6;
for (; (x_58984 < 48.0); (void)(x_58984 = (x_58984 + 1.6))) {
(void)({ const Value t127977 = P15_58980; ({ const Value t127978[] = {glue({TX(89), Value(x_58984), TX(9296)}), Value(0.4), TX(129), Value(0.6)}; invoke(t127977, NM(117), SITE(79856), t127978, uint32_t(4)); }); });
} }
(void)({ const Value t127979[] = {P15_58980, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror_811, undefined, t127979, uint32_t(5)); });
return undefined;
}
// s2 30751
Value f8963(Value d_59431, Value P15_59428, Value c2_59429) { 
(void)({ const Value t130884 = P15_59428; ({ const Value t130885[] = {d_59431, c2_59429}; invoke(t130884, NM(129), SITE(80989), t130885, uint32_t(2)); }); });
(void)({ const Value t130886 = P15_59428; ({ const Value t130887[] = {d_59431, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t130886, NM(128), SITE(80990), t130887, uint32_t(4)); }); });
return undefined;
}
// front 30837
Value w8965(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59446 = c[0]; 
Value roof6_59447 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t130993 = P15_59446; ({ const Value t130994[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t130993, NM(150), SITE(81035), t130994, uint32_t(3)); }); });
(void)({ const Value t130995 = P15_59446; ({ const Value t130996[] = {TX(9892), TX(70)}; invoke(t130995, NM(116), SITE(81036), t130996, uint32_t(2)); }); });
Value G22_59448 = ({ const Value t130997[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t130997, uint32_t(1)); });
(void)({ const Value t130998[] = {P15_59446, G22_59448, Value(54.0), Value(160.0), made(SHAPE(1416), {Value(0.4)})}; call(G.shell2_839, undefined, t130998, uint32_t(5)); });
Value c2_59449 = ({ const Value t130999[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull2_835, undefined, t130999, uint32_t(1)); });
(void)({ const Value t131000 = P15_59446; ({ const Value t131001[] = {c2_59449, roof6_59447}; invoke(t131000, NM(116), SITE(81037), t131001, uint32_t(2)); }); });
(void)({ const Value t131002 = P15_59446; ({ const Value t131003[] = {c2_59449, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t131002, NM(127), SITE(81038), t131003, uint32_t(4)); }); });
(void)({ const Value t131004 = P15_59446; ({ const Value t131005[] = {c2_59449, Value(0.5), TX(70), Value(0.8)}; invoke(t131004, NM(117), SITE(81039), t131005, uint32_t(4)); }); });
(void)({ const Value t131006[] = {P15_59446, ({ const Value t131007[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull2_835, undefined, t131007, uint32_t(1)); }), ({ const Value t131008[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull2_835, undefined, t131008, uint32_t(1)); }), Value(107.0), Value(142.0)}; call(G.pane4_840, undefined, t131006, uint32_t(5)); });
(void)({ const Value t131009 = P15_59446; ({ const Value t131010[] = {TX(9893), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t131009, NM(117), SITE(81040), t131010, uint32_t(4)); }); });
(void)({ const Value t131011 = P15_59446; ({ const Value t131012[] = {TX(9894), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t131011, NM(117), SITE(81041), t131012, uint32_t(4)); }); });
(void)({ const Value t131013 = P15_59446; ({ const Value t131014[] = {({ const Value t131015[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t131015, uint32_t(5)); }), TX(120)}; invoke(t131013, NM(116), SITE(81042), t131014, uint32_t(2)); }); });
(void)({ const Value t131016 = P15_59446; ({ const Value t131017[] = {({ const Value t131018[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t131018, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t131016, NM(117), SITE(81043), t131017, uint32_t(4)); }); });
(void)({ const Value t131019 = P15_59446; ({ const Value t131020[] = {TX(9895), Value(0.5), TX(116), Value(0.8)}; invoke(t131019, NM(117), SITE(81044), t131020, uint32_t(4)); }); });
Value w_59450 = TX(9896);
(void)({ const Value t131021 = P15_59446; ({ const Value t131022[] = {w_59450, TX(120)}; invoke(t131021, NM(129), SITE(81045), t131022, uint32_t(2)); }); });
(void)({ const Value t131023[] = {P15_59446, w_59450, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.22), TX(1971), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; call(G.side3_843, undefined, t131023, uint32_t(5)); });
(void)({ const Value t131024 = P15_59446; ({ const Value t131025[] = {w_59450, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.35), TX(1971), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131024, NM(135), SITE(81046), t131025, uint32_t(4)); }); });
(void)({ const Value t131026 = P15_59446; ({ const Value t131027[] = {w_59450, Value(0.5), TX(123), Value(0.7)}; invoke(t131026, NM(128), SITE(81047), t131027, uint32_t(4)); }); });
Value b_59451 = ({ const Value t131028[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull2_835, undefined, t131028, uint32_t(1)); });
(void)({ const Value t131029 = P15_59446; ({ const Value t131030[] = {b_59451, TX(120)}; invoke(t131029, NM(116), SITE(81048), t131030, uint32_t(2)); }); });
(void)({ const Value t131031 = P15_59446; ({ const Value t131032[] = {b_59451, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.5)}), listed({Value(0.32), TX(113), Value(0.15)}), listed({Value(0.5), TX(113), Value(0.05)}), listed({Value(0.68), TX(113), Value(0.15)}), listed({Value(0.8), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t131031, NM(131), SITE(81049), t131032, uint32_t(4)); }); });
(void)({ const Value t131033 = P15_59446; ({ const Value t131034[] = {b_59451, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(0.2), TX(281), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t131033, NM(127), SITE(81050), t131034, uint32_t(4)); }); });
(void)({ const Value t131035 = P15_59446; ({ const Value t131036[] = {b_59451, Value(0.55), TX(123), Value(0.8)}; invoke(t131035, NM(117), SITE(81051), t131036, uint32_t(4)); }); });
for (Walk t131037(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t131037.next();) { const Value t131038 = listOf(t131037.now()); Value a2_59455 = element(t131038, 0.0); Value c1_59456 = element(t131038, 1.0); Value y_59457 = element(t131038, 2.0);
(void)({ const Value t131039 = P15_59446; ({ const Value t131040[] = {glue({TX(89), a2_59455, TX(9897), Value((num(a2_59455) - 1.0)), TX(9898), add(c1_59456, Value(1.0)), TX(8231), c1_59456, TX(1), y_59457}), Value(0.7), ((equal(a2_59455, Value(13.0)) || equal(a2_59455, Value(30.0))) ? TX(113) : TX(1971)), Value(0.6)}; invoke(t131039, NM(128), SITE(81052), t131040, uint32_t(4)); }); });
}
(void)({ const Value t131041 = P15_59446; ({ const Value t131042[] = {TX(9899), Value(0.5), TX(113), Value(0.5)}; invoke(t131041, NM(117), SITE(81053), t131042, uint32_t(4)); }); });
(void)({ const Value t131043 = P15_59446; ({ const Value t131044[] = {TX(9900), Value(0.4), TX(113), Value(0.5)}; invoke(t131043, NM(128), SITE(81054), t131044, uint32_t(4)); }); });
Value f3_59452 = TX(9901); Value i_59453 = TX(9902);
(void)({ const Value t131045 = P15_59446; ({ const Value t131046[] = {f3_59452, TX(116)}; invoke(t131045, NM(116), SITE(81055), t131046, uint32_t(2)); }); });
(void)({ const Value t131047 = P15_59446; ({ const Value t131048[] = {f3_59452, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131047, NM(127), SITE(81056), t131048, uint32_t(4)); }); });
(void)({ const Value t131049 = P15_59446; ({ const Value t131050[] = {f3_59452, Value(0.4), TX(70), Value(0.7)}; invoke(t131049, NM(117), SITE(81057), t131050, uint32_t(4)); }); });
(void)({ const Value t131051 = P15_59446; ({ const Value t131052[] = {i_59453, TX(70)}; invoke(t131051, NM(116), SITE(81058), t131052, uint32_t(2)); }); });
for (Walk t131053(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t131053.next();) { const Value t131054 = listOf(t131053.now()); Value y_59458 = element(t131054, 0.0); Value x_59459 = element(t131054, 1.0);
{
(void)({ const Value t131055 = P15_59446; ({ const Value t131056[] = {glue({TX(89), Value((-num(x_59459))), TX(1), y_59458, TX(69), x_59459, TX(1), y_59458}), Value(1.0), TX(152), Value(1.0)}; invoke(t131055, NM(117), SITE(81059), t131056, uint32_t(4)); }); });
(void)({ const Value t131057 = P15_59446; ({ const Value t131058[] = {glue({TX(89), Value((-num(x_59459))), TX(1), Value((num(y_59458) - 0.5)), TX(69), x_59459, TX(1), Value((num(y_59458) - 0.5))}), Value(0.3), TX(70), Value(0.6)}; invoke(t131057, NM(117), SITE(81060), t131058, uint32_t(4)); }); });
}
}
(void)({ const Value t131059 = P15_59446; ({ const Value t131060[] = {TX(9903), Value(0.8), TX(152), Value(0.9)}; invoke(t131059, NM(128), SITE(81061), t131060, uint32_t(4)); }); });
(void)({ const Value t131061 = P15_59446; ({ const Value t131062[] = {TX(9904), TX(128)}; invoke(t131061, NM(129), SITE(81062), t131062, uint32_t(2)); }); });
(void)({ const Value t131063 = P15_59446; ({ const Value t131064[] = {TX(9905), Value(0.4), TX(70), Value(0.7)}; invoke(t131063, NM(128), SITE(81063), t131064, uint32_t(4)); }); });
(void)({ const Value t131065[] = {P15_59446, Value(49.6), Value(81.4), Value(7.4), TX(117)}; call(G.glassRound_845, undefined, t131065, uint32_t(5)); });
(void)({ const Value t131066 = P15_59446; ({ const Value t131067[] = {({ const Value t131068[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_838, undefined, t131068, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t131066, NM(129), SITE(81064), t131067, uint32_t(3)); }); });
(void)({ const Value t131069 = P15_59446; ({ const Value t131070[] = {({ const Value t131071[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_838, undefined, t131071, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t131069, NM(129), SITE(81065), t131070, uint32_t(2)); }); });
(void)({ const Value t131072 = P15_59446; ({ const Value t131073[] = {TX(143), ({ const Value t131074[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_838, undefined, t131074, uint32_t(3)); })}; invoke(t131072, NM(133), SITE(81066), t131073, uint32_t(2)); }); });
(void)({ const Value t131075 = P15_59446; ({ const Value t131076[] = {({ const Value t131077[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_838, undefined, t131077, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t131075, NM(128), SITE(81067), t131076, uint32_t(4)); }); });
(void)({ const Value t131078 = P15_59446; ({ const Value t131079[] = {TX(9906), TX(92), Value(0.5)}; invoke(t131078, NM(129), SITE(81068), t131079, uint32_t(3)); }); });
Value m3_59454 = TX(9907);
(void)({ const Value t131080 = P15_59446; ({ const Value t131081[] = {m3_59454, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t131080, NM(116), SITE(81069), t131081, uint32_t(2)); }); });
(void)({ const Value t131082 = P15_59446; ({ const Value t131083[] = {m3_59454, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t131082, NM(127), SITE(81070), t131083, uint32_t(4)); }); });
(void)({ const Value t131084 = P15_59446; ({ const Value t131085[] = {m3_59454, Value(0.45), TX(70), Value(0.7)}; invoke(t131084, NM(117), SITE(81071), t131085, uint32_t(4)); }); });
(void)({ const Value t131086 = P15_59446; ({ const Value t131087[] = {({ const Value t131088[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131088, uint32_t(3)); }), TX(128)}; invoke(t131086, NM(129), SITE(81072), t131087, uint32_t(2)); }); });
(void)({ const Value t131089 = P15_59446; ({ const Value t131090[] = {({ const Value t131091[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131091, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t131089, NM(128), SITE(81073), t131090, uint32_t(4)); }); });
(void)({ const Value t131092 = P15_59446; ({ const Value t131093[] = {TX(9908), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t131092, NM(129), SITE(81074), t131093, uint32_t(2)); }); });
(void)({ const Value t131094 = P15_59446; ({ const Value t131095[] = {TX(9908), Value(0.4), TX(70), Value(0.7)}; invoke(t131094, NM(128), SITE(81075), t131095, uint32_t(4)); }); });
(void)({ const Value t131096 = P15_59446; ({ const Value t131097[] = {({ const Value t131098[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_837, undefined, t131098, uint32_t(5)); }), TX(70)}; invoke(t131096, NM(129), SITE(81076), t131097, uint32_t(2)); }); });
(void)({ const Value t131099 = P15_59446; ({ const Value t131100[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t131099, NM(136), SITE(81077), t131100, uint32_t(4)); }); });
return undefined;
}
// front 31224
Value w8978(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59547 = c[0]; 
(void)({ const Value t131647 = P15_59547; ({ const Value t131648[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t131647, NM(150), SITE(81292), t131648, uint32_t(3)); }); });
(void)({ const Value t131649 = P15_59547; ({ const Value t131650[] = {TX(10022), TX(70)}; invoke(t131649, NM(116), SITE(81293), t131650, uint32_t(2)); }); });
Value w_59548 = TX(10023);
(void)({ const Value t131651 = P15_59547; ({ const Value t131652[] = {w_59548, TX(120)}; invoke(t131651, NM(129), SITE(81294), t131652, uint32_t(2)); }); });
(void)({ const Value t131653[] = {P15_59547, w_59548, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.1)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; call(G.side3_843, undefined, t131653, uint32_t(5)); });
(void)({ const Value t131654 = P15_59547; ({ const Value t131655[] = {w_59548, Value(0.45), TX(123), Value(0.6)}; invoke(t131654, NM(128), SITE(81295), t131655, uint32_t(4)); }); });
Value O2_59549 = ({ const Value t131656[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull2_835, undefined, t131656, uint32_t(1)); });
(void)({ const Value t131657[] = {P15_59547, O2_59549, Value(92.5), Value(115.0), made(SHAPE(1470), {Value(0.45), Value(0.25)})}; call(G.shell2_839, undefined, t131657, uint32_t(5)); });
(void)({ const Value t131658 = P15_59547; ({ const Value t131659[] = {O2_59549, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.5)}), listed({Value(0.8), TX(113), Value(0.7)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t131658, NM(127), SITE(81296), t131659, uint32_t(4)); }); });
(void)({ const Value t131660[] = {P15_59547, ({ const Value t131661[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull2_835, undefined, t131661, uint32_t(1)); }), ({ const Value t131662[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull2_835, undefined, t131662, uint32_t(1)); }), Value(71.0), Value(110.0)}; call(G.pane4_840, undefined, t131660, uint32_t(5)); });
(void)({ const Value t131663 = P15_59547; ({ const Value t131664[] = {({ const Value t131665[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull2_835, undefined, t131665, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131663, NM(116), SITE(81297), t131664, uint32_t(2)); }); });
(void)({ const Value t131666 = P15_59547; ({ const Value t131667[] = {({ const Value t131668[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull2_835, undefined, t131668, uint32_t(1)); }), TX(120)}; invoke(t131666, NM(116), SITE(81298), t131667, uint32_t(2)); }); });
(void)({ const Value t131669 = P15_59547; ({ const Value t131670[] = {({ const Value t131671[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull2_835, undefined, t131671, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t131669, NM(117), SITE(81299), t131670, uint32_t(4)); }); });
(void)({ const Value t131672 = P15_59547; ({ const Value t131673[] = {TX(10024), TX(70)}; invoke(t131672, NM(116), SITE(81300), t131673, uint32_t(2)); }); });
(void)({ const Value t131674 = P15_59547; ({ const Value t131675[] = {TX(10025), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t131674, NM(117), SITE(81301), t131675, uint32_t(4)); }); });
(void)({ const Value t131676 = P15_59547; ({ const Value t131677[] = {TX(10026), Value(0.45), TX(123), Value(0.7)}; invoke(t131676, NM(117), SITE(81302), t131677, uint32_t(4)); }); });
(void)({ const Value t131678 = P15_59547; ({ const Value t131679[] = {TX(10027), Value(0.5), TX(281), Value(0.3)}; invoke(t131678, NM(128), SITE(81303), t131679, uint32_t(4)); }); });
Value L5_59550 = TX(10028);
(void)({ const Value t131680 = P15_59547; ({ const Value t131681[] = {L5_59550, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t131680, NM(129), SITE(81304), t131681, uint32_t(2)); }); });
(void)({ const Value t131682 = P15_59547; ({ const Value t131683[] = {L5_59550, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t131682, NM(135), SITE(81305), t131683, uint32_t(4)); }); });
(void)({ const Value t131684 = P15_59547; ({ const Value t131685[] = {TX(10029), Value(1.3), TX(70), Value(0.9)}; invoke(t131684, NM(128), SITE(81306), t131685, uint32_t(4)); }); });
(void)({ const Value t131686 = P15_59547; ({ const Value t131687[] = {({ const Value t131688[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_838, undefined, t131688, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131686, NM(129), SITE(81307), t131687, uint32_t(2)); }); });
(void)({ const Value t131689 = P15_59547; ({ const Value t131690[] = {TX(117), ({ const Value t131691[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_838, undefined, t131691, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t131689, NM(133), SITE(81308), t131690, uint32_t(3)); }); });
(void)({ const Value t131692 = P15_59547; ({ const Value t131693[] = {({ const Value t131694[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_838, undefined, t131694, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131692, NM(129), SITE(81309), t131693, uint32_t(2)); }); });
(void)({ const Value t131695 = P15_59547; ({ const Value t131696[] = {({ const Value t131697[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_837, undefined, t131697, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t131695, NM(129), SITE(81310), t131696, uint32_t(2)); }); });
for (Walk t131698(listed({Value(65.6), Value(68.0)})); t131698.next();) { Value x_59553 = t131698.now();
for (Walk t131699(listed({Value(58.0), Value(60.8)})); t131699.next();) { Value y_59554 = t131699.now();
(void)({ const Value t131700 = P15_59547; ({ const Value t131701[] = {({ const Value t131702[] = {x_59553, y_59554, Value(0.8)}; call(G.el_838, undefined, t131702, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t131700, NM(129), SITE(81311), t131701, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t131703[] = {P15_59547, TX(117)}; call(G.on_841, undefined, t131703, uint32_t(2)); }))) {
{
(void)({ const Value t131704 = P15_59547; ({ const Value t131705[] = {({ const Value t131706[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_838, undefined, t131706, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t131704, NM(129), SITE(81312), t131705, uint32_t(3)); }); });
(void)({ const Value t131707 = P15_59547; ({ const Value t131708[] = {({ const Value t131709[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_838, undefined, t131709, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t131707, NM(129), SITE(81313), t131708, uint32_t(3)); }); });
}
}
(void)({ const Value t131710 = P15_59547; ({ const Value t131711[] = {TX(7020), ({ const Value t131712[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_852, undefined, t131712, uint32_t(6)); })}; invoke(t131710, NM(133), SITE(81314), t131711, uint32_t(2)); }); });
(void)({ const Value t131713 = P15_59547; ({ const Value t131714[] = {TX(7020), ({ const Value t131715[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_852, undefined, t131715, uint32_t(6)); })}; invoke(t131713, NM(133), SITE(81315), t131714, uint32_t(2)); }); });
(void)({ const Value t131716 = P15_59547; ({ const Value t131717[] = {TX(143), ({ const Value t131718[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_852, undefined, t131718, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t131716, NM(133), SITE(81316), t131717, uint32_t(3)); }); });
(void)({ const Value t131719 = P15_59547; ({ const Value t131720[] = {TX(143), ({ const Value t131721[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_852, undefined, t131721, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t131719, NM(133), SITE(81317), t131720, uint32_t(3)); }); });
(void)({ const Value t131722 = P15_59547; ({ const Value t131723[] = {TX(10030), TX(92), Value(0.2)}; invoke(t131722, NM(129), SITE(81318), t131723, uint32_t(3)); }); });
(void)({ const Value t131724 = P15_59547; ({ const Value t131725[] = {L5_59550, Value(0.45), TX(70), Value(0.8)}; invoke(t131724, NM(128), SITE(81319), t131725, uint32_t(4)); }); });
(void)({ const Value t131726 = P15_59547; ({ const Value t131727[] = {TX(10031), TX(281), Value(0.7)}; invoke(t131726, NM(129), SITE(81320), t131727, uint32_t(3)); }); });
Value m3_59551 = TX(10032);
(void)({ const Value t131728 = P15_59547; ({ const Value t131729[] = {m3_59551, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131728, NM(116), SITE(81321), t131729, uint32_t(2)); }); });
(void)({ const Value t131730 = P15_59547; ({ const Value t131731[] = {m3_59551, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t131730, NM(127), SITE(81322), t131731, uint32_t(4)); }); });
Value d_59552 = TX(10033);
(void)({ const Value t131732 = P15_59547; ({ const Value t131733[] = {d_59552, TX(70)}; invoke(t131732, NM(129), SITE(81323), t131733, uint32_t(2)); }); });
{ double x_59555 = 46.0;
for (; (x_59555 < 74.0); (void)(x_59555 = (x_59555 + 1.3))) {
(void)({ const Value t131735 = P15_59547; ({ const Value t131736[] = {glue({TX(89), Value(x_59555), TX(10034), Value(x_59555), TX(10035)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t131735, NM(128), SITE(81324), t131736, uint32_t(4)); }); });
} }
(void)({ const Value t131737 = P15_59547; ({ const Value t131738[] = {TX(10036), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t131737, NM(128), SITE(81325), t131738, uint32_t(4)); }); });
(void)({ const Value t131739 = P15_59547; ({ const Value t131740[] = {m3_59551, Value(0.5), TX(123), Value(0.8)}; invoke(t131739, NM(117), SITE(81326), t131740, uint32_t(4)); }); });
(void)({ const Value t131741 = P15_59547; ({ const Value t131742[] = {TX(10037), TX(281), Value(0.5)}; invoke(t131741, NM(129), SITE(81327), t131742, uint32_t(3)); }); });
(void)({ const Value t131743 = P15_59547; ({ const Value t131744[] = {TX(10038), Value(0.4), TX(123), Value(0.7)}; invoke(t131743, NM(128), SITE(81328), t131744, uint32_t(4)); }); });
return undefined;
}
// c2 31579
Value f8998(Value u_59653, Value v_59654, Value x02_59644, Box* x_59651, Value y12_59647, Value y02_59646, Value x12_59645, Value P15_59643, Value col_59649, Value a2_59650) { 
double k0_59655 = Jmax(0.0, ({ double t132188 = (num(x02_59644) - num(x_59651->v)); (t132188 / (num(y12_59647) - num(y02_59646))); })); double k1_59656 = Jmin(1.0, ({ double t132189 = (num(x12_59645) - num(x_59651->v)); (t132189 / (num(y12_59647) - num(y02_59646))); }));
if ((k1_59656 > k0_59655)) {
(void)({ const Value t132190 = P15_59643; ({ const Value t132191[] = {glue({TX(89), ({ Value t132192 = x_59651->v; add(t132192, Value(((num(y12_59647) - num(y02_59646)) * k0_59655))); }), TX(1), add(u_59653, Value(((num(v_59654) - num(u_59653)) * k0_59655))), TX(69), ({ Value t132193 = x_59651->v; add(t132193, Value(((num(y12_59647) - num(y02_59646)) * k1_59656))); }), TX(1), add(u_59653, Value(((num(v_59654) - num(u_59653)) * k1_59656)))}), Value(0.4), col_59649, a2_59650}; invoke(t132190, NM(128), SITE(81506), t132191, uint32_t(4)); }); });
}
return undefined;
}
// function 33615
Value w9069(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60176 = c.fn->held_()[0];   
Value c2_60179 = ({ const Value t135858[] = {TX(10850)}; call(G.shut_739, undefined, t135858, uint32_t(1)); });
(void)({ const Value t135859 = P15_60176; ({ const Value t135860[] = {c2_60179}; invoke(t135859, NM(129), SITE(82912), t135860, uint32_t(1)); }); });
(void)({ const Value t135861 = P15_60176; ({ const Value t135862[] = {c2_60179, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t135861, NM(135), SITE(82913), t135862, uint32_t(4)); }); });
return undefined;
}
// bonnet 33639
Value w9070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60182 = c[0]; 
(void)({ const Value t135863[] = {P15_60182, get(get(P15_60182, NM(171), SITE(82914)), NM(328), SITE(82915)), Value(function(w9071, "", 0, {P15_60182}, 2))}; call(G.dress2_747, undefined, t135863, uint32_t(3)); });
return undefined;
}
// rear 34462
Value w9106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60381 = c[0]; 
Value T6_60382 = ({ const Value t137495[] = {P15_60381}; call(G.top_909, undefined, t137495, uint32_t(1)); });
(void)({ const Value t137496 = P15_60381; ({ const Value t137497[] = {({ const Value t137498[] = {TX(11122)}; call(G.half_737, undefined, t137498, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137496, NM(116), SITE(83468), t137497, uint32_t(2)); }); });
(void)({ const Value t137499 = P15_60381; ({ const Value t137500[] = {Value(80.2), Value(36.0), Value(33.7)}; invoke(t137499, NM(150), SITE(83469), t137500, uint32_t(3)); }); });
for (Walk t137501(listed({Value(1.0), Value((-1.0))})); t137501.next();) { Value s2_60388 = t137501.now();
{
Value d_60389 = ({ const Value t137502[] = {glue({Value((num(s2_60388) * 13.0)), TX(11123), Value((num(s2_60388) * 26.0)), TX(11124), Value((num(s2_60388) * 58.0)), TX(11125), Value((num(s2_60388) * 60.0)), TX(11126), Value((num(s2_60388) * 56.0)), TX(11127)})}; call(G.shut_739, undefined, t137502, uint32_t(1)); });
(void)({ const Value t137503 = P15_60381; ({ const Value t137504[] = {d_60389, Value(16.0), Value(60.0), listed({listed({Value(0.0), listed({Value(10.0), Value(11.0), Value(12.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(16.0), Value(18.0), Value(20.0)})})})}; invoke(t137503, NM(127), SITE(83470), t137504, uint32_t(4)); }); });
}
}
(void)({ const Value t137505 = P15_60381; ({ const Value t137506[] = {TX(11128), Value(5.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(1.0)}; invoke(t137505, NM(128), SITE(83471), t137506, uint32_t(4)); }); });
(void)({ const Value t137507 = P15_60381; ({ const Value t137508[] = {TX(11129), Value(1.2), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.6)}; invoke(t137507, NM(128), SITE(83472), t137508, uint32_t(4)); }); });
(void)({ const Value t137509 = P15_60381; ({ const Value t137510[] = {TX(11130), Value(2.4), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t137509, NM(128), SITE(83473), t137510, uint32_t(4)); }); });
(void)({ const Value t137511 = P15_60381; ({ const Value t137512[] = {TX(11131), Value(1.6), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(1.0)}; invoke(t137511, NM(128), SITE(83474), t137512, uint32_t(4)); }); });
(void)({ const Value t137513 = P15_60381; ({ const Value t137514[] = {TX(11132), Value(1.2), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t137513, NM(128), SITE(83475), t137514, uint32_t(4)); }); });
Value G22_60383 = ({ const Value t137515[] = {TX(11133)}; call(G.half_737, undefined, t137515, uint32_t(1)); });
(void)({ const Value t137516 = P15_60381; ({ const Value t137517[] = {G22_60383, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t137516, NM(116), SITE(83476), t137517, uint32_t(2)); }); });
(void)({ const Value t137518 = P15_60381; ({ const Value t137519[] = {G22_60383, Value(13.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.7), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137518, NM(127), SITE(83477), t137519, uint32_t(4)); }); });
(void)({ const Value t137520 = P15_60381; ({ const Value t137521[] = {G22_60383, Value(0.5), TX(70), Value(0.8)}; invoke(t137520, NM(117), SITE(83478), t137521, uint32_t(4)); }); });
(void)({ const Value t137522 = P15_60381; ({ const Value t137523[] = {({ const Value t137524[] = {Value((-3.0)), Value(48.0), Value(6.0), Value(12.0)}; call(G.box4_742, undefined, t137524, uint32_t(4)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t137522, NM(116), SITE(83479), t137523, uint32_t(2)); }); });
(void)({ const Value t137525 = P15_60381; ({ const Value t137526[] = {({ const Value t137527[] = {Value((-3.0)), Value(48.0), Value(6.0), Value(12.0)}; call(G.box4_742, undefined, t137527, uint32_t(4)); }), Value((-3.0)), Value(3.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t137525, NM(131), SITE(83480), t137526, uint32_t(4)); }); });
Value Q6_60384 = ({ const Value t137528[] = {Value((-10.4)), Value(58.4), Value(20.8), Value(4.8), Value(2.3)}; call(G.box4_742, undefined, t137528, uint32_t(5)); });
(void)({ const Value t137529 = P15_60381; ({ const Value t137530[] = {Q6_60384, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137529, NM(116), SITE(83481), t137530, uint32_t(2)); }); });
(void)({ const Value t137531 = P15_60381; ({ const Value t137532[] = {Q6_60384, Value(58.0), Value(63.2), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t137531, NM(127), SITE(83482), t137532, uint32_t(4)); }); });
(void)({ const Value t137533 = P15_60381; ({ const Value t137534[] = {({ const Value t137535[] = {Value(0.0), Value(45.0), Value(4.4)}; call(G.ov4_741, undefined, t137535, uint32_t(3)); }), TX(70)}; invoke(t137533, NM(116), SITE(83483), t137534, uint32_t(2)); }); });
(void)({ const Value t137536 = P15_60381; ({ const Value t137537[] = {TX(1798), ({ const Value t137538[] = {Value(0.0), Value(45.0), Value(3.6)}; call(G.ov4_741, undefined, t137538, uint32_t(3)); }), listed({Value(224.0), Value(58.0), Value(48.0)})}; invoke(t137536, NM(133), SITE(83484), t137537, uint32_t(3)); }); });
(void)({ const Value t137539 = P15_60381; ({ const Value t137540[] = {({ const Value t137541[] = {Value(0.0), Value(45.0), Value(3.6)}; call(G.ov4_741, undefined, t137541, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(20.0), Value(20.0)}), Value(0.8)}; invoke(t137539, NM(117), SITE(83485), t137540, uint32_t(4)); }); });
Value C7_60385 = ({ const Value t137542[] = {TX(11134)}; call(G.shut_739, undefined, t137542, uint32_t(1)); });
(void)({ const Value t137543 = P15_60381; ({ const Value t137544[] = {C7_60385, TX(120)}; invoke(t137543, NM(129), SITE(83486), t137544, uint32_t(2)); }); });
(void)({ const Value t137545 = P15_60381; ({ const Value t137546[] = {C7_60385, Value(28.0), Value(66.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t137545, NM(135), SITE(83487), t137546, uint32_t(4)); }); });
(void)({ const Value t137547 = P15_60381; ({ const Value t137548[] = {({ const Value t137549[] = {TX(11135)}; call(G.run2_740, undefined, t137549, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137547, NM(128), SITE(83488), t137548, uint32_t(4)); }); });
(void)({ const Value t137550 = P15_60381; ({ const Value t137551[] = {({ const Value t137552[] = {Value(70.0), Value(56.6), Value(19.8), Value(7.8), Value(1.8)}; call(G.box4_742, undefined, t137552, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137550, NM(129), SITE(83489), t137551, uint32_t(2)); }); });
(void)({ const Value t137553 = P15_60381; ({ const Value t137554[] = {TX(143), ({ const Value t137555[] = {Value(80.6), Value(57.2), Value(8.6), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137555, uint32_t(5)); }), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t137553, NM(133), SITE(83490), t137554, uint32_t(3)); }); });
(void)({ const Value t137556 = P15_60381; ({ const Value t137557[] = {TX(60), ({ const Value t137558[] = {Value(70.6), Value(57.2), Value(10.0), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137558, uint32_t(5)); }), listed({Value(186.0), Value(28.0), Value(30.0)})}; invoke(t137556, NM(133), SITE(83491), t137557, uint32_t(3)); }); });
(void)({ const Value t137559 = P15_60381; ({ const Value t137560[] = {TX(11136), Value(0.3), TX(70), Value(0.6)}; invoke(t137559, NM(128), SITE(83492), t137560, uint32_t(4)); }); });
(void)({ const Value t137561 = P15_60381; ({ const Value t137562[] = {({ const Value t137563[] = {Value(70.6), Value(57.2), Value(18.6), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137563, uint32_t(5)); }), Value(57.0), Value(64.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137561, NM(135), SITE(83493), t137562, uint32_t(4)); }); });
Value D11_60386 = ({ const Value t137564[] = {TX(11137)}; call(G.half_737, undefined, t137564, uint32_t(1)); });
(void)({ const Value t137565 = P15_60381; ({ const Value t137566[] = {D11_60386, T6_60382}; invoke(t137565, NM(116), SITE(83494), t137566, uint32_t(2)); }); });
(void)({ const Value t137567 = P15_60381; ({ const Value t137568[] = {D11_60386, Value(65.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.12), TX(70), Value(0.16)}), listed({Value(0.34), TX(70), Value(0.02)}), listed({Value(0.4), TX(92), Value(0.12)}), listed({Value(0.46), TX(70), Value(0.1)}), listed({Value(0.7), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t137567, NM(127), SITE(83495), t137568, uint32_t(4)); }); });
(void)({ const Value t137569 = P15_60381; ({ const Value t137570[] = {({ const Value t137571[] = {TX(11138)}; call(G.half_737, undefined, t137571, uint32_t(1)); }), Value((-52.0)), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.2), TX(70), Value(0.1)}), listed({Value(0.4), TX(92), Value(0.06)}), listed({Value(0.6), TX(92), Value(0.06)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137569, NM(131), SITE(83496), t137570, uint32_t(4)); }); });
Value N8_60387 = ({ const Value t137572[] = {TX(11139)}; call(G.half_737, undefined, t137572, uint32_t(1)); });
(void)({ const Value t137573 = P15_60381; ({ const Value t137574[] = {N8_60387, TX(120)}; invoke(t137573, NM(116), SITE(83497), t137574, uint32_t(2)); }); });
(void)({ const Value t137575 = P15_60381; ({ const Value t137576[] = {N8_60387, Value(65.0), Value(67.4), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137575, NM(127), SITE(83498), t137576, uint32_t(4)); }); });
(void)({ const Value t137577 = P15_60381; ({ const Value t137578[] = {TX(11140), Value(0.3), TX(70), Value(0.4)}; invoke(t137577, NM(117), SITE(83499), t137578, uint32_t(4)); }); });
if (!truthy(get(get(P15_60381, NM(171), SITE(83500)), NM(1185), SITE(83501)))) {
{
(void)({ const Value t137579 = P15_60381; ({ const Value t137580[] = {TX(11141), T6_60382}; invoke(t137579, NM(129), SITE(83502), t137580, uint32_t(2)); }); });
(void)({ const Value t137581 = P15_60381; ({ const Value t137582[] = {TX(11141), Value(60.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137581, NM(135), SITE(83503), t137582, uint32_t(4)); }); });
(void)({ const Value t137583 = P15_60381; ({ const Value t137584[] = {TX(11142), Value(1.1), listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t137583, NM(128), SITE(83504), t137584, uint32_t(3)); }); });
Value W9_60390 = TX(11143);
(void)({ const Value t137585 = P15_60381; ({ const Value t137586[] = {W9_60390, TX(120)}; invoke(t137585, NM(116), SITE(83505), t137586, uint32_t(2)); }); });
(void)({ const Value t137587 = P15_60381; ({ const Value t137588[] = {W9_60390, Value(88.0), Value(99.6), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.5)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(0.94), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t137587, NM(127), SITE(83506), t137588, uint32_t(4)); }); });
(void)({ const Value t137589 = P15_60381; ({ const Value t137590[] = {W9_60390, Value(0.4), TX(123), Value(0.7)}; invoke(t137589, NM(117), SITE(83507), t137590, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 35271
Value w9157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60736 = c[0]; Value L5_60737 = c[1]; Value X_60738 = c[2]; 
const Value t138964 = listOf(({ const Value t138963[] = {P15_60736, L5_60737, X_60738, made(SHAPE(1477), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap_926, undefined, t138963, uint32_t(4)); })); Value x_60739 = element(t138964, 0.0); Value y_60740 = element(t138964, 1.0);
for (Walk t138965(listed({Value(0.24)})); t138965.next();) { Value s2_60741 = t138965.now();
{
(void)({ const Value t138966[] = {P15_60736, Value((num(x_60739) * num(add(s2_60741, Value(0.32))))), Value((num(x_60739) * num(add(s2_60741, Value(0.26))))), Value((num(y_60740) * 0.22)), Value((num(y_60740) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1489), {Value(8.0)})}; call(G.swell_923, undefined, t138966, uint32_t(8)); });
(void)({ const Value t138967[] = {P15_60736, Value((num(x_60739) * num(s2_60741))), Value((num(x_60739) * num(add(s2_60741, Value(0.02))))), Value((num(y_60740) * 0.22)), Value((num(y_60740) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1489), {Value(8.0)})}; call(G.swell_923, undefined, t138967, uint32_t(8)); });
if (!truthy(get(get(P15_60736, NM(171), SITE(83948)), NM(655), SITE(83949)))) {
(void)({ const Value t138968 = P15_60736; ({ const Value t138969[] = {glue({TX(89), ({ const Value t138970[] = {Value((num(x_60739) * num(s2_60741)))}; call(G.N3_922, undefined, t138970, uint32_t(1)); }), TX(1), ({ const Value t138971[] = {Value((num(y_60740) * 0.22))}; call(G.N3_922, undefined, t138971, uint32_t(1)); }), TX(69), ({ const Value t138972[] = {Value((num(x_60739) * num(add(s2_60741, Value(0.32)))))}; call(G.N3_922, undefined, t138972, uint32_t(1)); }), TX(1), ({ const Value t138973[] = {Value((num(y_60740) * 0.22))}; call(G.N3_922, undefined, t138973, uint32_t(1)); }), TX(69), ({ const Value t138974[] = {Value((num(x_60739) * num(add(s2_60741, Value(0.26)))))}; call(G.N3_922, undefined, t138974, uint32_t(1)); }), TX(1), ({ const Value t138975[] = {Value((num(y_60740) - 10.0))}; call(G.N3_922, undefined, t138975, uint32_t(1)); }), TX(69), ({ const Value t138976[] = {Value((num(x_60739) * num(add(s2_60741, Value(0.02)))))}; call(G.N3_922, undefined, t138976, uint32_t(1)); }), TX(1), ({ const Value t138977[] = {Value((num(y_60740) - 10.0))}; call(G.N3_922, undefined, t138977, uint32_t(1)); }), TX(91)}), TX(70), Value(0.16)}; invoke(t138968, NM(129), SITE(83950), t138969, uint32_t(3)); }); });
}
(void)({ const Value t138978[] = {P15_60736, glue({TX(89), ({ const Value t138979[] = {Value((num(x_60739) * num(add(s2_60741, Value(0.32)))))}; call(G.N3_922, undefined, t138979, uint32_t(1)); }), TX(1), ({ const Value t138980[] = {Value((num(y_60740) * 0.22))}; call(G.N3_922, undefined, t138980, uint32_t(1)); }), TX(69), ({ const Value t138981[] = {Value((num(x_60739) * num(add(s2_60741, Value(0.26)))))}; call(G.N3_922, undefined, t138981, uint32_t(1)); }), TX(1), ({ const Value t138982[] = {Value((num(y_60740) - 10.0))}; call(G.N3_922, undefined, t138982, uint32_t(1)); })}), Value(0.3)}; call(G.fold_928, undefined, t138978, uint32_t(3)); });
}
}
(void)({ const Value t138983[] = {P15_60736, Value(0.0), Value(0.0), Value(0.0), add(L5_60737, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_924, undefined, t138983, uint32_t(7)); });
if (!truthy(get(get(P15_60736, NM(171), SITE(83951)), NM(655), SITE(83952)))) {
(void)({ const Value t138984 = P15_60736; ({ const Value t138985[] = {glue({TX(11325), ({ const Value t138986[] = {add(y_60740, Value(4.0))}; call(G.N3_922, undefined, t138986, uint32_t(1)); })}), Value(1.6), TX(92), Value(0.28)}; invoke(t138984, NM(117), SITE(83953), t138985, uint32_t(4)); }); });
}
return undefined;
}
// function 36551
Value w9300(const Call& c) { (void)c;   const double w_61378 = num(c.fn->held_()[0]);  const Value t140879 = listOf(c[0]); Value u_61379 = element(t140879, 0.0); Value v_61380 = element(t140879, 1.0); 
return listed({Value((num(u_61379) - (w_61378 * 0.16))), add(v_61380, Value((w_61378 * 0.16)))});
}
// door 37224
Value w9339(const Call& c) { (void)c;     Value D11_61509 = c[0]; 
(void)({ const Value t141696 = D11_61509; ({ const Value t141697[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t141696, NM(117), SITE(85090), t141697, uint32_t(4)); }); });
{ double b_61510 = 4.0;
for (; (b_61510 < 60.0); (void)(b_61510 = (b_61510 + 6.0))) {
(void)({ const Value t141699 = D11_61509; ({ const Value t141700[] = {({ const Value t141701 = D11_61509; ({ const Value t141702[] = {Value(b_61510), Value(1.7), Value(0.5)}; invoke(t141701, NM(15), SITE(85091), t141702, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t141699, NM(116), SITE(85092), t141700, uint32_t(2)); }); });
} }
(void)({ const Value t141703 = D11_61509; ({ const Value t141704[] = {({ const Value t141705 = D11_61509; ({ const Value t141706[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t141705, NM(476), SITE(85093), t141706, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t141703, NM(116), SITE(85094), t141704, uint32_t(2)); }); });
(void)({ const Value t141707 = D11_61509; ({ const Value t141708[] = {({ const Value t141709 = D11_61509; ({ const Value t141710[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t141709, NM(476), SITE(85095), t141710, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t141707, NM(48), SITE(85096), t141708, uint32_t(4)); }); });
(void)({ const Value t141711 = D11_61509; ({ const Value t141712[] = {({ const Value t141713 = D11_61509; ({ const Value t141714[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t141713, NM(476), SITE(85097), t141714, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t141711, NM(116), SITE(85098), t141712, uint32_t(2)); }); });
(void)({ const Value t141715 = D11_61509; ({ const Value t141716[] = {TX(11583), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t141715, NM(117), SITE(85099), t141716, uint32_t(5)); }); });
(void)({ const Value t141717 = D11_61509; ({ const Value t141718[] = {TX(11582), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t141717, NM(48), SITE(85100), t141718, uint32_t(4)); }); });
return undefined;
}
// function 37495
Value w9351(const Call& c) { (void)c;   const double s2_61559 = num(c.fn->held_()[0]); const Value edge7_61562 = c.fn->held_()[1]; const Value f3_61561 = c.fn->held_()[2];  Value y_61575 = c[0]; 
return Value(((-s2_61559) * num(({ const Value t141905[] = {f3_61561, y_61575}; call(edge7_61562, undefined, t141905, uint32_t(2)); }))));
}
// ch 37615
Value w9380(const Call& c) { (void)c;     Value p_61655 = c[0]; 
return ({ const Value t142038 = Value((num(p_61655) * 1.1)); ({ const Value t142039[] = {Value(2.0)}; invoke(t142038, NM(437), SITE(85279), t142039, uint32_t(1)); }); });
}
// lotOf 37811
Value w9394(const Call& c) { Globals& G = *now_; (void)c;     Value look7_61699 = c[0]; 
return ({ const Value t142089 = element(G.CELL2_1026, look7_61699); truthy(t142089) ? t142089 : Value(15.0); });
}
// function 38544
Value w9444(const Call& c) { (void)c;     Value p_61865 = c[0]; Value q2_61866 = c[1]; 
return Value(({ Value t142378 = element(p_61865, 0.0); (num(t142378) - num(element(q2_61866, 0.0))); }));
}
// band7 38684
Value f9477(Value a2_62013, Value b_62014, Value d0_62015, Value d1_62016, Value u0_62017, Value u1_62018, Value X0_61981, Value Xe_61982, Value c2_61970, Value zb_61963, Value edge7_61977, Value PX_61975, Value PY_61976, Value high4_61978, Value dX_61979, Value O2_61980) { if (missing(u0_62017)) u0_62017 = Value(0.0); if (missing(u1_62018)) u1_62018 = Value(0.0); 
(void)(a2_62013 = Value(Jmax(num(a2_62013), num(X0_61981))));
(void)(b_62014 = Value(Jmin(num(b_62014), num(Xe_61982))));
if ((({ Value t142658 = b_62014; (num(t142658) - num(a2_62013)); }) < 0.05)) {
return undefined;
}
(void)({ Value t142659 = a2_62013; f9475(t142659, b_62014, d0_62015, u0_62017, false, zb_61963, edge7_61977, c2_61970, PX_61975, PY_61976, high4_61978, dX_61979, X0_61981, O2_61980); });
(void)({ Value t142660 = b_62014; f9475(t142660, a2_62013, d1_62016, u1_62018, true, zb_61963, edge7_61977, c2_61970, PX_61975, PY_61976, high4_61978, dX_61979, X0_61981, O2_61980); });
(void)({ const Value t142661 = c2_61970; invoke(t142661, NM(277), SITE(85734), nullptr, uint32_t(0)); });
return undefined;
}
Value w9477(const Call& c) { (void)c; const Value X0_61981 = c.fn->held_()[0]; const Value Xe_61982 = c.fn->held_()[1]; const Value c2_61970 = c.fn->held_()[2]; const Value zb_61963 = c.fn->held_()[3]; const Value edge7_61977 = c.fn->held_()[4]; const Value PX_61975 = c.fn->held_()[5]; const Value PY_61976 = c.fn->held_()[6]; const Value high4_61978 = c.fn->held_()[7]; const Value dX_61979 = c.fn->held_()[8]; const Value O2_61980 = c.fn->held_()[9]; return Value(f9477(c[0], c[1], c[2], c[3], c[4], c[5], X0_61981, Xe_61982, c2_61970, zb_61963, edge7_61977, PX_61975, PY_61976, high4_61978, dX_61979, O2_61980)); }
// function 40099
Value w9560(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_62406 = c[0]; 
return ({ const Value t143190[] = {({ const Value t143191 = get(self, NM(4), SITE(86187)); ({ const Value t143192[] = {X_62406}; invoke(t143191, NM(497), SITE(86188), t143192, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t143190, uint32_t(1)); });
}
// function 40823
Value w9622(const Call& c) { (void)c;     Value q3_62816 = c[0]; 
return Value((truthy(get(q3_62816, NM(1786), SITE(86939))) ? 1.0 : 0.0));
}
// dykewalk 41076
Value w9632(const Call& c) { (void)c;     Value K2_62872 = c[0]; Value q2_62873 = c[1]; Value T6_62874 = c[2]; 
if ((less(get(get(K2_62872, NM(207), SITE(87000)), NM(630), SITE(87001)), Value((-4.0)), 1) && less(get(get(K2_62872, NM(501), SITE(87002)), NM(489), SITE(87003)), Value(0.4), 0))) {
(void)({ const Value t144322 = K2_62872; ({ const Value t144323[] = {q2_62873, Value(90.0), Value(1.3), ({ const Value t144324 = K2_62872; ({ const Value t144325[] = {get(q2_62873, NM(495), SITE(87004))}; invoke(t144324, NM(631), SITE(87005), t144325, uint32_t(1)); }); }), (less(({ const Value t144326 = T6_62874; ({ const Value t144327[] = {Value(2.0)}; invoke(t144326, NM(61), SITE(87006), t144327, uint32_t(1)); }); }), Value(0.5), 0) ? TX(966) : null), (less(({ const Value t144330 = T6_62874; ({ const Value t144331[] = {Value(3.0)}; invoke(t144330, NM(61), SITE(87009), t144331, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t144328 = K2_62872; ({ const Value t144329[] = {add(get(q2_62873, NM(495), SITE(87007)), Value(5.0))}; invoke(t144328, NM(631), SITE(87008), t144329, uint32_t(1)); }); }) : null)}; invoke(t144322, NM(1598), SITE(87010), t144323, uint32_t(6)); }); });
}
return undefined;
}
// function 42550
Value w9824(const Call& c) { (void)c;   const Value L5_63724 = c.fn->held_()[0];  Value v_63745 = c[0]; 
return (less(get(L5_63724, NM(65), SITE(88451)), Value(0.1), 1) ? add(v_63745, Value(((255.0 - num(v_63745)) * 0.45))) : Value((num(v_63745) * 0.55)));
}
// crest3 43107
double f9859(Value a3_63972, double peak3_63953, double W9_63952, double h4_63951, Value i_63948, Value K2_63947, Value P15_63950) { Globals& G = *now_; 
double u2_63973 = ((num(a3_63972) - peak3_63953) / W9_63952);
return ((std::fabs(u2_63973) >= 1.0) ? f9858(a3_63972, K2_63947, i_63948, P15_63950) : ({ double t147286 = f9858(a3_63972, K2_63947, i_63948, P15_63950); Jmax(t147286, (((h4_63951 * Jpow((1.0 - std::fabs(u2_63973)), 1.25)) + (((34.0 * num(({ const Value t147285[] = {get(i_63948, NM(492), SITE(88861)), Value(4.0), Value((num(a3_63972) / 38.0))}; call(G.noise_269, undefined, t147285, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_63973))))) * Jmin(1.0, (std::fabs(u2_63973) * 6.0)))) - 4.0)); }));
}
// hill2 43353
Value f9894(double d_64154, Value c2_64144, Value X_64148, double w_64150, Value m3_64147, Value y_64149, double h4_64151, double top3_64152, Value i_64142, Value K2_64141, Value L5_64146, Value T6_64143, Value css12_64145) { Globals& G = *now_; 
(void)({ const Value t147677 = c2_64144; invoke(t147677, NM(119), SITE(89116), nullptr, uint32_t(0)); });
(void)({ const Value t147678 = c2_64144; ({ const Value t147679[] = {add(X_64148, Value((((d_64154 * w_64150) * 0.55) * num(m3_64147)))), add(y_64149, Value((8.0 * num(m3_64147))))}; invoke(t147678, NM(326), SITE(89117), t147679, uint32_t(2)); }); });
(void)({ const Value t147680 = c2_64144; ({ const Value t147681[] = {add(X_64148, Value((((d_64154 * w_64150) * 0.8) * num(m3_64147)))), Value((num(y_64149) - ((h4_64151 * 0.5) * num(m3_64147))))}; invoke(t147680, NM(276), SITE(89118), t147681, uint32_t(2)); }); });
(void)({ const Value t147682 = c2_64144; ({ const Value t147683[] = {add(X_64148, Value((((d_64154 * w_64150) * 0.97) * num(m3_64147)))), Value((top3_64152 - (3.0 * num(m3_64147))))}; invoke(t147682, NM(276), SITE(89119), t147683, uint32_t(2)); }); });
{ double e_64157 = 1.0;
for (; (e_64157 <= 6.0); (e_64157 = (e_64157 + 1.0))) {
(void)({ const Value t147685 = c2_64144; ({ const Value t147686[] = {add(X_64148, Value(((d_64154 * (w_64150 + (e_64157 * 34.0))) * num(m3_64147)))), Value((top3_64152 - (({ double t147690 = ({ double t147688 = (10.0 + (26.0 * std::sin((e_64157 * 0.52)))); (t147688 - (({ double t147687 = e_64157; (t147687 * e_64157); }) * 1.6)); }); (t147690 + (9.0 * num(({ const Value t147689[] = {add(get(i_64142, NM(492), SITE(89120)), Value(d_64154)), Value(5.0), Value((e_64157 * 1.3))}; call(G.noise_269, undefined, t147689, uint32_t(3)); })))); }) * num(m3_64147))))}; invoke(t147685, NM(276), SITE(89121), t147686, uint32_t(2)); }); });
} }
Value g_64155 = ({ const Value t147691 = c2_64144; ({ const Value t147692[] = {Value(0.0), Value(top3_64152), Value(0.0), add(y_64149, Value((8.0 * num(m3_64147))))}; invoke(t147691, NM(301), SITE(89122), t147692, uint32_t(4)); }); }); Value far8_64156 = ({ const Value t147693 = K2_64141; ({ const Value t147694[] = {get(K2_64141, NM(640), SITE(89123)), get(L5_64146, NM(579), SITE(89124)), get(T6_64143, NM(641), SITE(89125))}; invoke(t147693, NM(556), SITE(89126), t147694, uint32_t(3)); }); });
(void)({ const Value t147695 = g_64155; ({ const Value t147696[] = {Value(0.0), ({ const Value t147697[] = {K2_64141, get(i_64142, NM(493), SITE(89127)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1352, undefined, t147697, uint32_t(3)); })}; invoke(t147695, NM(45), SITE(89128), t147696, uint32_t(2)); }); });
(void)({ const Value t147698 = g_64155; ({ const Value t147699[] = {Value(0.72), ({ const Value t147700[] = {K2_64141, get(i_64142, NM(493), SITE(89129)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1352, undefined, t147700, uint32_t(3)); })}; invoke(t147698, NM(45), SITE(89130), t147699, uint32_t(2)); }); });
(void)({ const Value t147701 = g_64155; ({ const Value t147702[] = {Value(1.0), ({ const Value t147703[] = {far8_64156}; call(css12_64145, undefined, t147703, uint32_t(1)); })}; invoke(t147701, NM(45), SITE(89131), t147702, uint32_t(2)); }); });
(void)({ const Value t147704 = get(T6_64143, NM(49), SITE(89132)); set(c2_64144, NM(289), t147704, SITE(89133)); t147704; });
(void)({ const double t147705 = 0.8; set(c2_64144, NM(290), Value(t147705), SITE(89134)); t147705; });
(void)({ const Value t147706 = c2_64144; invoke(t147706, NM(291), SITE(89135), nullptr, uint32_t(0)); });
(void)({ const Value t147707 = c2_64144; ({ const Value t147708[] = {add(X_64148, Value(((d_64154 * (w_64150 + 260.0)) * num(m3_64147)))), add(y_64149, Value((8.0 * num(m3_64147))))}; invoke(t147707, NM(276), SITE(89136), t147708, uint32_t(2)); }); });
(void)({ const Value t147709 = c2_64144; invoke(t147709, NM(277), SITE(89137), nullptr, uint32_t(0)); });
(void)({ const Value t147710 = g_64155; set(c2_64144, NM(27), t147710, SITE(89138)); t147710; });
(void)({ const Value t147711 = c2_64144; invoke(t147711, NM(204), SITE(89139), nullptr, uint32_t(0)); });
return undefined;
}
// furnace 44729
Value w9961(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64672 = c[0]; Value i_64673 = c[1]; Value T6_64674 = c[2]; 
Value P15_64675 = f477(K2_64672, T6_64674, made(SHAPE(1557), {Value((less(({ const Value t149403 = T6_64674; ({ const Value t149404[] = {Value(1.0)}; invoke(t149403, NM(61), SITE(90423), t149404, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_64676 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_64677 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t149405(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t149405.next();) { const Value t149406 = listOf(t149405.now()); Value a2_64678 = element(t149406, 0.0); Value h4_64679 = element(t149406, 1.0);
(void)({ const Value t149407 = P15_64675; ({ const Value t149408[] = {a2_64678, Value(0.0), Value(6.4), h4_64679, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t149407, NM(570), SITE(90424), t149408, uint32_t(6)); }); });
}
for (Walk t149409(listed({Value((-44.0)), Value(14.0)})); t149409.next();) { Value a2_64680 = t149409.now();
{
{ double e_64681 = 0.0;
for (; (e_64681 < 3.0); (e_64681 = (e_64681 + 1.0))) {
{
(void)({ const Value t149411 = P15_64675; ({ const Value t149412[] = {Value(({ double t149413 = (num(a2_64680) - 15.0); (t149413 + (e_64681 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_64676}; invoke(t149411, NM(570), SITE(90425), t149412, uint32_t(5)); }); });
(void)({ const Value t149414 = P15_64675; ({ const Value t149415[] = {listed({listed({Value(({ double t149416 = (num(a2_64680) - 15.0); (t149416 + (e_64681 * 8.4)); })), Value(31.0)}), listed({Value(({ double t149417 = (num(a2_64680) - 13.4); (t149417 + (e_64681 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149418 = (num(a2_64680) - 9.4); (t149418 + (e_64681 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149419 = (num(a2_64680) - 7.8); (t149419 + (e_64681 * 8.4)); })), Value(31.0)})}), rust2_64676}; invoke(t149414, NM(562), SITE(90426), t149415, uint32_t(2)); }); });
}
} }
(void)({ const Value t149420 = P15_64675; ({ const Value t149421[] = {listed({listed({add(a2_64680, Value(14.0)), Value(0.0)}), listed({add(a2_64680, Value(12.0)), Value(13.0)}), listed({add(a2_64680, Value(14.4)), Value(34.0)}), listed({add(a2_64680, Value(24.6)), Value(34.0)}), listed({add(a2_64680, Value(27.0)), Value(13.0)}), listed({add(a2_64680, Value(25.0)), Value(0.0)})}), dark5_64677}; invoke(t149420, NM(562), SITE(90427), t149421, uint32_t(2)); }); });
(void)({ const Value t149422 = P15_64675; ({ const Value t149423[] = {listed({listed({add(a2_64680, Value(11.0)), Value(0.0)}), listed({add(a2_64680, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_64680, Value(28.0)), Value(0.0)}), listed({add(a2_64680, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t149422, NM(571), SITE(90428), t149423, uint32_t(5)); }); });
(void)({ const Value t149424 = P15_64675; ({ const Value t149425[] = {listed({listed({listed({add(a2_64680, Value(9.0)), Value(58.0)}), listed({add(a2_64680, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_64680, Value(9.0)), Value(38.0)}), listed({add(a2_64680, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_64680, Value(15.0)), Value(34.0)}), listed({add(a2_64680, Value(15.0)), Value(66.0)}), listed({add(a2_64680, Value(24.0)), Value(66.0)}), listed({add(a2_64680, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_64680, Value(24.0)), Value(66.0)}), listed({Value((num(a2_64680) - 18.0)), Value(38.0)}), listed({Value((num(a2_64680) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T6_64674, NM(302), SITE(90429))))))}; invoke(t149424, NM(210), SITE(90430), t149425, uint32_t(3)); }); });
(void)({ const Value t149426 = P15_64675; ({ const Value t149427[] = {add(a2_64680, Value(13.0)), Value(48.0), Value((num(a2_64680) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t149426, NM(563), SITE(90431), t149427, uint32_t(6)); }); });
}
}
(void)({ const Value t149428 = P15_64675; ({ const Value t149429[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_1159}; invoke(t149428, NM(476), SITE(90432), t149429, uint32_t(5)); }); });
(void)({ const Value t149430 = P15_64675; ({ const Value t149431[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_64673, NM(492), SITE(90433))}; invoke(t149430, NM(569), SITE(90434), t149431, uint32_t(9)); }); });
(void)({ const Value t149432 = P15_64675; ({ const Value t149433[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_1159}; invoke(t149432, NM(476), SITE(90435), t149433, uint32_t(5)); }); });
(void)({ const Value t149434 = P15_64675; ({ const Value t149435[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T6_64674, NM(302), SITE(90436))))))}; invoke(t149434, NM(210), SITE(90437), t149435, uint32_t(3)); }); });
for (Walk t149436(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t149436.next();) { const Value t149437 = listOf(t149436.now()); Value a2_64682 = element(t149437, 0.0); Value b_64683 = element(t149437, 1.0); Value q2_64684 = element(t149437, 2.0);
(void)({ const Value t149438 = P15_64675; ({ const Value t149439[] = {a2_64682, b_64683, Value(34.0), q2_64684, Value(0.5), Value(0.3)}; invoke(t149438, NM(572), SITE(90438), t149439, uint32_t(6)); }); });
}
return undefined;
}
// function 45965
Value w10053(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_65424 = c.fn->held_()[0];  Value K2_65425 = c[0]; Value l_65426 = c[1]; Value T6_65427 = c[2]; 
const Value t151690 = K2_65425; needObject(t151690); Value c2_65428 = get(t151690, NM(186), SITE(91733)); Value css12_65429 = get(t151690, NM(555), SITE(91734)); Value mixc18_65430 = get(t151690, NM(556), SITE(91735)); Value L5_65431 = get(t151690, NM(207), SITE(91736)); const Value t151691 = T6_65427; needObject(t151691); Value m3_65432 = get(t151691, NM(302), SITE(91737)); Value doy_65433 = ({ const Value t151692[] = {K2_65425}; call(G.doyOf_1165, undefined, t151692, uint32_t(1)); }); double bloom4_65434 = ({ Value t151695 = ({ const Value t151693[] = {doy_65433, Value(108.0), Value(118.0)}; call(G.ease_267, undefined, t151693, uint32_t(3)); }); (num(t151695) * (1.0 - num(({ const Value t151694[] = {doy_65433, Value(134.0), Value(146.0)}; call(G.ease_267, undefined, t151694, uint32_t(3)); })))); }); double leaf4_65435 = ({ Value t151698 = ({ const Value t151696[] = {doy_65433, Value(112.0), Value(140.0)}; call(G.ease_267, undefined, t151696, uint32_t(3)); }); (num(t151698) * (1.0 - num(({ const Value t151697[] = {doy_65433, Value(304.0), Value(324.0)}; call(G.ease_267, undefined, t151697, uint32_t(3)); })))); }); double ripe_65436 = ({ Value t151701 = ({ const Value t151699[] = {doy_65433, Value(232.0), Value(250.0)}; call(G.ease_267, undefined, t151699, uint32_t(3)); }); (num(t151701) * (1.0 - num(({ const Value t151700[] = {doy_65433, Value(284.0), Value(300.0)}; call(G.ease_267, undefined, t151700, uint32_t(3)); })))); }); Value gold2_65437 = ({ const Value t151702[] = {doy_65433, Value(280.0), Value(306.0)}; call(G.ease_267, undefined, t151702, uint32_t(3)); }); bool all6_65438 = less(m3_65432, Value(3.0), 1);
(void)({ const Value t151703 = c2_65428; invoke(t151703, NM(119), SITE(91738), nullptr, uint32_t(0)); });
for (Walk t151704(l_65426); t151704.next();) { Value p_65441 = t151704.now();
{
(void)({ const Value t151705 = c2_65428; ({ const Value t151706[] = {get(p_65441, NM(7), SITE(91739)), get(p_65441, NM(8), SITE(91740))}; invoke(t151705, NM(326), SITE(91741), t151706, uint32_t(2)); }); });
(void)({ const Value t151707 = c2_65428; ({ const Value t151708[] = {get(p_65441, NM(7), SITE(91742)), Value(({ Value t151709 = get(p_65441, NM(8), SITE(91743)); (num(t151709) - (1.3 * num(m3_65432))); }))}; invoke(t151707, NM(276), SITE(91744), t151708, uint32_t(2)); }); });
if (((leaf4_65435 + bloom4_65434) < 0.35)) {
{ double e_65442 = 0.0;
for (; (e_65442 < 6.0); (e_65442 = (e_65442 + 1.0))) {
{
double a2_65443 = ((e_65442 - 2.5) * 0.42); double r4_65444 = ((1.2 + (0.45 * num(({ const Value t151711[] = {get(p_65441, NM(495), SITE(91745)), Value(e_65442)}; call(G.hash_268, undefined, t151711, uint32_t(2)); })))) * num(m3_65432));
(void)({ const Value t151712 = c2_65428; ({ const Value t151713[] = {get(p_65441, NM(7), SITE(91746)), Value(({ Value t151714 = get(p_65441, NM(8), SITE(91747)); (num(t151714) - (1.05 * num(m3_65432))); }))}; invoke(t151712, NM(326), SITE(91748), t151713, uint32_t(2)); }); });
(void)({ const Value t151715 = c2_65428; ({ const Value t151716[] = {add(get(p_65441, NM(7), SITE(91749)), Value((std::sin(a2_65443) * r4_65444))), Value((({ Value t151717 = get(p_65441, NM(8), SITE(91750)); (num(t151717) - (1.05 * num(m3_65432))); }) - (std::cos(a2_65443) * r4_65444)))}; invoke(t151715, NM(276), SITE(91751), t151716, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t151720 = ({ const Value t151718 = T6_65427; ({ const Value t151719[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t151718, NM(204), SITE(91752), t151719, uint32_t(1)); }); }); set(c2_65428, NM(289), t151720, SITE(91753)); t151720; });
(void)({ const double t151721 = Jmax(0.8, (0.1 * num(m3_65432))); set(c2_65428, NM(290), Value(t151721), SITE(91754)); t151721; });
(void)({ const Value t151722 = c2_65428; invoke(t151722, NM(291), SITE(91755), nullptr, uint32_t(0)); });
double full_65439 = Jmax(leaf4_65435, bloom4_65434);
if ((full_65439 > 0.05)) {
{
(void)({ const Value t151723 = c2_65428; invoke(t151723, NM(119), SITE(91756), nullptr, uint32_t(0)); });
for (Walk t151724(l_65426); t151724.next();) { Value p_65445 = t151724.now();
{
Value f3_65446 = ({ Value t151725 = G.FRUIT_1391; element(t151725, double(i32((num(get(p_65445, NM(140), SITE(91757))) * 7.0)) | i32(0.0))); }); double k_65447 = (((0.9 + (0.25 * num(get(p_65445, NM(140), SITE(91758))))) * (0.88 + (0.12 * full_65439))) * num(m3_65432));
(void)({ const Value t151726 = f3_65446; ({ const Value t151727[] = {Value(function(w10054, "", 2, {c2_65428, p_65445, Value(k_65447)}, 2))}; invoke(t151726, NM(21), SITE(91759), t151727, uint32_t(1)); }); });
(void)({ const Value t151728 = c2_65428; invoke(t151728, NM(277), SITE(91760), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151739 = ({ const Value t151729[] = {({ const Value t151730[] = {({ const Value t151731 = K2_65425; ({ const Value t151732[] = {get(T6_65427, NM(493), SITE(91761)), ({ const Value t151733 = K2_65425; ({ const Value t151734[] = {({ const Value t151735 = L5_65431; ({ const Value t151736[] = {({ const Value t151737[] = {({ const Value t151738[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold2_65437}; call(mixc18_65430, undefined, t151738, uint32_t(3)); }), (equal(kind3_65424, TX(11732)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_65434))}; call(mixc18_65430, undefined, t151737, uint32_t(3)); })}; invoke(t151735, NM(193), SITE(91762), t151736, uint32_t(1)); }); }), Value(0.5)}; invoke(t151733, NM(584), SITE(91763), t151734, uint32_t(2)); }); })}; invoke(t151731, NM(372), SITE(91764), t151732, uint32_t(2)); }); }), get(L5_65431, NM(104), SITE(91765)), Value((0.35 * num(get(L5_65431, NM(65), SITE(91766)))))}; call(mixc18_65430, undefined, t151730, uint32_t(3)); }), Value((0.55 + (0.45 * full_65439)))}; call(css12_65429, undefined, t151729, uint32_t(2)); }); set(c2_65428, NM(27), t151739, SITE(91767)); t151739; });
(void)({ const Value t151740 = c2_65428; invoke(t151740, NM(204), SITE(91768), nullptr, uint32_t(0)); });
(void)({ const Value t151741 = get(T6_65427, NM(190), SITE(91769)); set(c2_65428, NM(289), t151741, SITE(91770)); t151741; });
(void)({ const double t151742 = 0.7; set(c2_65428, NM(290), Value(t151742), SITE(91771)); t151742; });
(void)({ const Value t151743 = c2_65428; invoke(t151743, NM(35), SITE(91772), nullptr, uint32_t(0)); });
(void)({ const Value t151744 = c2_65428; const Value t151746 = get(t151744, NM(30), SITE(91773)); const double t151747 = (num(t151746) * 0.45); set(t151744, NM(30), Value(t151747), SITE(91774)); t151747; });
(void)({ const Value t151748 = c2_65428; invoke(t151748, NM(291), SITE(91775), nullptr, uint32_t(0)); });
(void)({ const Value t151749 = c2_65428; invoke(t151749, NM(40), SITE(91776), nullptr, uint32_t(0)); });
if (less(m3_65432, Value(9.0), 1)) {
for (Walk t151750(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t151750.next();) { const Value t151751 = listOf(t151750.now()); Value col_65451 = element(t151751, 0.0); Value k_65452 = element(t151751, 1.0);
{
(void)({ const Value t151752 = c2_65428; invoke(t151752, NM(119), SITE(91777), nullptr, uint32_t(0)); });
for (Walk t151753(l_65426); t151753.next();) { Value p_65453 = t151753.now();
{ double e_65454 = 0.0;
for (; (e_65454 < 9.0); (e_65454 = (e_65454 + 1.0))) {
{
double u_65455 = ({ Value t151757 = ({ const Value t151755[] = {Value(({ double t151756 = (num(get(p_65453, NM(495), SITE(91778))) * 17.0); (t151756 + e_65454); })), get(T6_65427, NM(127), SITE(91779)), Value((num(k_65452) * 50.0))}; call(G.hash_268, undefined, t151755, uint32_t(3)); }); (num(t151757) * G.TAU8_1155); }); double v_65456 = ((std::sqrt(num(({ const Value t151758[] = {Value(({ double t151759 = (num(get(p_65453, NM(495), SITE(91780))) * 17.0); (t151759 + e_65454); })), get(T6_65427, NM(127), SITE(91781)), Value(((num(k_65452) * 50.0) + 1.0))}; call(G.hash_268, undefined, t151758, uint32_t(3)); }))) * 0.68) * num(m3_65432)); Value x_65457 = add(get(p_65453, NM(7), SITE(91782)), Value((std::cos(u_65455) * v_65456))); double y_65458 = (({ Value t151760 = get(p_65453, NM(8), SITE(91783)); (num(t151760) - (1.95 * num(m3_65432))); }) + ((std::sin(u_65455) * v_65456) * 1.25)); double w_65459 = ((0.13 + (0.12 * num(({ const Value t151761[] = {get(p_65453, NM(495), SITE(91784)), Value(e_65454)}; call(G.hash_268, undefined, t151761, uint32_t(2)); })))) * num(m3_65432));
(void)({ const Value t151762 = c2_65428; ({ const Value t151763[] = {Value((num(x_65457) - w_65459)), Value(y_65458)}; invoke(t151762, NM(326), SITE(91785), t151763, uint32_t(2)); }); });
(void)({ const Value t151764 = c2_65428; ({ const Value t151765[] = {x_65457, Value((y_65458 - (w_65459 * 1.1))), add(x_65457, Value(w_65459)), Value((y_65458 + (w_65459 * 0.1)))}; invoke(t151764, NM(327), SITE(91786), t151765, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t151769 = ({ const Value t151766[] = {({ const Value t151767 = get(K2_65425, NM(207), SITE(91787)); ({ const Value t151768[] = {col_65451}; invoke(t151767, NM(193), SITE(91788), t151768, uint32_t(1)); }); }), Value(((num(k_65452) * full_65439) * (1.0 - (0.6 * bloom4_65434))))}; call(css12_65429, undefined, t151766, uint32_t(2)); }); set(c2_65428, NM(289), t151769, SITE(91789)); t151769; });
(void)({ const double t151770 = Jmax(0.8, (0.06 * num(m3_65432))); set(c2_65428, NM(290), Value(t151770), SITE(91790)); t151770; });
(void)({ const Value t151771 = c2_65428; invoke(t151771, NM(291), SITE(91791), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t151772 = (equal(kind3_65424, TX(11732)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f10055((all6_65438 ? 12.0 : 4.0), t151772, Jmax(1.0, (0.17 * num(m3_65432))), (0.9 * bloom4_65434), c2_65428, l_65426, T6_65427, m3_65432, css12_65429, mixc18_65430, K2_65425, L5_65431); });
if (!equal(kind3_65424, TX(11732))) {
(void)({ Value t151773 = listed({Value(196.0), Value(52.0), Value(42.0)}); f10055((all6_65438 ? 11.0 : 4.0), t151773, Jmax(1.1, (0.16 * num(m3_65432))), (0.95 * ripe_65436), c2_65428, l_65426, T6_65427, m3_65432, css12_65429, mixc18_65430, K2_65425, L5_65431); });
}
return undefined;
}
// scots 48093
Value w10227(const Call& c) { (void)c;     Value set8_66348 = c[0]; Value h4_66349 = c[1]; 
return ({ const Value t153930[] = {Value(6.0), Value(function(w10228, "", 1, {h4_66349}, 2))}; call(set8_66348, undefined, t153930, uint32_t(2)); });
}
// function 49913
Value w10313(const Call& c) { (void)c;     Value col_66586 = c[0]; Value n3_66587 = c[1]; 
return listed({({ const Value t154239 = ({ const Value t154237 = ({ const Value t154235 = ({ Arr* t154232 = array(1); spread(t154232, ({ const Value t154234 = ({ const Value t154233[] = {Value(12.0)}; call(global(NM(122), SITE(93310)), undefined, t154233, uint32_t(1)); }); invoke(t154234, NM(112), SITE(93311), nullptr, uint32_t(0)); })); Value{t154232}; }); ({ const Value t154236[] = {Value(function(w10314, "", 1, {n3_66587}, 2))}; invoke(t154235, NM(70), SITE(93312), t154236, uint32_t(1)); }); }); ({ const Value t154238[] = {Value(function(w10315, "", 1, {}, 2))}; invoke(t154237, NM(16), SITE(93313), t154238, uint32_t(1)); }); }); ({ const Value t154240[] = {TX(2)}; invoke(t154239, NM(17), SITE(93314), t154240, uint32_t(1)); }); }), col_66586});
}
// function 51464
Value w10406(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P15_66900 = c.fn->held_()[0];  Value o_66929 = c[0]; 
(void)({ const Value t155148 = self; ({ const Value t155149[] = {o_66929}; invoke(t155148, NM(893), SITE(94167), t155149, uint32_t(1)); }); });
(void)({ const Value t155150 = TX(755); set(o_66929, NM(845), t155150, SITE(94168)); t155150; });
(void)({ const bool t155151 = true; set(o_66929, NM(822), Value(t155151), SITE(94169)); t155151; });
(void)({ const Value t155152 = get(P15_66900, NM(822), SITE(94170)); set(o_66929, NM(1113), t155152, SITE(94171)); t155152; });
return undefined;
}
// function 51852
Value w10455(const Call& c) { (void)c;   const Value s2_67142 = c.fn->held_()[0]; const Value x_67152 = c.fn->held_()[1];  Value o_67158 = c[0]; 
return Value(((!truthy(get(o_67158, NM(780), SITE(94849))) && less(get(o_67158, NM(103), SITE(94850)), s2_67142, 1)) && ({ Value t155768 = get(o_67158, NM(103), SITE(94851)); less(t155768, add(x_67152, Value(120.0)), 0); })));
}
// free 55355
Value w10713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68743 = c[0]; 
Value r4_68744 = ({ const Value t160544 = self; ({ const Value t160545[] = {o_68743, Value(1.0), G.F25_1766}; invoke(t160544, NM(256), SITE(100152), t160545, uint32_t(3)); }); });
return Value((less(get(r4_68744, NM(149), SITE(100153)), Value(4.0), 1) && ({ Value t160547 = get(r4_68744, NM(158), SITE(100154)); less(t160547, Value((6.0 + (Jmax(0.0, ({ Value t160546 = get(r4_68744, NM(3074), SITE(100155)); (num(t160546) - num(get(o_68743, NM(296), SITE(100156)))); })) * 3.0))), 1); })));
}
// function 56281
Value w10807(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69006 = num(c.fn->held_()[0]); const Value someLane_69020 = c.fn->held_()[1]; const Value on14_69032 = c.fn->held_()[2]; const Value pit3_69021 = c.fn->held_()[3]; const Value D11_69029 = c.fn->held_()[4]; const Value w_69004 = c.fn->held_()[5]; const Value free4_69014 = c.fn->held_()[6]; const Value N8_69007 = c.fn->held_()[7];  Value h4_69159 = c[0]; Value i_69160 = c[1]; 
double X_69161 = (S03_69006 + ({ Value t161466 = ({ const Value t161465[] = {Value(0.0)}; call(h4_69159, undefined, t161465, uint32_t(1)); }); (num(t161466) * G.CELL6_1813); })); double o_69162 = ({ double t161472 = f10794(Value(X_69161), ({ const Value t161467[] = {Value(1.0)}; call(h4_69159, undefined, t161467, uint32_t(1)); }), w_69004); (t161472 + ({ double t161471 = ({ double t161469 = (less(({ const Value t161468[] = {Value(2.0)}; call(h4_69159, undefined, t161468, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161469 * G.TRACK_313); }); (t161471 * (0.8 + (0.4 * num(({ const Value t161470[] = {Value(3.0)}; call(h4_69159, undefined, t161470, uint32_t(1)); }))))); })); }); double n3_69163 = (less(({ const Value t161473[] = {Value(4.0)}; call(h4_69159, undefined, t161473, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f10801(Value((X_69161 - 3.0)), Value((X_69161 + 5.0)), free4_69014, N8_69007))) {
{ Box* e_69164 = box(Value(0.0));
for (bool t161474 = false;; t161474 = true) { if (t161474) { e_69164 = box(e_69164->v); (e_69164->v = Value((num(e_69164->v) + 1.0)));
 } if (!less(e_69164->v, Value(n3_69163), 0)) break;
(void)({ const Value t161475[] = {Value(1.0), Value((X_69161 + ({ Value t161477 = e_69164->v; (num(t161477) * (1.1 + (1.3 * num(({ const Value t161476[] = {Value(5.0)}; call(h4_69159, undefined, t161476, uint32_t(1)); }))))); }))), Value((o_69162 + (({ Value t161479 = e_69164->v; (num(t161479) * (num(({ const Value t161478[] = {Value(6.0)}; call(h4_69159, undefined, t161478, uint32_t(1)); })) - 0.5)); }) * 0.8))), ({ Value t161483 = Value(function(w10808, "", 1, {h4_69159, Value(reinterpret_cast<uint64_t>(e_69164), 0)}, 2)); double t161484 = (0.26 + ({ double t161481 = (0.3 * num(({ const Value t161480[] = {Value(7.0)}; call(h4_69159, undefined, t161480, uint32_t(1)); }))); (t161481 / num(add(Value(1.0), e_69164->v))); })); f10798(t161483, t161484, (1.0 + (0.7 * num(({ const Value t161482[] = {Value(8.0)}; call(h4_69159, undefined, t161482, uint32_t(1)); }))))); }), made(SHAPE(1489), {Value(({ double t161486 = (num(D11_69029) * 0.86); (t161486 + (0.16 * num(({ const Value t161485[] = {Value(10.0)}; call(h4_69159, undefined, t161485, uint32_t(1)); })))); }))})}; call(pit3_69021, undefined, t161475, uint32_t(5)); });
} }
}
return undefined;
}
// partner 56648
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value t_69508 = c[0]; 
double b_69509 = (num(t_69508) * 3.4);
return made(SHAPE(1711), {Value((0.08 * num(({ const Value t162074[] = {Value(b_69509)}; call(G.sin3_1842, undefined, t162074, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t162075[] = {Value(0.0), ({ const Value t162076[] = {Value(b_69509)}; call(G.sin3_1842, undefined, t162076, uint32_t(1)); })}; call(G.max3_1845, undefined, t162075, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t162077[] = {Value(0.0), Value((-num(({ const Value t162078[] = {Value(b_69509)}; call(G.sin3_1842, undefined, t162078, uint32_t(1)); }))))}; call(G.max3_1845, undefined, t162077, uint32_t(2)); }))))})})});
}
// rake 56695
Value w10938(const Call& c) { Globals& G = *now_; (void)c;     Value t_69541 = c[0]; 
return made(SHAPE(1708), {listed({Value((0.3 + (0.16 * num(({ const Value t162138[] = {Value((num(t_69541) * 2.0))}; call(G.sin3_1842, undefined, t162138, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t162139[] = {Value((num(t_69541) * 2.0))}; call(G.sin3_1842, undefined, t162139, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// photo 56696
Value w10939(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// write 56700
Value w10943(const Call& c) { Globals& G = *now_; (void)c;     Value t_69545 = c[0]; 
return made(SHAPE(1697), {listed({Value((0.3 + (0.02 * num(({ const Value t162143[] = {Value((num(t_69545) * 14.0))}; call(G.sin3_1842, undefined, t162143, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// function 59693
Value w11019(const Call& c) { (void)c;   const Value x_69777 = c.fn->held_()[0]; const Value k_69776 = c.fn->held_()[1]; const Value y_69778 = c.fn->held_()[2];  Value p_69779 = c[0]; 
return listed({add(x_69777, Value(((num(element(p_69779, 0.0)) - num(x_69777)) * num(k_69776)))), (less(element(p_69779, 1.0), Value(0.01), 0) ? element(p_69779, 1.0) : add(y_69778, Value(((num(element(p_69779, 1.0)) - num(y_69778)) * num(k_69776)))))});
}
// locked 61411
Value w11150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(1083), SITE(101839)), NM(1126), SITE(101840))) ? ({ const Value t163474 = ({ const Value t163473 = get(self, NM(1083), SITE(101836)); invoke(t163473, NM(292), SITE(101837), nullptr, uint32_t(0)); }); ({ const Value t163475[] = {Value(function(w11151, "", 1, {}, 2))}; invoke(t163474, NM(70), SITE(101838), t163475, uint32_t(1)); }); }) : Value(array()));
}
// bait 62182
Value w11203(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70512 = c[0]; Value i_70513 = c[1]; Value B14_70514 = c[2]; Value T6_70515 = c[3]; 
Value P15_70516 = get(T6_70515, NM(876), SITE(102445)); Value wall6_70517 = ({ Value t164416 = listed({listed({Value(132.0), Value(162.0), Value(144.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(150.0), Value(180.0), Value(186.0)})}); element(t164416, Jmod(num(get(i_70513, NM(492), SITE(102446))), 3.0)); }); Value tin_70518 = listed({Value(190.0), Value(196.0), Value(194.0)}); Value white2_70519 = listed({Value(240.0), Value(238.0), Value(226.0)});
(void)({ const Value t164417 = B14_70514; ({ const Value t164418[] = {Value(5.0), Value(0.0), Value(4.8), Value(2.9), ({ const Value t164419[] = {({ const Value t164420 = wall6_70517; ({ const Value t164421[] = {Value(function(w11204, "", 1, {}, 2))}; invoke(t164420, NM(16), SITE(102447), t164421, uint32_t(1)); }); })}; call(P15_70516, undefined, t164419, uint32_t(1)); })}; invoke(t164417, NM(120), SITE(102448), t164418, uint32_t(5)); }); });
(void)({ const Value t164422 = B14_70514; ({ const Value t164423[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(5.0), Value(2.8)}), listed({Value(10.3), Value(2.4)}), listed({Value(10.3), Value(2.8)})}), ({ const Value t164424[] = {listed({Value(164.0), Value(150.0), Value(134.0)})}; call(P15_70516, undefined, t164424, uint32_t(1)); })}; invoke(t164422, NM(581), SITE(102449), t164423, uint32_t(2)); }); });
(void)({ const Value t164425 = B14_70514; ({ const Value t164426[] = {Value(6.2), Value(0.0), Value(1.4), Value(2.0), ({ const Value t164427[] = {listed({Value(112.0), Value(96.0), Value(78.0)})}; call(P15_70516, undefined, t164427, uint32_t(1)); })}; invoke(t164425, NM(120), SITE(102450), t164426, uint32_t(5)); }); });
(void)({ const Value t164428 = B14_70514; ({ const Value t164429[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(3.6), ({ const Value t164430[] = {wall6_70517}; call(P15_70516, undefined, t164430, uint32_t(1)); })}; invoke(t164428, NM(120), SITE(102451), t164429, uint32_t(5)); }); });
if (less(get(B14_70514, NM(302), SITE(102452)), Value(6.0), 1)) {
(void)({ const Value t164431 = B14_70514; ({ const Value t164432[] = {({ const Value t164433[] = {Value((-5.0)), Value(5.0), listed({Value(0.55), Value(0.9), Value(1.25), Value(1.6), Value(1.95), Value(2.3), Value(2.65)})}; call(G.rows3_2067, undefined, t164433, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t164431, NM(210), SITE(102453), t164432, uint32_t(3)); }); });
}
(void)({ const Value t164434 = B14_70514; ({ const Value t164435[] = {listed({listed({Value((-5.7)), Value(3.3)}), listed({Value(0.0), Value(7.2)}), listed({Value(5.7), Value(3.3)})}), ({ const Value t164436[] = {wall6_70517}; call(P15_70516, undefined, t164436, uint32_t(1)); })}; invoke(t164434, NM(581), SITE(102454), t164435, uint32_t(2)); }); });
(void)({ const Value t164437 = B14_70514; ({ const Value t164438[] = {listed({listed({Value((-6.3)), Value(3.1)}), listed({Value(0.0), Value(7.6)}), listed({Value(6.3), Value(3.1)}), listed({Value(5.75), Value(3.1)}), listed({Value(0.0), Value(7.15)}), listed({Value((-5.75)), Value(3.1)})}), ({ const Value t164439[] = {tin_70518}; call(P15_70516, undefined, t164439, uint32_t(1)); })}; invoke(t164437, NM(581), SITE(102455), t164438, uint32_t(2)); }); });
(void)({ const Value t164440 = T6_70515; ({ const Value t164441[] = {B14_70514}; invoke(t164440, NM(673), SITE(102456), t164441, uint32_t(1)); }); });
(void)({ const Value t164442 = B14_70514; ({ const Value t164443[] = {listed({listed({Value((-5.7)), Value(2.7)}), listed({Value((-5.3)), Value(3.3)}), listed({Value(5.3), Value(3.3)}), listed({Value(5.7), Value(2.7)})}), ({ const Value t164444[] = {tin_70518}; call(P15_70516, undefined, t164444, uint32_t(1)); })}; invoke(t164442, NM(581), SITE(102457), t164443, uint32_t(2)); }); });
(void)({ const Value t164445 = B14_70514; ({ const Value t164446[] = {Value((-5.5)), Value(2.62), Value(11.0), Value(0.12), ({ const Value t164447[] = {listed({Value(191.0), Value(213.0), Value(211.0)})}; call(P15_70516, undefined, t164447, uint32_t(1)); }), Value(false)}; invoke(t164445, NM(120), SITE(102458), t164446, uint32_t(6)); }); });
for (Walk t164448(listed({Value((-5.2)), Value((-1.6)), Value(1.6), Value(5.05)})); t164448.next();) { Value x_70521 = t164448.now();
(void)({ const Value t164449 = B14_70514; ({ const Value t164450[] = {x_70521, Value(0.0), Value(0.16), Value(2.7), ({ const Value t164451[] = {white2_70519}; call(P15_70516, undefined, t164451, uint32_t(1)); })}; invoke(t164449, NM(120), SITE(102459), t164450, uint32_t(5)); }); });
}
(void)({ const Value t164452 = B14_70514; ({ const Value t164453[] = {Value((-5.4)), Value(0.0), Value(10.8), Value(0.26), ({ const Value t164454[] = {listed({Value(168.0), Value(148.0), Value(118.0)})}; call(P15_70516, undefined, t164454, uint32_t(1)); })}; invoke(t164452, NM(120), SITE(102460), t164453, uint32_t(5)); }); });
(void)({ const Value t164455 = B14_70514; ({ const Value t164456[] = {listed({listed({Value((-3.1)), Value(4.55)}), listed({Value((-2.2)), Value(5.15)}), listed({Value((-0.6)), Value(5.4)}), listed({Value(1.1), Value(5.2)}), listed({Value(2.1), Value(4.75)}), listed({Value(3.0), Value(5.25)}), listed({Value(3.0), Value(3.85)}), listed({Value(2.1), Value(4.35)}), listed({Value(1.1), Value(3.9)}), listed({Value((-0.6)), Value(3.7)}), listed({Value((-2.2)), Value(3.95)})}), ({ const Value t164457[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_70516, undefined, t164457, uint32_t(1)); })}; invoke(t164455, NM(581), SITE(102461), t164456, uint32_t(2)); }); });
(void)({ const Value t164458 = B14_70514; ({ const Value t164459[] = {Value((-2.35)), Value(4.7), Value(0.11), ({ const Value t164460[] = {white2_70519}; call(P15_70516, undefined, t164460, uint32_t(1)); })}; invoke(t164458, NM(349), SITE(102462), t164459, uint32_t(4)); }); });
(void)({ const Value t164461[] = {K2_70512, B14_70514, T6_70515, TX(11905), Value((-0.1)), Value(4.3), Value(0.66), white2_70519}; call(G.say2_2066, undefined, t164461, uint32_t(8)); });
(void)({ const Value t164462 = B14_70514; ({ const Value t164463[] = {Value((-7.1)), Value(0.0), Value(1.5), Value(1.6), ({ const Value t164464[] = {listed({Value(222.0), Value(230.0), Value(232.0)})}; call(P15_70516, undefined, t164464, uint32_t(1)); })}; invoke(t164462, NM(120), SITE(102463), t164463, uint32_t(5)); }); });
(void)({ const Value t164465 = B14_70514; ({ const Value t164466[] = {TX(11893), Value((-6.35)), Value(0.8), Value(0.55), ({ const Value t164467 = K2_70512; ({ const Value t164468[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t164467, NM(555), SITE(102464), t164468, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t164465, NM(39), SITE(102465), t164466, uint32_t(7)); }); });
{ double e_70522 = 0.0;
for (; (e_70522 < 5.0); (e_70522 = (e_70522 + 1.0))) {
{
double x_70523 = ({ double t164470 = (10.1 + (Jmod(e_70522, 3.0) * 0.92)); (t164470 + ((e_70522 > 2.0) ? 0.4 : 0.0)); }); double y_70524 = ((e_70522 > 2.0) ? 0.62 : 0.0);
(void)({ const Value t164471 = B14_70514; ({ const Value t164472[] = {Value(x_70523), Value(y_70524), Value(0.86), Value(0.6), ({ const Value t164473[] = {listed({Value(196.0), Value(160.0), Value(92.0)})}; call(P15_70516, undefined, t164473, uint32_t(1)); })}; invoke(t164471, NM(120), SITE(102466), t164472, uint32_t(5)); }); });
(void)({ const Value t164474 = B14_70514; ({ const Value t164475[] = {listed({listed({listed({Value(x_70523), Value(y_70524)}), listed({Value((x_70523 + 0.86)), Value((y_70524 + 0.6))})}), listed({listed({Value((x_70523 + 0.86)), Value(y_70524)}), listed({Value(x_70523), Value((y_70524 + 0.6))})})}), Value(0.8), Value(0.7)}; invoke(t164474, NM(210), SITE(102467), t164475, uint32_t(3)); }); });
}
} }
if (!truthy(get(T6_70515, NM(682), SITE(102468)))) {
{
for (Walk t164476(listed({listed({Value((-4.0)), Value(1.0)}), listed({Value(2.5), Value((-1.0))})})); t164476.next();) { const Value t164477 = listOf(t164476.now()); Value x_70525 = element(t164477, 0.0); Value d_70526 = element(t164477, 1.0);
{
double a2_70527 = (0.07 * std::sin(num(add(Value((num(get(K2_70512, NM(502), SITE(102469))) * 1.3)), x_70525))));
(void)({ const Value t164478 = B14_70514; ({ const Value t164479[] = {listed({listed({f11205((-0.1), 0.04, x_70525, d_70526, a2_70527), f11205(0.35, 0.0, x_70525, d_70526, a2_70527), f11205(0.8, 0.06, x_70525, d_70526, a2_70527)}), listed({f11205(0.05, 0.02, x_70525, d_70526, a2_70527), f11205(0.0, 0.5, x_70525, d_70526, a2_70527), f11205((-0.22), 1.25, x_70525, d_70526, a2_70527)}), listed({f11205(0.6, 0.02, x_70525, d_70526, a2_70527), f11205(0.6, 0.46, x_70525, d_70526, a2_70527), f11205(0.0, 0.46, x_70525, d_70526, a2_70527)}), listed({f11205(0.62, 0.7, x_70525, d_70526, a2_70527), f11205((-0.05), 0.7, x_70525, d_70526, a2_70527)})}), Value(Jmax(1.2, (0.07 * num(get(B14_70514, NM(302), SITE(102470)))))), Value(1.0), white2_70519}; invoke(t164478, NM(210), SITE(102471), t164479, uint32_t(4)); }); });
}
}
(void)({ const Value t164480 = B14_70514; ({ const Value t164481[] = {listed({listed({Value((-14.6)), Value(1.25)}), listed({Value((-14.2)), Value(0.62)}), listed({Value((-9.6)), Value(0.62)}), listed({Value((-8.6)), Value(1.35)})}), ({ const Value t164482[] = {white2_70519}; call(P15_70516, undefined, t164482, uint32_t(1)); })}; invoke(t164480, NM(581), SITE(102472), t164481, uint32_t(2)); }); });
(void)({ const Value t164483 = B14_70514; ({ const Value t164484[] = {listed({listed({Value((-14.5)), Value(1.05)}), listed({Value((-14.4)), Value(0.9)}), listed({Value((-9.1)), Value(0.9)}), listed({Value((-8.85)), Value(1.1)})}), ({ const Value t164485[] = {listed({Value(206.0), Value(104.0), Value(88.0)})}; call(P15_70516, undefined, t164485, uint32_t(1)); }), Value(false)}; invoke(t164483, NM(581), SITE(102473), t164484, uint32_t(3)); }); });
(void)({ const Value t164486 = B14_70514; ({ const Value t164487[] = {Value((-12.6)), Value(1.3), Value(1.3), Value(0.62), ({ const Value t164488[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_70516, undefined, t164488, uint32_t(1)); })}; invoke(t164486, NM(120), SITE(102474), t164487, uint32_t(5)); }); });
(void)({ const Value t164489 = B14_70514; ({ const Value t164490[] = {Value((-14.9)), Value(0.9), Value(0.42), Value(0.9), ({ const Value t164491[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(P15_70516, undefined, t164491, uint32_t(1)); })}; invoke(t164489, NM(120), SITE(102475), t164490, uint32_t(5)); }); });
(void)({ const Value t164492 = B14_70514; ({ const Value t164493[] = {Value((-11.6)), Value(0.3), Value(0.3), ({ const Value t164494[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70516, undefined, t164494, uint32_t(1)); })}; invoke(t164492, NM(349), SITE(102476), t164493, uint32_t(4)); }); });
(void)({ const Value t164495 = B14_70514; ({ const Value t164496[] = {listed({listed({listed({Value((-14.2)), Value(0.5)}), listed({Value((-8.2)), Value(0.5)}), listed({Value((-7.7)), Value(0.3)})})}), Value(1.8), Value(1.0), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t164495, NM(210), SITE(102477), t164496, uint32_t(4)); }); });
}
}
return undefined;
}
// rice 62285
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70569 = c[0]; Value i_70570 = c[1]; Value B14_70571 = c[2]; Value T6_70572 = c[3]; 
Value P15_70573 = get(T6_70572, NM(876), SITE(102538)); Value tile2_70574 = ({ const Value t164635[] = {K2_70569, T6_70572, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top2_2069, undefined, t164635, uint32_t(3)); }); Value white2_70575 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band7_70576 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t164636 = B14_70571; ({ const Value t164637[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t164638[] = {white2_70575}; call(P15_70573, undefined, t164638, uint32_t(1)); })}; invoke(t164636, NM(120), SITE(102539), t164637, uint32_t(5)); }); });
(void)({ const Value t164639 = B14_70571; ({ const Value t164640[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t164641[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P15_70573, undefined, t164641, uint32_t(1)); }), Value(false)}; invoke(t164639, NM(120), SITE(102540), t164640, uint32_t(6)); }); });
if (less(get(B14_70571, NM(302), SITE(102541)), Value(6.0), 1)) {
(void)({ const Value t164642 = B14_70571; ({ const Value t164643[] = {({ Arr* t164644 = array(2); spread(t164644, ({ const Value t164645 = global(NM(122), SITE(102542)); ({ const Value t164646[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11213, "", 2, {}, 2))}; invoke(t164645, NM(123), SITE(102543), t164646, uint32_t(2)); }); })); spread(t164644, ({ const Value t164647 = global(NM(122), SITE(102544)); ({ const Value t164648[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11214, "", 2, {}, 2))}; invoke(t164647, NM(123), SITE(102545), t164648, uint32_t(2)); }); })); Value{t164644}; }), Value(0.8), Value(0.8), white2_70575}; invoke(t164642, NM(210), SITE(102546), t164643, uint32_t(4)); }); });
}
(void)({ const Value t164649 = B14_70571; ({ const Value t164650[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile2_70574}; invoke(t164649, NM(581), SITE(102547), t164650, uint32_t(2)); }); });
if (!truthy(get(T6_70572, NM(682), SITE(102548)))) {
(void)({ const Value t164651 = B14_70571; ({ const Value t164652[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile2_70574}; invoke(t164651, NM(120), SITE(102549), t164652, uint32_t(5)); }); });
}
if (less(get(B14_70571, NM(302), SITE(102550)), Value(5.0), 1)) {
(void)({ const Value t164653 = B14_70571; ({ const Value t164654[] = {({ const Value t164655[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_2068, undefined, t164655, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t164653, NM(210), SITE(102551), t164654, uint32_t(3)); }); });
}
(void)({ const Value t164656[] = {B14_70571, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t164657[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P15_70573, undefined, t164657, uint32_t(1)); })}; call(G.lone2_2073, undefined, t164656, uint32_t(6)); });
(void)({ const Value t164658[] = {B14_70571, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t164659[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P15_70573, undefined, t164659, uint32_t(1)); }), Value(false)}; call(G.lone2_2073, undefined, t164658, uint32_t(7)); });
(void)({ const Value t164660 = B14_70571; ({ const Value t164661[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t164662[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P15_70573, undefined, t164662, uint32_t(1)); })}; invoke(t164660, NM(120), SITE(102552), t164661, uint32_t(5)); }); });
if (less(get(B14_70571, NM(302), SITE(102553)), Value(6.0), 1)) {
(void)({ const Value t164663 = B14_70571; ({ const Value t164664[] = {({ const Value t164665[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_2068, undefined, t164665, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t164663, NM(210), SITE(102554), t164664, uint32_t(3)); }); });
}
(void)({ const Value t164666 = B14_70571; ({ const Value t164667[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t164668[] = {K2_70569, T6_70572, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top2_2069, undefined, t164668, uint32_t(3)); })}; invoke(t164666, NM(581), SITE(102555), t164667, uint32_t(2)); }); });
(void)({ const Value t164669 = T6_70572; ({ const Value t164670[] = {B14_70571}; invoke(t164669, NM(673), SITE(102556), t164670, uint32_t(1)); }); });
(void)({ const Value t164671 = B14_70571; ({ const Value t164672[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t164673[] = {band7_70576}; call(P15_70573, undefined, t164673, uint32_t(1)); })}; invoke(t164671, NM(120), SITE(102557), t164672, uint32_t(5)); }); });
(void)({ const Value t164674 = B14_70571; ({ const Value t164675[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t164676[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P15_70573, undefined, t164676, uint32_t(1)); }), Value(false)}; invoke(t164674, NM(120), SITE(102558), t164675, uint32_t(6)); }); });
(void)({ const Value t164677[] = {K2_70569, B14_70571, T6_70572, TX(11906), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_2066, undefined, t164677, uint32_t(8)); });
(void)({ const Value t164678 = B14_70571; ({ const Value t164679[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t164680[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70573, undefined, t164680, uint32_t(1)); })}; invoke(t164678, NM(120), SITE(102559), t164679, uint32_t(5)); }); });
(void)({ const Value t164681 = B14_70571; ({ const Value t164682[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t164683[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70573, undefined, t164683, uint32_t(1)); })}; invoke(t164681, NM(120), SITE(102560), t164682, uint32_t(5)); }); });
if (!truthy(get(T6_70572, NM(682), SITE(102561)))) {
{ double e_70581 = 0.0;
for (; (e_70581 < 3.0); (e_70581 = (e_70581 + 1.0))) {
{
double x_70582 = ((-21.0) + (e_70581 * 3.7)); Value q2_70583 = ({ const Value t164685[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P15_70573, undefined, t164685, uint32_t(1)); });
(void)({ const Value t164686 = B14_70571; ({ const Value t164687[] = {listed({listed({Value(x_70582), Value(0.4)}), listed({Value(x_70582), Value(1.02)}), listed({Value((x_70582 + 1.9)), Value(1.02)}), listed({Value((x_70582 + 1.9)), Value(1.75)}), listed({Value((x_70582 + 2.7)), Value(1.75)}), listed({Value((x_70582 + 3.15)), Value(1.1)}), listed({Value((x_70582 + 3.15)), Value(0.4)})}), q2_70583}; invoke(t164686, NM(581), SITE(102562), t164687, uint32_t(2)); }); });
(void)({ const Value t164688 = B14_70571; ({ const Value t164689[] = {listed({listed({Value((x_70582 + 2.0)), Value(1.1)}), listed({Value((x_70582 + 2.0)), Value(1.62)}), listed({Value((x_70582 + 2.62)), Value(1.62)}), listed({Value((x_70582 + 2.95)), Value(1.1)})}), ({ const Value t164690[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P15_70573, undefined, t164690, uint32_t(1)); })}; invoke(t164688, NM(581), SITE(102563), t164689, uint32_t(2)); }); });
for (Walk t164691(listed({Value(0.55), Value(2.6)})); t164691.next();) { Value u_70584 = t164691.now();
(void)({ const Value t164692 = B14_70571; ({ const Value t164693[] = {add(Value(x_70582), u_70584), Value(0.3), Value(0.3), ({ const Value t164694[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70573, undefined, t164694, uint32_t(1)); })}; invoke(t164692, NM(349), SITE(102564), t164693, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 62900
Value w11252(const Call& c) { (void)c;     Value q2_70725 = c[0]; 
return Value(equal(Value(kindOf(element(q2_70725, 0.0))), TX(523)));
}
// bring 62933
Value w11266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t165250 = c[0]; if (t165250.undef()) t165250 = Value(object()); Value o_70770 = t165250; 
Value i_70771 = get(self, NM(495), SITE(102982)); bool rest5_70772 = equal(({ Value t165252; t165252 = ({ const Value t165253 = i_70771; if (t165253.none()) goto L165251; get(t165253, NM(83), SITE(102983)); }); L165251: t165252; }), TX(55)); Value lane3_70773 = (rest5_70772 ? TX(1561) : ({ const Value t165254 = get(o_70770, NM(776), SITE(102984)); truthy(t165254) ? t165254 : TX(1561); })); Value land2_70774 = get(get(get(self, NM(4), SITE(102985)), NM(104), SITE(102986)), NM(827), SITE(102987));
if ((!truthy(i_70771) || less(lengthOf(get(self, NM(117), SITE(102988)), SITE(102989)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t165261 = equal(lane3_70773, TX(1387)); !t165261 ? Value(t165261) : ({ const Value t165260 = ({ const bool t165257 = (equal(get(self, NM(1494), SITE(102990)), TX(1561)) || equal(get(self, NM(1494), SITE(102991)), TX(1387))); t165257 ? Value(t165257) : ({ const Value t165255 = get(self, NM(117), SITE(102992)); ({ const Value t165256[] = {Value(function(w11267, "", 1, {}, 2))}; invoke(t165255, NM(73), SITE(102993), t165256, uint32_t(1)); }); }); }); truthy(t165260) ? t165260 : Value(less(lengthOf(({ const Value t165258 = get(self, NM(117), SITE(102994)); ({ const Value t165259[] = {Value(function(w11268, "", 1, {i_70771}, 2))}; invoke(t165258, NM(70), SITE(102995), t165259, uint32_t(1)); }); }), SITE(102996)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_70775 = ({ const Value t165274 = get(o_70770, NM(152), SITE(102997)); truthy(t165274) ? t165274 : element(({ const Value t165262[] = {({ const Value t165271 = ({ const Value t165270 = ({ const Value t165269 = ({ const Value t165268 = ({ Value t165264; t165264 = ({ const Value t165265 = get(get(self, NM(4), SITE(102998)), NM(104), SITE(102999)); const Value t165266 = get(t165265, NM(634), SITE(103000)); if (t165266.none()) goto L165263; ({ const Value t165267[] = {get(self, NM(4), SITE(103001)), get(i_70771, NM(103), SITE(103002))}; call(t165266, t165265, t165267, uint32_t(2)); }); }); L165263: t165264; }); !truthy(t165268) ? t165268 : get(land2_70774, NM(1862), SITE(103003)); }); truthy(t165269) ? t165269 : get(land2_70774, NM(1516), SITE(103004)); }); truthy(t165270) ? t165270 : G.KINDS6_2096; }); ({ const Value t165272[] = {Value(function(w11269, "", 1, {}, 2))}; invoke(t165271, NM(70), SITE(103005), t165272, uint32_t(1)); }); }), ({ const Value t165273 = self; invoke(t165273, NM(61), SITE(103006), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165262, uint32_t(2)); }), 0.0); }); Value sort2_70776 = (equal(k_70775, TX(175)) ? ({ const Value t165275[] = {get(self, NM(4), SITE(103007)), get(i_70771, NM(103), SITE(103008))}; call(G.tukAt_993, undefined, t165275, uint32_t(2)); }) : TX(2)); Value len3_70777 = get(f852(k_70775, sort2_70776), NM(85), SITE(103009)); Value p_70778 = (equal(lane3_70773, TX(1387)) ? made(SHAPE(1759), {Value((-1.0)), ({ Value t165277 = get(i_70771, NM(103), SITE(103010)); add(t165277, ({ const Value t165276 = get(o_70770, NM(7), SITE(103011)); !t165276.none() ? t165276 : Value((-3.0)); })); })}) : (truthy(get(o_70770, NM(761), SITE(103015))) ? ({ const Value t165282 = ({ const Value t165278 = self; ({ const Value t165279[] = {lane3_70773, len3_70777, Value(false)}; invoke(t165278, NM(3124), SITE(103012), t165279, uint32_t(3)); }); }); truthy(t165282) ? t165282 : ({ const Value t165280 = self; ({ const Value t165281[] = {lane3_70773, len3_70777, Value(true)}; invoke(t165280, NM(3124), SITE(103013), t165281, uint32_t(3)); }); }); }) : ({ const Value t165283 = self; ({ const Value t165284[] = {lane3_70773, len3_70777}; invoke(t165283, NM(3124), SITE(103014), t165284, uint32_t(2)); }); })));
if (!truthy(p_70778)) {
return null;
}
Value c2_70779 = get(land2_70774, NM(193), SITE(103016)); Value g_70780 = made(SHAPE(1760), {lane3_70773, (rest5_70772 ? TX(17) : element(G.HOME2_2099, lane3_70773)), element(G.YARD_2000, (rest5_70772 ? TX(17) : lane3_70773)), Value(0.0), get(p_70778, NM(1098), SITE(103017)), k_70775, sort2_70776, Value(1.0), len3_70777, get(p_70778, NM(1123), SITE(103018)), Value(({ double t165286 = ({ Value t165285 = get(i_70771, NM(103), SITE(103019)); (num(t165285) - num(get(G.STOP_1480, NM(123), SITE(103020)))); }); (t165286 - (truthy(get(o_70770, NM(1155), SITE(103021))) ? 20.0 : 60.0)); })), Value((truthy(get(o_70770, NM(1155), SITE(103022))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t165289 = get(o_70770, NM(193), SITE(103023)); truthy(t165289) ? t165289 : element(c2_70779, double(i32(({ Value t165288 = ({ const Value t165287 = self; invoke(t165287, NM(61), SITE(103024), nullptr, uint32_t(0)); }); (num(t165288) * num(lengthOf(c2_70779, SITE(103025)))); })) | i32(0.0))); }), ({ const Value t165290 = get(o_70770, NM(1141), SITE(103026)); truthy(t165290) ? t165290 : TX(2610); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t165291 = self; invoke(t165291, NM(61), SITE(103027), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_70770, NM(761), SITE(103028)))), Value(1000000000.0), Value(!!truthy(get(o_70770, NM(1155), SITE(103029))))});
(void)({ const Value t165292 = get(g_70780, NM(715), SITE(103030)); set(g_70780, NM(428), t165292, SITE(103031)); t165292; });
Value L5_70781 = (equal(Value(kindOf(get(land2_70774, NM(1560), SITE(103035)))), TX(543)) ? ({ const Value t165293 = land2_70774; ({ const Value t165294[] = {k_70775, ({ const Value t165295 = get(self, NM(219), SITE(103032)); truthy(t165295) ? t165295 : made(SHAPE(478), {Value(0.0)}); })}; invoke(t165293, NM(1560), SITE(103033), t165294, uint32_t(2)); }); }) : ({ Value t165297; t165297 = ({ const Value t165298 = get(land2_70774, NM(1560), SITE(103034)); if (t165298.none()) goto L165296; element(t165298, k_70775); }); L165296: t165297; }));
if (truthy(({ const Value t165301 = L5_70781; !truthy(t165301) ? t165301 : Value(({ Value t165300 = ({ const Value t165299 = self; invoke(t165299, NM(61), SITE(103036), nullptr, uint32_t(0)); }); less(t165300, element(L5_70781, 1.0), 0); })); }))) {
(void)({ const Value t165304 = element(({ const Value t165302[] = {element(L5_70781, 0.0), ({ const Value t165303 = self; invoke(t165303, NM(61), SITE(103037), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t165302, uint32_t(2)); }), 0.0); set(g_70780, NM(818), t165304, SITE(103038)); t165304; });
}
for (Walk t165305(get(self, NM(117), SITE(103039))); t165305.next();) { Value q2_70785 = t165305.now();
if (({ double t165308 = std::fabs(({ Value t165306 = get(q2_70785, NM(103), SITE(103040)); (num(t165306) - num(get(g_70780, NM(103), SITE(103041)))); })); (t165308 < ((num(({ Value t165307 = get(q2_70785, NM(85), SITE(103042)); add(t165307, get(g_70780, NM(85), SITE(103043))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t165309 = get(self, NM(117), SITE(103044)); ({ const Value t165310[] = {g_70780}; invoke(t165309, NM(2), SITE(103045), t165310, uint32_t(1)); }); });
return g_70780;
}
// function 68084
static Sleeper g11390(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71202 = c[0]; 
Value a2_71203 = ({ const Value t167265 = S44_71202; ({ const Value t167266[] = {({ const Value t167267 = S44_71202; ({ const Value t167268[] = {TX(1165), TX(1119), TX(1342)}; invoke(t167267, NM(1128), SITE(104683), t167268, uint32_t(3)); }); }), ({ const Value t167269 = S44_71202; ({ const Value t167270[] = {TX(13), TX(9)}; invoke(t167269, NM(1128), SITE(104684), t167270, uint32_t(2)); }); })}; invoke(t167265, NM(1129), SITE(104685), t167266, uint32_t(2)); }); }); Value b_71204 = ({ const Value t167271 = S44_71202; ({ const Value t167272[] = {TX(772), add(get(S44_71202, NM(7), SITE(104686)), Value(0.6)), add(get(S44_71202, NM(493), SITE(104687)), Value(0.05))}; invoke(t167271, NM(411), SITE(104688), t167272, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167273 = a2_71203; ({ const Value t167274[] = {get(S44_71202, NM(7), SITE(104689)), get(S44_71202, NM(493), SITE(104690))}; invoke(t167273, NM(1127), SITE(104691), t167274, uint32_t(2)); }); })});
(void)({ const Value t167275 = S44_71202; ({ const Value t167276[] = {TX(2289), Value((-20.0)), a2_71203}; invoke(t167275, NM(1113), SITE(104692), t167276, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167277 = a2_71203; ({ const Value t167278[] = {TX(1568), Value(6.0), made(SHAPE(272), {Value(1.0)})}; invoke(t167277, NM(1131), SITE(104693), t167278, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167279 = a2_71203; ({ const Value t167280[] = {TX(1209), Value(2.0)}; invoke(t167279, NM(1131), SITE(104694), t167280, uint32_t(2)); }); })});
(void)({ const Value t167281 = S44_71202; ({ const Value t167282[] = {TX(2289), Value((-20.0)), a2_71203}; invoke(t167281, NM(1113), SITE(104695), t167282, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167283 = a2_71203; ({ const Value t167284[] = {TX(1568), Value(5.0), made(SHAPE(272), {Value(1.0)})}; invoke(t167283, NM(1131), SITE(104696), t167284, uint32_t(3)); }); })});
if (truthy(({ const Value t167285 = S44_71202; ({ const Value t167286[] = {Value(0.12)}; invoke(t167285, NM(124), SITE(104697), t167286, uint32_t(1)); }); }))) {
{
(void)({ const Value t167287 = S44_71202; ({ const Value t167288[] = {TX(11926), Value((-8.0)), a2_71203}; invoke(t167287, NM(1113), SITE(104698), t167288, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167289 = a2_71203; ({ const Value t167290[] = {TX(1382), Value(3.0)}; invoke(t167289, NM(1131), SITE(104699), t167290, uint32_t(2)); }); })});
}
}
(void)({ const Value t167291 = S44_71202; ({ const Value t167292[] = {({ const Value t167293 = Value(function(w11391, "", 0, {a2_71203, b_71204}, 0)); call(t167293, undefined, nullptr, uint32_t(0)); })}; invoke(t167291, NM(453), SITE(104700), t167292, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167294 = a2_71203; invoke(t167294, NM(143), SITE(104701), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68448
Value w11425(const Call& c) { (void)c;   const Value S44_71284 = c.fn->held_()[0];  Value g_71301 = c[0]; 
return ({ const Value t168055 = S44_71284; ({ const Value t168056[] = {g_71301}; invoke(t168055, NM(453), SITE(105219), t168056, uint32_t(1)); }); });
}
// function 69537
Value w11475(const Call& c) { (void)c;   const Value R6_71461 = c.fn->held_()[0];   
return Value(less(get(R6_71461, NM(137), SITE(105817)), Value(0.05), 0));
}
// function 70271
Value w11579(const Call& c) { (void)c;     Value a2_71780 = c[0]; Value b_71781 = c[1]; 
return Value(({ const double t169985 = ({ Value t169983 = element(get(a2_71780, NM(140), SITE(106873)), 0.0); (num(t169983) - num(element(get(b_71781, NM(140), SITE(106874)), 0.0))); }); truthy(t169985) ? t169985 : ({ Value t169984 = element(get(a2_71780, NM(140), SITE(106875)), 1.0); (num(t169984) - num(element(get(b_71781, NM(140), SITE(106876)), 1.0))); }); }));
}
// one 70448
Value w11617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71931 = c[0]; 
Value P15_71932 = get(self, NM(1136), SITE(107156));
return Value(function(w11618, "", 1, {P15_71932, a2_71931}, 2));
}
// guitarcase 70734
Value w11670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72236 = c[0]; Value a2_72237 = c[1]; Value x_72238 = c[2]; Value y_72239 = c[3]; Value m3_72240 = c[4]; Value t_72241 = c[5]; Value line10_72242 = c[6]; 
Value P15_72243 = ({ const Value t170718[] = {K2_72236, a2_72237, x_72238, y_72239, m3_72240, line10_72242}; call(G.pen2_2212, undefined, t170718, uint32_t(6)); });
(void)({ const Value t170719 = P15_72243; ({ const Value t170720[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t170721[] = {TX(514)}; call(t_72241, undefined, t170721, uint32_t(1)); })}; invoke(t170719, NM(581), SITE(107393), t170720, uint32_t(2)); }); });
if (truthy(get(a2_72237, NM(3129), SITE(107394)))) {
{ double i_72244 = 0.0;
for (; ({ double t170724 = i_72244; less(Value(t170724), ({ const Value t170723[] = {Value(5.0), get(a2_72237, NM(3129), SITE(107395))}; call(G.min9_2188, undefined, t170723, uint32_t(2)); }), 0); }); (i_72244 = (i_72244 + 1.0))) {
(void)({ const Value t170725 = P15_72243; ({ const Value t170726[] = {Value(((-0.3) + (i_72244 * 0.14))), Value(0.13), Value(0.025), ({ const Value t170727[] = {TX(778)}; call(t_72241, undefined, t170727, uint32_t(1)); }), Value(false)}; invoke(t170725, NM(349), SITE(107396), t170726, uint32_t(5)); }); });
} }
}
return undefined;
}
// balls 70750
Value w11675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72274 = c[0]; Value a2_72275 = c[1]; Value x_72276 = c[2]; Value y_72277 = c[3]; Value m3_72278 = c[4]; Value t_72279 = c[5]; 
Value P15_72280 = ({ const Value t170751[] = {K2_72274, a2_72275, x_72276, y_72277, m3_72278}; call(G.pen2_2212, undefined, t170751, uint32_t(5)); });
{ double i_72281 = 0.0;
for (; (i_72281 < 9.0); (i_72281 = (i_72281 + 1.0))) {
(void)({ const Value t170753 = P15_72280; ({ const Value t170754[] = {Value(({ double t170757 = (Jmod((i_72281 * 0.37), 1.0) - 0.5); (t170757 + (({ Value t170756 = ({ const Value t170755[] = {Value((num(get(a2_72275, NM(174), SITE(107405))) / 2.0))}; call(G.clamp7_2194, undefined, t170755, uint32_t(1)); }); (num(t170756) * (i_72281 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t170759 = ({ const Value t170758[] = {Value(0.0), Value((0.5 - num(get(a2_72275, NM(174), SITE(107406)))))}; call(G.max9_2189, undefined, t170758, uint32_t(2)); }); (num(t170759) * i_72281); }) * 0.1))), Value(0.05), ({ const Value t170760[] = {({ Value t170761 = listed({TX(863), TX(887), TX(895)}); element(t170761, Jmod(i_72281, 3.0)); })}; call(t_72279, undefined, t170760, uint32_t(1)); }), Value(false)}; invoke(t170753, NM(349), SITE(107407), t170754, uint32_t(5)); }); });
} }
return undefined;
}
// function 72351
Value w11759(const Call& c) { (void)c;   const Value K2_72810 = c.fn->held_()[0]; const Value p_72817 = c.fn->held_()[1]; const Value q2_72816 = c.fn->held_()[2];   
return ({ const Value t172126 = K2_72810; ({ const Value t172127[] = {get(p_72817, NM(152), SITE(108473)), get(q2_72816, NM(477), SITE(108474)), get(q2_72816, NM(493), SITE(108475)), get(p_72817, NM(171), SITE(108476))}; invoke(t172126, NM(1152), SITE(108477), t172127, uint32_t(4)); }); });
}
// clutch 72584
Value w11793(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_2427;
}
// silencer 72616
Value w11825(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_2429;
}
// turbo 72622
Value w11831(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_2428;
}
// vice 72623
Value w11832(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_2435;
}
// drop 74182
Value w11940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_73630 = c[0]; Value q2_73631 = c[1]; 
(void)({ const Value t173471 = get(self, NM(663), SITE(109028)); ({ const Value t173472[] = {key7_73630}; invoke(t173471, NM(115), SITE(109029), t173472, uint32_t(1)); }); });
if (truthy(get(q2_73631, NM(113), SITE(109030)))) {
{
(void)({ const Value t173473 = get(self, NM(663), SITE(109031)); ({ const Value t173474[] = {get(get(q2_73631, NM(113), SITE(109032)), NM(221), SITE(109033))}; invoke(t173473, NM(115), SITE(109034), t173474, uint32_t(1)); }); });
(void)({ const Value t173475 = self; ({ const Value t173476[] = {get(q2_73631, NM(113), SITE(109035))}; invoke(t173475, NM(735), SITE(109036), t173476, uint32_t(1)); }); });
(void)({ const Value t173477 = null; set(q2_73631, NM(113), t173477, SITE(109037)); t173477; });
}
}
(void)({ const Value t173478 = self; ({ const Value t173479[] = {q2_73631}; invoke(t173478, NM(735), SITE(109038), t173479, uint32_t(1)); }); });
return undefined;
}
// blows 75186
Value w11979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73831 = c[0]; Value way4_73832 = c[1]; 
Value q2_73833 = get(self, NM(502), SITE(109865)); Value S44_73834 = get(self, NM(492), SITE(109866)); Value W9_73835 = get(self, NM(96), SITE(109867)); Value d_73836 = add(dt_73831, Value(({ double t174298 = (num(((std::fabs(num(way4_73832)) < 30.0) ? way4_73832 : Value(0.0))) * std::cos(num(get(self, NM(123), SITE(109868))))); (t174298 / num(get(self, NM(617), SITE(109869)))); })));
{ double i_73837 = 0.0;
for (; (i_73837 < 2.0); (i_73837 = (i_73837 + 1.0))) {
(void)({ double t174303 = i_73837; ({ const double t174302 = Jmod(num(({ Value t174301 = element(W9_73835, i_73837); add(t174301, Value((num(({ Value t174300 = G.GUSTS_2350; element(t174300, i_73837); })) * num(d_73836)))); })), (2.0 * M_PI)); put(W9_73835, Value(t174303), Value(t174302)); t174302; }); });
} }
(void)({ Value t174306 = get(self, NM(1535), SITE(109870)); ({ const double t174305 = (0.45 + (0.2 * num(({ const Value t174304[] = {S44_73834, Value(97.0), Value((num(q2_73833) / 41.0))}; call(G.noise_269, undefined, t174304, uint32_t(3)); })))); put(t174306, Value(0.0), Value(t174305)); t174305; }); });
(void)({ Value t174309 = get(self, NM(1535), SITE(109871)); ({ const double t174308 = (0.35 + (0.15 * num(({ const Value t174307[] = {S44_73834, Value(98.0), Value((num(q2_73833) / 27.0))}; call(G.noise_269, undefined, t174307, uint32_t(3)); })))); put(t174309, Value(1.0), Value(t174308)); t174308; }); });
(void)({ const double t174314 = ({ double t174313 = (0.62 * num(({ const Value t174310 = self; ({ const Value t174311[] = {Value(0.0)}; invoke(t174310, NM(3197), SITE(109872), t174311, uint32_t(1)); }); }))); (t174313 + (0.18 * num(({ const Value t174312[] = {S44_73834, Value(99.0), Value((num(q2_73833) / 0.85))}; call(G.noise_269, undefined, t174312, uint32_t(3)); })))); }); set(self, NM(127), Value(t174314), SITE(109873)); t174314; });
return undefined;
}
// sign 77103
Value w12136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74879 = c[0]; Value X_74880 = c[1]; 
const Value t177128 = K2_74879; needObject(t177128); Value c2_74881 = get(t177128, NM(186), SITE(112203)); Value css12_74882 = get(t177128, NM(555), SITE(112204)); Value PX_74883 = get(t177128, NM(592), SITE(112205)); Value PY_74884 = get(t177128, NM(593), SITE(112206)); Value world_74885 = get(t177128, NM(500), SITE(112207)); Value f3_74886 = get(t177128, NM(116), SITE(112208)); Value dz_74887 = get(t177128, NM(587), SITE(112209)); Value L5_74888 = get(t177128, NM(207), SITE(112210)); Value WHITE36_74889 = get(t177128, NM(1225), SITE(112211)); Value BLACK23_74890 = get(t177128, NM(1226), SITE(112212)); double z_74891 = 26.6; double m3_74892 = (num(f3_74886) / num(add(Value(z_74891), dz_74887))); Value x_74893 = ({ const Value t177129[] = {X_74880, Value(z_74891)}; call(PX_74883, undefined, t177129, uint32_t(2)); }); Value y_74894 = ({ const Value t177130[] = {({ const Value t177131 = world_74885; ({ const Value t177132[] = {X_74880}; invoke(t177131, NM(42), SITE(112213), t177132, uint32_t(1)); }); }), Value(z_74891)}; call(PY_74884, undefined, t177130, uint32_t(2)); });
if ((less(x_74893, Value((num(get(get(K2_74879, NM(476), SITE(112214)), NM(7), SITE(112215))) - 30.0)), 0) || less(x_74893, add(get(K2_74879, NM(595), SITE(112216)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t177134 = ({ const Value t177133[] = {get(K2_74879, NM(49), SITE(112217)), Value(0.9)}; call(css12_74882, undefined, t177133, uint32_t(2)); }); set(c2_74881, NM(289), t177134, SITE(112218)); t177134; });
(void)({ const double t177135 = 1.5; set(c2_74881, NM(290), Value(t177135), SITE(112219)); t177135; });
(void)({ const Value t177136 = c2_74881; invoke(t177136, NM(119), SITE(112220), nullptr, uint32_t(0)); });
(void)({ const Value t177137 = c2_74881; ({ const Value t177138[] = {x_74893, y_74894}; invoke(t177137, NM(326), SITE(112221), t177138, uint32_t(2)); }); });
(void)({ const Value t177139 = c2_74881; ({ const Value t177140[] = {x_74893, Value((num(y_74894) - (1.3 * m3_74892)))}; invoke(t177139, NM(276), SITE(112222), t177140, uint32_t(2)); }); });
(void)({ const Value t177141 = c2_74881; invoke(t177141, NM(291), SITE(112223), nullptr, uint32_t(0)); });
double r4_74895 = (0.62 * m3_74892); double Y_74896 = (num(y_74894) - (1.75 * m3_74892)); double lum2_74897 = (0.45 + (0.55 * ({ Value t177142 = get(L5_74888, NM(576), SITE(112224)); Jmax(num(t177142), (truthy(get(K2_74879, NM(197), SITE(112225))) ? 0.7 : 0.0)); })));
(void)({ const Value t177143 = TX(225); set(c2_74881, NM(303), t177143, SITE(112226)); t177143; });
(void)({ const Value t177144 = c2_74881; invoke(t177144, NM(119), SITE(112227), nullptr, uint32_t(0)); });
{ double i_74898 = 0.0;
for (; (i_74898 < 3.0); (i_74898 = (i_74898 + 1.0))) {
{
double a2_74899 = (((-M_PI) / 2.0) + (({ double t177146 = i_74898; (t177146 * G.TAU28_2389); }) / 3.0));
(void)({ const Value t177147 = c2_74881; const Value t177148 = element(t177147, (truthy(i_74898) ? TX(257) : TX(258))); ({ const Value t177149[] = {add(x_74893, Value((std::cos(a2_74899) * r4_74895))), Value((Y_74896 + (std::sin(a2_74899) * r4_74895)))}; call(t177148, t177147, t177149, uint32_t(2)); }); });
}
} }
(void)({ const Value t177150 = c2_74881; invoke(t177150, NM(277), SITE(112228), nullptr, uint32_t(0)); });
(void)({ const Value t177152 = ({ const Value t177151[] = {listed({Value((238.0 * lum2_74897)), Value((238.0 * lum2_74897)), Value((232.0 * lum2_74897))})}; call(css12_74882, undefined, t177151, uint32_t(1)); }); set(c2_74881, NM(27), t177152, SITE(112229)); t177152; });
(void)({ const Value t177153 = c2_74881; invoke(t177153, NM(204), SITE(112230), nullptr, uint32_t(0)); });
(void)({ const Value t177155 = ({ const Value t177154[] = {listed({Value((206.0 * lum2_74897)), Value((44.0 * lum2_74897)), Value((38.0 * lum2_74897))})}; call(css12_74882, undefined, t177154, uint32_t(1)); }); set(c2_74881, NM(289), t177155, SITE(112231)); t177155; });
(void)({ const double t177156 = (0.15 * m3_74892); set(c2_74881, NM(290), Value(t177156), SITE(112232)); t177156; });
(void)({ const Value t177157 = c2_74881; invoke(t177157, NM(291), SITE(112233), nullptr, uint32_t(0)); });
(void)({ const Value t177159 = ({ const Value t177158[] = {BLACK23_74890, Value(0.9)}; call(css12_74882, undefined, t177158, uint32_t(2)); }); set(c2_74881, NM(289), t177159, SITE(112234)); t177159; });
(void)({ const double t177160 = Jmax(1.0, (0.07 * m3_74892)); set(c2_74881, NM(290), Value(t177160), SITE(112235)); t177160; });
(void)({ const Value t177161 = c2_74881; invoke(t177161, NM(119), SITE(112236), nullptr, uint32_t(0)); });
for (Walk t177162(listed({Value(0.02), Value(0.2)})); t177162.next();) { Value e_74900 = t177162.now();
{
(void)({ const Value t177163 = c2_74881; ({ const Value t177164[] = {Value((num(x_74893) - (r4_74895 * 0.42))), Value((Y_74896 + (r4_74895 * num(e_74900))))}; invoke(t177163, NM(326), SITE(112237), t177164, uint32_t(2)); }); });
(void)({ const Value t177165 = c2_74881; ({ const Value t177166[] = {Value((num(x_74893) - (r4_74895 * 0.2))), Value((Y_74896 + (r4_74895 * (num(e_74900) - 0.14)))), x_74893, Value((Y_74896 + (r4_74895 * num(e_74900))))}; invoke(t177165, NM(327), SITE(112238), t177166, uint32_t(4)); }); });
(void)({ const Value t177167 = c2_74881; ({ const Value t177168[] = {add(x_74893, Value((r4_74895 * 0.2))), Value((Y_74896 + (r4_74895 * num(add(e_74900, Value(0.14)))))), add(x_74893, Value((r4_74895 * 0.42))), Value((Y_74896 + (r4_74895 * num(e_74900))))}; invoke(t177167, NM(327), SITE(112239), t177168, uint32_t(4)); }); });
}
}
(void)({ const Value t177169 = c2_74881; invoke(t177169, NM(291), SITE(112240), nullptr, uint32_t(0)); });
return undefined;
}
// spanner 78028
Value w12211(const Call& c) { (void)c;     Value p_75547 = c[0]; Value L5_75548 = c[1]; Value t178350 = c[2]; if (t178350.undef()) t178350 = TX(4353); Value c2_75549 = t178350; 
(void)({ const Value t178351 = p_75547; ({ const Value t178352[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L5_75548) - 0.02))})}), c2_75549, Value(0.016)}; invoke(t178351, NM(117), SITE(113083), t178352, uint32_t(3)); }); });
(void)({ const Value t178353 = p_75547; ({ const Value t178354[] = {Value(0.0), Value((num(L5_75548) - 0.012)), Value(0.02), Value(0.0), c2_75549, Value(0.012)}; invoke(t178353, NM(171), SITE(113084), t178354, uint32_t(6)); }); });
(void)({ const Value t178355 = p_75547; ({ const Value t178356[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_75549, Value(0.013)}; invoke(t178355, NM(275), SITE(113085), t178356, uint32_t(7)); }); });
return undefined;
}
// can 78067
Value w12216(const Call& c) { (void)c;     Value p_75562 = c[0]; Value t178412 = c[1]; if (t178412.undef()) t178412 = TX(12128); Value c2_75563 = t178412; 
(void)({ const Value t178413 = p_75562; ({ const Value t178414[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_75563, Value(1.0), Value(0.01)}; invoke(t178413, NM(61), SITE(113119), t178414, uint32_t(7)); }); });
(void)({ const Value t178415 = p_75562; ({ const Value t178416[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1864), Value(0.0)}; invoke(t178415, NM(61), SITE(113120), t178416, uint32_t(6)); }); });
return undefined;
}
// function 78074
Value w12218(const Call& c) { (void)c;     Value p2_75567 = c[0]; 
return ({ const Value t178430 = p2_75567; ({ const Value t178431[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(12133), TX(12134)}; invoke(t178430, NM(61), SITE(113128), t178431, uint32_t(6)); }); });
}
// function 78353
Value w12269(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_75709 = c.fn->held_()[0]; const Value r4_75706 = c.fn->held_()[1];  Value p2_75710 = c[0]; 
if (equal(n3_75709, Value(0.0))) {
(void)({ const Value t178872 = p2_75710; ({ const Value t178873[] = {({ const Value t178874[] = {r4_75706}; call(G.hex4_2477, undefined, t178874, uint32_t(1)); }), TX(1864), G.INK5_2470, Value(0.003)}; invoke(t178872, NM(124), SITE(113375), t178873, uint32_t(4)); }); });
}
if (equal(n3_75709, Value(1.0))) {
{
(void)({ const Value t178875 = p2_75710; ({ const Value t178876[] = {Value(0.0), Value(0.0), r4_75706, TX(1839), G.INK5_2470, Value(0.003)}; invoke(t178875, NM(171), SITE(113376), t178876, uint32_t(6)); }); });
(void)({ const Value t178877 = p2_75710; ({ const Value t178878[] = {({ const Value t178879[] = {Value((num(r4_75706) * 0.48))}; call(G.hex4_2477, undefined, t178879, uint32_t(1)); }), TX(4654), Value(0.0)}; invoke(t178877, NM(124), SITE(113377), t178878, uint32_t(3)); }); });
}
}
if (equal(n3_75709, Value(2.0))) {
{
(void)({ const Value t178880 = p2_75710; ({ const Value t178881[] = {Value(0.0), Value(0.0), r4_75706, TX(1863), G.INK5_2470, Value(0.003)}; invoke(t178880, NM(171), SITE(113378), t178881, uint32_t(6)); }); });
(void)({ const Value t178882 = p2_75710; ({ const Value t178883[] = {listed({listed({Value(((-num(r4_75706)) * 0.7)), Value(((-num(r4_75706)) * 0.3))}), listed({Value((num(r4_75706) * 0.7)), Value((num(r4_75706) * 0.3))})}), TX(4657), Value((num(r4_75706) * 0.34))}; invoke(t178882, NM(117), SITE(113379), t178883, uint32_t(3)); }); });
}
}
if (equal(n3_75709, Value(3.0))) {
{
(void)({ const Value t178884 = p2_75710; ({ const Value t178885[] = {Value(0.0), Value(0.0), Value((num(r4_75706) * 0.6)), TX(4655), G.INK5_2470, Value(0.003)}; invoke(t178884, NM(171), SITE(113380), t178885, uint32_t(6)); }); });
for (Walk t178886(listed({Value((-1.0)), Value(1.0)})); t178886.next();) { Value d_75711 = t178886.now();
(void)({ const Value t178887 = p2_75710; ({ const Value t178888[] = {Value(((num(d_75711) * num(r4_75706)) * 1.12)), Value((num(r4_75706) * 0.3)), Value((num(r4_75706) * 0.7)), Value((num(r4_75706) * 0.45)), TX(4656), G.INK5_2470, Value(0.003)}; invoke(t178887, NM(549), SITE(113381), t178888, uint32_t(7)); }); });
}
}
}
return undefined;
}
// aero 78546
Value w12283(const Call& c) { (void)c;     Value p_75755 = c[0]; Value G22_75756 = c[1]; Value t178963 = c[2]; if (t178963.undef()) t178963 = Value(0.0); Value pitch_75757 = t178963; Value t178964 = c[3]; if (t178964.undef()) t178964 = Value(0.0); Value j_75758 = t178964; Value t178965 = c[4]; if (t178965.undef()) t178965 = Value(object()); Value o_75759 = t178965; 
return ({ const Value t178966 = p_75755; ({ const Value t178967[] = {Value(0.0), get(G22_75756, NM(61), SITE(113419)), Value(function(w12284, "", 1, {G22_75756, j_75758, o_75759}, 2)), pitch_75757}; invoke(t178966, NM(664), SITE(113420), t178967, uint32_t(4)); }); });
}
// vinerow 78895
Value w12340(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75942 = c[0]; 
Value leaf4_75944 = Value(array()); Value wood5_75945 = Value(array());
{ double i_75947 = 0.0;
for (; (i_75947 < 3.0); (i_75947 = (i_75947 + 1.0))) {
{
double x_75948 = ({ double t179303 = ((-0.84) + (0.82 * i_75947)); (t179303 + (0.12 * (num(f12341(i_75947, s2_75942)) - 0.5))); });
(void)({ const Value t179304 = wood5_75945; ({ const Value t179305[] = {({ const Value t179306[] = {Value(x_75948), Value(0.0), Value((x_75948 + (0.08 * (num(f12341((5.0 + i_75947), s2_75942)) - 0.5)))), Value(0.46), Value(0.03), Value(0.02)}; call(G.pole_2511, undefined, t179306, uint32_t(6)); })}; invoke(t179304, NM(2), SITE(113583), t179305, uint32_t(1)); }); });
}
} }
{ double i_75949 = 0.0;
for (; (i_75949 < 17.0); (i_75949 = (i_75949 + 1.0))) {
{
double u_75950 = ((((i_75949 + 0.5) / 17.0) * 2.0) - 1.0); double x_75951 = ((u_75950 * 1.06) + (0.05 * (num(f12341((10.0 + i_75949), s2_75942)) - 0.5))); bool low9_75952 = (Jmod(i_75949, 3.0) == 1.0); double y_75953 = (low9_75952 ? (0.47 + (0.08 * num(f12341((30.0 + i_75949), s2_75942)))) : (0.68 + (0.11 * (num(f12341((30.0 + i_75949), s2_75942)) - 0.5))));
if (less(f12341((50.0 + i_75949), s2_75942), Value(0.09), 0)) {
continue;
}
(void)({ const Value t179308 = leaf4_75944; ({ const Value t179309[] = {({ const Value t179310[] = {Value(({ double t179311 = (num(s2_75942) * 29.0); (t179311 + i_75949); })), Value(x_75951), Value(y_75953), Value((0.095 + (0.035 * num(f12341((70.0 + i_75949), s2_75942))))), Value((low9_75952 ? 0.1 : (0.135 + (0.035 * num(f12341((90.0 + i_75949), s2_75942)))))), Value(13.0), Value(0.42)}; call(G.tuft_2510, undefined, t179310, uint32_t(7)); })}; invoke(t179308, NM(2), SITE(113584), t179309, uint32_t(1)); }); });
}
} }
{ double i_75954 = 0.0;
for (; (i_75954 < 6.0); (i_75954 = (i_75954 + 1.0))) {
{
double x_75955 = ((-1.0) + (2.0 * num(f12341((110.0 + i_75954), s2_75942)))); double t_75956 = (0.88 + (0.12 * num(f12341((120.0 + i_75954), s2_75942)))); double d_75957 = (0.1 * (num(f12341((130.0 + i_75954), s2_75942)) - 0.5));
(void)({ const Value t179313 = leaf4_75944; ({ const Value t179314[] = {listed({listed({Value((x_75955 - 0.022)), Value(0.7)}), listed({Value(((x_75955 + d_75957) - 0.012)), Value(t_75956)}), listed({Value(((x_75955 + d_75957) + 0.03)), Value((t_75956 - 0.03))}), listed({Value((x_75955 + 0.026)), Value(0.7)})}), ({ const Value t179315[] = {Value(({ double t179316 = (num(s2_75942) * 7.0); (t179316 + i_75954); })), Value((x_75955 + (d_75957 * 0.6))), ({ const Value t179317[] = {Value(0.7), Value(t_75956), Value(0.6)}; call(G.mix3_265, undefined, t179317, uint32_t(3)); }), Value(0.045), Value(0.04), Value(7.0), Value(0.5)}; call(G.tuft_2510, undefined, t179315, uint32_t(7)); })}; invoke(t179313, NM(2), SITE(113585), t179314, uint32_t(2)); }); });
}
} }
return made(SHAPE(1875), {({ Arr* t179318 = array(2); spread(t179318, wood5_75945); spread(t179318, leaf4_75944); Value{t179318}; }), wood5_75945});
}
// bears 79187
Value w12344(const Call& c) { (void)c;     Value R6_75962 = c[0]; 
return (truthy(get(R6_75962, NM(1387), SITE(113590))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R6_75962, NM(744), SITE(113589))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R6_75962, NM(1547), SITE(113588))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R6_75962, NM(1530), SITE(113587))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// function 79455
Value w12363(const Call& c) { (void)c;     Value v_76073 = c[0]; 
return Value((num(v_76073) * 0.8));
}
// function 80405
Value w12412(const Call& c) { (void)c;     Value r4_76397 = c[0]; 
return element(r4_76397, 0.0);
}
// squeeze 80882
Value w12428(const Call& c) { Globals& G = *now_; (void)c;     Value d_76449 = c[0]; 
(void)(d_76449 = Value(({ Value t180251 = d_76449; (num(t180251) - ({ double t180250 = G.TAU33_2556; (t180250 * Jround(({ Value t180249 = d_76449; (num(t180249) / G.TAU33_2556); }))); })); })));
double a2_76450 = ({ double t180252 = std::fabs(num(d_76449)); (t180252 / G.RAD7_2557); });
return Value(({ double t180255 = (({ double t180253 = Jsign(num(d_76449)); (t180253 * G.RAD7_2557); }) * a2_76450); (t180255 * (0.27 + (0.73 * num(({ const Value t180254[] = {Value(a2_76450), Value(88.0), Value(180.0)}; call(G.ease_267, undefined, t180254, uint32_t(3)); }))))); }));
}
// open 81400
Value w12462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76647 = c[0]; Value z_76648 = c[1]; 
Value seen4_76649 = ({ const Value t180691 = get(self, NM(615), SITE(114503)); ({ const Value t180692[] = {X_76647, z_76648}; invoke(t180691, NM(603), SITE(114504), t180692, uint32_t(2)); }); });
if (less(seen4_76649, Value(1.0), 0)) {
return seen4_76649;
}
(void)({ const Value t180693 = self; ({ const Value t180694[] = {X_76647, Value(1000000000.0), Value(0.0)}; invoke(t180693, NM(622), SITE(114505), t180694, uint32_t(3)); }); });
for (Walk t180695(get(self, NM(530), SITE(114506))); t180695.next();) { Value i_76650 = t180695.now();
if ((less(z_76648, ({ Value t180696 = get(i_76650, NM(493), SITE(114507)); add(t180696, Value((truthy(get(i_76650, NM(450), SITE(114508))) ? 25.0 : 0.0))); }), 0) && ({ double t180698 = std::fabs((num(X_76647) - num(get(i_76650, NM(103), SITE(114509))))); (t180698 < ({ double t180697 = (equal(get(i_76650, NM(478), SITE(114510)), TX(627)) ? 230.0 : 45.0); (t180697 + (num(z_76648) * 0.42)); })); }))) {
return Value((((equal(get(i_76650, NM(478), SITE(114512)), TX(627)) || equal(get(i_76650, NM(478), SITE(114513)), TX(12329))) || equal(get(i_76650, NM(478), SITE(114514)), TX(12330))) ? 0.12 : (truthy(get(i_76650, NM(450), SITE(114511))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// liveOf 81838
Value w12512(const Call& c) { Globals& G = *now_; (void)c;     Value w_76958 = c[0]; 
return ({ const Value t181312[] = {w_76958}; call(G.landOf_2667, undefined, t181312, uint32_t(1)); });
}
// at19 88178
Value f12674(double X_77968, Value K2_77905) { 
return ({ const Value t183893 = get(K2_77905, NM(500), SITE(116430)); ({ const Value t183894[] = {Value(X_77968), Value(function(w12675, "", 1, {}, 2))}; invoke(t183893, NM(267), SITE(116431), t183894, uint32_t(2)); }); });
}
// Pk 88701
Value w12730(const Call& c) { (void)c;     Value K2_78127 = c[0]; Value T6_78128 = c[1]; 
return ({ const Value t184112 = global(NM(50), SITE(116618)); ({ const Value t184113[] = {f477(K2_78127, T6_78128, undefined), made(SHAPE(507), {K2_78127})}; invoke(t184112, NM(55), SITE(116619), t184113, uint32_t(2)); }); });
}
// yucca 89827
Value w12854(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185282[] = {Value(5.0), G.yucca_2839}; call(G.set4_2830, undefined, t185282, uint32_t(2)); });
}
// ghosttown 90359
Value w12875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78799 = c[0]; Value i_78800 = c[1]; Value T6_78801 = c[2]; 
const Value t185574 = T6_78801; needObject(t185574); Value r4_78802 = get(t185574, NM(61), SITE(117420)); double n3_78803 = (6.0 + double(i32((num(({ const Value t185575[] = {Value(1.0)}; call(r4_78802, undefined, t185575, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_78805 = ({ const Value t185576 = T6_78801; ({ const Value t185577[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t185576, NM(559), SITE(117421), t185577, uint32_t(1)); }); }); Value P15_78806 = ({ const Value t185578[] = {K2_78799, get(T6_78801, NM(477), SITE(117422)), add(get(T6_78801, NM(8), SITE(117423)), Value(1.0)), get(T6_78801, NM(302), SITE(117424)), get(T6_78801, NM(49), SITE(117425))}; call(G.pen4_2825, undefined, t185578, uint32_t(5)); });
(void)({ const double t185579 = 0.9; set(get(K2_78799, NM(186), SITE(117426)), NM(290), Value(t185579), SITE(117427)); t185579; });
double a2_78807 = ((-n3_78803) * 5.6);
{ double j_78809 = 0.0;
for (; (j_78809 < n3_78803); (j_78809 = (j_78809 + 1.0))) {
{
double w_78810 = (6.0 + (4.0 * num(({ const Value t185581[] = {Value((10.0 + j_78809))}; call(r4_78802, undefined, t185581, uint32_t(1)); })))); double h4_78811 = (3.0 + (1.6 * num(({ const Value t185582[] = {Value((20.0 + j_78809))}; call(r4_78802, undefined, t185582, uint32_t(1)); })))); double lean6_78812 = ((num(({ const Value t185583[] = {Value((30.0 + j_78809))}; call(r4_78802, undefined, t185583, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_78813 = ({ const Value t185584[] = {Value((40.0 + j_78809))}; call(r4_78802, undefined, t185584, uint32_t(1)); }); Value f3_78814 = f12876(({ const Value t185585[] = {Value((50.0 + j_78809))}; call(r4_78802, undefined, t185585, uint32_t(1)); }), T6_78801);
if ((j_78809 == double(i32(n3_78803) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t185586 = P15_78806; ({ const Value t185587[] = {Value(a2_78807), Value(0.0), Value(7.0), Value(4.0), f3_78814}; invoke(t185586, NM(476), SITE(117428), t185587, uint32_t(5)); }); });
(void)({ const Value t185588 = P15_78806; ({ const Value t185589[] = {listed({listed({Value((a2_78807 - 0.4)), Value(3.9)}), listed({Value((a2_78807 + 3.5)), Value(7.4)}), listed({Value((a2_78807 + 7.4)), Value(3.9)})}), f3_78814}; invoke(t185588, NM(562), SITE(117429), t185589, uint32_t(2)); }); });
(void)({ const Value t185590 = P15_78806; ({ const Value t185591[] = {Value((a2_78807 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_78814}; invoke(t185590, NM(476), SITE(117430), t185591, uint32_t(5)); }); });
(void)({ const Value t185592 = P15_78806; ({ const Value t185593[] = {listed({listed({Value((a2_78807 + 2.2)), Value(9.6)}), listed({Value((a2_78807 + 3.5)), Value(13.6)}), listed({Value((a2_78807 + 4.8)), Value(9.6)})}), ({ const Value t185594 = T6_78801; ({ const Value t185595[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t185594, NM(559), SITE(117431), t185595, uint32_t(1)); }); })}; invoke(t185592, NM(562), SITE(117432), t185593, uint32_t(2)); }); });
(void)({ const Value t185596 = P15_78806; ({ const Value t185597[] = {Value((a2_78807 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_78805}; invoke(t185596, NM(476), SITE(117433), t185597, uint32_t(5)); }); });
(void)({ const Value t185598 = P15_78806; ({ const Value t185599[] = {listed({listed({listed({Value((a2_78807 + 3.5)), Value(13.6)}), listed({Value((a2_78807 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_78807 + 3.1)), Value(14.2)}), listed({Value((a2_78807 + 3.9)), Value(14.2)})})})}; invoke(t185598, NM(210), SITE(117434), t185599, uint32_t(1)); }); });
(void)(a2_78807 = (a2_78807 + 11.0));
continue;
}
}
(void)({ const Value t185600 = P15_78806; ({ const Value t185601[] = {listed({listed({Value(a2_78807), Value(0.0)}), listed({Value((a2_78807 + lean6_78812)), Value(h4_78811)}), listed({Value(((a2_78807 + w_78810) + lean6_78812)), Value(h4_78811)}), listed({Value((a2_78807 + w_78810)), Value(0.0)})}), f3_78814}; invoke(t185600, NM(562), SITE(117435), t185601, uint32_t(2)); }); });
if (less(kind3_78813, Value(0.45), 0)) {
(void)({ const Value t185602 = P15_78806; ({ const Value t185603[] = {listed({listed({Value(((a2_78807 + lean6_78812) - 0.3)), Value((h4_78811 - 0.3))}), listed({Value(((a2_78807 + lean6_78812) - 0.3)), Value((h4_78811 + 2.0))}), listed({Value(((a2_78807 + (w_78810 * 0.5)) + lean6_78812)), Value((h4_78811 + 2.5))}), listed({Value((((a2_78807 + w_78810) + lean6_78812) + 0.3)), Value((h4_78811 + 1.8))}), listed({Value((((a2_78807 + w_78810) + lean6_78812) + 0.3)), Value((h4_78811 - 0.3))})}), f3_78814}; invoke(t185602, NM(562), SITE(117436), t185603, uint32_t(2)); }); });
} else {
{
(void)({ const Value t185604 = P15_78806; ({ const Value t185605[] = {listed({listed({Value(((a2_78807 + lean6_78812) - 0.5)), Value(h4_78811)}), listed({Value(((a2_78807 + (w_78810 * 0.5)) + lean6_78812)), Value((h4_78811 + 2.4))}), listed({Value((((a2_78807 + w_78810) + lean6_78812) + 0.5)), Value(h4_78811)})}), f3_78814}; invoke(t185604, NM(562), SITE(117437), t185605, uint32_t(2)); }); });
if (less(({ const Value t185606[] = {Value((60.0 + j_78809))}; call(r4_78802, undefined, t185606, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t185607 = P15_78806; ({ const Value t185608[] = {listed({listed({Value(((a2_78807 + (w_78810 * 0.55)) + lean6_78812)), Value((h4_78811 + 0.4))}), listed({Value(((a2_78807 + (w_78810 * 0.6)) + lean6_78812)), Value((h4_78811 + 1.7))}), listed({Value(((a2_78807 + (w_78810 * 0.8)) + lean6_78812)), Value((h4_78811 + 0.6))})}), hole5_78805, Value(false)}; invoke(t185607, NM(562), SITE(117438), t185608, uint32_t(3)); }); });
}
}
}
(void)({ const Value t185609 = P15_78806; ({ const Value t185610[] = {Value((a2_78807 + (w_78810 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_78805}; invoke(t185609, NM(476), SITE(117439), t185610, uint32_t(5)); }); });
(void)({ const Value t185611 = P15_78806; ({ const Value t185612[] = {Value((a2_78807 + (w_78810 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_78805}; invoke(t185611, NM(476), SITE(117440), t185612, uint32_t(5)); }); });
if (less(get(T6_78801, NM(302), SITE(117441)), Value(1.8), 1)) {
{
Value l_78815 = Value(array());
{ double e_78816 = 1.0;
for (; (e_78816 < 6.0); (e_78816 = (e_78816 + 1.0))) {
(void)({ const Value t185614 = l_78815; ({ const Value t185615[] = {listed({listed({Value(({ double t185616 = a2_78807; (t185616 + ((w_78810 * e_78816) / 6.0)); })), Value(0.1)}), listed({Value((({ double t185617 = a2_78807; (t185617 + ((w_78810 * e_78816) / 6.0)); }) + lean6_78812)), Value((h4_78811 - 0.1))})})}; invoke(t185614, NM(2), SITE(117442), t185615, uint32_t(1)); }); });
} }
(void)({ const Value t185618 = P15_78806; ({ const Value t185619[] = {l_78815, ({ const Value t185620 = K2_78799; ({ const Value t185621[] = {G.BLACK9_2820, Value(0.16)}; invoke(t185620, NM(555), SITE(117443), t185621, uint32_t(2)); }); }), Value(0.6)}; invoke(t185618, NM(210), SITE(117444), t185619, uint32_t(3)); }); });
(void)({ const Value t185622 = P15_78806; ({ const Value t185623[] = {listed({listed({listed({Value((a2_78807 + (w_78810 * 0.5))), Value(0.9)}), listed({Value((a2_78807 + (w_78810 * 0.82))), Value(2.3)})})}), f3_78814, Value(1.4)}; invoke(t185622, NM(210), SITE(117445), t185623, uint32_t(3)); }); });
}
}
(void)(a2_78807 = ({ double t185625 = a2_78807; (t185625 + ((w_78810 + 1.5) + (4.0 * num(({ const Value t185624[] = {Value((70.0 + j_78809))}; call(r4_78802, undefined, t185624, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t185626[] = {Value(3.0)}; call(r4_78802, undefined, t185626, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t185627 = P15_78806; ({ const Value t185628[] = {listed({listed({listed({Value((a2_78807 + 3.0)), Value(0.0)}), listed({Value((a2_78807 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_78807 + 7.0)), Value(0.0)}), listed({Value((a2_78807 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_78807 + 3.0)), Value(0.0)}), listed({Value((a2_78807 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_78807 + 7.0)), Value(0.0)}), listed({Value((a2_78807 + 3.6)), Value(7.0)})})})}; invoke(t185627, NM(210), SITE(117446), t185628, uint32_t(1)); }); });
(void)({ const Value t185629 = P15_78806; ({ const Value t185630[] = {Value((a2_78807 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f12876(Value(0.5), T6_78801)}; invoke(t185629, NM(476), SITE(117447), t185630, uint32_t(5)); }); });
}
}
(void)({ const Value t185631 = P15_78806; ({ const Value t185632[] = {listed({listed({listed({Value((((-n3_78803) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_78803) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_78803) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_78803) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t185631, NM(210), SITE(117448), t185632, uint32_t(1)); }); });
if ((less(get(get(K2_78799, NM(207), SITE(117449)), NM(607), SITE(117450)), Value(0.4), 1) && (Jmod(num(get(i_78800, NM(492), SITE(117451))), 5.0) == 0.0))) {
{
(void)({ Value t185636 = get(K2_78799, NM(186), SITE(117453)); ({ const Value t185635 = ({ const Value t185633 = T6_78801; ({ const Value t185634[] = {Value(0.8)}; invoke(t185633, NM(66), SITE(117452), t185634, uint32_t(1)); }); }); set(t185636, NM(27), t185635, SITE(117454)); t185635; }); });
(void)({ const Value t185637 = get(K2_78799, NM(186), SITE(117455)); ({ const Value t185638[] = {({ const Value t185639 = P15_78806; ({ const Value t185640[] = {Value((((-n3_78803) * 5.6) + 5.0))}; invoke(t185639, NM(477), SITE(117456), t185640, uint32_t(1)); }); }), ({ const Value t185641 = P15_78806; ({ const Value t185642[] = {Value(1.8)}; invoke(t185641, NM(560), SITE(117457), t185642, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t185637, NM(46), SITE(117458), t185638, uint32_t(4)); }); });
}
}
return undefined;
}
// function 90725
Value w12901(const Call& c) { (void)c;   const Value a2_79016 = c.fn->held_()[0]; const Value k_79017 = c.fn->held_()[1];  Value b_79018 = c[0]; 
return listed({listed({Value((num(a2_79016) - (3.3 * num(k_79017)))), Value((num(b_79018) * num(k_79017)))}), listed({add(a2_79016, Value((3.3 * num(k_79017)))), Value((num(b_79018) * num(k_79017)))})});
}
// function 90916
Value w12929(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79160 = c.fn->held_()[0]; const Value q2_79161 = c.fn->held_()[1]; const Value T6_79162 = c.fn->held_()[2];   
return ({ const Value t186889 = G.littles3_2872; ({ const Value t186890[] = {K2_79160, q2_79161, T6_79162}; invoke(t186889, NM(3283), SITE(118278), t186890, uint32_t(3)); }); });
}
// shield 91023
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79258 = c[0]; Value q2_79259 = c[1]; Value T6_79260 = c[2]; 
Value P15_79261 = ({ const Value t187136[] = {K2_79258, q2_79259, T6_79260}; call(G.straight2_2864, undefined, t187136, uint32_t(3)); });
(void)({ const Value t187137[] = {K2_79258, P15_79261, Value(0.0), Value(2.2)}; call(G.post_2870, undefined, t187137, uint32_t(4)); });
Value l_79262 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t187138 = P15_79261; ({ const Value t187139[] = {l_79262, ({ const Value t187140 = T6_79260; ({ const Value t187141[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t187140, NM(204), SITE(118451), t187141, uint32_t(1)); }); })}; invoke(t187138, NM(562), SITE(118452), t187139, uint32_t(2)); }); });
(void)({ const Value t187142 = P15_79261; ({ const Value t187143[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t187144 = K2_79258; ({ const Value t187145[] = {G.BLACK9_2820, Value(0.8)}; invoke(t187144, NM(555), SITE(118453), t187145, uint32_t(2)); }); }), Value(1.0)}; invoke(t187142, NM(210), SITE(118454), t187143, uint32_t(3)); }); });
(void)({ const Value t187146 = P15_79261; ({ const Value t187147[] = {TX(12587), Value(0.0), Value(2.24), Value(0.56), ({ const Value t187148 = K2_79258; ({ const Value t187149[] = {G.BLACK9_2820, Value(0.92)}; invoke(t187148, NM(555), SITE(118455), t187149, uint32_t(2)); }); })}; invoke(t187146, NM(39), SITE(118456), t187147, uint32_t(5)); }); });
return undefined;
}
// LIT5 91913
Value w13027(const Call& c) { (void)c;     Value K2_79654 = c[0]; Value P15_79655 = c[1]; Value l_79656 = c[2]; Value col_79657 = c[3]; Value t187950 = c[4]; if (t187950.undef()) t187950 = Value(0.5); Value al_79658 = t187950; 
double v_79659 = (num(get(get(K2_79654, NM(207), SITE(118896)), NM(65), SITE(118897))) * num(al_79658));
if ((v_79659 < 0.02)) {
return undefined;
}
double a0_79660 = 1000000000.0; double a1_79661 = (-1000000000.0);
for (Walk t187951(l_79656); t187951.next();) { const Value t187952 = listOf(t187951.now()); Value b_79663 = element(t187952, 1.0);
{
(void)(a0_79660 = Jmin(a0_79660, Jmax(0.0, num(b_79663))));
(void)(a1_79661 = Jmax(a1_79661, num(b_79663)));
}
}
Value g_79662 = ({ const Value t187953 = get(K2_79654, NM(186), SITE(118898)); ({ const Value t187954[] = {Value(0.0), ({ const Value t187955 = P15_79655; ({ const Value t187956[] = {Value(a0_79660)}; invoke(t187955, NM(560), SITE(118899), t187956, uint32_t(1)); }); }), Value(0.0), ({ const Value t187957 = P15_79655; ({ const Value t187958[] = {Value(a1_79661)}; invoke(t187957, NM(560), SITE(118900), t187958, uint32_t(1)); }); })}; invoke(t187953, NM(301), SITE(118901), t187954, uint32_t(4)); }); });
(void)({ const Value t187959 = g_79662; ({ const Value t187960[] = {Value(0.0), ({ const Value t187961 = K2_79654; ({ const Value t187962[] = {col_79657, Value(v_79659)}; invoke(t187961, NM(555), SITE(118902), t187962, uint32_t(2)); }); })}; invoke(t187959, NM(45), SITE(118903), t187960, uint32_t(2)); }); });
(void)({ const Value t187963 = g_79662; ({ const Value t187964[] = {Value(0.5), ({ const Value t187965 = K2_79654; ({ const Value t187966[] = {col_79657, Value((v_79659 * 0.5))}; invoke(t187965, NM(555), SITE(118904), t187966, uint32_t(2)); }); })}; invoke(t187963, NM(45), SITE(118905), t187964, uint32_t(2)); }); });
(void)({ const Value t187967 = g_79662; ({ const Value t187968[] = {Value(1.0), ({ const Value t187969 = K2_79654; ({ const Value t187970[] = {col_79657, Value((v_79659 * 0.26))}; invoke(t187969, NM(555), SITE(118906), t187970, uint32_t(2)); }); })}; invoke(t187967, NM(45), SITE(118907), t187968, uint32_t(2)); }); });
(void)({ const Value t187971 = P15_79655; ({ const Value t187972[] = {l_79656}; invoke(t187971, NM(314), SITE(118908), t187972, uint32_t(1)); }); });
(void)({ const Value t187973 = g_79662; set(get(K2_79654, NM(186), SITE(118909)), NM(27), t187973, SITE(118910)); t187973; });
(void)({ const Value t187974 = get(K2_79654, NM(186), SITE(118911)); invoke(t187974, NM(204), SITE(118912), nullptr, uint32_t(0)); });
return undefined;
}
// species 92498
Value w13068(const Call& c) { (void)c;     Value r4_79760 = c[0]; 
return (less(r4_79760, Value(0.4), 0) ? listed({TX(12811), Value(7.0), Value(13.0)}) : (less(r4_79760, Value(0.7), 0) ? listed({TX(12812), Value(4.0), Value(7.0)}) : (less(r4_79760, Value(0.9), 0) ? listed({TX(12810), Value(5.0), Value(9.0)}) : listed({TX(12634), Value(0.8), Value(1.5)}))));
}
// function 93420
Value w13115(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79909 = c.fn->held_()[0]; const Value P15_79910 = c.fn->held_()[1]; const Value l_79918 = c.fn->held_()[2]; const Value a2_79911 = c.fn->held_()[3]; const Value w_79913 = c.fn->held_()[4]; const Value b_79912 = c.fn->held_()[5]; const Value h4_79914 = c.fn->held_()[6];  Value d_79925 = c[0]; Value share9_79926 = c[1]; 
return ({ const Value t188341[] = {K2_79909, P15_79910, l_79918, listed({listed({Value((num(a2_79911) - ((num(d_79925) * num(w_79913)) * 0.06))), add(b_79912, Value((num(h4_79914) * 1.04)))}), listed({Value((num(a2_79911) - ((num(d_79925) * num(w_79913)) * 0.7))), add(b_79912, Value((num(h4_79914) * 1.04)))}), listed({Value((num(a2_79911) - ((num(d_79925) * num(w_79913)) * 0.7))), b_79912}), listed({add(a2_79911, Value(((num(d_79925) * num(w_79913)) * 0.3))), b_79912}), listed({Value((num(a2_79911) - ((num(d_79925) * num(w_79913)) * 0.1))), add(b_79912, Value((num(h4_79914) * 0.3)))})}), Value((0.2 * num(share9_79926)))}; call(G.shade5_2991, undefined, t188341, uint32_t(5)); });
}
// roadcyclists 95646
Value w13352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81345 = c[0]; Value q2_81346 = c[1]; Value T6_81347 = c[2]; 
Value P15_81348 = f477(K2_81345, T6_81347, undefined);
(void)({ const Value t192127 = P15_81348; ({ const Value t192128[] = {({ Arr* t192129 = array(2); t192129->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t192129, ({ const Value t192130 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t192131[] = {Value(function(w13353, "", 1, {}, 2))}; invoke(t192130, NM(16), SITE(121481), t192131, uint32_t(1)); }); })); Value{t192129}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T6_81347, NM(302), SITE(121482))))))}; invoke(t192127, NM(210), SITE(121483), t192128, uint32_t(3)); }); });
{ double e_81350 = 0.0;
for (; (e_81350 < 3.0); (e_81350 = (e_81350 + 1.0))) {
{
double a2_81351 = ((-2.4) + (e_81350 * 2.2));
(void)({ const Value t192133 = P15_81348; ({ const Value t192134[] = {Value((a2_81351 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t192133, NM(349), SITE(121484), t192134, uint32_t(4)); }); });
(void)({ const Value t192135 = P15_81348; ({ const Value t192136[] = {Value((a2_81351 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t192135, NM(349), SITE(121485), t192136, uint32_t(4)); }); });
(void)({ const Value t192137 = P15_81348; ({ const Value t192138[] = {listed({listed({listed({Value((a2_81351 - 0.5)), Value(0.34)}), listed({Value((a2_81351 - 0.15)), Value(0.85)}), listed({Value((a2_81351 + 0.38)), Value(0.85)}), listed({Value((a2_81351 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_81351 - 0.15)), Value(0.85)}), listed({Value(a2_81351), Value(0.32)}), listed({Value((a2_81351 + 0.38)), Value(0.85)})})}), ({ Value t192139 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t192139, e_81350); }), Value(1.4)}; invoke(t192137, NM(210), SITE(121486), t192138, uint32_t(3)); }); });
(void)({ const Value t192140 = P15_81348; ({ const Value t192141[] = {listed({listed({listed({Value((a2_81351 - 0.15)), Value(0.85)}), listed({Value((a2_81351 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_81351 - 0.3)), Value(0.98)}), listed({Value((a2_81351 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_81351 + 0.38)), Value(0.85)}), listed({Value((a2_81351 + 0.36)), Value(0.98)}), listed({Value((a2_81351 + 0.54)), Value(0.96)}), listed({Value((a2_81351 + 0.52)), Value(0.84)})})}), get(P15_81348, NM(190), SITE(121487)), Value(1.1)}; invoke(t192140, NM(210), SITE(121488), t192141, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t192142[] = {K2_81345}; call(G.out5_3001, undefined, t192142, uint32_t(1)); }))) {
{
(void)({ const Value t192143[] = {K2_81345, q2_81346, Value(4.0), made(SHAPE(1997), {Value((-1.0)), TX(1074), Value(4.0), TX(12930), TX(12481)})}; call(G.one7_3004, undefined, t192143, uint32_t(4)); });
(void)({ const Value t192144[] = {K2_81345, q2_81346, Value(4.9), made(SHAPE(1998), {Value((-1.0)), Value(4.0), TX(12931), TX(12932)}), Value(1.0)}; call(G.one7_3004, undefined, t192144, uint32_t(5)); });
(void)({ const Value t192145[] = {K2_81345, q2_81346, Value((-4.0)), made(SHAPE(1999), {Value(1.0), TX(498), Value(4.0), TX(11782)}), Value(2.0)}; call(G.one7_3004, undefined, t192145, uint32_t(5)); });
}
}
return undefined;
}
// dep 96447
double f13440(double e_81871) { 
return (1.0 - (1.0 / (1.0 + (e_81871 * 0.62))));
}
// raft 96719
Value f13463(double a2_82048, Value q2_82049, Value P15_82046) { 
(void)({ const Value t194026 = P15_82046; ({ const Value t194027[] = {listed({listed({Value((a2_82048 - 3.0)), Value(0.1)}), listed({Value((a2_82048 - 3.2)), Value(0.7)}), listed({Value((a2_82048 - 2.6)), Value(1.0)}), listed({Value((a2_82048 + 2.6)), Value(1.0)}), listed({Value((a2_82048 + 3.3)), Value(0.8)}), listed({Value((a2_82048 + 3.0)), Value(0.1)})}), q2_82049}; invoke(t194026, NM(562), SITE(122641), t194027, uint32_t(2)); }); });
(void)({ const Value t194028 = P15_82046; ({ const Value t194029[] = {listed({listed({listed({Value((a2_82048 - 2.8)), Value(0.55)}), listed({Value((a2_82048 + 2.9)), Value(0.55)})})}), ({ const Value t194030 = q2_82049; ({ const Value t194031[] = {Value(function(w13464, "", 1, {}, 2))}; invoke(t194030, NM(16), SITE(122642), t194031, uint32_t(1)); }); }), Value(1.0)}; invoke(t194028, NM(210), SITE(122643), t194029, uint32_t(3)); }); });
(void)({ const Value t194032 = P15_82046; ({ const Value t194033[] = {Value((a2_82048 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t194032, NM(476), SITE(122644), t194033, uint32_t(5)); }); });
(void)({ const Value t194034 = P15_82046; ({ const Value t194035[] = {Value((a2_82048 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t194034, NM(476), SITE(122645), t194035, uint32_t(5)); }); });
(void)({ const Value t194036 = P15_82046; ({ const Value t194037[] = {listed({listed({listed({Value((a2_82048 - 1.8)), Value(1.1)}), listed({Value((a2_82048 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_82048 + 1.4)), Value(1.1)}), listed({Value((a2_82048 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t194036, NM(210), SITE(122646), t194037, uint32_t(3)); }); });
return undefined;
}
// karoobush 97654
Value w13550(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194447[] = {Value(6.0), G.karoobush_3073}; call(G.set6_3053, undefined, t194447, uint32_t(2)); });
}
// oryxes 98113
Value w13617(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82666 = c[0]; Value q2_82667 = c[1]; Value T6_82668 = c[2]; 
if (less(({ const Value t194846 = T6_82668; ({ const Value t194847[] = {Value(2.0)}; invoke(t194846, NM(61), SITE(123009), t194847, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2983(K2_82666, q2_82667, T6_82668, TX(13042), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t194849 = ({ const Value t194848[] = {T6_82668, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_3098, undefined, t194848, uint32_t(4)); }); f2981(K2_82666, q2_82667, T6_82668, TX(13042), t194849, 22.0, made(SHAPE(2038), {Value(0.1)})); });
}
return undefined;
}
// mosque 99170
Value w13742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83379 = c[0]; Value i_83380 = c[1]; Value T6_83381 = c[2]; 
if (!truthy(({ const Value t197125[] = {K2_83379, i_83380, Value((-16.0)), Value(16.0)}; call(G.wide2_3118, undefined, t197125, uint32_t(4)); }))) {
return undefined;
}
Value P15_83382 = ({ const Value t197126[] = {K2_83379, i_83380, T6_83381}; call(G.at9_3117, undefined, t197126, uint32_t(3)); }); Value w_83383 = ({ const Value t197127 = T6_83381; ({ const Value t197128[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t197127, NM(559), SITE(124556), t197128, uint32_t(1)); }); }); Value g_83384 = ({ const Value t197129 = T6_83381; ({ const Value t197130[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t197129, NM(559), SITE(124557), t197130, uint32_t(1)); }); }); Value lit8_83385 = ({ const Value t197131 = get(K2_83379, NM(207), SITE(124558)); ({ const Value t197132[] = {({ const Value t197133[] = {get(i_83380, NM(492), SITE(124559)), Value(772.0)}; call(G.hash_268, undefined, t197133, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t197131, NM(220), SITE(124560), t197132, uint32_t(4)); }); });
(void)({ const Value t197134 = P15_83382; ({ const Value t197135[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_83383}; invoke(t197134, NM(476), SITE(124561), t197135, uint32_t(5)); }); });
(void)({ const Value t197136 = P15_83382; ({ const Value t197137[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_83384}; invoke(t197136, NM(476), SITE(124562), t197137, uint32_t(5)); }); });
{ double e_83387 = 0.0;
for (; (e_83387 < 5.0); (e_83387 = (e_83387 + 1.0))) {
{
double x_83388 = ((-8.0) + (e_83387 * 2.6));
(void)({ const Value t197139 = P15_83382; ({ const Value t197140[] = {listed({listed({Value(x_83388), Value(0.0)}), listed({Value(x_83388), Value(2.4)}), listed({Value((x_83388 + 0.7)), Value(3.4)}), listed({Value((x_83388 + 1.4)), Value(2.4)}), listed({Value((x_83388 + 1.4)), Value(0.0)})}), ({ const Value t197141 = T6_83381; ({ const Value t197142[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t197141, NM(559), SITE(124563), t197142, uint32_t(1)); }); })}; invoke(t197139, NM(562), SITE(124564), t197140, uint32_t(2)); }); });
if (less(lit8_83385, Value(0.02), 1)) {
(void)({ const Value t197143 = P15_83382; ({ const Value t197144[] = {listed({listed({Value(x_83388), Value(0.0)}), listed({Value(x_83388), Value(2.4)}), listed({Value((x_83388 + 0.7)), Value(3.4)}), listed({Value((x_83388 + 1.4)), Value(2.4)}), listed({Value((x_83388 + 1.4)), Value(0.0)})}), ({ const Value t197145 = K2_83379; ({ const Value t197146[] = {G.WARM13_3086, Value((0.7 * num(lit8_83385)))}; invoke(t197145, NM(555), SITE(124565), t197146, uint32_t(2)); }); }), Value(false)}; invoke(t197143, NM(562), SITE(124566), t197144, uint32_t(3)); }); });
}
}
} }

(void)f13743((-2.0), 5.4, 2.9, P15_83382, g_83384);
(void)({ const Value t197147 = P15_83382; ({ const Value t197148[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_83383}; invoke(t197147, NM(476), SITE(124567), t197148, uint32_t(5)); }); });
(void)({ const Value t197149 = P15_83382; ({ const Value t197150[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_83384}; invoke(t197149, NM(476), SITE(124568), t197150, uint32_t(5)); }); });
(void)({ const Value t197151 = P15_83382; ({ const Value t197152[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_83384}; invoke(t197151, NM(476), SITE(124569), t197152, uint32_t(5)); }); });
(void)f13743(7.1, 13.4, 1.1, P15_83382, g_83384);
if (less(lit8_83385, Value(0.2), 1)) {
(void)({ const Value t197153 = P15_83382; ({ const Value t197154[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t197155 = K2_83379; ({ const Value t197156[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit8_83385}; invoke(t197155, NM(555), SITE(124570), t197156, uint32_t(2)); }); })}; invoke(t197153, NM(349), SITE(124571), t197154, uint32_t(4)); }); });
}
{ double j_83395 = 0.0;
for (; (j_83395 < 4.0); (j_83395 = (j_83395 + 1.0))) {
(void)({ const Value t197158 = K2_83379; ({ const Value t197159[] = {Value(({ double t197160 = (num(get(i_83380, NM(103), SITE(124572))) - 11.0); (t197160 - (j_83395 * 1.4)); })), Value((num(get(i_83380, NM(493), SITE(124573))) - 1.0)), ({ Obj* t197161 = object(5); copyInto(t197161, ({ const Value t197162 = K2_83379; ({ const Value t197163[] = {Value(Jmod(num(({ Value t197164 = get(i_83380, NM(492), SITE(124574)); add(t197164, Value(j_83395)); })), 47.0))}; invoke(t197162, NM(631), SITE(124575), t197163, uint32_t(1)); }); })); t197161->put(NM(460), TX(816)); t197161->put(NM(258), TX(816)); t197161->put(NM(297), Value(1.0)); t197161->put(NM(469), TX(798)); Value{t197161}; })}; invoke(t197158, NM(505), SITE(124576), t197159, uint32_t(3)); }); });
} }
(void)({ Value t197165 = add(get(i_83380, NM(103), SITE(124577)), Value(12.0)); Value t197166 = get(i_83380, NM(493), SITE(124578)); Value t197167 = get(i_83380, NM(492), SITE(124579)); f2980(K2_83379, TX(13092), t197165, t197166, Value(9.0), t197167, get(T6_83381, NM(559), SITE(124580)), undefined, undefined); });
return undefined;
}
// function 99247
Value w13750(const Call& c) { (void)c;   const Value K2_83428 = c.fn->held_()[0]; const Value i_83429 = c.fn->held_()[1];   
(void)({ const Value t197294 = K2_83428; ({ const Value t197295[] = {TX(13042), add(get(i_83429, NM(103), SITE(124650)), Value(4.0)), Value((num(get(i_83429, NM(493), SITE(124651))) - 2.0)), made(SHAPE(2035), {Value((-1.0)), get(K2_83428, NM(502), SITE(124652))})}; invoke(t197294, NM(1152), SITE(124653), t197295, uint32_t(4)); }); });
return undefined;
}
// function 99864
Value w13797(const Call& c) { (void)c;   const Value K2_83623 = c.fn->held_()[0];  Value key7_83641 = c[0]; Value x_83642 = c[1]; Value y_83643 = c[2]; Value m3_83644 = c[3]; Value box11_83645 = c[4]; Value paint4_83646 = c[5]; Value mk_83647 = c[6]; 
return ({ const Value t197878 = K2_83623; ({ const Value t197879[] = {key7_83641, x_83642, y_83643, m3_83644, box11_83645, Value(function(w13798, "", 2, {paint4_83646}, 2)), mk_83647}; invoke(t197878, NM(400), SITE(125032), t197879, uint32_t(7)); }); });
}
// fruits 100342
Value w13857(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83832 = c[0]; 
const Value t198496 = S44_83832; needObject(t198496); Value P15_83833 = get(t198496, NM(876), SITE(125378)); Value mat5_83834 = get(t198496, NM(559), SITE(125379)); Value r4_83835 = get(t198496, NM(61), SITE(125380));
if (less(({ const Value t198497[] = {Value(1.0)}; call(r4_83835, undefined, t198497, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t198498[] = {S44_83832, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t198501[] = {Value(2.0)}; call(r4_83835, undefined, t198501, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t198499 = S44_83832; ({ const Value t198500[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198499, NM(1128), SITE(125381), t198500, uint32_t(2)); }); }))}; call(G.tarp_7674, undefined, t198498, uint32_t(5)); });
} else {
(void)({ const Value t198502[] = {S44_83832, Value(0.0), ({ const Value t198503 = S44_83832; ({ const Value t198504[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198503, NM(1128), SITE(125382), t198504, uint32_t(2)); }); })}; call(G.sunshade_7675, undefined, t198502, uint32_t(3)); });
}
(void)({ const Value t198505[] = {S44_83832, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_3143, undefined, t198505, uint32_t(4)); });
(void)({ const Value t198506 = S44_83832; ({ const Value t198507[] = {Value(function(w13858, "", 0, {S44_83832, r4_83835, P15_83833, mat5_83834}, 2))}; invoke(t198506, NM(233), SITE(125383), t198507, uint32_t(1)); }); });
(void)({ const Value t198508[] = {S44_83832, Value(0.4)}; call(G.seller_3152, undefined, t198508, uint32_t(2)); });
(void)({ const Value t198509[] = {S44_83832, listed({Value(2.2)})}; call(G.buyers_3153, undefined, t198509, uint32_t(2)); });
return undefined;
}
// rear 102350
Value w14015(const Call& c) { Globals& G = *now_; (void)c;     Value P15_84844 = c[0]; Value k_84845 = c[1]; Value f3_84846 = c[2]; 
Value h4_84847 = ({ Value t201060 = G.BIKES_3237; element(t201060, Jmod(num(k_84845), 7.0)); }); Value q2_84848 = ({ const Value t201061 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t201062[] = {Value(function(w14016, "", 1, {h4_84847}, 2))}; invoke(t201061, NM(16), SITE(126890), t201062, uint32_t(1)); }); }); double g_84849 = ((Jmod((num(k_84845) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t201063 = P15_84844; ({ const Value t201064[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t201065[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_84846, undefined, t201065, uint32_t(1)); })}; invoke(t201063, NM(476), SITE(126891), t201064, uint32_t(5)); }); });
(void)({ const Value t201066 = P15_84844; ({ const Value t201067[] = {listed({listed({listed({Value(((-0.3) + g_84849)), Value(1.03)}), listed({Value((0.32 + g_84849)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t201068[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_84846, undefined, t201068, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P15_84844, NM(302), SITE(126892))))))}; invoke(t201066, NM(210), SITE(126893), t201067, uint32_t(3)); }); });
for (Walk t201069(listed({Value((-1.0)), Value(1.0)})); t201069.next();) { Value d_84851 = t201069.now();
(void)({ const Value t201070 = P15_84844; ({ const Value t201071[] = {Value(((num(d_84851) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t201072[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_84846, undefined, t201072, uint32_t(1)); })}; invoke(t201070, NM(476), SITE(126894), t201071, uint32_t(5)); }); });
}
(void)({ const Value t201073 = P15_84844; ({ const Value t201074[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t201075[] = {q2_84848}; call(f3_84846, undefined, t201075, uint32_t(1)); })}; invoke(t201073, NM(562), SITE(126895), t201074, uint32_t(2)); }); });
(void)({ const Value t201076 = P15_84844; ({ const Value t201077[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t201078[] = {q2_84848}; call(f3_84846, undefined, t201078, uint32_t(1)); })}; invoke(t201076, NM(562), SITE(126896), t201077, uint32_t(2)); }); });
(void)({ const Value t201079 = P15_84844; ({ const Value t201080[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t201081[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_84846, undefined, t201081, uint32_t(1)); })}; invoke(t201079, NM(562), SITE(126897), t201080, uint32_t(2)); }); });
(void)({ const Value t201082 = P15_84844; ({ const Value t201083[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t201084[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_84846, undefined, t201084, uint32_t(1)); }), Value(false)}; invoke(t201082, NM(476), SITE(126898), t201083, uint32_t(6)); }); });
(void)({ const Value t201085 = P15_84844; ({ const Value t201086[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t201087[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_84846, undefined, t201087, uint32_t(1)); })}; invoke(t201085, NM(476), SITE(126899), t201086, uint32_t(5)); }); });
(void)({ const Value t201088 = P15_84844; ({ const Value t201089[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t201090[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_84846, undefined, t201090, uint32_t(1)); })}; invoke(t201088, NM(476), SITE(126900), t201089, uint32_t(5)); }); });
return undefined;
}
// ducks 102587
Value w14036(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85036 = c[0]; Value q2_85037 = c[1]; Value T6_85038 = c[2]; 
double n3_85039 = 22.0; double u_85040 = (Jmod(({ double t201605 = (num(get(K2_85036, NM(502), SITE(127261))) * 0.35); (t201605 + (30.0 * num(({ const Value t201603 = T6_85038; ({ const Value t201604[] = {Value(2.0)}; invoke(t201603, NM(61), SITE(127262), t201604, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_85041 = (less(({ const Value t201606 = T6_85038; ({ const Value t201607[] = {Value(1.0)}; invoke(t201606, NM(61), SITE(127263), t201607, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_85042 = add(get(q2_85037, NM(103), SITE(127264)), Value((dir_85041 * (u_85040 - 7.0)))); const Value t201609 = listOf(({ const Value t201608[] = {K2_85036, X_85042, get(q2_85037, NM(493), SITE(127265))}; call(G.foot4_3225, undefined, t201608, uint32_t(3)); })); Value x_85043 = element(t201609, 0.0); Value y_85044 = element(t201609, 1.0); Value m3_85045 = element(t201609, 2.0);
{ double j_85046 = 0.0;
for (; (j_85046 < n3_85039); (j_85046 = (j_85046 + 1.0))) {
(void)({ const Value t201611 = K2_85036; ({ const Value t201612[] = {TX(1484), ({ Value t201615 = get(q2_85037, NM(103), SITE(127266)); add(t201615, Value((dir_85041 * (u_85040 + ((num(({ const Value t201613 = T6_85038; ({ const Value t201614[] = {Value((3.0 + j_85046))}; invoke(t201613, NM(61), SITE(127267), t201614, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t201617 = get(q2_85037, NM(493), SITE(127268)); (num(t201617) - (1.6 * num(({ const Value t201616[] = {get(q2_85037, NM(495), SITE(127269)), Value(j_85046), Value(7.0)}; call(G.hash_268, undefined, t201616, uint32_t(3)); })))); })), made(SHAPE(1914), {Value(dir_85041), Value(({ double t201618 = (num(get(K2_85036, NM(502), SITE(127270))) * 7.0); (t201618 + (j_85046 * 1.7)); })), (truthy(Jmod(j_85046, 4.0)) ? TX(13149) : TX(13150))})}; invoke(t201611, NM(1152), SITE(127271), t201612, uint32_t(4)); }); });
} }
(void)({ const Value t201619[] = {K2_85036, X_85042, get(q2_85037, NM(493), SITE(127272)), get(q2_85037, NM(495), SITE(127273)), made(SHAPE(2082), {Value((num(get(K2_85036, NM(502), SITE(127274))) * 2.6)), Value(dir_85041), Value(0.85)})}; call(G.farmer_3227, undefined, t201619, uint32_t(5)); });
(void)({ const Value t201621 = ({ const Value t201620[] = {K2_85036, x_85043, y_85044, m3_85045, get(T6_85038, NM(190), SITE(127275)), Value(dir_85041)}; call(G.pen5_3174, undefined, t201620, uint32_t(6)); }); ({ const Value t201622[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K2_85036, NM(502), SITE(127276))) * 2.0)))))})})}), get(T6_85038, NM(190), SITE(127277)), Value(1.0)}; invoke(t201621, NM(210), SITE(127278), t201622, uint32_t(3)); }); });
return undefined;
}
// basketboats 102789
Value w14051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85185 = c[0]; Value q2_85186 = c[1]; Value T6_85187 = c[2]; 
Value P15_85188 = ({ const Value t202032[] = {K2_85185, get(T6_85187, NM(7), SITE(127601)), get(T6_85187, NM(8), SITE(127602)), get(T6_85187, NM(302), SITE(127603)), get(T6_85187, NM(190), SITE(127604))}; call(G.pen5_3174, undefined, t202032, uint32_t(5)); }); Value f3_85189 = get(T6_85187, NM(204), SITE(127605)); double n3_85190 = (3.0 + double(i32((num(({ const Value t202033 = T6_85187; ({ const Value t202034[] = {Value(1.0)}; invoke(t202033, NM(61), SITE(127606), t202034, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t202035 = 0.9; set(get(K2_85185, NM(186), SITE(127607)), NM(290), Value(t202035), SITE(127608)); t202035; });
{ double j_85191 = 0.0;
for (; (j_85191 < n3_85190); (j_85191 = (j_85191 + 1.0))) {
{
double a2_85192 = ((j_85191 - (n3_85190 / 2.0)) * 2.6);
(void)({ const Value t202037 = P15_85188; ({ const Value t202038[] = {listed({listed({Value((a2_85192 - 1.05)), Value(0.0)}), listed({Value((a2_85192 - 1.0)), Value(0.82), Value(a2_85192), Value(0.85)}), listed({Value((a2_85192 + 1.0)), Value(0.82), Value((a2_85192 + 1.05)), Value(0.0)})}), ({ const Value t202039[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_85189, undefined, t202039, uint32_t(1)); })}; invoke(t202037, NM(747), SITE(127609), t202038, uint32_t(2)); }); });
if (less(get(T6_85187, NM(302), SITE(127610)), Value(3.4), 1)) {
for (Walk t202040(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t202040.next();) { Value u_85193 = t202040.now();
(void)({ const Value t202041 = P15_85188; ({ const Value t202042[] = {listed({listed({add(Value(a2_85192), u_85193), Value(0.02)}), listed({Value((a2_85192 + (num(u_85193) * 0.7))), Value(0.5), Value((a2_85192 + (num(u_85193) * 0.3))), Value(0.82)})}), null, ({ const Value t202043 = K2_85185; ({ const Value t202044[] = {G.BLACK12_3166, Value(0.2)}; invoke(t202043, NM(555), SITE(127611), t202044, uint32_t(2)); }); })}; invoke(t202041, NM(747), SITE(127612), t202042, uint32_t(3)); }); });
}
}
}
} }
{
Value X_85194 = ({ Value t202045 = add(get(q2_85186, NM(103), SITE(127613)), Value(7.0)); add(t202045, Value((3.0 * std::sin((num(get(K2_85185, NM(502), SITE(127614))) * 0.1))))); }); const Value t202047 = listOf(({ const Value t202046[] = {K2_85185, X_85194, get(q2_85186, NM(493), SITE(127615))}; call(G.foot4_3225, undefined, t202046, uint32_t(3)); })); Value x_85195 = element(t202047, 0.0); Value y_85196 = element(t202047, 1.0); Value m3_85197 = element(t202047, 2.0); Value Q6_85198 = ({ const Value t202048[] = {K2_85185, x_85195, y_85196, m3_85197, get(T6_85187, NM(190), SITE(127616))}; call(G.pen5_3174, undefined, t202048, uint32_t(5)); });
(void)({ const Value t202049 = K2_85185; ({ const Value t202050[] = {X_85194, get(q2_85186, NM(493), SITE(127617)), ({ Obj* t202051 = object(3); copyInto(t202051, ({ const Value t202052 = K2_85185; ({ const Value t202053[] = {get(q2_85186, NM(495), SITE(127618))}; invoke(t202052, NM(631), SITE(127619), t202053, uint32_t(1)); }); })); t202051->put(NM(496), Value((num(get(K2_85185, NM(502), SITE(127620))) * 2.4))); t202051->put(NM(370), Value(((std::cos((num(get(K2_85185, NM(502), SITE(127621))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t202051}; })}; invoke(t202049, NM(505), SITE(127622), t202050, uint32_t(3)); }); });
(void)({ const Value t202054 = Q6_85198; ({ const Value t202055[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t202056[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_85189, undefined, t202056, uint32_t(1)); })}; invoke(t202054, NM(747), SITE(127623), t202055, uint32_t(2)); }); });
}
return undefined;
}
// function 104199
Value w14119(const Call& c) { (void)c;   const Value d_85624 = c.fn->held_()[0];  const Value t203315 = listOf(c[0]); Value a2_85626 = element(t203315, 0.0); Value b_85627 = element(t203315, 1.0); 
return listed({Value((num(a2_85626) * num(d_85624))), b_85627});
}
// rainbow 104227
Value w14121(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85643 = c[0]; Value i_85644 = c[1]; Value T6_85645 = c[2]; 
const Value t203362 = T6_85645; needObject(t203362); Value r4_85646 = get(t203362, NM(61), SITE(128401)); Value P15_85647 = ({ const Value t203363[] = {K2_85643, T6_85645, Value((less(({ const Value t203364[] = {Value(1.0)}; call(r4_85646, undefined, t203364, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3254, undefined, t203363, uint32_t(4)); }); const Value t203365 = K2_85643; needObject(t203365); Value L5_85648 = get(t203365, NM(207), SITE(128402)); double rows6_85649 = 6.0; Value PAL_85650 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_85651 = Value(array());
(void)({ const Value t203366 = P15_85647; ({ const Value t203367[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t203368 = T6_85645; ({ const Value t203369[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t203368, NM(559), SITE(128403), t203369, uint32_t(1)); }); })}; invoke(t203366, NM(747), SITE(128404), t203367, uint32_t(2)); }); });
{ Box* y_85652 = box(Value((rows6_85649 - 1.0)));
for (bool t203370 = false;; t203370 = true) { if (t203370) { y_85652 = box(y_85652->v); (y_85652->v = Value((num(y_85652->v) - 1.0)));
 } if (!less(y_85652->v, Value(0.0), 3)) break;
{
double w_85653 = (38.0 - (num(y_85652->v) * 4.6));
{ Box* a2_85654 = box(Value(((-w_85653) + (2.0 * num(({ const Value t203374[] = {add(y_85652->v, Value(2.0))}; call(r4_85646, undefined, t203374, uint32_t(1)); }))))));
for (bool t203373 = false;; t203373 = true) { if (t203373) { a2_85654 = box(a2_85654->v); (void)(a2_85654->v = ({ Value t203372 = a2_85654->v; add(t203372, Value((5.4 + (1.8 * num(({ const Value t203371[] = {get(i_85644, NM(492), SITE(128405)), y_85652->v, Value(double(i32(num(a2_85654->v)) | i32(0.0)))}; call(G.hash_268, undefined, t203371, uint32_t(3)); })))))); }));
 } if (!less(a2_85654->v, Value((w_85653 - 4.0)), 0)) break;
{
double b_85656 = (({ double t203375 = (num(y_85652->v) * 4.1); (t203375 + (0.8 * num(f14122(1.0, i_85644, y_85652, a2_85654)))); }) - 1.0); double ww_85657 = (4.4 + (1.4 * num(f14122(2.0, i_85644, y_85652, a2_85654)))); double h4_85658 = (less(f14122(3.0, i_85644, y_85652, a2_85654), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t203376 = P15_85647; ({ const Value t203377[] = {a2_85654->v, Value(b_85656), Value(ww_85657), Value(h4_85658), ({ const Value t203378 = T6_85645; ({ const Value t203379[] = {element(PAL_85650, double(i32((num(f14122(4.0, i_85644, y_85652, a2_85654)) * 9.0)) | i32(0.0)))}; invoke(t203378, NM(559), SITE(128406), t203379, uint32_t(1)); }); })}; invoke(t203376, NM(476), SITE(128407), t203377, uint32_t(5)); }); });
if (less(f14122(5.0, i_85644, y_85652, a2_85654), Value(0.6), 0)) {
(void)({ const Value t203380 = P15_85647; ({ const Value t203381[] = {listed({listed({Value((num(a2_85654->v) - 0.4)), Value(((b_85656 + h4_85658) - 0.1))}), listed({add(a2_85654->v, Value(0.5)), Value(((b_85656 + h4_85658) + 1.3))}), listed({Value((num(add(a2_85654->v, Value(ww_85657))) - 0.5)), Value(((b_85656 + h4_85658) + 1.3))}), listed({add(add(a2_85654->v, Value(ww_85657)), Value(0.4)), Value(((b_85656 + h4_85658) - 0.1))})}), ({ const Value t203382 = T6_85645; ({ const Value t203383[] = {({ Value t203384 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t203384, double(i32((num(f14122(6.0, i_85644, y_85652, a2_85654)) * 3.0)) | i32(0.0))); })}; invoke(t203382, NM(559), SITE(128408), t203383, uint32_t(1)); }); })}; invoke(t203380, NM(562), SITE(128409), t203381, uint32_t(2)); }); });
} else {
(void)({ const Value t203385 = P15_85647; ({ const Value t203386[] = {Value((num(a2_85654->v) - 0.1)), Value((b_85656 + h4_85658)), Value((ww_85657 + 0.2)), Value(0.4), ({ const Value t203387 = T6_85645; ({ const Value t203388[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t203387, NM(559), SITE(128410), t203388, uint32_t(1)); }); })}; invoke(t203385, NM(476), SITE(128411), t203386, uint32_t(5)); }); });
}
(void)({ const Value t203389 = P15_85647; ({ const Value t203390[] = {add(a2_85654->v, Value(0.6)), Value(((b_85656 + 0.5) + ((h4_85658 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t203391[] = {K2_85643, f14122(7.0, i_85644, y_85652, a2_85654), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203391, uint32_t(3)); })}; invoke(t203389, NM(476), SITE(128412), t203390, uint32_t(5)); }); });
(void)({ const Value t203392 = P15_85647; ({ const Value t203393[] = {Value((num(add(a2_85654->v, Value(ww_85657))) - 1.8)), Value((b_85656 + 0.5)), Value(1.0), Value(((h4_85658 > 4.0) ? 1.2 : 1.9)), ({ const Value t203394[] = {K2_85643, f14122(8.0, i_85644, y_85652, a2_85654), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203394, uint32_t(3)); })}; invoke(t203392, NM(476), SITE(128413), t203393, uint32_t(5)); }); });
if (less(f14122(9.0, i_85644, y_85652, a2_85654), Value(0.16), 0)) {
(void)({ const Value t203395 = P15_85647; ({ const Value t203396[] = {({ const Value t203397[] = {Value(double(i32((num(a2_85654->v) * 3.0)) | i32(0.0))), add(add(a2_85654->v, Value(ww_85657)), Value(0.6)), Value((b_85656 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_3187, undefined, t203397, uint32_t(7)); }), ({ const Value t203398 = T6_85645; ({ const Value t203399[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t203398, NM(559), SITE(128414), t203399, uint32_t(1)); }); })}; invoke(t203395, NM(562), SITE(128415), t203396, uint32_t(2)); }); });
}
if (less(f14122(10.0, i_85644, y_85652, a2_85654), Value(0.3), 0)) {
(void)({ const Value t203400 = l_85651; ({ const Value t203401[] = {listed({add(a2_85654->v, Value((ww_85657 * 0.5))), Value(((b_85656 + h4_85658) - 0.4))})}; invoke(t203400, NM(2), SITE(128416), t203401, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t203402 = P15_85647; ({ const Value t203403[] = {listed({listed({listed({Value(((-3.0) + (num(y_85652->v) * 0.8))), Value(((num(y_85652->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_85652->v) * 0.8))), Value(((num(y_85652->v) * 4.1) + 2.1))})})}), ({ const Value t203404 = T6_85645; ({ const Value t203405[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t203404, NM(559), SITE(128417), t203405, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T6_85645, NM(302), SITE(128418))))))}; invoke(t203402, NM(210), SITE(128419), t203403, uint32_t(3)); }); });
}
} }
if (less(get(L5_85648, NM(65), SITE(128420)), Value(0.01), 1)) {
(void)({ const Value t203406[] = {K2_85643, P15_85647, l_85651, G.WARM16_3251, Value(0.9), Value(2.4)}; call(G.lampRow_3234, undefined, t203406, uint32_t(6)); });
}
return undefined;
}
// function 104296
Value w14129(const Call& c) { (void)c;     Value a2_85697 = c[0]; 
return listed({a2_85697, Value(3.4)});
}
// flowerbeds 104315
Value w14131(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85712 = c[0]; Value i_85713 = c[1]; Value T6_85714 = c[2]; 
const Value t203587 = T6_85714; needObject(t203587); Value r4_85715 = get(t203587, NM(61), SITE(128519)); const Value t203588 = K2_85712; needObject(t203588); Value c2_85716 = get(t203588, NM(186), SITE(128520)); Value L5_85717 = get(t203588, NM(207), SITE(128521));
{ double j_85718 = 7.0;
for (; (j_85718 >= 0.0); (j_85718 = (j_85718 - 1.0))) {
{
Value z_85719 = ({ Value t203590 = get(i_85713, NM(493), SITE(128522)); add(t203590, Value((j_85718 * 3.4))); }); double m3_85720 = ({ Value t203591 = get(K2_85712, NM(116), SITE(128523)); (num(t203591) / num(add(z_85719, get(K2_85712, NM(587), SITE(128524))))); }); Value y_85721 = add(({ const Value t203592 = K2_85712; ({ const Value t203593[] = {({ Value t203596 = ({ const Value t203594 = get(K2_85712, NM(104), SITE(128525)); ({ const Value t203595[] = {get(i_85713, NM(103), SITE(128526)), get(i_85713, NM(493), SITE(128527))}; invoke(t203594, NM(81), SITE(128528), t203595, uint32_t(2)); }); }); add(t203596, Value((j_85718 * 0.8))); }), z_85719}; invoke(t203592, NM(593), SITE(128529), t203593, uint32_t(2)); }); }), Value(1.0)); Value x02_85722 = ({ const Value t203597 = K2_85712; ({ const Value t203598[] = {Value(({ double t203600 = (num(get(i_85713, NM(103), SITE(128530))) - 30.0); (t203600 + (3.0 * num(({ const Value t203599[] = {Value(j_85718)}; call(r4_85715, undefined, t203599, uint32_t(1)); })))); })), z_85719}; invoke(t203597, NM(592), SITE(128531), t203598, uint32_t(2)); }); }); Value x12_85723 = ({ const Value t203601 = K2_85712; ({ const Value t203602[] = {Value(({ Value t203604 = add(get(i_85713, NM(103), SITE(128532)), Value(30.0)); (num(t203604) - (3.0 * num(({ const Value t203603[] = {Value((j_85718 + 9.0))}; call(r4_85715, undefined, t203603, uint32_t(1)); })))); })), z_85719}; invoke(t203601, NM(592), SITE(128533), t203602, uint32_t(2)); }); }); double h4_85724 = (1.0 * m3_85720); Value q2_85725 = ({ Value t203606 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t203606, Jmod(num(({ double t203605 = j_85718; add(Value(t203605), get(i_85713, NM(492), SITE(128534))); })), 5.0)); });
(void)({ const Value t203609 = ({ const Value t203607 = T6_85714; ({ const Value t203608[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t203607, NM(559), SITE(128535), t203608, uint32_t(1)); }); }); set(c2_85716, NM(27), t203609, SITE(128536)); t203609; });
(void)({ const Value t203610 = c2_85716; ({ const Value t203611[] = {x02_85722, Value((num(y_85721) - (h4_85724 * 0.8))), Value((num(x12_85723) - num(x02_85722))), Value((h4_85724 * 0.9))}; invoke(t203610, NM(46), SITE(128537), t203611, uint32_t(4)); }); });
(void)({ const Value t203612 = c2_85716; invoke(t203612, NM(119), SITE(128538), nullptr, uint32_t(0)); });
{ double e_85726 = 0.0;
for (; (e_85726 < 46.0); (e_85726 = (e_85726 + 1.0))) {
{
Value x_85727 = ({ const Value t203614[] = {x02_85722, x12_85723, Value((({ double t203616 = e_85726; (t203616 + (0.3 * num(({ const Value t203615[] = {Value(j_85718), Value(e_85726)}; call(G.hash_268, undefined, t203615, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_265, undefined, t203614, uint32_t(3)); });
(void)({ const Value t203617 = c2_85716; ({ const Value t203618[] = {add(x_85727, Value((0.5 * m3_85720))), Value((num(y_85721) - (h4_85724 * 0.85)))}; invoke(t203617, NM(326), SITE(128539), t203618, uint32_t(2)); }); });
(void)({ const Value t203619 = c2_85716; ({ const Value t203620[] = {x_85727, Value((num(y_85721) - (h4_85724 * 0.85))), Value((0.5 * m3_85720)), Value((0.22 * m3_85720)), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t203619, NM(324), SITE(128540), t203620, uint32_t(7)); }); });
}
} }
(void)({ const Value t203627 = ({ const Value t203621 = K2_85712; ({ const Value t203622[] = {({ const Value t203623 = K2_85712; ({ const Value t203624[] = {({ const Value t203625 = L5_85717; ({ const Value t203626[] = {q2_85725}; invoke(t203625, NM(193), SITE(128541), t203626, uint32_t(1)); }); }), get(L5_85717, NM(104), SITE(128542)), Value((0.2 + (0.3 * (1.0 - num(get(L5_85717, NM(576), SITE(128543)))))))}; invoke(t203623, NM(556), SITE(128544), t203624, uint32_t(3)); }); })}; invoke(t203621, NM(555), SITE(128545), t203622, uint32_t(1)); }); }); set(c2_85716, NM(27), t203627, SITE(128546)); t203627; });
(void)({ const Value t203628 = c2_85716; invoke(t203628, NM(204), SITE(128547), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_85717, NM(65), SITE(128548)), Value(0.6), 0)) {
{ double e_85728 = 0.0;
for (; (e_85728 < 3.0); (e_85728 = (e_85728 + 1.0))) {
(void)({ const Value t203630[] = {K2_85712, Value(({ double t203631 = (num(get(i_85713, NM(103), SITE(128549))) - 14.0); (t203631 + (e_85728 * 13.0)); })), Value((num(get(i_85713, NM(493), SITE(128550))) - 0.8)), ({ Value t203632 = get(i_85713, NM(492), SITE(128551)); add(t203632, Value(e_85728)); }), made(SHAPE(56), {((e_85728 == 1.0) ? TX(500) : TX(1076)), Value((truthy(double(i32(e_85728) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_3227, undefined, t203630, uint32_t(5)); });
} }
}
return undefined;
}
// function 105766
Value w14237(const Call& c) { (void)c;     Value a2_86517 = c[0]; 
return listed({listed({a2_86517, Value(0.0)}), listed({a2_86517, Value(1.1)})});
}
// dhows 105997
Value w14260(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86688 = c[0]; Value i_86689 = c[1]; Value T6_86690 = c[2]; 
const Value t206316 = K2_86688; needObject(t206316); Value c2_86691 = get(t206316, NM(186), SITE(130133));
{ double j_86692 = 0.0;
for (; (j_86692 < 2.0); (j_86692 = (j_86692 + 1.0))) {
{
double v_86693 = (2.6 - (j_86692 * 0.6)); const Value t206323 = listOf(({ const Value t206318[] = {K2_86688, ({ Value t206322 = ({ Value t206321 = get(K2_86688, NM(502), SITE(130134)); add(t206321, Value((130.0 * num(({ const Value t206319 = T6_86690; ({ const Value t206320[] = {Value(91.0)}; invoke(t206319, NM(61), SITE(130135), t206320, uint32_t(1)); }); }))))); }); add(t206322, Value((j_86692 * 60.0))); }), Value(v_86693), Value(160.0), Value(14.0), Value(((j_86692 * 24.0) - 12.0))}; call(G.sail_2973, undefined, t206318, uint32_t(6)); })); Value u_86694 = element(t206323, 0.0); Value off3_86695 = element(t206323, 1.0); Value h4_86696 = element(t206323, 2.0); Value z_86697 = add(Value(({ Value t206327 = get(i_86689, NM(493), SITE(130136)); (num(t206327) * (truthy(({ Value t206325; t206325 = ({ const Value t206326 = get(K2_86688, NM(268), SITE(130137)); if (t206326.none()) goto L206324; get(t206326, NM(1455), SITE(130138)); }); L206324: t206325; })) ? 1.0 : (1.0 + (0.3 * j_86692)))); })), off3_86695); Value dir_86698 = ({ const Value t206328[] = {h4_86696, Value(0.3)}; call(G.broad_2974, undefined, t206328, uint32_t(2)); }); double m3_86699 = ({ Value t206329 = get(K2_86688, NM(116), SITE(130139)); (num(t206329) / num(add(z_86697, get(K2_86688, NM(587), SITE(130140))))); }); Value x_86700 = ({ const Value t206330 = K2_86688; ({ const Value t206331[] = {add(get(i_86689, NM(103), SITE(130141)), u_86694), z_86697}; invoke(t206330, NM(592), SITE(130142), t206331, uint32_t(2)); }); }); Value y_86701 = ({ const Value t206332 = K2_86688; ({ const Value t206333[] = {Value(0.0), z_86697}; invoke(t206332, NM(593), SITE(130143), t206333, uint32_t(2)); }); }); Value P15_86702 = ({ const Value t206334[] = {K2_86688, x_86700, y_86701, Value(m3_86699), get(T6_86690, NM(49), SITE(130144)), dir_86698}; call(G.pen5_3174, undefined, t206334, uint32_t(6)); }); Value g_86703 = get(c2_86691, NM(30), SITE(130145));
if ((less(x_86700, Value((num(get(get(K2_86688, NM(476), SITE(130146)), NM(7), SITE(130147))) - (20.0 * m3_86699))), 0) || less(x_86700, add(get(K2_86688, NM(595), SITE(130148)), Value((20.0 * m3_86699))), 1))) {
continue;
}
(void)({ const double t206335 = 0.9; set(c2_86691, NM(290), Value(t206335), SITE(130149)); t206335; });
(void)({ const Value t206336[] = {K2_86688, x_86700, y_86701, Value((16.0 * m3_86699)), Value((2.0 * m3_86699)), Value(0.24)}; call(G.mirrorOf_3231, undefined, t206336, uint32_t(6)); });
(void)({ const Value t206337 = P15_86702; ({ const Value t206338[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t206339 = T6_86690; ({ const Value t206340[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t206339, NM(559), SITE(130150), t206340, uint32_t(1)); }); })}; invoke(t206337, NM(747), SITE(130151), t206338, uint32_t(2)); }); });
(void)({ const Value t206341 = P15_86702; ({ const Value t206342[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t206343 = T6_86690; ({ const Value t206344[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t206343, NM(559), SITE(130152), t206344, uint32_t(1)); }); }), Value(1.0)}; invoke(t206341, NM(210), SITE(130153), t206342, uint32_t(3)); }); });
(void)({ const Value t206345 = P15_86702; ({ const Value t206346[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t206347 = T6_86690; ({ const Value t206348[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t206347, NM(559), SITE(130154), t206348, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_86699)))}; invoke(t206345, NM(210), SITE(130155), t206346, uint32_t(3)); }); });
(void)({ const Value t206349 = P15_86702; ({ const Value t206350[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t206351 = T6_86690; ({ const Value t206352[] = {(truthy(j_86692) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t206351, NM(559), SITE(130156), t206352, uint32_t(1)); }); })}; invoke(t206349, NM(747), SITE(130157), t206350, uint32_t(2)); }); });
{ double e_86704 = 0.0;
for (; (e_86704 < 3.0); (e_86704 = (e_86704 + 1.0))) {
(void)({ const Value t206354 = P15_86702; ({ const Value t206355[] = {Value(((-4.0) + (e_86704 * 2.6))), Value(2.3), Value(0.28), ({ const Value t206356 = T6_86690; ({ const Value t206357[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t206356, NM(559), SITE(130158), t206357, uint32_t(1)); }); }), Value(false)}; invoke(t206354, NM(349), SITE(130159), t206355, uint32_t(5)); }); });
} }
if (less(get(get(K2_86688, NM(207), SITE(130160)), NM(65), SITE(130161)), Value(0.01), 1)) {
(void)({ const Value t206358[] = {K2_86688, P15_86702, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_3289, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t206358, uint32_t(6)); });
}
(void)({ const Value t206359 = g_86703; set(c2_86691, NM(30), t206359, SITE(130162)); t206359; });
}
} }
return undefined;
}
// bandas 106072
Value w14266(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86741 = c[0]; Value i_86742 = c[1]; Value T6_86743 = c[2]; 
const Value t206509 = T6_86743; needObject(t206509); Value r4_86744 = get(t206509, NM(61), SITE(130261)); Value P15_86745 = ({ const Value t206510[] = {K2_86741, T6_86743}; call(G.P02_3290, undefined, t206510, uint32_t(2)); }); Value th2_86746 = ({ const Value t206511 = T6_86743; ({ const Value t206512[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t206511, NM(559), SITE(130262), t206512, uint32_t(1)); }); });
for (Walk t206513(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t206513.next();) { Value a2_86747 = t206513.now();
(void)({ Value t206515 = add(get(i_86742, NM(103), SITE(130263)), a2_86747); Value t206516 = add(get(i_86742, NM(493), SITE(130264)), Value(2.0)); double t206517 = (9.0 + (4.0 * num(({ const Value t206514[] = {add(a2_86747, Value(40.0))}; call(r4_86744, undefined, t206514, uint32_t(1)); })))); double t206518 = double(i32(num(a2_86747)) & i32(7.0)); f2980(K2_86741, TX(2239), t206515, t206516, Value(t206517), Value(t206518), get(T6_86743, NM(559), SITE(130265)), undefined, undefined); });
}
{ double e_86748 = 0.0;
for (; (e_86748 < 4.0); (e_86748 = (e_86748 + 1.0))) {
{
double a2_86749 = ((-22.0) + (e_86748 * 13.6));
(void)({ const Value t206520 = P15_86745; ({ const Value t206521[] = {Value(a2_86749), Value(0.0), Value(6.0), Value(2.3), ({ const Value t206522 = T6_86743; ({ const Value t206523[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t206522, NM(559), SITE(130266), t206523, uint32_t(1)); }); })}; invoke(t206520, NM(476), SITE(130267), t206521, uint32_t(5)); }); });
(void)({ const Value t206524 = P15_86745; ({ const Value t206525[] = {Value((a2_86749 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t206526 = T6_86743; ({ const Value t206527[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t206526, NM(559), SITE(130268), t206527, uint32_t(1)); }); })}; invoke(t206524, NM(476), SITE(130269), t206525, uint32_t(5)); }); });
(void)({ const Value t206528 = P15_86745; ({ const Value t206529[] = {Value((a2_86749 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t206530[] = {K2_86741, ({ const Value t206531[] = {Value((e_86748 + 10.0))}; call(r4_86744, undefined, t206531, uint32_t(1)); }), G.OIL_3289}; call(G.pane7_3173, undefined, t206530, uint32_t(3)); })}; invoke(t206528, NM(476), SITE(130270), t206529, uint32_t(5)); }); });
(void)({ const Value t206532 = P15_86745; ({ const Value t206533[] = {listed({listed({Value((a2_86749 - 1.4)), Value(1.9)}), listed({Value((a2_86749 + 0.4)), Value(4.4)}), listed({Value((a2_86749 + 3.0)), Value(5.4)}), listed({Value((a2_86749 + 5.6)), Value(4.4)}), listed({Value((a2_86749 + 7.4)), Value(1.9)}), listed({Value((a2_86749 + 5.0)), Value(2.2)}), listed({Value((a2_86749 + 3.0)), Value(1.9)}), listed({Value((a2_86749 + 1.0)), Value(2.2)})}), th2_86746}; invoke(t206532, NM(562), SITE(130271), t206533, uint32_t(2)); }); });
}
} }
if (less(get(get(K2_86741, NM(207), SITE(130272)), NM(65), SITE(130273)), Value(0.01), 1)) {
(void)({ const Value t206534[] = {K2_86741, P15_86745, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_3289, Value(1.0), Value(2.8)}; call(G.lampRow_3234, undefined, t206534, uint32_t(6)); });
}
return undefined;
}
// function 106109
Value w14270(const Call& c) { (void)c;   Box* f3_86774 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __86775 = c[0]; Value e_86776 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_86776) * 1.186))), Value((num(f3_86774->v) * 5.0))}), listed({Value(((-17.2) + (num(e_86776) * 1.186))), Value(((num(f3_86774->v) * 5.0) + 1.0))})});
}
// capeGreen 106555
Value w14334(const Call& c) { Globals& G = *now_; (void)c;     Value d_87162 = c[0]; 
return Value(({ Value t207511 = ({ const Value t207509[] = {d_87162, Value(110.0), Value(165.0)}; call(G.ease_267, undefined, t207509, uint32_t(3)); }); (num(t207511) * (1.0 - num(({ const Value t207510[] = {d_87162, Value(285.0), Value(330.0)}; call(G.ease_267, undefined, t207510, uint32_t(3)); })))); }));
}
// species 107357
Value w14366(const Call& c) { (void)c;     Value r4_87199 = c[0]; Value d_87200 = c[1]; 
return (less(r4_87199, Value(0.34), 0) ? listed({TX(1981), Value(9.0), Value(17.0)}) : (less(r4_87199, Value(0.56), 0) ? listed({TX(512), Value(6.0), Value(11.0)}) : (less(r4_87199, Value(0.72), 0) ? listed({TX(2228), Value(2.4), Value(5.0)}) : (less(r4_87199, Value((0.92 - (num(d_87200) * 0.02))), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(13073), Value(1.6), Value(3.4)})))));
}
// species 107703
Value w14378(const Call& c) { (void)c;     Value r4_87213 = c[0]; 
return (less(r4_87213, Value(0.2), 0) ? listed({TX(13213), Value(1.2), Value(3.0)}) : (less(r4_87213, Value(0.5), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : (less(r4_87213, Value(0.72), 0) ? listed({TX(13083), Value(9.0), Value(16.0)}) : (less(r4_87213, Value(0.84), 0) ? listed({TX(13073), Value(1.4), Value(3.0)}) : listed({TX(542), Value(0.6), Value(2.4)})))));
}
// function 108031
Value w14417(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87324 = c.fn->held_()[0];   
return ({ const Value t207945[] = {S44_87324, Value(2.6), Value(1.0), made(SHAPE(56), {TX(498), Value((-1.0))})}; call(G.sit_3357, undefined, t207945, uint32_t(4)); });
}
// function 108260
Value w14448(const Call& c) { (void)c;   const double x_87462 = num(c.fn->held_()[0]); const double y_87464 = num(c.fn->held_()[1]);  Value __87467 = c[0]; Value k_87468 = c[1]; 
return listed({listed({Value((x_87462 + (num(k_87468) * 0.52))), Value(y_87464)}), listed({Value((x_87462 + (num(k_87468) * 0.52))), Value((y_87464 + 2.2))})});
}
// sawgrass 109329
Value w14538(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208687[] = {G.sawgrass_3436}; call(G.soft4_3438, undefined, t208687, uint32_t(1)); });
}
// parasail 109922
Value w14564(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87925 = c[0]; Value i_87926 = c[1]; Value T6_87927 = c[2]; 
const Value t209200 = K2_87925; needObject(t209200); Value c2_87928 = get(t209200, NM(186), SITE(131808)); Value css12_87929 = get(t209200, NM(555), SITE(131809)); Value L5_87930 = get(t209200, NM(207), SITE(131810)); Value time_87931 = get(t209200, NM(502), SITE(131811)); double a2_87932 = (1.0 - num(({ const Value t209201[] = {get(L5_87930, NM(65), SITE(131812)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t209201, uint32_t(3)); })));
if (((a2_87932 < 0.02) || less(get(get(K2_87925, NM(501), SITE(131813)), NM(489), SITE(131814)), Value(0.3), 1))) {
return undefined;
}
double q__87933 = ({ double t209204 = (num(time_87931) * 0.045); (t209204 + (num(({ const Value t209202 = T6_87927; ({ const Value t209203[] = {Value(2.0)}; invoke(t209202, NM(61), SITE(131815), t209203, uint32_t(1)); }); })) * 6.0)); }); double u_87934 = (130.0 * std::sin(q__87933)); double lean6_87935 = std::cos(q__87933); double dir_87936 = ((lean6_87935 < 0.0) ? (-1.0) : 1.0); Value z_87937 = get(i_87926, NM(493), SITE(131816)); double m3_87938 = ({ Value t209205 = get(K2_87925, NM(116), SITE(131817)); (num(t209205) / num(add(z_87937, get(K2_87925, NM(587), SITE(131818))))); }); Value P15_87939 = ({ const Value t209206[] = {K2_87925, ({ const Value t209207 = K2_87925; ({ const Value t209208[] = {add(get(i_87926, NM(103), SITE(131819)), Value(u_87934)), z_87937}; invoke(t209207, NM(592), SITE(131820), t209208, uint32_t(2)); }); }), ({ const Value t209209 = K2_87925; ({ const Value t209210[] = {Value(0.0), z_87937}; invoke(t209209, NM(593), SITE(131821), t209210, uint32_t(2)); }); }), Value((m3_87938 * 1.4)), get(T6_87927, NM(49), SITE(131822)), Value(dir_87936)}; call(G.pen5_3174, undefined, t209206, uint32_t(6)); });
(void)({ const Value t209211 = c2_87928; invoke(t209211, NM(35), SITE(131823), nullptr, uint32_t(0)); });
(void)({ const double t209212 = a2_87932; set(c2_87928, NM(30), Value(t209212), SITE(131824)); t209212; });
(void)({ const double t209213 = 0.9; set(c2_87928, NM(290), Value(t209213), SITE(131825)); t209213; });
(void)({ const Value t209214[] = {K2_87925, P15_87939, Value(0.0), Value(9.0), ({ const Value t209215 = T6_87927; ({ const Value t209216[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t209215, NM(559), SITE(131826), t209216, uint32_t(1)); }); }), made(SHAPE(574), {Value(1.0)})}; call(G.boat2_3408, undefined, t209214, uint32_t(6)); });
(void)({ const Value t209217 = P15_87939; ({ const Value t209218[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t209219[] = {G.WHITE17_3410, Value((0.5 * std::fabs(lean6_87935)))}; call(css12_87929, undefined, t209219, uint32_t(2)); }), Value(false)}; invoke(t209217, NM(562), SITE(131827), t209218, uint32_t(3)); }); });
double x_87940 = ((-26.0) * std::fabs(lean6_87935)); double y_87941 = (22.0 + (1.5 * std::sin((num(time_87931) * 0.5))));
(void)({ const Value t209220 = P15_87939; ({ const Value t209221[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_87940), Value(y_87941)})}), listed({listed({Value(x_87940), Value(y_87941)}), listed({Value((x_87940 - 4.6)), Value((y_87941 + 7.0))})}), listed({listed({Value(x_87940), Value(y_87941)}), listed({Value((x_87940 + 4.6)), Value((y_87941 + 7.0))})}), listed({listed({Value(x_87940), Value(y_87941)}), listed({Value(x_87940), Value((y_87941 + 8.4))})})}), ({ const Value t209222[] = {get(K2_87925, NM(49), SITE(131828)), Value(0.5)}; call(css12_87929, undefined, t209222, uint32_t(2)); }), Value(0.7)}; invoke(t209220, NM(210), SITE(131829), t209221, uint32_t(3)); }); });
{ double e_87942 = 0.0;
for (; (e_87942 < 6.0); (e_87942 = (e_87942 + 1.0))) {
{

(void)({ const Value t209224 = P15_87939; ({ const Value t209225[] = {listed({f14565(e_87942, x_87940, y_87941), f14565((e_87942 + 0.5), x_87940, y_87941), f14565((e_87942 + 1.0), x_87940, y_87941), listed({Value((x_87940 + (((e_87942 + 1.0) - 3.0) * 1.5))), Value((y_87941 + 7.4))}), listed({Value((x_87940 + ((e_87942 - 3.0) * 1.5))), Value((y_87941 + 7.4))})}), ({ const Value t209226 = T6_87927; ({ const Value t209227[] = {({ Value t209230 = G.SHADE_3417; element(t209230, ((Jmod(num(({ double t209229 = e_87942; add(Value(t209229), get(i_87926, NM(492), SITE(131831))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t209228 = get(i_87926, NM(492), SITE(131830)); add(t209228, Value((double(i32(e_87942) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t209226, NM(559), SITE(131832), t209227, uint32_t(1)); }); }), Value(false)}; invoke(t209224, NM(562), SITE(131833), t209225, uint32_t(3)); }); });
}
} }
(void)({ const Value t209231 = P15_87939; ({ const Value t209232[] = {Value((x_87940 - 0.3)), Value((y_87941 - 1.4)), Value(0.6), Value(1.4), ({ const Value t209233 = T6_87927; ({ const Value t209234[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t209233, NM(559), SITE(131834), t209234, uint32_t(1)); }); }), Value(false)}; invoke(t209231, NM(476), SITE(131835), t209232, uint32_t(6)); }); });
(void)({ const Value t209235 = c2_87928; invoke(t209235, NM(40), SITE(131836), nullptr, uint32_t(0)); });
return undefined;
}
// stilthouse 110112
Value w14582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88075 = c[0]; Value i_88076 = c[1]; Value T6_88077 = c[2]; 
const Value t209671 = T6_88077; needObject(t209671); Value r4_88078 = get(t209671, NM(61), SITE(132066)); Value P15_88079 = ({ const Value t209672[] = {K2_88075, i_88076, T6_88077}; call(G.float_3423, undefined, t209672, uint32_t(3)); }); double w_88080 = (9.0 + (3.0 * num(({ const Value t209673[] = {Value(1.0)}; call(r4_88078, undefined, t209673, uint32_t(1)); })))); Value q2_88081 = ({ const Value t209674 = T6_88077; ({ const Value t209675[] = {({ Value t209676 = G.CONCH_3420; element(t209676, Jmod(num(get(i_88076, NM(492), SITE(132067))), 6.0)); })}; invoke(t209674, NM(559), SITE(132068), t209675, uint32_t(1)); }); }); Value wood5_88082 = ({ const Value t209677 = T6_88077; ({ const Value t209678[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t209677, NM(559), SITE(132069), t209678, uint32_t(1)); }); });
(void)({ const Value t209679 = P15_88079; ({ const Value t209680[] = {({ const Value t209683 = ({ const Value t209681 = global(NM(122), SITE(132070)); ({ const Value t209682[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14583, "", 2, {Value(w_88080)}, 2))}; invoke(t209681, NM(123), SITE(132071), t209682, uint32_t(2)); }); }); ({ const Value t209684[] = {listed({listed({listed({Value((((-w_88080) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_88080 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t209683, NM(358), SITE(132072), t209684, uint32_t(1)); }); }), wood5_88082, Value(Jmax(1.1, (0.22 * num(get(P15_88079, NM(302), SITE(132073))))))}; invoke(t209679, NM(210), SITE(132074), t209680, uint32_t(3)); }); });
(void)({ const Value t209685 = P15_88079; ({ const Value t209686[] = {Value((((-w_88080) / 2.0) - 2.6)), Value(3.3), Value((w_88080 + 5.2)), Value(0.4), wood5_88082}; invoke(t209685, NM(476), SITE(132075), t209686, uint32_t(5)); }); });
(void)({ const Value t209687 = P15_88079; ({ const Value t209688[] = {listed({listed({listed({Value((((-w_88080) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_88080) / 2.0)), Value(4.7)})}), listed({listed({Value((w_88080 / 2.0)), Value(4.7)}), listed({Value(((w_88080 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_88080) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_88080) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_88080 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_88080 / 2.0) + 2.6)), Value(4.7)})})}), wood5_88082}; invoke(t209687, NM(210), SITE(132076), t209688, uint32_t(2)); }); });
(void)({ const Value t209689 = P15_88079; ({ const Value t209690[] = {Value(((-w_88080) / 2.0)), Value(3.7), Value(w_88080), Value(3.2), q2_88081}; invoke(t209689, NM(476), SITE(132077), t209690, uint32_t(5)); }); });
(void)({ const Value t209691 = P15_88079; ({ const Value t209692[] = {listed({listed({Value((((-w_88080) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_88080) * 0.3)), Value(9.2)}), listed({Value((w_88080 * 0.3)), Value(9.2)}), listed({Value(((w_88080 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t209693 = T6_88077; ({ const Value t209694[] = {({ Value t209695 = G.TIN4_3419; element(t209695, Jmod(num(get(i_88076, NM(492), SITE(132078))), 3.0)); })}; invoke(t209693, NM(559), SITE(132079), t209694, uint32_t(1)); }); })}; invoke(t209691, NM(562), SITE(132080), t209692, uint32_t(2)); }); });
(void)({ const Value t209696 = P15_88079; ({ const Value t209697[] = {Value(((-w_88080) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t209698[] = {K2_88075, ({ const Value t209699[] = {Value(2.0)}; call(r4_88078, undefined, t209699, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209698, uint32_t(2)); })}; invoke(t209696, NM(476), SITE(132081), t209697, uint32_t(5)); }); });
(void)({ const Value t209700 = P15_88079; ({ const Value t209701[] = {Value((w_88080 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t209702[] = {K2_88075, ({ const Value t209703[] = {Value(3.0)}; call(r4_88078, undefined, t209703, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209702, uint32_t(2)); })}; invoke(t209700, NM(476), SITE(132082), t209701, uint32_t(5)); }); });
(void)({ const Value t209704 = P15_88079; ({ const Value t209705[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t209706 = T6_88077; ({ const Value t209707[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t209706, NM(559), SITE(132083), t209707, uint32_t(1)); }); })}; invoke(t209704, NM(476), SITE(132084), t209705, uint32_t(5)); }); });
(void)({ const Value t209708[] = {K2_88075, P15_88079, Value(((w_88080 / 2.0) + 6.0)), Value(5.0), ({ const Value t209709 = T6_88077; ({ const Value t209710[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t209709, NM(559), SITE(132085), t209710, uint32_t(1)); }); }), made(SHAPE(574), {Value(0.7)})}; call(G.boat2_3408, undefined, t209708, uint32_t(6)); });
{ double e_88085 = 0.0;
for (; (e_88085 < 5.0); (e_88085 = (e_88085 + 1.0))) {
{
(void)({ Value t209717 = get(K2_88075, NM(186), SITE(132090)); ({ const Value t209716 = ({ const Value t209712 = K2_88075; ({ const Value t209713[] = {({ const Value t209714 = K2_88075; ({ const Value t209715[] = {get(get(K2_88075, NM(207), SITE(132086)), NM(104), SITE(132087)), G.BLACK15_3412, Value(0.2)}; invoke(t209714, NM(556), SITE(132088), t209715, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_88085)))}; invoke(t209712, NM(555), SITE(132089), t209713, uint32_t(2)); }); }); set(t209717, NM(27), t209716, SITE(132091)); t209716; }); });
double d_88086 = ({ double t209720 = ((num(({ const Value t209718[] = {Value((30.0 + e_88085))}; call(r4_88078, undefined, t209718, uint32_t(1)); })) - 0.5) * 1.6); (t209720 + (0.25 * std::sin(({ double t209719 = (num(get(K2_88075, NM(502), SITE(132092))) * 0.7); (t209719 + (e_88085 * 1.9)); })))); }); double g_88087 = ((w_88080 + 3.0) - (e_88085 * 1.1));
(void)({ const Value t209721 = get(K2_88075, NM(186), SITE(132093)); ({ const Value t209722[] = {({ const Value t209723 = P15_88079; ({ const Value t209724[] = {Value((d_88086 - (g_88087 / 2.0)))}; invoke(t209723, NM(477), SITE(132094), t209724, uint32_t(1)); }); }), ({ const Value t209725 = P15_88079; ({ const Value t209726[] = {Value(((-0.1) - (e_88085 * 0.42)))}; invoke(t209725, NM(560), SITE(132095), t209726, uint32_t(1)); }); }), Value((g_88087 * num(get(P15_88079, NM(302), SITE(132096))))), Value((0.26 * num(get(P15_88079, NM(302), SITE(132097)))))}; invoke(t209721, NM(46), SITE(132098), t209722, uint32_t(4)); }); });
}
} }
return undefined;
}
// citrustower 110292
Value w14596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88182 = c[0]; Value i_88183 = c[1]; Value T6_88184 = c[2]; 
Value P15_88185 = ({ const Value t210183[] = {K2_88182, i_88183, T6_88184}; call(G.begin_3421, undefined, t210183, uint32_t(3)); }); Value q2_88186 = ({ const Value t210184 = T6_88184; ({ const Value t210185[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t210184, NM(559), SITE(132380), t210185, uint32_t(1)); }); });
(void)({ const Value t210186 = P15_88185; ({ const Value t210187[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t210188 = T6_88184; ({ const Value t210189[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t210188, NM(559), SITE(132381), t210189, uint32_t(1)); }); })}; invoke(t210186, NM(476), SITE(132382), t210187, uint32_t(5)); }); });
(void)({ const Value t210190 = P15_88185; ({ const Value t210191[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_88186}; invoke(t210190, NM(476), SITE(132383), t210191, uint32_t(5)); }); });
(void)({ const Value t210192 = P15_88185; ({ const Value t210193[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t210194 = T6_88184; ({ const Value t210195[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t210194, NM(559), SITE(132384), t210195, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P15_88185, NM(302), SITE(132385))))))}; invoke(t210192, NM(210), SITE(132386), t210193, uint32_t(3)); }); });
(void)({ const Value t210196 = P15_88185; ({ const Value t210197[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t210198 = T6_88184; ({ const Value t210199[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t210198, NM(559), SITE(132387), t210199, uint32_t(1)); }); })}; invoke(t210196, NM(476), SITE(132388), t210197, uint32_t(5)); }); });
(void)({ const Value t210200 = P15_88185; ({ const Value t210201[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_88186}; invoke(t210200, NM(476), SITE(132389), t210201, uint32_t(5)); }); });
(void)({ const Value t210202 = P15_88185; ({ const Value t210203[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t210202, NM(210), SITE(132390), t210203, uint32_t(1)); }); });
(void)({ const Value t210204[] = {K2_88182, P15_88185, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88182, NM(502), SITE(132391))) * 2.0)))))}; call(G.lampRow_3234, undefined, t210204, uint32_t(5)); });
(void)({ const Value t210205[] = {K2_88182, P15_88185, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t210205, uint32_t(4)); });
return undefined;
}
// lounger 110586
Value w14617(const Call& c) { (void)c;     Value P15_88361 = c[0]; Value a2_88362 = c[1]; Value col_88363 = c[2]; Value up6_88364 = c[3]; 
(void)({ const Value t210795 = P15_88361; ({ const Value t210796[] = {listed({listed({listed({Value((num(a2_88362) - 0.9)), Value(0.28)}), listed({add(a2_88362, Value(0.3)), Value(0.3)}), listed({add(a2_88362, Value(0.9)), Value((truthy(up6_88364) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_88362) - 0.7)), Value(0.0)}), listed({Value((num(a2_88362) - 0.7)), Value(0.28)})}), listed({listed({add(a2_88362, Value(0.3)), Value(0.0)}), listed({add(a2_88362, Value(0.3)), Value(0.3)})})}), col_88363, Value(Jmax(1.1, (0.1 * num(get(P15_88361, NM(302), SITE(132725))))))}; invoke(t210795, NM(210), SITE(132726), t210796, uint32_t(3)); }); });
return undefined;
}
// function 112362
Value w14745(const Call& c) { (void)c;     Value __89191 = c[0]; Value e_89192 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_89192) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_89192) * 3.4)))})});
}
// harvesters 113073
Value w14813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89691 = c[0]; Value i_89692 = c[1]; Value T6_89693 = c[2]; 
Value P15_89694 = ({ const Value t214658[] = {K2_89691, T6_89693}; call(G.P04_3484, undefined, t214658, uint32_t(2)); }); const Value t214659 = T6_89693; needObject(t214659); Value mat5_89695 = get(t214659, NM(559), SITE(135001)); Value r4_89696 = get(t214659, NM(61), SITE(135002));
(void)({ const Value t214660 = P15_89694; ({ const Value t214661[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t214662[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_89695, undefined, t214662, uint32_t(1)); })}; invoke(t214660, NM(476), SITE(135003), t214661, uint32_t(5)); }); });
(void)({ const Value t214663 = P15_89694; ({ const Value t214664[] = {listed({({ const Value t214665 = global(NM(122), SITE(135004)); ({ const Value t214666[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14814, "", 2, {}, 2))}; invoke(t214665, NM(123), SITE(135005), t214666, uint32_t(2)); }); })}), ({ const Value t214667[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_89695, undefined, t214667, uint32_t(1)); }), Value(1.4)}; invoke(t214663, NM(210), SITE(135006), t214664, uint32_t(3)); }); });
(void)({ const Value t214668 = P15_89694; ({ const Value t214669[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t214670[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_89695, undefined, t214670, uint32_t(1)); }), Value(false)}; invoke(t214668, NM(562), SITE(135007), t214669, uint32_t(3)); }); });
double u_89697 = (8.0 + (5.0 * std::sin((num(get(K2_89691, NM(502), SITE(135008))) * 0.05))));
(void)({ const Value t214671 = P15_89694; ({ const Value t214672[] = {Value((u_89697 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t214673[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_89695, undefined, t214673, uint32_t(1)); })}; invoke(t214671, NM(476), SITE(135009), t214672, uint32_t(5)); }); });
(void)({ const Value t214674 = P15_89694; ({ const Value t214675[] = {Value((u_89697 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t214676[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_89695, undefined, t214676, uint32_t(1)); })}; invoke(t214674, NM(476), SITE(135010), t214675, uint32_t(5)); }); });
(void)({ const Value t214677 = P15_89694; ({ const Value t214678[] = {Value((u_89697 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t214679[] = {K2_89691, Value(0.3)}; call(G.glass2_3492, undefined, t214679, uint32_t(2)); })}; invoke(t214677, NM(476), SITE(135011), t214678, uint32_t(5)); }); });
(void)({ const Value t214680 = P15_89694; ({ const Value t214681[] = {listed({listed({Value((u_89697 + 4.0)), Value(0.6)}), listed({Value((u_89697 + 6.6)), Value(0.1)}), listed({Value((u_89697 + 6.2)), Value(2.6)}), listed({Value((u_89697 + 4.0)), Value(3.2)})}), ({ const Value t214682[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_89695, undefined, t214682, uint32_t(1)); })}; invoke(t214680, NM(562), SITE(135012), t214681, uint32_t(2)); }); });
(void)({ const Value t214683 = P15_89694; ({ const Value t214684[] = {listed({listed({listed({Value((u_89697 - 3.6)), Value(3.0)}), listed({Value((u_89697 - 9.0)), Value(5.4)})})}), ({ const Value t214685[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_89695, undefined, t214685, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_89694, NM(302), SITE(135013))))))}; invoke(t214683, NM(210), SITE(135014), t214684, uint32_t(3)); }); });
(void)({ const Value t214686 = P15_89694; ({ const Value t214687[] = {Value((u_89697 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t214688[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_89695, undefined, t214688, uint32_t(1)); })}; invoke(t214686, NM(476), SITE(135015), t214687, uint32_t(5)); }); });
Value s2_89698 = ({ const bool t214691 = less(({ const Value t214689[] = {K2_89691}; call(G.season2_3488, undefined, t214689, uint32_t(1)); }), Value(0.2), 1); !t214691 ? Value(t214691) : ({ const Value t214690[] = {K2_89691}; call(G.day13_3489, undefined, t214690, uint32_t(1)); }); });
for (Walk t214692(listed({listed({Value((u_89697 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_89697 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t214692.next();) { const Value t214693 = listOf(t214692.now()); Value a2_89701 = element(t214693, 0.0); Value q2_89702 = element(t214693, 1.0);
{
(void)({ const Value t214694 = P15_89694; ({ const Value t214695[] = {Value((num(a2_89701) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t214696[] = {q2_89702}; call(mat5_89695, undefined, t214696, uint32_t(1)); })}; invoke(t214694, NM(476), SITE(135016), t214695, uint32_t(5)); }); });
(void)({ const Value t214697 = P15_89694; ({ const Value t214698[] = {listed({listed({Value((num(a2_89701) - 3.8)), Value(3.5)}), listed({a2_89701, Value(4.4)}), listed({add(a2_89701, Value(3.8)), Value(3.5)})}), ({ const Value t214699[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_89695, undefined, t214699, uint32_t(1)); })}; invoke(t214697, NM(562), SITE(135017), t214698, uint32_t(2)); }); });
for (Walk t214700(listed({Value((-2.0)), Value(2.0)})); t214700.next();) { Value x_89703 = t214700.now();
(void)({ const Value t214701 = P15_89694; ({ const Value t214702[] = {add(a2_89701, x_89703), Value(0.8), Value(0.8), ({ const Value t214703[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_89695, undefined, t214703, uint32_t(1)); })}; invoke(t214701, NM(349), SITE(135018), t214702, uint32_t(4)); }); });
}
}
}
if (truthy(s2_89698)) {
{
{ double e_89704 = 0.0;
for (; (e_89704 < 8.0); (e_89704 = (e_89704 + 1.0))) {
{
Value v_89705 = ({ Value t214705 = get(K2_89691, NM(502), SITE(135019)); f417(t214705, 1.6, e_89704, Value(8.0), undefined); });
(void)({ const Value t214706 = P15_89694; ({ const Value t214707[] = {Value(((u_89697 - 9.0) - (num(v_89705) * 2.0))), Value((5.4 - ((num(v_89705) * num(v_89705)) * 1.6))), Value(0.12), ({ const Value t214708[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_89695, undefined, t214708, uint32_t(1)); }), Value(false)}; invoke(t214706, NM(349), SITE(135020), t214707, uint32_t(5)); }); });
}
} }
{ double e_89706 = 0.0;
for (; (e_89706 < 4.0); (e_89706 = (e_89706 + 1.0))) {
(void)({ Value t214719 = get(K2_89691, NM(186), SITE(135021)); Value t214720 = ({ const Value t214710 = P15_89694; ({ const Value t214711[] = {Value(((u_89697 + 2.0) - (e_89706 * 3.0)))}; invoke(t214710, NM(477), SITE(135022), t214711, uint32_t(1)); }); }); Value t214721 = ({ const Value t214712 = P15_89694; ({ const Value t214713[] = {Value((1.6 + (e_89706 * 0.4)))}; invoke(t214712, NM(560), SITE(135023), t214713, uint32_t(1)); }); }); double t214722 = ({ double t214714 = (1.4 + (0.5 * e_89706)); (t214714 * num(get(P15_89694, NM(302), SITE(135024)))); }); Value t214723 = ({ const Value t214715 = K2_89691; ({ const Value t214716[] = {({ const Value t214717 = get(K2_89691, NM(207), SITE(135025)); ({ const Value t214718[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t214717, NM(193), SITE(135026), t214718, uint32_t(1)); }); }), get(get(K2_89691, NM(207), SITE(135027)), NM(579), SITE(135028)), Value(0.3)}; invoke(t214715, NM(556), SITE(135029), t214716, uint32_t(3)); }); }); f425(t214719, t214720, t214721, t214722, t214723, Value(0.16), Value(e_89706)); });
} }
}
}
{ double e_89707 = 0.0;
for (; (e_89707 < 7.0); (e_89707 = (e_89707 + 1.0))) {
(void)({ const Value t214725 = K2_89691; ({ const Value t214726[] = {TX(13142), Value(({ double t214729 = ({ double t214727 = (num(get(i_89692, NM(103), SITE(135030))) - 30.0); (t214727 + (e_89707 * 4.4)); }); (t214729 + (2.0 * num(({ const Value t214728[] = {Value(e_89707)}; call(r4_89696, undefined, t214728, uint32_t(1)); })))); })), Value(({ Value t214731 = get(i_89692, NM(493), SITE(135031)); (num(t214731) - (2.0 * num(({ const Value t214730[] = {Value((e_89707 + 9.0))}; call(r4_89696, undefined, t214730, uint32_t(1)); })))); })), made(SHAPE(1931), {Value((less(({ const Value t214732[] = {Value((e_89707 + 20.0))}; call(r4_89696, undefined, t214732, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13439)})}; invoke(t214725, NM(1152), SITE(135032), t214726, uint32_t(4)); }); });
} }
(void)({ const Value t214733 = K2_89691; ({ const Value t214734[] = {made(SHAPE(520), {TX(180), Value((num(add(get(i_89692, NM(103), SITE(135033)), Value(u_89697))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1443), Value(0.0), Value(1.0), Value(!truthy(s2_89698))}), Value((num(get(i_89692, NM(493), SITE(135034))) - 1.0)), Value(function(w14815, "", 1, {K2_89691, i_89692}, 2))}; invoke(t214733, NM(1596), SITE(135035), t214734, uint32_t(3)); }); });
return undefined;
}
// species 114339
Value w14943(const Call& c) { (void)c;     Value r4_90320 = c[0]; 
return (less(r4_90320, Value(0.4), 0) ? listed({TX(2239), Value(7.0), Value(12.0)}) : (less(r4_90320, Value(0.6), 0) ? listed({TX(2241), Value(8.0), Value(12.0)}) : (less(r4_90320, Value(0.8), 0) ? listed({TX(2283), Value(2.0), Value(4.0)}) : listed({TX(2247), Value(5.0), Value(9.0)}))));
}
// span3 116716
Value w15175(const Call& c) { (void)c;     Value K2_91276 = c[0]; Value z_91277 = c[1]; Value t218356 = c[2]; if (t218356.undef()) t218356 = Value(0.0); Value pad3_91278 = t218356; 
if (truthy(get(K2_91276, NM(527), SITE(137097)))) {
return ({ const Value t218357 = K2_91276; ({ const Value t218358[] = {z_91277, pad3_91278}; invoke(t218357, NM(527), SITE(137098), t218358, uint32_t(2)); }); });
}
double q2_91279 = ({ Value t218359 = add(z_91277, get(K2_91276, NM(587), SITE(137099))); (num(t218359) / num(get(K2_91276, NM(116), SITE(137100)))); }); Value c2_91280 = ({ const Value t218360 = K2_91276; ({ const Value t218361[] = {get(K2_91276, NM(103), SITE(137101)), z_91277}; invoke(t218360, NM(592), SITE(137102), t218361, uint32_t(2)); }); });
return listed({Value((({ Value t218362 = get(K2_91276, NM(103), SITE(137103)); (num(t218362) - ((num(c2_91280) - num(get(get(K2_91276, NM(476), SITE(137104)), NM(7), SITE(137105)))) * q2_91279)); }) - num(pad3_91278))), add(({ Value t218363 = get(K2_91276, NM(103), SITE(137106)); add(t218363, Value(((num(get(K2_91276, NM(595), SITE(137107))) - num(c2_91280)) * q2_91279))); }), pad3_91278)});
}
// ground 116752
Value w15185(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91313 = c.fn->held_()[0]; const Value h4_91314 = c.fn->held_()[1];  Value X_91318 = c[0]; 
return Value((num(({ const Value t218405 = w_91313; ({ const Value t218406[] = {({ const Value t218407[] = {X_91318, get(h4_91314, NM(60), SITE(137132)), get(h4_91314, NM(129), SITE(137133))}; call(G.clamp4_264, undefined, t218407, uint32_t(3)); })}; invoke(t218405, NM(42), SITE(137134), t218406, uint32_t(1)); }); })) - 0.3));
}
// choose 116765
Value w15196(const Call& c) { (void)c;     Value l_91333 = c[0]; Value r4_91334 = c[1]; 
double q2_91335 = (num(r4_91334) * num(({ const Value t218420 = l_91333; ({ const Value t218421[] = {Value(function(w15197, "", 2, {}, 2)), Value(0.0)}; invoke(t218420, NM(132), SITE(137154), t218421, uint32_t(2)); }); })));
for (Walk t218422(l_91333); t218422.next();) { Value e_91338 = t218422.now();
if (((q2_91335 = ({ double t218423 = q2_91335; (t218423 - num(element(e_91338, 1.0))); })) < 0.0)) {
return element(e_91338, 0.0);
}
}
return element(element(l_91333, 0.0), 0.0);
}
// function 119543
Value w15303(const Call& c) { Globals& G = *now_; (void)c;   const Value i_91672 = c.fn->held_()[0]; const Value B14_91673 = c.fn->held_()[1];  Value c2_91674 = c[0]; 
Value K2_91675 = ({ const Value t219116[] = {c2_91674, null, add(Value(3.0), i_91672), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3777, undefined, t219116, uint32_t(6)); }); double k_91676 = (1.0 - (0.5 * num(get(B14_91673, NM(126), SITE(137546)))));
(void)({ Value t219118 = get(K2_91675, NM(207), SITE(137547)); ({ const Value t219117 = Value(function(w15304, "", 1, {Value(k_91676), B14_91673}, 2)); set(t219118, NM(193), t219117, SITE(137548)); t219117; }); });
(void)f3442(K2_91675, Value(0.0), Value(1.0), ({ Obj* t219119 = object(6); copyInto(t219119, f3439(Value(((311.0 * num(i_91672)) + 17.0)))); copyInto(t219119, ((Jmod(num(i_91672), 5.0) == 4.0) ? made(SHAPE(594), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t219119->put(NM(370), Value((truthy(double(i32(num(i_91672)) & i32(1.0))) ? 1.0 : (-1.0)))); t219119->put(NM(361), ({ Value t219120 = listed({TX(497), TX(499), TX(498), TX(497), TX(499), TX(1209)}); element(t219120, Jmod(num(i_91672), 6.0)); })); t219119->put(NM(80), Value(Jmod((num(i_91672) * 7.0), 97.0))); t219119->put(NM(323), Value((0.25 + (0.1 * num(get(B14_91673, NM(126), SITE(137549))))))); Value{t219119}; }), 0.0);
return undefined;
}
// standing2 119573
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91684 = c[0]; Value X_91685 = c[1]; Value z_91686 = c[2]; Value o_91687 = c[3]; 
return ({ const Value t219126[] = {K2_91684, X_91685, z_91686, o_91687}; call(G.who_3848, undefined, t219126, uint32_t(4)); });
}
// oysterrafts 125399
Value w15679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93914 = c[0]; Value i_93915 = c[1]; Value T6_93916 = c[2]; 
{ double e_93919 = 0.0;
for (; (e_93919 < 5.0); (e_93919 = (e_93919 + 1.0))) {
for (Walk t224403(listed({Value(0.0), Value(1.0)})); t224403.next();) { Value k_93920 = t224403.now();
{
Value z2_93921 = ({ Value t224404 = get(i_93915, NM(493), SITE(140407)); add(t224404, Value((16.0 * num(k_93920)))); }); Value P16_93922 = ({ const Value t224405[] = {K2_93914, ({ const Value t224406 = K2_93914; ({ const Value t224407[] = {Value(({ double t224409 = ({ double t224408 = (num(get(i_93915, NM(103), SITE(140408))) - 60.0); (t224408 + (e_93919 * 27.0)); }); (t224409 + (num(k_93920) * 12.0)); })), z2_93921}; invoke(t224406, NM(592), SITE(140409), t224407, uint32_t(2)); }); }), Value((num(({ const Value t224410 = K2_93914; ({ const Value t224411[] = {Value(0.0), z2_93921}; invoke(t224410, NM(593), SITE(140410), t224411, uint32_t(2)); }); })) - 0.1)), Value(({ Value t224412 = get(K2_93914, NM(116), SITE(140411)); (num(t224412) / num(add(z2_93921, get(K2_93914, NM(587), SITE(140412))))); })), get(T6_93916, NM(49), SITE(140413))}; call(G.pen6_3895, undefined, t224405, uint32_t(5)); });
(void)({ const Value t224413 = P16_93922; ({ const Value t224414[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t224415 = T6_93916; ({ const Value t224416[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t224415, NM(559), SITE(140414), t224416, uint32_t(1)); }); })}; invoke(t224413, NM(476), SITE(140415), t224414, uint32_t(5)); }); });
(void)({ const Value t224417 = P16_93922; ({ const Value t224418[] = {({ const Value t224419 = global(NM(122), SITE(140416)); ({ const Value t224420[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15680, "", 2, {}, 2))}; invoke(t224419, NM(123), SITE(140417), t224420, uint32_t(2)); }); }), ({ const Value t224421 = T6_93916; ({ const Value t224422[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t224421, NM(559), SITE(140418), t224422, uint32_t(1)); }); }), Value(1.0)}; invoke(t224417, NM(210), SITE(140419), t224418, uint32_t(3)); }); });
}
}
} }
double z_93917 = (num(get(i_93915, NM(493), SITE(140420))) - 6.0); Value P15_93918 = ({ const Value t224423[] = {K2_93914, ({ const Value t224424 = K2_93914; ({ const Value t224425[] = {add(get(i_93915, NM(103), SITE(140421)), Value(8.0)), Value(z_93917)}; invoke(t224424, NM(592), SITE(140422), t224425, uint32_t(2)); }); }), ({ const Value t224426 = K2_93914; ({ const Value t224427[] = {Value(0.0), Value(z_93917)}; invoke(t224426, NM(593), SITE(140423), t224427, uint32_t(2)); }); }), Value(({ Value t224428 = get(K2_93914, NM(116), SITE(140424)); (num(t224428) / num(add(Value(z_93917), get(K2_93914, NM(587), SITE(140425))))); })), get(T6_93916, NM(49), SITE(140426))}; call(G.pen6_3895, undefined, t224423, uint32_t(5)); });
(void)({ const Value t224429[] = {K2_93914, P15_93918, get(i_93915, NM(492), SITE(140427)), get(T6_93916, NM(559), SITE(140428))}; call(G.boat3_4032, undefined, t224429, uint32_t(4)); });
if (less(get(get(K2_93914, NM(207), SITE(140429)), NM(576), SITE(140430)), Value(0.3), 1)) {
(void)get(K2_93914, NM(505), SITE(140431));
}
return undefined;
}
// passhouse 125692
Value w15707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94126 = c[0]; Value i_94127 = c[1]; Value T6_94128 = c[2]; 
Value P15_94129 = ({ const Value t225072[] = {K2_94126, T6_94128}; call(G.at10_4012, undefined, t225072, uint32_t(2)); }); Value f3_94130 = ({ const Value t225073[] = {K2_94126}; call(G.near6_3171, undefined, t225073, uint32_t(1)); }); Value s2_94131 = get(i_94127, NM(492), SITE(140756));
(void)({ const Value t225074 = P15_94129; ({ const Value t225075[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t225076[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_94130, undefined, t225076, uint32_t(1)); })}; invoke(t225074, NM(476), SITE(140757), t225075, uint32_t(5)); }); });
(void)({ const Value t225077[] = {K2_94126, P15_94129, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t225078[] = {element(G.WOOD5_4001, 1.0)}; call(f3_94130, undefined, t225078, uint32_t(1)); }), s2_94131}; call(G.lattice2_4005, undefined, t225077, uint32_t(8)); });
(void)({ const Value t225079 = P15_94129; ({ const Value t225080[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t225081 = K2_94126; ({ const Value t225082[] = {({ const Value t225083 = K2_94126; ({ const Value t225084[] = {({ const Value t225085 = get(K2_94126, NM(207), SITE(140758)); ({ const Value t225086[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t225085, NM(193), SITE(140759), t225086, uint32_t(1)); }); }), G.WARM25_3885, Value((0.8 * num(({ const Value t225087[] = {K2_94126}; call(G.eve3_3904, undefined, t225087, uint32_t(1)); }))))}; invoke(t225083, NM(556), SITE(140760), t225084, uint32_t(3)); }); })}; invoke(t225081, NM(555), SITE(140761), t225082, uint32_t(1)); }); })}; invoke(t225079, NM(476), SITE(140762), t225080, uint32_t(5)); }); });
(void)({ const Value t225088[] = {K2_94126, P15_94129, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2460)}; call(G.noren_3918, undefined, t225088, uint32_t(8)); });
(void)({ const Value t225089 = P15_94129; ({ const Value t225090[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t225091 = K2_94126; ({ const Value t225092[] = {({ const Value t225093 = K2_94126; ({ const Value t225094[] = {({ const Value t225095 = get(K2_94126, NM(207), SITE(140763)); ({ const Value t225096[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t225095, NM(193), SITE(140764), t225096, uint32_t(1)); }); }), G.WARM25_3885, Value((0.3 + (0.5 * num(({ const Value t225097[] = {K2_94126}; call(G.eve3_3904, undefined, t225097, uint32_t(1)); })))))}; invoke(t225093, NM(556), SITE(140765), t225094, uint32_t(3)); }); })}; invoke(t225091, NM(555), SITE(140766), t225092, uint32_t(1)); }); })}; invoke(t225089, NM(476), SITE(140767), t225090, uint32_t(5)); }); });
(void)({ const Value t225098[] = {K2_94126, P15_94129, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t225099[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_94130, undefined, t225099, uint32_t(1)); }), made(SHAPE(2213), {Value(1.3), Value(1.0)})}; call(G.roof4_3913, undefined, t225098, uint32_t(8)); });
(void)({ const Value t225100[] = {K2_94126, P15_94129, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(13726), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(613), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate5_3910, undefined, t225100, uint32_t(9)); });
(void)f3825(K2_94126, P15_94129, Value(9.6), s2_94131, MISSING);
(void)f3825(K2_94126, P15_94129, Value(10.8), add(s2_94131, Value(1.0)), MISSING);
{ double e_94132 = 0.0;
for (; (e_94132 < 3.0); (e_94132 = (e_94132 + 1.0))) {
(void)({ double t225104 = ((-10.6) - (e_94132 * 1.3)); Value t225105 = ({ Value t225102 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t225102, e_94132); }); f3966(K2_94126, P15_94129, t225104, 2.9, t225105, ({ Value t225103 = listed({TX(13727), TX(13728), TX(13729)}); element(t225103, e_94132); }), undefined); });
} }
(void)({ const Value t225106 = P15_94129; ({ const Value t225107[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t225108[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_94130, undefined, t225108, uint32_t(1)); })}; invoke(t225106, NM(476), SITE(140768), t225107, uint32_t(5)); }); });
(void)({ const Value t225109[] = {K2_94126, P15_94129, TX(13730), Value(14.45), Value(2.4), Value(0.6), ({ const Value t225110[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_94130, undefined, t225110, uint32_t(1)); })}; call(G.down2_3903, undefined, t225109, uint32_t(7)); });
if ((less(({ const Value t225111[] = {K2_94126}; call(G.hourOf_3893, undefined, t225111, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t225112[] = {K2_94126}; call(G.hourOf_3893, undefined, t225112, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t225113[] = {K2_94126, add(get(i_94127, NM(103), SITE(140769)), Value(5.0)), Value((num(get(i_94127, NM(493), SITE(140770))) - 0.7)), Value(3.0), s2_94131, Value(9.0), made(SHAPE(1581), {TX(1320), TX(1384)})}; call(G.crowd3_4014, undefined, t225113, uint32_t(7)); });
}
{ double e_94133 = 0.0;
for (; (e_94133 < 3.0); (e_94133 = (e_94133 + 1.0))) {
if (less(({ const Value t225115 = T6_94128; ({ const Value t225116[] = {Value(e_94133)}; invoke(t225115, NM(61), SITE(140771), t225116, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t225117[] = {K2_94126, Value(({ double t225118 = (num(get(i_94127, NM(103), SITE(140772))) - 12.0); (t225118 - (e_94133 * 5.4)); })), Value((num(get(i_94127, NM(493), SITE(140773))) - 2.0)), ({ Value t225119 = listed({TX(2437), TX(137), TX(2438)}); element(t225119, e_94133); }), Value(1.0), add(s2_94131, Value(e_94133))}; call(G.park3_4015, undefined, t225117, uint32_t(6)); });
}
} }
(void)({ const Value t225120[] = {K2_94126, P15_94129, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_94131}; call(G.steam_3953, undefined, t225120, uint32_t(8)); });
return undefined;
}
// towers 126096
Value w15744(const Call& c) { Globals& G = *now_; (void)c;     Value t_94331 = c[0]; 
return Value(Jmin(1.0, ({ double t225483 = ({ double t225481 = ({ double t225479 = (0.05 + (0.8 * num(({ const Value t225477[] = {t_94331, Value(8.4), Value(0.9)}; call(G.bump2_4068, undefined, t225477, uint32_t(3)); })))); (t225479 + (0.8 * num(({ const Value t225478[] = {t_94331, Value(12.4), Value(0.8)}; call(G.bump2_4068, undefined, t225478, uint32_t(3)); })))); }); (t225481 + (0.9 * num(({ const Value t225480[] = {t_94331, Value(18.4), Value(1.3)}; call(G.bump2_4068, undefined, t225480, uint32_t(3)); })))); }); (t225483 + (0.3 * num(({ const Value t225482[] = {t_94331, Value(15.0), Value(3.0)}; call(G.bump2_4068, undefined, t225482, uint32_t(3)); })))); })));
}
// monkeys 126922
Value w15831(const Call& c) { (void)c;     Value K2_94917 = c[0]; Value q2_94918 = c[1]; Value T6_94919 = c[2]; 
double n3_94920 = (3.0 + double(i32((num(({ const Value t227327 = T6_94919; ({ const Value t227328[] = {Value(1.0)}; invoke(t227327, NM(61), SITE(142032), t227328, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_94921 = 0.0;
for (; (j_94921 < n3_94920); (j_94921 = (j_94921 + 1.0))) {
{
bool go4_94922 = less(({ const Value t227330 = T6_94919; ({ const Value t227331[] = {Value((3.0 + j_94921))}; invoke(t227330, NM(61), SITE(142033), t227331, uint32_t(1)); }); }), Value(0.3), 0); double u_94923 = ({ double t227332 = (num(get(K2_94917, NM(502), SITE(142034))) * 0.27); (t227332 + (j_94921 * 2.0)); });
(void)({ const Value t227333 = K2_94917; ({ const Value t227334[] = {(go4_94922 ? TX(13807) : TX(1031)), add(({ Value t227335 = get(q2_94918, NM(103), SITE(142035)); add(t227335, Value(((j_94921 - (n3_94920 / 2.0)) * 1.3))); }), Value((go4_94922 ? (std::sin(u_94923) * 2.4) : 0.0))), get(q2_94918, NM(493), SITE(142036)), made(SHAPE(2230), {Value((go4_94922 ? ((std::cos(u_94923) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t227336 = T6_94919; ({ const Value t227337[] = {Value((9.0 + j_94921))}; invoke(t227336, NM(61), SITE(142037), t227337, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_94922 ? Value(((((std::sin(u_94923) * 2.4) * ((std::cos(u_94923) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t227339 = (num(({ const Value t227338 = get(q2_94918, NM(495), SITE(142038)); truthy(t227338) ? t227338 : Value(1.0); })) * 7.0); (t227339 + j_94921); })), Value((go4_94922 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t227340 = (num(get(K2_94917, NM(502), SITE(142039))) * 0.17); (t227340 + (j_94921 * 2.0)); })) * 5.0) - 2.0))))), TX(13724), TX(13725), Value(((j_94921 == 2.0) ? 0.6 : 1.0))})}; invoke(t227333, NM(1152), SITE(142040), t227334, uint32_t(4)); }); });
}
} }
return undefined;
}
// during 127515
Value w15888(const Call& c) { (void)c;     Value a2_95182 = c[0]; Value b_95183 = c[1]; Value t227944 = c[2]; if (t227944.undef()) t227944 = Value(function(w15889, "f3", 0, {}, 2)); Value f3_95184 = t227944; 
return Value(function(w15890, "", 1, {a2_95182, b_95183, f3_95184}, 2));
}
// function 128891
Value w16009(const Call& c) { (void)c;   const Value id_95712 = c.fn->held_()[0]; const Value v_95713 = c.fn->held_()[1];   
return made(SHAPE(410), {id_95712, v_95713});
}
// side8 131657
Value f16194(Value u0_96686, Value u1_96687, double y02_96688, double y12_96689, double w2_96690, Value c3_96691, double k_96692, double e_96693, Value L5_96653, double near15_96661, Value m3_96658, Value U2_96656, Value V5_96657) { if (missing(k_96692)) k_96692 = 3.0; if (missing(e_96693)) e_96693 = 0.0; 
return ({ const Value t230302 = L5_96653; ({ const Value t230303[] = {f16191(u0_96686, Value(y02_96688), Value((near15_96661 * (w2_96690 + e_96693))), m3_96658, U2_96656, V5_96657), f16191(u1_96687, Value(y02_96688), Value((near15_96661 * (w2_96690 + e_96693))), m3_96658, U2_96656, V5_96657), f16191(u1_96687, Value(y12_96689), Value((near15_96661 * (w2_96690 + e_96693))), m3_96658, U2_96656, V5_96657), f16191(u0_96686, Value(y12_96689), Value((near15_96661 * (w2_96690 + e_96693))), m3_96658, U2_96656, V5_96657), c3_96691, Value(k_96692)}; invoke(t230302, NM(1749), SITE(143881), t230303, uint32_t(6)); }); });
}
// function 131835
Value w16207(const Call& c) { (void)c;   const Value X_96784 = c.fn->held_()[0];  Value t_96785 = c[0]; 
return Value((less(X_96784, Value((num(get(t_96785, NM(103), SITE(143903))) - 32.0)), 1) && less(X_96784, add(get(t_96785, NM(101), SITE(143904)), Value(32.0)), 0)));
}
// washing 133068
Value w16271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97186 = c[0]; Value X1_97187 = c[1]; Value d_97188 = c[2]; Value y_97189 = c[3]; Value t231055 = c[4]; if (t231055.undef()) t231055 = Value(0.0); Value y02_97190 = t231055; 
for (Walk t231056(listed({X0_97186, X1_97187})); t231056.next();) { Value X_97194 = t231056.now();
(void)({ const Value t231057 = self; ({ const Value t231058[] = {X_97194, d_97188, y02_97190, add(y_97189, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t231057, NM(725), SITE(144272), t231058, uint32_t(6)); }); });
}
(void)({ const Value t231059 = self; ({ const Value t231060[] = {X0_97186, y_97189, d_97188, X1_97187, Value((num(y_97189) - 0.04)), d_97188, Value(0.02), get(G.C2_4379, NM(65), SITE(144273))}; invoke(t231059, NM(146), SITE(144274), t231060, uint32_t(8)); }); });
Value x_97191 = add(X0_97186, Value(0.15)); double i_97192 = 0.0;
Value l_97193 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t231061 = x_97191; less(t231061, Value((num(X1_97187) - 0.3)), 0); })) {
{
double w_97195 = ((Jmod(i_97192, 3.0) == 1.0) ? 1.0 : 0.5); double h4_97196 = ((Jmod(i_97192, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_97197 = element(l_97193, Jmod((Jmod((i_97192 + Jround(num(X0_97186))), 6.0) + 6.0), 6.0));
if (less(add(x_97191, Value(w_97195)), X1_97187, 1)) {
break;
}
(void)({ const Value t231062 = self; ({ const Value t231063[] = {listed({listed({x_97191, Value(({ double t231064 = (num(y_97189) - h4_97196); (t231064 - (0.03 * double(i32(i_97192) & i32(1.0)))); })), Value((num(d_97188) - 0.04))}), listed({add(x_97191, Value(w_97195)), Value(({ double t231065 = (num(y_97189) - h4_97196); (t231065 + (0.04 * double(i32(i_97192) & i32(1.0)))); })), add(d_97188, Value(0.03))}), listed({add(x_97191, Value(w_97195)), y_97189, d_97188}), listed({x_97191, y_97189, d_97188})}), c2_97197}; invoke(t231062, NM(169), SITE(144275), t231063, uint32_t(2)); }); });
if (!(Jmod(i_97192, 3.0) == 1.0)) {
for (Walk t231066(listed({Value((-0.12)), Value(w_97195)})); t231066.next();) { Value e_97198 = t231066.now();
(void)({ const Value t231067 = self; ({ const Value t231068[] = {add(x_97191, e_97198), add(add(x_97191, e_97198), Value(0.12)), Value((num(y_97189) - 0.3)), Value((num(y_97189) - 0.04)), d_97188, ({ const Value t231069[] = {c2_97197, Value(0.92)}; call(G.dim10_4378, undefined, t231069, uint32_t(2)); })}; invoke(t231067, NM(621), SITE(144276), t231068, uint32_t(6)); }); });
}
}
(void)(x_97191 = add(x_97191, Value((w_97195 + 0.28))));
(i_97192 = (i_97192 + 1.0));
}
}
return undefined;
}
// function 135666
Value w16437(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G22_98072 = c.fn->held_()[0]; const Value pick7_98071 = c.fn->held_()[1]; const Value K2_98069 = c.fn->held_()[2]; const Value name_98070 = c.fn->held_()[3];  Value c2_98073 = c[0]; 
Box* see3_98077 = box();
Value l_98074 = element(G22_98072, Jmod(num(pick7_98071), num(lengthOf(G22_98072, SITE(145504))))); Value sh4_98075 = ({ const Value t233442 = get(l_98074, NM(58), SITE(145505)); truthy(t233442) ? t233442 : l_98074; });
Box* W9_98076 = box(Value(1.0));
see3_98077->v = Value(function(w16438, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_98077), 0), Value(reinterpret_cast<uint64_t>(W9_98076), 0)}, 2));
(void)f16438(sh4_98075, see3_98077, W9_98076);
(void)({ const Value t233443 = W9_98076->v; set(self, NM(62), t233443, SITE(145506)); t233443; });
double k_98078 = (({ double t233444 = G.CELL16_4466; (t233444 / num(W9_98076->v)); }) * 0.97);
(void)({ const Value t233445 = c2_98073; ({ const Value t233446[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233445, NM(118), SITE(145507), t233446, uint32_t(6)); }); });
(void)({ const Value t233447 = c2_98073; invoke(t233447, NM(119), SITE(145508), nullptr, uint32_t(0)); });
(void)({ const Value t233448 = K2_98069; ({ const Value t233449[] = {c2_98073, l_98074, Value((G.CELL16_4466 / 2.0)), Value((G.CELL16_4466 - 1.0)), Value(k_98078)}; invoke(t233448, NM(581), SITE(145509), t233449, uint32_t(5)); }); });
Value g_98079 = ({ const Value t233450 = c2_98073; ({ const Value t233451[] = {Value(0.0), Value(G.CELL16_4466), Value(0.0), Value((G.CELL16_4466 - k_98078))}; invoke(t233450, NM(301), SITE(145510), t233451, uint32_t(4)); }); });
(void)({ const Value t233452 = g_98079; ({ const Value t233453[] = {Value(0.0), TX(13877)}; invoke(t233452, NM(45), SITE(145511), t233453, uint32_t(2)); }); });
(void)({ const Value t233454 = g_98079; ({ const Value t233455[] = {Value(0.5), TX(13878)}; invoke(t233454, NM(45), SITE(145512), t233455, uint32_t(2)); }); });
(void)({ const Value t233456 = g_98079; ({ const Value t233457[] = {Value(1.0), TX(200)}; invoke(t233456, NM(45), SITE(145513), t233457, uint32_t(2)); }); });
(void)({ const Value t233458 = g_98079; set(c2_98073, NM(27), t233458, SITE(145514)); t233458; });
(void)({ const Value t233459 = c2_98073; invoke(t233459, NM(204), SITE(145515), nullptr, uint32_t(0)); });
Value w_98080 = ({ const Value t233460[] = {name_98070, l_98074}; call(G.workOf_284, undefined, t233460, uint32_t(2)); });
if (truthy(w_98080)) {
{
(void)f16439(get(w_98080, NM(68), SITE(145516)), TX(13879), 1.0, c2_98073, k_98078);
(void)f16439(get(w_98080, NM(65), SITE(145517)), TX(13880), 0.5, c2_98073, k_98078);
(void)f16439(element(get(w_98080, NM(66), SITE(145518)), 1.0), TX(200), 0.55, c2_98073, k_98078);
(void)f16439(element(get(w_98080, NM(67), SITE(145519)), 1.0), TX(200), 0.5, c2_98073, k_98078);
}
}
if (!truthy(get(G22_98072, NM(294), SITE(145520)))) {
{
(void)({ const Value t233461 = TX(13881); set(c2_98073, NM(289), t233461, SITE(145521)); t233461; });
(void)({ const double t233462 = 1.0; set(c2_98073, NM(290), Value(t233462), SITE(145522)); t233462; });
(void)({ const Value t233463 = c2_98073; invoke(t233463, NM(291), SITE(145523), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// band7 135986
Value f16487(Value l_98354, Value oa_98355, Value ua_98356, Value ob_98357, Value ub_98358, Value col_98359, Value k_98360, Value F6_98336, Value L5_98327, Value pt_98338, Value W9_98339, Value cache2_98335, Value sc_98326, Value out10_98328, Value S03_98333) { 
{ double i_98361 = 0.0;
for (; ({ double t233974 = (i_98361 + 1.0); less(Value(t233974), lengthOf(l_98354, SITE(145948)), 0); }); (i_98361 = (i_98361 + 1.0))) {
{
Value a2_98362 = f16484(element(l_98354, i_98361), cache2_98335, sc_98326, out10_98328); Value b_98363 = f16484(element(l_98354, (i_98361 + 1.0)), cache2_98335, sc_98326, out10_98328); Value c2_98365 = (equal(Value(kindOf(col_98359)), TX(543)) ? ({ const Value t233975[] = {a2_98362, b_98363}; call(col_98359, undefined, t233975, uint32_t(2)); }) : col_98359);
if (!truthy(c2_98365)) {
continue;
}
Value va_98366 = ({ Value t233976 = f16488(oa_98355, a2_98362); add(t233976, Value((num(f16488(ua_98356, a2_98362)) * 0.7))); }); Value vb_98367 = ({ Value t233977 = f16488(ob_98357, a2_98362); add(t233977, Value((num(f16488(ub_98358, a2_98362)) * 0.7))); });
(void)({ const Value t233978 = L5_98327; ({ Arr* t233979 = array(7); t233979->push(({ Value t233980 = f16488(oa_98355, a2_98362); f16485(a2_98362, t233980, f16488(ua_98356, a2_98362), out10_98328); })); t233979->push(({ Value t233981 = f16488(oa_98355, b_98363); f16485(b_98363, t233981, f16488(ua_98356, b_98363), out10_98328); })); t233979->push(({ Value t233982 = f16488(ob_98357, b_98363); f16485(b_98363, t233982, f16488(ub_98358, b_98363), out10_98328); })); t233979->push(({ Value t233983 = f16488(ob_98357, a2_98362); f16485(a2_98362, t233983, f16488(ub_98358, a2_98362), out10_98328); })); t233979->push(c2_98365); t233979->push(k_98360); spread(t233979, (equal(k_98360, Value(18.0)) ? Value(array()) : listed({f16486(a2_98362, va_98366, S03_98333), f16486(b_98363, va_98366, S03_98333), f16486(b_98363, vb_98367, S03_98333), f16486(a2_98362, vb_98367, S03_98333)}))); const Value t233979r = invoke(t233978, NM(1749), SITE(145949), t233979->a, uint32_t(t233979->n)); keep(t233979); t233979r; }); });
}
} }
return undefined;
}
Value w16487(const Call& c) { (void)c; const Value F6_98336 = c.fn->held_()[0]; const Value L5_98327 = c.fn->held_()[1]; const Value pt_98338 = c.fn->held_()[2]; const Value W9_98339 = c.fn->held_()[3]; const Value cache2_98335 = c.fn->held_()[4]; const Value sc_98326 = c.fn->held_()[5]; const Value out10_98328 = c.fn->held_()[6]; const Value S03_98333 = c.fn->held_()[7]; return Value(f16487(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_98336, L5_98327, pt_98338, W9_98339, cache2_98335, sc_98326, out10_98328, S03_98333)); }
// V5 136209
Value f16543(Value o_98646, Value y03_98647, double T6_98648, double u_98649, Value h4_98551, double into2_98643, Value F6_98556, Value s2_98621, Value pt_98557) { Globals& G = *now_; 
Value y_98650 = ({ const Value t234478[] = {y03_98647, Value(T6_98648), Value(u_98649)}; call(G.mix3_265, undefined, t234478, uint32_t(3)); }); double e_98651 = (({ double t234482 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t234479[] = {get(h4_98551, NM(492), SITE(146149)), Value(76.0), Value(((num(o_98646) / 11.0) + 50.0)), Value(((num(y_98650) / 9.0) + ((into2_98643 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_269, undefined, t234479, uint32_t(4)); }))))) * 5.0); (t234482 * num(({ const Value t234480[] = {Value(({ Value t234481 = add(o_98646, Value(2.3)); Jhypot(num(t234481), (num(y_98650) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_267, undefined, t234480, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_98649) * 5.0))); Value g2_98652 = ({ const Value t234483[] = {add(s2_98621, Value((into2_98643 * e_98651)))}; call(F6_98556, undefined, t234483, uint32_t(1)); });
return listed({({ const Value t234484[] = {g2_98652, o_98646, y_98650}; call(pt_98557, undefined, t234484, uint32_t(3)); }), listed({add(o_98646, Value(e_98651)), y_98650}), Value(e_98651)});
}
// o 136550
Value w16636(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99136 = c.fn->held_()[0]; const Value z_99138 = c.fn->held_()[1];  Value f3_99144 = c[0]; 
return ({ const Value t235086 = self; ({ const Value t235087[] = {get(Q6_99136, NM(271), SITE(146514)), f3_99144, z_99138}; invoke(t235086, NM(677), SITE(146515), t235087, uint32_t(3)); }); });
}
// work 136674
Value w16678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99348 = c[0]; Value s2_99349 = c[1]; Value budget_99350 = c[2]; 
Value t0_99351 = ({ const Value t235281 = global(NM(218), SITE(146652)); invoke(t235281, NM(219), SITE(146653), nullptr, uint32_t(0)); });
double n3_99353 = 0.0;
if ((({ Value t235282 = get(self, NM(488), SITE(146654)); equal(t235282, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t235284 = get(self, NM(488), SITE(146655)); (num(t235284) - num(({ const Value t235283 = get(get(self, NM(268), SITE(146656)), NM(488), SITE(146657)); !t235283.none() ? t235283 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t235286 = ({ const Value t235285 = get(get(self, NM(268), SITE(146658)), NM(488), SITE(146659)); !t235285.none() ? t235285 : Value(13.0); }); set(self, NM(488), t235286, SITE(146660)); t235286; });
for (Walk t235287(({ const Value t235288 = get(self, NM(2796), SITE(146661)); invoke(t235288, NM(1411), SITE(146662), nullptr, uint32_t(0)); })); t235287.next();) { Value A3_99355 = t235287.now();
(void)({ const Value t235289 = A3_99355; invoke(t235289, NM(256), SITE(146663), nullptr, uint32_t(0)); });
}
}
}
Value l_99354 = ({ const Value t235292 = ({ Arr* t235290 = array(1); spread(t235290, ({ const Value t235291 = get(self, NM(2796), SITE(146664)); invoke(t235291, NM(1411), SITE(146665), nullptr, uint32_t(0)); })); Value{t235290}; }); ({ const Value t235293[] = {Value(function(w16680, "", 2, {s2_99349}, 2))}; invoke(t235292, NM(78), SITE(146666), t235293, uint32_t(1)); }); });
for (Walk t235294(l_99354); t235294.next();) { Value A3_99358 = t235294.now();
while ((!truthy(get(A3_99358, NM(2098), SITE(146667))) && f16679(t0_99351, budget_99350))) {
{
(void)({ const Value t235295 = A3_99358; invoke(t235295, NM(681), SITE(146668), nullptr, uint32_t(0)); });
(n3_99353 = (n3_99353 + 1.0));
}
}
}
for (Walk t235296(listed({get(sc_99348, NM(450), SITE(146669)), get(sc_99348, NM(62), SITE(146670))})); t235296.next();) { Value map_99359 = t235296.now();
for (Walk t235297(({ const Value t235298 = map_99359; invoke(t235298, NM(1411), SITE(146671), nullptr, uint32_t(0)); })); t235297.next();) { Value q2_99360 = t235297.now();
for (Walk t235299(get(q2_99360, NM(663), SITE(146672))); t235299.next();) { Value i_99361 = t235299.now();
if ((!truthy(get(i_99361, NM(1072), SITE(146673))) && f16679(t0_99351, budget_99350))) {
{
if (truthy(({ const bool t235300 = equal(get(i_99361, NM(83), SITE(146674)), TX(2835)); !t235300 ? Value(t235300) : get(get(i_99361, NM(1502), SITE(146675)), NM(2098), SITE(146676)); }))) {
{
(void)({ const bool t235301 = true; set(i_99361, NM(1072), Value(t235301), SITE(146677)); t235301; });
Value v_99362 = ({ const Value t235302 = get(i_99361, NM(1502), SITE(146678)); ({ const Value t235303[] = {sc_99348, q2_99360, i_99361}; invoke(t235302, NM(1889), SITE(146679), t235303, uint32_t(3)); }); });
if (truthy(lengthOf(v_99362, SITE(146680)))) {
{
(void)({ const Value t235304 = made(SHAPE(2290), {get(get(i_99361, NM(1502), SITE(146681)), NM(174), SITE(146682)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w16681, "free", 0, {}, 0))}); set(i_99361, NM(1820), t235304, SITE(146683)); t235304; });
(void)({ const Value t235308 = ({ const Value t235305 = get(self, NM(522), SITE(146684)); ({ const Value t235306[] = {TX(13615), ({ const Value t235307[] = {v_99362}; construct(global(NM(205), SITE(146685)), t235307, uint32_t(1)); })}; invoke(t235305, NM(1889), SITE(146686), t235306, uint32_t(2)); }); }); set(i_99361, NM(302), t235308, SITE(146687)); t235308; });
}
}
(n3_99353 = (n3_99353 + 1.0));
}
} else {
if ((equal(get(i_99361, NM(83), SITE(146688)), TX(762)) && equal(map_99359, get(sc_99348, NM(450), SITE(146689))))) {
{
(void)({ const Value t235309 = self; ({ const Value t235310[] = {sc_99348, q2_99360, i_99361}; invoke(t235309, NM(1620), SITE(146690), t235310, uint32_t(3)); }); });
(n3_99353 = (n3_99353 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t235311(l_99354); t235311.next();) { Value A3_99363 = t235311.now();
while (truthy(({ const Value t235316 = ({ const Value t235315 = get(A3_99363, NM(2098), SITE(146691)); !truthy(t235315) ? t235315 : ({ Value t235313; t235313 = ({ const Value t235314 = get(A3_99363, NM(1756), SITE(146692)); if (t235314.none()) goto L235312; lengthOf(t235314, SITE(146693)); }); L235312: t235313; }); }); !truthy(t235316) ? t235316 : Value(f16679(t0_99351, budget_99350)); }))) {
{
(void)({ const Value t235317 = A3_99363; invoke(t235317, NM(3435), SITE(146694), nullptr, uint32_t(0)); });
(n3_99353 = (n3_99353 + 1.0));
}
}
}
return Value(n3_99353);
}
// MID 138489
Value w16786(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID3_4606);
}
// travel 138834
Value w16827(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99875 = c[0]; Value u_99876 = c[1]; 
if (less(u_99876, get(c2_99875, NM(790), SITE(147460)), 0)) {
{
double s2_99877 = std::sin((((num(u_99876) / num(get(c2_99875, NM(790), SITE(147461)))) * M_PI) / 2.0));
(void)({ const double t236154 = (num(get(c2_99875, NM(292), SITE(147462))) * s2_99877); set(c2_99875, NM(557), Value(t236154), SITE(147463)); t236154; });
(void)({ const double t236155 = (num(get(c2_99875, NM(1990), SITE(147464))) * s2_99877); set(c2_99875, NM(116), Value(t236155), SITE(147465)); t236155; });
(void)({ const double t236156 = (num(get(c2_99875, NM(2958), SITE(147466))) * s2_99877); set(c2_99875, NM(127), Value(t236156), SITE(147467)); t236156; });
}
} else {
{
double w_99878 = (num(u_99876) - num(get(c2_99875, NM(790), SITE(147468)))); double tb_99879 = std::sqrt(({ double t236157 = (2.0 * num(get(c2_99875, NM(158), SITE(147469)))); (t236157 / (0.55 * G.G14_4559)); })); double q2_99880 = Jmin(w_99878, tb_99879);
(void)({ const double t236158 = (num(get(c2_99875, NM(1990), SITE(147470))) * 0.93); set(c2_99875, NM(116), Value(t236158), SITE(147471)); t236158; });
(void)({ const Value t236160 = ({ const Value t236159[] = {get(c2_99875, NM(2958), SITE(147472)), get(c2_99875, NM(1123), SITE(147473)), Value((1.0 - std::exp(((-w_99878) * 5.0))))}; call(G.mix10_4561, undefined, t236159, uint32_t(3)); }); set(c2_99875, NM(127), t236160, SITE(147474)); t236160; });
(void)({ const double t236162 = ({ Value t236161 = get(c2_99875, NM(292), SITE(147475)); (num(t236161) - ((0.55 * G.G14_4559) * ((tb_99879 * q2_99880) - ((q2_99880 * q2_99880) / 2.0)))); }); set(c2_99875, NM(557), Value(t236162), SITE(147476)); t236162; });
}
}
return c2_99875;
}
// lonely 140101
Value w16857(const Call& c) { (void)c;     Value w_100042 = c[0]; Value s2_100043 = c[1]; 
Value c2_100044 = ({ const Value t236710 = w_100042; ({ const Value t236711[] = {s2_100043}; invoke(t236710, NM(480), SITE(147815), t236711, uint32_t(1)); }); });
return Value((((equal(get(get(w_100042, NM(104), SITE(147816)), NM(80), SITE(147817)), TX(191)) || equal(get(c2_100044, NM(696), SITE(147818)), TX(621))) || (equal(get(c2_100044, NM(696), SITE(147819)), TX(5092)) && !!truthy(get(get(c2_100044, NM(329), SITE(147820)), NM(487), SITE(147821))))) || equal(get(c2_100044, NM(696), SITE(147822)), TX(492))));
}
// function 140834
Value w16900(const Call& c) { (void)c;   const Value stamps_100153 = c.fn->held_()[0];  Value K2_100155 = c[0]; 
(void)({ const Value t236948 = get(K2_100155, NM(104), SITE(148017)); set(stamps_100153, NM(104), t236948, SITE(148018)); t236948; });
(void)({ const Value t236949 = get(K2_100155, NM(580), SITE(148019)); set(stamps_100153, NM(3384), t236949, SITE(148020)); t236949; });
return Value(1.0);
}
// once 141234
Value w16949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100428 = c[0]; Value side8_100429 = c[1]; Value j_100430 = c[2]; Value p_100431 = c[3]; Value o_100432 = c[4]; Value z_100433 = c[5]; 
if (!truthy(q2_100428)) {
return ({ const Value t237551 = self; ({ const Value t237552[] = {p_100431, side8_100429, o_100432, z_100433}; invoke(t237551, NM(989), SITE(148499), t237552, uint32_t(4)); }); });
}
if (truthy(({ const Value t237553 = get(q2_100428, NM(319), SITE(148500)); !truthy(t237553) ? t237553 : Value(less(j_100430, get(q2_100428, NM(57), SITE(148501)), 3)); }))) {
return ({ const Value t237554 = self; ({ const Value t237555[] = {q2_100428, side8_100429, j_100430}; invoke(t237554, NM(3477), SITE(148502), t237555, uint32_t(3)); }); });
}
double n3_100434 = (less(side8_100429, Value(0.0), 0) ? 0.0 : 1.0);
if (equal(element(element(get(q2_100428, NM(549), SITE(148503)), n3_100434), j_100430), o_100432)) {
return element(element(get(q2_100428, NM(186), SITE(148504)), n3_100434), j_100430);
}
Value h4_100435 = ({ const Value t237556 = self; ({ const Value t237557[] = {p_100431, side8_100429, o_100432, z_100433}; invoke(t237556, NM(989), SITE(148505), t237557, uint32_t(4)); }); });
(void)({ const Value t237558 = o_100432; put(element(get(q2_100428, NM(549), SITE(148506)), n3_100434), j_100430, t237558); t237558; });
return ({ const Value t237559 = h4_100435; put(element(get(q2_100428, NM(186), SITE(148507)), n3_100434), j_100430, t237559); t237559; });
}
// foot 141391
Value w16966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100581 = c[0]; Value z_100582 = c[1]; Value side8_100583 = c[2]; Value v_100584 = c[3]; 
Value M7_100585 = ({ const Value t237831 = self; Value t237830 = get(t237831, NM(1853), SITE(148697)); if (t237830.none()) { t237830 = construct(global(NM(679), SITE(148699)), nullptr, uint32_t(0)); set(t237831, NM(1853), t237830, SITE(148698)); } t237830; }); double c2_100586 = std::floor((num(X_100581) / 50.0));
Value l_100587 = ({ const Value t237832 = M7_100585; ({ const Value t237833[] = {Value(c2_100586)}; invoke(t237832, NM(75), SITE(148700), t237833, uint32_t(1)); }); }); Value b_100588 = null;
if (!truthy(l_100587)) {
{
if (less(get(M7_100585, NM(111), SITE(148701)), Value(400.0), 1)) {
(void)({ const Value t237834 = M7_100585; invoke(t237834, NM(530), SITE(148702), nullptr, uint32_t(0)); });
}
(void)({ const Value t237835 = M7_100585; ({ const Value t237836[] = {Value(c2_100586), (l_100587 = ({ const Value t237839 = ({ const Value t237837 = get(self, NM(4), SITE(148703)); ({ const Value t237838[] = {Value((num(X_100581) - 800.0)), add(X_100581, Value(800.0)), TX(495)}; invoke(t237837, NM(100), SITE(148704), t237838, uint32_t(3)); }); }); ({ const Value t237840[] = {Value(function(w16967, "", 1, {}, 2))}; invoke(t237839, NM(70), SITE(148705), t237840, uint32_t(1)); }); }))}; invoke(t237835, NM(76), SITE(148706), t237836, uint32_t(2)); }); });
}
}
for (Walk t237841(l_100587); t237841.next();) { Value q2_100590 = t237841.now();
if (((((!truthy(get(q2_100590, NM(137), SITE(148707))) && less(get(q2_100590, NM(718), SITE(148708)), Value(14.0), 1)) && less(X_100581, Value((num(get(q2_100590, NM(103), SITE(148709))) - 170.0)), 1)) && less(X_100581, add(get(q2_100590, NM(101), SITE(148710)), Value(170.0)), 0)) && (!truthy(b_100588) || ({ Value t237842 = get(q2_100590, NM(718), SITE(148711)); less(t237842, get(b_100588, NM(718), SITE(148712)), 1); })))) {
(void)(b_100588 = q2_100590);
}
}
if ((!truthy(b_100588) || less(v_100584, Value((0.4 * num(get(b_100588, NM(718), SITE(148713))))), 0))) {
return Value(0.0);
}
(void)({ const Value t237843 = get(self, NM(104), SITE(148714)); ({ const Value t237844[] = {b_100588, X_100581, z_100582, side8_100583}; invoke(t237843, NM(3255), SITE(148715), t237844, uint32_t(4)); }); });
return get(get(self, NM(104), SITE(148716)), NM(3252), SITE(148717));
}
// keep4 141622
Value f17011(Value p_100837, Value l_100838, Value K2_100832, Value fine2_100691, Value D11_100690, Value side8_100759) { 
return ({ const Value t238619 = K2_100832; ({ const Value t238620[] = {f17010(get(p_100837, NM(103), SITE(149422)), fine2_100691, D11_100690, side8_100759), ({ const Value t238621 = l_100838; ({ const Value t238622[] = {Value(function(w17012, "", 1, {}, 2))}; invoke(t238621, NM(16), SITE(149423), t238622, uint32_t(1)); }); })}; invoke(t238619, NM(76), SITE(149424), t238620, uint32_t(2)); }); });
}
// function 143663
Value w17295(const Call& c) { (void)c;     Value q2_102481 = c[0]; 
return Value(equal(element(q2_102481, 1.0), TX(120)));
}
// paint 146047
Value w17478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_103140 = c[0]; Value q2_103141 = c[1]; 
Value c2_103142 = get(self, NM(186), SITE(154119)); double px3_103143 = (num(get(q2_103141, NM(185), SITE(154120))) * 1.1); double size2_103144 = (((px3_103143 > 520.0) && !truthy(get(q2_103141, NM(780), SITE(154121)))) ? 1024.0 : ((px3_103143 > 220.0) ? 512.0 : ((px3_103143 > 90.0) ? 256.0 : 128.0))); Value old3_103145 = get(get(K2_103140, NM(186), SITE(154122)), NM(1618), SITE(154123));
if (((!truthy(get(q2_103141, NM(174), SITE(154124))) || less(get(get(q2_103141, NM(174), SITE(154125)), NM(4), SITE(154126)), Value(size2_103144), 0)) || less(get(get(q2_103141, NM(174), SITE(154127)), NM(4), SITE(154128)), Value((size2_103144 * 2.0)), 1))) {
{
if (truthy(get(q2_103141, NM(174), SITE(154129)))) {
(void)({ const Value t243475 = get(self, NM(735), SITE(154130)); ({ const Value t243476[] = {get(q2_103141, NM(174), SITE(154131))}; invoke(t243475, NM(2), SITE(154132), t243476, uint32_t(1)); }); });
}
(void)({ const Value t243479 = ({ const Value t243477 = self; ({ const Value t243478[] = {Value(size2_103144)}; invoke(t243477, NM(1264), SITE(154133), t243478, uint32_t(1)); }); }); set(q2_103141, NM(174), t243479, SITE(154134)); t243479; });
}
}
Value S44_103146 = get(get(q2_103141, NM(174), SITE(154135)), NM(4), SITE(154136)); double M7_103147 = (num(S44_103146) / ({ Value t243481 = get(q2_103141, NM(62), SITE(154137)); Jmax(num(t243481), num(({ Value t243480 = get(q2_103141, NM(145), SITE(154138)); add(t243480, get(q2_103141, NM(993), SITE(154139))); }))); })); Value z_103148 = ({ const Value t243482 = get(q2_103141, NM(1916), SITE(154140)); !t243482.none() ? t243482 : get(q2_103141, NM(493), SITE(154141)); }); Value X_103149 = ({ const Value t243483 = get(q2_103141, NM(1915), SITE(154142)); !t243483.none() ? t243483 : get(q2_103141, NM(477), SITE(154143)); }); double m3_103150 = ({ Value t243485 = get(K2_103140, NM(116), SITE(154144)); (num(t243485) / num(add(z_103148, ({ const Value t243484 = get(K2_103140, NM(587), SITE(154145)); truthy(t243484) ? t243484 : Value(0.0); })))); }); double k_103151 = (M7_103147 / m3_103150); Value C7_103152 = get(K2_103140, NM(186), SITE(154146));
double L5_103153 = Jmax(Jmax(512.0, num(get(old3_103145, NM(29), SITE(154147)))), size2_103144);
if (!equal(get(old3_103145, NM(29), SITE(154148)), Value(L5_103153))) {
(void)({ const double t243487 = ({ const double t243486 = L5_103153; set(old3_103145, NM(42), Value(t243486), SITE(154149)); t243486; }); set(old3_103145, NM(29), Value(t243487), SITE(154150)); t243487; });
}
double u_103154 = (truthy(get(q2_103141, NM(780), SITE(154156))) ? k_103151 : ({ double t243490 = (truthy(get(q2_103141, NM(280), SITE(154152))) ? (M7_103147 / num(get(q2_103141, NM(280), SITE(154151)))) : k_103151); Jmin(t243490, Jmax(1.0, ({ double t243489 = (num(({ const Value t243488 = get(global(NM(421), SITE(154153)), NM(422), SITE(154154)); truthy(t243488) ? t243488 : Value(2.0); })) * num(S44_103146)); (t243489 / Jmax(1.0, num(get(q2_103141, NM(185), SITE(154155))))); }))); }));
(void)({ const Value t243491 = C7_103152; invoke(t243491, NM(35), SITE(154157), nullptr, uint32_t(0)); });
(void)({ const Value t243492 = C7_103152; ({ const Value t243493[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243492, NM(118), SITE(154158), t243493, uint32_t(6)); }); });
(void)({ const Value t243494 = C7_103152; ({ const Value t243495[] = {Value(0.0), Value(0.0), S44_103146, S44_103146}; invoke(t243494, NM(1927), SITE(154159), t243495, uint32_t(4)); }); });
Value x_103155 = ({ const Value t243496 = K2_103140; ({ const Value t243497[] = {X_103149, z_103148}; invoke(t243496, NM(592), SITE(154160), t243497, uint32_t(2)); }); }); Value y_103156 = ({ const Value t243498 = K2_103140; ({ const Value t243499[] = {({ const Value t243500[] = {K2_103140, X_103149}; call(G.A_2_4808, undefined, t243500, uint32_t(2)); }), z_103148}; invoke(t243498, NM(593), SITE(154161), t243499, uint32_t(2)); }); });
(void)({ const Value t243501 = C7_103152; ({ const Value t243502[] = {Value(u_103154), Value(0.0), Value(0.0), Value(u_103154), Value(({ double t243503 = (num(S44_103146) / 2.0); (t243503 - (num(x_103155) * u_103154)); })), Value(({ double t243504 = (num(S44_103146) - (num(get(q2_103141, NM(993), SITE(154162))) * M7_103147)); (t243504 - (num(y_103156) * u_103154)); }))}; invoke(t243501, NM(118), SITE(154163), t243502, uint32_t(6)); }); });
double r4_103157 = (k_103151 / u_103154); const Value t243505 = K2_103140; needObject(t243505); Value f3_103158 = get(t243505, NM(116), SITE(154164)); Value PX_103159 = get(t243505, NM(592), SITE(154165)); Value PY_103160 = get(t243505, NM(593), SITE(154166));
(void)({ const double t243506 = r4_103157; set(G.FINE_1859, NM(302), Value(t243506), SITE(154167)); t243506; });
(void)({ const double t243507 = (num(f3_103158) * r4_103157); set(K2_103140, NM(116), Value(t243507), SITE(154168)); t243507; });
(void)({ const Value t243508 = Value(function(w17479, "", 2, {x_103155, PX_103159, Value(r4_103157)}, 2)); set(K2_103140, NM(592), t243508, SITE(154169)); t243508; });
(void)({ const Value t243509 = Value(function(w17480, "", 2, {y_103156, PY_103160, Value(r4_103157)}, 2)); set(K2_103140, NM(593), t243509, SITE(154170)); t243509; });
{ Finally fin_243510([&] {
(void)({ const double t243511 = 1.0; set(G.FINE_1859, NM(302), Value(t243511), SITE(154171)); t243511; });
(void)({ const Value t243512 = f3_103158; set(K2_103140, NM(116), t243512, SITE(154172)); t243512; });
(void)({ const Value t243513 = PX_103159; set(K2_103140, NM(592), t243513, SITE(154173)); t243513; });
(void)({ const Value t243514 = PY_103160; set(K2_103140, NM(593), t243514, SITE(154174)); t243514; });
(void)({ const Value t243515 = C7_103152; invoke(t243515, NM(40), SITE(154175), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t243516 = q2_103141; invoke(t243516, NM(193), SITE(154176), nullptr, uint32_t(0)); });
}
}
(void)({ c2_103142; undefined; });
(void)({ const double t243517 = M7_103147; set(q2_103141, NM(1416), Value(t243517), SITE(154177)); t243517; });
(void)({ const Value t243518 = get(q2_103141, NM(993), SITE(154178)); set(q2_103141, NM(3569), t243518, SITE(154179)); t243518; });
(void)({ const double t243519 = 0.0; set(q2_103141, NM(1236), Value(t243519), SITE(154180)); t243519; });
if (equal(S44_103146, get(old3_103145, NM(29), SITE(154181)))) {
(void)({ const Value t243520 = get(self, NM(522), SITE(154182)); ({ const Value t243521[] = {get(q2_103141, NM(174), SITE(154183)), old3_103145}; invoke(t243520, NM(204), SITE(154184), t243521, uint32_t(2)); }); });
} else {
{
Value o_103165 = get(get(self, NM(186), SITE(154185)), NM(1618), SITE(154186));
if (!equal(get(o_103165, NM(29), SITE(154187)), S44_103146)) {
(void)({ const Value t243523 = ({ const Value t243522 = S44_103146; set(o_103165, NM(42), t243522, SITE(154188)); t243522; }); set(o_103165, NM(29), t243523, SITE(154189)); t243523; });
} else {
(void)({ const Value t243524 = get(self, NM(186), SITE(154190)); ({ const Value t243525[] = {Value(0.0), Value(0.0), S44_103146, S44_103146}; invoke(t243524, NM(1927), SITE(154191), t243525, uint32_t(4)); }); });
}
(void)({ const Value t243526 = get(self, NM(186), SITE(154192)); ({ const Value t243527[] = {old3_103145, Value(0.0), Value(0.0)}; invoke(t243526, NM(47), SITE(154193), t243527, uint32_t(3)); }); });
(void)({ const Value t243528 = get(self, NM(522), SITE(154194)); ({ const Value t243529[] = {get(q2_103141, NM(174), SITE(154195)), o_103165}; invoke(t243528, NM(204), SITE(154196), t243529, uint32_t(2)); }); });
}
}
return undefined;
}
// row 146525
Value w17533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_103515 = c[0]; Value n3_103516 = c[1]; Value q2_103517 = c[2]; 
Value c2_103518 = ({ const Value t244189 = self; Value t244188 = get(t244189, NM(186), SITE(154656)); if (!truthy(t244188)) { t244188 = ({ const Value t244195 = ({ const Value t244190 = global(NM(50), SITE(154658)); ({ const Value t244191[] = {({ const Value t244192 = global(NM(5), SITE(154659)); ({ const Value t244193[] = {TX(19)}; invoke(t244192, NM(41), SITE(154660), t244193, uint32_t(1)); }); }), made(SHAPE(726), {Value(({ double t244194 = G.W7_4815; (t244194 * G.COLS4_4819); })), Value(G.H6_4816)})}; invoke(t244190, NM(55), SITE(154661), t244191, uint32_t(2)); }); }); ({ const Value t244196[] = {TX(20)}; invoke(t244195, NM(43), SITE(154662), t244196, uint32_t(1)); }); }); set(t244189, NM(186), t244188, SITE(154657)); } t244188; }); Value o_103519 = f400(land2_103515, n3_103516, q2_103517);
(void)({ const Value t244197 = c2_103518; ({ const Value t244198[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244197, NM(118), SITE(154663), t244198, uint32_t(6)); }); });
(void)({ const Value t244199 = c2_103518; ({ const Value t244200[] = {Value(0.0), Value(0.0), Value(({ double t244201 = G.W7_4815; (t244201 * G.COLS4_4819); })), Value(G.H6_4816)}; invoke(t244199, NM(1927), SITE(154664), t244200, uint32_t(4)); }); });
{ double i_103520 = 0.0;
for (; ({ double t244203 = i_103520; (t244203 < G.COLS4_4819); }); (i_103520 = (i_103520 + 1.0))) {
{
(void)({ const Value t244204 = c2_103518; invoke(t244204, NM(35), SITE(154665), nullptr, uint32_t(0)); });
(void)({ const Value t244205 = c2_103518; invoke(t244205, NM(119), SITE(154666), nullptr, uint32_t(0)); });
(void)({ const Value t244206 = c2_103518; ({ const Value t244207[] = {Value((({ double t244208 = i_103520; (t244208 * G.W7_4815); }) + 1.0)), Value(1.0), Value((G.W7_4815 - 2.0)), Value((G.H6_4816 - 2.0))}; invoke(t244206, NM(120), SITE(154667), t244207, uint32_t(4)); }); });
(void)({ const Value t244209 = c2_103518; invoke(t244209, NM(121), SITE(154668), nullptr, uint32_t(0)); });
(void)({ const Value t244210 = c2_103518; ({ const Value t244211[] = {Value(({ double t244212 = (i_103520 + 0.5); (t244212 * G.W7_4815); })), Value((G.H6_4816 - 5.0))}; invoke(t244210, NM(187), SITE(154669), t244211, uint32_t(2)); }); });
(void)({ const Value t244213 = TX(13957); set(c2_103518, NM(27), t244213, SITE(154670)); t244213; });
(void)({ const Value t244214 = c2_103518; invoke(t244214, NM(119), SITE(154671), nullptr, uint32_t(0)); });
(void)({ const Value t244215 = c2_103518; ({ const Value t244216[] = {Value(0.0), Value(0.0), Value(({ double t244217 = (0.3 * G.H6_4816); (t244217 / G.HIGH4_4817); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU61_4822)}; invoke(t244215, NM(324), SITE(154672), t244216, uint32_t(7)); }); });
(void)({ const Value t244218 = c2_103518; invoke(t244218, NM(204), SITE(154673), nullptr, uint32_t(0)); });
double m3_103521 = ({ double t244219 = G.H6_4816; (t244219 / G.HIGH4_4817); });
if (((i_103520 < 12.0) || (i_103520 == 21.0))) {
{
(void)({ const Value t244220 = c2_103518; ({ const Value t244221[] = {Value(m3_103521), Value((-m3_103521))}; invoke(t244220, NM(188), SITE(154674), t244221, uint32_t(2)); }); });
(void)({ double t244223 = ({ double t244222 = (Jmod(i_103520, 6.0) / 6.0); (t244222 * G.TAU61_4822); }); bool t244224 = ((i_103520 > 5.0) && (i_103520 < 12.0)); f403(c2_103518, o_103519, t244223, t244224, (i_103520 == 21.0)); });
}
} else {
(void)f1148(c2_103518, Value(0.0), Value(0.0), Value(m3_103521), ({ Obj* t244225 = object(6); copyInto(t244225, o_103519); t244225->put(NM(496), ((i_103520 < 20.0) ? Value(({ double t244226 = ((i_103520 - 12.0) / 8.0); (t244226 * G.TAU61_4822); })) : ({ 0.0; undefined; }))); t244225->put(NM(361), ((i_103520 < 20.0) ? TX(501) : TX(499))); t244225->put(NM(1062), n3_103516); t244225->put(NM(502), n3_103516); t244225->put(NM(49), TX(514)); Value{t244225}; }));
}
(void)({ const Value t244227 = c2_103518; invoke(t244227, NM(40), SITE(154675), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t244228 = get(self, NM(522), SITE(154676)); ({ const Value t244229[] = {get(self, NM(174), SITE(154677)), get(c2_103518, NM(1618), SITE(154678)), Value(0.0), Value((num(n3_103516) * G.H6_4816)), Value(equal(n3_103516, Value((G.KINDS2_1033 - 1.0))))}; invoke(t244228, NM(204), SITE(154679), t244229, uint32_t(5)); }); });
return undefined;
}
// bays 146724
Value w17545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103625 = c[0]; 
Value i_103626 = get(self, NM(81), SITE(154960));
return ({ double t244550 = (num(({ const Value t244548[] = {i_103626, add(get(i_103626, NM(103), SITE(154961)), x_103625)}; call(G.tar4_4450, undefined, t244548, uint32_t(2)); })) - 30.0); add(Value(t244550), ({ const Value t244549[] = {x_103625}; call(G.verge_2011, undefined, t244549, uint32_t(1)); })); });
}
// stands2 147633
Value w17581(const Call& c) { (void)c;     Value o_103860 = c[0]; Value H7_103861 = c[1]; 
return (truthy(get(o_103860, NM(1510), SITE(155479))) ? listed({made(SHAPE(2399), {get(o_103860, NM(103), SITE(155471)), ({ const Value t245148[] = {get(o_103860, NM(103), SITE(155472))}; call(H7_103861, undefined, t245148, uint32_t(1)); }), Value(std::atan((({ Value t245151 = ({ const Value t245149[] = {add(get(o_103860, NM(103), SITE(155473)), Value(1.0))}; call(H7_103861, undefined, t245149, uint32_t(1)); }); (num(t245151) - num(({ const Value t245150[] = {Value((num(get(o_103860, NM(103), SITE(155474))) - 1.0))}; call(H7_103861, undefined, t245150, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t245153 = get(o_103860, NM(152), SITE(155475)); Value t245154 = get(o_103860, NM(148), SITE(155476)); Value t245155 = get(o_103860, NM(103), SITE(155477)); f854(t245153, t245154, t245155, ({ const Value t245152 = get(o_103860, NM(370), SITE(155478)); truthy(t245152) ? t245152 : Value(1.0); }), H7_103861); }));
}
// sure 147635
Value w17582(const Call& c) { Globals& G = *now_; (void)c;     Value o_103862 = c[0]; Value f3_103863 = c[1]; 
{ try {
return call(f3_103863, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t245156) { (void)t245156; Value e_103864 = t245156.v;
Value k_103865 = glue({get(o_103862, NM(152), SITE(155480))});
if (!truthy(({ const Value t245157 = G.told_4900; ({ const Value t245158[] = {k_103865}; invoke(t245157, NM(84), SITE(155481), t245158, uint32_t(1)); }); }))) {
{
(void)({ const Value t245159 = G.told_4900; ({ const Value t245160[] = {k_103865}; invoke(t245159, NM(307), SITE(155482), t245160, uint32_t(1)); }); });
(void)({ const Value t245161 = global(NM(2498), SITE(155483)); ({ const Value t245162[] = {TX(13979), k_103865, get(e_103864, NM(2817), SITE(155484))}; invoke(t245161, NM(32), SITE(155485), t245162, uint32_t(3)); }); });
}
}
return null;
} }
}
// bars 149340
Value w17738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104735 = c[0]; Value g_104736 = c[1]; Value s2_104737 = c[2]; Value me_104738 = c[3]; Value hd_104739 = c[4]; Value cock_104740 = c[5]; Value off3_104741 = c[6]; 
if ((!truthy(hd_104739) && !truthy(cock_104740))) {
return undefined;
}
double R6_104742 = (num(get(get(get(self, NM(4), SITE(158006)), NM(1902), SITE(158007)), NM(565), SITE(158008))) - 0.2); Value e_104743 = get(self, NM(287), SITE(158009)); double cx_104744 = std::cos(num(get(me_104738, NM(60), SITE(158010)))); double sx_104745 = std::sin(num(get(me_104738, NM(60), SITE(158011)))); Value m3_104746 = get(get(self, NM(4), SITE(158012)), NM(482), SITE(158013)); double X0_104747 = (num(s2_104737) - num(get(m3_104746, NM(103), SITE(158014)))); Value c2_104748 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t247887 = 0.0; set(self, NM(3625), Value(t247887), SITE(158015)); t247887; });
Value put7_104749 = Value(function(w17739, "put7", 5, {e_104743, Value(sx_104745), Value(cx_104744), c2_104748, self}, 2));
{ double q2_104755 = ((std::ceil(((X0_104747 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_104756 = 0.0;
for (; (n3_104756 < 6.0); (void)(q2_104755 = (q2_104755 + 4.0)), (n3_104756 = (n3_104756 + 1.0))) {
{
double D11_104757 = ({ double t247889 = (q2_104755 - X0_104747); (t247889 + (truthy(hd_104739) ? (-num(get(hd_104739, NM(493), SITE(158016)))) : 0.0)); });
if ((((D11_104757 <= 0.0) || ({ double t247890 = q2_104755; less(Value(t247890), add(get(m3_104746, NM(101), SITE(158017)), Value(12.0)), 1); })) || (q2_104755 < (-70.0)))) {
continue;
}
if (truthy(hd_104739)) {
{
double E2_104758 = 0.34; double u_104759 = (E2_104758 / ((E2_104758 + R6_104742) - (({ Value t247891 = element(e_104743, 1.0); (num(t247891) - num(get(me_104738, NM(8), SITE(158018)))); }) - E2_104758))); double z_104760 = (D11_104757 * u_104759); double a2_104761 = ({ Value t247894 = ({ const Value t247892[] = {Value(z_104760), Value(0.5), Value(0.56)}; call(G.ease_267, undefined, t247892, uint32_t(3)); }); (num(t247894) * (1.0 - num(({ const Value t247893[] = {Value(z_104760), Value(0.92), Value(1.05)}; call(G.ease_267, undefined, t247893, uint32_t(3)); })))); });
if ((a2_104761 > 0.01)) {
{ double i_104762 = (-4.0);
for (; (i_104762 <= 4.0); (i_104762 = (i_104762 + 1.0))) {
(void)({ const Value t247896[] = {Value(z_104760), Value(({ double t247897 = (((-num(off3_104741)) * u_104759) * 1.5); (t247897 + (i_104762 * 0.042)); })), Value(((num(element(e_104743, 1.0)) - E2_104758) + 0.02)), Value(0.09), Value((a2_104761 * 0.75))}; call(put7_104749, undefined, t247896, uint32_t(5)); });
} }
}
}
} else {
if ((D11_104757 < 7.0)) {
{
double p_104763 = (1.0 - (D11_104757 / 7.0)); double a2_104764 = ({ double t247900 = (0.12 * num(({ const Value t247898[] = {Value(p_104763), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t247898, uint32_t(3)); }))); (t247900 * (1.0 - num(({ const Value t247899[] = {Value(p_104763), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t247899, uint32_t(3)); })))); });
{ double i_104765 = (-5.0);
for (; (i_104765 <= 5.0); (i_104765 = (i_104765 + 1.0))) {
(void)({ const Value t247902 = self; ({ const Value t247903[] = {listed({({ Value t247904 = add(element(e_104743, 0.0), Value((sx_104745 * 0.8))); add(t247904, Value(((cx_104744 * i_104765) * 0.15))); }), Value(((num(element(e_104743, 1.0)) - 0.1) + (0.42 * p_104763))), Value(({ double t247905 = (num(element(e_104743, 2.0)) - (cx_104744 * 0.8)); (t247905 + ((sx_104745 * i_104765) * 0.15)); }))}), Value(0.24), c2_104748, Value((a2_104764 * 0.8))}; invoke(t247902, NM(1044), SITE(158019), t247903, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3625), SITE(158020)))) {
return undefined;
}
(void)({ const Value t247906 = g_104736; ({ const Value t247907[] = {get(g_104736, NM(3530), SITE(158021))}; invoke(t247906, NM(1983), SITE(158022), t247907, uint32_t(1)); }); });
(void)({ const Value t247908 = g_104736; ({ const Value t247909[] = {Value(false)}; invoke(t247908, NM(1827), SITE(158023), t247909, uint32_t(1)); }); });
(void)({ const Value t247910 = g_104736; ({ const Value t247911[] = {get(g_104736, NM(3542), SITE(158024)), get(g_104736, NM(3580), SITE(158025))}; invoke(t247910, NM(3581), SITE(158026), t247911, uint32_t(2)); }); });
(void)({ const Value t247912 = gl_104735; ({ const Value t247913[] = {TX(13958)}; invoke(t247912, NM(839), SITE(158027), t247913, uint32_t(1)); }); });
(void)({ const Value t247914 = g_104736; ({ const Value t247915[] = {element(get(get(get(get(gl_104735, NM(124), SITE(158028)), NM(524), SITE(158029)), NM(125), SITE(158030)), NM(81), SITE(158031)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t247914, NM(1828), SITE(158032), t247915, uint32_t(4)); }); });
(void)({ const Value t247916 = gl_104735; ({ const Value t247917[] = {TX(13958), get(self, NM(3621), SITE(158033)), get(self, NM(3625), SITE(158034))}; invoke(t247916, NM(1015), SITE(158035), t247917, uint32_t(3)); }); });
(void)({ const Value t247918 = g_104736; ({ const Value t247919[] = {Value(true)}; invoke(t247918, NM(1827), SITE(158036), t247919, uint32_t(1)); }); });
(void)({ const Value t247920 = g_104736; ({ const Value t247921[] = {get(g_104736, NM(3530), SITE(158037))}; invoke(t247920, NM(1826), SITE(158038), t247921, uint32_t(1)); }); });
(void)({ const Value t247922 = g_104736; ({ const Value t247923[] = {get(g_104736, NM(3542), SITE(158039)), get(g_104736, NM(3543), SITE(158040))}; invoke(t247922, NM(3581), SITE(158041), t247923, uint32_t(2)); }); });
return undefined;
}
// constructor 150975
Value w17874(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249985 = Value(array()); set(self, NM(117), t249985, SITE(159799)); t249985; });
(void)({ const double t249986 = 0.0; set(self, NM(457), Value(t249986), SITE(159800)); t249986; });
(void)({ const double t249987 = 0.0; set(self, NM(578), Value(t249987), SITE(159801)); t249987; });
(void)({ const double t249988 = 0.0; set(self, NM(1069), Value(t249988), SITE(159802)); t249988; });
(void)({ const double t249989 = 0.0; set(self, NM(502), Value(t249989), SITE(159803)); t249989; });
(void)({ const double t249990 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(126), Value(t249990), SITE(159804)); t249990; });
return self;
}
// plan 151469
Value w17927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105926 = c[0]; 
double d_105927 = ({ Value t250455 = ({ const Value t250454 = get(p_105926, NM(7), SITE(160011)); !t250454.none() ? t250454 : ({ Value t250453 = get(self, NM(7), SITE(160012)); add(t250453, get(p_105926, NM(1625), SITE(160013))); }); }); (num(t250455) - num(get(self, NM(7), SITE(160014)))); }); double f3_105928 = std::fabs(d_105927);
(void)({ const double t250456 = ((d_105927 < 0.0) ? (-1.0) : 1.0); set(p_105926, NM(370), Value(t250456), SITE(160015)); t250456; });
(void)({ const double t250457 = 0.26; set(p_105926, NM(124), Value(t250457), SITE(160016)); t250457; });
(void)({ const double t250458 = 0.0; set(p_105926, NM(1135), Value(t250458), SITE(160017)); t250458; });
(void)({ const double t250459 = f3_105928; set(p_105926, NM(85), Value(t250459), SITE(160018)); t250459; });
if (truthy(get(p_105926, NM(617), SITE(160019)))) {
{
(void)({ const double t250460 = 1.0; set(p_105926, NM(739), Value(t250460), SITE(160020)); t250460; });
return undefined;
}
}
double n3_105929 = Jmax(1.0, std::ceil(((f3_105928 / (G.LONG8_5035 / 2.0)) - 0.12)));
(void)({ const double t250461 = Jmax(0.02, ((f3_105928 / n3_105929) * 2.0)); set(p_105926, NM(207), Value(t250461), SITE(160021)); t250461; });
(void)({ const double t250463 = ({ Value t250462 = get(p_105926, NM(207), SITE(160022)); (num(t250462) / G.LONG8_5035); }); set(p_105926, NM(739), Value(t250463), SITE(160023)); t250463; });
(void)({ const double t250467 = ({ double t250466 = (1.3 * std::sqrt(num(({ const Value t250464[] = {get(p_105926, NM(739), SITE(160024)), Value(0.3), Value(1.05)}; call(G.clamp19_5013, undefined, t250464, uint32_t(3)); })))); (t250466 * num(({ const Value t250465 = get(p_105926, NM(1224), SITE(160025)); truthy(t250465) ? t250465 : Value(1.0); }))); }); set(p_105926, NM(296), Value(t250467), SITE(160026)); t250467; });
(void)({ const double t250468 = n3_105929; set(p_105926, NM(869), Value(t250468), SITE(160027)); t250468; });
return undefined;
}
// Y 153248
double f18025(Value m3_106675, Value y_106667, Value k_106668) { 
return (num(y_106667) - (num(m3_106675) * num(k_106668)));
}
// waits 154824
Value w18156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t255182; t255182 = ({ const Value t255183 = get(self, NM(3843), SITE(164261)); if (t255183.none()) goto L255181; get(t255183, NM(2592), SITE(164262)); }); L255181: t255182; }))) {
return made(SHAPE(2485), {get(get(self, NM(3843), SITE(164263)), NM(2592), SITE(164264))});
}
return ((!truthy(get(self, NM(1849), SITE(164268))) || !truthy(get(self, NM(2386), SITE(164269)))) ? null : (truthy(get(self, NM(1595), SITE(164267))) ? ({ const Value t255184 = get(self, NM(1595), SITE(164265)); invoke(t255184, NM(1713), SITE(164266), nullptr, uint32_t(0)); }) : made(SHAPE(2382), {G.START_252})));
}
// function 155927
Value w18266(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_107967 = c.fn->held_()[0]; const Value i_107965 = c.fn->held_()[1];  Value g_107979 = c[0]; 
return ({ Value t256889 = (truthy(get(g_107979, NM(255), SITE(165983))) ? glue({TX(14213), get(g_107979, NM(255), SITE(165982)), TX(14214)}) : TX(2)); add(t256889, ({ const Value t256887 = ({ const Value t256885 = get(g_107979, NM(1508), SITE(165984)); ({ const Value t256886[] = {Value(function(w18267, "", 1, {best2_107967, i_107965, self}, 2))}; invoke(t256885, NM(16), SITE(165985), t256886, uint32_t(1)); }); }); ({ const Value t256888[] = {TX(2)}; invoke(t256887, NM(17), SITE(165986), t256888, uint32_t(1)); }); })); });
}
// tell 157869
Value w18424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108692 = c[0]; 
(void)({ const Value t258782 = get(self, NM(126), SITE(167794)); ({ const Value t258783[] = {l_108692}; invoke(t258782, NM(2343), SITE(167795), t258783, uint32_t(1)); }); });
return undefined;
}
// make 157927
Value w18434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108709 = c[0]; 
Value w_108710 = ({ const Value t258847 = get(self, NM(549), SITE(167856)); ({ const Value t258848[] = {n3_108709}; invoke(t258847, NM(554), SITE(167857), t258848, uint32_t(1)); }); }); Value c2_108711 = ({ const Value t258849 = G.COURSES_5282; ({ const Value t258850[] = {Value(function(w18435, "", 1, {w_108710}, 2))}; invoke(t258849, NM(208), SITE(167858), t258850, uint32_t(1)); }); });
if (!truthy(c2_108711)) {
return undefined;
}
Value rivals_108712 = get(w_108710, NM(2166), SITE(167859)); double id_108713 = ({ const double t258851 = (Jmod(num(get(self, NM(80), SITE(167860))), 200.0) + 1.0); set(self, NM(80), Value(t258851), SITE(167861)); t258851; }); Value slots_108714 = (truthy(double(i32(id_108713) & i32(1.0))) ? listed({rivals_108712, add(rivals_108712, Value(1.0))}) : listed({add(rivals_108712, Value(1.0)), rivals_108712})); Value link2_108715 = ({ const Value t258852[] = {made(SHAPE(2543), {({ const Value t258853[] = {n3_108709}; construct(G.Pipe_5284, t258853, uint32_t(1)); }), Value(true), Value(id_108713), Value(0.0)})}; construct(G.Link_5220, t258852, uint32_t(1)); });
(void)({ const Value t258854 = n3_108709; ({ const Value t258855[] = {Value(true)}; invoke(t258854, NM(695), SITE(167862), t258855, uint32_t(1)); }); });
(void)({ const Value t258856 = self; ({ const Value t258857[] = {Value(false)}; invoke(t258856, NM(1140), SITE(167863), t258857, uint32_t(1)); }); });
Value h4_108716 = ({ const Value t258858 = get(self, NM(60), SITE(167864)); ({ const Value t258859[] = {made(SHAPE(2544), {get(c2_108711, NM(80), SITE(167865)), rivals_108712, get(w_108710, NM(702), SITE(167866)), made(SHAPE(2545), {link2_108715, element(slots_108714, 0.0), listed({({ const Value t258860 = self; ({ const Value t258861[] = {n3_108709, element(slots_108714, 1.0)}; invoke(t258860, NM(2196), SITE(167867), t258861, uint32_t(2)); }); })})})})}; invoke(t258858, NM(3937), SITE(167868), t258859, uint32_t(1)); }); });
if (!truthy(h4_108716)) {
{
(void)({ const Value t258862 = n3_108709; ({ const Value t258863[] = {Value(false)}; invoke(t258862, NM(695), SITE(167869), t258863, uint32_t(1)); }); });
return ({ const Value t258864 = self; ({ const Value t258865[] = {Value(false)}; invoke(t258864, NM(2526), SITE(167870), t258865, uint32_t(1)); }); });
}
}
Value H7_108717 = ({ const Value t258866 = get(self, NM(60), SITE(167871)); invoke(t258866, NM(2529), SITE(167872), nullptr, uint32_t(0)); });
(void)({ const Value t258867 = self; ({ const Value t258868[] = {link2_108715}; invoke(t258867, NM(1285), SITE(167873), t258868, uint32_t(1)); }); });
(void)({ const Value t258869 = n3_108709; ({ const Value t258870[] = {listed({get(G.SAY4_5201, NM(3938), SITE(167874)), Value(id_108713), ({ const Value t258871 = G.COURSES_5282; ({ const Value t258872[] = {c2_108711}; invoke(t258871, NM(229), SITE(167875), t258872, uint32_t(1)); }); }), get(H7_108717, NM(492), SITE(167876)), Value(Jround((num(get(get(H7_108717, NM(1556), SITE(167877)), NM(2019), SITE(167878))) * 10000.0))), get(w_108710, NM(702), SITE(167879)), rivals_108712, element(slots_108714, 0.0), element(slots_108714, 1.0)})}; invoke(t258869, NM(2343), SITE(167880), t258870, uint32_t(1)); }); });
(void)({ const Value t258873 = get(H7_108717, NM(2589), SITE(167881)); ({ const Value t258874[] = {Value(function(w18436, "", 2, {n3_108709, Value(id_108713), H7_108717}, 2))}; invoke(t258873, NM(21), SITE(167882), t258874, uint32_t(1)); }); });
return undefined;
}
// choose 158130
Value w18459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_108763 = c[0]; 
bool mine7_108764 = (equal(v_108763, TX(14297)) || equal(v_108763, TX(14299)));
if (equal(get(self, NM(2526), SITE(168128)), v_108763)) {
return Value(true);
}
if (truthy(get(self, NM(2526), SITE(168129)))) {
(void)({ const Value t259091 = self; invoke(t259091, NM(101), SITE(168130), nullptr, uint32_t(0)); });
}
if ((!mine7_108764 || !truthy(call(G.net3_5174, undefined, nullptr, uint32_t(0))))) {
return Value(false);
}
(void)({ const Value t259092 = v_108763; set(self, NM(2526), t259092, SITE(168131)); t259092; });
(void)({ const Value t259093 = self; invoke(t259093, NM(1139), SITE(168132), nullptr, uint32_t(0)); });
return Value(true);
}
// function 159525
Value w18624(const Call& c) { (void)c;     Value e_109260 = c[0]; 
return Value((({ double t261221 = ({ double t261218 = ({ Value t261214 = ({ const Value t261210 = e_109260; ({ const Value t261211[] = {TX(265)}; invoke(t261210, NM(81), SITE(170260), t261211, uint32_t(1)); }); }); (num(t261214) * (truthy(({ const Value t261212 = e_109260; ({ const Value t261213[] = {TX(600)}; invoke(t261212, NM(81), SITE(170261), t261213, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t261218 * num(({ Value t261217 = ({ Value t261216 = ({ Value t261215 = get(e_109260, NM(426), SITE(170262)); add(t261215, get(e_109260, NM(4061), SITE(170263))); }); add(t261216, Value((0.3 * num(get(e_109260, NM(607), SITE(170264)))))); }); add(t261217, Value((0.12 * num(get(e_109260, NM(576), SITE(170265)))))); }))); }); (t261221 * num(({ const Value t261219 = e_109260; ({ const Value t261220[] = {Value(135.0), Value(205.0)}; invoke(t261219, NM(678), SITE(170266), t261220, uint32_t(2)); }); }))); }) * 0.7));
}
// function 159660
Value w18749(const Call& c) { Globals& G = *now_; (void)c;     Value e_109385 = c[0]; 
return Value((({ double t262153 = ({ double t262152 = ({ double t262149 = ({ Value t262147 = ({ Value t262145 = ({ const Value t262141 = e_109385; ({ const Value t262142[] = {Value(900.0)}; invoke(t262141, NM(450), SITE(170689), t262142, uint32_t(1)); }); }); add(t262145, Value((0.5 * num(({ const Value t262143 = e_109385; ({ const Value t262144[] = {TX(492)}; invoke(t262143, NM(81), SITE(170690), t262144, uint32_t(1)); }); }))))); }); (num(t262147) * num(({ const Value t262146[] = {e_109385, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_5325, undefined, t262146, uint32_t(4)); }))); }); (t262149 * num(({ const Value t262148[] = {get(e_109385, NM(490), SITE(170691)), Value(14.0), Value(19.0)}; call(G.up3_5322, undefined, t262148, uint32_t(3)); }))); }); (t262152 * num(((equal(get(e_109385, NM(104), SITE(170693)), TX(47)) || equal(get(e_109385, NM(104), SITE(170694)), TX(48))) ? Value(1.0) : ({ const Value t262150 = e_109385; ({ const Value t262151[] = {Value(125.0), Value(262.0)}; invoke(t262150, NM(678), SITE(170692), t262151, uint32_t(2)); }); })))); }); (t262153 * ((equal(get(e_109385, NM(2121), SITE(170695)), Value(6.0)) || equal(get(e_109385, NM(2121), SITE(170696)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 159673
Value w18762(const Call& c) { Globals& G = *now_; (void)c;     Value e_109398 = c[0]; 
return Value((({ Value t262257 = ({ const Value t262254[] = {e_109398, TX(13541), TX(12454)}; call(G.at16_5324, undefined, t262254, uint32_t(3)); }); (num(t262257) * num(({ const Value t262255 = e_109398; ({ const Value t262256[] = {Value(6.0), Value(14.0)}; invoke(t262255, NM(651), SITE(170737), t262256, uint32_t(2)); }); }))); }) * 0.4));
}
// function 159883
Value w18908(const Call& c) { (void)c;     Value e_109552 = c[0]; 
return Value((({ Value t263069 = ({ Value t263066 = get(e_109552, NM(607), SITE(171167)); add(t263066, get(e_109552, NM(426), SITE(171168))); }); (num(t263069) * num(({ const Value t263067 = e_109552; ({ const Value t263068[] = {TX(3653), TX(34), TX(628)}; invoke(t263067, NM(81), SITE(171169), t263068, uint32_t(3)); }); }))); }) * 0.9));
}
// function 159914
Value w18936(const Call& c) { (void)c;     Value e_109580 = c[0]; 
return Value(({ double t263269 = ({ Value t263266 = ({ const Value t263262 = e_109580; ({ const Value t263263[] = {TX(2238), TX(492), TX(14446)}; invoke(t263262, NM(81), SITE(171275), t263263, uint32_t(3)); }); }); (num(t263266) * num(({ const Value t263264 = e_109580; ({ const Value t263265[] = {Value((-3.0)), Value(2.0)}; invoke(t263264, NM(651), SITE(171276), t263265, uint32_t(2)); }); }))); }); (t263269 * num(add(Value(0.3), ({ const Value t263267 = e_109580; ({ const Value t263268[] = {Value(35.0), Value(230.0)}; invoke(t263267, NM(678), SITE(171277), t263268, uint32_t(2)); }); })))); }));
}
// db2 160569
Value w19049(const Call& c) { (void)c;     Value x_109939 = c[0]; 
return Value(Jpow(10.0, (num(x_109939) / 20.0)));
}
// set 160665
Value w19062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t264784 = c[0]; if (t264784.undef()) t264784 = Value(object()); const Value t264785 = t264784; needObject(t264785); Value music_109956 = get(t264785, NM(2541), SITE(172622)); Value world_109957 = get(t264785, NM(500), SITE(172623)); Value mic_109958 = get(t264785, NM(956), SITE(172624)); Value volume_109959 = get(t264785, NM(2539), SITE(172625)); 
if (!looseEqual(music_109956, null)) {
(void)({ const Value t264787 = ({ const Value t264786[] = {Value(num(music_109956)), Value(0.0), Value(2.0)}; call(G.lim5_5356, undefined, t264786, uint32_t(3)); }); set(self, NM(2541), t264787, SITE(172626)); t264787; });
}
if (!looseEqual(world_109957, null)) {
(void)({ const Value t264789 = ({ const Value t264788[] = {Value(num(world_109957)), Value(0.0), Value(1.6)}; call(G.lim5_5356, undefined, t264788, uint32_t(3)); }); set(self, NM(500), t264789, SITE(172627)); t264789; });
}
if (!looseEqual(volume_109959, null)) {
(void)({ const Value t264791 = ({ const Value t264790[] = {Value(num(volume_109959)), Value(0.0), Value(1.6)}; call(G.lim5_5356, undefined, t264790, uint32_t(3)); }); set(self, NM(2539), t264791, SITE(172628)); t264791; });
}
if (!looseEqual(mic_109958, null)) {
(void)({ const double t264792 = double(i32(num(mic_109958)) | i32(0.0)); set(self, NM(956), Value(t264792), SITE(172629)); t264792; });
}
if (!truthy(get(self, NM(2541), SITE(172630)))) {
(void)({ const Value t264793 = self; ({ const Value t264794[] = {Value(0.2)}; invoke(t264793, NM(4104), SITE(172631), t264794, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(500), SITE(172632)))) {
{
for (Walk t264795(({ Arr* t264796 = array(1); spread(t264796, get(self, NM(1474), SITE(172633))); Value{t264796}; })); t264795.next();) { Value v_109960 = t264795.now();
(void)({ const Value t264797 = self; ({ const Value t264798[] = {v_109960, Value(0.15)}; invoke(t264797, NM(1122), SITE(172634), t264798, uint32_t(2)); }); });
}
(void)({ const Value t264799 = Value(array()); set(self, NM(142), t264799, SITE(172635)); t264799; });
}
}
return undefined;
}
// function 161029
Value w19098(const Call& c) { (void)c;   const Value H7_110096 = c.fn->held_()[0]; const double few2_110100 = num(c.fn->held_()[1]);  Value k2_110115 = c[0]; 
return Value(equal(element(element(H7_110096, k2_110115), 0.0), Value(few2_110100)));
}
// PY 163789
double f19414(Value H8_111411, Value z_111412, Box* yh_111371, double up6_111387, double f3_111383, double dz_111384) { 
return ({ Value t269583 = yh_111371->v; (num(t269583) - ({ double t269582 = ((num(H8_111411) - up6_111387) * f3_111383); (t269582 / num(add(z_111412, Value(dz_111384)))); })); });
}
Value w19414(const Call& c) { (void)c; Box* yh_111371 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_111387 = num(c.fn->held_()[1]); const double f3_111383 = num(c.fn->held_()[2]); const double dz_111384 = num(c.fn->held_()[3]); return Value(f19414(c[0], c[1], yh_111371, up6_111387, f3_111383, dz_111384)); }
// white2 163789
Value f19415(Value q2_111413, Value cover3_111395, Value snow2_111396) { Globals& G = *now_; 
return (less(cover3_111395, Value(0.01), 1) ? ({ const Value t269584[] = {q2_111413, snow2_111396, Value((0.9 * num(cover3_111395)))}; call(G.mixc3_2555, undefined, t269584, uint32_t(3)); }) : q2_111413);
}
// function 163965
Value w19434(const Call& c) { (void)c;   const Value c2_111482 = c.fn->held_()[0]; const Value X_111491 = c.fn->held_()[1]; const Value y_111479 = c.fn->held_()[2]; const double m3_111490 = num(c.fn->held_()[3]); const Value box11_111483 = c.fn->held_()[4]; const Value s2_111487 = c.fn->held_()[5];  const Value t269894 = listOf(c[0]); Value a2_111568 = element(t269894, 0.0); Value h4_111569 = element(t269894, 1.0); Value i_111570 = c[1]; 
return (truthy(i_111570) ? ({ const Value t269895 = c2_111482; ({ const Value t269896[] = {f19424(a2_111568, box11_111483, s2_111487, m3_111490), Value((num(y_111479) - (num(h4_111569) * m3_111490)))}; invoke(t269895, NM(276), SITE(177109), t269896, uint32_t(2)); }); }) : ({ const Value t269897 = c2_111482; ({ const Value t269898[] = {f19424(a2_111568, box11_111483, s2_111487, m3_111490), Value((num(y_111479) - (num(h4_111569) * m3_111490)))}; invoke(t269897, NM(326), SITE(177110), t269898, uint32_t(2)); }); }));
}
// far6 164457
Value w19502(const Call& c) { Globals& G = *now_; (void)c;     Value m3_111965 = c[0]; 
return Value((num(m3_111965) / (truthy(call(G.mile_5432, undefined, nullptr, uint32_t(0))) ? 1609.344 : 1000.0)));
}
// ways 164965
Value w19538(const Call& c) { (void)c;     const Value t270894 = c[0]; needObject(t270894); Value n3_112100 = get(t270894, NM(126), SITE(177972)); Value hard_112101 = get(t270894, NM(203), SITE(177973)); 
return (!truthy(n3_112100) ? TX(14660) : glue({n3_112100, TX(67), (less(n3_112100, Value(1.0), 1) ? TX(14661) : TX(1234)), ((equal(hard_112101, null) || equal(hard_112101, ({ 0.0; undefined; }))) ? TX(2) : (truthy(hard_112101) ? glue({TX(2834), hard_112101, TX(14662)}) : TX(14663)))}));
}
// air 165763
Value w19597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112404 = c[0]; Value ours3_112405 = c[1]; 
Value P15_112406 = ({ const Value t271899 = self; Value t271898 = get(t271899, NM(876), SITE(178991)); if (!truthy(t271898)) { t271898 = construct(global(NM(679), SITE(178993)), nullptr, uint32_t(0)); set(t271899, NM(876), t271898, SITE(178992)); } t271898; }); Value out10_112407 = ({ const Value t271901 = self; Value t271900 = get(t271901, NM(1728), SITE(178994)); if (!truthy(t271900)) { t271900 = Value(array()); set(t271901, NM(1728), t271900, SITE(178995)); } t271900; });
(void)({ const double t271902 = 0.0; set(out10_112407, NM(82), Value(t271902), SITE(178996)); t271902; });

(void)f19598(TX(1083), get(ours3_112405, NM(83), SITE(178997)), TX(313), ours3_112405, P15_112406, dt_112404, out10_112407);
for (Walk t271903(get(self, NM(1508), SITE(178998))); t271903.next();) { Value o_112416 = t271903.now();
if (truthy(o_112416)) {
(void)({ Value t271906 = get(o_112416, NM(80), SITE(178999)); Value t271907 = get(o_112416, NM(152), SITE(179000)); Value t271908 = get(o_112416, NM(193), SITE(179001)); f19598(t271906, t271907, t271908, made(SHAPE(2704), {get(o_112416, NM(103), SITE(179002)), Value(({ Value t271904 = get(o_112416, NM(81), SITE(179003)); (num(t271904) * G.LANE_288); })), get(o_112416, NM(296), SITE(179004)), ({ const Value t271905 = get(o_112416, NM(1175), SITE(179005)); truthy(t271905) ? t271905 : Value(0.0); }), Value((less(get(o_112416, NM(2033), SITE(179007)), Value(30.0), 0) ? (1.0 - (num(get(o_112416, NM(2033), SITE(179006))) / 30.0)) : 0.0)), Value(equal(get(o_112416, NM(2360), SITE(179008)), TX(2935)))}), P15_112406, dt_112404, out10_112407); });
}
}
(void)({ const Value t271909 = out10_112407; set(get(self, NM(790), SITE(179009)), NM(756), t271909, SITE(179010)); t271909; });
return out10_112407;
}
// ask 165996
Value w19617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_112498 = get(self, NM(2526), SITE(179277));
Value a2_112499 = Value(0.0);
for (Keys t272185(W9_112498); t272185.next();) { Value k_112500 = t272185.now();
(void)(a2_112499 = ({ Value t272186 = a2_112499; add(t272186, element(W9_112498, k_112500)); }));
}
(void)(a2_112499 = ({ const Value t272187[] = {a2_112499, Value((-1.0)), Value(1.0)}; call(G.clamp31_5505, undefined, t272187, uint32_t(3)); }));
return ({ const Value t272188 = (truthy(get(get(self, NM(3843), SITE(179278)), NM(2629), SITE(179279))) ? a2_112499 : Value((-num(a2_112499)))); truthy(t272188) ? t272188 : Value(0.0); });
}
// end2 166849
Value w19689(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at19_112796 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_112797 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_112800 = c[0]; 
if (truthy(({ const Value t273471 = at19_112796->v; !truthy(t273471) ? t273471 : Value(({ Value t273470 = get(e_112800, NM(2564), SITE(180591)); equal(t273470, get(at19_112796->v, NM(80), SITE(180592))); })); }))) {
{
if ((!truthy(get(at19_112796->v, NM(1877), SITE(180593))) && (({ Value t273473 = ({ const Value t273472[] = {e_112800}; call(G.fingerTime_51, undefined, t273472, uint32_t(1)); }); (num(t273473) - num(get(at19_112796->v, NM(174), SITE(180594)))); }) < 300.0))) {
{
Value n3_112801 = ({ const Value t273474 = global(NM(218), SITE(180595)); invoke(t273474, NM(219), SITE(180596), nullptr, uint32_t(0)); });
if (((num(n3_112801) - num(tap_112797->v)) < 350.0)) {
{
(void)({ const double t273475 = Jmod(num(add(get(self, NM(395), SITE(180597)), Value(1.0))), 3.0); set(self, NM(395), Value(t273475), SITE(180598)); t273475; });
(void)(tap_112797->v = Value(0.0));
}
} else {
(void)(tap_112797->v = n3_112801);
}
}
}
(void)(at19_112796->v = null);
}
}
return undefined;
}
// thirsty 167419
Value w19740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112988 = c[0]; 
Value n3_112989 = ({ const Value t274347 = get(self, NM(500), SITE(181676)); ({ const Value t274348[] = {add(get(self, NM(1911), SITE(181677)), Value(200.0)), TX(54)}; invoke(t274347, NM(682), SITE(181678), t274348, uint32_t(2)); }); }); Value G_2_112990 = ({ const Value t274349 = get(self, NM(3849), SITE(181679)); invoke(t274349, NM(4190), SITE(181680), nullptr, uint32_t(0)); }); Value dry6_112991 = ({ Value t274351; t274351 = ({ const Value t274352 = get(G_2_112990, NM(2537), SITE(181681)); if (t274352.none()) goto L274350; get(t274352, NM(710), SITE(181682)); }); L274350: t274351; });
if (truthy(n3_112989)) {
{
double far8_112992 = ({ Value t274353 = get(n3_112989, NM(103), SITE(181683)); (num(t274353) - num(get(self, NM(1911), SITE(181684)))); });
if ((less(get(G_2_112990, NM(2616), SITE(181685)), Value(50.0), 1) && (far8_112992 < (num(get(G_2_112990, NM(2616), SITE(181686))) * 600.0)))) {
return null;
}
if ((!(({ Value t274354 = get(self, NM(502), SITE(181687)); (num(t274354) - num(get(self, NM(4230), SITE(181688)))); }) < 60.0) || ((far8_112992 < 1500.0) && less(get(self, NM(4231), SITE(181689)), Value(1500.0), 1)))) {
(void)({ const Value t274355 = get(self, NM(502), SITE(181690)); set(self, NM(4230), t274355, SITE(181691)); t274355; });
}
(void)({ const double t274356 = far8_112992; set(self, NM(4231), Value(t274356), SITE(181692)); t274356; });
if ((({ Value t274357 = get(self, NM(502), SITE(181693)); (num(t274357) - num(get(self, NM(4230), SITE(181694)))); }) > 8.0)) {
return null;
}
}
}
return (truthy(n3_112989) ? listed({(truthy(dry6_112991) ? glue({TX(14737), ({ const Value t274358[] = {Value(({ Value t274359 = get(n3_112989, NM(103), SITE(181695)); (num(t274359) - num(get(self, NM(1911), SITE(181696)))); }))}; call(d_112988, undefined, t274358, uint32_t(1)); })}) : glue({TX(14738), ({ const Value t274360[] = {Value(({ Value t274361 = get(n3_112989, NM(103), SITE(181697)); (num(t274361) - num(get(self, NM(1911), SITE(181698)))); }))}; call(d_112988, undefined, t274360, uint32_t(1)); })})), (truthy(dry6_112991) ? TX(5301) : TX(2))}) : null);
}
// function 167933
Value w19806(const Call& c) { (void)c;   const Value x_113094 = c.fn->held_()[0];  Value s2_113344 = c[0]; Value q2_113345 = c[1]; 
return add(s2_113344, f19802(q2_113345, x_113094));
}
// step 168125
Value w19820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_113383 = c[0]; Value now4_113384 = c[1]; 
double dt_113385 = (truthy(get(self, NM(174), SITE(183126))) ? Jmin(0.2, ((num(now4_113384) - num(get(self, NM(174), SITE(183125)))) / 1000.0)) : 0.0);
(void)({ const Value t275593 = now4_113384; set(self, NM(174), t275593, SITE(183127)); t275593; });

if (equal(get(self, NM(58), SITE(183128)), null)) {
{
(void)({ const double t275594 = f19821(raw_113383); set(self, NM(58), Value(t275594), SITE(183129)); t275594; });
(void)({ const Value t275595 = raw_113383; set(self, NM(296), t275595, SITE(183130)); t275595; });
}
}
(void)({ const Value t275596 = self; const Value t275598 = get(t275596, NM(296), SITE(183131)); const Value t275599 = add(t275598, Value(((num(raw_113383) - num(get(self, NM(296), SITE(183132)))) * (1.0 - std::exp(((-dt_113385) / 0.05)))))); set(t275596, NM(296), t275599, SITE(183133)); t275599; });
double d_113387 = ({ Value t275600 = get(self, NM(296), SITE(183134)); (num(t275600) - num(get(self, NM(58), SITE(183135)))); });
(void)({ const double t275601 = d_113387; set(self, NM(2640), Value(t275601), SITE(183136)); t275601; });
if ((std::fabs(d_113387) < G.BACK7_5558)) {
{
(void)({ const double t275602 = 0.0; set(self, NM(143), Value(t275602), SITE(183137)); t275602; });
(void)({ const double t275603 = f19821(add(get(self, NM(58), SITE(183138)), Value((d_113387 * (1.0 - std::exp(((-dt_113385) / 6.0))))))); set(self, NM(58), Value(t275603), SITE(183139)); t275603; });
}
}
if ((!truthy(get(self, NM(143), SITE(183140))) && (std::fabs(d_113387) > G.OUT5_5557))) {
{
(void)({ const double t275604 = Jsign(d_113387); set(self, NM(143), Value(t275604), SITE(183141)); t275604; });
if (truthy(({ const Value t275605 = self; invoke(t275605, NM(1306), SITE(183142), nullptr, uint32_t(0)); }))) {
(void)({ const Value t275606 = self; ({ const Value t275607[] = {get(self, NM(143), SITE(183143))}; invoke(t275606, NM(2613), SITE(183144), t275607, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 168504
Value w19864(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_113575 = c[0]; Value i_113576 = c[1]; 
return ({ const Value t276019 = get(u_113575, NM(18), SITE(183475)); ({ const Value t276020[] = {TX(2612), Value(equal(i_113576, get(self, NM(2125), SITE(183476))))}; invoke(t276019, NM(19), SITE(183477), t276020, uint32_t(2)); }); });
}
// hints 168639
Value w19881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_113618 = ({ const Value t276185 = get(self, NM(171), SITE(183647)); invoke(t276185, NM(969), SITE(183648), nullptr, uint32_t(0)); }); Value s2_113619 = (truthy(p_113618) ? ({ const Value t276186 = listed({get(p_113618, NM(2161), SITE(183649)), get(p_113618, NM(1283), SITE(183650)), get(p_113618, NM(76), SITE(183651))}); invoke(t276186, NM(17), SITE(183652), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_113619, get(self, NM(4256), SITE(183653)))) {
return undefined;
}
(void)({ const Value t276187 = s2_113619; set(self, NM(4256), t276187, SITE(183654)); t276187; });
Value n3_113620 = ({ const Value t276188 = get(self, NM(605), SITE(183655)); ({ const Value t276189[] = {TX(14809)}; invoke(t276188, NM(2575), SITE(183656), t276189, uint32_t(1)); }); }); Value k_113621 = ({ const Value t276190 = get(self, NM(605), SITE(183657)); ({ const Value t276191[] = {TX(14808)}; invoke(t276190, NM(2575), SITE(183658), t276191, uint32_t(1)); }); });
(void)({ Value t276193 = get(n3_113620, NM(105), SITE(183660)); ({ const Value t276192 = (truthy(p_113618) ? get(p_113618, NM(2161), SITE(183659)) : TX(2)); set(t276193, NM(969), t276192, SITE(183661)); t276192; }); });
(void)({ Value t276195 = get(k_113621, NM(105), SITE(183663)); ({ const Value t276194 = (truthy(p_113618) ? get(p_113618, NM(76), SITE(183662)) : TX(2)); set(t276195, NM(969), t276194, SITE(183664)); t276194; }); });
for (Walk t276196(listed({n3_113620, k_113621})); t276196.next();) { Value b_113623 = t276196.now();
(void)({ const Value t276197 = get(b_113623, NM(18), SITE(183665)); ({ const Value t276198[] = {TX(14091), Value(!!truthy(p_113618))}; invoke(t276197, NM(19), SITE(183666), t276198, uint32_t(2)); }); });
}
Value w_113622 = ({ const Value t276199 = p_113618; truthy(t276199) ? t276199 : made(SHAPE(2769), {TX(14839), TX(14840), TX(14841), TX(14842), TX(14843)}); });
(void)({ Value t276203 = ({ const Value t276200 = get(self, NM(605), SITE(183672)); ({ const Value t276201[] = {TX(14850)}; invoke(t276200, NM(2575), SITE(183673), t276201, uint32_t(1)); }); }); ({ const Value t276202 = glue({(truthy(p_113618) ? TX(14844) : TX(14845)), TX(67), get(w_113622, NM(2026), SITE(183667)), TX(14846), get(w_113622, NM(392), SITE(183668)), TX(14847), get(w_113622, NM(145), SITE(183669)), TX(3817), get(w_113622, NM(993), SITE(183670)), TX(14848), get(w_113622, NM(2611), SITE(183671)), TX(14849)}); set(t276203, NM(109), t276202, SITE(183674)); t276202; }); });
return undefined;
}
// clutch2 168962
Value w19901(const Call& c) { (void)c;     Value v_113784 = c[0]; 
return Value((less(v_113784, Value(0.2), 0) ? (num(v_113784) * 2.25) : (less(v_113784, Value(0.85), 0) ? (0.45 + (((num(v_113784) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_113784) - 0.85) / 0.75)))));
}
// sec4 171066
Value w20033(const Call& c) { (void)c;     Value v_114328 = c[0]; 
return ({ const Value t278432 = v_114328; ({ const Value t278433[] = {Value(2.0)}; invoke(t278432, NM(437), SITE(185966), t278433, uint32_t(1)); }); });
}
// log 171130
Value w20052(const Call& c) { (void)c;     Value x_114348 = c[0]; Value k_114349 = c[1]; 
return (equal(k_114349, TX(4246)) ? TX(14977) : TX(14978));
}
// act 171433
Value w20145(const Call& c) { (void)c;     Value x_114431 = c[0]; 
(void)({ const double t278488 = 1.0; set(get(x_114431, NM(116), SITE(186072)), NM(2215), Value(t278488), SITE(186073)); t278488; });
return undefined;
}
// ask 171513
Value w20175(const Call& c) { (void)c;      
return listed({TX(15434), listed({listed({TX(15435), TX(15436), TX(15437)}), listed({TX(3556), TX(15438), TX(15168)})})});
}
// then 171540
Value w20184(const Call& c) { Globals& G = *now_; (void)c;     Value x_114460 = c[0]; Value k_114461 = c[1]; 
return (equal(k_114461, TX(3991)) ? listed({listed({TX(2678), TX(15474), TX(3502)}), listed({TX(2), TX(15475)}), listed({TX(2), TX(15476)}), listed({TX(2678), TX(15477), TX(15478)})}) : (equal(k_114461, TX(15469)) ? listed({listed({TX(2), TX(15479)}), listed({TX(2678), TX(15480), TX(15478)}), listed({TX(248), TX(3244)}), listed({TX(2), TX(15481)}), listed({TX(2), glue({TX(15482), G.FOOT4_5661, TX(15483)})})}) : listed({listed({TX(2678), TX(15484), TX(15039)}), listed({TX(248), TX(628)}), listed({TX(2), TX(15485), TX(15486)})})));
}
// function 171969
Value w20313(const Call& c) { (void)c;     Value x_114593 = c[0]; 
return Value((less(get(x_114593, NM(126), SITE(186342)), Value(2.0), 1) && less(get(x_114593, NM(126), SITE(186343)), Value(18.0), 0)));
}
// odoCurve 172761
Value w20390(const Call& c) { Globals& G = *now_; (void)c;     Value i_114726 = c[0]; Value km_114727 = c[1]; 
Value c2_114728 = element(G.CARS6_5718, i_114726); double f3_114729 = (less(get(c2_114728, NM(678), SITE(186453)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_114729 + ((1.0 - f3_114729) * std::exp(({ double t278801 = (-num(km_114727)); (t278801 / num(({ const Value t278800 = ({ Value t278799 = made(SHAPE(2812), {Value(900000.0), Value(40000.0)}); element(t278799, get(c2_114728, NM(83), SITE(186454))); }); truthy(t278800) ? t278800 : Value(100000.0); }))); })))));
}
// rounds 173320
Value w20497(const Call& c) { (void)c;     Value s2_114922 = c[0]; Value t279182 = c[1]; if (t279182.undef()) t279182 = Value(8.0); Value n3_114923 = t279182; 
return made(SHAPE(2820), {TX(3500), n3_114923, glue({TX(15947), n3_114923, TX(15948)})});
}
// ok 173392
Value w20524(const Call& c) { (void)c;     Value s2_114953 = c[0]; 
return lengthOf(get(s2_114953, NM(1508), SITE(186765)), SITE(186766));
}
// title 173392
Value w20525(const Call& c) { (void)c;     Value r4_114954 = c[0]; 
return glue({get(r4_114954, NM(126), SITE(186767)), TX(15965)});
}
// text 173404
Value w20560(const Call& c) { (void)c;      
return TX(15990);
}
// title 173408
Value w20579(const Call& c) { (void)c;      
return TX(16001);
}
// function 173550
Value w20599(const Call& c) { Globals& G = *now_; (void)c;     Value x_115016 = c[0]; 
return Value(equal(get(({ Value t279351 = G.FAULTS_5740; element(t279351, get(x_115016, NM(116), SITE(186865))); }), NM(1869), SITE(186866)), TX(3178)));
}
// stage 174255
Value w20679(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115263 = c[0]; Value v_115264 = c[1]; 
Value e_115265 = get(s2_115263, NM(2240), SITE(187675));
(void)({ const Value t280441[] = {({ const Value t280442 = e_115265; !truthy(t280442) ? t280442 : Value(equal(get(e_115265, NM(1912), SITE(187676)), TX(3637))); }), TX(16047)}; call(G.need2_5894, undefined, t280441, uint32_t(2)); });
if (truthy(({ const bool t280443 = !looseEqual(v_115264, null); !t280443 ? Value(t280443) : get(e_115265, NM(2290), SITE(187677)); }))) {
(void)({ const Value t280444 = G.A2_5898; ({ const Value t280445[] = {s2_115263, v_115264}; invoke(t280444, NM(2291), SITE(187678), t280445, uint32_t(2)); }); });
}
(void)({ const Value t280446 = TX(3355); set(e_115265, NM(1221), t280446, SITE(187679)); t280446; });
(void)({ const Value t280447 = TX(965); set(e_115265, NM(1912), t280447, SITE(187680)); t280447; });
return undefined;
}
// function 175562
Value w20803(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115533 = c[0]; 
return ({ const Value t281317[] = {q2_115533}; call(G.sec5_5709, undefined, t281317, uint32_t(1)); });
}
// function 175797
Value w20949(const Call& c) { (void)c;   const Value S44_115790 = c.fn->held_()[0];  Value k_115792 = c[0]; 
return listed({k_115792, element(get(S44_115790, NM(2537), SITE(189612)), k_115792)});
}
// wayTick 175816
Value w20955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115806 = c[0]; Value t_115807 = c[1]; 
Value N8_115808 = ({ Value t282339; t282339 = ({ const Value t282341 = get(({ const Value t282340 = get(self, NM(3849), SITE(189656)); invoke(t282340, NM(3843), SITE(189657), nullptr, uint32_t(0)); }), NM(2529), SITE(189658)); if (t282341.none()) goto L282338; get(t282341, NM(219), SITE(189659)); }); L282338: t282339; });
if (truthy(({ const bool t282342 = !truthy(N8_115808); t282342 ? Value(t282342) : get(r4_115806, NM(2236), SITE(189660)); }))) {
return undefined;
}
if ((equal(get(N8_115808, NM(1912), SITE(189661)), TX(2896)) || equal(get(N8_115808, NM(1912), SITE(189662)), TX(2895)))) {
{
if (!truthy(get(r4_115806, NM(3182), SITE(189663)))) {
{
(void)({ const bool t282343 = true; set(r4_115806, NM(3182), Value(t282343), SITE(189664)); t282343; });
(void)({ Value t282345; t282345 = ({ const Value t282346 = r4_115806; const Value t282347 = get(t282346, NM(3056), SITE(189665)); if (t282347.none()) goto L282344; call(t282347, t282346, nullptr, uint32_t(0)); }); L282344: t282345; });
}
}
if (equal(get(N8_115808, NM(1912), SITE(189666)), TX(2896))) {
(void)({ const double t282350 = ({ Value t282349 = get(r4_115806, NM(476), SITE(189667)); Jmin(num(t282349), num(({ const Value t282348 = get(self, NM(3849), SITE(189668)); invoke(t282348, NM(4336), SITE(189669), nullptr, uint32_t(0)); }))); }); set(r4_115806, NM(476), Value(t282350), SITE(189670)); t282350; });
}
}
}
if (truthy(({ const Value t282353 = get(N8_115808, NM(2072), SITE(189671)); !truthy(t282353) ? t282353 : ({ const bool t282352 = !truthy(get(r4_115806, NM(1308), SITE(189672))); t282352 ? Value(t282352) : ({ const Value t282351 = get(get(N8_115808, NM(2072), SITE(189673)), NM(2365), SITE(189674)); !truthy(t282351) ? t282351 : Value(!truthy(get(r4_115806, NM(2365), SITE(189675)))); }); }); }))) {
{
(void)({ const bool t282354 = true; set(r4_115806, NM(1308), Value(t282354), SITE(189676)); t282354; });
(void)({ const bool t282355 = !!truthy(get(get(N8_115808, NM(2072), SITE(189677)), NM(2365), SITE(189678))); set(r4_115806, NM(2365), Value(t282355), SITE(189679)); t282355; });
(void)({ Value t282357; t282357 = ({ const Value t282358 = r4_115806; const Value t282359 = get(t282358, NM(1567), SITE(189680)); if (t282359.none()) goto L282356; ({ const Value t282360[] = {({ const Value t282361 = self; ({ const Value t282362[] = {r4_115806, t_115807}; invoke(t282361, NM(4337), SITE(189681), t282362, uint32_t(2)); }); })}; call(t282359, t282358, t282360, uint32_t(1)); }); }); L282356: t282357; });
}
}
return undefined;
}
// function 176687
Value w21027(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115978 = c.fn->held_()[0]; const Value B14_115980 = c.fn->held_()[1]; const Value on14_115979 = c.fn->held_()[2];  Value m3_115981 = c[0]; Value n3_115982 = c[1]; 
return ({ const Value t282909 = get(c2_115978, NM(124), SITE(190387)); ({ const Value t282910[] = {({ const Value t282911 = c2_115978; ({ const Value t282912[] = {m3_115981}; invoke(t282911, NM(477), SITE(190388), t282912, uint32_t(1)); }); }), Value((num(B14_115980) - ({ double t282913 = (G.HIGH7_6000 - 0.34); (t282913 * num(get(get(c2_115978, NM(789), SITE(190389)), NM(152), SITE(190390)))); }))), Value(function(w21028, "", 1, {on14_115979, n3_115982}, 2))}; invoke(t282909, NM(81), SITE(190391), t282910, uint32_t(3)); }); });
}
// function 176720
Value w21034(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116003 = c.fn->held_()[0];  Value p_116004 = c[0]; 
(void)({ const Value t282968[] = {p_116004, ({ Obj* t282969 = object(4); t282969->put(NM(174), get(c2_116003, NM(174), SITE(190444))); t282969->put(NM(1961), ({ const Value t282970 = get(get(c2_116003, NM(103), SITE(190445)), NM(1961), SITE(190446)); !t282970.none() ? t282970 : Value(0.75); })); t282969->put(NM(442), get(get(c2_116003, NM(103), SITE(190447)), NM(4348), SITE(190448))); copyInto(t282969, ({ const Value t282971 = get(get(c2_116003, NM(103), SITE(190449)), NM(680), SITE(190450)); truthy(t282971) ? t282971 : Value(object()); })); Value{t282969}; })}; call(G.television_2445, undefined, t282968, uint32_t(2)); });
if (!truthy(get(get(c2_116003, NM(103), SITE(190451)), NM(4348), SITE(190452)))) {
(void)({ const Value t282972 = p_116004; ({ const Value t282973[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t282974 = (0.05 * std::sin((num(get(c2_116003, NM(174), SITE(190453))) * 9.0))); (t282974 * std::sin((num(get(c2_116003, NM(174), SITE(190454))) * 5.3))); })))}; invoke(t282972, NM(524), SITE(190455), t282973, uint32_t(5)); }); });
}
return undefined;
}
// board8 177418
Value w21171(const Call& c) { (void)c;     Value x_116294 = c[0]; Value t283660 = c[1]; if (t283660.undef()) t283660 = Value(1.0); Value d_116295 = t283660; 
return Value(function(w21172, "", 1, {x_116294, d_116295}, 2));
}
// function 178527
Value w21311(const Call& c) { (void)c;     Value p2_116689 = c[0]; 
(void)({ const Value t284668 = p2_116689; ({ const Value t284669[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4310)}; invoke(t284668, NM(61), SITE(191836), t284669, uint32_t(5)); }); });
(void)({ const Value t284670 = p2_116689; ({ const Value t284671[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4311), Value(0.0)}; invoke(t284670, NM(124), SITE(191837), t284671, uint32_t(3)); }); });
return undefined;
}
// function 179759
Value w21465(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116968 = c.fn->held_()[0];  Value p_116969 = c[0]; 
return ({ const Value t285522[] = {p_116969, Value(0.92), Value(0.72), get(c2_116968, NM(103), SITE(192438)), get(c2_116968, NM(174), SITE(192439))}; call(G.outside4_6173, undefined, t285522, uint32_t(5)); });
}
// function 179848
Value w21493(const Call& c) { (void)c;   const Value c2_117025 = c.fn->held_()[0];  Value p_117027 = c[0]; 
{ double n3_117030 = 1.0;
for (; (n3_117030 < 5.0); (n3_117030 = (n3_117030 + 1.0))) {
(void)({ const Value t285672 = p_117027; ({ const Value t285673[] = {listed({listed({Value(((-n3_117030) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_117030) * 0.055))})}), TX(17083), Value(0.003)}; invoke(t285672, NM(117), SITE(192603), t285673, uint32_t(3)); }); });
} }
double u_117028 = (0.5 + (0.5 * std::sin((num(get(c2_117025, NM(174), SITE(192604))) * 0.31)))); double y_117029 = ((-0.06) - (0.24 * u_117028));
(void)({ const Value t285674 = p_117027; ({ const Value t285675[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_117029)})}), TX(17084), Value(0.003)}; invoke(t285674, NM(117), SITE(192605), t285675, uint32_t(3)); }); });
(void)({ const Value t285676 = p_117027; ({ const Value t285677[] = {Value((-0.02)), Value(y_117029), Value(0.011), TX(17085), Value(0.0)}; invoke(t285676, NM(171), SITE(192606), t285677, uint32_t(5)); }); });
for (Walk t285678(listed({Value((-1.0)), Value(1.0)})); t285678.next();) { Value d_117031 = t285678.now();
{ double n3_117032 = 0.0;
for (; (n3_117032 < 3.0); (n3_117032 = (n3_117032 + 1.0))) {
(void)({ const Value t285680 = p_117027; ({ const Value t285681[] = {listed({listed({Value((-0.02)), Value(y_117029)}), listed({Value(((-0.02) + (num(d_117031) * 0.018))), Value(((y_117029 + 0.01) - (n3_117032 * 0.009)))})}), TX(17085), Value(0.003)}; invoke(t285680, NM(117), SITE(192607), t285681, uint32_t(3)); }); });
} }
}
return undefined;
}
// rest4 179961
Value w21498(const Call& c) { (void)c;      
return Value(0.0);
}
// at 180047
Value w21523(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117111 = c.fn->held_()[0]; const Value t0_117112 = c.fn->held_()[1]; const Value x_117110 = c.fn->held_()[2];  Value t_117113 = c[0]; 
return made(SHAPE(2942), {({ const Value t285917 = w_117111; ({ const Value t285918[] = {t_117113}; invoke(t285917, NM(81), SITE(192777), t285918, uint32_t(1)); }); }), (truthy(({ const Value t285919[] = {t_117113, Value(0.5), add(t0_117112, Value(11.0))}; call(G.on6_6146, undefined, t285919, uint32_t(3)); })) ? listed({Value(function(w21524, "", 1, {x_117110}, 2))}) : Value(array()))});
}
// function 180118
Value w21552(const Call& c) { (void)c;      
return Value(1.0);
}
// still 180527
Value w21608(const Call& c) { Globals& G = *now_; (void)c;     Value x_117321 = c[0]; Value V5_117322 = c[1]; Value P15_117323 = c[2]; Value s2_117324 = c[3]; 
const Value t286564 = V5_117322; needObject(t286564); Value k_117325 = get(t286564, NM(152), SITE(193170)); Value X_117326 = get(t286564, NM(477), SITE(193171)); Value g_117327 = get(t286564, NM(8), SITE(193172)); Value w_117328 = get(t286564, NM(4), SITE(193173)); Value h4_117329 = get(t286564, NM(140), SITE(193174)); Value B14_117330 = get(V5_117322, NM(481), SITE(193175)); Value R6_117331 = ({ const Value t286565[] = {Value(41.0)}; call(G.rng6_6195, undefined, t286565, uint32_t(1)); }); Value p_117332 = ({ const Value t286566[] = {x_117321, k_117325}; construct(G.Pen2_2405, t286566, uint32_t(2)); }); double L5_117333 = (num(w_117328) / num(k_117325));
Value G22_117334 = ({ const Value t286567 = x_117321; ({ const Value t286568[] = {Value(0.0), Value(0.0), Value(0.0), B14_117330}; invoke(t286567, NM(301), SITE(193176), t286568, uint32_t(4)); }); });
(void)({ const Value t286569 = G22_117334; ({ const Value t286570[] = {Value(0.0), TX(17181)}; invoke(t286569, NM(45), SITE(193177), t286570, uint32_t(2)); }); });
(void)({ const Value t286571 = G22_117334; ({ const Value t286572[] = {Value(1.0), TX(17182)}; invoke(t286571, NM(45), SITE(193178), t286572, uint32_t(2)); }); });
(void)({ const Value t286573 = G22_117334; set(x_117321, NM(27), t286573, SITE(193179)); t286573; });
(void)({ const Value t286574 = x_117321; ({ const Value t286575[] = {Value(0.0), Value(0.0), w_117328, B14_117330}; invoke(t286574, NM(46), SITE(193180), t286575, uint32_t(4)); }); });
{ double n3_117335 = 0.0;
for (; (n3_117335 < 60.0); (n3_117335 = (n3_117335 + 1.0))) {
{
(void)({ const Value t286577 = glue({TX(4083), Value((0.7 * num(call(R6_117331, undefined, nullptr, uint32_t(0))))), TX(22)}); set(x_117321, NM(27), t286577, SITE(193181)); t286577; });
(void)({ const Value t286578 = x_117321; ({ const Value t286579[] = {Value((num(call(R6_117331, undefined, nullptr, uint32_t(0))) * num(w_117328))), Value(((num(call(R6_117331, undefined, nullptr, uint32_t(0))) * num(B14_117330)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t286578, NM(46), SITE(193182), t286579, uint32_t(4)); }); });
}
} }
(void)({ const Value t286580 = p_117332; ({ const Value t286581[] = {({ const Value t286582[] = {add(get(P15_117323, NM(186), SITE(193183)), Value(2.6))}; call(X_117326, undefined, t286582, uint32_t(1)); }), Value(Jmax(26.0, (num(B14_117330) - (3.6 * num(k_117325))))), Value(function(w21609, "", 1, {}, 2))}; invoke(t286580, NM(81), SITE(193184), t286581, uint32_t(3)); }); });
(void)({ const Value t286583 = p_117332; ({ const Value t286584[] = {Value(0.0), B14_117330, Value(function(w21610, "", 1, {Value(L5_117333), R6_117331}, 2))}; invoke(t286583, NM(81), SITE(193185), t286584, uint32_t(3)); }); });
(void)(G22_117334 = ({ const Value t286585 = x_117321; ({ const Value t286586[] = {Value(0.0), B14_117330, Value(0.0), h4_117329}; invoke(t286585, NM(301), SITE(193186), t286586, uint32_t(4)); }); }));
(void)({ const Value t286587 = G22_117334; ({ const Value t286588[] = {Value(0.0), TX(17183)}; invoke(t286587, NM(45), SITE(193187), t286588, uint32_t(2)); }); });
(void)({ const Value t286589 = G22_117334; ({ const Value t286590[] = {Value(1.0), TX(4742)}; invoke(t286589, NM(45), SITE(193188), t286590, uint32_t(2)); }); });
(void)({ const Value t286591 = G22_117334; set(x_117321, NM(27), t286591, SITE(193189)); t286591; });
(void)({ const Value t286592 = x_117321; ({ const Value t286593[] = {Value(0.0), B14_117330, w_117328, Value((num(h4_117329) - num(B14_117330)))}; invoke(t286592, NM(46), SITE(193190), t286593, uint32_t(4)); }); });
{ double n3_117342 = 0.0;
for (; (n3_117342 < (L5_117333 * 30.0)); (n3_117342 = (n3_117342 + 1.0))) {
{
double a2_117343 = (num(call(R6_117331, undefined, nullptr, uint32_t(0))) * num(w_117328)); Value b_117344 = add(B14_117330, Value(({ Value t286595 = call(R6_117331, undefined, nullptr, uint32_t(0)); (num(t286595) * (num(h4_117329) - num(B14_117330))); })));
(void)({ const Value t286596 = (less(call(R6_117331, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4743) : TX(17184)); set(x_117321, NM(289), t286596, SITE(193191)); t286596; });
(void)({ const double t286597 = 1.2; set(x_117321, NM(290), Value(t286597), SITE(193192)); t286597; });
(void)({ const Value t286598 = x_117321; invoke(t286598, NM(119), SITE(193193), nullptr, uint32_t(0)); });
(void)({ const Value t286599 = x_117321; ({ const Value t286600[] = {Value(a2_117343), b_117344}; invoke(t286599, NM(326), SITE(193194), t286600, uint32_t(2)); }); });
(void)({ const Value t286601 = x_117321; ({ const Value t286602[] = {Value((a2_117343 + ((num(call(R6_117331, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_117344) - (0.12 * num(k_117325))))}; invoke(t286601, NM(276), SITE(193195), t286602, uint32_t(2)); }); });
(void)({ const Value t286603 = x_117321; invoke(t286603, NM(291), SITE(193196), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 180855
Value w21670(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117487 = c[0]; 
(void)({ const Value t286953 = p3_117487; ({ const Value t286954[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1841), Value(0.016)}; invoke(t286953, NM(117), SITE(193386), t286954, uint32_t(3)); }); });
(void)({ const Value t286955 = p3_117487; ({ const Value t286956[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1864), Value(0.009)}; invoke(t286955, NM(117), SITE(193387), t286956, uint32_t(3)); }); });
(void)({ const Value t286957 = p3_117487; ({ const Value t286958[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1864), Value(0.0)}; invoke(t286957, NM(61), SITE(193388), t286958, uint32_t(6)); }); });
(void)({ const Value t286959 = p3_117487; ({ const Value t286960[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(17103), G.INK14_6192, Value(0.012)}; invoke(t286959, NM(61), SITE(193389), t286960, uint32_t(7)); }); });
(void)({ const Value t286961 = p3_117487; ({ const Value t286962[] = {TX(17), Value((-0.05)), Value((-0.009)), Value(0.022), TX(6282)}; invoke(t286961, NM(174), SITE(193390), t286962, uint32_t(5)); }); });
return undefined;
}
// function 184184
Value w22096(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_118668 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_118669 = c[0]; 
(void)({ const Value t290367 = p2_118669; ({ const Value t290368[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t290369 = listed({TX(4447), TX(1834), TX(4448), TX(4161)}); element(t290369, n3_118668->v); }), G.INK15_6336, Value(0.01)}; invoke(t290367, NM(61), SITE(196524), t290368, uint32_t(7)); }); });
(void)({ const Value t290370 = p2_118669; ({ const Value t290371[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4425), Value(0.0)}; invoke(t290370, NM(61), SITE(196525), t290371, uint32_t(6)); }); });
return undefined;
}
// function 184563
Value w22151(const Call& c) { Globals& G = *now_; (void)c;   const double w_118803 = num(c.fn->held_()[0]); const double l_118802 = num(c.fn->held_()[1]);  Value p3_118804 = c[0]; 
return ({ const Value t290615 = p3_118804; ({ const Value t290616[] = {Value(0.0), Value(((-w_118803) / 2.0)), Value(l_118802), Value(w_118803), TX(4449), G.INK16_6362, Value((w_118803 / 2.0))}; invoke(t290615, NM(61), SITE(196691), t290616, uint32_t(7)); }); });
}
// raced2 184579
Value w22153(const Call& c) { (void)c;     Value d_118812 = c[0]; Value play_118813 = c[1]; 
return Value(function(w22154, "", 1, {play_118813, d_118812}, 2));
}
// play 184596
Value w22165(const Call& c) { (void)c;   const Value d_118834 = c.fn->held_()[0];  Value c2_118835 = c[0]; 
return f6737(c2_118835, d_118834);
}
// function 185218
Value w22250(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_119178 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_119179 = c[0]; 
Value A3_119180 = ({ Value t291483 = G.ART2_708; element(t291483, get(q2_119179, NM(495), SITE(197221))); }); double x_119181 = ({ Value t291484 = a2_119178->v; (num(t291484) - num(get(A3_119180, NM(394), SITE(197222)))); }); Value m3_119182 = ({ Value t291485 = a2_119178->v; add(t291485, Value((num(lengthOf(A3_119180, SITE(197223))) / 2.0))); });
(void)(a2_119178->v = ({ Value t291486 = a2_119178->v; add(t291486, add(lengthOf(A3_119180, SITE(197224)), Value(1.05))); }));
return ({ Obj* t291487 = object(4); copyInto(t291487, q2_119179); t291487->put(NM(7), Value(x_119181)); t291487->put(NM(302), m3_119182); t291487->put(NM(1502), A3_119180); Value{t291487}; });
}
// box 185227
Value w22253(const Call& c) { Globals& G = *now_; (void)c;     Value v_119185 = c[0]; Value d_119186 = c[1]; 
Value l_119187 = ({ const Value t291496 = G.lot3_6430; ({ const Value t291497[] = {made(SHAPE(1649), {d_119186})}; invoke(t291496, NM(1022), SITE(197234), t291497, uint32_t(1)); }); }); Value e_119188 = ({ const Value t291498 = G.lot3_6430; ({ const Value t291499[] = {l_119187}; invoke(t291498, NM(101), SITE(197235), t291499, uint32_t(1)); }); }); double m3_119189 = (num(e_119188) / 2.0);
return listed({Value(({ double t291501 = ((m3_119189 - (num(v_119185) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t291501), (({ Value t291500 = get(element(l_119187, 0.0), NM(302), SITE(197236)); (num(t291500) - (num(v_119185) / 2.0)); }) - 0.4)); })), Value(({ Value t291505 = add(e_119188, Value(2.4)); double t291506 = ((m3_119189 + (num(v_119185) / 2.0)) + 0.4); Jmax(Jmax(num(t291505), t291506), num(add(({ Value t291504 = get(({ const Value t291502 = l_119187; ({ const Value t291503[] = {Value((-1.0))}; invoke(t291502, NM(81), SITE(197237), t291503, uint32_t(1)); }); }), NM(302), SITE(197238)); add(t291504, Value((num(v_119185) / 2.0))); }), Value(0.4)))); }))});
}
// function 186408
Value w22397(const Call& c) { Globals& G = *now_; (void)c;   const double w_119798 = num(c.fn->held_()[0]); const double h4_119799 = num(c.fn->held_()[1]); const double mouth2_119802 = num(c.fn->held_()[2]);  Value p2_119832 = c[0]; 
(void)({ const Value t293359 = p2_119832; ({ const Value t293360[] = {listed({listed({Value(((-w_119798) / 2.0)), Value((h4_119799 / 2.0))}), listed({Value((w_119798 / 2.0)), Value((h4_119799 / 2.0))}), listed({Value(((w_119798 / 2.0) - 0.012)), Value((((h4_119799 / 2.0) - 0.02) + (0.055 * mouth2_119802)))}), listed({Value((((-w_119798) / 2.0) + 0.012)), Value((((h4_119799 / 2.0) - 0.02) + (0.055 * mouth2_119802)))})}), ((mouth2_119802 > 0.4) ? TX(17692) : TX(17693)), Value(1.0), Value(0.0011)}; invoke(t293359, NM(124), SITE(198758), t293360, uint32_t(4)); }); });
(void)({ const Value t293361 = p2_119832; ({ const Value t293362[] = {listed({listed({Value((((-w_119798) / 2.0) + 0.01)), Value((((-h4_119799) / 2.0) + 0.02))}), listed({Value((((-w_119798) / 2.0) + 0.034)), Value((((-h4_119799) / 2.0) + 0.004))})}), TX(17694), Value(0.0012)}; invoke(t293361, NM(117), SITE(198759), t293362, uint32_t(3)); }); });
(void)({ const Value t293363 = p2_119832; ({ const Value t293364[] = {listed({listed({Value(((w_119798 / 2.0) - 0.03)), Value(((h4_119799 / 2.0) - 0.03))}), listed({Value(((w_119798 / 2.0) - 0.008)), Value(((h4_119799 / 2.0) - 0.05))})}), TX(17695), Value(0.0012)}; invoke(t293363, NM(117), SITE(198760), t293364, uint32_t(3)); }); });
(void)({ const Value t293365 = p2_119832; ({ const Value t293366[] = {listed({listed({Value((((-w_119798) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_119798 / 2.0) - 0.004)), Value((-0.016))})}), TX(17696), Value(0.003)}; invoke(t293365, NM(117), SITE(198761), t293366, uint32_t(3)); }); });
(void)({ const Value t293367 = p2_119832; ({ const Value t293368[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17697), Value(0.0016)}; invoke(t293367, NM(549), SITE(198762), t293368, uint32_t(7)); }); });
(void)({ const Value t293369[] = {p2_119832, TX(4395), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17698), Value(0.0021)}; call(G.hand3_6466, undefined, t293369, uint32_t(7)); });
return undefined;
}
// function 188178
Value w22654(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120764 = c[0]; 
(void)({ const Value t295630 = p2_120764; ({ const Value t295631[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t295630, NM(239), SITE(200038), t295631, uint32_t(4)); }); });
(void)({ const Value t295632 = p2_120764; ({ const Value t295633[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(17103), G.INK21_6518, Value(0.003), Value(0.003)}; invoke(t295632, NM(61), SITE(200039), t295633, uint32_t(8)); }); });
(void)({ const Value t295634 = p2_120764; ({ const Value t295635[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4425), G.INK21_6518, Value(0.003), Value(0.003)}; invoke(t295634, NM(61), SITE(200040), t295635, uint32_t(8)); }); });
(void)({ const Value t295636 = p2_120764; ({ const Value t295637[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17959), Value(0.0)}; invoke(t295636, NM(61), SITE(200041), t295637, uint32_t(6)); }); });
{ double i_120765 = 0.0;
for (; (i_120765 < 5.0); (i_120765 = (i_120765 + 1.0))) {
(void)({ const Value t295639 = p2_120764; ({ const Value t295640[] = {Value((0.12 + (0.05 * num(({ const Value t295641[] = {Value(1.0), Value(i_120765)}; call(G.hash_268, undefined, t295641, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t295642[] = {Value(2.0), Value(i_120765)}; call(G.hash_268, undefined, t295642, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4421), Value(0.0)}; invoke(t295639, NM(61), SITE(200042), t295640, uint32_t(6)); }); });
} }
return undefined;
}
// doomtruth 188551
Value w22718(const Call& c) { (void)c;     Value q2_120924 = c[0]; 
return made(SHAPE(3083), {Value(8.4), Value(8.0), listed({TX(3335), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14494), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4721), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4713), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4713), Value((-4.0)), Value(0.4)})}), Value(function(w22719, "live", 2, {q2_120924}, 2))});
}
// tower5 189120
Value w22780(const Call& c) { (void)c;     Value p_121157 = c[0]; Value a2_121158 = c[1]; Value y_121159 = c[2]; Value s2_121160 = c[3]; Value t296628 = c[4]; if (t296628.undef()) t296628 = Value(object()); Value o_121161 = t296628; 
return ({ const Value t296629 = p_121157; ({ const Value t296630[] = {a2_121158, y_121159, Value(function(w22781, "", 1, {o_121161}, 2)), Value(0.0), s2_121160}; invoke(t296629, NM(664), SITE(200509), t296630, uint32_t(5)); }); });
}
// function 190228
Value w22973(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121660 = c.fn->held_()[0]; const Value dir_121661 = c.fn->held_()[1]; const Value c2_121662 = c.fn->held_()[2];  Value p2_121664 = c[0]; 
return ({ const Value t298205[] = {p2_121664, a2_121660, dir_121661, c2_121662}; call(G.chair2_6598, undefined, t298205, uint32_t(4)); });
}
// bolt 190354
Value w22984(const Call& c) { Globals& G = *now_; (void)c;     Value p_121704 = c[0]; Value a2_121705 = c[1]; Value b_121706 = c[2]; Value r4_121707 = c[3]; Value t298287 = c[4]; if (t298287.undef()) t298287 = TX(1864); Value c2_121708 = t298287; 
(void)({ const Value t298288 = p_121704; ({ const Value t298289[] = {a2_121705, b_121706, Value((num(r4_121707) * 1.5)), TX(18399), G.INK22_6573, Value(0.0016)}; invoke(t298288, NM(171), SITE(201265), t298289, uint32_t(6)); }); });
(void)({ const Value t298290 = p_121704; ({ const Value t298291[] = {({ const Value t298292 = global(NM(122), SITE(201266)); ({ const Value t298293[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w22985, "", 2, {a2_121705, r4_121707, b_121706}, 2))}; invoke(t298292, NM(123), SITE(201267), t298293, uint32_t(2)); }); }), c2_121708, G.INK22_6573, Value(0.002)}; invoke(t298290, NM(124), SITE(201268), t298291, uint32_t(4)); }); });
(void)({ const Value t298294 = p_121704; ({ const Value t298295[] = {({ const Value t298296 = global(NM(122), SITE(201269)); ({ const Value t298297[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w22986, "", 2, {a2_121705, r4_121707, b_121706}, 2))}; invoke(t298296, NM(123), SITE(201270), t298297, uint32_t(2)); }); }), TX(1852), Value(0.0)}; invoke(t298294, NM(124), SITE(201271), t298295, uint32_t(3)); }); });
return undefined;
}
// function 190688
Value w23063(const Call& c) { Globals& G = *now_; (void)c;     Value p_121957 = c[0]; Value w_121958 = c[1]; Value h4_121959 = c[2]; 
(void)({ const Value t298887[] = {p_121957, w_121958, h4_121959, TX(5026)}; call(G.speck2_6628, undefined, t298887, uint32_t(4)); });
{ double i_121960 = 0.0;
for (; (i_121960 < 90.0); (i_121960 = (i_121960 + 1.0))) {
{
double a2_121961 = (num(({ const Value t298889[] = {Value(1.0), Value(i_121960)}; call(G.hash_268, undefined, t298889, uint32_t(2)); })) * num(w_121958)); double b_121962 = (num(({ const Value t298890[] = {Value(2.0), Value(i_121960)}; call(G.hash_268, undefined, t298890, uint32_t(2)); })) * num(h4_121959));
(void)({ const Value t298891 = p_121957; ({ const Value t298892[] = {listed({listed({Value(a2_121961), Value((b_121962 - 0.04))}), listed({Value((a2_121961 + (0.03 * (num(({ const Value t298893[] = {Value(3.0), Value(i_121960)}; call(G.hash_268, undefined, t298893, uint32_t(2)); })) - 0.5)))), Value((b_121962 + 0.05))})}), (truthy(Jmod(i_121960, 3.0)) ? TX(18512) : TX(18513)), Value(0.005)}; invoke(t298891, NM(117), SITE(201532), t298892, uint32_t(3)); }); });
}
} }
(void)({ const Value t298894 = p_121957; ({ const Value t298895[] = {Value(0.12), Value((num(h4_121959) * 0.72)), Value(function(w23064, "", 1, {}, 2)), Value((-0.3))}; invoke(t298894, NM(664), SITE(201533), t298895, uint32_t(4)); }); });
return undefined;
}
// function 190749
Value w23076(const Call& c) { Globals& G = *now_; (void)c;     Value p_121997 = c[0]; Value w_121998 = c[1]; Value h4_121999 = c[2]; 
(void)({ const Value t298976[] = {p_121997, w_121998, h4_121999, made(SHAPE(3183), {Value(0.4), listed({TX(18522), TX(18523)}), listed({TX(18524), TX(18525)}), TX(18526), TX(18527)})}; call(G.FAR15_6625, undefined, t298976, uint32_t(4)); });
(void)({ const Value t298977 = p_121997; ({ const Value t298978[] = {Value(0.98), Value(((num(h4_121999) * 0.4) - 0.02)), Value(function(w23077, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t298977, NM(664), SITE(201582), t298978, uint32_t(5)); }); });
(void)({ const Value t298979[] = {p_121997, Value((-0.1)), Value((num(h4_121999) - 0.06)), Value(1.1), Value((num(h4_121999) - 0.12)), Value(0.06)}; call(G.bunting_6594, undefined, t298979, uint32_t(6)); });
(void)({ const Value t298980[] = {p_121997, Value(1.1), Value((num(h4_121999) - 0.12)), Value(2.2), Value((num(h4_121999) - 0.04)), Value(0.06)}; call(G.bunting_6594, undefined, t298980, uint32_t(6)); });
return undefined;
}
// function 190930
Value w23112(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122115 = c[0]; 
(void)({ const Value t299274 = p2_122115; ({ const Value t299275[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1864), Value(0.014)}; invoke(t299274, NM(570), SITE(201725), t299275, uint32_t(3)); }); });
(void)({ const Value t299276 = p2_122115; ({ const Value t299277[] = {Value(0.0), Value(0.0), Value(0.022), TX(5024), G.INK22_6573, Value(0.002)}; invoke(t299276, NM(171), SITE(201726), t299277, uint32_t(6)); }); });
(void)f6775(p2_122115, TX(4984), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t299278 = object(2); copyInto(t299278, get(G.CUFF_6626, NM(2218), SITE(201727))); t299278->put(NM(370), Value((-1.0))); Value{t299278}; }));
return undefined;
}
// say 191204
Value w23172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122284 = c[0]; Value s2_122285 = c[1]; 
(void)({ const double t299667 = 0.0; set(self, NM(2024), Value(t299667), SITE(201937)); t299667; });
(void)({ const bool t299668 = true; set(self, NM(1390), Value(t299668), SITE(201938)); t299668; });
(void)({ const Value t299669 = who3_122284; set(self, NM(425), t299669, SITE(201939)); t299669; });
(void)({ const Value t299670 = get(self, NM(174), SITE(201940)); set(self, NM(123), t299670, SITE(201941)); t299670; });
(void)({ const Value t299671 = add(get(self, NM(174), SITE(201942)), s2_122285); set(self, NM(1081), t299671, SITE(201943)); t299671; });
if (truthy(({ const Value t299673 = who3_122284; !truthy(t299673) ? t299673 : Value(({ Value t299672 = element(get(self, NM(177), SITE(201944)), who3_122284); equal(t299672, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t299675 = get(self, NM(177), SITE(201946)); ({ const Value t299674 = get(self, NM(174), SITE(201945)); put(t299675, who3_122284, t299674); t299674; }); });
}
if ((!truthy(who3_122284) && ({ Value t299676 = get(get(self, NM(177), SITE(201947)), NM(2215), SITE(201948)); !equal(t299676, ({ 0.0; undefined; })); }))) {
(void)({ const Value t299678 = self; Value t299677 = get(t299678, NM(2335), SITE(201949)); if (t299677.none()) { t299677 = get(self, NM(174), SITE(201951)); set(t299678, NM(2335), t299677, SITE(201950)); } t299677; });
}
return undefined;
}
// function 191262
Value w23181(const Call& c) { Globals& G = *now_; (void)c;   const Value o_122301 = c.fn->held_()[0];  Value c2_122313 = c[0]; Value k_122314 = c[1]; 
const Value t299743 = listOf((truthy(lengthOf(get(o_122301, NM(310), SITE(202007)), SITE(202008))) ? get(o_122301, NM(310), SITE(202006)) : listed({Value(0.03), Value(1.6)}))); Value hx7_122315 = element(t299743, 0.0); Value hy2_122316 = element(t299743, 1.0); double X_122317 = ({ double t299745 = (num(hx7_122315) * num(k_122314)); (t299745 * num(({ const Value t299744 = get(o_122301, NM(370), SITE(202009)); truthy(t299744) ? t299744 : Value(1.0); }))); }); double Y_122318 = ((-num(hy2_122316)) * num(k_122314));
(void)({ const Value t299746 = TX(796); set(c2_122313, NM(27), t299746, SITE(202010)); t299746; });
(void)({ const Value t299747 = G.INK22_6573; set(c2_122313, NM(289), t299747, SITE(202011)); t299747; });
(void)({ const double t299748 = Jmax(1.0, (0.012 * num(k_122314))); set(c2_122313, NM(290), Value(t299748), SITE(202012)); t299748; });
(void)({ const Value t299749 = c2_122313; invoke(t299749, NM(119), SITE(202013), nullptr, uint32_t(0)); });
(void)({ const Value t299750 = c2_122313; ({ const Value t299751[] = {Value(X_122317), Value(Y_122318), Value((0.155 * num(k_122314))), Value(0.0), G.TAU88_6572}; invoke(t299750, NM(275), SITE(202014), t299751, uint32_t(5)); }); });
(void)({ const Value t299752 = c2_122313; invoke(t299752, NM(204), SITE(202015), nullptr, uint32_t(0)); });
(void)({ const Value t299753 = c2_122313; invoke(t299753, NM(291), SITE(202016), nullptr, uint32_t(0)); });
(void)({ const Value t299754 = TX(5879); set(c2_122313, NM(27), t299754, SITE(202017)); t299754; });
(void)({ const Value t299755 = c2_122313; invoke(t299755, NM(119), SITE(202018), nullptr, uint32_t(0)); });
(void)({ const Value t299756 = c2_122313; ({ const Value t299757[] = {Value((X_122317 + ((equal(get(o_122301, NM(370), SITE(202019)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_122314)))), Value((Y_122318 - (0.05 * num(k_122314)))), Value((0.14 * num(k_122314))), Value((0.085 * num(k_122314))), Value((0.02 * num(k_122314)))}; invoke(t299756, NM(1626), SITE(202020), t299757, uint32_t(5)); }); });
(void)({ const Value t299758 = c2_122313; invoke(t299758, NM(204), SITE(202021), nullptr, uint32_t(0)); });
return undefined;
}
// pays 191648
Value w23245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_122483 = c[0]; Value duel_122484 = c[1]; 
return glue({TX(18664), (truthy(duel_122484) ? TX(763) : TX(2)), TX(5097), ({ const Value t300350 = ({ const Value t300348 = l_122483; ({ const Value t300349[] = {Value(function(w23246, "", 2, {duel_122484}, 2))}; invoke(t300348, NM(16), SITE(202634), t300349, uint32_t(1)); }); }); ({ const Value t300351[] = {TX(2)}; invoke(t300350, NM(17), SITE(202635), t300351, uint32_t(1)); }); }), TX(2848)});
}
// quit 192140
Value w23341(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122848 = c[0]; 
Value W9_122849 = ({ const Value t301125[] = {q2_122848, Value(9.2)}; call(G.fit4_6704, undefined, t301125, uint32_t(2)); }); double c2_122850 = (1.3 + (num(({ const Value t301126[] = {get(q2_122848, NM(1062), SITE(203085))}; call(G.long3_6530, undefined, t301126, uint32_t(1)); })) / 2.0)); Value e_122851 = add(Value(1.3), ({ const Value t301127[] = {get(q2_122848, NM(1062), SITE(203086))}; call(G.long3_6530, undefined, t301127, uint32_t(1)); }));
return ({ const Value t301128[] = {q2_122848, W9_122849, made(SHAPE(3229), {Value(6.5), listed({listed({Value(0.3), TX(5030), Value((-11.0)), Value(0.7), Value(0.5)}), listed({Value(3.5), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23342, "back", 1, {}, 2)), Value(function(w23343, "live", 2, {q2_122848, W9_122849, Value(c2_122850), e_122851}, 2))})}; call(G.base10_6707, undefined, t301128, uint32_t(3)); });
}
// live 192276
Value w23361(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122902 = c.fn->held_()[0]; const Value W9_122901 = c.fn->held_()[1]; const Value q2_122900 = c.fn->held_()[2];  Value p_122904 = c[0]; Value t_122905 = c[1]; 
for (Walk t301281(listed({listed({Value((num(e_122902) - 1.2)), TX(3234), TX(1236)}), listed({add(e_122902, Value(0.1)), TX(18851), TX(1428)}), listed({add(e_122902, Value(2.2)), TX(15120), TX(1428)}), listed({add(e_122902, Value(3.3)), TX(3495), TX(1236)})})); t301281.next();) { const Value t301282 = listOf(t301281.now()); Value a2_122906 = element(t301282, 0.0); Value who3_122907 = element(t301282, 1.0); Value pose4_122908 = element(t301282, 2.0);
if (less(a2_122906, Value((num(W9_122901) - 0.2)), 0)) {
(void)({ const Value t301283[] = {p_122904, a2_122906, who3_122907, made(SHAPE(3232), {add(t_122905, a2_122906), pose4_122908, Value((less(a2_122906, add(e_122902, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6662 - 0.06))}; call(G.man2_6528, undefined, t301283, uint32_t(5)); });
}
}
(void)({ const Value t301284[] = {p_122904, q2_122900, Value((0.5 + (num(({ const Value t301285[] = {get(q2_122900, NM(1062), SITE(203155))}; call(G.long3_6530, undefined, t301285, uint32_t(1)); })) / 2.0))), t_122905, made(SHAPE(986), {Value(1.0)})}; call(G.mine5_6706, undefined, t301284, uint32_t(5)); });
(void)({ const Value t301286[] = {p_122904, add(e_122902, Value(0.62)), TX(3154), made(SHAPE(1200), {t_122905, (less(t_122905, Value(1.8), 0) ? TX(1236) : (less(t_122905, Value(3.4), 0) ? TX(1375) : TX(1236)))})}; call(G.man2_6528, undefined, t301286, uint32_t(4)); });
(void)({ const Value t301287[] = {p_122904, add(e_122902, Value(2.15)), TX(3159), made(SHAPE(3091), {t_122905, Value((-1.0)), (less(t_122905, Value(3.4), 0) ? TX(1375) : TX(1428))})}; call(G.man2_6528, undefined, t301287, uint32_t(4)); });
if (less(t_122905, Value(3.6), 0)) {
(void)({ const Value t301288[] = {p_122904, ({ const Value t301289[] = {add(e_122902, Value(1.72)), add(e_122902, Value(1.08)), ({ const Value t301290[] = {t_122905, Value(1.8), Value(2.8)}; call(G.st5_6475, undefined, t301290, uint32_t(3)); })}; call(G.mix39_6658, undefined, t301289, uint32_t(3)); }), Value(1.04)}; call(G.pack_6702, undefined, t301288, uint32_t(3)); });
}
(void)({ const Value t301291[] = {p_122904, Value((num(W9_122901) - 0.55)), TX(15116), made(SHAPE(3091), {t_122905, Value((-1.0)), TX(1428)})}; call(G.man2_6528, undefined, t301291, uint32_t(4)); });
return undefined;
}
// function 192915
Value w23475(const Call& c) { (void)c;   const Value j_123123 = c.fn->held_()[0];  Value p_123124 = c[0]; 
return element(p_123124, j_123123);
}
// function 192952
Value w23493(const Call& c) { (void)c;   const Value id_123157 = c.fn->held_()[0];  Value x_123164 = c[0]; 
return Value(equal(get(get(x_123164, NM(105), SITE(204266)), NM(1990), SITE(204267)), id_123157));
}
// function 193119
Value w23575(const Call& c) { (void)c;     Value c2_123356 = c[0]; 
return get(c2_123356, NM(2176), SITE(204872));
}
// best 193657
Value w23666(const Call& c) { Globals& G = *now_; (void)c;     Value i_123496 = c[0]; 
return (truthy(get(G.S43_6761, NM(680), SITE(205398))) ? null : ({ const Value t303475 = G.store4_5144; ({ const Value t303476[] = {({ const Value t303477[] = {i_123496}; call(G.bestKey_6767, undefined, t303477, uint32_t(1)); }), null}; invoke(t303475, NM(75), SITE(205397), t303476, uint32_t(2)); }); }));
}
// keyUp 194662
Value w23765(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_6908)) {
{
(void)({ const Value t304306[] = {G.keyT_6908}; call(global(NM(1327), SITE(206160)), undefined, t304306, uint32_t(1)); });
(void)(G.keyT_6908 = Value(0.0));
if (equal(G.keyIs_6909, TX(3026))) {
if (truthy(call(G.easy_6932, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t304307[] = {Value(true)}; call(G.crank7_6922, undefined, t304307, uint32_t(1)); });
 } else { (void)({ const Value t304308[] = {Value(false)}; call(G.power_6914, undefined, t304308, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_6909, TX(3560))) {
(void)({ const Value t304309[] = {TX(19254), TX(2), Value(1500.0)}; call(G.say4_8456, undefined, t304309, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t304310 = G.cranking_6921; !truthy(t304310) ? t304310 : Value(!truthy(call(G.easy_6932, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t304311[] = {Value(false)}; call(G.crank7_6922, undefined, t304311, uint32_t(1)); });
if (((equal(G.keyIs_6909, TX(3026)) && ({ double t304314 = ({ Value t304313 = ({ const Value t304312 = global(NM(218), SITE(206161)); invoke(t304312, NM(219), SITE(206162), nullptr, uint32_t(0)); }); (num(t304313) - num(G.keyAt_6910)); }); (t304314 < G.TAP2_6907); })) && !less(get(get(G.host4_6742, NM(219), SITE(206163)), NM(2532), SITE(206164)), Value(0.0), 1))) {
(void)({ const Value t304315[] = {Value(false)}; call(G.power_6914, undefined, t304315, uint32_t(1)); });
}
}
}
(void)(G.keyIs_6909 = TX(2));
return undefined;
}
// function 194703
Value w23774(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t304345 = G.holdA_6915; truthy(t304345) ? Value(t304345) : Value(!truthy(call(G.live2_6858, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_6918, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 195036
Value w23824(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_6960, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6945, undefined, nullptr, uint32_t(0));
return undefined;
}
// tel 196135
Value w24063(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6742, NM(219), SITE(207593));
}
// function 196664
Value w24190(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_7151, undefined, nullptr, uint32_t(0));
}
// function 197753
Value w24246(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306880 = ({ const Value t306878 = get(G.S43_6761, NM(2547), SITE(208384)); !truthy(t306878) ? t306878 : Value(!truthy(get(G.halt_6952, NM(220), SITE(208385)))); }); !truthy(t306880) ? t306880 : ({ const Value t306879 = G.host4_6742; invoke(t306879, NM(1582), SITE(208386), nullptr, uint32_t(0)); }); });
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f136, "traffic.js:520 stripes2"},
{(const void*)f147, "traffic.js:675 brush"},
{(const void*)w180, "bodylight.js:34 function"},
{(const void*)w225, "carpipes.js:23 function"},
{(const void*)f312, "carart.js:1520 hatOf"},
{(const void*)w372, "sides.js:10 function"},
{(const void*)f406, "townfolk.js:66 poly2"},
{(const void*)f439, "shadows.js:40 hull3"},
{(const void*)w486, "germanykit.js:13 beam"},
{(const void*)f540, "germanyview.js:106 f0"},
{(const void*)f654, "bends.js:13 least"},
{(const void*)w675, "road.js:65 trend"},
{(const void*)f687, "road.js:122 place9"},
{(const void*)w722, "road.js:160 function"},
{(const void*)f844, "roadfine.js:29 glasses"},
{(const void*)f899, "roadsolid.js:26 f3"},
{(const void*)w951, "figure.js:164 function"},
{(const void*)f1065, "fauna.js:154 neck"},
{(const void*)f1089, "fauna.js:196 limbs"},
{(const void*)f1103, "fauna.js:275 tint4"},
{(const void*)f1212, "stationkinds.js:142 E2"},
{(const void*)w1245, "roadstop.js:39 text"},
{(const void*)w1252, "roadstop.js:52 r"},
{(const void*)w1283, "restplace.js:41 function"},
{(const void*)f1323, "stationlocal.js:42 local"},
{(const void*)w1407, "stationlocal.js:100 n"},
{(const void*)f1417, "stationlocal.js:110 h4"},
{(const void*)g1495, "stationlocal.js:152 function"}, {(const void*)w1495, "stationlocal.js:152 function"},
{(const void*)g1500, "stationlocal.js:160 function"}, {(const void*)w1500, "stationlocal.js:160 function"},
{(const void*)w1532, "stationwild.js:17 function"},
{(const void*)g1644, "stationwild.js:61 function"}, {(const void*)w1644, "stationwild.js:61 function"},
{(const void*)g1719, "stationrest.js:63 function"}, {(const void*)w1719, "stationrest.js:63 function"},
{(const void*)g1831, "stationmoon.js:17 function"}, {(const void*)w1831, "stationmoon.js:17 function"},
{(const void*)w1851, "stationmoon.js:25 function"},
{(const void*)w1880, "stationmoon.js:33 function"},
{(const void*)w2031, "weatherview.js:22 function"},
{(const void*)w2048, "shopwrecks.js:41 function"},
{(const void*)w2185, "roadpaint.js:78 function"},
{(const void*)f2256, "lightview.js:38 rimmed2"},
{(const void*)f2302, "roadview.js:395 J5"},
{(const void*)f2303, "roadview.js:397 still13"},
{(const void*)w2326, "roadview.js:425 function"},
{(const void*)f2395, "roadview.js:566 inner"},
{(const void*)w2463, "roadview.js:675 function"},
{(const void*)f2475, "roadview.js:731 zf"}, {(const void*)w2475, "roadview.js:731 zf"},
{(const void*)w2492, "roadview.js:750 function"},
{(const void*)f2495, "roadview.js:753 cutOf"},
{(const void*)w2498, "roadview.js:757 function"},
{(const void*)f2554, "roadview.js:875 paved3"},
{(const void*)f2567, "roadview.js:894 course2"},
{(const void*)f2578, "roadview.js:202 onGround"}, {(const void*)w2578, "roadview.js:202 onGround"},
{(const void*)f2616, "roadview.js:293 nearAt"},
{(const void*)f2627, "roadview.js:311 slipNear"},
{(const void*)w2650, "roadview.js:341 function"},
{(const void*)w2675, "roadview.js:721 tracks"},
{(const void*)w2996, "africalittles.js:107 function"},
{(const void*)w3003, "africaview.js:88 function"},
{(const void*)w3038, "stalls.js:27 function"},
{(const void*)f3075, "asiaview.js:99 hi"},
{(const void*)w3094, "asiaview.js:128 function"},
{(const void*)w3104, "asiaview.js:162 function"},
{(const void*)w3169, "asiaplaces.js:57 function"},
{(const void*)f3180, "asiaplaces.js:85 oldhouse"},
{(const void*)w3339, "floridaplaces.js:96 function"},
{(const void*)f3359, "floridaplaces.js:140 seacow"},
{(const void*)f3490, "mooncity.js:115 r4"},
{(const void*)f3512, "mooncity.js:131 t"},
{(const void*)f3538, "mooncity.js:177 r4"},
{(const void*)f3563, "mooncity.js:199 lining"},
{(const void*)f3588, "mooncity.js:231 at19"},
{(const void*)w3590, "mooncity.js:231 function"},
{(const void*)f3649, "moonlockview.js:86 section"},
{(const void*)w3691, "moonrest.js:40 function"},
{(const void*)w3789, "japantokyo.js:15 function"},
{(const void*)f3904, "japantokyo.js:232 behindCity"},
{(const void*)w3937, "japantowns.js:40 function"},
{(const void*)w3976, "japansights.js:86 function"},
{(const void*)w4020, "japanview.js:12 function"},
{(const void*)w4023, "stamps.js:66 function"},
{(const void*)f4034, "coarse.js:29 slopes"},
{(const void*)w4058, "coarse.js:79 function"},
{(const void*)f4067, "coarse.js:95 foot8"},
{(const void*)w4165, "earth.js:86 function"},
{(const void*)f4180, "earth.js:100 G22"}, {(const void*)w4180, "earth.js:100 G22"},
{(const void*)f4188, "earth.js:115 rows6"},
{(const void*)w4213, "gorge.js:47 function"},
{(const void*)w4215, "gorge.js:53 mantle"},
{(const void*)w4343, "roofs.js:156 wall3"},
{(const void*)f4440, "fans.js:66 sheetOf"},
{(const void*)f4496, "mend.js:15 put7"},
{(const void*)f4518, "alive.js:8 under8"},
{(const void*)f4673, "form3.js:136 back6"},
{(const void*)f4730, "houses.js:16 dl"},
{(const void*)w4749, "houses.js:36 at"},
{(const void*)f4807, "storypeople.js:36 P15"},
{(const void*)f4889, "meet.js:127 Q6"},
{(const void*)w5002, "skin.js:11 function"},
{(const void*)f5021, "skin.js:22 mean"},
{(const void*)f5127, "solid.js:70 pipe6"},
{(const void*)w5159, "solid.js:81 function"},
{(const void*)f5161, "solid.js:82 d"},
{(const void*)w5194, "solid.js:105 function"},
{(const void*)f5273, "rows.js:6 rowsOf"},
{(const void*)f5358, "scene.js:229 h4"},
{(const void*)w5471, "board.js:27 function"},
{(const void*)w5614, "builder.js:38 rumour"},
{(const void*)w5676, "story.js:573 function"},
{(const void*)f5873, "career.js:712 enter"},
{(const void*)w5947, "career.js:892 south"},
{(const void*)w6064, "shoprudy.js:40 function"},
{(const void*)w6096, "shopmarta.js:21 function"},
{(const void*)f6221, "shopdrive.js:28 still10"}, {(const void*)w6221, "shopdrive.js:28 still10"},
{(const void*)w6254, "shopdrive.js:48 function"},
{(const void*)f6336, "shopshed.js:10 v10"}, {(const void*)w6336, "shopshed.js:10 v10"},
{(const void*)w6386, "shopshed.js:165 function"},
{(const void*)w6399, "shopshed.js:186 function"},
{(const void*)w6422, "shopshed.js:216 at"},
{(const void*)f6444, "shopshed.js:237 slide4"},
{(const void*)w6458, "shopshed.js:254 function"},
{(const void*)w6492, "shopshed.js:280 function"},
{(const void*)w6564, "shopacts.js:46 view"},
{(const void*)w6628, "shopacts.js:147 at"},
{(const void*)w6676, "shopdeal.js:66 at"},
{(const void*)w6680, "shopdeal.js:77 function"},
{(const void*)w6693, "shopdeal.js:100 function"},
{(const void*)f6730, "shopbig.js:39 clock5"}, {(const void*)w6730, "shopbig.js:39 clock5"},
{(const void*)w6746, "shopbig.js:54 function"},
{(const void*)f6824, "main.js:101 endTrial"},
{(const void*)w6929, "shim.js:2 getItem"},
{(const void*)w7207, "dials2.js:150 max"},
{(const void*)w7215, "dials2.js:171 live"},
{(const void*)w7297, "dials2.js:374 function"},
{(const void*)w7327, "dials2.js:438 live"},
{(const void*)w7357, "dials.js:38 hear"},
{(const void*)w7376, "dials.js:80 rect"},
{(const void*)w7393, "dials.js:96 weave"},
{(const void*)w7421, "dials.js:142 box"},
{(const void*)w7636, "dials.js:561 ink"},
{(const void*)w7761, "clocks.js:273 tints"},
{(const void*)w7797, "report.js:10 clear"},
{(const void*)w7877, "leafwork.js:73 massOf"},
{(const void*)w7888, "roadshape.js:37 known"},
{(const void*)w7946, "wipers.js:15 step"},
{(const void*)w7967, "paint.js:89 draw"},
{(const void*)w7986, "loads.js:15 hauls"},
{(const void*)w8411, "traffic.js:647 nose"},
{(const void*)w8500, "eight.js:508 draw"},
{(const void*)w8520, "v12.js:88 draw"},
{(const void*)w8625, "carart.js:1325 function"},
{(const void*)w8809, "bikes.js:95 bodies"},
{(const void*)w8879, "street.js:305 dash"},
{(const void*)f8963, "icons.js:442 s2"},
{(const void*)w8965, "icons.js:469 front"},
{(const void*)w8978, "icons.js:614 front"},
{(const void*)f8998, "cars3.js:19 c2"},
{(const void*)w9069, "cars2.js:182 function"},
{(const void*)w9070, "cars2.js:189 bonnet"},
{(const void*)w9106, "groupc.js:18 rear"},
{(const void*)w9157, "hoods.js:59 draw"},
{(const void*)w9300, "eight.js:76 function"},
{(const void*)w9339, "cars2.js:52 door"},
{(const void*)w9351, "blades.js:31 function"},
{(const void*)w9380, "peoples.js:21 ch"},
{(const void*)w9394, "built.js:10 lotOf"},
{(const void*)w9444, "townside.js:26 function"},
{(const void*)f9477, "townside.js:61 band7"}, {(const void*)w9477, "townside.js:61 band7"},
{(const void*)w9560, "water.js:57 function"},
{(const void*)w9622, "germanyview.js:92 function"},
{(const void*)w9632, "germanyview.js:130 dykewalk"},
{(const void*)w9824, "germanystation.js:97 function"},
{(const void*)f9859, "alpsview.js:60 crest3"},
{(const void*)f9894, "alpsview.js:97 hill2"},
{(const void*)w9961, "germanysights.js:26 furnace"},
{(const void*)w10053, "germanyland.js:26 function"},
{(const void*)w10227, "europe.js:24 scots"},
{(const void*)w10313, "roadcars.js:10 function"},
{(const void*)w10406, "roadfast.js:50 function"},
{(const void*)w10455, "roadclose.js:55 function"},
{(const void*)w10713, "traffic.js:235 free"},
{(const void*)w10807, "roadage.js:118 function"},
{(const void*)w10906, "figure.js:58 partner"},
{(const void*)w10938, "figure.js:90 rake"},
{(const void*)w10939, "figure.js:91 photo"},
{(const void*)w10943, "figure.js:95 write"},
{(const void*)w11019, "wildkin.js:25 function"},
{(const void*)w11150, "stationroom.js:23 locked"},
{(const void*)w11203, "stationkinds.js:97 bait"},
{(const void*)w11212, "stationkinds.js:127 rice"},
{(const void*)w11252, "roadstop.js:127 function"},
{(const void*)w11266, "roadstop.js:139 bring"},
{(const void*)g11390, "stationplays.js:93 function"}, {(const void*)w11390, "stationplays.js:93 function"},
{(const void*)w11425, "stationplays.js:112 function"},
{(const void*)w11475, "stationlife.js:45 function"},
{(const void*)w11579, "stationlife.js:177 function"},
{(const void*)w11617, "stationlife.js:220 one"},
{(const void*)w11670, "stationlife.js:263 guitarcase"},
{(const void*)w11675, "stationlife.js:263 balls"},
{(const void*)w11759, "roadherd.js:64 function"},
{(const void*)w11793, "shopthings.js:1 clutch"},
{(const void*)w11825, "shopthings.js:1 silencer"},
{(const void*)w11831, "shopthings.js:1 turbo"},
{(const void*)w11832, "shopthings.js:1 vice"},
{(const void*)w11940, "clouds.js:176 drop"},
{(const void*)w11979, "weather.js:145 blows"},
{(const void*)w12136, "weatherview.js:123 sign"},
{(const void*)w12211, "shopthings.js:102 spanner"},
{(const void*)w12216, "shopthings.js:105 can"},
{(const void*)w12218, "shopthings.js:106 function"},
{(const void*)w12269, "shopwrecks.js:8 function"},
{(const void*)w12283, "shopwrecks.js:77 aero"},
{(const void*)w12340, "cropforms.js:17 vinerow"},
{(const void*)w12344, "groundwork.js:6 bears"},
{(const void*)w12363, "roaddust.js:49 function"},
{(const void*)w12412, "light.js:51 function"},
{(const void*)w12428, "light.js:193 squeeze"},
{(const void*)w12462, "roadview.js:84 open"},
{(const void*)w12512, "roadview.js:175 liveOf"},
{(const void*)f12674, "alpsland.js:40 at19"},
{(const void*)w12730, "alpslittles.js:9 Pk"},
{(const void*)w12854, "nevadaview.js:46 yucca"},
{(const void*)w12875, "nevadaview.js:181 ghosttown"},
{(const void*)w12901, "nevadaview.js:235 function"},
{(const void*)w12929, "nevadaview.js:274 function"},
{(const void*)w12947, "nevadaview.js:288 shield"},
{(const void*)w13027, "nevadaland.js:105 LIT5"},
{(const void*)w13068, "nevadaregions.js:31 species"},
{(const void*)w13115, "nevadasights.js:15 function"},
{(const void*)w13352, "nevadalittles.js:127 roadcyclists"},
{(const void*)f13440, "nevadacity.js:65 dep"},
{(const void*)f13463, "nevadacity.js:114 raft"},
{(const void*)w13550, "africaplants.js:35 karoobush"},
{(const void*)w13617, "africalittles.js:49 oryxes"},
{(const void*)w13742, "africaview.js:67 mosque"},
{(const void*)w13750, "africaview.js:73 function"},
{(const void*)w13797, "stalls.js:23 function"},
{(const void*)w13857, "africamarket.js:46 fruits"},
{(const void*)w14015, "asiaview.js:343 rear"},
{(const void*)w14036, "asiaview.js:375 ducks"},
{(const void*)w14051, "asiaview.js:401 basketboats"},
{(const void*)w14119, "asiaplaces.js:175 function"},
{(const void*)w14121, "asiaplaces.js:179 rainbow"},
{(const void*)w14129, "asiaplaces.js:185 function"},
{(const void*)w14131, "asiaplaces.js:189 flowerbeds"},
{(const void*)w14237, "africaplaces.js:144 function"},
{(const void*)w14260, "africaplaces.js:170 dhows"},
{(const void*)w14266, "africaplaces.js:178 bandas"},
{(const void*)w14270, "africaplaces.js:182 function"},
{(const void*)w14334, "africa.js:32 capeGreen"},
{(const void*)w14366, "africa.js:131 species"},
{(const void*)w14378, "africa.js:172 species"},
{(const void*)w14417, "asiabazaar.js:35 function"},
{(const void*)w14448, "asiabazaar.js:76 function"},
{(const void*)w14538, "floridaview.js:30 sawgrass"},
{(const void*)w14564, "floridaview.js:154 parasail"},
{(const void*)w14582, "floridaview.js:177 stilthouse"},
{(const void*)w14596, "floridaview.js:194 citrustower"},
{(const void*)w14617, "floridaview.js:221 lounger"},
{(const void*)w14745, "floridaplaces.js:158 function"},
{(const void*)w14813, "floridaplaces.js:224 harvesters"},
{(const void*)w14943, "florida.js:53 species"},
{(const void*)w15175, "mooncity.js:6 span3"},
{(const void*)w15185, "mooncity.js:15 ground"},
{(const void*)w15196, "mooncity.js:24 choose"},
{(const void*)w15303, "moonlockview.js:125 function"},
{(const void*)w15306, "moonsights.js:5 standing2"},
{(const void*)w15679, "japanplaces.js:63 oysterrafts"},
{(const void*)w15707, "japanplaces.js:88 passhouse"},
{(const void*)w15744, "japanlittles.js:40 towers"},
{(const void*)w15831, "japanlittles.js:132 monkeys"},
{(const void*)w15888, "japan.js:5 during"},
{(const void*)w16009, "stamps.js:57 function"},
{(const void*)f16194, "rails.js:76 side8"},
{(const void*)w16207, "portal.js:10 function"},
{(const void*)w16271, "sites.js:88 washing"},
{(const void*)w16437, "close.js:19 function"},
{(const void*)f16487, "moon.js:48 band7"}, {(const void*)w16487, "moon.js:48 band7"},
{(const void*)f16543, "moon.js:97 V5"},
{(const void*)w16636, "moon.js:158 o"},
{(const void*)w16678, "moon.js:172 work"},
{(const void*)w16786, "meet.js:1 MID"},
{(const void*)w16827, "loose.js:28 travel"},
{(const void*)w16857, "gate.js:12 lonely"},
{(const void*)w16900, "scene.js:40 function"},
{(const void*)w16949, "scene.js:124 once"},
{(const void*)w16966, "scene.js:157 foot"},
{(const void*)f17011, "scene.js:202 keep4"},
{(const void*)w17295, "pen.js:30 function"},
{(const void*)w17478, "herd.js:32 paint"},
{(const void*)w17533, "folk.js:8 row"},
{(const void*)w17545, "yard.js:20 bays"},
{(const void*)w17581, "others.js:15 stands2"},
{(const void*)w17582, "others.js:17 sure"},
{(const void*)w17738, "view.js:125 bars"},
{(const void*)w17874, "heat.js:8 constructor"},
{(const void*)w17927, "scene.js:161 plan"},
{(const void*)f18025, "scene.js:596 Y"},
{(const void*)w18156, "strip.js:20 waits"},
{(const void*)w18266, "garage.js:46 function"},
{(const void*)w18424, "eveningroad.js:5 tell"},
{(const void*)w18434, "eveningroad.js:18 make"},
{(const void*)w18459, "evening.js:30 choose"},
{(const void*)w18624, "surroundlife.js:32 function"},
{(const void*)w18749, "surroundlife.js:164 function"},
{(const void*)w18762, "surroundlife.js:177 function"},
{(const void*)w18908, "surround.js:120 function"},
{(const void*)w18936, "surround.js:150 function"},
{(const void*)w19049, "station.js:9 db2"},
{(const void*)w19062, "station.js:40 set"},
{(const void*)w19098, "station.js:127 function"},
{(const void*)f19414, "venue.js:76 PY"}, {(const void*)w19414, "venue.js:76 PY"},
{(const void*)f19415, "venue.js:76 white2"},
{(const void*)w19434, "venue.js:108 function"},
{(const void*)w19502, "board.js:11 far6"},
{(const void*)w19538, "board.js:137 ways"},
{(const void*)w19597, "cast.js:10 air"},
{(const void*)w19617, "reins.js:12 ask"},
{(const void*)w19689, "tour.js:56 end2"},
{(const void*)w19740, "tour.js:190 thirsty"},
{(const void*)w19806, "tour.js:305 function"},
{(const void*)w19820, "tilt.js:17 step"},
{(const void*)w19864, "hello.js:41 function"},
{(const void*)w19881, "hello.js:60 hints"},
{(const void*)w19901, "pad.js:27 clutch2"},
{(const void*)w20033, "story.js:22 sec4"},
{(const void*)w20052, "story.js:56 log"},
{(const void*)w20145, "story.js:235 act"},
{(const void*)w20175, "story.js:277 ask"},
{(const void*)w20184, "story.js:291 then"},
{(const void*)w20313, "story.js:516 function"},
{(const void*)w20390, "career.js:208 odoCurve"},
{(const void*)w20497, "career.js:459 rounds"},
{(const void*)w20524, "career.js:491 ok"},
{(const void*)w20525, "career.js:491 title"},
{(const void*)w20560, "career.js:500 text"},
{(const void*)w20579, "career.js:504 title"},
{(const void*)w20599, "career.js:554 function"},
{(const void*)w20679, "career.js:631 stage"},
{(const void*)w20803, "career.js:1001 function"},
{(const void*)w20949, "careerrun.js:32 function"},
{(const void*)w20955, "careerrun.js:40 wayTick"},
{(const void*)w21027, "shoprudy.js:63 function"},
{(const void*)w21034, "shoprudy.js:66 function"},
{(const void*)w21171, "shopunder.js:8 board8"},
{(const void*)w21311, "shopollie.js:183 function"},
{(const void*)w21465, "shophome.js:88 function"},
{(const void*)w21493, "shophome.js:100 function"},
{(const void*)w21498, "shophome.js:119 rest4"},
{(const void*)w21523, "shophome.js:135 at"},
{(const void*)w21552, "shophome.js:146 function"},
{(const void*)w21608, "shopshed.js:81 still"},
{(const void*)w21670, "shopshed.js:177 function"},
{(const void*)w22096, "shopdeal.js:42 function"},
{(const void*)w22151, "shopbig.js:57 function"},
{(const void*)w22153, "shopbig.js:60 raced2"},
{(const void*)w22165, "shopbig.js:67 play"},
{(const void*)w22250, "firstplaces.js:101 function"},
{(const void*)w22253, "firstplaces.js:104 box"},
{(const void*)w22397, "firstevening.js:179 function"},
{(const void*)w22654, "weekcard.js:143 function"},
{(const void*)w22718, "weekcard.js:185 doomtruth"},
{(const void*)w22780, "storyart.js:36 tower5"},
{(const void*)w22973, "storyart.js:150 function"},
{(const void*)w22984, "storyart.js:166 bolt"},
{(const void*)w23063, "storyart.js:197 function"},
{(const void*)w23076, "storyart.js:203 function"},
{(const void*)w23112, "storyart.js:214 function"},
{(const void*)w23172, "storyart.js:248 say"},
{(const void*)w23181, "storyart.js:260 function"},
{(const void*)w23245, "roadpages.js:36 pays"},
{(const void*)w23341, "roadcards.js:82 quit"},
{(const void*)w23361, "roadcards.js:101 live"},
{(const void*)w23475, "careerview.js:152 function"},
{(const void*)w23493, "careerview.js:173 function"},
{(const void*)w23575, "careerview.js:263 function"},
{(const void*)w23666, "main.js:112 best"},
{(const void*)w23765, "main.js:297 keyUp"},
{(const void*)w23774, "main.js:302 function"},
{(const void*)w23824, "main.js:345 function"},
{(const void*)w24063, "main.js:552 tel"},
{(const void*)w24190, "main.js:638 function"},
{(const void*)w24246, "main.js:828 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
