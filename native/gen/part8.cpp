#include "game.hpp"
// h4 10201
Value f93(Value i_8052, double k_8053, double s2_8029) { Globals& G = *now_; 
return ({ const Value t999[] = {add(Value((s2_8029 * 131.0)), i_8052), Value(k_8053)}; call(G.hash_228, undefined, t999, uint32_t(2)); });
}
// shine 10774
Value w154(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8351 = c.fn->held_()[0]; const Value c2_8348 = c.fn->held_()[1]; const Value X_8359 = c.fn->held_()[2]; const Value Y_8360 = c.fn->held_()[3]; const double m3_8353 = num(c.fn->held_()[4]); const Value css12_8349 = c.fn->held_()[5]; const Value x_8355 = c.fn->held_()[6]; Box* ox_8365 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_8354 = c.fn->held_()[8]; const double y_8356 = num(c.fn->held_()[9]);  Value a2_8510 = c[0]; Value b_8511 = c[1]; Value R4_8512 = c[2]; Value t1479 = c[3]; if (t1479.undef()) t1479 = G.WARM4_422; Value q2_8513 = t1479; Value t1480 = c[4]; if (t1480.undef()) t1480 = Value(0.3); Value al_8514 = t1480; Value t1481 = c[5]; if (t1481.undef()) t1481 = Value(0.4); Value p_8515 = t1481; 
double v_8516 = (num(({ const Value t1482 = L3_8351; ({ const Value t1483[] = {p_8515, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1482, NM(126), SITE(965), t1483, uint32_t(4)); }); })) * num(al_8514));
if ((v_8516 < 0.01)) {
return undefined;
}
Value g_8517 = ({ const Value t1484 = c2_8348; ({ const Value t1485[] = {f129(a2_8510, x_8355, ox_8365, m3_8353, dir_8354), Value(f130(b_8511, y_8356, m3_8353)), Value(0.0), f129(a2_8510, x_8355, ox_8365, m3_8353, dir_8354), Value(f130(b_8511, y_8356, m3_8353)), Value((num(R4_8512) * m3_8353))}; invoke(t1484, NM(42), SITE(966), t1485, uint32_t(6)); }); });
(void)({ const Value t1486 = g_8517; ({ const Value t1487[] = {Value(0.0), ({ const Value t1488[] = {q2_8513, Value(v_8516)}; call(css12_8349, undefined, t1488, uint32_t(2)); })}; invoke(t1486, NM(43), SITE(967), t1487, uint32_t(2)); }); });
(void)({ const Value t1489 = g_8517; ({ const Value t1490[] = {Value(1.0), ({ const Value t1491[] = {q2_8513, Value(0.0)}; call(css12_8349, undefined, t1491, uint32_t(2)); })}; invoke(t1489, NM(43), SITE(968), t1490, uint32_t(2)); }); });
(void)({ const Value t1492 = g_8517; set(c2_8348, NM(25), t1492, SITE(969)); t1492; });
double lo_8518 = (less(b_8511, Value(0.0), 3) ? Jmin(1.0, (num(add(b_8511, Value(0.4))) / num(R4_8512))) : 1.0);
if ((lo_8518 > 0.98)) {
{
(void)({ const Value t1493 = c2_8348; ({ const Value t1494[] = {Value(({ Value t1495 = f129(a2_8510, x_8355, ox_8365, m3_8353, dir_8354); (num(t1495) - (num(R4_8512) * m3_8353)); })), Value(({ double t1496 = f130(b_8511, y_8356, m3_8353); (t1496 - (num(R4_8512) * m3_8353)); })), Value(((2.0 * num(R4_8512)) * m3_8353)), Value(((2.0 * num(R4_8512)) * m3_8353))}; invoke(t1493, NM(44), SITE(970), t1494, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1497 = c2_8348; ({ const Value t1498[] = {Value(({ Value t1499 = f129(a2_8510, x_8355, ox_8365, m3_8353, dir_8354); (num(t1499) - (num(R4_8512) * m3_8353)); })), Value(({ double t1500 = f130(b_8511, y_8356, m3_8353); (t1500 - (num(R4_8512) * m3_8353)); })), Value(((2.0 * num(R4_8512)) * m3_8353)), Value((num(R4_8512) * m3_8353))}; invoke(t1497, NM(44), SITE(971), t1498, uint32_t(4)); }); });
(void)({ const Value t1501 = c2_8348; invoke(t1501, NM(31), SITE(972), nullptr, uint32_t(0)); });
(void)({ const Value t1502 = c2_8348; ({ const Value t1503[] = {Value(0.0), Value(f130(b_8511, y_8356, m3_8353))}; invoke(t1502, NM(195), SITE(973), t1503, uint32_t(2)); }); });
(void)({ const Value t1504 = c2_8348; ({ const Value t1505[] = {Value(1.0), Value(lo_8518)}; invoke(t1504, NM(170), SITE(974), t1505, uint32_t(2)); }); });
(void)({ const Value t1506 = c2_8348; ({ const Value t1507[] = {Value(0.0), Value((-f130(b_8511, y_8356, m3_8353)))}; invoke(t1506, NM(195), SITE(975), t1507, uint32_t(2)); }); });
(void)({ const Value t1508 = c2_8348; ({ const Value t1509[] = {Value(({ Value t1510 = f129(a2_8510, x_8355, ox_8365, m3_8353, dir_8354); (num(t1510) - (num(R4_8512) * m3_8353)); })), Value(f130(b_8511, y_8356, m3_8353)), Value(((2.0 * num(R4_8512)) * m3_8353)), Value((num(R4_8512) * m3_8353))}; invoke(t1508, NM(44), SITE(976), t1509, uint32_t(4)); }); });
(void)({ const Value t1511 = c2_8348; invoke(t1511, NM(38), SITE(977), nullptr, uint32_t(0)); });
return undefined;
}
// P15 14802
Value f251(double t_9418, Value X_9401, double d_9404, double W9_9406, Value m3_9400, Value y_9402, double H6_9407) { 
return listed({add(X_9401, Value((((d_9404 * W9_9406) * t_9418) * num(m3_9400)))), Value((num(y_9402) - ((9.0 + (H6_9407 * Jpow(t_9418, 1.15))) * num(m3_9400))))});
}
// function 17785
Value w290(const Call& c) { (void)c;     Value v_9743 = c[0]; 
return Value(Jmin(240.0, num(add(v_9743, Value(26.0)))));
}
// bend3 20043
Value f328(Value q2_10113, Value arcs_9983, Value want_9984) { Globals& G = *now_; 
double a2_10114 = (-1.0); Value b_10115 = lengthOf(arcs_9983, SITE(3159));
while ((({ Value t5033 = b_10115; (num(t5033) - a2_10114); }) > 1.0)) {
{
double h4_10122 = double(i32(num(({ double t5034 = a2_10114; add(Value(t5034), b_10115); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_9983, h4_10122), NM(7), SITE(3160)), q2_10113, 2)) {
(void)(a2_10114 = h4_10122);
} else {
(void)(b_10115 = Value(h4_10122));
}
}
}
if ((a2_10114 < 0.0)) {
return listed({Value(0.0), element(want_9984, 0.0)});
}
Value o_10116 = element(arcs_9983, a2_10114); double u_10117 = (num(q2_10113) - num(get(o_10116, NM(7), SITE(3161))));
if (less(Value(u_10117), get(o_10116, NM(58), SITE(3162)), 3)) {
return listed({Value(0.0), ({ Value t5038 = ({ Value t5035 = element(want_9984, 0.0); add(t5035, get(o_10116, NM(450), SITE(3163))); }); add(t5038, Value(({ Value t5037 = get(o_10116, NM(158), SITE(3164)); (num(t5037) * ({ Value t5036 = get(o_10116, NM(58), SITE(3165)); (num(t5036) - num(get(o_10116, NM(449), SITE(3166)))); })); }))); })});
}
double end_10118 = (u_10117 - ({ Value t5039 = get(o_10116, NM(58), SITE(3167)); (num(t5039) - num(get(o_10116, NM(449), SITE(3168)))); })); double v_10119 = Jmin(u_10117, ({ Value t5040 = get(o_10116, NM(58), SITE(3169)); (num(t5040) - num(get(o_10116, NM(449), SITE(3170)))); })); double into2_10120 = (less(Value(v_10119), get(o_10116, NM(449), SITE(3174)), 0) ? ({ Value t5042 = get(o_10116, NM(449), SITE(3171)); (num(t5042) * num(({ const Value t5041[] = {Value((v_10119 / num(get(o_10116, NM(449), SITE(3172)))))}; call(G.area2_758, undefined, t5041, uint32_t(1)); }))); }) : (v_10119 - (num(get(o_10116, NM(449), SITE(3173))) / 2.0))); double away3_10121 = ((end_10118 > 0.0) ? (end_10118 - ({ Value t5044 = get(o_10116, NM(449), SITE(3175)); (num(t5044) * num(({ const Value t5043[] = {Value((end_10118 / num(get(o_10116, NM(449), SITE(3176)))))}; call(G.area2_758, undefined, t5043, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t5047 = get(o_10116, NM(158), SITE(3177)); (num(t5047) * num((less(Value(u_10117), get(o_10116, NM(449), SITE(3180)), 0) ? ({ const Value t5045[] = {Value((u_10117 / num(get(o_10116, NM(449), SITE(3178)))))}; call(G.S2_226, undefined, t5045, uint32_t(1)); }) : Value(((end_10118 > 0.0) ? (1.0 - num(({ const Value t5046[] = {Value((end_10118 / num(get(o_10116, NM(449), SITE(3179)))))}; call(G.S2_226, undefined, t5046, uint32_t(1)); }))) : 1.0))))); })), ({ Value t5049 = ({ Value t5048 = element(want_9984, 0.0); add(t5048, get(o_10116, NM(450), SITE(3181))); }); add(t5049, Value((num(get(o_10116, NM(158), SITE(3182))) * (into2_10120 + away3_10121)))); })});
}
Value w328(const Call& c) { (void)c; const Value arcs_9983 = c.fn->held_()[0]; const Value want_9984 = c.fn->held_()[1]; return Value(f328(c[0], arcs_9983, want_9984)); }
// function 20074
Value w337(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9955 = c.fn->held_()[0]; const Value high4_9982 = c.fn->held_()[1]; const Value taken_9994 = c.fn->held_()[2]; const Value R4_9952 = c.fn->held_()[3]; const Value put7_9996 = c.fn->held_()[4]; const Value r_9953 = c.fn->held_()[5]; const Value c2_9951 = c.fn->held_()[6]; const bool first3_10000 = truthy(c.fn->held_()[7]); const Value nth2_9998 = c.fn->held_()[8]; const Value out10_9958 = c.fn->held_()[9]; Box* land2_9885 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* NAMES13_9888 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value towny_9999 = c.fn->held_()[12]; Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value items_9993 = c.fn->held_()[17]; const Value humps_9980 = c.fn->held_()[18]; const double m3_9971 = num(c.fn->held_()[19]); const Value X_9969 = c.fn->held_()[20]; const Value E2_9977 = c.fn->held_()[21]; const Value H6_9975 = c.fn->held_()[22]; const Value G17_9976 = c.fn->held_()[23];  Value x02_10142 = c[0]; Value i_10143 = c[1]; 
Value x2_10144 = x02_10142; double low9_10145 = 9.0;
{ double q2_10148 = (-8.0);
for (; (q2_10148 <= 8.0); (q2_10148 = (q2_10148 + 1.0))) {
{
Value a2_10149 = ({ const Value t5077[] = {add(x02_10142, Value((q2_10148 * 220.0))), Value(1200.0), Value((num(L3_9955) - 700.0))}; call(G.clamp4_224, undefined, t5077, uint32_t(3)); }); double v_10150 = num(({ Value t5082 = ({ const Value t5078 = global(NM(14), SITE(3201)); ({ Arr* t5079 = array(1); spread(t5079, ({ const Value t5080 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5081[] = {Value(function(w338, "", 1, {high4_9982, a2_10149, humps_9980, Value(m3_9971), X_9969, E2_9977, H6_9975, G17_9976}, 2))}; invoke(t5080, NM(16), SITE(3202), t5081, uint32_t(1)); }); })); const Value t5079r = invoke(t5078, NM(303), SITE(3203), t5079->a, uint32_t(t5079->n)); keep(t5079); t5079r; }); }); add(t5082, Value((std::fabs(q2_10148) * 0.0004))); }));
if ((v_10150 < low9_10145)) {
{
(void)(low9_10145 = v_10150);
(void)(x2_10144 = a2_10149);
}
}
}
} }
if ((low9_10145 > 0.055)) {
{ Box* a2_10152 = box(Value(1200.0));
for (bool t5083 = false;; t5083 = true) { if (t5083) { a2_10152 = box(a2_10152->v); (void)(a2_10152->v = add(a2_10152->v, Value(160.0)));
 } if (!({ Value t5084 = a2_10152->v; less(t5084, Value((num(L3_9955) - 700.0)), 0); })) break;
{
double v_10153 = num(({ Value t5089 = ({ const Value t5085 = global(NM(14), SITE(3204)); ({ Arr* t5086 = array(1); spread(t5086, ({ const Value t5087 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5088[] = {Value(function(w339, "", 1, {high4_9982, Value(reinterpret_cast<uint64_t>(a2_10152), 0), humps_9980, Value(m3_9971), X_9969, E2_9977, H6_9975, G17_9976}, 2))}; invoke(t5087, NM(16), SITE(3205), t5088, uint32_t(1)); }); })); const Value t5086r = invoke(t5085, NM(303), SITE(3206), t5086->a, uint32_t(t5086->n)); keep(t5086); t5086r; }); }); add(t5089, Value((std::fabs((num(a2_10152->v) - num(x02_10142))) * 0.000002))); }));
if (((v_10153 < low9_10145) && !truthy(({ const Value t5090 = taken_9994; ({ const Value t5091[] = {Value(function(w340, "", 1, {Value(reinterpret_cast<uint64_t>(a2_10152), 0)}, 2))}; invoke(t5090, NM(55), SITE(3207), t5091, uint32_t(1)); }); })))) {
{
(void)(low9_10145 = v_10153);
(void)(x2_10144 = a2_10152->v);
}
}
}
} }
}
Value near14_10146 = (truthy(({ const Value t5093 = get(R4_9952, NM(433), SITE(3208)); !truthy(t5093) ? t5093 : Value(({ Value t5092 = x2_10144; less(t5092, Value((num(L3_9955) / 2.0)), 0); })); })) ? TX(211) : TX(2));
(void)({ const Value t5094 = taken_9994; ({ const Value t5095[] = {listed({Value((num(x2_10144) - 1100.0)), add(x2_10144, Value(350.0))})}; invoke(t5094, NM(2), SITE(3209), t5095, uint32_t(1)); }); });
Value it_10147 = ({ Value t5104 = x2_10144; f331(TX(40), t5104, made(SHAPE(63), {f379(r_9953, get(c2_9951, NM(114), SITE(3210)), NAMES13_9888), get(c2_9951, NM(114), SITE(3211)), Value((first3_10000 && !truthy(i_10143))), Value(f335(i_10143, towny_9999, c2_9951, journeys9_9893, JOURNEYS_9887, seed2_9883, REG_9886)), add(nth2_9998, i_10143), (equal(get(out10_9958, NM(429), SITE(3215)), TX(196)) ? TX(130) : (truthy(get(R4_9952, NM(497), SITE(3214))) ? TX(212) : (truthy(({ const Value t5098 = get(R4_9952, NM(433), SITE(3212)); truthy(t5098) ? t5098 : ({ const Value t5096 = r_9953; ({ const Value t5097[] = {Value(0.5)}; invoke(t5096, NM(446), SITE(3213), t5097, uint32_t(1)); }); }); })) ? TX(213) : TX(214)))), Value(std::floor((num(call(r_9953, undefined, nullptr, uint32_t(0))) * 1000000.0))), near14_10146, Value((Jround((num(({ double t5103 = ({ double t5100 = (1.68 + (equal(get(out10_9958, NM(429), SITE(3216)), TX(196)) ? 0.22 : 0.0)); (t5100 + (truthy(({ const Value t5099 = get(R4_9952, NM(497), SITE(3217)); truthy(t5099) ? t5099 : get(R4_9952, NM(433), SITE(3218)); })) ? 0.12 : 0.0)); }); add(Value(t5103), ({ const Value t5101 = r_9953; ({ const Value t5102[] = {Value((-0.05)), Value(0.05)}; invoke(t5101, NM(447), SITE(3219), t5102, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_9951, items_9993); });
if (truthy(({ Value t5106; t5106 = ({ const Value t5107 = land2_9885->v; const Value t5108 = get(t5107, NM(498), SITE(3220)); if (t5108.none()) goto L5105; ({ const Value t5109[] = {it_10147}; call(t5108, t5107, t5109, uint32_t(1)); }); }); L5105: t5106; }))) {
(void)({ Value t5110 = add(x2_10144, Value(40.0)); f331(TX(194), t5110, made(SHAPE(64), {TX(215), Value(66.0), Value(1.0), get(it_10147, NM(131), SITE(3221)), TX(2)}), c2_9951, items_9993); });
(void)({ Value t5111 = add(x2_10144, Value(62.0)); f331(TX(194), t5111, made(SHAPE(64), {TX(216), Value(68.0), Value(1.0), get(it_10147, NM(131), SITE(3222)), TX(2)}), c2_9951, items_9993); });
}
return undefined;
}
// function 20182
Value w359(const Call& c) { (void)c;   const Value high4_9982 = c.fn->held_()[0]; const double y_10211 = num(c.fn->held_()[1]); const Value humps_9980 = c.fn->held_()[2]; const double m3_9971 = num(c.fn->held_()[3]); const Value X_9969 = c.fn->held_()[4]; const Value E2_9977 = c.fn->held_()[5]; const Value H6_9975 = c.fn->held_()[6]; const Value G17_9976 = c.fn->held_()[7];  Value u_10213 = c[0]; 
return Value(std::fabs(num(element(f326(add(Value(y_10211), u_10213), humps_9980, m3_9971, X_9969, E2_9977, H6_9975, G17_9976), 1.0))));
}
// levelOf2 19858
Value f389(Value c2_10315, Box* REG_9886, Box* seed2_9883) { Globals& G = *now_; 
Value R4_10316 = element(REG_9886->v, get(c2_10315, NM(114), SITE(3368)));
return (truthy(({ const Value t5277 = ({ const Value t5276 = get(R4_10316, NM(433), SITE(3373)); truthy(t5276) ? t5276 : get(R4_10316, NM(437), SITE(3374)); }); truthy(t5277) ? t5277 : get(R4_10316, NM(63), SITE(3375)); })) ? get(R4_10316, NM(438), SITE(3369)) : Value(({ Value t5275 = get(R4_10316, NM(438), SITE(3370)); (num(t5275) * num(({ const Value t5273[] = {Value(0.8), Value(1.25), ({ const Value t5274[] = {seed2_9883->v, Value(31.0), get(c2_10315, NM(371), SITE(3371)), get(c2_10315, NM(135), SITE(3372))}; call(G.hash_228, undefined, t5274, uint32_t(4)); })}; call(G.mix3_225, undefined, t5273, uint32_t(3)); }))); })));
}
// sea 19864
Value f392(Value q2_10329, Box* REG_9886) { 
return f374(q2_10329, TX(222), REG_9886);
}
// classOf2 20276
Value f421(Value c2_10386, Box* REG_9886, Box* seed2_9883) { Globals& G = *now_; 
Value R4_10387 = element(REG_9886->v, get(c2_10386, NM(114), SITE(3441)));
return (truthy(get(R4_10387, NM(430), SITE(3446))) ? TX(196) : ({ const Value t5372 = ({ const Value t5371[] = {seed2_9883->v, add(Value(100.0), get(c2_10386, NM(135), SITE(3442))), get(c2_10386, NM(371), SITE(3443))}; call(G.dice2_762, undefined, t5371, uint32_t(3)); }); ({ const Value t5373[] = {get(R4_10387, NM(428), SITE(3444))}; invoke(t5372, NM(317), SITE(3445), t5373, uint32_t(1)); }); }));
}
// carried 21511
Value w502(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10932 = c[0]; Value o_10933 = c[1]; const Value t6484 = listOf(c[2]); Value k_10934 = element(t6484, 0.0); Value x_10935 = element(t6484, 1.0); Value y_10936 = element(t6484, 2.0); Value i_10937 = c[3]; Value m3_10938 = c[4]; Value w_10939 = c[5]; Value T5_10940 = c[6]; 
Value q2_10941 = element(G.CARS_856, k_10934); Value col_10942 = ({ Value t6487 = G.LOTS_864; element(t6487, double(i32(({ Value t6486 = ({ const Value t6485[] = {add(Value((double(i32(num(get(o_10933, NM(49), SITE(4345)))) | i32(0.0)) * 9.0)), i_10937), Value(63.0)}; call(G.hashOf_846, undefined, t6485, uint32_t(2)); }); (num(t6486) * num(lengthOf(G.LOTS_864, SITE(4346)))); })) | i32(0.0))); });
(void)({ const Value t6488 = c2_10932; invoke(t6488, NM(31), SITE(4347), nullptr, uint32_t(0)); });
(void)({ const Value t6489 = c2_10932; ({ const Value t6490[] = {x_10935, y_10936}; invoke(t6489, NM(195), SITE(4348), t6490, uint32_t(2)); }); });
Value p_10943 = made(SHAPE(87), {k_10934, i_10937, Value(0.0)});
(void)f473(c2_10932, q2_10941, T5_10940, k_10934);
for (Walk t6491(get(q2_10941, NM(4), SITE(4349))); t6491.next();) { const Value t6492 = listOf(t6491.now()); Value a2_10944 = element(t6492, 0.0); Value r_10945 = element(t6492, 1.0);
(void)f474(c2_10932, p_10943, q2_10941, a2_10944, r_10945, m3_10938, w_10939, T5_10940, TX(292), Value(0.0));
}
(void)({ const Value t6494 = ({ const Value t6493[] = {col_10942}; call(T5_10940, undefined, t6493, uint32_t(1)); }); set(c2_10932, NM(25), t6494, SITE(4350)); t6494; });
(void)({ const Value t6495 = c2_10932; ({ const Value t6496[] = {get(q2_10941, NM(121), SITE(4351))}; invoke(t6495, NM(176), SITE(4352), t6496, uint32_t(1)); }); });
(void)({ const Value t6498 = ({ const Value t6497[] = {TX(272)}; call(T5_10940, undefined, t6497, uint32_t(1)); }); set(c2_10932, NM(173), t6498, SITE(4353)); t6498; });
(void)({ const double t6499 = (num(w_10939) * 0.7); set(c2_10932, NM(177), Value(t6499), SITE(4354)); t6499; });
(void)({ const Value t6500 = c2_10932; ({ const Value t6501[] = {get(q2_10941, NM(121), SITE(4355))}; invoke(t6500, NM(178), SITE(4356), t6501, uint32_t(1)); }); });
if (truthy(get(q2_10941, NM(251), SITE(4357)))) {
{
(void)({ const Value t6503 = ({ const Value t6502[] = {TX(293)}; call(T5_10940, undefined, t6502, uint32_t(1)); }); set(c2_10932, NM(25), t6503, SITE(4358)); t6503; });
(void)({ const Value t6504 = c2_10932; ({ const Value t6505[] = {get(q2_10941, NM(251), SITE(4359))}; invoke(t6504, NM(176), SITE(4360), t6505, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10941, NM(146), SITE(4361)))) {
(void)f487(c2_10932, get(q2_10941, NM(146), SITE(4362)), T5_10940, TX(294), w_10939);
}
if (less(m3_10938, Value(8.0), 1)) {
(void)f476(c2_10932, q2_10941, T5_10940, p_10943);
}
(void)({ const Value t6506 = c2_10932; invoke(t6506, NM(38), SITE(4363), nullptr, uint32_t(0)); });
return undefined;
}
// box10 21532
Value f505(Value x02_10961, Value x12_10962, double y02_10963, double y12_10964, Value col_10965, double A3_10966, Value al_10949, Value c2_10946, Value T5_10951) { if (missing(A3_10966)) A3_10966 = 1.0; 
(void)({ const double t6542 = (num(al_10949) * A3_10966); set(c2_10946, NM(45), Value(t6542), SITE(4410)); t6542; });
(void)({ const Value t6544 = ({ const Value t6543[] = {col_10965}; call(T5_10951, undefined, t6543, uint32_t(1)); }); set(c2_10946, NM(25), t6544, SITE(4411)); t6544; });
(void)({ const Value t6545 = c2_10946; ({ const Value t6546[] = {x02_10961, Value(y02_10963), Value((num(x12_10962) - num(x02_10961))), Value((y12_10964 - y02_10963))}; invoke(t6545, NM(44), SITE(4412), t6546, uint32_t(4)); }); });
return undefined;
}
// function 21680
Value w511(const Call& c) { (void)c;     Value p_11021 = c[0]; Value n3_11022 = c[1]; 
return add(p_11021, n3_11022);
}
// dipped 26057
double f543(double a2_11344, double b_11345, double v_11346, Value gap3_11347) { Globals& G = *now_; if (missing(gap3_11347)) gap3_11347 = Value(0.55); 
if ((a2_11344 < 0.1)) {
return 0.0;
}
double c2_11348 = (b_11345 - (0.05 * a2_11344)); Value w_11349 = add(add(gap3_11347, Value(0.55)), Value((((c2_11348 > 0.0) ? 0.2 : 0.15) * a2_11344))); Value k_11350 = add(add(gap3_11347, Value(1.3)), Value((0.42 * a2_11344))); double e_11351 = ({ double t7439 = (0.76 * std::exp((((-c2_11348) * c2_11348) / (num(w_11349) * num(w_11349))))); (t7439 + (0.24 * std::exp((((-b_11345) * b_11345) / (num(k_11350) * num(k_11350)))))); }); double u_11352 = ((v_11346 + (0.01 * a2_11344)) - (0.1 * num(({ const Value t7440[] = {Value((b_11345 - (0.02 * a2_11344))), Value(0.0), Value((0.1 * a2_11344))}; call(G.clamp4_224, undefined, t7440, uint32_t(3)); }))));
return ({ double t7447 = ({ double t7445 = (e_11351 * ({ double t7443 = (0.64 * num(({ const Value t7441[] = {Value(a2_11344), Value(0.0), Value(2.2)}; call(G.ease_227, undefined, t7441, uint32_t(3)); }))); (t7443 + (0.36 * num(({ const Value t7442[] = {Value(a2_11344), Value(3.0), Value(15.0)}; call(G.ease_227, undefined, t7442, uint32_t(3)); })))); })); (t7445 * std::exp(((-Jmax(0.0, (a2_11344 - 10.0))) / (30.0 + (14.0 * num(({ const Value t7444[] = {Value((b_11345 / a2_11344)), Value(0.0), Value(0.1)}; call(G.ease_227, undefined, t7444, uint32_t(3)); }))))))); }); (t7447 * (1.0 - num(({ const Value t7446[] = {Value(u_11352), Value((-0.03)), Value((0.12 + (0.012 * a2_11344)))}; call(G.ease_227, undefined, t7446, uint32_t(3)); })))); });
}
// ratchet 27096
Value w636(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value disc_11576 = c.fn->held_()[3]; const Value line8_11573 = c.fn->held_()[4]; const Value c2_11569 = c.fn->held_()[5]; const Value w_11570 = c.fn->held_()[6];   
(void)({ Value t8445 = listed({listed({Value((num(x_11580) - 0.05)), Value((num(y_11581) - 0.012))}), listed({add(x_11580, Value(0.06)), add(y_11581, Value(0.008))})}); f580(t8445, 0.034, ({ const Value t8444[] = {TX(79)}; call(tint4_11572, undefined, t8444, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ Value t8447 = listed({listed({add(x_11580, Value(0.05)), add(y_11581, Value(0.006))}), listed({add(x_11580, Value(0.17)), add(y_11581, Value(0.028))})}); f580(t8447, 0.02, ({ const Value t8446[] = {TX(437)}; call(tint4_11572, undefined, t8446, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ const Value t8448[] = {add(x_11580, Value(0.185)), add(y_11581, Value(0.032)), Value(0.026), ({ const Value t8449[] = {TX(436)}; call(tint4_11572, undefined, t8449, uint32_t(1)); })}; call(disc_11576, undefined, t8448, uint32_t(4)); });
return undefined;
}
// mane 27905
Value f696(bool far7_11903, Value other2_11686, Box* c2_11661, Value farLegs_11743, Value nearLegs_11744, bool young2_11672, double bob_11706, Value eat_11700, double tilt2_11711, double drop3_11708, bool fine_11676, bool near13_11677, Value R4_11716, Value crest2_11730, Value C6_11723, Value N8_11728, Value ha_11729, double hs_11726) { Globals& G = *now_; 
(void)({ Value t9480 = c2_11661->v; ({ const Value t9479 = ({ const Value t9478[] = {other2_11686, TX(497), Value((far7_11903 ? 0.34 : 0.0))}; call(G.blend3_1042, undefined, t9478, uint32_t(3)); }); set(t9480, NM(25), t9479, SITE(6237)); t9479; }); });
for (Walk t9481((far7_11903 ? farLegs_11743 : nearLegs_11744)); t9481.next();) { Value l_11904 = t9481.now();
if (!truthy(get(l_11904, NM(814), SITE(6238)))) {
{
const Value t9482 = listOf(listed({element(get(l_11904, NM(236), SITE(6239)), 0.0), element(get(l_11904, NM(236), SITE(6240)), 1.0), element(get(l_11904, NM(236), SITE(6241)), 2.0)})); Value a2_11905 = element(t9482, 0.0); Value b_11906 = element(t9482, 1.0); Value k2_11907 = element(t9482, 2.0); Value x2_11908 = ({ const Value t9483[] = {element(k2_11907, 0.0), element(element(get(l_11904, NM(236), SITE(6242)), 3.0), 0.0), Value(0.25)}; call(G.mix3_225, undefined, t9483, uint32_t(3)); }); Value y2_11909 = ({ const Value t9484[] = {element(k2_11907, 1.0), element(element(get(l_11904, NM(236), SITE(6243)), 3.0), 1.0), Value(0.25)}; call(G.mix3_225, undefined, t9484, uint32_t(3)); }); double w_11910 = (young2_11672 ? 0.7 : 1.0);
(void)({ const Value t9485 = c2_11661->v; invoke(t9485, NM(174), SITE(6244), nullptr, uint32_t(0)); });
(void)({ const Value t9486 = c2_11661->v; ({ const Value t9487[] = {element(a2_11905, 0.0), add(element(a2_11905, 1.0), Value(0.16))}; invoke(t9486, NM(181), SITE(6245), t9487, uint32_t(2)); }); });
(void)({ const Value t9488 = c2_11661->v; ({ const Value t9489[] = {Value((num(element(a2_11905, 0.0)) - 0.13)), add(element(a2_11905, 1.0), Value(0.12)), Value((num(element(b_11906, 0.0)) - (0.13 * w_11910))), element(b_11906, 1.0), Value((num(x2_11908) - (0.08 * w_11910))), add(y2_11909, Value(0.03))}; invoke(t9488, NM(228), SITE(6246), t9489, uint32_t(6)); }); });
(void)f694(listed({listed({Value((num(x2_11908) - (0.08 * w_11910))), add(y2_11909, Value(0.03))}), listed({add(x2_11908, Value((0.075 * w_11910))), add(y2_11909, Value(0.03))})}), (0.07 * w_11910), 0.05, c2_11661);
(void)({ const Value t9490 = c2_11661->v; ({ const Value t9491[] = {add(element(b_11906, 0.0), Value((0.13 * w_11910))), element(b_11906, 1.0), add(element(a2_11905, 0.0), Value(0.13)), add(element(a2_11905, 1.0), Value(0.12)), element(a2_11905, 0.0), add(element(a2_11905, 1.0), Value(0.16))}; invoke(t9490, NM(228), SITE(6247), t9491, uint32_t(6)); }); });
(void)({ const Value t9492 = c2_11661->v; invoke(t9492, NM(179), SITE(6248), nullptr, uint32_t(0)); });
(void)({ const Value t9493 = c2_11661->v; invoke(t9493, NM(176), SITE(6249), nullptr, uint32_t(0)); });
}
}
}
if (far7_11903) {
return undefined;
}
(void)({ const Value t9494 = c2_11661->v; invoke(t9494, NM(31), SITE(6250), nullptr, uint32_t(0)); });
(void)({ const Value t9495 = c2_11661->v; ({ const Value t9496[] = {Value(0.0), Value(bob_11706)}; invoke(t9495, NM(195), SITE(6251), t9496, uint32_t(2)); }); });
(void)({ const Value t9497[] = {c2_11661->v, glue({TX(528), other2_11686, TX(529), ({ const Value t9498 = eat_11700; ({ const Value t9499[] = {Value(3.0)}; invoke(t9498, NM(189), SITE(6252), t9499, uint32_t(1)); }); }), TX(529), ({ const Value t9500 = Value(tilt2_11711); ({ const Value t9501[] = {Value(3.0)}; invoke(t9500, NM(189), SITE(6253), t9501, uint32_t(1)); }); }), TX(529), ({ const Value t9502 = Value(drop3_11708); ({ const Value t9503[] = {Value(2.0)}; invoke(t9502, NM(189), SITE(6254), t9503, uint32_t(1)); }); }), TX(529), Value(young2_11672), Value(fine_11676), Value(near13_11677)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f706(Value(function(w697, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11661), 0), Value(bob_11706), other2_11686, R4_11716, Value(young2_11672), crest2_11730, C6_11723, Value(fine_11676), Value(drop3_11708), Value(near13_11677), N8_11728, ha_11729, Value(hs_11726)}, 2)), c2_11661)}; call(G.still4_1048, undefined, t9497, uint32_t(4)); });
(void)({ const Value t9504 = c2_11661->v; invoke(t9504, NM(38), SITE(6255), nullptr, uint32_t(0)); });
return undefined;
}
// look 30678
Value f781(Value o_12669, Value U2_12670, Value mid5_12671, Value things21_12672, Value far7_12673, double back5_12674, Value tightest_12675, Value rec_12676, Value thin2_12677) { Globals& G = *now_; if (missing(far7_12673)) far7_12673 = Value(60.0); if (missing(back5_12674)) back5_12674 = 0.0; if (missing(rec_12676)) rec_12676 = null; if (missing(thin2_12677)) thin2_12677 = Value(false); 
Value q2_12678 = G.probe_1180; Value w_12679 = ({ const Value t12424[] = {o_12669}; call(G.width_1173, undefined, t12424, uint32_t(1)); }); Value me_12680 = made(SHAPE(101), {Value(0.0), Value(0.0), Value((num(get(o_12669, NM(58), SITE(8062))) / 2.0)), Value((num(w_12679) / 2.0)), Value(1.0), Value(0.0)});
Value u0_12682 = ({ const Value t12425 = get(o_12669, NM(878), SITE(8063)); !t12425.none() ? t12425 : get(o_12669, NM(879), SITE(8064)); });
(void)({ const Value t12426 = get(o_12669, NM(77), SITE(8065)); set(q2_12678, NM(77), t12426, SITE(8066)); t12426; });
(void)({ const Value t12427 = u0_12682; set(q2_12678, NM(878), t12427, SITE(8067)); t12427; });
(void)({ const Value t12429 = ({ const Value t12428 = get(o_12669, NM(632), SITE(8068)); truthy(t12428) ? t12428 : Value(0.0); }); set(q2_12678, NM(632), t12429, SITE(8069)); t12429; });
if (truthy(back5_12674)) {
(void)f780(q2_12678, u0_12682, Value((-back5_12674)), Value(1.0), get(o_12669, NM(58), SITE(8070)), undefined, undefined);
}
Value from3_12683 = get(q2_12678, NM(77), SITE(8071));
(void)f782(q2_12678, me_12680, mid5_12671);
Value l_12684 = Value(array());
for (Walk t12430(things21_12672); t12430.next();) { Value t_12688 = t12430.now();
{
if ((({ Value t12432 = add(({ Value t12431 = get(get(t_12688, NM(107), SITE(8072)), NM(7), SITE(8073)); add(t12431, get(get(t_12688, NM(107), SITE(8074)), NM(120), SITE(8075))); }), Value(1.0)); less(t12432, Value(((num(from3_12683) - (num(get(o_12669, NM(58), SITE(8076))) / 2.0)) - 0.5)), 0); }) || ({ double t12435 = ({ Value t12433 = get(get(t_12688, NM(107), SITE(8077)), NM(7), SITE(8078)); (num(t12433) - num(get(get(t_12688, NM(107), SITE(8079)), NM(120), SITE(8080)))); }); less(Value(t12435), ({ Value t12434 = add(from3_12683, far7_12673); add(t12434, get(o_12669, NM(58), SITE(8081))); }), 1); }))) {
continue;
}
for (Walk t12436((truthy(get(t_12688, NM(882), SITE(8085))) ? (truthy(({ const bool t12441 = less(({ const Value t12440 = get(o_12669, NM(880), SITE(8083)); truthy(t12440) ? t12440 : get(o_12669, NM(881), SITE(8084)); }), Value(7.0), 1); t12441 ? Value(t12441) : thin2_12677; })) ? ({ const Value t12438 = G.SOFT3_1179; ({ const Value t12439[] = {Value(1.0)}; invoke(t12438, NM(226), SITE(8082), t12439, uint32_t(1)); }); }) : G.SOFT3_1179) : (truthy(thin2_12677) ? G.THIN3_1177 : G.HARD2_1178))); t12436.next();) { const Value t12437 = listOf(t12436.now()); Value m3_12689 = element(t12437, 0.0); Value n3_12690 = element(t12437, 1.0);
if (!f779(me_12680, get(t_12688, NM(107), SITE(8086)), m3_12689, n3_12690)) {
{
(void)({ const Value t12442 = l_12684; ({ const Value t12443[] = {listed({t_12688, m3_12689, n3_12690})}; invoke(t12442, NM(2), SITE(8087), t12443, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_12685 = 0.0; Value done2_12686 = undefined;
if (truthy(rec_12676)) {
(void)({ const Value t12444 = rec_12676; ({ const Value t12445[] = {made(SHAPE(102), {({ Obj* t12446 = object(1); copyInto(t12446, me_12680); Value{t12446}; }), Value(0.0)})}; invoke(t12444, NM(2), SITE(8088), t12445, uint32_t(1)); }); });
}
while (less(Value(gone2_12685), far7_12673, 0)) {
{
double ds_12691 = ((gone2_12685 < 12.0) ? 0.15 : ((gone2_12685 < 20.0) ? 0.4 : 1.0));
(void)({ Value t12448 = ({ const Value t12447[] = {Value(1.5), get(o_12669, NM(182), SITE(8089))}; call(G.max5_1158, undefined, t12447, uint32_t(2)); }); f780(q2_12678, U2_12670, Value(ds_12691), t12448, get(o_12669, NM(58), SITE(8090)), Value(2.5), tightest_12675); });
(void)(gone2_12685 = (gone2_12685 + ds_12691));
(void)f782(q2_12678, me_12680, mid5_12671);
for (Walk t12449(l_12684); t12449.next();) { const Value t12450 = listOf(t12449.now()); Value t_12692 = element(t12450, 0.0); Value m3_12693 = element(t12450, 1.0); Value n3_12694 = element(t12450, 2.0);
if (f779(me_12680, get(t_12692, NM(107), SITE(8091)), m3_12693, n3_12694)) {
return made(SHAPE(103), {Value((gone2_12685 - ds_12691)), t_12692, get(q2_12678, NM(878), SITE(8092)), U2_12670, done2_12686, get(q2_12678, NM(77), SITE(8093))});
}
}
if (({ Value t12451 = done2_12686; equal(t12451, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t12455 = rec_12676; !truthy(t12455) ? t12455 : Value(({ double t12454 = gone2_12685; less(Value(t12454), add(get(({ const Value t12452 = rec_12676; ({ const Value t12453[] = {Value((-1.0))}; invoke(t12452, NM(53), SITE(8094), t12453, uint32_t(1)); }); }), NM(53), SITE(8095)), Value(0.7)), 1); })); }))) {
(void)({ const Value t12456 = rec_12676; ({ const Value t12457[] = {made(SHAPE(102), {({ Obj* t12458 = object(1); copyInto(t12458, me_12680); Value{t12458}; }), Value(gone2_12685)})}; invoke(t12456, NM(2), SITE(8096), t12457, uint32_t(1)); }); });
}
if (truthy(({ const Value t12459[] = {Value((num(get(q2_12678, NM(878), SITE(8097))) - num(U2_12670))), get(q2_12678, NM(632), SITE(8098))}; call(G.inLane_1181, undefined, t12459, uint32_t(2)); }))) {
{
(void)(done2_12686 = Value(gone2_12685));
if (truthy(rec_12676)) {
{
(void)({ const Value t12460 = rec_12676; ({ const Value t12461[] = {made(SHAPE(102), {({ Obj* t12462 = object(1); copyInto(t12462, me_12680); Value{t12462}; }), Value(gone2_12685)})}; invoke(t12460, NM(2), SITE(8099), t12461, uint32_t(1)); }); });
(void)({ const Value t12463 = get(q2_12678, NM(77), SITE(8100)); set(rec_12676, NM(75), t12463, SITE(8101)); t12463; });
}
}
}
}
}
}
}
}
return made(SHAPE(103), {far7_12673, null, get(q2_12678, NM(878), SITE(8102)), U2_12670, done2_12686, get(q2_12678, NM(77), SITE(8103))});
}
// function 33967
Value w1055(const Call& c) { (void)c;   const Value S37_13809 = c.fn->held_()[0];  Value i_13814 = c[0]; 
return ({ const Value t16146 = S37_13809; ({ const Value t16147[] = {TX(985), add(get(S37_13809, NM(7), SITE(10439)), Value(0.9)), Value(({ Value t16148 = get(S37_13809, NM(133), SITE(10440)); (num(t16148) - (0.02 * num(i_13814))); })), made(SHAPE(231), {Value((num(i_13814) * 0.36)), TX(1089)})}; invoke(t16146, NM(954), SITE(10441), t16147, uint32_t(4)); }); });
}
// function 34390
static Sleeper g1133(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13972 = c[0]; 
Value a2_13973 = ({ const Value t17093 = S37_13972; ({ const Value t17094[] = {TX(715)}; invoke(t17093, NM(947), SITE(11071), t17094, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17095 = a2_13973; ({ const Value t17096[] = {Value((num(get(S37_13972, NM(7), SITE(11072))) - 0.5)), get(S37_13972, NM(133), SITE(11073)), made(SHAPE(207), {Value(0.8)})}; invoke(t17095, NM(945), SITE(11074), t17096, uint32_t(3)); }); })});
(void)({ const Value t17097 = S37_13972; ({ const Value t17098[] = {TX(1115), get(S37_13972, NM(7), SITE(11075)), get(S37_13972, NM(133), SITE(11076)), Value(200.0), made(SHAPE(216), {({ const Value t17099 = S37_13972; ({ const Value t17100[] = {TX(885), TX(1116), TX(884)}; invoke(t17099, NM(946), SITE(11077), t17100, uint32_t(3)); }); })})}; invoke(t17097, NM(960), SITE(11078), t17098, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t17101 = a2_13973; ({ const Value t17102[] = {TX(725), Value(3.0)}; invoke(t17101, NM(949), SITE(11079), t17102, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17103 = a2_13973; ({ const Value t17104[] = {TX(661), Value(3.0), made(SHAPE(118), {TX(665)})}; invoke(t17103, NM(949), SITE(11080), t17104, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17105 = a2_13973; ({ const Value t17106[] = {Value(0.0), made(SHAPE(207), {Value(0.8)})}; invoke(t17105, NM(951), SITE(11081), t17106, uint32_t(2)); }); })});
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// police 34445
static Sleeper g1136(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13981 = c[0]; Value x_13982 = c[1]; Value t17145 = c[2]; if (t17145.undef()) t17145 = Value(false); Value loud_13983 = t17145; 
double s2_13984 = (truthy(loud_13983) ? ({ ({ const Value t17146 = S37_13981; ({ const Value t17147[] = {TX(782), Value((-8.0)), made(SHAPE(224), {Value((num(element(get(S37_13981, NM(337), SITE(11109)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t17146, NM(930), SITE(11110), t17147, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_13984; undefined; });
Value v_13985 = (co_await Each{({ const Value t17148 = S37_13981; ({ const Value t17149[] = {made(SHAPE(239), {TX(988), ({ const Value t17151 = ({ Value t17150 = G.COPS_1280; element(t17150, get(get(S37_13981, NM(966), SITE(11111)), NM(78), SITE(11112))); }); truthy(t17151) ? t17151 : TX(346); }), x_13982, loud_13983})}; invoke(t17148, NM(957), SITE(11113), t17149, uint32_t(1)); }); })});
if (!truthy(v_13985)) {
co_return null;
}
(void)({ const Value t17154 = ({ const Value t17153 = loud_13983; !truthy(t17153) ? t17153 : ({ const Value t17152[] = {S37_13981, TX(1117), v_13985, made(SHAPE(240), {Value(1.5)})}; call(G.ride3_1293, undefined, t17152, uint32_t(4)); }); }); set(v_13985, NM(72), t17154, SITE(11114)); t17154; });
co_return v_13985;
}
Value w1136(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1136(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34828
Value w1183(const Call& c) { (void)c;     Value a2_14098 = c[0]; 
return Value(({ const double t18068 = 0.0; set(a2_14098, NM(476), Value(t18068), SITE(11703)); t18068; }));
}
// function 34946
Value w1207(const Call& c) { (void)c;   const Value S37_14124 = c.fn->held_()[0]; const Value D10_14126 = c.fn->held_()[1];  Value a2_14148 = c[0]; Value i_14149 = c[1]; 
return ({ const Value t18426 = Value(function(w1208, "", 0, {S37_14124, i_14149, a2_14148, D10_14126}, 0)); call(t18426, undefined, nullptr, uint32_t(0)); });
}
// function 34980
static Sleeper g1211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14124 = c.fn->held_()[0]; Box* c2_14128 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_14126 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18439 = S37_14124; ({ const Value t18440[] = {Value(0.4)}; invoke(t18439, NM(881), SITE(11973), t18440, uint32_t(1)); }); })});
(void)({ const bool t18441 = false; set(c2_14128->v, NM(979), Value(t18441), SITE(11974)); t18441; });
if (truthy(get(c2_14128->v, NM(447), SITE(11975)))) {
(void)(co_await Each{({ const Value t18442 = c2_14128->v; ({ const Value t18443[] = {D10_14126, get(G.Z_1307, NM(136), SITE(11976)), made(SHAPE(218), {Value(true)})}; invoke(t18442, NM(945), SITE(11977), t18443, uint32_t(3)); }); })});
}
(void)({ const Value t18444 = D10_14126; set(c2_14128->v, NM(7), t18444, SITE(11978)); t18444; });
(void)({ Value t18446 = c2_14128->v; ({ const Value t18445 = get(G.Z_1307, NM(136), SITE(11979)); set(t18446, NM(133), t18445, SITE(11980)); t18445; }); });
(void)({ const double t18447 = (-1.0); set(c2_14128->v, NM(139), Value(t18447), SITE(11981)); t18447; });
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35496
Value w1256(const Call& c) { (void)c;   const Value S37_14246 = c.fn->held_()[0];   
return ({ const Value t19470 = get(get(S37_14246, NM(966), SITE(12706)), NM(815), SITE(12707)); truthy(t19470) ? t19470 : Value(less(get(get(S37_14246, NM(966), SITE(12708)), NM(974), SITE(12709)), Value(0.4), 1)); });
}
// lob 36420
static Sleeper g1366(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14542 = c[0]; Value p_14543 = c[1]; Value x12_14544 = c[2]; Value up1_14545 = c[3]; Value high4_14546 = c[4]; 
Value x02_14547 = get(p_14543, NM(7), SITE(13881)); Value u0_14548 = ({ const Value t21293 = get(p_14543, NM(665), SITE(13882)); truthy(t21293) ? t21293 : Value(0.0); }); double g_14549 = 1.62; double T1_14550 = std::sqrt(((2.0 * num(high4_14546)) / g_14549)); double T22_14551 = std::sqrt(((2.0 * (num(add(high4_14546, u0_14548)) - num(up1_14545))) / g_14549)); double T5_14552 = (T1_14550 + T22_14551); double v_14553 = (g_14549 * T1_14550);
double t_14554 = 0.0;
while ((t_14554 < T5_14552)) {
{
(void)(t_14554 = Jmin(T5_14552, num(({ double t21294 = t_14554; add(Value(t21294), (co_await Rest{undefined})); }))));
(void)({ const Value t21296 = add(x02_14547, Value((({ double t21295 = (num(x12_14544) - num(x02_14547)); (t21295 * t_14554); }) / T5_14552))); set(p_14543, NM(7), t21296, SITE(13883)); t21296; });
(void)({ const double t21300 = ({ Value t21299 = (less(up1_14545, u0_14548, 0) ? up1_14545 : Value(0.0)); Jmax(num(t21299), ({ Value t21298 = add(u0_14548, Value((v_14553 * t_14554))); (num(t21298) - ({ double t21297 = ((g_14549 / 2.0) * t_14554); (t21297 * t_14554); })); })); }); set(p_14543, NM(665), Value(t21300), SITE(13884)); t21300; });
}
}
(void)({ const Value t21301 = up1_14545; set(p_14543, NM(665), t21301, SITE(13885)); t21301; });
co_return Value(T5_14552);
}
Value w1366(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1366(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36702
static Sleeper g1396(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14652 = c[0]; 
Value a2_14653 = ({ const Value t21970 = S37_14652; ({ const Value t21971[] = {({ const Value t21972 = S37_14652; ({ const Value t21973[] = {TX(715), TX(732), TX(762), TX(943)}; invoke(t21972, NM(946), SITE(14293), t21973, uint32_t(4)); }); }), ({ const Value t21974 = S37_14652; ({ const Value t21975[] = {TX(12), TX(9)}; invoke(t21974, NM(946), SITE(14294), t21975, uint32_t(2)); }); })}; invoke(t21970, NM(947), SITE(14295), t21971, uint32_t(2)); }); });
(void)({ const Value t21976 = ({ 0.0; undefined; }); set(a2_14653, NM(57), t21976, SITE(14296)); t21976; });
(void)(co_await Each{({ const Value t21977 = a2_14653; ({ const Value t21978[] = {get(S37_14652, NM(7), SITE(14297)), get(S37_14652, NM(133), SITE(14298)), G.slow2_1301}; invoke(t21977, NM(945), SITE(14299), t21978, uint32_t(3)); }); })});
Value b_14654 = ({ const Value t21979 = S37_14652; ({ const Value t21980[] = {TX(995), get(S37_14652, NM(7), SITE(14300)), add(get(S37_14652, NM(133), SITE(14301)), Value(0.1)), made(SHAPE(216), {({ const Value t21981 = S37_14652; ({ const Value t21982[] = {TX(1332), TX(393), TX(1333)}; invoke(t21981, NM(946), SITE(14302), t21982, uint32_t(3)); }); })})}; invoke(t21979, NM(954), SITE(14303), t21980, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21983 = a2_14653; ({ const Value t21984[] = {TX(202), Value(1.8)}; invoke(t21983, NM(949), SITE(14304), t21984, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21985 = a2_14653; ({ const Value t21986[] = {TX(670), Value(5.0)}; invoke(t21985, NM(949), SITE(14305), t21986, uint32_t(2)); }); })});
Value t0_14655 = get(S37_14652, NM(147), SITE(14306)); Value T5_14656 = ({ const Value t21987 = S37_14652; ({ const Value t21988[] = {Value(30.0), Value(60.0)}; invoke(t21987, NM(140), SITE(14307), t21988, uint32_t(2)); }); });
while (less(Value((num(get(S37_14652, NM(147), SITE(14308))) - num(t0_14655))), T5_14656, 0)) {
(void)(co_await Each{({ const Value t21989 = a2_14653; ({ const Value t21990[] = {TX(1270), Value(8.0)}; invoke(t21989, NM(949), SITE(14309), t21990, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21991 = a2_14653; ({ const Value t21992[] = {TX(670), Value(3.0)}; invoke(t21991, NM(949), SITE(14310), t21992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21993 = a2_14653; ({ const Value t21994[] = {TX(775), Value(3.3)}; invoke(t21993, NM(949), SITE(14311), t21994, uint32_t(2)); }); })});
(void)({ const bool t21995 = true; set(b_14654, NM(955), Value(t21995), SITE(14312)); t21995; });
(void)(co_await Each{({ const Value t21996 = a2_14653; ({ const Value t21997[] = {Value(0.0), G.slow2_1301}; invoke(t21996, NM(951), SITE(14313), t21997, uint32_t(2)); }); })});
co_return undefined;
}
Value w1396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36718
Value w1398(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14657 = c.fn->held_()[0];  Value a2_14660 = c[0]; Value i_14661 = c[1]; 
return ({ const Value t22034 = a2_14660; ({ const Value t22035[] = {add(Value((num(get(S37_14657, NM(7), SITE(14334))) - 2.0)), i_14661), ({ Value t22036 = get(S37_14657, NM(133), SITE(14335)); add(t22036, Value(((num(i_14661) - 1.0) * 0.12))); }), G.slow2_1301}; invoke(t22034, NM(945), SITE(14336), t22035, uint32_t(3)); }); });
}
// function 36760
Value w1411(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14685 = c[0]; 
return ({ const Value t22132 = a2_14685; ({ const Value t22133[] = {Value((-1.0)), G.slow2_1301}; invoke(t22132, NM(951), SITE(14395), t22133, uint32_t(2)); }); });
}
// function 38853
Value w1525(const Call& c) { (void)c;   const Value last4_15101 = c.fn->held_()[0];  Value q2_15127 = c[0]; 
return Value(((num(q2_15127) * num(last4_15101)) > 0.0));
}
// line8 43802
Value f1618(double dy_15942, Value c2_15931, Value l_15937, Value n3_15939) { 
(void)({ const Value t26019 = c2_15931; invoke(t26019, NM(174), SITE(17178), nullptr, uint32_t(0)); });
(void)({ const Value t26020 = c2_15931; ({ const Value t26021[] = {element(element(l_15937, 0.0), 0.0), add(element(element(l_15937, 0.0), 1.0), Value(dy_15942))}; invoke(t26020, NM(181), SITE(17179), t26021, uint32_t(2)); }); });
{ double i_15943 = 1.0;
for (; ({ double t26023 = i_15943; (t26023 < (num(n3_15939) - 1.0)); }); (i_15943 = (i_15943 + 1.0))) {
(void)({ const Value t26024 = c2_15931; ({ const Value t26025[] = {element(element(l_15937, i_15943), 0.0), add(element(element(l_15937, i_15943), 1.0), Value(dy_15942)), Value((num(({ Value t26026 = element(element(l_15937, i_15943), 0.0); add(t26026, element(element(l_15937, (i_15943 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t26027 = element(element(l_15937, i_15943), 1.0); add(t26027, element(element(l_15937, (i_15943 + 1.0)), 1.0)); })) / 2.0) + dy_15942))}; invoke(t26024, NM(227), SITE(17180), t26025, uint32_t(4)); }); });
} }
(void)({ const Value t26028 = c2_15931; ({ const Value t26029[] = {element(element(l_15937, (num(n3_15939) - 1.0)), 0.0), add(element(element(l_15937, (num(n3_15939) - 1.0)), 1.0), Value(dy_15942))}; invoke(t26028, NM(180), SITE(17181), t26029, uint32_t(2)); }); });
return undefined;
}
// function 46337
Value w1640(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_16084 = c.fn->held_()[0]; const Value r12_16081 = c.fn->held_()[1]; const Value p_16071 = c.fn->held_()[2]; const Value q2_16072 = c.fn->held_()[3]; const Value r0_16080 = c.fn->held_()[4];  Value A3_16119 = c[0]; Value i_16120 = c[1]; 
Value B13_16121 = element(L3_16084, ({ Value t26310 = add(i_16120, Value(1.0)); Jmod(num(t26310), num(lengthOf(L3_16084, SITE(17401)))); }));
const Value t26311 = listOf(f1637(A3_16119, 1.0, r0_16080, r12_16081)); Value a0_16122 = element(t26311, 0.0); Value a1_16123 = element(t26311, 1.0); const Value t26312 = listOf(f1637(B13_16121, (-1.0), r0_16080, r12_16081)); Value b0_16124 = element(t26312, 0.0); Value b1_16125 = element(t26312, 1.0); Value am_16126 = f1638(A3_16119, 1.0); Value bm_16127 = f1638(B13_16121, (-1.0));
if (truthy(({ const Value t26313 = am_16126; !truthy(t26313) ? t26313 : bm_16127; }))) {
{
double t2_16144 = ({ Value t26314 = am_16126; f1639(t26314, a1_16123, bm_16127, b1_16125); });
if (((t2_16144 > 0.0) && (t2_16144 < 0.95))) {
{
(void)(a0_16122 = am_16126);
(void)(b0_16124 = bm_16127);
(void)(am_16126 = (bm_16127 = null));
}
}
}
}
Value ea_16128 = ({ const Value t26315 = am_16126; truthy(t26315) ? t26315 : a1_16123; }); Value eb_16129 = ({ const Value t26316 = bm_16127; truthy(t26316) ? t26316 : b1_16125; }); double ux_16130 = ({ Value t26317 = element(ea_16128, 0.0); (num(t26317) - num(element(a0_16122, 0.0))); }); double uy_16131 = ({ Value t26318 = element(ea_16128, 1.0); (num(t26318) - num(element(a0_16122, 1.0))); }); double t_16132 = ({ Value t26319 = a0_16122; f1639(t26319, ea_16128, b0_16124, eb_16129); }); bool one9_16133 = ((t_16132 > 0.0) && (t_16132 < 0.95));
if (one9_16133) {
(void)(a0_16122 = (b0_16124 = listed({add(element(a0_16122, 0.0), Value((ux_16130 * t_16132))), add(element(a0_16122, 1.0), Value((uy_16131 * t_16132)))})));
}
double w_16134 = ({ double t26322 = ({ Value t26320 = element(b1_16125, 0.0); (num(t26320) - num(element(a1_16123, 0.0))); }); Jhypot(t26322, ({ Value t26321 = element(b1_16125, 1.0); (num(t26321) - num(element(a1_16123, 1.0))); })); }); double c2_16135 = Jmin(0.09, (w_16134 * 0.22));
Value p0_16137 = ({ Value t26324 = a0_16122; f1641(t26324, ({ const Value t26323 = am_16126; truthy(t26323) ? t26323 : a1_16123; }), c2_16135); }); Value p1_16138 = f1641(a1_16123, ({ const Value t26325 = am_16126; truthy(t26325) ? t26325 : a0_16122; }), c2_16135); Value p2_16139 = f1641(b1_16125, ({ const Value t26326 = bm_16127; truthy(t26326) ? t26326 : b0_16124; }), c2_16135); Value p3_16140 = ({ Value t26328 = b0_16124; f1641(t26328, ({ const Value t26327 = bm_16127; truthy(t26327) ? t26327 : b1_16125; }), c2_16135); }); double g0_16141 = ({ double t26330 = ({ Value t26329 = element(a1_16123, 1.0); std::atan2(num(t26329), num(element(a1_16123, 0.0))); }); (t26330 + (c2_16135 / num(r12_16081))); }); double g1_16142 = ({ double t26332 = ({ Value t26331 = element(b1_16125, 1.0); std::atan2(num(t26331), num(element(b1_16125, 0.0))); }); (t26332 - (c2_16135 / num(r12_16081))); });
(void)({ const Value t26333 = p_16071; ({ Arr* t26334 = array(1); spread(t26334, p0_16137); const Value t26334r = invoke(t26333, NM(181), SITE(17402), t26334->a, uint32_t(t26334->n)); keep(t26334); t26334r; }); });
if (truthy(am_16126)) {
{
(void)({ const Value t26335 = p_16071; ({ Arr* t26336 = array(1); spread(t26336, ({ Value t26337 = am_16126; f1641(t26337, a0_16122, (c2_16135 * 0.5)); })); const Value t26336r = invoke(t26335, NM(180), SITE(17403), t26336->a, uint32_t(t26336->n)); keep(t26336); t26336r; }); });
(void)({ const Value t26338 = p_16071; ({ Arr* t26339 = array(2); spread(t26339, am_16126); spread(t26339, f1641(am_16126, a1_16123, (c2_16135 * 0.5))); const Value t26339r = invoke(t26338, NM(227), SITE(17404), t26339->a, uint32_t(t26339->n)); keep(t26339); t26339r; }); });
}
}
(void)({ const Value t26340 = p_16071; ({ Arr* t26341 = array(1); spread(t26341, p1_16138); const Value t26341r = invoke(t26340, NM(180), SITE(17405), t26341->a, uint32_t(t26341->n)); keep(t26341); t26341r; }); });
(void)({ const Value t26342 = p_16071; ({ Arr* t26343 = array(3); spread(t26343, a1_16123); t26343->push(Value((num(r12_16081) * std::cos(g0_16141)))); t26343->push(Value((num(r12_16081) * std::sin(g0_16141)))); const Value t26343r = invoke(t26342, NM(227), SITE(17406), t26343->a, uint32_t(t26343->n)); keep(t26343); t26343r; }); });
double d_16143 = (g1_16142 - g0_16141);
while ((d_16143 < 0.0)) {
(void)(d_16143 = ({ double t26344 = d_16143; (t26344 + G.TAU23_1470); }));
}
if ((d_16143 < 2.0)) {
(void)({ const Value t26345 = p_16071; ({ const Value t26346[] = {Value(0.0), Value(0.0), r12_16081, Value(g0_16141), Value((g0_16141 + d_16143))}; invoke(t26345, NM(190), SITE(17407), t26346, uint32_t(5)); }); });
}
(void)({ const Value t26347 = p_16071; ({ Arr* t26348 = array(2); spread(t26348, b1_16125); spread(t26348, p2_16139); const Value t26348r = invoke(t26347, NM(227), SITE(17408), t26348->a, uint32_t(t26348->n)); keep(t26348); t26348r; }); });
if (truthy(bm_16127)) {
{
(void)({ const Value t26349 = p_16071; ({ Arr* t26350 = array(1); spread(t26350, f1641(bm_16127, b1_16125, (c2_16135 * 0.5))); const Value t26350r = invoke(t26349, NM(180), SITE(17409), t26350->a, uint32_t(t26350->n)); keep(t26350); t26350r; }); });
(void)({ const Value t26351 = p_16071; ({ Arr* t26352 = array(2); spread(t26352, bm_16127); spread(t26352, ({ Value t26353 = bm_16127; f1641(t26353, b0_16124, (c2_16135 * 0.5)); })); const Value t26352r = invoke(t26351, NM(227), SITE(17410), t26352->a, uint32_t(t26352->n)); keep(t26352); t26352r; }); });
}
}
(void)({ const Value t26354 = p_16071; ({ Arr* t26355 = array(1); spread(t26355, p3_16140); const Value t26355r = invoke(t26354, NM(180), SITE(17411), t26355->a, uint32_t(t26355->n)); keep(t26355); t26355r; }); });
if (one9_16133) {
(void)({ const Value t26356 = p_16071; ({ Arr* t26357 = array(2); spread(t26357, a0_16122); spread(t26357, p0_16137); const Value t26357r = invoke(t26356, NM(227), SITE(17412), t26357->a, uint32_t(t26357->n)); keep(t26357); t26357r; }); });
} else {
{
Value k_16150 = ({ Value t26358 = b0_16124; f1641(t26358, a0_16122, c2_16135); }); Value h4_16151 = ({ Value t26359 = a0_16122; f1641(t26359, b0_16124, c2_16135); });
(void)({ const Value t26360 = p_16071; ({ Arr* t26361 = array(2); spread(t26361, b0_16124); spread(t26361, k_16150); const Value t26361r = invoke(t26360, NM(227), SITE(17413), t26361->a, uint32_t(t26361->n)); keep(t26361); t26361r; }); });
(void)({ const Value t26362 = p_16071; ({ Arr* t26363 = array(1); spread(t26363, h4_16151); const Value t26363r = invoke(t26362, NM(180), SITE(17414), t26363->a, uint32_t(t26363->n)); keep(t26363); t26363r; }); });
(void)({ const Value t26364 = p_16071; ({ Arr* t26365 = array(2); spread(t26365, a0_16122); spread(t26365, p0_16137); const Value t26365r = invoke(t26364, NM(227), SITE(17415), t26365->a, uint32_t(t26365->n)); keep(t26365); t26365r; }); });
}
}
(void)({ const Value t26366 = p_16071; invoke(t26366, NM(179), SITE(17416), nullptr, uint32_t(0)); });
if ((less(lengthOf(L3_16084, SITE(17417)), Value(14.0), 2) || (Jmod(num(i_16120), 2.0) == 0.0))) {
{
(void)({ const Value t26367 = q2_16072; ({ Arr* t26368 = array(1); spread(t26368, f1636(A3_16119, Value(0.15), Value(0.0))); const Value t26368r = invoke(t26367, NM(181), SITE(17418), t26368->a, uint32_t(t26368->n)); keep(t26368); t26368r; }); });
(void)({ const Value t26369 = q2_16072; ({ Arr* t26370 = array(1); spread(t26370, f1636(A3_16119, Value(0.95), get(A3_16119, NM(669), SITE(17419)))); const Value t26370r = invoke(t26369, NM(180), SITE(17420), t26370->a, uint32_t(t26370->n)); keep(t26370); t26370r; }); });
}
}
return undefined;
}
// function 46398
Value w1645(const Call& c) { (void)c;     Value x_16173 = c[0]; 
return (truthy(({ const Value t26461[] = {x_16173}; call(global(NM(1098), SITE(17470)), undefined, t26461, uint32_t(1)); })) ? x_16173 : Value(num(x_16173)));
}
// function 47620
Value w1731(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_16653 = c.fn->held_()[0]; const double r_16650 = num(c.fn->held_()[1]); const Value base10_16398 = c.fn->held_()[2]; const Value ctx_16370 = c.fn->held_()[3]; const Value lv_16383 = c.fn->held_()[4]; const Value tone3_16388 = c.fn->held_()[5]; const Value line8_16657 = c.fn->held_()[6]; const bool fine_16658 = truthy(c.fn->held_()[7]); const Value P15_16387 = c.fn->held_()[8]; const double u_16396 = num(c.fn->held_()[9]);   
Value col_16678 = (truthy(get(m3_16653, NM(1101), SITE(18690))) ? TX(1609) : f1736(P15_16387));
(void)f1726(Value(r_16650), Value((r_16650 - num(get(m3_16653, NM(221), SITE(18691))))), ctx_16370);
(void)({ const Value t28033 = base10_16398; set(ctx_16370, NM(45), t28033, SITE(18692)); t28033; });
(void)({ const Value t28037 = f1727(listed({({ const Value t28034[] = {col_16678, TX(288), Value(0.55)}; call(G.mix5_1502, undefined, t28034, uint32_t(3)); }), col_16678, ({ const Value t28035[] = {col_16678, TX(1545), Value(0.45)}; call(G.mix5_1502, undefined, t28035, uint32_t(3)); }), ({ const Value t28036[] = {col_16678, TX(288), Value(0.1)}; call(G.mix5_1502, undefined, t28036, uint32_t(3)); })}), Value(r_16650), ctx_16370, tone3_16388); set(ctx_16370, NM(25), t28037, SITE(18693)); t28037; });
(void)({ const Value t28038 = ctx_16370; ({ const Value t28039[] = {TX(230)}; invoke(t28038, NM(176), SITE(18694), t28039, uint32_t(1)); }); });
if (truthy(({ const Value t28040 = get(m3_16653, NM(607), SITE(18695)); !truthy(t28040) ? t28040 : lv_16383; }))) {
{
(void)({ const Value t28041 = ctx_16370; invoke(t28041, NM(174), SITE(18696), nullptr, uint32_t(0)); });
(void)({ const Value t28042 = ctx_16370; ({ const Value t28043[] = {Value(0.0), Value(0.0), Value((r_16650 - 0.55)), Value(0.0), Value(G.TAU23_1470)}; invoke(t28042, NM(190), SITE(18697), t28043, uint32_t(5)); }); });
(void)({ const double t28044 = 0.7; set(ctx_16370, NM(177), Value(t28044), SITE(18698)); t28044; });
(void)({ const Value t28046 = ({ const Value t28045[] = {get(m3_16653, NM(607), SITE(18699))}; call(tone3_16388, undefined, t28045, uint32_t(1)); }); set(ctx_16370, NM(173), t28046, SITE(18700)); t28046; });
(void)({ const Value t28047 = ctx_16370; invoke(t28047, NM(178), SITE(18701), nullptr, uint32_t(0)); });
(void)f1726(Value(r_16650), Value((r_16650 - num(get(m3_16653, NM(221), SITE(18702))))), ctx_16370);
}
}
(void)f1687(Value(0.7), Value(0.8), u_16396, ctx_16370, base10_16398);
(void)({ const Value t28050 = (less(({ const Value t28049[] = {col_16678}; call(G.lumOf_1514, undefined, t28049, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t28048[] = {TX(1603)}; call(tone3_16388, undefined, t28048, uint32_t(1)); }) : line8_16657); set(ctx_16370, NM(173), t28050, SITE(18703)); t28050; });
(void)({ const Value t28051 = ctx_16370; invoke(t28051, NM(178), SITE(18704), nullptr, uint32_t(0)); });
(void)({ const Value t28052 = base10_16398; set(ctx_16370, NM(45), t28052, SITE(18705)); t28052; });
(void)({ const Value t28053 = ctx_16370; invoke(t28053, NM(174), SITE(18706), nullptr, uint32_t(0)); });
(void)({ const Value t28054 = ctx_16370; ({ const Value t28055[] = {Value(0.0), Value(0.0), get(m3_16653, NM(1102), SITE(18707)), Value(0.0), Value(G.TAU23_1470)}; invoke(t28054, NM(190), SITE(18708), t28055, uint32_t(5)); }); });
(void)({ const Value t28058 = ({ Value t28057 = element(({ Value t28056 = G.STUFF_1483; element(t28056, get(m3_16653, NM(1103), SITE(18709))); }), 0.0); f1727(t28057, get(m3_16653, NM(1102), SITE(18710)), ctx_16370, tone3_16388); }); set(ctx_16370, NM(25), t28058, SITE(18711)); t28058; });
(void)({ const Value t28059 = ctx_16370; invoke(t28059, NM(176), SITE(18712), nullptr, uint32_t(0)); });
(void)f1687(Value(0.6), Value(0.8), u_16396, ctx_16370, base10_16398);
(void)({ const Value t28060 = line8_16657; set(ctx_16370, NM(173), t28060, SITE(18713)); t28060; });
(void)({ const Value t28061 = ctx_16370; invoke(t28061, NM(178), SITE(18714), nullptr, uint32_t(0)); });
if (fine_16658) {
{
(void)({ const Value t28062 = ctx_16370; invoke(t28062, NM(174), SITE(18715), nullptr, uint32_t(0)); });
(void)({ const Value t28063 = ctx_16370; ({ const Value t28064[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_16653, NM(1102), SITE(18716))) * 0.4))), Value(0.0), Value(G.TAU23_1470)}; invoke(t28063, NM(190), SITE(18717), t28064, uint32_t(5)); }); });
(void)({ const Value t28065 = base10_16398; set(ctx_16370, NM(45), t28065, SITE(18718)); t28065; });
(void)({ const Value t28067 = ({ const Value t28066[] = {TX(240)}; call(tone3_16388, undefined, t28066, uint32_t(1)); }); set(ctx_16370, NM(25), t28067, SITE(18719)); t28067; });
(void)({ const Value t28068 = ctx_16370; invoke(t28068, NM(176), SITE(18720), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// range 48952
Value f1758(Value l_16970, Value r_16971, double x_16972, double foot8_16973, Value tall2_16974, double wa_16975, double n3_16976, Value lean5_16977, Value W9_16978, double steep3_16979) { Globals& G = *now_; if (missing(steep3_16979)) steep3_16979 = 0.0; 
(void)f1757(l_16970, r_16971, Value(x_16972), Value(foot8_16973), tall2_16974, wa_16975, add(({ const Value t28648[] = {Value(1.5), Value(2.6)}; call(r_16971, undefined, t28648, uint32_t(2)); }), Value(steep3_16979)), lean5_16977, undefined);
{ double i_16980 = 0.0;
for (; (i_16980 < n3_16976); (i_16980 = (i_16980 + 1.0))) {
{
double d_16981 = (less(call(r_16971, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_16982 = ({ Value t28651 = ({ const Value t28650[] = {Value(0.25), Value(0.82)}; call(r_16971, undefined, t28650, uint32_t(2)); }); (num(t28651) * (1.0 - (0.1 * i_16980))); }); double off3_16983 = (wa_16975 * num(({ const Value t28652[] = {Value(0.45), Value(1.25)}; call(r_16971, undefined, t28652, uint32_t(2)); })));
(void)({ Value t28658 = ({ const Value t28653[] = {Value((x_16972 + (d_16981 * off3_16983))), Value((num(W9_16978) * 0.14)), Value((num(W9_16978) * 0.86))}; call(G.clamp4_224, undefined, t28653, uint32_t(3)); }); double t28659 = ((num(tall2_16974) * k_16982) * (1.0 - ((0.35 * off3_16983) / wa_16975))); double t28660 = (wa_16975 * num(({ const Value t28654[] = {Value(0.32), Value(0.62)}; call(r_16971, undefined, t28654, uint32_t(2)); }))); Value t28661 = ({ const Value t28655[] = {Value(1.3), Value(2.4)}; call(r_16971, undefined, t28655, uint32_t(2)); }); double t28662 = (num(lean5_16977) * num(({ const Value t28656[] = {Value(0.6), Value(1.3)}; call(r_16971, undefined, t28656, uint32_t(2)); }))); f1757(l_16970, r_16971, t28658, Value(foot8_16973), Value(t28659), t28660, t28661, Value(t28662), ({ const Value t28657[] = {Value((-0.04)), Value(0.12)}; call(r_16971, undefined, t28657, uint32_t(2)); })); });
}
} }
return undefined;
}
// high4 50335
double f1785(Value e_17527, Value plane2_17506, Value r_17493, Value f3_17428, double T1_17513) { 
return (truthy(plane2_17506) ? (({ Value t29740 = get(get(e_17527, NM(236), SITE(19539)), NM(1167), SITE(19540)); (num(t29740) - num(element(get(r_17493, NM(147), SITE(19541)), 0.0))); }) * num(f3_17428)) : T1_17513);
}
// blown 54083
Value f1837(Value p_17908, Value s2_17909) { Globals& G = *now_; if (missing(s2_17909)) s2_17909 = Value(object()); 
(void)f1820(p_17908, Value(1.0), made(SHAPE(357), {Value(0.0), TX(1736)}));
double a2_17910 = (-0.36); Value t_17911 = ({ const Value t30391 = get(s2_17909, NM(147), SITE(19947)); truthy(t30391) ? t30391 : Value(0.0); }); Value on13_17912 = get(s2_17909, NM(351), SITE(19948));
{ double q2_17915 = 0.0;
for (; (q2_17915 < 4.0); (q2_17915 = (q2_17915 + 1.0))) {
{
double x_17916 = ((a2_17910 + 0.1) + (q2_17915 * 0.125));
(void)({ const Value t30393 = p_17908; ({ const Value t30394[] = {glue({TX(1694), Value((x_17916 + 0.03)), TX(1697), Value((x_17916 + 0.02)), TX(1737), Value((x_17916 - 0.05)), TX(1738), Value((x_17916 - 0.13)), TX(1739), Value((x_17916 - 0.16)), TX(1740)}), Value(0.0), G.INK5_1749, Value(0.062)}; invoke(t30393, NM(232), SITE(19949), t30394, uint32_t(4)); }); });
(void)({ const Value t30395 = p_17908; ({ const Value t30396[] = {glue({TX(1694), Value((x_17916 + 0.03)), TX(1697), Value((x_17916 + 0.02)), TX(1737), Value((x_17916 - 0.05)), TX(1738), Value((x_17916 - 0.13)), TX(1739), Value((x_17916 - 0.16)), TX(1740)}), Value(0.0), TX(1741), Value(0.046)}; invoke(t30395, NM(232), SITE(19950), t30396, uint32_t(4)); }); });
(void)({ const Value t30397 = p_17908; ({ const Value t30398[] = {Value((x_17916 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1742), G.INK5_1749, Value(0.003)}; invoke(t30397, NM(231), SITE(19951), t30398, uint32_t(7)); }); });
if (truthy(({ const Value t30400 = on13_17912; !truthy(t30400) ? t30400 : Value((std::sin(({ double t30399 = (num(t_17911) * 40.0); (t30399 + (q2_17915 * 9.0)); })) > 0.1)); }))) {
{
double h4_17917 = (0.1 + (0.09 * std::fabs(std::sin(({ double t30401 = (num(t_17911) * 53.0); (t30401 + (q2_17915 * 5.0)); })))));
(void)({ const Value t30402 = p_17908; ({ const Value t30403[] = {glue({TX(1694), Value((x_17916 - 0.185)), TX(1743), Value((x_17916 - 0.2)), TX(220), Value((0.45 + (h4_17917 * 0.6))), TX(220), Value((x_17916 - 0.19)), TX(220), Value((0.45 + h4_17917)), TX(1578), Value((x_17916 - 0.15)), TX(220), Value((0.45 + (h4_17917 * 0.6))), TX(220), Value((x_17916 - 0.14)), TX(1744)}), TX(1745), Value(0.0)}; invoke(t30402, NM(232), SITE(19952), t30403, uint32_t(3)); }); });
(void)({ const Value t30404 = p_17908; ({ const Value t30405[] = {glue({TX(1694), Value((x_17916 - 0.175)), TX(1743), Value((x_17916 - 0.18)), TX(220), Value((0.45 + (h4_17917 * 0.4))), TX(220), Value((x_17916 - 0.175)), TX(220), Value((0.45 + (h4_17917 * 0.6))), TX(1578), Value((x_17916 - 0.155)), TX(220), Value((0.45 + (h4_17917 * 0.4))), TX(220), Value((x_17916 - 0.15)), TX(1744)}), TX(1746), Value(0.0)}; invoke(t30404, NM(232), SITE(19953), t30405, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t30406 = p_17908; ({ const Value t30407[] = {Value((a2_17910 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t30408 = p_17908; ({ const Value t30409[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1677)}), listed({Value(0.6), TX(1747)}), listed({Value(1.0), TX(1748)})}; invoke(t30408, NM(251), SITE(19954), t30409, uint32_t(7)); }); }), G.INK5_1749, Value(0.025)}; invoke(t30406, NM(152), SITE(19955), t30407, uint32_t(7)); }); });
{ double e_17918 = 0.0;
for (; (e_17918 < 8.0); (e_17918 = (e_17918 + 1.0))) {
(void)({ const Value t30411 = p_17908; ({ const Value t30412[] = {listed({listed({Value(((a2_17910 + 0.1) + (e_17918 * 0.062))), Value(0.515)}), listed({Value(((a2_17910 + 0.1) + (e_17918 * 0.062))), Value(0.685)})}), TX(1749), Value(0.009)}; invoke(t30411, NM(198), SITE(19956), t30412, uint32_t(3)); }); });
} }
(void)({ const Value t30413 = p_17908; ({ const Value t30414[] = {Value((a2_17910 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1687)}; invoke(t30413, NM(152), SITE(19957), t30414, uint32_t(5)); }); });
(void)({ const Value t30415 = p_17908; ({ const Value t30416[] = {glue({TX(1694), Value((a2_17910 + 0.14)), TX(1750), Value((a2_17910 + 0.12)), TX(1751), Value((a2_17910 + 0.3)), TX(1752), Value((a2_17910 + 0.56)), TX(1753), Value((a2_17910 + 0.58)), TX(1754)}), TX(1679), G.INK5_1749, Value(0.012)}; invoke(t30415, NM(232), SITE(19958), t30416, uint32_t(4)); }); });
(void)({ const Value t30417 = p_17908; ({ const Value t30418[] = {glue({TX(1694), Value((a2_17910 + 0.16)), TX(1755), Value((a2_17910 + 0.16)), TX(1756), Value((a2_17910 + 0.3)), TX(1757)}), Value(0.0), TX(1758), Value(0.012)}; invoke(t30417, NM(232), SITE(19959), t30418, uint32_t(4)); }); });
(void)({ const Value t30419 = p_17908; ({ const Value t30420[] = {Value((a2_17910 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1686)}; invoke(t30419, NM(152), SITE(19960), t30420, uint32_t(5)); }); });
for (Walk t30421(listed({Value(0.795), Value(0.855), Value(0.915)})); t30421.next();) { Value y_17919 = t30421.now();
(void)({ const Value t30422 = p_17908; ({ const Value t30423[] = {Value((a2_17910 + 0.562)), y_17919, Value(0.021), TX(1712), G.INK5_1749, Value(0.003)}; invoke(t30422, NM(137), SITE(19961), t30423, uint32_t(6)); }); });
}
(void)({ const Value t30424 = p_17908; ({ const Value t30425[] = {listed({listed({Value((a2_17910 + 0.54)), Value(0.752)}), listed({Value((a2_17910 + 0.67)), Value(0.752)}), listed({Value((a2_17910 + 0.585)), Value(0.79)})}), TX(1759), TX(1760), Value(0.004)}; invoke(t30424, NM(236), SITE(19962), t30425, uint32_t(4)); }); });
for (Walk t30426(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t30426.next();) { const Value t30427 = listOf(t30426.now()); Value x_17920 = element(t30427, 0.0); Value y_17921 = element(t30427, 1.0);
(void)({ const Value t30428 = p_17908; ({ const Value t30429[] = {add(Value(a2_17910), x_17920), y_17921, Value(0.003), TX(1760), Value(0.0)}; invoke(t30428, NM(137), SITE(19963), t30429, uint32_t(5)); }); });
}
double b_17913 = 0.385;
(void)({ const Value t30430 = p_17908; ({ const Value t30431[] = {Value((b_17913 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1761), G.INK5_1749, Value(0.035)}; invoke(t30430, NM(152), SITE(19964), t30431, uint32_t(7)); }); });
{ double y_17922 = 0.16;
for (; (y_17922 < 0.61); (void)(y_17922 = (y_17922 + 0.03))) {
(void)({ const Value t30433 = p_17908; ({ const Value t30434[] = {listed({listed({Value((b_17913 - 0.018)), Value(({ double t30435 = y_17922; (t30435 + (truthy(on13_17912) ? Jmod((num(t_17911) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_17913 + 0.048)), Value(({ double t30436 = y_17922; (t30436 + (truthy(on13_17912) ? Jmod((num(t_17911) * 3.0), 0.03) : 0.0)); }))})}), TX(1762), Value(0.007)}; invoke(t30433, NM(198), SITE(19965), t30434, uint32_t(3)); }); });
} }
for (Walk t30437(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t30437.next();) { const Value t30438 = listOf(t30437.now()); Value y_17923 = element(t30438, 0.0); Value r_17924 = element(t30438, 1.0);
(void)({ const Value t30439 = p_17908; ({ const Value t30440[] = {Value((b_17913 - 0.03)), Value((num(y_17923) - num(r_17924))), Value(0.09), Value((num(r_17924) * 2.0)), TX(1712), G.INK5_1749, Value(0.015)}; invoke(t30439, NM(152), SITE(19966), t30440, uint32_t(7)); }); });
}
if (!equal(get(s2_17909, NM(1301), SITE(19967)), Value(0.0))) {
(void)({ const Value t30441 = p_17908; ({ const Value t30442[] = {Value((b_17913 + 0.03)), Value(0.42), Value(function(w1838, "", 1, {}, 2))}; invoke(t30441, NM(447), SITE(19968), t30442, uint32_t(3)); }); });
}
(void)({ const Value t30443 = p_17908; ({ const Value t30444[] = {Value((a2_17910 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1727), Value(0.0)}; invoke(t30443, NM(152), SITE(19969), t30444, uint32_t(6)); }); });
Value R4_17914 = ({ const Value t30445[] = {Value(8.0)}; call(G.rng_1750, undefined, t30445, uint32_t(1)); });
{ double n3_17927 = 0.0;
for (; (n3_17927 < 12.0); (n3_17927 = (n3_17927 + 1.0))) {
{
double x_17928 = ((a2_17910 + 0.06) + (num(call(R4_17914, undefined, nullptr, uint32_t(0))) * 0.5)); double y_17929 = (0.275 + (num(call(R4_17914, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t30447 = p_17908; ({ const Value t30448[] = {listed({listed({Value(x_17928), Value(y_17929)}), listed({Value(((x_17928 + 0.02) + (num(call(R4_17914, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_17929 + ((num(call(R4_17914, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1763), Value(0.0025)}; invoke(t30447, NM(198), SITE(19970), t30448, uint32_t(3)); }); });
}
} }
(void)({ const Value t30449[] = {p_17908, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_1757, undefined, t30449, uint32_t(3)); });
(void)({ const Value t30450 = p_17908; ({ const Value t30451[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1716), Value(0.0), Value(0.008)}; invoke(t30450, NM(152), SITE(19971), t30451, uint32_t(7)); }); });
(void)({ const Value t30452 = p_17908; ({ const Value t30453[] = {TX(1764), Value(0.0), TX(1716), Value(0.007)}; invoke(t30452, NM(232), SITE(19972), t30453, uint32_t(4)); }); });
if ((({ Value t30454 = get(p_17908, NM(158), SITE(19973)); (num(t30454) * num(get(G.Pen2_1684, NM(133), SITE(19974)))); }) > 190.0)) {
(void)({ const Value t30455 = p_17908; ({ const Value t30456[] = {TX(1765), Value((-0.025)), Value(0.132), Value(0.034), TX(1719), TX(11), Value(600.0)}; invoke(t30455, NM(147), SITE(19975), t30456, uint32_t(7)); }); });
}
return undefined;
}
Value w1837(const Call& c) { (void)c;  return Value(f1837(c[0], c[1])); }
// plane 54242
Value f1839(Value p_17930, Value s2_17931) { Globals& G = *now_; if (missing(s2_17931)) s2_17931 = Value(object()); 
(void)({ const Value t30466 = p_17930; ({ const Value t30467[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t30466, NM(330), SITE(19980), t30467, uint32_t(3)); }); });
(void)({ const Value t30468 = p_17930; ({ const Value t30469[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t30470 = p_17930; ({ const Value t30471[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1710)}), listed({Value(0.42), TX(1772)}), listed({Value(0.5), G.NAVY_1755}), listed({Value(1.0), TX(1773)})}; invoke(t30470, NM(251), SITE(19981), t30471, uint32_t(8)); }); })}; invoke(t30468, NM(236), SITE(19982), t30469, uint32_t(2)); }); });
(void)({ const Value t30472 = p_17930; ({ const Value t30473[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_1755}; invoke(t30472, NM(236), SITE(19983), t30473, uint32_t(2)); }); });
(void)({ const Value t30474 = p_17930; ({ const Value t30475[] = {TX(1774), TX(1775), G.INK5_1749, Value(0.03)}; invoke(t30474, NM(232), SITE(19984), t30475, uint32_t(4)); }); });
(void)({ const Value t30476 = p_17930; ({ const Value t30477[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1776), Value(0.04)}; invoke(t30476, NM(198), SITE(19985), t30477, uint32_t(3)); }); });
(void)({ const Value t30478 = p_17930; ({ const Value t30479[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1776), Value(0.04)}; invoke(t30478, NM(198), SITE(19986), t30479, uint32_t(3)); }); });
if (truthy(get(s2_17931, NM(388), SITE(19987)))) {
(void)({ const Value t30480 = p_17930; ({ const Value t30481[] = {TX(1777), TX(1778), G.INK5_1749, Value(0.02)}; invoke(t30480, NM(232), SITE(19988), t30481, uint32_t(4)); }); });
}
if (!truthy(get(s2_17931, NM(291), SITE(19989)))) {
{
(void)({ const Value t30482 = p_17930; ({ const Value t30483[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t30484 = p_17930; ({ const Value t30485[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1779)}), listed({Value(0.5), TX(1780)}), listed({Value(1.0), TX(1781)})}; invoke(t30484, NM(251), SITE(19990), t30485, uint32_t(7)); }); }), G.INK5_1749, Value(0.16)}; invoke(t30482, NM(152), SITE(19991), t30483, uint32_t(7)); }); });
(void)({ const Value t30486 = p_17930; ({ const Value t30487[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(233), G.INK5_1749, Value(0.05)}; invoke(t30486, NM(152), SITE(19992), t30487, uint32_t(7)); }); });
(void)({ const Value t30488 = p_17930; ({ const Value t30489[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1686), Value(0.0)}; invoke(t30488, NM(152), SITE(19993), t30489, uint32_t(6)); }); });
{ double n3_17932 = 0.0;
for (; (n3_17932 < 5.0); (n3_17932 = (n3_17932 + 1.0))) {
(void)({ const Value t30491 = p_17930; ({ const Value t30492[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_17932 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_17932 * 0.24)))})}), TX(1782), Value(0.008)}; invoke(t30491, NM(198), SITE(19994), t30492, uint32_t(3)); }); });
} }
(void)({ const Value t30493 = p_17930; ({ const Value t30494[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1707)}; invoke(t30493, NM(231), SITE(19995), t30494, uint32_t(5)); }); });
for (Walk t30495(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t30495.next();) { const Value t30496 = listOf(t30495.now()); Value a2_17933 = element(t30496, 0.0); Value b_17934 = element(t30496, 1.0); Value c2_17935 = element(t30496, 2.0);
(void)({ const Value t30497 = p_17930; ({ const Value t30498[] = {glue({TX(1783), Value((0.75 + ((num(a2_17933) * num(b_17934)) * 0.5))), TX(220), Value((num(c2_17935) * 0.3)), TX(220), Value((0.75 + ((num(a2_17933) * num(b_17934)) * 0.62))), TX(1578), c2_17935, TX(220), Value((0.75 + ((num(a2_17933) * num(b_17934)) * 0.7))), TX(220), Value((num(c2_17935) - 0.08)), TX(220), Value((0.75 + ((num(a2_17933) * num(b_17934)) * 0.62))), TX(1578), Value((num(c2_17935) * 0.4)), TX(220), Value((0.75 + ((num(a2_17933) * num(b_17934)) * 0.45))), TX(1784)}), TX(1686), G.INK5_1749, Value(0.008)}; invoke(t30497, NM(232), SITE(19996), t30498, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t30499 = p_17930; ({ const Value t30500[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1724)}; invoke(t30499, NM(236), SITE(19997), t30500, uint32_t(2)); }); });
for (Walk t30501(listed({listed({Value(0.4), TX(1727)}), listed({Value(0.75), TX(1785)}), listed({Value(1.05), TX(1786)}), listed({Value(0.95), TX(1761)})})); t30501.next();) { const Value t30502 = listOf(t30501.now()); Value y_17936 = element(t30502, 0.0); Value c2_17937 = element(t30502, 1.0);
(void)({ const Value t30503 = p_17930; ({ const Value t30504[] = {glue({TX(1787), y_17936, TX(1788)}), Value(0.0), c2_17937, Value(0.022)}; invoke(t30503, NM(232), SITE(19998), t30504, uint32_t(4)); }); });
}
}
}
(void)({ const Value t30505 = p_17930; ({ const Value t30506[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1780)}; invoke(t30505, NM(236), SITE(19999), t30506, uint32_t(2)); }); });
(void)({ const Value t30507 = p_17930; ({ const Value t30508[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1779)}; invoke(t30507, NM(236), SITE(20000), t30508, uint32_t(2)); }); });
(void)({ const Value t30509 = p_17930; ({ const Value t30510[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1789), Value(0.0)}; invoke(t30509, NM(137), SITE(20001), t30510, uint32_t(5)); }); });
(void)({ const Value t30511 = p_17930; ({ const Value t30512[] = {TX(1790), Value((-5.3)), Value(0.72), Value(0.42), TX(1791)}; invoke(t30511, NM(147), SITE(20002), t30512, uint32_t(5)); }); });
(void)({ const Value t30513 = p_17930; ({ const Value t30514[] = {TX(1792), Value((-3.2)), Value(1.24), Value(0.12), TX(1789)}; invoke(t30513, NM(147), SITE(20003), t30514, uint32_t(5)); }); });
return undefined;
}
Value w1839(const Call& c) { (void)c;  return Value(f1839(c[0], c[1])); }
// function 55319
Value w1949(const Call& c) { (void)c;   Box* l_18659 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18661 = c[0]; 
return Value(({ Value t31724 = get(q2_18661, NM(250), SITE(20748)); less(t31724, add(l_18659->v, Value(0.55)), 1); }));
}
// arrows 55446
Value f1985(Value K_18752, Value R4_18753, Value col_18754, Value at15_18755) { Globals& G = *now_; 
const Value t31807 = K_18752; needObject(t31807); Value c2_18756 = get(t31807, NM(154), SITE(20800)); Value PX_18757 = get(t31807, NM(311), SITE(20801)); Value PY_18758 = get(t31807, NM(312), SITE(20802)); Value world_18759 = get(t31807, NM(144), SITE(20803)); Value css12_18760 = get(t31807, NM(248), SITE(20804)); Value smear_18761 = get(t31807, NM(387), SITE(20805)); Value H6_18762 = get(world_18759, NM(40), SITE(20806));
if (less(smear_18761, Value(6.0), 1)) {
return undefined;
}
for (Walk t31808(({ const Value t31809 = world_18759; ({ const Value t31810[] = {Value((num(get(R4_18753, NM(142), SITE(20807))) - 200.0)), add(get(R4_18753, NM(143), SITE(20808)), Value(60.0))}; invoke(t31809, NM(421), SITE(20809), t31810, uint32_t(2)); }); })); t31808.next();) { Value e_18763 = t31808.now();
{
if ((less(get(e_18763, NM(139), SITE(20810)), Value(0.0), 0) || !({ Value t31811 = get(e_18763, NM(522), SITE(20811)); less(t31811, get(e_18763, NM(125), SITE(20812)), 0); }))) {
continue;
}
for (Walk t31812(listed({Value(150.0), Value(100.0), Value(55.0)})); t31812.next();) { Value d_18764 = t31812.now();
{
double X_18765 = (num(get(e_18763, NM(77), SITE(20813))) - num(d_18764));
if (((X_18765 < (num(get(R4_18753, NM(142), SITE(20814))) - 8.0)) || less(Value(X_18765), add(get(R4_18753, NM(143), SITE(20815)), Value(2.0)), 1))) {
continue;
}
double z_18766 = ({ double t31814 = G.OURS_233; (t31814 + ({ double t31813 = G.LANE_232; (t31813 * (num(get(e_18763, NM(125), SITE(20816))) - 1.0)); })); }); Value p_18767 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at15_18755; undefined; });
(void)({ const Value t31815 = c2_18756; invoke(t31815, NM(174), SITE(20817), nullptr, uint32_t(0)); });
(void)({ const Value t31816 = p_18767; ({ const Value t31817[] = {Value(function(w1986, "", 2, {c2_18756, PX_18757, Value(X_18765), Value(z_18766), PY_18758, H6_18762}, 2))}; invoke(t31816, NM(21), SITE(20818), t31817, uint32_t(1)); }); });
(void)({ const Value t31818 = c2_18756; invoke(t31818, NM(179), SITE(20819), nullptr, uint32_t(0)); });
(void)({ const Value t31820 = ({ const Value t31819[] = {col_18754, Value((0.8 / (1.0 + (num(smear_18761) * 0.4))))}; call(css12_18760, undefined, t31819, uint32_t(2)); }); set(c2_18756, NM(25), t31820, SITE(20820)); t31820; });
(void)({ const Value t31821 = c2_18756; invoke(t31821, NM(176), SITE(20821), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 58447
Value w2095(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35429 = c2_19412->v; invoke(t35429, NM(176), SITE(22906), nullptr, uint32_t(0)); });
}
// at_z 58586
Value f2106(Value q2_20263, Value FRONT3_19555) { Globals& G = *now_; 
return ({ const Value t35630 = element(G.Z3_1884, q2_20263); !t35630.none() ? t35630 : ({ Value t35629 = listed({FRONT3_19555, Value((num(FRONT3_19555) * 0.6)), Value((num(FRONT3_19555) * 0.25))}); element(t35629, (num(q2_20263) - num(lengthOf(G.Z3_1884, SITE(22978))))); }); });
}
// function 58658
Value w2117(const Call& c) { (void)c;   const Value l_20290 = c.fn->held_()[0];  Value v2_20331 = c[0]; Value i_20332 = c[1]; 
return Value(({ double t35760 = (2.0 * num(v2_20331)); (t35760 - num(element(element(l_20290, (num(lengthOf(l_20290, SITE(23035))) - 3.0)), i_20332))); }));
}
// h5 59604
double f2179(double k2_20839, double gy_20821, Value M1_20822) { 
return (gy_20821 + ((num(element(M1_20822, 1.0)) - gy_20821) * k2_20839));
}
// fill 59777
Value f2192(Value o_20917, Value a2_20918, Box* tone3_19512, Value z_20902, Box* L3_19469, Box* ground5_19505, Box* airy2_19510, Value st4_19415, Box* here3_19440) { Globals& G = *now_; if (missing(a2_20918)) a2_20918 = Value(1.0); 
return ({ const Value t37678[] = {({ const Value t37679[] = {f2339(z_20902, ({ const Value t37680 = L3_19469->v; ({ const Value t37681[] = {o_20917}; invoke(t37680, NM(282), SITE(24159), t37681, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), get(L3_19469->v, NM(78), SITE(24160)), Value((0.35 * num(get(L3_19469->v, NM(218), SITE(24161)))))}; call(G.mixc2_1816, undefined, t37679, uint32_t(3)); }), a2_20918}; call(G.css2_1815, undefined, t37678, uint32_t(2)); });
}
Value w2192(const Call& c) { (void)c; Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20902 = c.fn->held_()[1]; Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19415 = c.fn->held_()[5]; Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2192(c[0], c[1], tone3_19512, z_20902, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440)); }
// animal 59963
Value f2202(Value k2_21013, Value X_21014, Value z_21015, Value o_21016, Box* note2_19517, Box* c2_19412, Box* PX_19448, Value box10_19413, Box* right_19447, Box* f3_19433, Box* dz_19425, Box* PY_19449, Value world_19414, Box* land2_19430, Box* tone3_19512, Box* L3_19469, Box* airy2_19510, Box* time_19427, Box* line8_19508, Box* WX_19470, Box* here3_19440, Box* carX_19443, Box* s2_19435, Box* yh_19445, Box* H0_19442, Value st4_19415, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* v_19422, Box* vel_19421, Box* k_19432, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* pale2_19507, Box* white2_19463, Box* here__19467, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* across3_19588, Box* frost_19502, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519) { Globals& G = *now_; 
if (truthy(note2_19517->v)) {
return ({ ({ const Value t37785 = note2_19517->v; ({ const Value t37786[] = {listed({k2_21013, X_21014, z_21015, o_21016, get(c2_19412->v, NM(45), SITE(24235))})}; invoke(t37785, NM(2), SITE(24236), t37786, uint32_t(1)); }); }); undefined; });
}
Value x_21017 = f2318(X_21014, z_21015, carX_19443, s2_19435, f3_19433, dz_19425);
if ((less(x_21017, Value((num(get(box10_19413, NM(7), SITE(24237))) - 40.0)), 0) || less(x_21017, add(right_19447->v, Value(40.0)), 1))) {
return undefined;
}
double m3_21018 = ({ double t37787 = (num(f3_19433->v) / num(add(z_21015, dz_19425->v))); (t37787 * num(get(G.FINE_1023, NM(250), SITE(24238)))); }); Value y_21019 = ({ const Value t37793 = get(o_21016, NM(8), SITE(24239)); !t37793.none() ? t37793 : Value(({ double t37792 = f2319((less(z_21015, Value(52.0), 0) ? ({ const Value t37788 = world_19414; ({ const Value t37789[] = {X_21014}; invoke(t37788, NM(40), SITE(24240), t37789, uint32_t(1)); }); }) : ({ const Value t37790 = land2_19430->v; ({ const Value t37791[] = {X_21014, z_21015}; invoke(t37790, NM(53), SITE(24241), t37791, uint32_t(2)); }); })), z_21015, yh_19445, H0_19442, f3_19433, dz_19425); (t37792 + (less(z_21015, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim15_21020 = Value(function(w2203, "dim15", 1, {Value(reinterpret_cast<uint64_t>(tone3_19512), 0), z_21015, Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), st4_19415, Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 2)); double far7_21021 = f2337(z_21015, st4_19415, here3_19440); Value B14_21022 = ({ const Value t37797 = ({ Value t37795; t37795 = ({ const Value t37796 = get(get(world_19414, NM(78), SITE(24242)), NM(1044), SITE(24243)); if (t37796.none()) goto L37794; element(t37796, k2_21013); }); L37794: t37795; }); truthy(t37797) ? t37797 : element(G.BEASTS_1112, k2_21013); });
if (less(get(L3_19469->v, NM(277), SITE(24244)), Value(0.05), 1)) {
{
(void)({ Value t37800 = c2_19412->v; ({ const Value t37799 = ({ const Value t37798[] = {G.BLACK7_1894, Value((0.28 * num(get(L3_19469->v, NM(277), SITE(24245)))))}; call(G.css2_1815, undefined, t37798, uint32_t(2)); }); set(t37800, NM(25), t37799, SITE(24246)); t37799; }); });
(void)({ const Value t37801 = c2_19412->v; invoke(t37801, NM(174), SITE(24247), nullptr, uint32_t(0)); });
(void)({ const Value t37802 = c2_19412->v; ({ const Value t37803[] = {x_21017, y_21019, Value((({ Value t37806 = ({ const Value t37804 = get(B14_21022, NM(314), SITE(24248)); truthy(t37804) ? t37804 : Value((less(get(B14_21022, NM(444), SITE(24249)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t37806) * num(({ const Value t37805 = get(o_21016, NM(158), SITE(24250)); truthy(t37805) ? t37805 : Value(1.0); }))); }) * m3_21018)), Value(Jmax(0.9, (0.09 * m3_21018))), Value(0.0), Value(0.0), Value(G.TAU34_1878)}; invoke(t37802, NM(175), SITE(24251), t37803, uint32_t(7)); }); });
(void)({ const Value t37807 = c2_19412->v; invoke(t37807, NM(176), SITE(24252), nullptr, uint32_t(0)); });
}
}
Value g_21023 = (less(z_21015, Value(52.0), 0) ? Value(0.0) : ({ const Value t37808[] = {Value((({ Value t37813 = ({ const Value t37809 = land2_19430->v; ({ const Value t37810[] = {add(X_21014, Value(1.5)), z_21015}; invoke(t37809, NM(53), SITE(24253), t37810, uint32_t(2)); }); }); (num(t37813) - num(({ const Value t37811 = land2_19430->v; ({ const Value t37812[] = {Value((num(X_21014) - 1.5)), z_21015}; invoke(t37811, NM(53), SITE(24254), t37812, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_224, undefined, t37808, uint32_t(3)); }));
if (truthy(get(B14_21022, NM(322), SITE(24255)))) {
return ({ const Value t37814 = B14_21022; ({ const Value t37815[] = {c2_19412->v, x_21017, y_21019, Value(m3_21018), ({ Obj* t37816 = object(6); copyInto(t37816, o_21016); t37816->put(NM(148), time_19427->v); t37816->put(NM(184), Value((std::atan(num(g_21023)) * 0.5))); t37816->put(NM(299), Value(function(w2204, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_19512), 0), z_21015, Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), st4_19415, Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 2))); t37816->put(NM(48), ({ const Value t37817[] = {line8_19508->v, Value(((0.6 - (0.1 * num(get(L3_19469->v, NM(278), SITE(24256))))) * (1.0 - far7_21021)))}; call(G.css2_1815, undefined, t37817, uint32_t(2)); })); t37816->put(NM(4), Value(0.75)); Value{t37816}; })}; invoke(t37814, NM(322), SITE(24257), t37815, uint32_t(5)); }); });
}
(void)({ Value t37826 = c2_19412->v; f761(t37826, k2_21013, x_21017, y_21019, Value(m3_21018), ({ Obj* t37818 = object(13); copyInto(t37818, o_21016); t37818->put(NM(148), time_19427->v); t37818->put(NM(306), (({ Value t37819 = get(o_21016, NM(49), SITE(24258)); !equal(t37819, ({ 0.0; undefined; })); }) ? dim15_21020 : ({ 0.0; undefined; }))); t37818->put(NM(282), dim15_21020); t37818->put(NM(184), Value((std::atan(num(g_21023)) * 0.8))); t37818->put(NM(176), f2203(get(o_21016, NM(188), SITE(24259)), undefined, tone3_19512, z_21015, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440)); t37818->put(NM(330), f2203(get(o_21016, NM(188), SITE(24260)), Value(0.35), tone3_19512, z_21015, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440)); t37818->put(NM(786), ({ const Value t37820 = get(o_21016, NM(786), SITE(24261)); !truthy(t37820) ? t37820 : f2203(get(o_21016, NM(786), SITE(24262)), undefined, tone3_19512, z_21015, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); })); t37818->put(NM(570), ({ const Value t37821 = get(o_21016, NM(570), SITE(24263)); !truthy(t37821) ? t37821 : f2203(get(o_21016, NM(570), SITE(24264)), undefined, tone3_19512, z_21015, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); })); t37818->put(NM(813), ({ const Value t37822 = get(o_21016, NM(813), SITE(24265)); !truthy(t37822) ? t37822 : f2203(TX(1394), undefined, tone3_19512, z_21015, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); })); t37818->put(NM(815), f2203(({ const Value t37823 = get(o_21016, NM(815), SITE(24266)); truthy(t37823) ? t37823 : TX(514); }), undefined, tone3_19512, z_21015, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440)); t37818->put(NM(48), ({ const Value t37824[] = {({ const Value t37825[] = {line8_19508->v, f2205(get(o_21016, NM(188), SITE(24267)), L3_19469), Value(0.35)}; call(G.mixc2_1816, undefined, t37825, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L3_19469->v, NM(278), SITE(24268))))) * (1.0 - far7_21021)))}; call(G.css2_1815, undefined, t37824, uint32_t(2)); })); t37818->put(NM(4), Value(0.75)); Value{t37818}; })); });
if (truthy(({ const Value t37827 = WX_19470->v; !truthy(t37827) ? t37827 : Value(less(get(here3_19440->v, NM(129), SITE(24269)), Value(3.0), 0)); }))) {
(void)({ const Value t37828 = WX_19470->v; ({ const Value t37829[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), x_21017, y_21019, Value(m3_21018), ({ const Value t37830 = get(o_21016, NM(139), SITE(24270)); truthy(t37830) ? t37830 : Value(1.0); }), X_21014, B14_21022}; invoke(t37828, NM(822), SITE(24271), t37829, uint32_t(7)); }); });
}
return undefined;
}
Value w2202(const Call& c) { (void)c; Box* note2_19517 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_19413 = c.fn->held_()[3]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_19414 = c.fn->held_()[8]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_19470 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_19415 = c.fn->held_()[21]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2202(c[0], c[1], c[2], c[3], note2_19517, c2_19412, PX_19448, box10_19413, right_19447, f3_19433, dz_19425, PY_19449, world_19414, land2_19430, tone3_19512, L3_19469, airy2_19510, time_19427, line8_19508, WX_19470, here3_19440, carX_19443, s2_19435, yh_19445, H0_19442, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, white2_19463, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)); }
// cutOf 60511
Value f2247(Value t_21259, Box* X02_19547, Box* X12_19548, Box* PX_19448, Box* PY_19449, Value world_19414, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
double TZ2_21260 = 29.0; Value a2_21261 = get(t_21259, NM(77), SITE(24588)); Value b_21262 = get(t_21259, NM(75), SITE(24589)); double xa_21263 = Jmax(num(X02_19547->v), (num(a2_21261) - 8.0)); double xb_21264 = Jmin(num(X12_19548->v), num(add(b_21262, Value(8.0))));
if ((xb_21264 <= xa_21263)) {
return null;
}
double n3_21265 = Jmax(2.0, std::ceil(((xb_21264 - xa_21263) / 2.5))); Value top3_21266 = Value(array());
{ double i_21267 = 0.0;
for (; (i_21267 <= n3_21265); (i_21267 = (i_21267 + 1.0))) {
{
double X_21268 = (xa_21263 + (((xb_21264 - xa_21263) * i_21267) / n3_21265)); double q2_21269 = (less(Value(X_21268), a2_21261, 0) ? ((X_21268 - num(a2_21261)) + 8.0) : (less(Value(X_21268), b_21262, 1) ? (num(add(b_21262, Value(8.0))) - X_21268) : 0.0));
(void)({ const Value t38416 = top3_21266; ({ const Value t38417[] = {listed({f2318(Value(X_21268), Value(TZ2_21260), carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(({ Value t38423 = ({ const Value t38418 = world_19414; ({ const Value t38419[] = {Value(X_21268)}; invoke(t38418, NM(40), SITE(24590), t38419, uint32_t(1)); }); }); add(t38423, Value(((less(Value(X_21268), a2_21261, 0) || less(Value(X_21268), b_21262, 1)) ? (q2_21269 * 0.95) : ({ double t38422 = (8.0 + (({ double t38420 = (X_21268 - num(a2_21261)); Jmin(t38420, (num(b_21262) - X_21268)); }) * 1.15)); (t38422 + (2.2 * num(({ const Value t38421[] = {get(world_19414, NM(131), SITE(24591)), Value(670.0), Value((X_21268 / 9.0))}; call(G.noise_229, undefined, t38421, uint32_t(3)); })))); })))); }), Value(TZ2_21260), yh_19445, H0_19442, f3_19433, dz_19425))})}; invoke(t38416, NM(2), SITE(24592), t38417, uint32_t(1)); }); });
}
} }
return top3_21266;
}
// function 60703
Value w2262(const Call& c) { (void)c;   Box* X_21376 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_21387 = c[0]; 
return Value((((equal(get(i_21387, NM(56), SITE(24766)), TX(47)) || equal(get(i_21387, NM(56), SITE(24767)), TX(60))) && ({ Value t38751 = X_21376->v; less(t38751, Value((num(get(i_21387, NM(77), SITE(24768))) - 5.0)), 1); })) && ({ Value t38752 = X_21376->v; less(t38752, add(get(i_21387, NM(75), SITE(24769)), Value(5.0)), 0); })));
}
// function 61041
Value w2292(const Call& c) { (void)c;   Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21538 = c.fn->held_()[1]; Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_21576 = c[0]; 
return Value(f2319(h5_21576, z_21538, yh_19445, H0_19442, f3_19433, dz_19425));
}
// function 61545
Value w2434(const Call& c) { (void)c;   const Value x_22303 = c.fn->held_()[0]; const Value dir_22296 = c.fn->held_()[1]; const Value a2_22334 = c.fn->held_()[2]; const double lean5_22315 = num(c.fn->held_()[3]);  Value b_22335 = c[0]; 
return ({ Value t40505 = add(x_22303, Value((num(dir_22296) * num(a2_22334)))); add(t40505, Value((lean5_22315 * num(b_22335)))); });
}
// function 66153
Value w2543(const Call& c) { (void)c;   const Value l_22993 = c.fn->held_()[0]; Box* i_22996 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_22999 = c[0]; 
return Value((((!equal(q2_22999, element(l_22993, (num(i_22996->v) - 1.0))) && !equal(q2_22999, element(l_22993, (num(i_22996->v) - 2.0)))) && !equal(q2_22999, element(l_22993, add(i_22996->v, Value(1.0))))) && !equal(q2_22999, element(l_22993, add(i_22996->v, Value(2.0))))));
}
// function 67073
Value w2621(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23550 = c.fn->held_()[0];  Value q2_23553 = c[0]; 
return ({ const Value t42988[] = {K_23550, q2_23553}; call(G.typeOf_2177, undefined, t42988, uint32_t(2)); });
}
// camping 73400
Value f2723(Value K_24249, Value X_24250, Value z_24251, Value i_24252, Value T5_24253) { Globals& G = *now_; 
Value P15_24254 = ({ const Value t44606[] = {K_24249, X_24250, z_24251}; call(G.spot_2346, undefined, t44606, uint32_t(3)); }); Value Q5_24255 = Value(function(w2724, "Q5", 1, {K_24249, X_24250, z_24251}, 2)); Value wood4_24256 = ({ const Value t44607 = T5_24253; ({ const Value t44608[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t44607, NM(176), SITE(28485), t44608, uint32_t(1)); }); }); bool big3_24257 = less(({ const Value t44609[] = {i_24252, Value(5.0)}; call(G.hash_228, undefined, t44609, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t44610 = add(X_24250, Value(9.0)); Value t44611 = add(z_24251, Value(1.5)); f2711(K_24249, TX(2019), t44610, t44611, Value(7.0), i_24252, Value(function(w2725, "", 1, {T5_24253}, 2)), undefined, undefined); });
(void)({ const Value t44612 = K_24249; ({ const Value t44613[] = {made(SHAPE(460), {(big3_24257 ? TX(2020) : TX(2021)), X_24250, Value(1.0), Value(0.0), Value(5.2), (big3_24257 ? TX(405) : TX(2022)), Value(0.0), Value(1.0), Value(true)}), z_24251, Value(function(w2726, "", 1, {z_24251, K_24249}, 2))}; invoke(t44612, NM(1501), SITE(28486), t44613, uint32_t(3)); }); });
(void)({ const Value t44614 = P15_24254; ({ const Value t44615[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t44616 = T5_24253; ({ const Value t44617[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t44616, NM(176), SITE(28487), t44617, uint32_t(1)); }); })}; invoke(t44614, NM(260), SITE(28488), t44615, uint32_t(2)); }); });
(void)({ const Value t44618 = P15_24254; ({ const Value t44619[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_24256, Value(1.3)}; invoke(t44618, NM(261), SITE(28489), t44619, uint32_t(3)); }); });
for (Walk t44620(listed({Value((-3.9)), Value((-2.9))})); t44620.next();) { Value a2_24262 = t44620.now();
(void)({ const Value t44621 = P15_24254; ({ const Value t44622[] = {listed({listed({listed({Value((num(a2_24262) - 0.25)), Value(0.0)}), listed({add(a2_24262, Value(0.2)), Value(0.46)}), listed({Value((num(a2_24262) - 0.3)), Value(0.5)}), listed({Value((num(a2_24262) - 0.42)), Value(1.0)})}), listed({listed({add(a2_24262, Value(0.22)), Value(0.0)}), listed({Value((num(a2_24262) - 0.22)), Value(0.46)})})}), get(T5_24253, NM(254), SITE(28490)), Value(1.1)}; invoke(t44621, NM(261), SITE(28491), t44622, uint32_t(3)); }); });
}
Value nite_24258 = ({ const Value t44623[] = {K_24249, i_24252}; call(G.lamp4_2336, undefined, t44623, uint32_t(2)); });
(void)({ const Value t44624[] = {K_24249, nite_24258, Value(function(w2727, "", 0, {K_24249, P15_24254, X_24250, z_24251, i_24252}, 2))}; call(G.show_2337, undefined, t44624, uint32_t(3)); });
(void)({ const Value t44625[] = {K_24249, Value((1.0 - num(nite_24258))), Value(function(w2728, "", 0, {K_24249, X_24250, z_24251, i_24252}, 2))}; call(G.show_2337, undefined, t44625, uint32_t(3)); });
(void)({ Q5_24255; undefined; });
return undefined;
}
// G17 74417
double f2760(double n3_24497, double a2_24498, Value world_24473) { Globals& G = *now_; 
return (60.0 * num(({ const Value t45227[] = {get(world_24473, NM(131), SITE(28852)), Value((1821.0 + n3_24497)), Value((a2_24498 * 1.7))}; call(G.noise_229, undefined, t45227, uint32_t(3)); })));
}
// r 78225
Value f2893(Value e_25641, Value sd_25620, Value z_25608, Box* i_25632) { Globals& G = *now_; 
return ({ const Value t47529[] = {sd_25620, add(add(Value(2310.0), z_25608), e_25641), i_25632->v}; call(G.hash_228, undefined, t47529, uint32_t(3)); });
}
Value w2893(const Call& c) { (void)c; const Value sd_25620 = c.fn->held_()[0]; const Value z_25608 = c.fn->held_()[1]; Box* i_25632 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2893(c[0], sd_25620, z_25608, i_25632)); }
// r 84396
Value f3008(double e_26721, Value world_26707, Value n3_26694, Box* i_26714) { Globals& G = *now_; 
return ({ const Value t49837[] = {get(world_26707, NM(131), SITE(31512)), Value(((1700.0 + e_26721) + (num(n3_26694) * 11.0))), i_26714->v}; call(G.hash_228, undefined, t49837, uint32_t(3)); });
}
// function 86194
Value w3044(const Call& c) { (void)c;   const double a2_27025 = num(c.fn->held_()[0]); const double w_27026 = num(c.fn->held_()[1]);  Value __27042 = c[0]; Value e_27043 = c[1]; 
return Value(((a2_27025 - 0.5) + ((num(e_27043) * (w_27026 + 1.0)) / 4.0)));
}
// design 91603
Value f3144(Value Q5_27911, Value z_27912, double j_27913, Value o_27914) { Globals& G = *now_; 
Value kind3_27916 = ({ const Value t52565 = get(o_27914, NM(56), SITE(33098)); truthy(t52565) ? t52565 : ({ const Value t52561[] = {({ const Value t52564 = ({ Value t52563 = G.MIXES_2943; element(t52563, ({ const Value t52562 = get(o_27914, NM(615), SITE(33099)); truthy(t52562) ? t52562 : get(Q5_27911, NM(56), SITE(33100)); })); }); truthy(t52564) ? t52564 : get(G.MIXES_2943, NM(405), SITE(33101)); }), f3145(1.0, Q5_27911, z_27912, j_27913)}; call(G.choose_2944, undefined, t52561, uint32_t(2)); }); }); const Value t52566 = listOf(element(G.WIDE8_2945, kind3_27916)); Value a2_27917 = element(t52566, 0.0); Value b_27918 = element(t52566, 1.0);
return made(SHAPE(489), {kind3_27916, Value(Jround(num(({ const Value t52567[] = {a2_27917, b_27918, f3145(2.0, Q5_27911, z_27912, j_27913)}; call(G.mix3_225, undefined, t52567, uint32_t(3)); })))), Value(Jround(num(({ Arr* t52568 = array(2); spread(t52568, get(o_27914, NM(444), SITE(33102))); t52568->push(Value(({ Value t52570 = f3145(3.0, Q5_27911, z_27912, j_27913); Jpow(num(t52570), num(({ const Value t52569 = get(o_27914, NM(1624), SITE(33103)); truthy(t52569) ? t52569 : Value(1.2); }))); }))); const Value t52568r = call(G.mix3_225, undefined, t52568->a, uint32_t(t52568->n)); keep(t52568); t52568r; })))), Value(std::floor((num(f3145(4.0, Q5_27911, z_27912, j_27913)) * 997.0)))});
}
// mirror5 91629
Value f3151(Value K_27949, Value Q5_27950, Value D10_27951, double X_27952, Value z_27953, Value o_27954) { 
Value g_27955 = ({ const Value t52627 = Q5_27950; ({ const Value t52628[] = {Value(X_27952)}; invoke(t52627, NM(381), SITE(33148), t52628, uint32_t(1)); }); }); double w_27956 = (num(g_27955) - num(get(o_27954, NM(1127), SITE(33149))));
(void)({ Value t52630 = ({ Obj* t52629 = object(1); copyInto(t52629, D10_27951); Value{t52629}; }); double t52631 = ((2.0 * w_27956) - num(g_27955)); f3146(K_27949, Q5_27950, t52630, Value(X_27952), z_27953, Value(t52631), made(SHAPE(491), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// house4 91922
Value f3181(Value B13_28209, double w_28210, double h4_28211, double sd_28212, bool rock3_28213, Value n3_28214) { Globals& G = *now_; if (missing(n3_28214)) n3_28214 = Value(0.0); 
Value st4_28216 = ({ Value t53166 = listed({element(G.STONE3_2884, 0.0), element(G.STONE3_2884, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t53166, double(i32((num(f3182(1.0, sd_28212)) * 6.0)) | i32(0.0))); }); Value what_28217 = ({ const Value t53167[] = {G.SHOPS2_2955, n3_28214}; call(G.nameAt_2910, undefined, t53167, uint32_t(2)); }); double a2_28218 = ((-w_28210) / 2.0); double g_28219 = 4.1; Value tint4_28220 = ({ Value t53168 = listed({G.WARM20_2877, G.WARM20_2877, G.COOL2_2878, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t53168, double(i32((num(f3182(3.0, sd_28212)) * 4.0)) | i32(0.0))); }); Value sign4_28221 = ({ Value t53169 = listed({G.TEAL_2880, G.ROSE_2879, G.AMBER_2881, G.WARM20_2877, G.VIOLET_2882, G.COOL2_2878}); element(t53169, double(i32((num(f3182(4.0, sd_28212)) * 6.0)) | i32(0.0))); }); double floors2_28222 = Jround(((h4_28211 - g_28219) / 3.3));
if (less(f3182(5.0, sd_28212), Value(0.3), 0)) {
(void)({ const Value t53170 = B13_28209; ({ const Value t53171[] = {listed({listed({Value(a2_28218), Value(0.0)}), listed({Value(a2_28218), Value((h4_28211 - 3.0))}), listed({Value(a2_28218), Value(h4_28211), Value((a2_28218 + 3.0)), Value(h4_28211)}), listed({Value(((-a2_28218) - 3.0)), Value(h4_28211)}), listed({Value((-a2_28218)), Value(h4_28211), Value((-a2_28218)), Value((h4_28211 - 3.0))}), listed({Value((-a2_28218)), Value(0.0)})}), st4_28216}; invoke(t53170, NM(260), SITE(33527), t53171, uint32_t(2)); }); });
} else {
(void)({ const Value t53172 = B13_28209; ({ const Value t53173[] = {Value(a2_28218), Value(0.0), Value(w_28210), Value(h4_28211), st4_28216}; invoke(t53172, NM(107), SITE(33528), t53173, uint32_t(5)); }); });
}
(void)({ const Value t53174 = B13_28209; ({ const Value t53175[] = {Value((a2_28218 + 0.5)), Value(0.35), Value((w_28210 - 1.0)), Value((g_28219 - 1.0)), ({ const Value t53176 = B13_28209; ({ const Value t53177[] = {tint4_28220, Value(1.0), Value(0.42)}; invoke(t53176, NM(126), SITE(33529), t53177, uint32_t(3)); }); }), Value(0.6)}; invoke(t53174, NM(107), SITE(33530), t53175, uint32_t(6)); }); });
{ double e_28224 = 0.0;
for (; (e_28224 < 3.0); (e_28224 = (e_28224 + 1.0))) {
{
double y_28225 = (0.75 + (e_28224 * 0.72)); double X02_28226 = (a2_28218 + 1.0); double n4_28227 = std::floor(((w_28210 * 0.42) / 0.42));
(void)({ const Value t53179 = B13_28209; ({ const Value t53180[] = {Value(X02_28226), Value((y_28225 - 0.1)), Value((n4_28227 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t53179, NM(107), SITE(33531), t53180, uint32_t(6)); }); });
{ double i_28228 = 0.0;
for (; (i_28228 < n4_28227); (i_28228 = (i_28228 + 1.0))) {
{
if (less(({ const Value t53182[] = {Value(sd_28212), Value(81.0), Value(i_28228), Value(e_28224)}; call(G.hash_228, undefined, t53182, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_28229 = ({ Value t53184 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t53184, double(i32((num(({ const Value t53183[] = {Value(sd_28212), Value(82.0), Value(i_28228), Value(e_28224)}; call(G.hash_228, undefined, t53183, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t53185 = B13_28209; ({ const Value t53186[] = {Value(((X02_28226 + (i_28228 * 0.42)) + 0.04)), Value(y_28225), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t53187[] = {Value(sd_28212), Value(83.0), Value(i_28228), Value(e_28224)}; call(G.hash_228, undefined, t53187, uint32_t(4)); }))))), (truthy(get(B13_28209, NM(140), SITE(33532))) ? ({ const Value t53188[] = {listed({Value(((num(element(q2_28229, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_28229, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_28229, 2.0)) * 0.55) + 10.0))})}; call(G.css32_2957, undefined, t53188, uint32_t(1)); }) : q2_28229), Value(0.0)}; invoke(t53185, NM(107), SITE(33533), t53186, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t53189 = B13_28209; ({ const Value t53190[] = {Value((w_28210 * 0.08)), Value(0.35), Value((w_28210 * 0.22)), Value(1.05), (truthy(get(B13_28209, NM(140), SITE(33534))) ? ({ const Value t53191[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_2957, undefined, t53191, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t53189, NM(107), SITE(33535), t53190, uint32_t(6)); }); });
{ double i_28230 = 0.0;
for (; (i_28230 < 4.0); (i_28230 = (i_28230 + 1.0))) {
{
double x_28231 = ((a2_28218 + 1.5) + ((i_28230 * (w_28210 - 3.0)) / 3.0));
(void)({ const Value t53193 = B13_28209; ({ const Value t53194[] = {listed({listed({Value(x_28231), Value((g_28219 - 0.7))}), listed({Value(x_28231), Value((g_28219 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t53193, NM(48), SITE(33536), t53194, uint32_t(3)); }); });
(void)({ const Value t53195 = B13_28209; ({ const Value t53196[] = {Value(x_28231), Value((g_28219 - 1.4)), Value(0.22), ({ const Value t53197 = B13_28209; ({ const Value t53198[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t53197, NM(126), SITE(33537), t53198, uint32_t(3)); }); })}; invoke(t53195, NM(246), SITE(33538), t53196, uint32_t(4)); }); });
if (truthy(get(B13_28209, NM(140), SITE(33539)))) {
(void)({ const Value t53199 = B13_28209; ({ const Value t53200[] = {Value(x_28231), Value((g_28219 - 1.4)), Value(2.2), tint4_28220, Value(0.5)}; invoke(t53199, NM(329), SITE(33540), t53200, uint32_t(5)); }); });
}
}
} }
{ double x_28232 = (a2_28218 + 0.5);
for (; (x_28232 <= ((-a2_28218) - 0.4)); (void)(x_28232 = (x_28232 + ((w_28210 - 1.0) / 4.0)))) {
(void)({ const Value t53202 = B13_28209; ({ const Value t53203[] = {listed({listed({Value(x_28232), Value(0.35)}), listed({Value(x_28232), Value((g_28219 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t53202, NM(48), SITE(33541), t53203, uint32_t(3)); }); });
} }
(void)({ const Value t53204 = B13_28209; ({ const Value t53205[] = {Value(((-a2_28218) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t53206 = B13_28209; ({ const Value t53207[] = {tint4_28220, Value(1.0), Value(0.5)}; invoke(t53206, NM(126), SITE(33542), t53207, uint32_t(3)); }); }), Value(0.7)}; invoke(t53204, NM(107), SITE(33543), t53205, uint32_t(6)); }); });
(void)({ const Value t53208 = B13_28209; ({ const Value t53209[] = {Value(a2_28218), Value((g_28219 - 0.7)), Value(w_28210), Value(0.75), (less(f3182(6.0, sd_28212), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t53210 = sign4_28221; ({ const Value t53211[] = {Value(function(w3183, "", 1, {}, 2))}; invoke(t53210, NM(16), SITE(33544), t53211, uint32_t(1)); }); })), Value(0.4)}; invoke(t53208, NM(107), SITE(33545), t53209, uint32_t(6)); }); });
(void)({ const Value t53212 = B13_28209; ({ const Value t53213[] = {what_28217, Value((a2_28218 + (w_28210 * 0.36))), Value((g_28219 - 0.55)), Value(0.66), (truthy(get(B13_28209, NM(140), SITE(33547))) ? ({ const Value t53214 = sign4_28221; ({ const Value t53215[] = {Value(function(w3184, "", 1, {}, 2))}; invoke(t53214, NM(16), SITE(33546), t53215, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t53212, NM(37), SITE(33548), t53213, uint32_t(5)); }); });
if (less(f3182(7.0, sd_28212), Value(0.5), 0)) {
(void)({ const Value t53216 = B13_28209; ({ const Value t53217[] = {listed({listed({Value((a2_28218 + 0.3)), Value((g_28219 - 0.7))}), listed({Value(((a2_28218 - 0.2) + 0.3)), Value((g_28219 - 1.4))}), listed({Value((a2_28218 + (w_28210 * 0.62))), Value((g_28219 - 1.4))}), listed({Value((a2_28218 + (w_28210 * 0.6))), Value((g_28219 - 0.7))})}), ({ Value t53218 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t53218, double(i32((num(f3182(8.0, sd_28212)) * 3.0)) | i32(0.0))); })}; invoke(t53216, NM(260), SITE(33549), t53217, uint32_t(2)); }); });
}
{ double f3_28235 = 0.0;
for (; (f3_28235 < floors2_28222); (f3_28235 = (f3_28235 + 1.0))) {
{
double y_28236 = ((g_28219 + 0.5) + (f3_28235 * 3.3)); Value k_28237 = f3182((20.0 + f3_28235), sd_28212);
(void)({ const Value t53220 = B13_28209; ({ const Value t53221[] = {Value((a2_28218 + 0.5)), Value(((-a2_28218) - 0.5)), Value(y_28236), Value((y_28236 + 2.7)), Value((2.2 + (1.2 * num(f3182(9.0, sd_28212))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_28212 + (f3_28235 * 5.0))), Value((rock3_28213 ? 0.72 : 0.56))}; invoke(t53220, NM(1630), SITE(33550), t53221, uint32_t(10)); }); });
if (less(k_28237, Value(0.62), 0)) {
{
double X_28238 = (a2_28218 + (w_28210 * (0.06 + (0.3 * num(f3182((30.0 + f3_28235), sd_28212)))))); double W9_28239 = (w_28210 * (0.3 + (0.4 * num(f3182((40.0 + f3_28235), sd_28212)))));
(void)({ const Value t53222 = B13_28209; ({ const Value t53223[] = {Value(X_28238), Value((y_28236 - 0.35)), Value(W9_28239), Value(0.22), element(G.STONE3_2884, 2.0), Value(0.5)}; invoke(t53222, NM(107), SITE(33551), t53223, uint32_t(6)); }); });
(void)({ const Value t53224 = B13_28209; ({ const Value t53225[] = {listed({listed({Value(X_28238), Value((y_28236 + 0.65))}), listed({Value((X_28238 + W9_28239)), Value((y_28236 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t53224, NM(48), SITE(33552), t53225, uint32_t(3)); }); });
{ double e_28240 = 0.0;
for (; (e_28240 <= W9_28239); (void)(e_28240 = (e_28240 + 0.5))) {
(void)({ const Value t53227 = B13_28209; ({ const Value t53228[] = {listed({listed({Value((X_28238 + e_28240)), Value((y_28236 - 0.2))}), listed({Value((X_28238 + e_28240)), Value((y_28236 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t53227, NM(48), SITE(33553), t53228, uint32_t(4)); }); });
} }
if (less(k_28237, Value(0.34), 0)) {
(void)({ const Value t53229 = B13_28209; ({ const Value t53230[] = {Value((X_28238 + 0.1)), Value((y_28236 - 0.15)), Value((W9_28239 * 0.6)), Value(0.8), Value((sd_28212 + f3_28235))}; invoke(t53229, NM(71), SITE(33554), t53230, uint32_t(5)); }); });
} else {
if (less(k_28237, Value(0.5), 0)) {
{
(void)({ const Value t53231 = B13_28209; ({ const Value t53232[] = {listed({listed({Value((X_28238 + 0.3)), Value((y_28236 + 1.5))}), listed({Value(((X_28238 + W9_28239) - 0.3)), Value((y_28236 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t53231, NM(48), SITE(33555), t53232, uint32_t(3)); }); });
{ double e_28241 = 0.0;
for (; (e_28241 < ((W9_28239 / 0.7) - 1.0)); (e_28241 = (e_28241 + 1.0))) {
{
Value q2_28242 = ({ Value t53235 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t53235, double(i32((num(({ const Value t53234[] = {Value(sd_28212), Value(84.0), Value(e_28241), Value(f3_28235)}; call(G.hash_228, undefined, t53234, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t53236 = B13_28209; ({ const Value t53237[] = {Value(((X_28238 + 0.5) + (e_28241 * 0.7))), Value((y_28236 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_28241) & i32(1.0))))), q2_28242, Value(0.0)}; invoke(t53236, NM(107), SITE(33556), t53237, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3182(10.0, sd_28212), Value(0.6), 0)) {
(void)({ const Value t53238 = B13_28209; ({ const Value t53239[] = {Value(a2_28218), Value(h4_28211), Value(w_28210), Value(1.5), Value(sd_28212)}; invoke(t53238, NM(71), SITE(33557), t53239, uint32_t(5)); }); });
} else {
{
(void)({ const Value t53240 = B13_28209; ({ const Value t53241[] = {Value((a2_28218 + 1.0)), Value(h4_28211), Value(2.0), Value(1.4), element(G.METAL2_2885, 0.0)}; invoke(t53240, NM(107), SITE(33558), t53241, uint32_t(5)); }); });
(void)({ const Value t53242 = B13_28209; ({ const Value t53243[] = {listed({listed({Value(((-a2_28218) - 2.0)), Value(h4_28211)}), listed({Value(((-a2_28218) - 2.0)), Value((h4_28211 + 4.0))})}), null}; invoke(t53242, NM(48), SITE(33559), t53243, uint32_t(2)); }); });
}
}
if (less(f3182(11.0, sd_28212), Value(0.4), 0)) {
{
(void)({ const Value t53244 = B13_28209; ({ const Value t53245[] = {Value(((-a2_28218) - 1.1)), Value((g_28219 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_28211 - g_28219) - 2.0))), (truthy(get(B13_28209, NM(140), SITE(33561))) ? ({ const Value t53246[] = {({ const Value t53247 = sign4_28221; ({ const Value t53248[] = {Value(function(w3185, "", 1, {}, 2))}; invoke(t53247, NM(16), SITE(33560), t53248, uint32_t(1)); }); })}; call(G.css32_2957, undefined, t53246, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t53244, NM(107), SITE(33562), t53245, uint32_t(6)); }); });
{ double e_28244 = 0.0;
for (; (e_28244 < 3.0); (e_28244 = (e_28244 + 1.0))) {
(void)({ const Value t53250 = B13_28209; ({ const Value t53251[] = {Value(((-a2_28218) - 0.7)), Value(((g_28219 + 1.7) + (e_28244 * 1.4))), Value(0.26), ({ const Value t53252 = B13_28209; ({ const Value t53253[] = {sign4_28221, Value(1.0), Value(0.7)}; invoke(t53252, NM(126), SITE(33563), t53253, uint32_t(3)); }); })}; invoke(t53250, NM(246), SITE(33564), t53251, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B13_28209, NM(140), SITE(33565)))) {
(void)({ const Value t53254 = B13_28209; ({ const Value t53255[] = {Value(0.0), Value(0.4), Value((w_28210 * 0.6)), tint4_28220, Value(0.22)}; invoke(t53254, NM(329), SITE(33566), t53255, uint32_t(5)); }); });
}
return undefined;
}
// function 92684
Value w3271(const Call& c) { Globals& G = *now_; (void)c;   const double sd_28689 = num(c.fn->held_()[0]);  Value B13_28690 = c[0]; 
return ({ const Value t54425 = G.TOWER2_2894; ({ const Value t54426[] = {B13_28690, Value(6.0), Value(9.0), Value(sd_28689)}; invoke(t54425, NM(276), SITE(34201), t54426, uint32_t(4)); }); });
}
// at15 93410
Value f3355(double y02_29219, double wide4_29220, double a3_29221, Value col_29222, double streak2_29223, double v_29210, double u_29209, Box* R4_29212, Box* G17_29213, Box* B13_29214) { Globals& G = *now_; 
double q2_29224 = ((v_29210 - y02_29219) / wide4_29220);
double k_29225 = ((a3_29221 * std::exp(((-q2_29224) * q2_29224))) * (1.0 + (streak2_29223 * num(({ const Value t55633[] = {Value(77.0), Value(3.0), Value((q2_29224 * 3.1)), Value((u_29209 * 1.3))}; call(G.noise_229, undefined, t55633, uint32_t(4)); })))));
(void)(R4_29212->v = ({ Value t55634 = R4_29212->v; add(t55634, Value((num(element(col_29222, 0.0)) * k_29225))); }));
(void)(G17_29213->v = ({ Value t55635 = G17_29213->v; add(t55635, Value((num(element(col_29222, 1.0)) * k_29225))); }));
(void)(B13_29214->v = ({ Value t55636 = B13_29214->v; add(t55636, Value((num(element(col_29222, 2.0)) * k_29225))); }));
return undefined;
}
// function 94181
Value w3383(const Call& c) { (void)c;   const Value K_29564 = c.fn->held_()[0]; const Value q2_29568 = c.fn->held_()[1]; const Value S37_29569 = c.fn->held_()[2]; Box* k_29570 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3392(K_29564, q2_29568, S37_29569, num(k_29570->v));
}
// hi 95407
Value f3432(double X_29906, Value Y_29880, Value N8_29876, Value dx_29878, Value i0_29875) { Globals& G = *now_; 
Value j_29907 = f3431(X_29906, dx_29878, i0_29875, N8_29876); double a2_29908 = double(i32(num(j_29907)) | i32(0.0));
return ({ const Value t57288[] = {element(Y_29880, a2_29908), element(Y_29880, Jmin((num(N8_29876) - 1.0), (a2_29908 + 1.0))), Value((num(j_29907) - a2_29908))}; call(G.mix3_225, undefined, t57288, uint32_t(3)); });
}
// function 97456
Value w3518(const Call& c) { (void)c;     Value q2_30586 = c[0]; 
return ({ const Value t58515 = get(q2_30586, NM(1582), SITE(36758)); truthy(t58515) ? t58515 : Value(0.0); });
}
// function 97698
Value w3538(const Call& c) { (void)c;   const Value c2_30698 = c.fn->held_()[0];   
return ({ const Value t58838 = c2_30698; invoke(t58838, NM(176), SITE(36995), nullptr, uint32_t(0)); });
}
// function 98063
Value w3575(const Call& c) { (void)c;     Value v_31020 = c[0]; 
return Value((num(v_31020) * 0.68));
}
// function 98624
Value w3635(const Call& c) { (void)c;   const Value PX_31413 = c.fn->held_()[0]; const Value K_31409 = c.fn->held_()[1];  const Value t60628 = listOf(c[0]); Value X_31423 = element(t60628, 0.0); 
Value x_31424 = ({ const Value t60629[] = {X_31423, Value(40.0)}; call(PX_31413, undefined, t60629, uint32_t(2)); });
return Value((less(x_31424, Value((num(get(get(K_31409, NM(107), SITE(37810)), NM(7), SITE(37811))) - 60.0)), 1) && less(x_31424, add(get(K_31409, NM(315), SITE(37812)), Value(60.0)), 0)));
}
// pagodas 99287
Value f3687(Value K_31777, Value i_31778, Value T5_31779) { Globals& G = *now_; 
Value P15_31780 = ({ const Value t61649[] = {K_31777, T5_31779}; call(G.at7_3266, undefined, t61649, uint32_t(2)); }); Value s2_31781 = get(i_31778, NM(131), SITE(38272)); double n3_31782 = (truthy(Jmod(num(s2_31781), 3.0)) ? 5.0 : 3.0); double H6_31783 = ((n3_31782 == 5.0) ? (34.0 + (14.0 * num(({ const Value t61650 = T5_31779; ({ const Value t61651[] = {Value(1.0)}; invoke(t61650, NM(152), SITE(38273), t61651, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t61652[] = {K_31777, P15_31780, listed({listed({Value((-14.0)), Value(10.0), TX(2335)}), listed({Value(15.0), Value(12.0), TX(2355)}), listed({Value((-20.0)), Value(14.0), TX(2303)}), listed({Value(21.0), Value(9.0), TX(2296)})}), s2_31781}; call(G.trees_3271, undefined, t61652, uint32_t(4)); });
(void)f3651(K_31777, P15_31780, 0.0, H6_31783, n3_31782, made(SHAPE(581), {Value(less(({ const Value t61653 = T5_31779; ({ const Value t61654[] = {Value(2.0)}; invoke(t61653, NM(152), SITE(38274), t61654, uint32_t(1)); }); }), Value(0.5), 0)), s2_31781}));
if ((less(({ const Value t61655[] = {K_31777}; call(G.eve3_3159, undefined, t61655, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t61656 = T5_31779; ({ const Value t61657[] = {Value(3.0)}; invoke(t61656, NM(152), SITE(38275), t61657, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t61658[] = {K_31777, P15_31780, Value(((-H6_31783) * 0.16)), Value(0.0), Value((H6_31783 * 0.32)), Value((H6_31783 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_3164, undefined, t61658, uint32_t(8)); });
}
}
return undefined;
}
Value w3687(const Call& c) { (void)c;  return Value(f3687(c[0], c[1], c[2])); }
// gamehall 99380
Value f3696(Value K_31853, Value i_31854, Value T5_31855) { Globals& G = *now_; 
Value P15_31856 = ({ const Value t61839[] = {K_31853, T5_31855}; call(G.at7_3266, undefined, t61839, uint32_t(2)); }); const Value t61840 = K_31853; needObject(t61840); Value L3_31857 = get(t61840, NM(186), SITE(38341)); Value f3_31858 = ({ const Value t61841[] = {K_31853}; call(G.near6_2426, undefined, t61841, uint32_t(1)); }); Value s2_31859 = get(i_31854, NM(131), SITE(38342)); Value q2_31860 = ({ Value t61843 = G.BAND_3146; element(t61843, ({ const Value t61842[] = {s2_31859, Value(7.0)}; call(G.mod2_3213, undefined, t61842, uint32_t(2)); })); }); Value q22_31861 = ({ Value t61845 = G.BAND_3146; element(t61845, ({ const Value t61844[] = {add(s2_31859, Value(3.0)), Value(7.0)}; call(G.mod2_3213, undefined, t61844, uint32_t(2)); })); });
(void)({ const Value t61846 = P15_31856; ({ const Value t61847[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t61848[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_31858, undefined, t61848, uint32_t(1)); })}; invoke(t61846, NM(107), SITE(38343), t61847, uint32_t(5)); }); });
(void)({ const Value t61849 = P15_31856; ({ const Value t61850[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t61851[] = {K_31853, q2_31860, Value(0.9)}; call(G.lit6_3161, undefined, t61851, uint32_t(3)); })}; invoke(t61849, NM(107), SITE(38344), t61850, uint32_t(5)); }); });
(void)({ const Value t61852 = P15_31856; ({ const Value t61853[] = {TX(2383), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t61854 = K_31853; ({ const Value t61855[] = {G.WHITE24_3139, Value(0.97)}; invoke(t61854, NM(248), SITE(38345), t61855, uint32_t(2)); }); })}; invoke(t61852, NM(37), SITE(38346), t61853, uint32_t(5)); }); });
(void)({ const Value t61856 = P15_31856; ({ const Value t61857[] = {({ Value t61859 = listed({TX(2340), TX(2384), TX(2385)}); element(t61859, ({ const Value t61858[] = {s2_31859, Value(3.0)}; call(G.mod2_3213, undefined, t61858, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t61860 = K_31853; ({ const Value t61861[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t61860, NM(248), SITE(38347), t61861, uint32_t(2)); }); })}; invoke(t61856, NM(37), SITE(38348), t61857, uint32_t(5)); }); });
(void)({ const Value t61862 = P15_31856; ({ const Value t61863[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t61864 = K_31853; ({ const Value t61865[] = {({ const Value t61866 = K_31853; ({ const Value t61867[] = {({ const Value t61868 = L3_31857; ({ const Value t61869[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t61868, NM(282), SITE(38349), t61869, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t61870[] = {K_31853}; call(G.eve3_3159, undefined, t61870, uint32_t(1)); })))))}; invoke(t61866, NM(249), SITE(38350), t61867, uint32_t(3)); }); })}; invoke(t61864, NM(248), SITE(38351), t61865, uint32_t(1)); }); })}; invoke(t61862, NM(107), SITE(38352), t61863, uint32_t(5)); }); });
(void)({ const Value t61871 = P15_31856; ({ const Value t61872[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t61873[] = {K_31853, q22_31861, Value(0.7)}; call(G.lit6_3161, undefined, t61873, uint32_t(3)); })}; invoke(t61871, NM(107), SITE(38353), t61872, uint32_t(5)); }); });
Value l_31862 = Value(array());
{ double e_31864 = 0.0;
for (; (e_31864 <= 26.0); (e_31864 = (e_31864 + 1.0))) {
(void)({ const Value t61875 = l_31862; ({ const Value t61876[] = {listed({Value(((-19.0) + ((e_31864 * 38.0) / 26.0))), Value(11.2)})}; invoke(t61875, NM(2), SITE(38354), t61876, uint32_t(1)); }); });
} }
(void)({ const Value t61877[] = {K_31853, P15_31856, l_31862, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t61878[] = {K_31853}; call(G.eve3_3159, undefined, t61878, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2484, undefined, t61877, uint32_t(6)); });
Value l2_31863 = Value(array());
{ double e_31865 = 0.0;
for (; (e_31865 <= 14.0); (e_31865 = (e_31865 + 1.0))) {
(void)({ const Value t61880 = l2_31863; ({ const Value t61881[] = {listed({Value(((-8.0) + ((e_31865 * 16.0) / 14.0))), Value(7.0)})}; invoke(t61880, NM(2), SITE(38355), t61881, uint32_t(1)); }); });
} }
(void)({ const Value t61882[] = {K_31853, P15_31856, l2_31863, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t61883[] = {K_31853}; call(G.eve3_3159, undefined, t61883, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2484, undefined, t61882, uint32_t(6)); });
(void)({ const Value t61884[] = {K_31853, P15_31856, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_31860}; call(G.pole_3272, undefined, t61884, uint32_t(8)); });
(void)({ const Value t61885[] = {K_31853, P15_31856, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(1493), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(588), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate4_3165, undefined, t61885, uint32_t(9)); });
(void)({ const Value t61886[] = {K_31853, P15_31856, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2386), q22_31861}; call(G.plate4_3165, undefined, t61886, uint32_t(8)); });
{ double e_31866 = 0.0;
for (; (e_31866 < 5.0); (e_31866 = (e_31866 + 1.0))) {
if (less(({ const Value t61888 = T5_31855; ({ const Value t61889[] = {Value((10.0 + e_31866))}; invoke(t61888, NM(152), SITE(38356), t61889, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t61890[] = {K_31853, Value(({ double t61891 = (num(get(i_31854, NM(77), SITE(38357))) - 15.0); (t61891 + (e_31866 * 6.4)); })), Value((num(get(i_31854, NM(133), SITE(38358))) - 4.0)), ({ Value t61893 = listed({TX(2294), TX(2295), TX(2006), TX(2298), TX(2297)}); element(t61893, ({ const Value t61892[] = {add(s2_31859, Value((e_31866 * 3.0))), Value(5.0)}; call(G.mod2_3213, undefined, t61892, uint32_t(2)); })); }), Value((truthy(double(i32(e_31866) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_31859, Value(e_31866))}; call(G.park3_3269, undefined, t61890, uint32_t(6)); });
}
} }
return undefined;
}
Value w3696(const Call& c) { (void)c;  return Value(f3696(c[0], c[1], c[2])); }
// hut7 99663
Value f3715(Value K_32059, Value x_32060, Value y_32061, Value m3_32062, Value o_32063) { Globals& G = *now_; 
double s2_32064 = std::fabs(({ double t62547 = (num(get(o_32063, NM(135), SITE(38700))) * 7.0); (t62547 + (num(get(o_32063, NM(140), SITE(38701))) * 3.0)); })); Value P15_32066 = ({ const Value t62548[] = {K_32059, x_32060, y_32061, m3_32062, ({ const Value t62549 = K_32059; ({ const Value t62550[] = {get(K_32059, NM(48), SITE(38702)), Value(0.5)}; invoke(t62549, NM(248), SITE(38703), t62550, uint32_t(2)); }); })}; call(G.pen6_3150, undefined, t62548, uint32_t(5)); }); bool snow2_32068 = (equal(get(({ const Value t62551 = get(K_32059, NM(144), SITE(38704)); ({ const Value t62552[] = {get(o_32063, NM(108), SITE(38705))}; invoke(t62551, NM(53), SITE(38706), t62552, uint32_t(1)); }); }), NM(393), SITE(38707)), TX(2397)) && less(f3716(1.0, s2_32064), Value(0.6), 0)); double w_32069 = (11.0 + (4.0 * num(f3716(2.0, s2_32064)))); bool white2_32070 = less(get(K_32059, NM(347), SITE(38708)), Value(0.3), 1);
(void)({ const double t62553 = 0.7; set(get(K_32059, NM(154), SITE(38709)), NM(177), Value(t62553), SITE(38710)); t62553; });
(void)({ const Value t62554 = P15_32066; ({ const Value t62555[] = {Value(((-w_32069) / 2.0)), Value(0.0), Value(w_32069), Value(3.2), f3717(G.PLASTER4_3256, K_32059, o_32063)}; invoke(t62554, NM(107), SITE(38711), t62555, uint32_t(5)); }); });
(void)({ const Value t62556 = P15_32066; ({ const Value t62557[] = {Value(((-w_32069) / 2.0)), Value(0.0), Value(w_32069), Value(1.1), f3717(element(G.WOOD4_3255, Jmod(s2_32064, 3.0)), K_32059, o_32063)}; invoke(t62556, NM(107), SITE(38712), t62557, uint32_t(5)); }); });
Value col_32071 = f3717((white2_32070 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_32068 ? G.THATCH4_3281 : ({ Value t62558 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t62558, double(i32((num(f3716(3.0, s2_32064)) * 4.0)) | i32(0.0))); }))), K_32059, o_32063);
if (snow2_32068) {
(void)({ const Value t62559 = P15_32066; ({ const Value t62560[] = {listed({listed({Value((((-w_32069) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_32069) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_32069 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_32069 / 2.0) + 0.8)), Value(2.8)})}), col_32071}; invoke(t62559, NM(260), SITE(38713), t62560, uint32_t(2)); }); });
} else {
(void)({ const Value t62561[] = {K_32059, P15_32066, Value(0.0), Value(w_32069), Value(3.1), Value(3.2), col_32071, made(SHAPE(569), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_3168, undefined, t62561, uint32_t(8)); });
}
if (truthy(get(o_32063, NM(30), SITE(38714)))) {
{
(void)({ const Value t62562 = P15_32066; ({ const Value t62563[] = {Value(((w_32069 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3717(listed({Value(232.0), Value(230.0), Value(222.0)}), K_32059, o_32063)}; invoke(t62562, NM(107), SITE(38715), t62563, uint32_t(5)); }); });
(void)({ const Value t62564 = P15_32066; ({ const Value t62565[] = {listed({listed({Value(((w_32069 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_32069 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_32069 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_32069 / 2.0) + 7.4)), Value(4.1)})}), f3717((white2_32070 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_32059, o_32063)}; invoke(t62564, NM(260), SITE(38716), t62565, uint32_t(2)); }); });
(void)({ const Value t62566 = P15_32066; ({ const Value t62567[] = {Value((((-w_32069) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3717(listed({Value(130.0), Value(120.0), Value(108.0)}), K_32059, o_32063)}; invoke(t62566, NM(107), SITE(38717), t62567, uint32_t(5)); }); });
}
}
if (less(get(o_32063, NM(219), SITE(38718)), Value(0.02), 1)) {
{
(void)({ Value t62571 = get(K_32059, NM(154), SITE(38721)); ({ const Value t62570 = ({ const Value t62568 = K_32059; ({ const Value t62569[] = {G.WARM24_3140, get(o_32063, NM(219), SITE(38719))}; invoke(t62568, NM(248), SITE(38720), t62569, uint32_t(2)); }); }); set(t62571, NM(25), t62570, SITE(38722)); t62570; }); });
(void)({ const Value t62572 = get(K_32059, NM(154), SITE(38723)); ({ const Value t62573[] = {({ const Value t62574 = P15_32066; ({ const Value t62575[] = {Value(((-w_32069) * 0.3))}; invoke(t62574, NM(108), SITE(38724), t62575, uint32_t(1)); }); }), ({ const Value t62576 = P15_32066; ({ const Value t62577[] = {Value(2.4)}; invoke(t62576, NM(256), SITE(38725), t62577, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_32062)))), Value(Jmax(1.2, (1.1 * num(m3_32062))))}; invoke(t62572, NM(44), SITE(38726), t62573, uint32_t(4)); }); });
(void)({ const Value t62578 = get(K_32059, NM(154), SITE(38727)); ({ const Value t62579[] = {({ const Value t62580 = P15_32066; ({ const Value t62581[] = {Value((w_32069 * 0.1))}; invoke(t62580, NM(108), SITE(38728), t62581, uint32_t(1)); }); }), ({ const Value t62582 = P15_32066; ({ const Value t62583[] = {Value(2.4)}; invoke(t62582, NM(256), SITE(38729), t62583, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_32062)))), Value(Jmax(1.2, (1.1 * num(m3_32062))))}; invoke(t62578, NM(44), SITE(38730), t62579, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3715(const Call& c) { (void)c;  return Value(f3715(c[0], c[1], c[2], c[3], c[4])); }
// r 103719
Value f3770(double e_32499, Value sd_32478, Value n3_32491, double j_32493) { Globals& G = *now_; 
return ({ const Value t63447[] = {sd_32478, Value(((1920.0 + (num(n3_32491) * 20.0)) + e_32499)), Value(j_32493)}; call(G.hash_228, undefined, t63447, uint32_t(3)); });
}
// brookAt 104264
Value f3855(Value land2_33261, Value b_33262, double z_33263, Value side7_33264) { Globals& G = *now_; 
if (less(get(b_33262, NM(469), SITE(39786)), Value(15.0), 0)) {
return null;
}
Value M7_33265 = ({ const Value t64543 = land2_33261; Value t64542 = get(t64543, NM(1705), SITE(39787)); if (!truthy(t64542)) { t64542 = construct(global(NM(412), SITE(39789)), nullptr, uint32_t(0)); set(t64543, NM(1705), t64542, SITE(39788)); } t64542; }); double key7_33266 = (num(get(b_33262, NM(77), SITE(39790))) * num(side7_33264));
Value end_33267 = ({ const Value t64544 = M7_33265; ({ const Value t64545[] = {Value(key7_33266)}; invoke(t64544, NM(191), SITE(39791), t64545, uint32_t(1)); }); }); double c2_33268 = (num(({ Value t64546 = get(b_33262, NM(77), SITE(39792)); add(t64546, get(b_33262, NM(75), SITE(39793))); })) / 2.0); Value bend3_33269 = ({ const Value t64547[] = {b_33262}; call(G.winds_3448, undefined, t64547, uint32_t(1)); });
if (({ Value t64548 = end_33267; equal(t64548, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_33265, NM(192), SITE(39794)), Value(60.0), 1)) {
(void)({ const Value t64549 = M7_33265; invoke(t64549, NM(193), SITE(39795), nullptr, uint32_t(0)); });
}
(void)(end_33267 = Value(38.0));
while ((less(end_33267, Value(900.0), 0) && ({ Value t64556 = ({ const Value t64550 = land2_33261; ({ const Value t64551[] = {({ Value t64555 = add(Value(c2_33268), ({ const Value t64552 = land2_33261; ({ const Value t64553[] = {b_33262, end_33267, side7_33264}; invoke(t64552, NM(669), SITE(39796), t64553, uint32_t(3)); }); })); add(t64555, ({ const Value t64554[] = {end_33267}; call(bend3_33269, undefined, t64554, uint32_t(1)); })); }), end_33267, side7_33264}; invoke(t64550, NM(321), SITE(39797), t64551, uint32_t(3)); }); }); less(t64556, Value((num(get(b_33262, NM(469), SITE(39798))) * 0.45)), 3); }))) {
(void)(end_33267 = Value((num(end_33267) * 1.09)));
}
(void)({ const Value t64557 = M7_33265; ({ const Value t64558[] = {Value(key7_33266), end_33267}; invoke(t64557, NM(194), SITE(39799), t64558, uint32_t(2)); }); });
}
}
return (less(Value(z_33263), end_33267, 0) ? ({ Value t64562 = add(Value(c2_33268), ({ const Value t64559 = land2_33261; ({ const Value t64560[] = {b_33262, Value(z_33263), side7_33264}; invoke(t64559, NM(669), SITE(39800), t64560, uint32_t(3)); }); })); add(t64562, ({ const Value t64561[] = {Value(z_33263)}; call(bend3_33269, undefined, t64561, uint32_t(1)); })); }) : null);
}
// function 104588
Value w3914(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33548 = c.fn->held_()[0];  Value e_33585 = c[0]; 
return ({ const Value t65239[] = {sc_33548, get(e_33585, NM(1016), SITE(40398))}; call(G.R__3463, undefined, t65239, uint32_t(2)); });
}
// N35 104701
Value f3959(double k_33736, double x_33737, Value sd_33698) { Globals& G = *now_; 
return ({ const Value t65505[] = {sd_33698, Value(k_33736), Value(x_33737)}; call(G.noise_229, undefined, t65505, uint32_t(3)); });
}
// marks3 105888
Value f4010(Value w_34174, Value a2_34175, Value b_34176) { Globals& G = *now_; 
Value l_34177 = Value(array());
for (Walk t66108((truthy(({ const Value t66111 = get(w_34174, NM(117), SITE(41014)); truthy(t66111) ? t66111 : get(get(w_34174, NM(78), SITE(41015)), NM(874), SITE(41016)); })) ? G.NONE5_3533 : ({ const Value t66109 = w_34174; ({ const Value t66110[] = {Value((num(a2_34175) - 90.0)), add(b_34176, Value(90.0)), TX(47)}; invoke(t66109, NM(74), SITE(41013), t66110, uint32_t(3)); }); }))); t66108.next();) { Value t_34178 = t66108.now();
for (Walk t66112(listed({listed({get(t_34178, NM(77), SITE(41017)), Value(1.0)}), listed({get(t_34178, NM(75), SITE(41018)), Value((-1.0))})})); t66112.next();) { const Value t66113 = listOf(t66112.now()); Value m3_34179 = element(t66113, 0.0); Value dir_34180 = element(t66113, 1.0);
for (Walk t66114(listed({Value((-26.0)), Value((-G.RUN2_3529)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t66114.next();) { Value e_34181 = t66114.now();
(void)({ const Value t66115 = l_34177; ({ const Value t66116[] = {add(m3_34179, Value((num(dir_34180) * num(e_34181))))}; invoke(t66115, NM(2), SITE(41019), t66116, uint32_t(1)); }); });
}
}
}
return l_34177;
}
// r 109539
Value f4207(double n4_35852, Value w_35843, Value i_35844) { Globals& G = *now_; 
return ({ const Value t68683[] = {get(w_35843, NM(131), SITE(42143)), Value(1471.0), ({ const Value t68684 = get(i_35844, NM(131), SITE(42144)); truthy(t68684) ? t68684 : Value(double(i32(num(get(i_35844, NM(77), SITE(42145)))) | i32(0.0))); }), Value(n4_35852)}; call(G.hash_228, undefined, t68683, uint32_t(4)); });
}
// function 111648
Value w4258(const Call& c) { (void)c;     Value y_36116 = c[0]; Value i_36117 = c[1]; Value l_36118 = c[2]; 
return Value((!truthy(i_36117) || ((num(y_36116) - num(element(l_36118, (num(i_36117) - 1.0)))) > 0.12)));
}
// function 111782
Value w4290(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36067 = c.fn->held_()[0]; Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_36305 = c[0]; 
return Value(((((((!equal(q2_36305, s2_36067) && ({ Value t69768 = get(q2_36305, NM(140), SITE(43309)); less(t69768, get(s2_36067, NM(140), SITE(43310)), 1); })) && ({ Value t69770 = ({ const Value t69769[] = {get(q2_36305, NM(237), SITE(43311)), get(q2_36305, NM(238), SITE(43312)), get(s2_36067, NM(237), SITE(43313)), get(s2_36067, NM(238), SITE(43314))}; call(G.cross3_3700, undefined, t69769, uint32_t(4)); }); less(t69770, Value((less(get(s2_36067, NM(197), SITE(43316)), Value(30.0), 1) ? (0.25 * num(get(s2_36067, NM(4), SITE(43315)))) : 0.1)), 1); })) && ({ Value t69771 = get(q2_36305, NM(240), SITE(43317)); less(t69771, add(get(s2_36067, NM(239), SITE(43318)), Value(2.0)), 1); })) && ({ Value t69772 = get(q2_36305, NM(121), SITE(43319)); less(t69772, add(B13_36079->v, Value(0.2)), 0); })) && less(get(q2_36305, NM(197), SITE(43320)), Value(2.0), 1)) && !(less(get(s2_36067, NM(197), SITE(43321)), Value(20.0), 1) && ({ Value t69774 = get(q2_36305, NM(239), SITE(43322)); less(t69774, ({ Value t69773 = get(s2_36067, NM(239), SITE(43323)); add(t69773, Value((0.8 * num(get(s2_36067, NM(197), SITE(43324)))))); }), 1); }))));
}
// function 112217
Value w4361(const Call& c) { (void)c;     Value s2_36704 = c[0]; 
return ({ Value t70338 = get(s2_36704, NM(121), SITE(43785)); add(t70338, get(s2_36704, NM(887), SITE(43786))); });
}
// handmade 113698
Value f4472(Value L3_37243, Value F6_37259, Value out10_37244, Value cache2_37249, Value sc_37242, Value S03_37246) { Globals& G = *now_; 
Value bam_37336 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_37337 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4473((G.EL2_3791 - 0.75), 5.3, 0.12, L3_37243, F6_37259, bam_37336, out10_37244, cache2_37249, sc_37242, S03_37246);
(void)f4473((G.ER2_3792 + 0.7), 5.5, (-0.08), L3_37243, F6_37259, bam_37336, out10_37244, cache2_37249, sc_37242, S03_37246);
double W9_37339 = (({ double t71692 = G.ER2_3792; (t71692 - G.EL2_3791); }) + 1.5); double n3_37340 = 20.0;
{ double i_37350 = 0.0;
for (; (i_37350 < n3_37340); (i_37350 = (i_37350 + 1.0))) {
{ double j_37351 = 0.0;
for (; (j_37351 < 2.0); (j_37351 = (j_37351 + 1.0))) {
(void)({ const Value t71695 = L3_37243; ({ const Value t71696[] = {({ double t71697 = (i_37350 / n3_37340); f4475(t71697, (j_37351 * 0.42), F6_37259, W9_37339, out10_37244, cache2_37249, sc_37242, S03_37246); }), ({ double t71698 = ((i_37350 + 1.0) / n3_37340); f4475(t71698, (j_37351 * 0.42), F6_37259, W9_37339, out10_37244, cache2_37249, sc_37242, S03_37246); }), ({ double t71699 = ((i_37350 + 1.0) / n3_37340); f4475(t71699, ((j_37351 * 0.42) + 0.42), F6_37259, W9_37339, out10_37244, cache2_37249, sc_37242, S03_37246); }), ({ double t71700 = (i_37350 / n3_37340); f4475(t71700, ((j_37351 * 0.42) + 0.42), F6_37259, W9_37339, out10_37244, cache2_37249, sc_37242, S03_37246); }), (truthy(double(i32(({ double t71701 = i_37350; (t71701 + j_37351); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t71695, NM(1650), SITE(44650), t71696, uint32_t(6)); }); });
} }
} }
{ double i_37352 = 0.0;
for (; (i_37352 < 46.0); (i_37352 = (i_37352 + 1.0))) {
{
double u_37353 = ((i_37352 + 0.5) / 46.0); Value p_37354 = ({ double t71703 = (num(F6_37259) - 0.07); double t71704 = ((G.EL2_3791 - 0.7) + (u_37353 * W9_37339)); f4477(Value(t71703), Value(t71704), Value(((f4474(u_37353) - 0.1) - (0.22 * std::fabs(std::sin(((u_37353 * M_PI) * 7.0)))))), out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ const Value t71705 = L3_37243; ({ const Value t71706[] = {listed({Value((num(element(p_37354, 0.0)) - 0.1)), Value((num(element(p_37354, 1.0)) - 0.1)), element(p_37354, 2.0)}), listed({add(element(p_37354, 0.0), Value(0.1)), Value((num(element(p_37354, 1.0)) - 0.1)), element(p_37354, 2.0)}), listed({add(element(p_37354, 0.0), Value(0.1)), add(element(p_37354, 1.0), Value(0.1)), element(p_37354, 2.0)}), listed({Value((num(element(p_37354, 0.0)) - 0.1)), add(element(p_37354, 1.0), Value(0.1)), element(p_37354, 2.0)}), element(gold2_37337, (truthy(Jmod(i_37352, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t71705, NM(1650), SITE(44651), t71706, uint32_t(6)); }); });
}
} }
for (Walk t71707(listed({listed({Value((G.EL2_3791 - 0.75)), Value(0.12)}), listed({Value((G.ER2_3792 + 0.7)), Value((-0.08))})})); t71707.next();) { const Value t71708 = listOf(t71707.now()); Value o_37355 = element(t71708, 0.0); Value l_37356 = element(t71708, 1.0);
{ double i_37357 = 0.0;
for (; (i_37357 < 26.0); (i_37357 = (i_37357 + 1.0))) {
{
double h4_37358 = (0.5 + (i_37357 * 0.16)); double t_37359 = (i_37357 * 1.1);
Value p_37360 = ({ double t71711 = ((num(F6_37259) - 0.1) - (0.03 * std::cos(t_37359))); f4477(Value(t71711), add(({ Value t71710 = add(o_37355, Value(0.06)); add(t71710, Value(((num(l_37356) * h4_37358) / 5.3))); }), Value((0.1 * std::sin(t_37359)))), Value(h4_37358), out10_37244, cache2_37249, sc_37242, S03_37246); });
(void)({ const Value t71712 = L3_37243; ({ const Value t71713[] = {listed({Value((num(element(p_37360, 0.0)) - 0.09)), Value((num(element(p_37360, 1.0)) - 0.09)), element(p_37360, 2.0)}), listed({add(element(p_37360, 0.0), Value(0.09)), Value((num(element(p_37360, 1.0)) - 0.09)), element(p_37360, 2.0)}), listed({add(element(p_37360, 0.0), Value(0.09)), add(element(p_37360, 1.0), Value(0.09)), element(p_37360, 2.0)}), listed({Value((num(element(p_37360, 0.0)) - 0.09)), add(element(p_37360, 1.0), Value(0.09)), element(p_37360, 2.0)}), element(gold2_37337, (truthy(Jmod(i_37357, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t71712, NM(1650), SITE(44652), t71713, uint32_t(6)); }); });
}
} }
}
for (Walk t71714(listed({Value(0.22), Value(0.5), Value(0.78)})); t71714.next();) { Value u_37361 = t71714.now();
(void)({ const Value t71715 = get(out10_37244, NM(273), SITE(44653)); ({ const Value t71716[] = {made(SHAPE(606), {({ double t71719 = (num(F6_37259) - 0.4); f4477(Value(t71719), Value(({ double t71718 = G.EL2_3791; (t71718 + (num(u_37361) * ({ double t71717 = G.ER2_3792; (t71717 - G.EL2_3791); }))); })), Value(4.0), out10_37244, cache2_37249, sc_37242, S03_37246); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t71722 = (num(F6_37259) - 0.8); f4477(Value(t71722), Value(({ double t71721 = G.EL2_3791; (t71721 + (num(u_37361) * ({ double t71720 = G.ER2_3792; (t71720 - G.EL2_3791); }))); })), Value(0.05), out10_37244, cache2_37249, sc_37242, S03_37246); })})}; invoke(t71715, NM(2), SITE(44654), t71716, uint32_t(1)); }); });
}
return undefined;
}
// slab3 113498
Value f4482(Value X02_37380, Value X12_37381, double o0_37382, Value o1_37383, Value y_37384, Value c2_37385, double k_37386, Value L3_37243, Value out10_37244, Value cache2_37249, Value sc_37242, Value S03_37246) { if (missing(k_37386)) k_37386 = 3.0; 
return ({ const Value t71741 = L3_37243; ({ const Value t71742[] = {f4477(X02_37380, Value(o0_37382), y_37384, out10_37244, cache2_37249, sc_37242, S03_37246), f4477(X02_37380, o1_37383, y_37384, out10_37244, cache2_37249, sc_37242, S03_37246), f4477(X12_37381, o1_37383, y_37384, out10_37244, cache2_37249, sc_37242, S03_37246), f4477(X12_37381, Value(o0_37382), y_37384, out10_37244, cache2_37249, sc_37242, S03_37246), c2_37385, Value(k_37386)}; invoke(t71741, NM(1650), SITE(44667), t71742, uint32_t(6)); }); });
}
// roam2 113840
Value f4498(Value A3_37565, Value st4_37566, Value K_37567, Value L3_37568) { 
Value c2_37569 = ({ Value t71897; t71897 = ({ const Value t71898 = get(st4_37566, NM(117), SITE(44779)); if (t71898.none()) goto L71896; get(t71898, NM(1065), SITE(44780)); }); L71896: t71897; }); Value m3_37570 = get(get(A3_37565, NM(4), SITE(44781)), NM(117), SITE(44782));
if (!truthy(({ Value t71900; t71900 = ({ const Value t71901 = c2_37569; if (t71901.none()) goto L71899; get(t71901, NM(1809), SITE(44783)); }); L71899: t71900; }))) {
return undefined;
}
Value line8_37571 = ({ const Value t71902 = K_37567; ({ const Value t71903[] = {get(K_37567, NM(48), SITE(44784)), Value(0.7)}; invoke(t71902, NM(248), SITE(44785), t71903, uint32_t(2)); }); }); Value tone3_37572 = Value(function(w4499, "tone3", 1, {K_37567, L3_37568}, 2));
(void)({ const Value t71904 = get(A3_37565, NM(1473), SITE(44786)); ({ const Value t71905[] = {A3_37565, K_37567, get(st4_37566, NM(77), SITE(44787)), ({ const Value t71907 = ({ const Value t71906 = c2_37569; invoke(t71906, NM(74), SITE(44788), nullptr, uint32_t(0)); }); ({ const Value t71908[] = {Value(function(w4500, "", 1, {m3_37570, A3_37565, K_37567, tone3_37572, line8_37571, st4_37566}, 2))}; invoke(t71907, NM(16), SITE(44789), t71908, uint32_t(1)); }); })}; invoke(t71904, NM(322), SITE(44790), t71905, uint32_t(4)); }); });
return undefined;
}
Value w4498(const Call& c) { (void)c;  return Value(f4498(c[0], c[1], c[2], c[3])); }
// line8 114042
Value w4527(const Call& c) { (void)c;   const Value g_37718 = c.fn->held_()[0]; const double x02_37714 = num(c.fn->held_()[1]); const double u_37715 = num(c.fn->held_()[2]);  Value l_37728 = restArgs(c, 0); 
return ({ const Value t72268 = l_37728; ({ const Value t72269[] = {Value(function(w4528, "", 2, {g_37718, Value(x02_37714), Value(u_37715)}, 2))}; invoke(t72268, NM(21), SITE(45068), t72269, uint32_t(1)); }); });
}
// out10 114332
double f4570(double b_38017, double H6_38006, Value n3_38007, Value sd_37977, Value C6_37980, Value X_37994, double z_37986) { Globals& G = *now_; 
return ({ double t72656 = (Jmin(9.0, (H6_38006 * 0.07)) * ((num(n3_38007) - 1.0) - b_38017)); (t72656 + (Jmin(5.0, (H6_38006 * 0.06)) * num(({ const Value t72655[] = {add(sd_37977, get(C6_37980, NM(208), SITE(45326))), Value((1631.0 + b_38017)), Value(((num(X_37994) / 26.0) + z_37986))}; call(G.noise_229, undefined, t72655, uint32_t(3)); })))); });
}
// function 117534
Value w4662(const Call& c) { (void)c;   const Value K_38494 = c.fn->held_()[0]; const Value k_38522 = c.fn->held_()[1];  Value X_38524 = c[0]; 
return Value(((num(add(X_38524, Value((num(get(K_38494, NM(58), SITE(45665))) / 2.0)))) * 100.0) * num(k_38522)));
}
// at 117576
Value w4668(const Call& c) { Globals& G = *now_; (void)c;   const double k_38533 = num(c.fn->held_()[0]); const double W9_38534 = num(c.fn->held_()[1]); const Value top3_38538 = c.fn->held_()[2]; const Value low9_38539 = c.fn->held_()[3];  Value x_38555 = c[0]; 
Value i_38556 = ({ const Value t73293[] = {Value(Jround(((num(x_38555) * k_38533) + 4.0))), Value(4.0), Value((W9_38534 - 5.0))}; call(G.clamp4_224, undefined, t73293, uint32_t(3)); });
Value t_38557 = element(top3_38538, i_38556);
for (Walk t73294(listed({Value((num(i_38556) - 1.0)), add(i_38556, Value(1.0))})); t73294.next();) { Value e_38558 = t73294.now();
(void)(t_38557 = Value(({ Value t73296 = t_38557; Jmax(num(t73296), num(({ const Value t73295 = element(top3_38538, e_38558); !t73295.none() ? t73295 : Value(0.0); }))); })));
}
return listed({t_38557, element(low9_38539, i_38556)});
}
// slim4 117885
Value f4721(double x_38887, Value y_38888, Value z_38889, Value E2_38591) { Globals& G = *now_; 
Value g_38890 = get(E2_38591, NM(1832), SITE(46270));
if ((!truthy(g_38890) || less(z_38889, element(({ const Value t74323 = get(g_38890, NM(53), SITE(46271)); ({ const Value t74324[] = {Value((-1.0))}; invoke(t74323, NM(53), SITE(46272), t74324, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_38887);
}
double f3_38891 = ({ Value t74329 = ({ const Value t74325[] = {g_38890, y_38888}; call(G.round9_3912, undefined, t74325, uint32_t(2)); }); (num(t74329) * num(({ const Value t74326[] = {Value(((num(element(({ const Value t74327 = get(g_38890, NM(53), SITE(46273)); ({ const Value t74328[] = {Value((-1.0))}; invoke(t74327, NM(53), SITE(46274), t74328, uint32_t(1)); }); }), 0.0)) - num(z_38889)) / 14.0))}; call(G.clamp4_224, undefined, t74326, uint32_t(1)); }))); });
return (truthy(f3_38891) ? ({ const Value t74330[] = {Value(x_38887), Value(Jmin(x_38887, num(({ const Value t74331[] = {get(g_38890, NM(53), SITE(46275)), z_38889}; call(G.line4_3916, undefined, t74331, uint32_t(2)); })))), Value(f3_38891)}; call(G.mix3_225, undefined, t74330, uint32_t(3)); }) : Value(x_38887));
}
// function 117908
Value w4723(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_38846 = c.fn->held_()[0]; const Value len2_38603 = c.fn->held_()[1]; const Value E2_38591 = c.fn->held_()[2]; const double M7_38844 = num(c.fn->held_()[3]); const Value W9_38835 = c.fn->held_()[4]; const Value TOP13_38845 = c.fn->held_()[5]; const Value O2_38834 = c.fn->held_()[6]; Box* topH_38638 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base10_38838 = c.fn->held_()[8]; Box* hem_38843 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value roof5_38839 = c.fn->held_()[10]; const Value bay4_38840 = c.fn->held_()[11];  Value u_38897 = c[0]; 
Value z_38898 = add(back0_38846, Value((num(u_38897) * (num(len2_38603) - num(back0_38846))))); const Value t74364 = listOf(f4722(z_38898, O2_38834, len2_38603, topH_38638, base10_38838, E2_38591, hem_38843, roof5_38839, bay4_38840)); Value t_38899 = element(t74364, 0.0); Value b_38900 = element(t74364, 1.0); Value pl_38901 = ({ const Value t74365[] = {get(E2_38591, NM(463), SITE(46291)), Value((num(z_38898) / num(len2_38603)))}; call(G.line4_3916, undefined, t74365, uint32_t(2)); }); double d_38902 = Jmin(3.2, ((num(t_38899) - num(b_38900)) * 0.25)); Value l_38903 = Value(array());
{ double k_38905 = 0.0;
for (; (k_38905 <= M7_38844); (k_38905 = (k_38905 + 1.0))) {
{
Value y_38906 = (truthy(get(E2_38591, NM(1852), SITE(46293))) ? Value(({ double t74370 = ({ Value t74368 = add(b_38900, Value((k_38905 * 0.1))); Jmax(num(t74368), num(({ Value t74367 = get(E2_38591, NM(1852), SITE(46292)); element(t74367, k_38905); }))); }); Jmin(t74370, ({ double t74369 = (num(t_38899) - d_38902); (t74369 - ((M7_38844 - k_38905) * 0.1)); })); })) : add(b_38900, Value((({ double t74371 = ((num(t_38899) - d_38902) - num(b_38900)); (t74371 * k_38905); }) / M7_38844))));
(void)({ const Value t74372 = l_38903; ({ const Value t74373[] = {listed({f4721((num(f4715(y_38906, E2_38591)) * num(pl_38901)), y_38906, z_38898, E2_38591), y_38906, z_38898})}; invoke(t74372, NM(2), SITE(46294), t74373, uint32_t(1)); }); });
}
} }
Value we_38904 = element(element(l_38903, M7_38844), 0.0);
for (Walk t74374(TOP13_38845); t74374.next();) { Value q2_38907 = t74374.now();
(void)({ const Value t74375 = l_38903; ({ const Value t74376[] = {listed({Value((num(we_38904) * num(q2_38907))), Value((num(t_38899) - (d_38902 * Jpow(num(q2_38907), 5.0)))), z_38898})}; invoke(t74375, NM(2), SITE(46295), t74376, uint32_t(1)); }); });
}
return l_38903;
}
// f3 117940
Value w4735(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// doors3 120650
Value f4878(Value P15_39696, double x_39697, double y02_39698, double y12_39699, Value o_39700) { Globals& G = *now_; if (missing(o_39700)) o_39700 = Value(object()); 
(void)({ const Value t75296 = P15_39696; ({ const Value t75297[] = {({ const Value t75298[] = {Value((-x_39697)), Value(y02_39698), Value(x_39697), Value(y12_39699), Value(1.5)}; call(G.bx_3923, undefined, t75298, uint32_t(5)); }), Value(1.2), TX(2555), Value(0.8)}; invoke(t75296, NM(198), SITE(46710), t75297, uint32_t(4)); }); });
(void)({ const Value t75299 = P15_39696; ({ const Value t75300[] = {glue({TX(2573), Value(y02_39698), TX(2575), Value(y12_39699)}), Value(1.6), TX(1477), Value(0.85)}; invoke(t75299, NM(198), SITE(46711), t75300, uint32_t(4)); }); });
Value n3_39701 = ({ const Value t75301 = get(o_39700, NM(1867), SITE(46712)); !t75301.none() ? t75301 : Value(4.0); });
{ double i_39702 = 0.0;
for (; less(Value(i_39702), n3_39701, 0); (i_39702 = (i_39702 + 1.0))) {
{
Value y_39703 = ({ const Value t75303[] = {Value((y02_39698 + 14.0)), Value((y12_39699 - 20.0)), Value(({ double t75304 = i_39702; (t75304 / (num(n3_39701) - 1.0)); }))}; call(G.I_3921, undefined, t75303, uint32_t(3)); });
(void)({ const Value t75305 = P15_39696; ({ const Value t75306[] = {({ const Value t75307[] = {Value((x_39697 - 15.0)), y_39703, Value((x_39697 + 2.0)), add(y_39703, Value(5.4)), Value(1.0)}; call(G.bx_3923, undefined, t75307, uint32_t(5)); }), TX(2576)}; invoke(t75305, NM(121), SITE(46713), t75306, uint32_t(2)); }); });
(void)({ const Value t75308 = P15_39696; ({ const Value t75309[] = {glue({TX(1694), Value((x_39697 - 15.0)), TX(1), ({ const Value t75310[] = {y_39703}; call(G.N4_3920, undefined, t75310, uint32_t(1)); }), TX(2547), Value((x_39697 + 1.0)), TX(1), ({ const Value t75311[] = {y_39703}; call(G.N4_3920, undefined, t75311, uint32_t(1)); })}), Value(0.7), TX(1477), Value(0.6)}; invoke(t75308, NM(1855), SITE(46714), t75309, uint32_t(4)); }); });
}
} }
for (Walk t75312(({ const Value t75313 = get(o_39700, NM(1868), SITE(46715)); truthy(t75313) ? t75313 : listed({Value(26.0), Value(66.0)}); })); t75312.next();) { Value r_39704 = t75312.now();
{
double X_39705 = ((x_39697 * num(r_39704)) / 100.0);
(void)({ const Value t75314 = P15_39696; ({ const Value t75315[] = {glue({TX(1694), ({ const Value t75316[] = {Value(X_39705)}; call(G.N4_3920, undefined, t75316, uint32_t(1)); }), TX(1), Value((y02_39698 + 2.0)), TX(2547), ({ const Value t75317[] = {Value(X_39705)}; call(G.N4_3920, undefined, t75317, uint32_t(1)); }), TX(1), Value((y12_39699 - 2.0))}), Value(2.6), TX(2576), Value(1.0)}; invoke(t75314, NM(1855), SITE(46716), t75315, uint32_t(4)); }); });
(void)({ const Value t75318 = P15_39696; ({ const Value t75319[] = {glue({TX(1694), ({ const Value t75320[] = {Value((X_39705 - 0.7))}; call(G.N4_3920, undefined, t75320, uint32_t(1)); }), TX(1), Value((y02_39698 + 2.0)), TX(2547), ({ const Value t75321[] = {Value((X_39705 - 0.7))}; call(G.N4_3920, undefined, t75321, uint32_t(1)); }), TX(1), Value((y12_39699 - 2.0))}), Value(0.7), TX(1628), Value(0.4)}; invoke(t75318, NM(1855), SITE(46717), t75319, uint32_t(4)); }); });
(void)({ const Value t75322 = P15_39696; ({ const Value t75323[] = {glue({TX(1694), ({ const Value t75324[] = {Value((X_39705 + 1.4))}; call(G.N4_3920, undefined, t75324, uint32_t(1)); }), TX(1), Value((y02_39698 + 2.0)), TX(2547), ({ const Value t75325[] = {Value((X_39705 + 1.4))}; call(G.N4_3920, undefined, t75325, uint32_t(1)); }), TX(1), Value((y12_39699 - 2.0))}), Value(0.5), TX(1477), Value(0.5)}; invoke(t75322, NM(1855), SITE(46718), t75323, uint32_t(4)); }); });
for (Walk t75326(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t75326.next();) { Value t_39707 = t75326.now();
(void)({ const Value t75327 = P15_39696; ({ const Value t75328[] = {({ const Value t75329[] = {Value((X_39705 - 3.6)), Value((num(({ const Value t75330[] = {Value(y02_39698), Value(y12_39699), t_39707}; call(G.I_3921, undefined, t75330, uint32_t(3)); })) - 2.6)), Value((X_39705 + 3.6)), add(({ const Value t75331[] = {Value(y02_39698), Value(y12_39699), t_39707}; call(G.I_3921, undefined, t75331, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3923, undefined, t75329, uint32_t(5)); }), TX(2576)}; invoke(t75327, NM(121), SITE(46719), t75328, uint32_t(2)); }); });
}
Value h4_39706 = add(Value(y02_39698), ({ const Value t75332 = get(o_39700, NM(672), SITE(46720)); !t75332.none() ? t75332 : Value(34.0); }));
(void)({ const Value t75333 = P15_39696; ({ const Value t75334[] = {glue({TX(1694), ({ const Value t75335[] = {Value(X_39705)}; call(G.N4_3920, undefined, t75335, uint32_t(1)); }), TX(1), h4_39706, TX(2547), ({ const Value t75336[] = {Value((X_39705 - (x_39697 * 0.24)))}; call(G.N4_3920, undefined, t75336, uint32_t(1)); }), TX(1), Value((num(h4_39706) - 2.0))}), Value(3.0), TX(2576), Value(1.0)}; invoke(t75333, NM(1855), SITE(46721), t75334, uint32_t(4)); }); });
(void)({ const Value t75337 = P15_39696; ({ const Value t75338[] = {glue({TX(1694), ({ const Value t75339[] = {Value(X_39705)}; call(G.N4_3920, undefined, t75339, uint32_t(1)); }), TX(1), Value((num(h4_39706) - 1.4)), TX(2547), ({ const Value t75340[] = {Value((X_39705 - (x_39697 * 0.24)))}; call(G.N4_3920, undefined, t75340, uint32_t(1)); }), TX(1), Value((num(h4_39706) - 3.4))}), Value(0.7), TX(1477), Value(0.5)}; invoke(t75337, NM(1855), SITE(46722), t75338, uint32_t(4)); }); });
}
}
return undefined;
}
// speed 147643
double f5079(double k_41098, Value pos_41087) { Globals& G = *now_; 
return (({ double t78336 = ({ Value t78335 = ({ const Value t78333[] = {pos_41087, Value(((k_41098 / 2.0) + 1.2))}; call(G.at12_4686, undefined, t78333, uint32_t(2)); }); (num(t78335) - num(({ const Value t78334[] = {pos_41087, Value(((k_41098 / 2.0) - 1.2))}; call(G.at12_4686, undefined, t78334, uint32_t(2)); }))); }); (t78336 / (Jmin(((k_41098 / 2.0) + 1.2), (num(lengthOf(pos_41087, SITE(48528))) - 1.0)) - Jmax(((k_41098 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// function 156942
Value w5199(const Call& c) { (void)c;   const Value c2_41602 = c.fn->held_()[0];  Value g_41604 = c[0]; 
return Value(({ Value t79427 = get(g_41604, NM(957), SITE(49600)); !equal(t79427, get(c2_41602, NM(49), SITE(49601))); }));
}
// function 158140
Value w5233(const Call& c) { (void)c;     Value q2_41699 = c[0]; 
return (equal(q2_41699, TX(3017)) ? listed({TX(3017), TX(3022)}) : listed({q2_41699}));
}
// function 158255
Value w5240(const Call& c) { (void)c;   const Value st4_41726 = c.fn->held_()[0]; const Value x_41727 = c.fn->held_()[1];  Value t2_41732 = c[0]; 
return ({ const bool t79695 = (!truthy(({ const Value t79687 = get(st4_41726, NM(1960), SITE(49861)); ({ const Value t79688[] = {element(t2_41732, 0.0)}; invoke(t79687, NM(292), SITE(49862), t79688, uint32_t(1)); }); })) && (less(get(x_41727, NM(140), SITE(49865)), Value(1.0), 0) ? (equal(element(t2_41732, 1.0), Value(1.0)) && equal(element(t2_41732, 2.0), Value(99.0))) : (({ Value t79689 = get(x_41727, NM(140), SITE(49863)); less(t79689, element(t2_41732, 1.0), 3); }) && ({ Value t79690 = get(x_41727, NM(140), SITE(49864)); less(t79690, element(t2_41732, 2.0), 2); })))); !t79695 ? Value(t79695) : ({ const bool t79694 = !truthy(element(t2_41732, 5.0)); t79694 ? Value(t79694) : ({ const Value t79691 = t2_41732; const Value t79692 = element(t79691, Value(5.0)); ({ const Value t79693[] = {x_41727}; call(t79692, t79691, t79693, uint32_t(1)); }); }); }); });
}
// function 159137
Value w5344(const Call& c) { (void)c;   Box* i_42078 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_42080 = c[0]; 
return Value(({ Value t80794 = get(get(l_42080, NM(957), SITE(50808)), NM(135), SITE(50809)); equal(t80794, i_42078->v); }));
}
// grudgeOffers 159172
Value f5352(Value s2_42101) { Globals& G = *now_; 
Value car3_42102 = element(({ const Value t80834 = ({ const Value t80832 = get(s2_42101, NM(1417), SITE(50841)); ({ const Value t80833[] = {Value(function(w5353, "", 1, {s2_42101}, 2))}; invoke(t80832, NM(52), SITE(50842), t80833, uint32_t(1)); }); }); ({ const Value t80835[] = {Value(function(w5354, "", 2, {}, 2))}; invoke(t80834, NM(67), SITE(50843), t80835, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_42102)) {
return Value(array());
}
Value now4_42103 = ({ const Value t80836[] = {s2_42101}; call(G.stamp2_5055, undefined, t80836, uint32_t(1)); }); Value out10_42104 = Value(array());
for (Walk t80837(({ const Value t80838[] = {s2_42101, ({ const Value t80839 = global(NM(50), SITE(50844)); ({ const Value t80840[] = {G.RIVALS_5005}; invoke(t80839, NM(458), SITE(50845), t80840, uint32_t(1)); }); })}; call(G.shuffle_4949, undefined, t80838, uint32_t(2)); })); t80837.next();) { Value id_42108 = t80837.now();
{
Value r_42109 = element(G.RIVALS_5005, id_42108); Value m3_42110 = element(get(s2_42101, NM(2014), SITE(50846)), id_42108);
if ((((less(lengthOf(out10_42104, SITE(50847)), Value(2.0), 3) || less(get(m3_42110, NM(951), SITE(50848)), now4_42103, 1)) || less(get(m3_42110, NM(2082), SITE(50849)), Value(50.0), 0)) || less(get(m3_42110, NM(2107), SITE(50850)), now4_42103, 1))) {
continue;
}
double theirs_42111 = ({ Value t80842 = element(get(({ Value t80841 = G.T4_4957; element(t80841, get(r_42109, NM(135), SITE(50851))); }), NM(1922), SITE(50852)), 0.0); (num(t80842) * num(get(r_42109, NM(879), SITE(50853)))); }); double mine5_42112 = f5286(car3_42102, Value(0.0), undefined); double gap3_42113 = (theirs_42111 - mine5_42112);
if (((std::fabs(gap3_42113) > 1.6) && ({ Value t80843 = get(r_42109, NM(135), SITE(50854)); !equal(t80843, get(car3_42102, NM(135), SITE(50855))); }))) {
continue;
}
if (!truthy(({ const Value t80844[] = {s2_42101, Value(({ double t80847 = ({ double t80845 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_42110, NM(2105), SITE(50856)))))); (t80845 + (num(get(s2_42101, NM(64), SITE(50857))) / 500.0)); }); (t80847 + (((num(now4_42103) - num(({ const Value t80846 = get(get(s2_42101, NM(1990), SITE(50858)), NM(1154), SITE(50859)); truthy(t80846) ? t80846 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4948, undefined, t80844, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t80848 = out10_42104; ({ const Value t80849[] = {f5351(s2_42101, id_42108, car3_42102)}; invoke(t80848, NM(2), SITE(50860), t80849, uint32_t(1)); }); });
}
}
return out10_42104;
}
// hang2 162313
Value f5549(Value id_42852, Value f3_42853, Value o_42854, Value p_42823, Value X_42818, Value B13_42822, Value k_42817, Value P15_42815) { if (missing(o_42854)) o_42854 = Value(object()); 
Value q2_42855 = f5548(id_42852, P15_42815);
if (truthy(q2_42855)) {
(void)({ const Value t83602 = p_42823; ({ const Value t83603[] = {({ const Value t83604[] = {get(q2_42855, NM(7), SITE(53457))}; call(X_42818, undefined, t83604, uint32_t(1)); }), Value((num(B13_42822) - (num(get(q2_42855, NM(8), SITE(53458))) * num(k_42817)))), f3_42853, o_42854}; invoke(t83602, NM(53), SITE(53459), t83603, uint32_t(4)); }); });
}
return undefined;
}
// function 163901
Value w5708(const Call& c) { Globals& G = *now_; (void)c;     Value p4_43355 = c[0]; 
return ({ const Value t84760[] = {p4_43355, Value(0.1), TX(4115)}; call(G.spanner_1718, undefined, t84760, uint32_t(3)); });
}
// function 164128
Value w5716(const Call& c) { (void)c;     Value p2_43390 = c[0]; 
return ({ const Value t84797 = p2_43390; ({ const Value t84798[] = {Value(0.19), Value(0.79), Value(function(w5717, "", 1, {}, 2))}; invoke(t84797, NM(447), SITE(54172), t84798, uint32_t(3)); }); });
}
// function 164548
Value w5751(const Call& c) { (void)c;   const Value dim15_43503 = c.fn->held_()[0]; const Value D10_43501 = c.fn->held_()[1]; const Value d_43502 = c.fn->held_()[2];  Value p3_43554 = c[0]; 
(void)({ const Value t85184 = p3_43554; ({ const Value t85185[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t85186[] = {get(D10_43501, NM(1086), SITE(54393))}; call(dim15_43503, undefined, t85186, uint32_t(1)); })}; invoke(t85184, NM(137), SITE(54394), t85185, uint32_t(4)); }); });
(void)({ const Value t85187 = p3_43554; ({ const Value t85188[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_43502, Value(0.4), 0) ? TX(4152) : ({ const Value t85189[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_43503, undefined, t85189, uint32_t(1)); }))}; invoke(t85187, NM(137), SITE(54395), t85188, uint32_t(4)); }); });
(void)({ const Value t85190 = p3_43554; ({ const Value t85191[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t85192[] = {get(D10_43501, NM(1086), SITE(54396))}; call(dim15_43503, undefined, t85192, uint32_t(1)); }), Value(0.035)}; invoke(t85190, NM(198), SITE(54397), t85191, uint32_t(3)); }); });
(void)({ const Value t85193 = p3_43554; ({ const Value t85194[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t85195[] = {get(D10_43501, NM(1086), SITE(54398))}; call(dim15_43503, undefined, t85195, uint32_t(1)); }), Value(0.035)}; invoke(t85193, NM(198), SITE(54399), t85194, uint32_t(3)); }); });
return undefined;
}
// function 165709
Value w5846(const Call& c) { (void)c;   const Value t_43788 = c.fn->held_()[0];  Value p2_43797 = c[0]; 
(void)({ const Value t86145 = p2_43797; ({ const Value t86146[] = {Value(0.0), Value(0.0), Value(function(w5847, "", 1, {t_43788}, 2)), Value((0.06 * std::sin((num(t_43788) * 1.4))))}; invoke(t86145, NM(447), SITE(54884), t86146, uint32_t(4)); }); });
return undefined;
}
// function 166619
Value w5912(const Call& c) { (void)c;   const Value p2_43984 = c.fn->held_()[0];  Value s2_43985 = c[0]; Value n3_43986 = c[1]; 
return ({ const Value t86699 = p2_43984; ({ const Value t86700[] = {s2_43985, Value(0.0), Value((0.2 - (num(n3_43986) * 0.045))), Value(0.036), TX(4437)}; invoke(t86699, NM(147), SITE(55165), t86700, uint32_t(5)); }); });
}
// view 166674
Value w5914(const Call& c) { Globals& G = *now_; (void)c;   const double x02_43993 = num(c.fn->held_()[0]); const double mid5_43995 = num(c.fn->held_()[1]);  Value t_43996 = c[0]; 
return (truthy(({ const Value t86706[] = {t_43996, Value(7.4), Value(10.6)}; call(G.on6_5426, undefined, t86706, uint32_t(3)); })) ? listed({Value((x02_43993 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t86702[] = {Value((mid5_43995 - 0.45)), Value(mid5_43995), ({ const Value t86703[] = {t_43996, Value(4.0), Value(5.4)}; call(G.S19_5425, undefined, t86703, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86702, uint32_t(3)); }), Value(1.15), ({ const Value t86704[] = {Value(1.12), Value(1.3), ({ const Value t86705[] = {t_43996, Value(4.0), Value(5.4)}; call(G.S19_5425, undefined, t86705, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86704, uint32_t(3)); })}));
}
// view 167575
Value w6144(const Call& c) { (void)c;   const Value near13_44821 = c.fn->held_()[0]; const Value all6_44822 = c.fn->held_()[1];  Value t_44823 = c[0]; 
double u_44824 = (less(t_44823, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t88116 = near13_44821; ({ const Value t88117[] = {Value(function(w6145, "", 2, {all6_44822, Value(u_44824)}, 2))}; invoke(t88116, NM(16), SITE(56091), t88117, uint32_t(1)); }); });
}
// function 170274
Value w6253(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45288 = c.fn->held_()[0]; const Value d_45287 = c.fn->held_()[1]; const Value t_45296 = c.fn->held_()[2]; const double A3_45292 = num(c.fn->held_()[3]);  Value p_45299 = c[0]; 
return ({ const Value t88936[] = {p_45299, get(P15_45288, NM(154), SITE(56684)), Value(1.3), d_45287, ({ const Value t88937[] = {t_45296, Value((A3_45292 + 0.5)), Value((A3_45292 + 2.6))}; call(G.S35_5595, undefined, t88937, uint32_t(3)); })}; call(G.page2_5604, undefined, t88936, uint32_t(5)); });
}
// function 174677
Value w6286(const Call& c) { (void)c;   const Value f3_45468 = c.fn->held_()[0]; const Value c2_45475 = c.fn->held_()[1]; const Value d_45471 = c.fn->held_()[2]; const Value o_45467 = c.fn->held_()[3]; const double W9_45474 = num(c.fn->held_()[4]); const Value fat_45473 = c.fn->held_()[5]; const double lw_45476 = num(c.fn->held_()[6]); const double breath_45470 = num(c.fn->held_()[7]); const Value old3_45472 = c.fn->held_()[8]; const double sway2_45477 = num(c.fn->held_()[9]);  Value p2_45478 = c[0]; 

if (equal(get(o_45467, NM(2348), SITE(57028)), TX(997))) {
(void)f6287(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_45478, f3_45468);
}
if (truthy(({ const bool t89355 = equal(get(o_45467, NM(2348), SITE(57029)), TX(976)); !t89355 ? Value(t89355) : get(o_45467, NM(352), SITE(57030)); }))) {
{
(void)f6287(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_45467, NM(352), SITE(57031))}), p2_45478, f3_45468);
(void)({ Value t89358 = ({ const Value t89356 = get(o_45467, NM(2349), SITE(57032)); truthy(t89356) ? t89356 : TX(4721); }); Value t89359 = element(get(o_45467, NM(352), SITE(57033)), 0.0); Value t89360 = element(get(o_45467, NM(352), SITE(57034)), 1.0); Value t89361 = ({ const Value t89357 = get(o_45467, NM(2350), SITE(57035)); truthy(t89357) ? t89357 : Value(0.0); }); f6293(p2_45478, t89358, t89359, t89360, t89361, 1.0, made(SHAPE(1076), {get(f3_45468, NM(84), SITE(57036)), get(f3_45468, NM(1164), SITE(57037)), Value(0.0)})); });
}
}
(void)({ const Value t89362 = p2_45478; ({ const Value t89363[] = {Value(0.0), Value(0.0), Value(function(w6290, "", 1, {Value(W9_45474), fat_45473, c2_45475, Value(lw_45476), f3_45468}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_45470))}; invoke(t89362, NM(447), SITE(57038), t89363, uint32_t(6)); }); });
(void)({ const Value t89364 = p2_45478; ({ const Value t89365[] = {Value(((0.012 + (0.03 * num(old3_45472))) + (sway2_45477 * 0.4))), Value((0.165 - (0.02 * num(old3_45472)))), Value(function(w6291, "", 1, {f3_45468, o_45467, old3_45472, Value(sway2_45477)}, 2)), Value(0.0)}; invoke(t89364, NM(447), SITE(57039), t89365, uint32_t(4)); }); });
if (equal(get(f3_45468, NM(2351), SITE(57040)), TX(835))) {
{
(void)({ const Value t89366 = p2_45478; ({ const Value t89367[] = {TX(4722), c2_45475, Value(1.0), Value(lw_45476)}; invoke(t89366, NM(232), SITE(57041), t89367, uint32_t(4)); }); });
(void)({ const Value t89368 = p2_45478; ({ const Value t89369[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4723), Value(0.006)}; invoke(t89368, NM(198), SITE(57042), t89369, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_45468, NM(2351), SITE(57043)), TX(2424))) {
(void)({ const Value t89370 = p2_45478; ({ const Value t89371[] = {TX(4724), (equal(c2_45475, get(f3_45468, NM(900), SITE(57046))) ? get(f3_45468, NM(218), SITE(57044)) : get(f3_45468, NM(900), SITE(57045))), Value(1.0), Value(0.003)}; invoke(t89370, NM(232), SITE(57047), t89371, uint32_t(4)); }); });
} else {
if (equal(get(f3_45468, NM(2351), SITE(57048)), TX(4725))) {
{
(void)({ const Value t89372 = p2_45478; ({ const Value t89373[] = {TX(4726), get(f3_45468, NM(900), SITE(57049)), Value(1.0), Value(0.003)}; invoke(t89372, NM(232), SITE(57050), t89373, uint32_t(4)); }); });
(void)({ const Value t89374 = p2_45478; ({ const Value t89375[] = {TX(4727), get(f3_45468, NM(218), SITE(57051)), Value(0.0)}; invoke(t89374, NM(232), SITE(57052), t89375, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_45468, NM(2351), SITE(57053)), TX(86))) {
(void)({ const Value t89376 = p2_45478; ({ const Value t89377[] = {TX(4728), get(f3_45468, NM(218), SITE(57054)), Value(1.0), Value(0.003)}; invoke(t89376, NM(232), SITE(57055), t89377, uint32_t(4)); }); });
} else {
if (equal(get(f3_45468, NM(2351), SITE(57056)), TX(2439))) {
{
(void)({ const Value t89378 = p2_45478; ({ const Value t89379[] = {TX(4729), get(f3_45468, NM(218), SITE(57057)), Value(1.0), Value(lw_45476)}; invoke(t89378, NM(232), SITE(57058), t89379, uint32_t(4)); }); });
(void)({ const Value t89380 = p2_45478; ({ const Value t89381[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4730), Value(0.008)}; invoke(t89380, NM(198), SITE(57059), t89381, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t89382 = get(f3_45468, NM(2352), SITE(57060)); truthy(t89382) ? t89382 : get(o_45467, NM(2352), SITE(57061)); }))) {
{
(void)({ const Value t89383 = p2_45478; ({ const Value t89384[] = {TX(4731), TX(4732), Value(1.0), Value(0.0035)}; invoke(t89383, NM(232), SITE(57062), t89384, uint32_t(4)); }); });
for (Walk t89385(listed({Value((-0.28)), Value((-0.31))})); t89385.next();) { Value y_45491 = t89385.now();
(void)({ const Value t89386 = p2_45478; ({ const Value t89387[] = {listed({listed({Value(0.085), y_45491}), listed({Value(0.165), add(y_45491, Value(0.01))})}), TX(4733), Value(0.007)}; invoke(t89386, NM(198), SITE(57063), t89387, uint32_t(3)); }); });
}
}
}
Value S37_45481 = listed({Value(((-0.1) * W9_45474)), Value((-0.1))});
if (equal(get(o_45467, NM(2348), SITE(57064)), TX(997))) {
{
(void)f6288(listed({S37_45481, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_45478, c2_45475, f3_45468, d_45471);
(void)f6293(p2_45478, TX(184), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1077), {get(f3_45468, NM(84), SITE(57065)), get(f3_45468, NM(1164), SITE(57066))}));
}
} else {
if (equal(get(o_45467, NM(2348), SITE(57067)), TX(4734))) {
{
(void)f6288(listed({S37_45481, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_45478, c2_45475, f3_45468, d_45471);
(void)({ const Value t89388 = p2_45478; ({ const Value t89389[] = {TX(4735), c2_45475, Value(0.0)}; invoke(t89388, NM(232), SITE(57068), t89389, uint32_t(3)); }); });
(void)({ const Value t89390 = p2_45478; ({ const Value t89391[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4736), Value(0.009)}; invoke(t89390, NM(198), SITE(57069), t89391, uint32_t(3)); }); });
}
} else {
if (equal(get(o_45467, NM(2348), SITE(57070)), TX(976))) {
{
Value h4_45492 = f6288(listed({S37_45481, ({ const Value t89392 = get(o_45467, NM(796), SITE(57071)); truthy(t89392) ? t89392 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_45467, NM(53), SITE(57072))}), MISSING, p2_45478, c2_45475, f3_45468, d_45471);
if (truthy(get(o_45467, NM(110), SITE(57073)))) {
(void)({ const Value t89393 = o_45467; ({ const Value t89394[] = {p2_45478, h4_45492}; invoke(t89393, NM(110), SITE(57074), t89394, uint32_t(2)); }); });
}
(void)({ Value t89397 = ({ const Value t89395 = get(o_45467, NM(579), SITE(57075)); truthy(t89395) ? t89395 : TX(4721); }); Value t89398 = element(h4_45492, 0.0); Value t89399 = element(h4_45492, 1.0); Value t89400 = ({ const Value t89396 = get(o_45467, NM(666), SITE(57076)); truthy(t89396) ? t89396 : Value(0.0); }); f6293(p2_45478, t89397, t89398, t89399, t89400, 1.0, made(SHAPE(1077), {get(f3_45468, NM(84), SITE(57077)), get(f3_45468, NM(1164), SITE(57078))})); });
}
} else {
(void)f6288(listed({S37_45481, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_45478, c2_45475, f3_45468, d_45471);
}
}
}
return undefined;
}
// ask 181450
Value w6401(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t91405 = G.tilt_6116; invoke(t91405, NM(2479), SITE(59267), nullptr, uint32_t(0)); });
return ({ const Value t91406 = G.tilt_6116; ({ const Value t91407[] = {Value(true)}; invoke(t91406, NM(194), SITE(59268), t91407, uint32_t(1)); }); });
}
// function 732
Value w6519(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_46132 = num(c.fn->held_()[0]); const Value b_46149 = c.fn->held_()[1]; const double fs_46135 = num(c.fn->held_()[2]); const Value cw_46131 = c.fn->held_()[3]; const Value row7_46130 = c.fn->held_()[4]; const Value h4_46128 = c.fn->held_()[5]; const double L3_46129 = num(c.fn->held_()[6]); const Value w_46127 = c.fn->held_()[7]; const double y02_46133 = num(c.fn->held_()[8]);  Value c2_46150 = c[0]; Value i_46151 = c[1]; 
const Value t92190 = listOf(f6514(i_46151, row7_46130, cw_46131, h4_46128, ch2_46132, L3_46129, w_46127, y02_46133)); Value px3_46152 = element(t92190, 0.0); Value py2_46153 = element(t92190, 1.0); double y_46154 = (num(add(py2_46153, Value(ch2_46132))) - 9.0);
(void)({ const Value t92191[] = {b_46149, element(c2_46150, 1.0), px3_46152, Value(((y_46154 - (fs_46135 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_52, undefined, t92191, uint32_t(5)); });
(void)({ const Value t92193 = ({ const Value t92192[] = {Value(12.0)}; call(G.F_31, undefined, t92192, uint32_t(1)); }); set(b_46149, NM(24), t92193, SITE(60075)); t92193; });
(void)({ const Value t92194 = get(G.C_30, NM(265), SITE(60076)); set(b_46149, NM(25), t92194, SITE(60077)); t92194; });
(void)({ const Value t92195 = TX(9); set(b_46149, NM(28), t92195, SITE(60078)); t92195; });
(void)({ const Value t92196 = b_46149; ({ const Value t92197[] = {element(c2_46150, 2.0), Value((num(add(px3_46152, cw_46131)) - 2.0)), Value((y_46154 - 6.0))}; invoke(t92196, NM(29), SITE(60079), t92197, uint32_t(3)); }); });
(void)({ const Value t92198 = TX(12); set(b_46149, NM(28), t92198, SITE(60080)); t92198; });
(void)({ const Value t92199 = get(G.C_30, NM(48), SITE(60081)); set(b_46149, NM(25), t92199, SITE(60082)); t92199; });
(void)({ const Value t92200 = b_46149; ({ const Value t92201[] = {px3_46152, Value(y_46154), cw_46131, Value(2.0)}; invoke(t92200, NM(44), SITE(60083), t92201, uint32_t(4)); }); });
{ double k_46155 = 0.0;
for (; (k_46155 <= 10.0); (k_46155 = (k_46155 + 1.0))) {
{
(void)({ const Value t92203 = (truthy(Jmod(k_46155, 5.0)) ? TX(5140) : TX(5141)); set(b_46149, NM(25), t92203, SITE(60084)); t92203; });
(void)({ const Value t92204 = b_46149; ({ const Value t92205[] = {add(px3_46152, Value((({ double t92206 = (num(cw_46131) - 1.0); (t92206 * k_46155); }) / 10.0))), Value((y_46154 + 2.0)), Value(1.0), Value((truthy(Jmod(k_46155, 5.0)) ? 2.0 : 4.0))}; invoke(t92204, NM(44), SITE(60085), t92205, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 1529
Value w6607(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_46411 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4]; const Value figured_46427 = c.fn->held_()[5]; const Value LEAN0_46417 = c.fn->held_()[6];  Value p_46664 = c[0]; Value S37_46665 = c[1]; Value D10_46666 = c[2]; 
Value W9_46667 = TX(5380); Value dim15_46668 = TX(5381);
(void)({ const Value t93350 = p_46664; ({ const Value t93351[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5382), TX(5383), Value(1.4)}; invoke(t93350, NM(293), SITE(60904), t93351, uint32_t(5)); }); });
(void)({ const Value t93352 = p_46664; ({ const Value t93353[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5384), TX(5385)}; invoke(t93352, NM(107), SITE(60905), t93353, uint32_t(7)); }); });
for (Walk t93354(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t93354.next();) { const Value t93355 = listOf(t93354.now()); Value x_46670 = element(t93355, 0.0); Value r_46671 = element(t93355, 1.0);
{
(void)({ const Value t93356 = p_46664; ({ const Value t93357[] = {x_46670, Value((-38.0)), r_46671, TX(5386)}; invoke(t93356, NM(246), SITE(60906), t93357, uint32_t(4)); }); });
(void)({ const Value t93358 = p_46664; ({ const Value t93359[] = {x_46670, Value((-38.0)), Value((num(r_46671) - 1.4)), TX(5387), TX(5388)}; invoke(t93358, NM(712), SITE(60907), t93359, uint32_t(5)); }); });
}
}
(void)({ const Value t93360 = p_46664; ({ const Value t93361[] = {S37_46665, Value(51.0), made(SHAPE(1156), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_46667, W9_46667, W9_46667}), TX(5389)})}; invoke(t93360, NM(2566), SITE(60908), t93361, uint32_t(3)); }); });
(void)({ const Value t93362 = p_46664; ({ const Value t93363[] = {S37_46665, get(S37_46665, NM(1126), SITE(60909)), get(S37_46665, NM(303), SITE(60910)), Value(49.0), Value(4.6), TX(5390)}; invoke(t93362, NM(929), SITE(60911), t93363, uint32_t(6)); }); });
(void)({ const Value t93364 = p_46664; ({ const Value t93365[] = {S37_46665, Value(35.0), Value(12.0), W9_46667, made(SHAPE(1170), {SANS3_46411})}; invoke(t93364, NM(2567), SITE(60912), t93365, uint32_t(5)); }); });
(void)({ const Value t93366 = p_46664; ({ const Value t93367[] = {add(TX(5220), get(S37_46665, NM(2568), SITE(60913))), Value(97.0), Value((-55.0)), Value(7.0), dim15_46668, made(SHAPE(1168), {Value(5.4), Value(26.0)})}; invoke(t93366, NM(103), SITE(60914), t93367, uint32_t(6)); }); });
(void)({ Value t93368 = f6567(D10_46666, TOP13_46419, bodyOf3_46409); f6578(p_46664, (-11.0), (-38.0), 54.0, t93368, made(SHAPE(1166), {Value(20.0), W9_46667, Value((-124.0)), Value(124.0)}), figured_46427, LEAN0_46417, U2_46408); });
(void)({ const Value t93369 = p_46664; ({ const Value t93370[] = {get(U2_46408, NM(140), SITE(60915)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_46668}; invoke(t93369, NM(103), SITE(60916), t93370, uint32_t(5)); }); });

(void)f6608((-90.0), TX(5179), 4.0, clk2_46397, p_46664, W9_46667, dim15_46668);
(void)f6608(0.0, TX(5176), 0.0, clk2_46397, p_46664, W9_46667, dim15_46668);
(void)f6608(90.0, TX(3880), 4.0, clk2_46397, p_46664, W9_46667, dim15_46668);
(void)({ const Value t93371 = p_46664; ({ const Value t93372[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5282), TX(4151), Value(1.3)}; invoke(t93371, NM(107), SITE(60917), t93372, uint32_t(8)); }); });
for (Walk t93373(get(self, NM(1016), SITE(60918))); t93373.next();) { const Value t93374 = listOf(t93373.now()); Value x_46680 = element(t93374, 0.0); Value n3_46681 = element(t93374, 1.0);
{
(void)({ const Value t93375 = p_46664; ({ const Value t93376[] = {x_46680, Value(65.0), Value(29.0), TX(5203)}; invoke(t93375, NM(246), SITE(60919), t93376, uint32_t(4)); }); });
(void)({ const Value t93377 = p_46664; ({ const Value t93378[] = {x_46680, Value(65.0), Value(28.0), Value(1.6), TX(5391)}; invoke(t93377, NM(47), SITE(60920), t93378, uint32_t(5)); }); });
(void)({ const Value t93379 = p_46664; ({ const Value t93380[] = {x_46680, Value(65.0), Value(26.0), Value((truthy(x_46680) ? (-120.0) : 0.0)), Value((truthy(x_46680) ? 120.0 : 360.0)), made(SHAPE(1158), {Value((truthy(x_46680) ? 6.0 : 12.0)), n3_46681, TX(5392), Value(1.2), W9_46667, Value(6.8), Value(0.5), (less(x_46680, Value(0.0), 0) ? TX(5389) : null)})}; invoke(t93379, NM(87), SITE(60921), t93380, uint32_t(6)); }); });
}
}
for (Walk t93381(listed({Value((-132.0)), Value(132.0)})); t93381.next();) { Value x_46682 = t93381.now();
(void)({ const Value t93382 = p_46664; ({ const Value t93383[] = {Value((num(x_46682) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5282), TX(5371), Value(1.0)}; invoke(t93382, NM(107), SITE(60922), t93383, uint32_t(8)); }); });
}
return undefined;
}
// function 2887
Value w6716(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47471 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2]; const Value N8_47476 = c.fn->held_()[3]; const Value hub2_47477 = c.fn->held_()[4];  Value f3_47478 = c[0]; Value i_47479 = c[1]; 
const Value t95406 = listOf(element(get(self, NM(1182), SITE(62092)), i_47479)); Value X_47480 = element(t95406, 0.0); Value y_47481 = element(t95406, 1.0); Value d_47482 = element(t95406, 2.0);
(void)({ const Value t95407 = p_47471; ({ const Value t95408[] = {X_47480, y_47481, ({ const Value t95409[] = {Value((num(d_47482) * ((-52.0) + (80.0 * num(({ const Value t95410[] = {f3_47478, Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t95410, uint32_t(3)); }))))))}; call(clk2_46397, undefined, t95409, uint32_t(1)); }), TX(5252), Value(17.0), Value(2.0), N8_47476, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t95407, NM(579), SITE(62093), t95408, uint32_t(9)); }); });
(void)({ const Value t95411 = p_47471; ({ const Value t95412[] = {X_47480, y_47481, Value(4.4), hub2_47477}; invoke(t95411, NM(246), SITE(62094), t95412, uint32_t(4)); }); });
(void)({ const Value t95413 = p_47471; ({ const Value t95414[] = {X_47480, y_47481, Value(4.4), Value(0.7), TX(5747)}; invoke(t95413, NM(47), SITE(62095), t95414, uint32_t(5)); }); });
return undefined;
}
// function 2927
Value w6720(const Call& c) { (void)c;   const Value clk2_46397 = c.fn->held_()[0]; const Value p_47489 = c.fn->held_()[1]; const Value W9_47492 = c.fn->held_()[2]; const Value st4_47493 = c.fn->held_()[3];  const Value t95451 = listOf(c[0]); Value X_47496 = element(t95451, 0.0); Value y_47497 = element(t95451, 1.0); Value a2_47498 = element(t95451, 2.0); Value b_47499 = element(t95451, 3.0); Value i_47500 = c[1]; 
{ double k_47501 = 0.0;
for (; (k_47501 <= 4.0); (k_47501 = (k_47501 + 1.0))) {
{
Value w_47502 = ({ const Value t95453[] = {Value(((-56.0) + (k_47501 * 28.0)))}; call(clk2_46397, undefined, t95453, uint32_t(1)); }); double c2_47503 = std::cos(num(w_47502)); double s2_47504 = std::sin(num(w_47502));
(void)({ const Value t95454 = p_47489; ({ const Value t95455[] = {W9_47492, Value((truthy(Jmod(k_47501, 2.0)) ? 1.0 : 2.2)), add(X_47496, Value((c2_47503 * 22.0))), add(y_47497, Value((s2_47504 * 22.0))), add(X_47496, Value((c2_47503 * 17.0))), add(y_47497, Value((s2_47504 * 17.0)))}; invoke(t95454, NM(48), SITE(62118), t95455, uint32_t(6)); }); });
}
} }
(void)({ const Value t95456 = p_47489; ({ const Value t95457[] = {a2_47498, Value((num(X_47496) - 15.0)), Value((num(y_47497) - 3.0)), Value(6.4), W9_47492, st4_47493}; invoke(t95456, NM(2565), SITE(62119), t95457, uint32_t(6)); }); });
(void)({ const Value t95458 = p_47489; ({ const Value t95459[] = {b_47499, add(X_47496, Value(15.0)), Value((num(y_47497) - 3.0)), Value(6.4), W9_47492, st4_47493}; invoke(t95458, NM(2565), SITE(62120), t95459, uint32_t(6)); }); });
(void)({ const Value t95460 = p_47489; ({ const Value t95461[] = {element(listed({TX(5176), TX(5177), TX(3880)}), i_47500), X_47496, add(y_47497, Value(13.0)), Value(5.8), TX(5751), made(SHAPE(1160), {Value(26.0)})}; invoke(t95460, NM(103), SITE(62121), t95461, uint32_t(6)); }); });
return undefined;
}
// k 4803
Value f6875(double cx_48366, double cy_48367, double r_48368, double a0_48369, double a1_48370, double n3_48371, Value red_48372, Value p_48363) { Globals& G = *now_; 
(void)({ const Value t97274 = p_48363; ({ const Value t97275[] = {Value(cx_48366), Value(cy_48367), Value(r_48368), TX(5203)}; invoke(t97274, NM(246), SITE(63291), t97275, uint32_t(4)); }); });
(void)({ const Value t97276 = p_48363; ({ const Value t97277[] = {Value(cx_48366), Value(cy_48367), Value((r_48368 - 0.8)), Value(1.2), TX(5568)}; invoke(t97276, NM(47), SITE(63292), t97277, uint32_t(5)); }); });
(void)({ const Value t97278 = p_48363; ({ const Value t97279[] = {Value(cx_48366), Value(cy_48367), Value((r_48368 - 3.4)), TX(5491), TX(5384)}; invoke(t97278, NM(712), SITE(63293), t97279, uint32_t(5)); }); });
{ double i_48373 = 0.0;
for (; (i_48373 <= n3_48371); (i_48373 = (i_48373 + 1.0))) {
{
Value a2_48374 = ({ const Value t97281[] = {({ const Value t97282[] = {Value(a0_48369), Value(a1_48370), Value((i_48373 / n3_48371))}; call(G.mix_102, undefined, t97282, uint32_t(3)); })}; call(G.clk_101, undefined, t97281, uint32_t(1)); }); double c2_48375 = std::cos(num(a2_48374)); double q2_48376 = std::sin(num(a2_48374)); double l_48377 = (truthy(Jmod(i_48373, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t97283 = p_48363; ({ const Value t97284[] = {(truthy(({ const Value t97285 = red_48372; !truthy(t97285) ? t97285 : Value((i_48373 >= (n3_48371 - 1.0))); })) ? TX(5331) : TX(5933)), Value((truthy(Jmod(i_48373, 2.0)) ? 1.3 : 2.4)), Value((cx_48366 + (c2_48375 * (r_48368 - 5.0)))), Value((cy_48367 + (q2_48376 * (r_48368 - 5.0)))), Value((cx_48366 + (c2_48375 * ((r_48368 - 5.0) - l_48377)))), Value((cy_48367 + (q2_48376 * ((r_48368 - 5.0) - l_48377))))}; invoke(t97283, NM(48), SITE(63294), t97284, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 5091
Value w6888(const Call& c) { Globals& G = *now_; (void)c;     Value p_48465 = c[0]; Value S37_48466 = c[1]; Value D10_48467 = c[2]; Value v_48468 = c[3]; 
for (Walk t97707(listed({listed({Value((-35.0)), TX(6026), Value(less(get(get(v_48468, NM(147), SITE(63548)), NM(2538), SITE(63549)), Value(0.7), 0))}), listed({Value(35.0), TX(6027), Value(equal(get(v_48468, NM(35), SITE(63550)), TX(17)))})})); t97707.next();) { const Value t97708 = listOf(t97707.now()); Value px3_48469 = element(t97708, 0.0); Value c2_48470 = element(t97708, 1.0); Value on13_48471 = element(t97708, 2.0);
(void)({ const Value t97709 = p_48465; ({ const Value t97710[] = {px3_48469, Value(74.0), Value(6.0), c2_48470, ({ const Value t97711 = get(v_48468, NM(126), SITE(63551)); !truthy(t97711) ? t97711 : on13_48471; }), TX(4150)}; invoke(t97709, NM(272), SITE(63552), t97710, uint32_t(6)); }); });
}
(void)({ const Value t97712 = p_48465; ({ const Value t97713[] = {get(v_48468, NM(35), SITE(63553)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t97714 = v_48468; ({ const Value t97715[] = {TX(6020), TX(6028)}; invoke(t97714, NM(254), SITE(63554), t97715, uint32_t(2)); }); }), ({ Obj* t97716 = object(3); copyInto(t97716, G.DECO_126); t97716->put(NM(4), Value(0.6)); t97716->put(NM(2518), Value(14.0)); Value{t97716}; })}; invoke(t97712, NM(2565), SITE(63555), t97713, uint32_t(6)); }); });
(void)({ const Value t97717 = p_48465; ({ const Value t97718[] = {get(v_48468, NM(927), SITE(63556)), Value(10.5), Value(19.5), Value(12.0), TX(6020), ({ Obj* t97719 = object(4); copyInto(t97719, G.DECO_126); t97719->put(NM(4), Value(0.6)); t97719->put(NM(318), Value(0.34)); t97719->put(NM(2518), Value(29.0)); Value{t97719}; })}; invoke(t97717, NM(2565), SITE(63557), t97718, uint32_t(6)); }); });
(void)({ const Value t97720 = p_48465; ({ const Value t97721[] = {get(v_48468, NM(2574), SITE(63558)), Value(0.0), Value(35.0), Value(6.0), TX(6020), made(SHAPE(1162), {Value(1.0), Value(30.0)})}; invoke(t97720, NM(37), SITE(63559), t97721, uint32_t(6)); }); });
(void)({ const Value t97722 = p_48465; ({ const Value t97723[] = {Value(0.0), Value((-23.0)), ({ const Value t97724 = p_48465; ({ const Value t97725[] = {S37_48466, get(v_48468, NM(0), SITE(63560))}; invoke(t97724, NM(1411), SITE(63561), t97725, uint32_t(2)); }); }), TX(5821), Value(63.0), Value(6.4), TX(4066), Value(14.0)}; invoke(t97722, NM(579), SITE(63562), t97723, uint32_t(8)); }); });
(void)({ const Value t97726 = p_48465; ({ const Value t97727[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t97728 = p_48465; ({ const Value t97729[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t97728, NM(1077), SITE(63563), t97729, uint32_t(3)); }); })}; invoke(t97726, NM(246), SITE(63564), t97727, uint32_t(4)); }); });
return undefined;
}
// a2 7296
Value f7113(double f3_49543) { Globals& G = *now_; 
return ({ const Value t100576[] = {({ const Value t100577[] = {Value((-140.0)), Value(140.0), ({ const Value t100578[] = {Value(f3_49543)}; call(G.clamp3_152, undefined, t100578, uint32_t(1)); })}; call(G.mix2_153, undefined, t100577, uint32_t(3)); })}; call(G.rad_154, undefined, t100576, uint32_t(1)); });
}
// constructor 8702
Value w7297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t102376 = null; set(self, NM(158), t102376, SITE(67395)); t102376; });
(void)({ const Value t102377 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(663), t102377, SITE(67396)); t102377; });
(void)({ const Value t102378 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(826), t102378, SITE(67397)); t102378; });
(void)({ const Value t102379 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(186), t102379, SITE(67398)); t102379; });
(void)({ const Value t102380 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(187), t102380, SITE(67399)); t102380; });
(void)({ const Value t102381 = made(SHAPE(62), {Value(0.0), Value(0.0)}); set(self, NM(631), t102381, SITE(67400)); t102381; });
(void)({ const Value t102382 = Value(array()); set(self, NM(198), t102382, SITE(67401)); t102382; });
(void)({ const Value t102383 = self; invoke(t102383, NM(2696), SITE(67402), nullptr, uint32_t(0)); });
return self;
}
// whirlOf 8950
Value w7313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_50413 = c[0]; Value r_50414 = c[1]; 
return (truthy(get(self, NM(1484), SITE(67732))) ? ({ const Value t102757[] = {Value(({ double t102761 = (std::fabs(num(v_50413)) / num(({ const Value t102758 = r_50414; truthy(t102758) ? t102758 : Value(0.33); }))); (t102761 * num(({ const Value t102759[] = {({ const Value t102760 = get(self, NM(985), SITE(67731)); truthy(t102760) ? t102760 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_224, undefined, t102759, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_227, undefined, t102757, uint32_t(3)); }) : Value(0.0));
}
// near 8998
Value w7318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50464 = c[0]; 
const Value t102833 = K_50464; needObject(t102833); Value c2_50465 = get(t102833, NM(154), SITE(67799)); Value f3_50466 = get(t102833, NM(196), SITE(67800)); Value dz_50467 = get(t102833, NM(300), SITE(67801)); Value PX_50468 = get(t102833, NM(311), SITE(67802)); Value PY_50469 = get(t102833, NM(312), SITE(67803)); Value world_50470 = get(t102833, NM(144), SITE(67804)); Value s2_50471 = get(t102833, NM(77), SITE(67805)); Value L3_50472 = get(t102833, NM(186), SITE(67806)); Value css12_50473 = get(t102833, NM(248), SITE(67807)); Value mixc17_50474 = get(t102833, NM(249), SITE(67808)); Value bot_50475 = get(t102833, NM(309), SITE(67809)); Value box10_50476 = get(t102833, NM(107), SITE(67810)); Value right_50477 = get(t102833, NM(315), SITE(67811)); Value here3_50478 = get(t102833, NM(145), SITE(67812)); double v_50479 = std::fabs(num(get(K_50464, NM(182), SITE(67813)))); Value q2_50480 = ({ const Value t102834[] = {Value(v_50479), Value(9.0), Value(26.0)}; call(G.ease_227, undefined, t102834, uint32_t(3)); });
if ((v_50479 > 14.0)) {
(void)({ const Value t102835 = self; ({ const Value t102836[] = {K_50464, Value(({ Value t102838 = get(K_50464, NM(872), SITE(67814)); (num(t102838) - (({ double t102837 = Jsign(num(get(K_50464, NM(1428), SITE(67815)))); (t102837 * num(get(K_50464, NM(58), SITE(67816)))); }) * 0.5)); })), get(K_50464, NM(1428), SITE(67817)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t102835, NM(2703), SITE(67818), t102836, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(198), SITE(67819)), SITE(67820)))) {
{ double n3_50492 = 0.0;
for (; (n3_50492 < 3.0); (n3_50492 = (n3_50492 + 1.0))) {
{
(void)({ const Value t102840 = c2_50465; invoke(t102840, NM(174), SITE(67821), nullptr, uint32_t(0)); });
bool any2_50493 = false;
for (Walk t102841(get(self, NM(198), SITE(67822))); t102841.next();) { Value l_50494 = t102841.now();
{
if (({ Value t102842 = get(l_50494, NM(154), SITE(67823)); !equal(t102842, Value(n3_50492)); })) {
continue;
}
double m3_50495 = (num(f3_50466) / num(add(get(l_50494, NM(133), SITE(67824)), dz_50467))); Value x_50496 = ({ const Value t102843[] = {get(l_50494, NM(108), SITE(67825)), get(l_50494, NM(133), SITE(67826))}; call(PX_50468, undefined, t102843, uint32_t(2)); }); Value y_50497 = ({ const Value t102844[] = {({ Value t102847 = ({ const Value t102845 = world_50470; ({ const Value t102846[] = {get(l_50494, NM(108), SITE(67827))}; invoke(t102845, NM(40), SITE(67828), t102846, uint32_t(1)); }); }); add(t102847, get(l_50494, NM(215), SITE(67829))); }), get(l_50494, NM(133), SITE(67830))}; call(PY_50469, undefined, t102844, uint32_t(2)); }); double r_50498 = ({ double t102849 = ((0.11 * m3_50495) * Jmin(1.0, (num(get(l_50494, NM(147), SITE(67831))) * 6.0))); (t102849 * Jmin(1.0, (({ Value t102848 = get(l_50494, NM(75), SITE(67832)); (num(t102848) - num(get(l_50494, NM(147), SITE(67833)))); }) * 3.0))); }); double a2_50499 = (std::cos(num(get(l_50494, NM(120), SITE(67834)))) * r_50498); double b_50500 = ((std::sin((num(get(l_50494, NM(120), SITE(67835))) * 0.7)) * r_50498) * 0.8);
if ((less(x_50496, Value((num(get(box10_50476, NM(7), SITE(67836))) - 5.0)), 0) || less(x_50496, add(right_50477, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t102850 = c2_50465; ({ const Value t102851[] = {Value((num(x_50496) - a2_50499)), Value((num(y_50497) - b_50500))}; invoke(t102850, NM(181), SITE(67837), t102851, uint32_t(2)); }); });
(void)({ const Value t102852 = c2_50465; ({ const Value t102853[] = {add(x_50496, Value(a2_50499)), add(y_50497, Value(b_50500))}; invoke(t102852, NM(180), SITE(67838), t102853, uint32_t(2)); }); });
(void)(any2_50493 = true);
}
}
if (any2_50493) {
{
(void)({ const Value t102858 = ({ const Value t102854[] = {({ const Value t102855 = L3_50472; ({ const Value t102856[] = {({ Value t102857 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t102857, n3_50492); })}; invoke(t102855, NM(282), SITE(67839), t102856, uint32_t(1)); }); }), Value(0.9)}; call(css12_50473, undefined, t102854, uint32_t(2)); }); set(c2_50465, NM(173), t102858, SITE(67840)); t102858; });
(void)({ const double t102859 = 1.5; set(c2_50465, NM(177), Value(t102859), SITE(67841)); t102859; });
(void)({ const Value t102860 = c2_50465; invoke(t102860, NM(178), SITE(67842), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t102861 = (!truthy(get(self, NM(1484), SITE(67843))) || less(q2_50480, Value(0.02), 0)); t102861 ? Value(t102861) : get(here3_50478, NM(471), SITE(67844)); }))) {
return undefined;
}
Value RR_50481 = ({ Value t102862 = get(K_50464, NM(389), SITE(67845)); element(t102862, get(here3_50478, NM(393), SITE(67846))); });
if (truthy(({ const Value t102863 = get(RR_50481, NM(124), SITE(67847)); truthy(t102863) ? t102863 : Value((std::fabs((num(dz_50467) - num(get(self, NM(562), SITE(67848))))) > 0.5)); }))) {
return undefined;
}
double sm_50482 = (v_50479 * 0.03); Value open11_50483 = Value(function(w7319, "open11", 1, {K_50464, self}, 2)); double side7_50484 = (1.0 - (0.35 * num(get(K_50464, NM(347), SITE(67849)))));
Value leaf4_50485 = ({ const Value t102864 = K_50464; ({ const Value t102865[] = {({ const Value t102866 = L3_50472; ({ const Value t102867[] = {({ const Value t102868 = K_50464; ({ const Value t102869[] = {({ const Value t102872 = ({ const Value t102870 = K_50464; ({ const Value t102871[] = {get(RR_50481, NM(1433), SITE(67850))}; invoke(t102870, NM(966), SITE(67851), t102871, uint32_t(1)); }); }); truthy(t102872) ? t102872 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t102868, NM(365), SITE(67852), t102869, uint32_t(1)); }); })}; invoke(t102866, NM(282), SITE(67853), t102867, uint32_t(1)); }); })}; invoke(t102864, NM(296), SITE(67854), t102865, uint32_t(1)); }); }); Value dark5_50486 = ({ const Value t102873[] = {leaf4_50485, G.BLACK_262, Value(0.34)}; call(mixc17_50474, undefined, t102873, uint32_t(3)); });
{ double e_50503 = 0.0;
for (; (e_50503 < 5.0); (e_50503 = (e_50503 + 1.0))) {
{
double z_50504 = (18.2 - (e_50503 * 2.1)); double m3_50505 = (num(f3_50466) / num(add(Value(z_50504), dz_50467))); Value y02_50506 = ({ const Value t102875[] = {({ const Value t102876 = world_50470; ({ const Value t102877[] = {s2_50471}; invoke(t102876, NM(40), SITE(67855), t102877, uint32_t(1)); }); }), Value(z_50504)}; call(PY_50469, undefined, t102875, uint32_t(2)); });
if (({ double t102878 = (num(y02_50506) - (0.5 * m3_50505)); less(Value(t102878), add(bot_50475, Value(3.0)), 1); })) {
break;
}
const Value t102879 = listOf(f7320(z_50504, s2_50471, PX_50468, box10_50476, dz_50467, f3_50466, right_50477)); Value a2_50507 = element(t102879, 0.0); Value b_50508 = element(t102879, 1.0); double gap3_50509 = (0.9 + (0.34 * e_50503));
(void)({ const Value t102880 = c2_50465; invoke(t102880, NM(174), SITE(67856), nullptr, uint32_t(0)); });
{ double i_50510 = std::floor(((num(a2_50507) - sm_50482) / gap3_50509));
for (; ({ double t102882 = i_50510; (t102882 <= ((num(b_50508) / gap3_50509) + 1.0)); }); (i_50510 = (i_50510 + 1.0))) {
{
Value r_50511 = ({ const Value t102883[] = {get(world_50470, NM(131), SITE(67857)), Value((1520.0 + e_50503)), Value(i_50510)}; call(G.hash_228, undefined, t102883, uint32_t(3)); });
if (less(r_50511, Value(0.7), 1)) {
continue;
}
double X_50512 = (({ double t102884 = i_50510; (t102884 + (num(r_50511) / 0.7)); }) * gap3_50509);
if ((!truthy(Jmod(i_50510, 9.0)) && !truthy(({ const Value t102885[] = {Value(X_50512)}; call(open11_50483, undefined, t102885, uint32_t(1)); })))) {
continue;
}
double y_50513 = ({ Value t102890 = ({ const Value t102886[] = {({ const Value t102887 = world_50470; ({ const Value t102888[] = {Value(X_50512)}; invoke(t102887, NM(40), SITE(67858), t102888, uint32_t(1)); }); }), Value(z_50504)}; call(PY_50469, undefined, t102886, uint32_t(2)); }); (num(t102890) - ((0.04 + (0.42 * num(({ const Value t102889[] = {get(world_50470, NM(131), SITE(67859)), Value((1526.0 + e_50503)), Value(i_50510)}; call(G.hash_228, undefined, t102889, uint32_t(3)); })))) * m3_50505)); }); double W9_50514 = (sm_50482 * (0.5 + (0.56 * num(({ const Value t102891[] = {get(world_50470, NM(131), SITE(67860)), Value((1523.0 + e_50503)), Value(i_50510)}; call(G.hash_228, undefined, t102891, uint32_t(3)); })))));
if (less(Value(y_50513), add(bot_50475, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t102892 = c2_50465; ({ const Value t102893[] = {({ const Value t102894[] = {Value((X_50512 - W9_50514)), Value(z_50504)}; call(PX_50468, undefined, t102894, uint32_t(2)); }), Value((y_50513 - (({ Value t102899 = ({ const Value t102895 = world_50470; ({ const Value t102896[] = {Value((X_50512 - W9_50514))}; invoke(t102895, NM(40), SITE(67861), t102896, uint32_t(1)); }); }); (num(t102899) - num(({ const Value t102897 = world_50470; ({ const Value t102898[] = {Value(X_50512)}; invoke(t102897, NM(40), SITE(67862), t102898, uint32_t(1)); }); }))); }) * m3_50505)))}; invoke(t102892, NM(181), SITE(67863), t102893, uint32_t(2)); }); });
(void)({ const Value t102900 = c2_50465; ({ const Value t102901[] = {({ const Value t102902[] = {Value((X_50512 + W9_50514)), Value(z_50504)}; call(PX_50468, undefined, t102902, uint32_t(2)); }), Value((y_50513 - (({ Value t102907 = ({ const Value t102903 = world_50470; ({ const Value t102904[] = {Value((X_50512 + W9_50514))}; invoke(t102903, NM(40), SITE(67864), t102904, uint32_t(1)); }); }); (num(t102907) - num(({ const Value t102905 = world_50470; ({ const Value t102906[] = {Value(X_50512)}; invoke(t102905, NM(40), SITE(67865), t102906, uint32_t(1)); }); }))); }) * m3_50505)))}; invoke(t102900, NM(180), SITE(67866), t102901, uint32_t(2)); }); });
}
} }
(void)({ const Value t102910 = ({ const Value t102908[] = {(truthy(double(i32(e_50503) & i32(1.0))) ? dark5_50486 : ({ const Value t102909[] = {leaf4_50485, G.WHITE_263, Value((0.1 * num(get(L3_50472, NM(278), SITE(67867)))))}; call(mixc17_50474, undefined, t102909, uint32_t(3)); })), Value(((0.55 * num(q2_50480)) * side7_50484))}; call(css12_50473, undefined, t102908, uint32_t(2)); }); set(c2_50465, NM(173), t102910, SITE(67868)); t102910; });
(void)({ const double t102911 = (1.3 + (0.35 * e_50503)); set(c2_50465, NM(177), Value(t102911), SITE(67869)); t102911; });
(void)({ const Value t102912 = c2_50465; invoke(t102912, NM(178), SITE(67870), nullptr, uint32_t(0)); });
}
} }
Value trees3_50488 = ({ const Value t102913 = get(RR_50481, NM(234), SITE(67871)); truthy(t102913) ? t102913 : Value(0.0); });
Value low9_50490 = ({ const Value t102914[] = {Value(v_50479), Value(18.0), Value(32.0)}; call(G.ease_227, undefined, t102914, uint32_t(3)); });
if (((((!truthy(get(get(world_50470, NM(78), SITE(67872)), NM(874), SITE(67873))) && !truthy(get(RR_50481, NM(497), SITE(67874)))) && !truthy(get(RR_50481, NM(1316), SITE(67875)))) && less(trees3_50488, Value(0.05), 1)) && less(low9_50490, Value(0.02), 1))) {
{
const Value t102915 = listOf(f7320(14.0, s2_50471, PX_50468, box10_50476, dz_50467, f3_50466, right_50477)); Value a2_50533 = element(t102915, 0.0); Value b_50534 = element(t102915, 1.0); double gap3_50535 = 19.0;
{ double i_50536 = std::floor((num(a2_50533) / gap3_50535));
for (; ({ double t102917 = i_50536; (t102917 <= (num(b_50534) / gap3_50535)); }); (i_50536 = (i_50536 + 1.0))) {
{
Value r_50537 = ({ const Value t102918[] = {get(world_50470, NM(131), SITE(67876)), Value(1532.0), Value(i_50536)}; call(G.hash_228, undefined, t102918, uint32_t(3)); });
if (less(r_50537, Value((0.1 + (0.6 * num(trees3_50488)))), 1)) {
continue;
}
(void)({ double t102925 = (num(({ double t102920 = i_50536; add(Value(t102920), ({ const Value t102919[] = {get(world_50470, NM(131), SITE(67877)), Value(1533.0), Value(i_50536)}; call(G.hash_228, undefined, t102919, uint32_t(3)); })); })) * gap3_50535); double t102926 = (13.5 + (3.5 * num(({ const Value t102921[] = {get(world_50470, NM(131), SITE(67878)), Value(1534.0), Value(i_50536)}; call(G.hash_228, undefined, t102921, uint32_t(3)); })))); double t102927 = (1.8 + (2.6 * num(({ const Value t102922[] = {get(world_50470, NM(131), SITE(67879)), Value(1535.0), Value(i_50536)}; call(G.hash_228, undefined, t102922, uint32_t(3)); })))); double t102928 = (0.7 + (0.9 * num(({ const Value t102923[] = {get(world_50470, NM(131), SITE(67880)), Value(1536.0), Value(i_50536)}; call(G.hash_228, undefined, t102923, uint32_t(3)); })))); Value t102929 = ({ const Value t102924[] = {leaf4_50485, G.BLACK_262, Value((0.16 + (0.22 * num(r_50537))))}; call(mixc17_50474, undefined, t102924, uint32_t(3)); }); f7321(t102925, t102926, t102927, t102928, t102929, true, Value((0.8 * num(low9_50490))), f3_50466, dz_50467, sm_50482, PX_50468, PY_50469, world_50470, q2_50480, box10_50476, right_50477, open11_50483, c2_50465, css12_50473); });
}
} }
}
}
Value tall2_50491 = ({ const Value t102930[] = {Value(v_50479), Value(25.0), Value(38.0)}; call(G.ease_227, undefined, t102930, uint32_t(3)); });
if ((((less(trees3_50488, Value(0.35), 1) && !truthy(get(RR_50481, NM(497), SITE(67881)))) && !truthy(get(RR_50481, NM(1316), SITE(67882)))) && less(tall2_50491, Value(0.02), 1))) {
{
const Value t102931 = listOf(f7320(10.5, s2_50471, PX_50468, box10_50476, dz_50467, f3_50466, right_50477)); Value a2_50538 = element(t102931, 0.0); Value b_50539 = element(t102931, 1.0); double gap3_50540 = 170.0;
{ double i_50541 = (std::floor((num(a2_50538) / gap3_50540)) - 1.0);
for (; ({ double t102933 = i_50541; (t102933 <= (num(b_50539) / gap3_50540)); }); (i_50541 = (i_50541 + 1.0))) {
{
Value r_50542 = ({ const Value t102934[] = {get(world_50470, NM(131), SITE(67883)), Value(1540.0), Value(i_50541)}; call(G.hash_228, undefined, t102934, uint32_t(3)); });
if (less(r_50542, Value(0.5), 0)) {
(void)({ double t102940 = (num(({ double t102936 = i_50541; add(Value(t102936), ({ const Value t102935[] = {get(world_50470, NM(131), SITE(67884)), Value(1541.0), Value(i_50541)}; call(G.hash_228, undefined, t102935, uint32_t(3)); })); })) * gap3_50540); f7321(t102940, 10.5, 0.36, 14.0, ({ const Value t102937[] = {({ const Value t102938 = L3_50472; ({ const Value t102939[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t102938, NM(282), SITE(67885), t102939, uint32_t(1)); }); }), G.BLACK_262, Value(0.35)}; call(mixc17_50474, undefined, t102937, uint32_t(3)); }), false, tall2_50491, f3_50466, dz_50467, sm_50482, PX_50468, PY_50469, world_50470, q2_50480, box10_50476, right_50477, open11_50483, c2_50465, css12_50473); });
}
}
} }
}
}
if (((less(get(here3_50478, NM(129), SITE(67886)), Value(12.0), 1) && less(get(here3_50478, NM(128), SITE(67887)), Value(0.05), 0)) && less(get(K_50464, NM(291), SITE(67888)), Value(0.4), 0))) {
{
(void)({ const Value t102941 = c2_50465; invoke(t102941, NM(174), SITE(67889), nullptr, uint32_t(0)); });
const Value t102942 = listOf(f7320(9.0, s2_50471, PX_50468, box10_50476, dz_50467, f3_50466, right_50477)); Value a2_50543 = element(t102942, 0.0); Value b_50544 = element(t102942, 1.0); double gap3_50545 = 7.0;
{ double i_50546 = std::floor((num(a2_50543) / gap3_50545));
for (; ({ double t102944 = i_50546; (t102944 <= (num(b_50544) / gap3_50545)); }); (i_50546 = (i_50546 + 1.0))) {
{
Value r_50547 = ({ const Value t102945[] = {get(world_50470, NM(131), SITE(67890)), Value(1550.0), Value(i_50546)}; call(G.hash_228, undefined, t102945, uint32_t(3)); });
if (less(r_50547, Value(0.3), 1)) {
continue;
}
double z_50548 = (8.0 + ((5.0 * num(r_50547)) / 0.3)); double X_50549 = (num(({ double t102947 = i_50546; add(Value(t102947), ({ const Value t102946[] = {get(world_50470, NM(131), SITE(67891)), Value(1551.0), Value(i_50546)}; call(G.hash_228, undefined, t102946, uint32_t(3)); })); })) * gap3_50545); double m3_50550 = (num(f3_50466) / num(add(Value(z_50548), dz_50467))); Value x_50551 = ({ const Value t102948[] = {Value(X_50549), Value(z_50548)}; call(PX_50468, undefined, t102948, uint32_t(2)); }); Value y_50552 = ({ const Value t102949[] = {Value((num(get(K_50464, NM(642), SITE(67892))) - 30.0)), bot_50475, ({ const Value t102950[] = {get(world_50470, NM(131), SITE(67893)), Value(1552.0), Value(i_50546)}; call(G.hash_228, undefined, t102950, uint32_t(3)); })}; call(G.mix3_225, undefined, t102949, uint32_t(3)); }); double l_50553 = ((sm_50482 * m3_50550) * 0.5);
(void)({ const Value t102951 = c2_50465; ({ const Value t102952[] = {Value((num(x_50551) - l_50553)), y_50552}; invoke(t102951, NM(181), SITE(67894), t102952, uint32_t(2)); }); });
(void)({ const Value t102953 = c2_50465; ({ const Value t102954[] = {add(x_50551, Value(l_50553)), add(y_50552, Value(((num(({ const Value t102955[] = {get(world_50470, NM(131), SITE(67895)), Value(1553.0), Value(i_50546)}; call(G.hash_228, undefined, t102955, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t102953, NM(180), SITE(67896), t102954, uint32_t(2)); }); });
}
} }
(void)({ const Value t102959 = ({ const Value t102956[] = {({ const Value t102957[] = {get(L3_50472, NM(48), SITE(67897)), G.WHITE_263, Value(0.5)}; call(mixc17_50474, undefined, t102957, uint32_t(3)); }), Value(({ double t102958 = (0.17 * num(q2_50480)); (t102958 * (0.4 + (0.6 * num(get(L3_50472, NM(278), SITE(67898)))))); }))}; call(css12_50473, undefined, t102956, uint32_t(2)); }); set(c2_50465, NM(173), t102959, SITE(67899)); t102959; });
(void)({ const double t102960 = 1.0; set(c2_50465, NM(177), Value(t102960), SITE(67900)); t102960; });
(void)({ const Value t102961 = c2_50465; invoke(t102961, NM(178), SITE(67901), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// make 9785
Value w7388(const Call& c) { Globals& G = *now_; (void)c;     Value r_50761 = c[0]; Value g_50762 = c[1]; Value b_50763 = c[2]; Value n3_50764 = c[3]; 
Value cv_50765 = ({ const Value t103280 = global(NM(5), SITE(68148)); ({ const Value t103281[] = {TX(18)}; invoke(t103280, NM(39), SITE(68149), t103281, uint32_t(1)); }); });
(void)({ const double t103283 = ({ const double t103282 = G.S3_369; set(cv_50765, NM(40), Value(t103282), SITE(68150)); t103282; }); set(cv_50765, NM(27), Value(t103283), SITE(68151)); t103283; });
Value c2_50766 = ({ const Value t103284 = cv_50765; ({ const Value t103285[] = {TX(19)}; invoke(t103284, NM(41), SITE(68152), t103285, uint32_t(1)); }); });
if (!truthy(({ Value t103287; t103287 = ({ const Value t103288 = c2_50766; if (t103288.none()) goto L103286; get(t103288, NM(42), SITE(68153)); }); L103286: t103287; }))) {
return null;
}
double turn5_50767 = (num(n3_50764) * 2.1); double q2_50768 = (1.0 + (0.12 * (num(n3_50764) - 1.0)));
for (Walk t103289(({ const Value t103292 = G.LOBES_370; invoke(t103292, NM(51), SITE(68154), nullptr, uint32_t(0)); })); t103289.next();) { const Value t103290 = listOf(t103289.now()); Value i_50769 = element(t103290, 0.0); const Value t103291 = listOf(element(t103290, 1.0)); Value x_50770 = element(t103291, 0.0); Value y_50771 = element(t103291, 1.0); Value w_50772 = element(t103291, 2.0);
{
double X_50773 = ({ double t103295 = (G.S3_369 / 2.0); (t103295 + ((({ double t103294 = ({ double t103293 = (num(x_50770) * std::cos(turn5_50767)); (t103293 - (num(y_50771) * std::sin(turn5_50767))); }); (t103294 * G.S3_369); }) / 2.0) * q2_50768)); }); double Y_50774 = ({ double t103298 = (G.S3_369 / 2.0); (t103298 + (({ double t103297 = ({ double t103296 = (num(x_50770) * std::sin(turn5_50767)); (t103296 + (num(y_50771) * std::cos(turn5_50767))); }); (t103297 * G.S3_369); }) / 2.0)); }); double R4_50775 = ({ double t103300 = ((num(w_50772) * G.S3_369) / 2.0); (t103300 * (1.0 + (0.1 * (Jmod(({ double t103299 = (num(i_50769) * 7.0); (t103299 + (num(n3_50764) * 3.0)); }), 3.0) - 1.0)))); }); Value t_50776 = ({ const Value t103301 = c2_50766; ({ const Value t103302[] = {Value(X_50773), Value(Y_50774), Value(0.0), Value(X_50773), Value(Y_50774), Value(R4_50775)}; invoke(t103301, NM(42), SITE(68155), t103302, uint32_t(6)); }); });
(void)({ const Value t103303 = t_50776; ({ const Value t103304[] = {Value(0.0), glue({TX(89), r_50761, TX(1), g_50762, TX(1), b_50763, TX(6507)})}; invoke(t103303, NM(43), SITE(68156), t103304, uint32_t(2)); }); });
(void)({ const Value t103305 = t_50776; ({ const Value t103306[] = {Value(0.55), glue({TX(89), r_50761, TX(1), g_50762, TX(1), b_50763, TX(1418)})}; invoke(t103305, NM(43), SITE(68157), t103306, uint32_t(2)); }); });
(void)({ const Value t103307 = t_50776; ({ const Value t103308[] = {Value(1.0), glue({TX(89), r_50761, TX(1), g_50762, TX(1), b_50763, TX(277)})}; invoke(t103307, NM(43), SITE(68158), t103308, uint32_t(2)); }); });
(void)({ const Value t103309 = t_50776; set(c2_50766, NM(25), t103309, SITE(68159)); t103309; });
(void)({ const Value t103310 = c2_50766; ({ const Value t103311[] = {Value(0.0), Value(0.0), Value(G.S3_369), Value(G.S3_369)}; invoke(t103310, NM(44), SITE(68160), t103311, uint32_t(4)); }); });
}
}
return cv_50765;
}
// wet 11539
Value w7474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51138 = c[0]; Value z_51139 = c[1]; 
if (((({ Value t103850 = get(self, NM(120), SITE(68582)); equal(t103850, ({ 0.0; undefined; })); }) || less(X_51138, get(self, NM(120), SITE(68583)), 0)) || less(X_51138, get(self, NM(121), SITE(68584)), 1))) {
(void)({ const Value t103851 = self; ({ const Value t103852[] = {X_51138, X_51138}; invoke(t103851, NM(74), SITE(68585), t103852, uint32_t(2)); }); });
}
for (Walk t103853(get(self, NM(198), SITE(68586))); t103853.next();) { Value b_51140 = t103853.now();
{
Value S37_51141 = ({ const Value t103854 = self; ({ const Value t103855[] = {b_51140, X_51138}; invoke(t103854, NM(362), SITE(68587), t103855, uint32_t(2)); }); });
if (truthy(({ const Value t103857 = ({ const Value t103856 = S37_51141; !truthy(t103856) ? t103856 : Value(less(z_51139, Value((num(get(b_51140, NM(212), SITE(68588))) * 0.93)), 1)); }); !truthy(t103857) ? t103857 : Value(less(z_51139, Value((num(element(S37_51141, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// roughOf 11577
Value w7480(const Call& c) { (void)c;     Value K_51153 = c[0]; 
return ({ const Value t103879 = K_51153; Value t103878 = get(t103879, NM(2712), SITE(68608)); if (t103878.none()) { t103878 = ({ Value t103880 = get(K_51153, NM(145), SITE(68610)); f173(t103880, get(get(K_51153, NM(146), SITE(68611)), NM(147), SITE(68612))); }); set(t103879, NM(2712), t103878, SITE(68609)); } t103878; });
}
// longRoof 11883
Value w7494(const Call& c) { Globals& G = *now_; (void)c;     Value K_51194 = c[0]; Value P15_51195 = c[1]; Value a2_51196 = c[2]; Value w_51197 = c[3]; Value eave_51198 = c[4]; Value top3_51199 = c[5]; Value hip_51200 = c[6]; Value col_51201 = c[7]; Value lines5_51202 = c[8]; 
(void)({ const Value t103943 = P15_51195; ({ const Value t103944[] = {listed({listed({Value((num(a2_51196) - 0.6)), eave_51198}), listed({add(a2_51196, hip_51200), top3_51199}), listed({Value((num(add(a2_51196, w_51197)) - num(hip_51200))), top3_51199}), listed({add(add(a2_51196, w_51197), Value(0.6)), eave_51198})}), col_51201}; invoke(t103943, NM(260), SITE(68655), t103944, uint32_t(2)); }); });
if (truthy(lines5_51202)) {
{
Value l_51203 = Value(array());
{ double e_51204 = 1.0;
for (; less(Value(e_51204), lines5_51202, 0); (e_51204 = (e_51204 + 1.0))) {
{
double u_51205 = (e_51204 / num(lines5_51202));
(void)({ const Value t103946 = l_51203; ({ const Value t103947[] = {listed({listed({Value(({ double t103948 = (num(a2_51196) - 0.6); (t103948 + (num(add(hip_51200, Value(0.6))) * u_51205)); })), ({ const Value t103949[] = {eave_51198, top3_51199, Value(u_51205)}; call(G.mix3_225, undefined, t103949, uint32_t(3)); })}), listed({Value(({ Value t103950 = add(add(a2_51196, w_51197), Value(0.6)); (num(t103950) - (num(add(hip_51200, Value(0.6))) * u_51205)); })), ({ const Value t103951[] = {eave_51198, top3_51199, Value(u_51205)}; call(G.mix3_225, undefined, t103951, uint32_t(3)); })})})}; invoke(t103946, NM(2), SITE(68656), t103947, uint32_t(1)); }); });
}
} }
(void)({ const Value t103952 = P15_51195; ({ const Value t103953[] = {l_51203, ({ const Value t103954 = K_51194; ({ const Value t103955[] = {({ const Value t103956 = K_51194; ({ const Value t103957[] = {get(get(K_51194, NM(186), SITE(68657)), NM(78), SITE(68658)), G.BLACK4_491, Value(0.4)}; invoke(t103956, NM(249), SITE(68659), t103957, uint32_t(3)); }); }), Value(0.3)}; invoke(t103954, NM(248), SITE(68660), t103955, uint32_t(2)); }); }), Value(0.6)}; invoke(t103952, NM(261), SITE(68661), t103953, uint32_t(3)); }); });
}
}
return undefined;
}
// dykesheep 12433
Value w7538(const Call& c) { (void)c;     Value K_51549 = c[0]; Value q2_51550 = c[1]; Value T5_51551 = c[2]; 
(void)({ const Value t104862 = K_51549; ({ const Value t104863[] = {q2_51550, TX(1288), made(SHAPE(1278), {Value((9.0 + double(i32((num(({ const Value t104864 = T5_51551; ({ const Value t104865[] = {Value(1.0)}; invoke(t104864, NM(152), SITE(69286), t104865, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6520), TX(6520)}), listed({TX(6521), TX(6521)}), listed({TX(6521), TX(6522)})})})}; invoke(t104862, NM(1473), SITE(69287), t104863, uint32_t(3)); }); });
return undefined;
}
// sure 12996
Value w7592(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51797 = c.fn->held_()[0]; const Value z_51799 = c.fn->held_()[1];  Value g_51810 = c[0]; 
return ({ const Value t105533[] = {K_51797, Value((equal(z_51799, Value(480.0)) ? 330.0 : 176.0)), g_51810, Value(104.0)}; call(G.kindAt_533, undefined, t105533, uint32_t(4)); });
}
// chamois 14926
Value w7806(const Call& c) { (void)c;     Value K_52870 = c[0]; Value q2_52871 = c[1]; 
(void)({ const Value t108335 = K_52870; ({ const Value t108336[] = {q2_52871, TX(1872), made(SHAPE(1299), {Value(12.0), (less(get(K_52870, NM(347), SITE(71486)), Value(0.4), 1) ? listed({listed({TX(6601)})}) : listed({listed({TX(6602)})}))})}; invoke(t108335, NM(1473), SITE(71487), t108336, uint32_t(3)); }); });
return undefined;
}
// market 15475
Value w7835(const Call& c) { Globals& G = *now_; (void)c;     Value K_53120 = c[0]; Value q2_53121 = c[1]; Value T5_53122 = c[2]; 
const Value t109298 = K_53120; needObject(t109298); Value c2_53123 = get(t109298, NM(154), SITE(72232)); const Value t109299 = T5_53122; needObject(t109299); Value m3_53124 = get(t109299, NM(250), SITE(72233));
{ double j_53125 = 0.0;
for (; (j_53125 < 3.0); (j_53125 = (j_53125 + 1.0))) {
{
const Value t109304 = listOf(({ const Value t109301 = T5_53122; ({ const Value t109302[] = {({ Value t109303 = get(q2_53121, NM(77), SITE(72234)); add(t109303, Value(((j_53125 - 1.0) * 4.4))); })}; invoke(t109301, NM(53), SITE(72235), t109302, uint32_t(1)); }); })); Value x_53126 = element(t109304, 0.0); Value y_53127 = element(t109304, 1.0); Value a2_53128 = ({ Value t109305 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t109305, j_53125); });
(void)({ const Value t109306 = get(T5_53122, NM(254), SITE(72236)); set(c2_53123, NM(173), t109306, SITE(72237)); t109306; });
(void)({ const double t109307 = 0.8; set(c2_53123, NM(177), Value(t109307), SITE(72238)); t109307; });
(void)({ const Value t109310 = ({ const Value t109308 = T5_53122; ({ const Value t109309[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t109308, NM(176), SITE(72239), t109309, uint32_t(1)); }); }); set(c2_53123, NM(25), t109310, SITE(72240)); t109310; });
(void)({ const Value t109311 = c2_53123; invoke(t109311, NM(174), SITE(72241), nullptr, uint32_t(0)); });
(void)({ const Value t109312 = c2_53123; ({ const Value t109313[] = {Value((num(x_53126) - (1.5 * num(m3_53124)))), Value((num(y_53127) - (0.9 * num(m3_53124)))), Value((3.0 * num(m3_53124))), Value((0.9 * num(m3_53124)))}; invoke(t109312, NM(229), SITE(72242), t109313, uint32_t(4)); }); });
(void)({ const Value t109314 = c2_53123; invoke(t109314, NM(176), SITE(72243), nullptr, uint32_t(0)); });
(void)({ const Value t109315 = c2_53123; invoke(t109315, NM(178), SITE(72244), nullptr, uint32_t(0)); });
{ double e_53129 = 0.0;
for (; (e_53129 < 6.0); (e_53129 = (e_53129 + 1.0))) {
{
(void)({ const Value t109319 = ({ const Value t109317 = T5_53122; ({ const Value t109318[] = {(truthy(double(i32(e_53129) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_53128)}; invoke(t109317, NM(176), SITE(72245), t109318, uint32_t(1)); }); }); set(c2_53123, NM(25), t109319, SITE(72246)); t109319; });
(void)({ const Value t109320 = c2_53123; invoke(t109320, NM(174), SITE(72247), nullptr, uint32_t(0)); });
(void)({ const Value t109321 = c2_53123; ({ const Value t109322[] = {add(x_53126, Value((((-1.6) + (e_53129 * 0.535)) * num(m3_53124)))), Value((num(y_53127) - (2.6 * num(m3_53124))))}; invoke(t109321, NM(181), SITE(72248), t109322, uint32_t(2)); }); });
(void)({ const Value t109323 = c2_53123; ({ const Value t109324[] = {add(x_53126, Value((((-1.6) + ((e_53129 + 1.0) * 0.535)) * num(m3_53124)))), Value((num(y_53127) - (2.6 * num(m3_53124))))}; invoke(t109323, NM(180), SITE(72249), t109324, uint32_t(2)); }); });
(void)({ const Value t109325 = c2_53123; ({ const Value t109326[] = {add(x_53126, Value((((-1.9) + ((e_53129 + 1.0) * 0.635)) * num(m3_53124)))), Value((num(y_53127) - (2.0 * num(m3_53124))))}; invoke(t109325, NM(180), SITE(72250), t109326, uint32_t(2)); }); });
(void)({ const Value t109327 = c2_53123; ({ const Value t109328[] = {add(x_53126, Value((((-1.9) + (e_53129 * 0.635)) * num(m3_53124)))), Value((num(y_53127) - (2.0 * num(m3_53124))))}; invoke(t109327, NM(180), SITE(72251), t109328, uint32_t(2)); }); });
(void)({ const Value t109329 = c2_53123; invoke(t109329, NM(176), SITE(72252), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t109330 = c2_53123; invoke(t109330, NM(174), SITE(72253), nullptr, uint32_t(0)); });
(void)({ const Value t109331 = c2_53123; ({ const Value t109332[] = {Value((num(x_53126) - (1.5 * num(m3_53124)))), Value((num(y_53127) - (2.5 * num(m3_53124))))}; invoke(t109331, NM(181), SITE(72254), t109332, uint32_t(2)); }); });
(void)({ const Value t109333 = c2_53123; ({ const Value t109334[] = {Value((num(x_53126) - (1.5 * num(m3_53124)))), y_53127}; invoke(t109333, NM(180), SITE(72255), t109334, uint32_t(2)); }); });
(void)({ const Value t109335 = c2_53123; ({ const Value t109336[] = {add(x_53126, Value((1.5 * num(m3_53124)))), Value((num(y_53127) - (2.5 * num(m3_53124))))}; invoke(t109335, NM(181), SITE(72256), t109336, uint32_t(2)); }); });
(void)({ const Value t109337 = c2_53123; ({ const Value t109338[] = {add(x_53126, Value((1.5 * num(m3_53124)))), y_53127}; invoke(t109337, NM(180), SITE(72257), t109338, uint32_t(2)); }); });
(void)({ const Value t109339 = c2_53123; invoke(t109339, NM(178), SITE(72258), nullptr, uint32_t(0)); });
{ double e_53130 = 0.0;
for (; (e_53130 < 8.0); (e_53130 = (e_53130 + 1.0))) {
{
(void)({ const Value t109345 = ({ const Value t109341 = T5_53122; ({ const Value t109342[] = {({ Value t109344 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t109344, Jmod(({ double t109343 = e_53130; (t109343 + j_53125); }), 3.0)); })}; invoke(t109341, NM(176), SITE(72259), t109342, uint32_t(1)); }); }); set(c2_53123, NM(25), t109345, SITE(72260)); t109345; });
(void)({ const Value t109346 = c2_53123; invoke(t109346, NM(174), SITE(72261), nullptr, uint32_t(0)); });
(void)({ const Value t109347 = c2_53123; ({ const Value t109348[] = {add(x_53126, Value((((-1.2) + (e_53130 * 0.34)) * num(m3_53124)))), Value((num(y_53127) - (0.98 * num(m3_53124)))), Value((0.15 * num(m3_53124))), Value(0.0), Value(G.TAU11_637)}; invoke(t109347, NM(190), SITE(72262), t109348, uint32_t(5)); }); });
(void)({ const Value t109349 = c2_53123; invoke(t109349, NM(176), SITE(72263), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t109350 = K_53120; ({ const Value t109351[] = {add(({ Value t109352 = get(q2_53121, NM(77), SITE(72264)); add(t109352, Value(((j_53125 - 1.0) * 4.4))); }), Value(2.2)), get(q2_53121, NM(133), SITE(72265)), ({ Obj* t109353 = object(3); copyInto(t109353, ({ const Value t109354 = K_53120; ({ const Value t109355[] = {({ Value t109356 = get(q2_53121, NM(135), SITE(72266)); add(t109356, Value(j_53125)); })}; invoke(t109354, NM(368), SITE(72267), t109355, uint32_t(1)); }); })); t109353->put(NM(139), Value((-1.0))); t109353->put(NM(138), (truthy(double(i32(j_53125) & i32(1.0))) ? TX(65) : TX(666))); Value{t109353}; })}; invoke(t109350, NM(151), SITE(72268), t109351, uint32_t(3)); }); });
}
} }
return undefined;
}
// digger 16618
Value w7893(const Call& c) { Globals& G = *now_; (void)c;     Value K_53636 = c[0]; Value i_53637 = c[1]; Value T5_53638 = c[2]; 
Value P15_53639 = f128(K_53636, T5_53638, made(SHAPE(209), {Value((less(({ const Value t110891 = T5_53638; ({ const Value t110892[] = {Value(1.0)}; invoke(t110891, NM(152), SITE(73267), t110892, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_53640 = ({ Value t110895 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t110895, double(i32((num(({ const Value t110893 = T5_53638; ({ const Value t110894[] = {Value(2.0)}; invoke(t110893, NM(152), SITE(73268), t110894, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_53641 = Jmax(1.7, (3.0 * num(get(T5_53638, NM(250), SITE(73269))))); double sw_53642 = (5.0 * std::sin(num(({ double t110896 = (num(get(K_53636, NM(148), SITE(73270))) * 0.03); add(Value(t110896), get(i_53637, NM(131), SITE(73271))); })))); double t_53643 = (num(get(K_53636, NM(148), SITE(73272))) * 0.3);
for (Walk t110897(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t110897.next();) { Value a3_53647 = t110897.now();
(void)({ const Value t110898 = P15_53639; ({ const Value t110899[] = {a3_53647, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t110898, NM(107), SITE(73273), t110899, uint32_t(5)); }); });
}
(void)({ const Value t110900 = P15_53639; ({ const Value t110901[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_53640}; invoke(t110900, NM(107), SITE(73274), t110901, uint32_t(5)); }); });
(void)({ const Value t110902 = P15_53639; ({ const Value t110903[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_53640}; invoke(t110902, NM(107), SITE(73275), t110903, uint32_t(5)); }); });
(void)({ const Value t110904 = P15_53639; ({ const Value t110905[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_53637, NM(131), SITE(73276)), made(SHAPE(453), {Value(1.0)})}; invoke(t110904, NM(269), SITE(73277), t110905, uint32_t(10)); }); });
(void)({ const Value t110906 = P15_53639; ({ const Value t110907[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_53642))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_53642 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_53640, Value(Jmax(1.0, (1.1 * num(get(T5_53638, NM(250), SITE(73278))))))}; invoke(t110906, NM(261), SITE(73279), t110907, uint32_t(3)); }); });
(void)({ const Value t110908 = P15_53639; ({ const Value t110909[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_53642))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_53642))})}), Value(14.0), q2_53640, Value((w_53641 * 0.5))}; invoke(t110908, NM(271), SITE(73280), t110909, uint32_t(5)); }); });
(void)({ const Value t110910 = P15_53639; ({ const Value t110911[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_53642)), Value(2.6), q2_53640}; invoke(t110910, NM(262), SITE(73281), t110911, uint32_t(6)); }); });
(void)({ const Value t110912 = P15_53639; ({ const Value t110913[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_53640, Value((w_53641 * 0.5))}; invoke(t110912, NM(271), SITE(73282), t110913, uint32_t(5)); }); });
(void)({ const Value t110914 = P15_53639; ({ const Value t110915[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t110914, NM(107), SITE(73283), t110915, uint32_t(5)); }); });
(void)({ const Value t110916 = P15_53639; ({ const Value t110917[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_53640}; invoke(t110916, NM(262), SITE(73284), t110917, uint32_t(6)); }); });
(void)({ const Value t110918 = P15_53639; ({ const Value t110919[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_53640, Value((w_53641 * 0.4))}; invoke(t110918, NM(271), SITE(73285), t110919, uint32_t(5)); }); });
double a2_53644 = (-96.0); double b_53645 = (14.0 + sw_53642);
(void)({ const Value t110920 = P15_53639; ({ const Value t110921[] = {Value(a2_53644), Value(b_53645), Value(10.5), null}; invoke(t110920, NM(246), SITE(73286), t110921, uint32_t(4)); }); });
(void)({ const Value t110922 = P15_53639; ({ const Value t110923[] = {Value(a2_53644), Value(b_53645), Value(7.6), q2_53640}; invoke(t110922, NM(246), SITE(73287), t110923, uint32_t(4)); }); });
Value l_53646 = Value(array());
{ double e_53648 = 0.0;
for (; (e_53648 < 14.0); (e_53648 = (e_53648 + 1.0))) {
{
double u_53649 = (t_53643 + (({ double t110925 = e_53648; (t110925 * G.TAU7_420); }) / 14.0));
(void)({ const Value t110926 = l_53646; ({ const Value t110927[] = {listed({listed({Value((a2_53644 + (std::cos(u_53649) * 7.6))), Value((b_53645 + (std::sin(u_53649) * 7.6)))}), listed({Value((a2_53644 + (std::cos(u_53649) * 11.4))), Value((b_53645 + (std::sin(u_53649) * 11.4)))}), listed({Value((a2_53644 + (std::cos((u_53649 + 0.2)) * 11.2))), Value((b_53645 + (std::sin((u_53649 + 0.2)) * 11.2)))})})}; invoke(t110926, NM(2), SITE(73288), t110927, uint32_t(1)); }); });
}
} }
(void)({ const Value t110928 = P15_53639; ({ const Value t110929[] = {l_53646, q2_53640, Value(Jmax(1.0, (1.1 * num(get(T5_53638, NM(250), SITE(73289))))))}; invoke(t110928, NM(261), SITE(73290), t110929, uint32_t(3)); }); });
(void)({ const Value t110930 = P15_53639; ({ const Value t110931[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t110930, NM(272), SITE(73291), t110931, uint32_t(4)); }); });
for (Walk t110932(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t110932.next();) { const Value t110933 = listOf(t110932.now()); Value u_53650 = element(t110933, 0.0); Value v_53651 = element(t110933, 1.0);
(void)({ const Value t110934 = P15_53639; ({ const Value t110935[] = {u_53650, v_53651, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t110934, NM(272), SITE(73292), t110935, uint32_t(5)); }); });
}
(void)({ const Value t110936 = P15_53639; ({ const Value t110937[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t110936, NM(274), SITE(73293), t110937, uint32_t(5)); }); });
(void)({ const Value t110938 = P15_53639; ({ const Value t110939[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_53637, NM(131), SITE(73294)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t110938, NM(260), SITE(73295), t110939, uint32_t(2)); }); });
if (less(get(get(K_53636, NM(145), SITE(73296)), NM(508), SITE(73297)), Value(0.3), 0)) {
{ double e_53652 = 0.0;
for (; (e_53652 < 4.0); (e_53652 = (e_53652 + 1.0))) {
(void)({ const Value t110941 = P15_53639; ({ const Value t110942[] = {Value(((a2_53644 - 4.0) + (e_53652 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t110941, NM(275), SITE(73298), t110942, uint32_t(8)); }); });
} }
}
return undefined;
}
// function 17096
Value w7925(const Call& c) { Globals& G = *now_; (void)c;     Value K_53908 = c[0]; Value i_53909 = c[1]; Value T5_53910 = c[2]; 
Value g_53911 = ({ const Value t111761 = K_53908; ({ const Value t111762[] = {Value(0.5), get(T5_53910, NM(250), SITE(73803))}; invoke(t111761, NM(30), SITE(73804), t111762, uint32_t(2)); }); }); double m3_53912 = (num(get(T5_53910, NM(250), SITE(73805))) * num(g_53911)); double n3_53913 = (9.0 + double(i32((num(({ const Value t111763 = T5_53910; ({ const Value t111764[] = {Value(1.0)}; invoke(t111763, NM(152), SITE(73806), t111764, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_53914 = ({ const Value t111765[] = {K_53908, i_53909}; call(G.regionAt_681, undefined, t111765, uint32_t(2)); }); Value l_53915 = Value(array());
{ double e_53919 = 0.0;
for (; (e_53919 < n3_53913); (e_53919 = (e_53919 + 1.0))) {
{
double back5_53920 = double(i32(e_53919) & i32(1.0)); double a2_53921 = ({ double t111769 = ((e_53919 - (n3_53913 / 2.0)) * 10.5); (t111769 + (4.0 * (num(({ const Value t111767 = T5_53910; ({ const Value t111768[] = {Value(2.0), Value(e_53919)}; invoke(t111767, NM(152), SITE(73807), t111768, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back5_53920) && (a2_53921 > (-14.0))) && (a2_53921 < 24.0))) {
continue;
}
(void)({ const Value t111770 = l_53915; ({ const Value t111771[] = {listed({Value(a2_53921), Value((truthy(back5_53920) ? 3.4 : 0.0)), Value(e_53919)})}; invoke(t111770, NM(2), SITE(73808), t111771, uint32_t(1)); }); });
}
} }
(void)({ const Value t111772 = l_53915; ({ const Value t111773[] = {Value(function(w7926, "", 2, {}, 2))}; invoke(t111772, NM(67), SITE(73809), t111773, uint32_t(1)); }); });
Value P15_53916 = f128(K_53908, T5_53910, made(SHAPE(848), {g_53911})); Value P1_53917 = f128(K_53908, T5_53910, made(SHAPE(1314), {g_53911, Value(1.6)})); Value house7_53918 = Value(function(w7927, "house7", 1, {K_53908, T5_53910, Value(m3_53912), i_53909}, 2));
(void)({ const Value t111774 = P15_53916; ({ const Value t111775[] = {listed({listed({Value((((-n3_53913) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_53913) * 5.6)), Value(3.6)}), listed({Value((n3_53913 * 5.6)), Value(3.6)}), listed({Value(((n3_53913 * 5.6) + 16.0)), Value((-2.0))})}), get(T5_53910, NM(1313), SITE(73810)), Value(false)}; invoke(t111774, NM(260), SITE(73811), t111775, uint32_t(3)); }); });
(void)({ const Value t111776 = P15_53916; ({ const Value t111777[] = {Value((((-n3_53913) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(86), Value(Jmod(num(get(i_53909, NM(131), SITE(73812))), 5.0))}; invoke(t111776, NM(276), SITE(73813), t111777, uint32_t(5)); }); });
for (Walk t111778(l_53915); t111778.next();) { Value q2_53927 = t111778.now();
if (truthy(element(q2_53927, 1.0))) {
(void)({ const Value t111779[] = {q2_53927}; call(house7_53918, undefined, t111779, uint32_t(1)); });
}
}
{ double e_53928 = 0.0;
for (; (e_53928 < 3.0); (e_53928 = (e_53928 + 1.0))) {
(void)({ const Value t111781 = P15_53916; ({ const Value t111782[] = {Value(({ double t111785 = (((-n3_53913) * 4.0) + ((e_53928 * n3_53913) * 3.7)); (t111785 + (6.0 * num(({ const Value t111783 = T5_53910; ({ const Value t111784[] = {Value(7.0), Value(e_53928)}; invoke(t111783, NM(152), SITE(73814), t111784, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t111786 = T5_53910; ({ const Value t111787[] = {Value(8.0), Value(e_53928)}; invoke(t111786, NM(152), SITE(73815), t111787, uint32_t(2)); }); }))))), TX(86), Value(({ double t111788 = e_53928; (t111788 + Jmod(num(get(i_53909, NM(131), SITE(73816))), 4.0)); }))}; invoke(t111781, NM(276), SITE(73817), t111782, uint32_t(5)); }); });
} }
(void)({ const Value t111789 = P1_53917; ({ const Value t111790[] = {Value((-6.0)), Value(function(w7928, "", 0, {P1_53917, i_53909, type_53914}, 2))}; invoke(t111789, NM(257), SITE(73818), t111790, uint32_t(2)); }); });
for (Walk t111791(l_53915); t111791.next();) { Value q2_53929 = t111791.now();
if (!truthy(element(q2_53929, 1.0))) {
(void)({ const Value t111792[] = {q2_53929}; call(house7_53918, undefined, t111792, uint32_t(1)); });
}
}
(void)({ const Value t111793 = P15_53916; ({ const Value t111794[] = {Value(((n3_53913 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(86), Value(3.0)}; invoke(t111793, NM(276), SITE(73819), t111794, uint32_t(5)); }); });
return undefined;
}
// function 17217
Value w7936(const Call& c) { Globals& G = *now_; (void)c;   const Value K_53977 = c.fn->held_()[0]; const Value T5_53979 = c.fn->held_()[1]; const Value g_53980 = c.fn->held_()[2]; const Value i_53978 = c.fn->held_()[3];   
return ({ const Value t112061[] = {f128(K_53977, T5_53979, made(SHAPE(1327), {Value((num(g_53980) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_53978, NM(131), SITE(73971))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_425}; call(G.kirk_682, undefined, t112061, uint32_t(4)); });
}
// function 17338
Value w7957(const Call& c) { (void)c;   const Value c2_54098 = c.fn->held_()[0]; const Value p_54115 = c.fn->held_()[1]; const double k_54117 = num(c.fn->held_()[2]);  const Value t112311 = listOf(c[0]); Value a2_54118 = element(t112311, 0.0); Value b_54119 = element(t112311, 1.0); Value e_54120 = c[1]; 
return ({ const Value t112312 = c2_54098; const Value t112313 = element(t112312, (truthy(e_54120) ? TX(106) : TX(107))); ({ const Value t112314[] = {({ Value t112315 = get(p_54115, NM(7), SITE(74075)); add(t112315, Value((num(a2_54118) * k_54117))); }), Value(({ Value t112316 = get(p_54115, NM(8), SITE(74076)); (num(t112316) - (num(b_54119) * k_54117)); }))}; call(t112313, t112312, t112314, uint32_t(2)); }); });
}
// function 17648
Value w7997(const Call& c) { (void)c;   const Value barns_54354 = c.fn->held_()[0]; const Value gate3_54356 = c.fn->held_()[1]; const Value pane9_54355 = c.fn->held_()[2];  const Value t112812 = listOf(c[0]); Value a2_54357 = element(t112812, 0.0); Value w_54358 = element(t112812, 1.0); Value H6_54359 = element(t112812, 2.0); Value R4_54360 = element(t112812, 3.0); Value e_54361 = c[1]; 
if (truthy(({ const Value t112813 = e_54361; !truthy(t112813) ? t112813 : barns_54354; }))) {
{
(void)({ const Value t112814 = gate3_54356; ({ const Value t112815[] = {listed({add(a2_54357, Value((num(w_54358) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_54358) * 0.4))), Value(Jmin(3.6, (num(H6_54359) - 0.8)))})}; invoke(t112814, NM(2), SITE(74414), t112815, uint32_t(1)); }); });
if (less(w_54358, Value(10.0), 1)) {
(void)({ const Value t112816 = pane9_54355; ({ const Value t112817[] = {listed({add(a2_54357, Value((num(w_54358) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_54357, Value((num(w_54358) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t112816, NM(2), SITE(74415), t112817, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_54362 = Jmax(2.0, Jround((num(w_54358) / 2.9))); double d_54363 = (num(w_54358) / n3_54362); double q2_54364 = double(i32((n3_54362 / 2.0)) | i32(0.0));
{ double g_54365 = 0.0;
for (; (g_54365 < n3_54362); (g_54365 = (g_54365 + 1.0))) {
{
Value u_54366 = add(a2_54357, Value((d_54363 * (g_54365 + 0.5))));
if ((g_54365 == q2_54364)) {
(void)({ const Value t112819 = gate3_54356; ({ const Value t112820[] = {listed({Value((num(u_54366) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t112819, NM(2), SITE(74416), t112820, uint32_t(1)); }); });
} else {
(void)({ const Value t112821 = pane9_54355; ({ const Value t112822[] = {listed({Value((num(u_54366) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t112821, NM(2), SITE(74417), t112822, uint32_t(1)); }); });
}
{ double b_54367 = 3.5;
for (; less(Value((b_54367 + 1.6)), H6_54359, 0); (void)(b_54367 = (b_54367 + 2.8))) {
(void)({ const Value t112824 = pane9_54355; ({ const Value t112825[] = {listed({Value((num(u_54366) - 0.5)), Value(b_54367), Value(1.0), Value(1.2)})}; invoke(t112824, NM(2), SITE(74418), t112825, uint32_t(1)); }); });
} }
}
} }
if (less(R4_54360, Value(3.6), 1)) {
(void)({ const Value t112826 = pane9_54355; ({ const Value t112827[] = {listed({Value((num(add(a2_54357, Value((num(w_54358) / 2.0)))) - 0.5)), add(H6_54359, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t112826, NM(2), SITE(74419), t112827, uint32_t(1)); }); });
}
return undefined;
}
// shade 17780
Value w8000(const Call& c) { (void)c;     Value sd_54386 = c[0]; Value e_54387 = c[1]; Value n3_54388 = c[2]; 
double v_54390 = f8001(e_54387, sd_54386, n3_54388);
return Value(((v_54390 == f8001(Value((num(e_54387) - 1.0)), sd_54386, n3_54388)) ? Jmod((v_54390 + 1.0), num(n3_54388)) : v_54390));
}
// r 18071
Value w8013(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_54427 = c.fn->held_()[0];  Value n3_54430 = c[0]; 
return ({ const Value t112974[] = {Value(double(i32((num(h4_54427) * 999.0)) | i32(0.0))), n3_54430}; call(G.hash_228, undefined, t112974, uint32_t(2)); });
}
// thirst 20544
Value w8160(const Call& c) { Globals& G = *now_; (void)c;     Value id_55096 = c[0]; Value doy_55097 = c[1]; 
Value l_55098 = element(G.LEVEL3_790, id_55096);
if (!truthy(l_55098)) {
return null;
}
double i_55099 = 0.0;
while ((({ double t114559 = i_55099; (t114559 < (num(lengthOf(l_55098, SITE(75490))) - 2.0)); }) && less(doy_55097, element(element(l_55098, (i_55099 + 1.0)), 0.0), 3))) {
(i_55099 = (i_55099 + 1.0));
}
Value a2_55100 = element(l_55098, i_55099); Value b_55101 = element(l_55098, (i_55099 + 1.0)); double t_55102 = Jmin(1.0, Jmax(0.0, ({ double t114561 = (num(doy_55097) - num(element(a2_55100, 0.0))); (t114561 / ({ Value t114560 = element(b_55101, 0.0); (num(t114560) - num(element(a2_55100, 0.0))); })); })));
return listed({({ const Value t114562[] = {element(a2_55100, 1.0), element(b_55101, 1.0), Value(t_55102)}; call(G.mix3_225, undefined, t114562, uint32_t(3)); }), ({ const Value t114563[] = {element(a2_55100, 2.0), element(b_55101, 2.0), Value(t_55102)}; call(G.mix3_225, undefined, t114563, uint32_t(3)); })});
}
// function 21147
Value w8182(const Call& c) { (void)c;     Value col_55183 = c[0]; Value n3_55184 = c[1]; 
return listed({({ const Value t114663 = ({ const Value t114661 = ({ const Value t114659 = ({ Arr* t114656 = array(1); spread(t114656, ({ const Value t114658 = ({ const Value t114657[] = {Value(12.0)}; call(global(NM(169), SITE(75527)), undefined, t114657, uint32_t(1)); }); invoke(t114658, NM(458), SITE(75528), nullptr, uint32_t(0)); })); Value{t114656}; }); ({ const Value t114660[] = {Value(function(w8183, "", 1, {n3_55184}, 2))}; invoke(t114659, NM(52), SITE(75529), t114660, uint32_t(1)); }); }); ({ const Value t114662[] = {Value(function(w8184, "", 1, {}, 2))}; invoke(t114661, NM(16), SITE(75530), t114662, uint32_t(1)); }); }); ({ const Value t114664[] = {TX(2)}; invoke(t114663, NM(17), SITE(75531), t114664, uint32_t(1)); }); }), col_55183});
}
// soon2 22051
Value w8234(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_55347 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_55352 = c[0]; Value f3_55353 = c[1]; 
return ({ const Value t115126 = get(self, NM(2010), SITE(75944)); ({ const Value t115127[] = {made(SHAPE(1361), {o_55352, Value(({ double t115129 = (0.45 + (1.3 * num(({ const Value t115128 = self; invoke(t115128, NM(1295), SITE(75945), nullptr, uint32_t(0)); })))); (t115129 + (num(n3_55347->v) * 0.5)); })), f3_55353})}; invoke(t115126, NM(2), SITE(75946), t115127, uint32_t(1)); }); });
}
// good 22483
Value w8258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55410 = c[0]; Value v_55411 = c[1]; Value here3_55412 = c[2]; Value k_55413 = c[3]; 
if (truthy(({ const Value t115271 = ({ const Value t115270 = ({ const Value t115269 = ({ const Value t115268 = get(here3_55412, NM(124), SITE(76095)); truthy(t115268) ? t115268 : get(here3_55412, NM(471), SITE(76096)); }); truthy(t115269) ? t115269 : Value(equal(get(here3_55412, NM(428), SITE(76097)), TX(56))); }); truthy(t115270) ? t115270 : Value(((!equal(k_55413, TX(343)) && !equal(k_55413, TX(345))) && equal(get(here3_55412, NM(428), SITE(76098)), TX(197)))); }); truthy(t115271) ? t115271 : Value(((equal(k_55413, TX(343)) || equal(k_55413, TX(345))) && !truthy(get(get(self, NM(550), SITE(76099)), NM(1100), SITE(76100))))); }))) {
return Value(false);
}
for (Walk t115272(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t115272.next();) { Value a2_55414 = t115272.now();
{
Value c2_55415 = ({ const Value t115273 = get(get(self, NM(550), SITE(76101)), NM(105), SITE(76102)); ({ const Value t115274[] = {add(s2_55410, a2_55414)}; invoke(t115273, NM(53), SITE(76103), t115274, uint32_t(1)); }); });
if (truthy(({ const Value t115277 = ({ const Value t115275 = get(c2_55415, NM(124), SITE(76104)); truthy(t115275) ? t115275 : Value((equal(get(c2_55415, NM(428), SITE(76105)), TX(197)) && equal(k_55413, TX(347)))); }); truthy(t115277) ? t115277 : ({ const Value t115276 = get(c2_55415, NM(471), SITE(76106)); !truthy(t115276) ? t115276 : Value(equal(k_55413, TX(347))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// back 23110
Value w8326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_55775 = c[0]; Value tm_55776 = c[1]; 
if (equal(M7_55775, get(self, NM(550), SITE(77126)))) {
{
(void)({ const Value t116244 = made(SHAPE(1380), {Value(0.0), Value(true), Value((less(tm_55776, Value(2.2), 0) && less(get(M7_55775, NM(951), SITE(77127)), Value(0.4), 1)))}); set(self, NM(2785), t116244, SITE(77128)); t116244; });
if ((less(get(M7_55775, NM(951), SITE(77129)), Value(0.5), 1) && !truthy(get(self, NM(2801), SITE(77130))))) {
{
(void)({ const bool t116245 = true; set(self, NM(2801), Value(t116245), SITE(77131)); t116245; });
({ const Value t116246 = get(self, NM(1875), SITE(77132)); const Value t116248 = get(t116246, NM(562), SITE(77133)); const double t116249 = (num(t116248) + 1.0); set(t116246, NM(562), Value(t116249), SITE(77134)); t116249; });
}
}
if (less(get(M7_55775, NM(951), SITE(77135)), Value(0.1), 0)) {
(void)({ const bool t116250 = false; set(self, NM(2801), Value(t116250), SITE(77136)); t116250; });
}
}
} else {
{
(void)({ const double t116251 = 0.0; set(M7_55775, NM(537), Value(t116251), SITE(77137)); t116251; });
(void)({ const double t116252 = 0.0; set(M7_55775, NM(2359), Value(t116252), SITE(77138)); t116252; });
(void)({ const double t116253 = 0.0; set(M7_55775, NM(2057), Value(t116253), SITE(77139)); t116253; });
(void)({ const double t116254 = 0.4; set(M7_55775, NM(2786), Value(t116254), SITE(77140)); t116254; });
(void)({ const bool t116255 = true; set(M7_55775, NM(1050), Value(t116255), SITE(77141)); t116255; });
}
}
return undefined;
}
// halts 23187
Value w8334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55802 = c[0]; Value back5_55803 = c[1]; Value R4_55804 = c[2]; Value time_55805 = c[3]; 
Value T5_55806 = get(self, NM(550), SITE(77232)); Value w_55807 = get(T5_55806, NM(4), SITE(77233)); Value l_55808 = ({ const Value t116328 = ({ const Value t116326 = w_55807; ({ const Value t116327[] = {Value((num(s2_55802) - num(back5_55803))), add(s2_55802, R4_55804), TX(219)}; invoke(t116326, NM(74), SITE(77234), t116327, uint32_t(3)); }); }); set(self, NM(198), t116328, SITE(77235)); t116328; }); Value out10_55809 = Value(array());
for (Walk t116329(l_55808); t116329.next();) { Value i_55810 = t116329.now();
{
const Value t116330 = listOf(f23(i_55810, time_55805, get(w_55807, NM(78), SITE(77236)))); Value c2_55811 = element(t116330, 0.0); Value left_55812 = element(t116330, 1.0);
Value F6_55813 = ({ const Value t116331 = get(self, NM(488), SITE(77237)); ({ const Value t116332[] = {get(i_55810, NM(77), SITE(77238))}; invoke(t116331, NM(191), SITE(77239), t116332, uint32_t(1)); }); });
if (!truthy(F6_55813)) {
{
if (less(get(get(self, NM(488), SITE(77240)), NM(192), SITE(77241)), Value(30.0), 1)) {
(void)({ const Value t116333 = get(self, NM(488), SITE(77242)); invoke(t116333, NM(193), SITE(77243), nullptr, uint32_t(0)); });
}
(void)({ const Value t116334 = get(self, NM(488), SITE(77244)); ({ const Value t116335[] = {get(i_55810, NM(77), SITE(77245)), (F6_55813 = construct(global(NM(472), SITE(77246)), nullptr, uint32_t(0)))}; invoke(t116334, NM(194), SITE(77247), t116335, uint32_t(2)); }); });
}
}
if (equal(c2_55811, TX(43))) {
{
(void)({ const Value t116336 = F6_55813; invoke(t116336, NM(193), SITE(77248), nullptr, uint32_t(0)); });
(void)({ const bool t116337 = false; set(F6_55813, NM(1126), Value(t116337), SITE(77249)); t116337; });
continue;
}
}
if (!truthy(get(F6_55813, NM(1126), SITE(77250)))) {
{
(void)({ const bool t116338 = true; set(F6_55813, NM(1126), Value(t116338), SITE(77251)); t116338; });
for (Walk t116339(get(T5_55806, NM(198), SITE(77252))); t116339.next();) { Value o_55814 = t116339.now();
{
double x_55815 = ({ double t116342 = (({ double t116341 = ({ Value t116340 = get(i_55810, NM(77), SITE(77253)); (num(t116340) - num(get(o_55814, NM(77), SITE(77254)))); }); (t116341 * num(get(o_55814, NM(139), SITE(77255)))); }) - 7.5); (t116342 - (num(get(o_55814, NM(58), SITE(77256))) / 2.0)); });
if (((x_55815 > (-2.0)) && (((({ Value t116343 = get(o_55814, NM(182), SITE(77257)); (num(t116343) * num(get(o_55814, NM(182), SITE(77258)))); }) / 2.0) / Jmax(0.1, (x_55815 - 1.0))) > 2.6))) {
(void)({ const Value t116344 = F6_55813; ({ const Value t116345[] = {o_55814}; invoke(t116344, NM(247), SITE(77259), t116345, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t116346 = out10_55809; ({ const Value t116347[] = {made(SHAPE(1383), {get(i_55810, NM(77), SITE(77260)), Value(1.0), Value(true), Value(true), F6_55813, Value(true), left_55812})}; invoke(t116346, NM(2), SITE(77261), t116347, uint32_t(1)); }); });
}
}
return out10_55809;
}
// most 23710
Value w8381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56081 = c[0]; Value to_56082 = c[1]; 
Value z0_56083 = ({ const Value t116906 = self; ({ const Value t116907[] = {o_56081}; invoke(t116906, NM(133), SITE(77793), t116907, uint32_t(1)); }); }); Value h4_56084 = ({ const Value t116908[] = {o_56081}; call(G.halfOf_957, undefined, t116908, uint32_t(1)); });
for (Walk t116909(({ const Value t116910 = self; ({ const Value t116911[] = {o_56081, Value(1.0)}; invoke(t116910, NM(1007), SITE(77794), t116911, uint32_t(2)); }); })); t116909.next();) { Value e_56085 = t116909.now();
if (less(get(e_56085, NM(1166), SITE(77795)), Value(1.0), 0)) {
{
if ((less(to_56082, z0_56083, 1) && ({ Value t116912 = get(e_56085, NM(120), SITE(77796)); less(t116912, Value((num(z0_56083) - 0.3)), 1); }))) {
(void)(to_56082 = Value(Jmax(num(z0_56083), ({ Value t116914 = to_56082; Jmin(num(t116914), ({ double t116913 = (num(get(e_56085, NM(120), SITE(77797))) - num(h4_56084)); (t116913 - G.TIGHT2_959); })); }))));
} else {
if ((less(to_56082, z0_56083, 0) && ({ Value t116915 = get(e_56085, NM(121), SITE(77798)); less(t116915, add(z0_56083, Value(0.3)), 0); }))) {
(void)(to_56082 = Value(Jmin(num(z0_56083), ({ Value t116917 = to_56082; Jmax(num(t116917), num(({ Value t116916 = add(get(e_56085, NM(121), SITE(77799)), h4_56084); add(t116916, Value(G.TIGHT2_959)); }))); }))));
}
}
}
}
}
return to_56082;
}
// m3 23753
Value w8390(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_56120 = c.fn->held_()[0]; const Value o_56110 = c.fn->held_()[1]; const Value h4_56122 = c.fn->held_()[2];  Value k_56129 = c[0]; 
return made(SHAPE(1392), {Value(({ double t117003 = (num(get(r_56120, NM(133), SITE(77869))) - num(k_56129)); Jmin(t117003, (num(({ const Value t117001 = self; ({ const Value t117002[] = {o_56110}; invoke(t117001, NM(133), SITE(77870), t117002, uint32_t(1)); }); })) - num(h4_56122))); })), Value(({ Value t117006 = add(get(r_56120, NM(133), SITE(77871)), k_56129); Jmax(num(t117006), num(add(({ const Value t117004 = self; ({ const Value t117005[] = {o_56110}; invoke(t117004, NM(133), SITE(77872), t117005, uint32_t(1)); }); }), h4_56122))); }))});
}
// function 25667
Value w8518(const Call& c) { (void)c;   const Value o_56949 = c.fn->held_()[0];  Value x_56988 = c[0]; 
return Value(((((less(get(x_56988, NM(139), SITE(81309)), Value(0.0), 1) && !truthy(get(x_56988, NM(541), SITE(81310)))) && less(get(x_56988, NM(53), SITE(81311)), Value(0.4), 1)) && (({ Value t120015 = get(o_56949, NM(77), SITE(81312)); (num(t120015) - num(get(x_56988, NM(77), SITE(81313)))); }) > (-8.0))) && ({ double t120018 = ({ Value t120016 = get(o_56949, NM(77), SITE(81314)); (num(t120016) - num(get(x_56988, NM(77), SITE(81315)))); }); (t120018 < (60.0 + (num(({ Value t120017 = get(o_56949, NM(182), SITE(81316)); add(t120017, get(x_56988, NM(182), SITE(81317))); })) * 5.0))); })));
}
// phone 26132
Value w8538(const Call& c) { Globals& G = *now_; (void)c;     Value t_57079 = c[0]; 
return made(SHAPE(1416), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t120193[] = {Value((num(t_57079) * 7.0))}; call(G.sin2_1006, undefined, t120193, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// M2 27456
Value w8679(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57328 = c[0]; 
return (G.DOM3_1038 ? ({ const Value t120618[] = {s2_57328}; construct(global(NM(386), SITE(81592)), t120618, uint32_t(1)); }) : s2_57328);
}
// curveTo 28691
Value w8685(const Call& c) { (void)c;     Value c2_57367 = c[0]; Value a2_57368 = c[1]; Value b_57369 = c[2]; Value d_57370 = c[3]; 
return ({ const Value t120671 = c2_57367; ({ Arr* t120672 = array(3); t120672->push(a2_57368); t120672->push(b_57369); spread(t120672, d_57370); const Value t120672r = invoke(t120671, NM(227), SITE(81615), t120672->a, uint32_t(t120672->n)); keep(t120672); t120672r; }); });
}
// bay 30585
Value w8764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57706 = c[0]; Value side7_57707 = c[1]; 
for (Walk t121300(({ const Value t121301 = self; ({ const Value t121302[] = {s2_57706, add(s2_57706, Value(0.01)), side7_57707}; invoke(t121301, NM(1456), SITE(82024), t121302, uint32_t(3)); }); })); t121300.next();) { Value q2_57708 = t121300.now();
if (!truthy(get(q2_57708, NM(124), SITE(82025)))) {
return Value(({ Value t121308 = get(G.BAY_1132, NM(314), SITE(82026)); (num(t121308) * ({ Value t121307 = ({ const Value t121303[] = {s2_57706, get(q2_57708, NM(120), SITE(82027)), ({ Value t121304 = get(q2_57708, NM(120), SITE(82028)); add(t121304, get(G.BAY_1132, NM(351), SITE(82029))); })}; call(G.ease_227, undefined, t121303, uint32_t(3)); }); Jmin(num(t121307), (1.0 - num(({ const Value t121305[] = {s2_57706, Value(({ Value t121306 = get(q2_57708, NM(121), SITE(82030)); (num(t121306) - num(get(G.BAY_1132, NM(351), SITE(82031)))); })), get(q2_57708, NM(121), SITE(82032))}; call(G.ease_227, undefined, t121305, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// hash2 30851
Value w8802(const Call& c) { (void)c;     Value l_57814 = restArgs(c, 0); 
double h4_57815 = 2166136261.0;
for (Walk t121530(l_57814); t121530.next();) { Value v_57816 = t121530.now();
{
(void)(h4_57815 = ({ double t121531 = h4_57815; double(i32(t121531) ^ i32((double(i32((num(v_57816) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_57815 = Jimul(({ double t121532 = h4_57815; double(i32(t121532) ^ i32(double(u32(h4_57815) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_57815 = ({ double t121533 = h4_57815; double(i32(t121533) ^ i32(double(u32(h4_57815) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_57815) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 37412
static Sleeper g9037(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58742 = c[0]; 
Value o_58743 = ({ const Value t125068 = S37_58742; ({ const Value t125069[] = {TX(727)}; invoke(t125068, NM(947), SITE(84834), t125069, uint32_t(1)); }); }); Value k_58744 = ({ const Value t125070[] = {S37_58742}; call(G.breed_1310, undefined, t125070, uint32_t(1)); }); Value d_58745 = ({ const Value t125071 = S37_58742; ({ const Value t125072[] = {k_58744, o_58743}; invoke(t125071, NM(948), SITE(84835), t125072, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125073 = o_58743; ({ const Value t125074[] = {get(S37_58742, NM(7), SITE(84836)), get(S37_58742, NM(133), SITE(84837))}; invoke(t125073, NM(945), SITE(84838), t125074, uint32_t(2)); }); })});
(void)({ const bool t125075 = true; set(d_58745, NM(950), Value(t125075), SITE(84839)); t125075; });
(void)(co_await Each{({ const Value t125076 = o_58743; ({ const Value t125077[] = {TX(834), Value(2.2)}; invoke(t125076, NM(949), SITE(84840), t125077, uint32_t(2)); }); })});
(void)({ const bool t125078 = true; set(d_58745, NM(488), Value(t125078), SITE(84841)); t125078; });
(void)({ const bool t125079 = false; set(d_58745, NM(953), Value(t125079), SITE(84842)); t125079; });
double t_58746 = 90.0;
Value buy2_58747 = ({ const Value t125080 = S37_58742; ({ const Value t125081[] = {({ const Value t125082 = o_58743; ({ const Value t125083[] = {({ const Value t125084 = S37_58742; ({ const Value t125085[] = {Value(16.0), Value(40.0)}; invoke(t125084, NM(140), SITE(84843), t125085, uint32_t(2)); }); })}; invoke(t125082, NM(377), SITE(84844), t125083, uint32_t(1)); }); })}; invoke(t125080, NM(332), SITE(84845), t125081, uint32_t(1)); }); });
while (((t_58746 > 0.0) && !truthy(get(buy2_58747, NM(885), SITE(84846))))) {
{
Value s2_58748 = ({ const Value t125086 = S37_58742; ({ const Value t125087[] = {Value(2.0), Value(6.0)}; invoke(t125086, NM(140), SITE(84847), t125087, uint32_t(2)); }); });
(void)(t_58746 = (t_58746 - num(s2_58748)));
Value m3_58749 = ({ const Value t125088 = S37_58742; ({ const Value t125089[] = {TX(200), TX(6818), TX(2770), TX(4450), TX(2800), (truthy(({ const Value t125090 = S37_58742; ({ const Value t125091[] = {Value(0.3)}; invoke(t125090, NM(236), SITE(84848), t125091, uint32_t(1)); }); })) ? TX(6819) : TX(200))}; invoke(t125088, NM(946), SITE(84849), t125089, uint32_t(6)); }); });
(void)({ const bool t125092 = equal(m3_58749, TX(2770)); set(d_58745, NM(793), Value(t125092), SITE(84850)); t125092; });
(void)({ const double t125093 = (equal(m3_58749, TX(4450)) ? 1.0 : 0.0); set(d_58745, NM(790), Value(t125093), SITE(84851)); t125093; });
if (equal(m3_58749, TX(6818))) {
(void)({ const Value t125094[] = {S37_58742, d_58745}; call(G.bark_1311, undefined, t125094, uint32_t(2)); });
}
if (equal(m3_58749, TX(2800))) {
(void)({ const Value t125095 = S37_58742; ({ const Value t125096[] = {TX(1201), Value((-24.0)), d_58745}; invoke(t125095, NM(930), SITE(84852), t125096, uint32_t(3)); }); });
}
if (equal(m3_58749, TX(6819))) {
(void)({ const Value t125097 = S37_58742; ({ const Value t125098[] = {TX(6819), Value((-18.0)), d_58745}; invoke(t125097, NM(930), SITE(84853), t125098, uint32_t(3)); }); });
}
if (truthy(({ const Value t125099 = S37_58742; ({ const Value t125100[] = {Value(0.4)}; invoke(t125099, NM(236), SITE(84854), t125100, uint32_t(1)); }); }))) {
(void)({ const double t125101 = (-num(get(d_58745, NM(139), SITE(84855)))); set(d_58745, NM(139), Value(t125101), SITE(84856)); t125101; });
}
(void)(co_await Each{({ const Value t125102 = S37_58742; ({ const Value t125103[] = {s2_58748}; invoke(t125102, NM(881), SITE(84857), t125103, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t125104 = S37_58742; ({ const Value t125105[] = {Value(function(w9038, "", 0, {buy2_58747}, 2)), Value(60.0)}; invoke(t125104, NM(962), SITE(84858), t125105, uint32_t(2)); }); })});
(void)({ const bool t125106 = false; set(d_58745, NM(793), Value(t125106), SITE(84859)); t125106; });
(void)({ const double t125107 = 0.0; set(d_58745, NM(790), Value(t125107), SITE(84860)); t125107; });
(void)({ const double t125108 = 14.0; set(d_58745, NM(783), Value(t125108), SITE(84861)); t125108; });
(void)({ const Value t125109[] = {S37_58742, d_58745, Value((-20.0))}; call(G.bark_1311, undefined, t125109, uint32_t(3)); });
(void)({ const Value t125110 = S37_58742; ({ const Value t125111[] = {TX(6820), Value((-28.0)), d_58745, Value(1.2)}; invoke(t125110, NM(930), SITE(84862), t125111, uint32_t(4)); }); });
(void)({ const double t125112 = 1.0; set(o_58743, NM(161), Value(t125112), SITE(84863)); t125112; });
(void)(co_await Each{({ const Value t125113 = o_58743; ({ const Value t125114[] = {get(S37_58742, NM(7), SITE(84864)), get(S37_58742, NM(133), SITE(84865))}; invoke(t125113, NM(945), SITE(84866), t125114, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125115 = o_58743; ({ const Value t125116[] = {TX(834), Value(2.0)}; invoke(t125115, NM(949), SITE(84867), t125116, uint32_t(2)); }); })});
(void)({ const bool t125118 = ({ const bool t125117 = false; set(d_58745, NM(950), Value(t125117), SITE(84868)); t125117; }); set(d_58745, NM(488), Value(t125118), SITE(84869)); t125118; });
(void)({ const bool t125119 = true; set(d_58745, NM(953), Value(t125119), SITE(84870)); t125119; });
(void)(co_await Each{({ const Value t125120 = o_58743; invoke(t125120, NM(951), SITE(84871), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9037(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9037(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37836
Value w9070(const Call& c) { (void)c;   const Value S37_58836 = c.fn->held_()[0];  Value a2_58841 = c[0]; Value i_58842 = c[1]; 
return ({ const Value t125941 = a2_58841; ({ const Value t125942[] = {Value(({ Value t125943 = get(S37_58836, NM(7), SITE(85440)); (num(t125943) - (num(i_58842) * 0.5)); })), get(S37_58836, NM(133), SITE(85441))}; invoke(t125941, NM(945), SITE(85442), t125942, uint32_t(2)); }); });
}
// go 38908
static Sleeper g9127(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_59001 = c[0]; Value z_59002 = c[1]; Value t126754 = c[2]; if (t126754.undef()) t126754 = Value(object()); Value o_59003 = t126754; 
if (({ Value t126755 = z_59002; equal(t126755, ({ 0.0; undefined; })); })) {
{
(void)(z_59002 = get(self, NM(133), SITE(86023)));
if (truthy(({ const Value t126757 = get(self, NM(447), SITE(86024)); !truthy(t126757) ? t126757 : Value(({ Value t126756 = get(o_59003, NM(447), SITE(86025)); equal(t126756, ({ 0.0; undefined; })); })); }))) {
(void)(o_59003 = ({ Obj* t126758 = object(2); copyInto(t126758, o_59003); t126758->put(NM(447), Value(true)); Value{t126758}; }));
}
}
}
double v_59004 = ({ Value t126762 = ({ const Value t126760 = get(o_59003, NM(927), SITE(86026)); truthy(t126760) ? t126760 : (truthy(get(o_59003, NM(351), SITE(86028))) ? Value(3.6) : ({ const Value t126759 = get(self, NM(975), SITE(86027)); truthy(t126759) ? t126759 : Value(1.25); })); }); (num(t126762) * (truthy(({ const Value t126761 = get(self, NM(158), SITE(86029)); !truthy(t126761) ? t126761 : Value(less(get(self, NM(158), SITE(86030)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_59003, NM(668), SITE(86031)))) {
(void)({ const bool t126763 = true; set(self, NM(668), Value(t126763), SITE(86032)); t126763; });
}
Value mine5_59005 = ({ const Value t126764 = Value(object()); set(self, NM(2794), t126764, SITE(86033)); t126764; });
(void)({ const Value t126765 = listed({x_59001, z_59002}); set(self, NM(552), t126765, SITE(86034)); t126765; });
Value L3_59006 = get(get(self, NM(631), SITE(86035)), NM(896), SITE(86036));
if (((({ Value t126766 = get(self, NM(105), SITE(86037)); equal(t126766, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(447), SITE(86038)))) && !truthy(get(self, NM(963), SITE(86039))))) {
{
if ((({ Value t126767 = get(self, NM(7), SITE(86040)); less(t126767, Value((num(element(get(L3_59006, NM(337), SITE(86041)), 0.0)) - 0.5)), 0); }) || ({ Value t126768 = get(self, NM(7), SITE(86042)); less(t126768, add(element(get(L3_59006, NM(337), SITE(86043)), 1.0), Value(0.5)), 1); }))) {
{ double n3_59009 = 0.0;
for (; truthy(({ const bool t126774 = (n3_59009 < 12.0); !t126774 ? Value(t126774) : ({ const Value t126773 = ({ const Value t126770 = get(get(self, NM(631), SITE(86044)), NM(198), SITE(86045)); ({ const Value t126771[] = {Value(function(w9128, "", 1, {self}, 2))}; invoke(t126770, NM(55), SITE(86046), t126771, uint32_t(1)); }); }); truthy(t126773) ? t126773 : ({ const Value t126772[] = {L3_59006, self, get(self, NM(7), SITE(86047)), get(self, NM(133), SITE(86048)), made(SHAPE(1487), {Value(false)})}; call(G.touch_6451, undefined, t126772, uint32_t(5)); }); }); })); (n3_59009 = (n3_59009 + 1.0))) {
(void)({ const Value t126775 = self; const Value t126777 = get(t126775, NM(7), SITE(86049)); const Value t126778 = add(t126777, Value(((({ Value t126779 = get(self, NM(7), SITE(86050)); less(t126779, element(get(L3_59006, NM(337), SITE(86051)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t126775, NM(7), t126778, SITE(86052)); t126778; });
} }
}
}
}
Value W9_59007 = ({ const Value t126780 = L3_59006; ({ const Value t126781[] = {get(self, NM(7), SITE(86053)), get(self, NM(133), SITE(86054)), x_59001, z_59002, self, get(o_59003, NM(447), SITE(86055))}; invoke(t126780, NM(105), SITE(86056), t126781, uint32_t(6)); }); }); double last4_59008 = (num(lengthOf(W9_59007, SITE(86057))) - 1.0);
{ double n3_59011 = 0.0;
for (; (n3_59011 <= last4_59008); (n3_59011 = (n3_59011 + 1.0))) {
{
const Value t126783 = listOf(element(W9_59007, n3_59011)); Value X_59012 = element(t126783, 0.0); Value Y_59013 = element(t126783, 1.0); Value into2_59014 = element(t126783, 2.0); bool seen2_59015 = false; Value best2_59016 = Value(1000000000.0); Value slow5_59017 = Value(0.0); double free4_59018 = 0.0; double tries_59019 = 0.0;
if (truthy(({ const bool t126785 = ({ bool t126784 = !!truthy(into2_59014); !(t126784 == !!truthy(get(self, NM(447), SITE(86058)))); }); !t126785 ? Value(t126785) : get(get(self, NM(896), SITE(86059)), NM(944), SITE(86060)); }))) {
{
(void)(co_await Each{({ const Value t126786 = self; ({ const Value t126787[] = {Value(!!truthy(into2_59014))}; invoke(t126786, NM(1919), SITE(86061), t126787, uint32_t(1)); }); })});
if (!equal(get(self, NM(2794), SITE(86062)), mine5_59005)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2794), SITE(86063)), mine5_59005)) {
co_return undefined;
}
double dx_59020 = ({ Value t126789 = X_59012; (num(t126789) - num(get(self, NM(7), SITE(86064)))); }); double dz_59021 = ({ Value t126790 = Y_59013; (num(t126790) - num(get(self, NM(133), SITE(86065)))); }); Value d_59022 = ({ const Value t126791[] = {Value(dx_59020), Value(dz_59021)}; call(G.hypot5_1347, undefined, t126791, uint32_t(2)); });
if ((((((((n3_59011 == last4_59008) && !truthy(into2_59014)) && !truthy(get(self, NM(447), SITE(86066)))) && !seen2_59015) && less(d_59022, Value(1.6), 0)) && !truthy(get(o_59003, NM(2899), SITE(86067)))) && !equal(get(self, NM(56), SITE(86068)), TX(674)))) {
{
(void)(seen2_59015 = true);
(void)({ const Value t126792 = ({ Value t126794 = X_59012; f1521(L3_59006, self, t126794, Y_59013, undefined); }); const Value t126793 = listOf(t126792); X_59012 = element(t126793, 0.0); Y_59013 = element(t126793, 1.0); t126792; });
continue;
}
}
if (less(d_59022, Value((((((n3_59011 < last4_59008) && !truthy(into2_59014)) && !truthy(get(self, NM(447), SITE(86069)))) && !truthy(element(element(W9_59007, (n3_59011 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t126795 = !!truthy(into2_59014); set(self, NM(447), Value(t126795), SITE(86070)); t126795; });
break;
}
}
Value dt_59023 = (co_await Rest{undefined}); Value q2_59024 = ({ const Value t126796[] = {d_59022, Value((v_59004 * num(dt_59023)))}; call(G.min8_1344, undefined, t126796, uint32_t(2)); });
if (less(get(self, NM(2754), SITE(86071)), Value(0.0), 1)) {
{
(void)({ const Value t126797 = self; const Value t126799 = get(t126797, NM(2754), SITE(86072)); const double t126800 = (num(t126799) - num(dt_59023)); set(t126797, NM(2754), Value(t126800), SITE(86073)); t126800; });
continue;
}
}
Value ux_59025 = Value((dx_59020 / num(d_59022))); Value uz_59026 = Value((dz_59021 / num(d_59022)));
if ((!truthy(get(self, NM(447), SITE(86074))) && !truthy(into2_59014))) {
{
if (less(d_59022, Value((num(best2_59016) - 0.25)), 0)) {
{
(void)(best2_59016 = d_59022);
(void)(slow5_59017 = Value(0.0));
}
} else {
(void)(slow5_59017 = add(slow5_59017, dt_59023));
}
if (less(slow5_59017, Value(11.0), 1)) {
{
(void)(free4_59018 = 1.6);
(void)(slow5_59017 = Value(0.0));
(tries_59019 = (tries_59019 + 1.0));
}
}
(void)(free4_59018 = ({ double t126801 = free4_59018; (t126801 - (num(dt_59023) * v_59004)); }));
Value to_59027 = (truthy(get(L3_59006, NM(419), SITE(86075))) ? listed({ux_59025, uz_59026}) : ((free4_59018 > 0.0) ? ({ const Value t126804 = ({ const bool t126803 = (tries_59019 < 3.0); !t126803 ? Value(t126803) : ({ const Value t126802[] = {L3_59006, self, X_59012, Y_59013, made(SHAPE(67), {Value(v_59004)}), made(SHAPE(1488), {Value(true)})}; call(G.ahead_6453, undefined, t126802, uint32_t(6)); }); }); truthy(t126804) ? t126804 : listed({ux_59025, uz_59026}); }) : ({ const Value t126805[] = {L3_59006, self, X_59012, Y_59013, made(SHAPE(67), {Value(v_59004)}), made(SHAPE(1489), {Value((less(slow5_59017, Value(9.0), 1) ? 0.3 : (less(slow5_59017, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_6453, undefined, t126805, uint32_t(6)); })));
if (!truthy(to_59027)) {
{
(void)({ const Value t126806 = self; invoke(t126806, NM(541), SITE(86076), nullptr, uint32_t(0)); });
(void)({ const Value t126807 = null; set(self, NM(1011), t126807, SITE(86077)); t126807; });
continue;
}
}
(void)({ const Value t126808 = to_59027; const Value t126809 = listOf(t126808); ux_59025 = element(t126809, 0.0); uz_59026 = element(t126809, 1.0); t126808; });
Value nx_59028 = ({ Value t126811 = get(self, NM(7), SITE(86078)); add(t126811, Value(({ Value t126810 = ux_59025; (num(t126810) * num(add(q2_59024, Value(0.15)))); }))); }); Value nz_59029 = ({ Value t126813 = get(self, NM(133), SITE(86079)); add(t126813, Value(({ Value t126812 = uz_59026; (num(t126812) * num(add(q2_59024, Value(0.15)))); }))); }); Value g_59030 = ({ const Value t126823 = ({ const Value t126814 = L3_59006; ({ const Value t126815[] = {nx_59028, nz_59029, get(self, NM(7), SITE(86080)), get(self, NM(133), SITE(86081))}; invoke(t126814, NM(968), SITE(86082), t126815, uint32_t(4)); }); }); truthy(t126823) ? t126823 : ({ const bool t126822 = (!truthy(({ const Value t126816 = L3_59006; ({ const Value t126817[] = {x_59001, z_59002}; invoke(t126816, NM(1009), SITE(86083), t126817, uint32_t(2)); }); })) && !truthy(({ const Value t126818 = L3_59006; ({ const Value t126819[] = {get(self, NM(7), SITE(86084)), get(self, NM(133), SITE(86085))}; invoke(t126818, NM(1009), SITE(86086), t126819, uint32_t(2)); }); }))); !t126822 ? Value(t126822) : ({ const Value t126820 = L3_59006; ({ const Value t126821[] = {nx_59028, nz_59029}; invoke(t126820, NM(1009), SITE(86087), t126821, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t126829 = g_59030; !truthy(t126829) ? t126829 : Value(({ Value t126828 = ({ const Value t126825 = add(({ const Value t126824 = get(self, NM(1470), SITE(86088)); truthy(t126824) ? t126824 : Value(0.0); }), dt_59023); set(self, NM(1470), t126825, SITE(86089)); t126825; }); less(t126828, Value((truthy(({ const Value t126827 = get(g_59030, NM(58), SITE(86090)); !truthy(t126827) ? t126827 : ({ const Value t126826 = get(g_59030, NM(955), SITE(86091)); truthy(t126826) ? t126826 : Value(less(get(g_59030, NM(147), SITE(86092)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t126830 = self; invoke(t126830, NM(541), SITE(86093), nullptr, uint32_t(0)); });
(void)(slow5_59017 = Value(0.0));
if (truthy(({ const bool t126835 = less(get(g_59030, NM(182), SITE(86094)), Value(0.1), 1); t126835 ? Value(t126835) : ({ const Value t126834 = ({ const Value t126832 = get(g_59030, NM(58), SITE(86095)); !truthy(t126832) ? t126832 : ({ const Value t126831 = get(g_59030, NM(955), SITE(86096)); truthy(t126831) ? t126831 : Value(less(get(g_59030, NM(147), SITE(86097)), Value(0.0), 0)); }); }); !truthy(t126834) ? t126834 : Value(less(({ const Value t126833 = get(self, NM(1660), SITE(86098)); truthy(t126833) ? t126833 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t126837 = add(({ const Value t126836 = get(self, NM(1660), SITE(86099)); truthy(t126836) ? t126836 : Value(0.0); }), Value(1.0)); set(self, NM(1660), t126837, SITE(86100)); t126837; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t126838 = self; ({ const Value t126839[] = {x_59001, z_59002, o_59003}; invoke(t126838, NM(945), SITE(86101), t126839, uint32_t(3)); }); })});
(void)({ const double t126840 = 0.0; set(self, NM(1660), Value(t126840), SITE(86102)); t126840; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t126844 = ({ const Value t126841[] = {Value(0.0), Value(({ Value t126843 = ({ const Value t126842 = get(self, NM(1470), SITE(86103)); truthy(t126842) ? t126842 : Value(0.0); }); (num(t126843) - (num(dt_59023) * 0.5)); }))}; call(G.max8_1345, undefined, t126841, uint32_t(2)); }); set(self, NM(1470), t126844, SITE(86104)); t126844; });
(void)({ const Value t126845 = self; const Value t126847 = get(t126845, NM(7), SITE(86105)); const Value t126848 = add(t126847, Value((num(ux_59025) * num(q2_59024)))); set(t126845, NM(7), t126848, SITE(86106)); t126848; });
(void)({ const Value t126849 = self; const Value t126851 = get(t126849, NM(133), SITE(86107)); const Value t126852 = add(t126851, Value((num(uz_59026) * num(q2_59024)))); set(t126849, NM(133), t126852, SITE(86108)); t126852; });
if ((less(({ const Value t126853[] = {ux_59025}; call(G.abs7_1346, undefined, t126853, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t126854[] = {Value(dx_59020)}; call(G.abs7_1346, undefined, t126854, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t126855 = (less(ux_59025, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(139), Value(t126855), SITE(86109)); t126855; });
}
(void)({ const Value t126856 = listed({Value((num(ux_59025) * v_59004)), Value((num(uz_59026) * v_59004))}); set(self, NM(1011), t126856, SITE(86110)); t126856; });
(void)({ const Value t126857 = self; ({ const Value t126858[] = {q2_59024, Value(v_59004)}; invoke(t126857, NM(1775), SITE(86111), t126858, uint32_t(2)); }); });
if (truthy(({ Value t126860; t126860 = ({ const Value t126861 = o_59003; const Value t126862 = get(t126861, NM(971), SITE(86112)); if (t126862.none()) goto L126859; call(t126862, t126861, nullptr, uint32_t(0)); }); L126859: t126860; }))) {
{
(void)({ const Value t126863 = self; invoke(t126863, NM(541), SITE(86113), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t126864 = self; invoke(t126864, NM(541), SITE(86114), nullptr, uint32_t(0)); });
(void)({ const bool t126865 = false; set(self, NM(668), Value(t126865), SITE(86115)); t126865; });
co_return undefined;
}
Value w9127(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9127(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 39104
Value w9140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59070 = c[0]; Value t126994 = c[1]; if (t126994.undef()) t126994 = Value((-14.0)); Value dB_59071 = t126994; 
(void)({ const Value t126995 = get(self, NM(631), SITE(86253)); ({ const Value t126996[] = {k_59070, dB_59071, self}; invoke(t126995, NM(930), SITE(86254), t126996, uint32_t(3)); }); });
return self;
}
// follow 39432
Value w9190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59201 = c[0]; Value dt_59202 = c[1]; 
Value o_59203 = get(a2_59201, NM(984), SITE(86634)); Value L3_59204 = get(self, NM(896), SITE(86635));
if (truthy(get(o_59203, NM(955), SITE(86636)))) {
{
(void)({ const bool t127471 = true; set(a2_59201, NM(955), Value(t127471), SITE(86637)); t127471; });
return undefined;
}
}
(void)({ const Value t127472 = get(o_59203, NM(979), SITE(86638)); set(a2_59201, NM(979), t127472, SITE(86639)); t127472; });
(void)({ const Value t127473 = get(o_59203, NM(447), SITE(86640)); set(a2_59201, NM(447), t127473, SITE(86641)); t127473; });
if (truthy(get(o_59203, NM(979), SITE(86642)))) {
{
(void)({ const Value t127474 = get(o_59203, NM(7), SITE(86643)); set(a2_59201, NM(7), t127474, SITE(86644)); t127474; });
(void)({ const Value t127475 = get(o_59203, NM(133), SITE(86645)); set(a2_59201, NM(133), t127475, SITE(86646)); t127475; });
return undefined;
}
}
if (truthy(get(a2_59201, NM(950), SITE(86647)))) {
return undefined;
}
if (less(get(a2_59201, NM(2754), SITE(86648)), Value(0.0), 1)) {
{
(void)({ const Value t127476 = a2_59201; const Value t127478 = get(t127476, NM(2754), SITE(86649)); const double t127479 = (num(t127478) - num(dt_59202)); set(t127476, NM(2754), Value(t127479), SITE(86650)); t127479; });
return undefined;
}
}
const Value t127481 = listOf(({ const Value t127480 = f1507(a2_59201); truthy(t127480) ? t127480 : listed({Value(0.3), Value(0.1)}); })); Value w_59205 = element(t127481, 0.0); Value h4_59206 = element(t127481, 1.0); double far7_59207 = ({ double t127486 = Jsign(num(({ const Value t127482 = get(a2_59201, NM(965), SITE(86651)); truthy(t127482) ? t127482 : Value(1.0); }))); (t127486 * num(({ const Value t127483[] = {({ const Value t127484[] = {({ const Value t127485 = get(a2_59201, NM(965), SITE(86652)); truthy(t127485) ? t127485 : Value(1.0); })}; call(G.abs7_1346, undefined, t127484, uint32_t(1)); }), add(w_59205, Value(0.32))}; call(G.max8_1345, undefined, t127483, uint32_t(2)); }))); });
Value X_59208 = ({ Value t127487 = get(o_59203, NM(7), SITE(86653)); add(t127487, Value((num((truthy(get(a2_59201, NM(985), SITE(86656))) ? Value((-num(get(o_59203, NM(139), SITE(86654))))) : get(o_59203, NM(139), SITE(86655)))) * far7_59207))); }); Value Z6_59209 = ({ const Value t127488[] = {({ const Value t127489[] = {Value(9.9), get(o_59203, NM(133), SITE(86657))}; call(G.min8_1344, undefined, t127489, uint32_t(2)); }), Value(((num(get(o_59203, NM(133), SITE(86658))) - 0.24) - num(h4_59206)))}; call(G.max8_1345, undefined, t127488, uint32_t(2)); });

if (truthy(({ const bool t127491 = (!truthy(get(L3_59204, NM(419), SITE(86659))) && !truthy(get(o_59203, NM(447), SITE(86660)))); !t127491 ? Value(t127491) : ({ Value t127490 = X_59208; f9191(t127490, Z6_59209, L3_59204, a2_59201, w_59205, h4_59206); }); }))) {
{
for (Walk t127492(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t127494 = X_59208; (num(t127494) - num(get(o_59203, NM(7), SITE(86661)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t127495 = X_59208; (num(t127495) - num(get(o_59203, NM(7), SITE(86662)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t127492.next();) { const Value t127493 = listOf(t127492.now()); Value u_59217 = element(t127493, 0.0); Value v_59218 = element(t127493, 1.0);
if ((less(add(Z6_59209, v_59218), Value(9.7), 1) && !truthy(({ Value t127496 = add(X_59208, u_59217); f9191(t127496, add(Z6_59209, v_59218), L3_59204, a2_59201, w_59205, h4_59206); })))) {
{
(void)(X_59208 = add(X_59208, u_59217));
(void)(Z6_59209 = add(Z6_59209, v_59218));
break;
}
}
}
}
}
double d_59211 = ({ Value t127497 = X_59208; (num(t127497) - num(get(a2_59201, NM(7), SITE(86663)))); }); double dz_59212 = ({ Value t127498 = Z6_59209; (num(t127498) - num(get(a2_59201, NM(133), SITE(86664)))); }); Value D10_59213 = ({ const Value t127499[] = {Value(d_59211), Value(dz_59212)}; call(G.hypot5_1347, undefined, t127499, uint32_t(2)); });
Value D02_59214 = D10_59213;
if (((less(D10_59213, Value(1.3), 1) && !truthy(get(o_59203, NM(447), SITE(86665)))) && !truthy(get(L3_59204, NM(419), SITE(86666))))) {
{
Value W9_59219 = ({ const Value t127500 = L3_59204; ({ const Value t127501[] = {get(a2_59201, NM(7), SITE(86667)), get(a2_59201, NM(133), SITE(86668)), X_59208, Z6_59209, a2_59201}; invoke(t127500, NM(105), SITE(86669), t127501, uint32_t(5)); }); }); Value q2_59220 = ({ const Value t127506 = ({ const bool t127505 = less(({ const Value t127502[] = {Value(({ Value t127503 = element(element(W9_59219, 0.0), 0.0); (num(t127503) - num(get(a2_59201, NM(7), SITE(86670)))); })), Value(({ Value t127504 = element(element(W9_59219, 0.0), 1.0); (num(t127504) - num(get(a2_59201, NM(133), SITE(86671)))); }))}; call(G.hypot5_1347, undefined, t127502, uint32_t(2)); }), Value(0.15), 0); !t127505 ? Value(t127505) : element(W9_59219, 1.0); }); truthy(t127506) ? t127506 : element(W9_59219, 0.0); });
(void)(d_59211 = ({ Value t127507 = element(q2_59220, 0.0); (num(t127507) - num(get(a2_59201, NM(7), SITE(86672)))); }));
(void)(dz_59212 = ({ Value t127508 = element(q2_59220, 1.0); (num(t127508) - num(get(a2_59201, NM(133), SITE(86673)))); }));
(void)(D10_59213 = ({ const Value t127510 = ({ const Value t127509[] = {Value(d_59211), Value(dz_59212)}; call(G.hypot5_1347, undefined, t127509, uint32_t(2)); }); truthy(t127510) ? t127510 : Value(0.01); }));
}
}
if ((less(D10_59213, Value(0.12), 1) || (({ Value t127511 = get(o_59203, NM(136), SITE(86674)); !equal(t127511, ({ 0.0; undefined; })); }) && less(D10_59213, Value(0.02), 1)))) {
{
Value v_59221 = ({ const Value t127512[] = {Value((num(D02_59214) * 2.2)), Value(0.5), Value((truthy(get(o_59203, NM(351), SITE(86675))) ? 4.4 : 2.0))}; call(G.clamp6_1350, undefined, t127512, uint32_t(3)); }); Value q2_59222 = ({ const Value t127513[] = {D10_59213, Value((num(v_59221) * num(dt_59202)))}; call(G.min8_1344, undefined, t127513, uint32_t(2)); }); Value to_59223 = (truthy(({ const Value t127523 = ({ const Value t127522 = get(L3_59204, NM(419), SITE(86680)); truthy(t127522) ? t127522 : get(o_59203, NM(447), SITE(86681)); }); truthy(t127523) ? t127523 : Value(less(D02_59214, Value(9.0), 1)); })) ? listed({Value(({ double t127514 = d_59211; (t127514 / num(D10_59213)); })), Value(({ double t127515 = dz_59212; (t127515 / num(D10_59213)); }))}) : ({ const Value t127521 = ({ const Value t127516[] = {L3_59204, a2_59201, ({ Value t127517 = get(a2_59201, NM(7), SITE(86676)); add(t127517, Value(d_59211)); }), ({ Value t127518 = get(a2_59201, NM(133), SITE(86677)); add(t127518, Value(dz_59212)); }), made(SHAPE(67), {v_59221}), made(SHAPE(1489), {Value((less(get(a2_59201, NM(399), SITE(86678)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_6453, undefined, t127516, uint32_t(6)); }); truthy(t127521) ? t127521 : ((less(D02_59214, Value(2.6), 1) && less(get(a2_59201, NM(399), SITE(86679)), Value(9.0), 1)) ? listed({Value(({ double t127519 = d_59211; (t127519 / num(D10_59213)); })), Value(({ double t127520 = dz_59212; (t127520 / num(D10_59213)); }))}) : null); }));
(void)({ const Value t127528 = (truthy(to_59223) ? ({ const Value t127524[] = {Value(0.0), Value(({ Value t127526 = ({ const Value t127525 = get(a2_59201, NM(399), SITE(86682)); truthy(t127525) ? t127525 : Value(0.0); }); (num(t127526) - (num(dt_59202) * 0.5)); }))}; call(G.max8_1345, undefined, t127524, uint32_t(2)); }) : add(({ const Value t127527 = get(a2_59201, NM(399), SITE(86683)); truthy(t127527) ? t127527 : Value(0.0); }), dt_59202)); set(a2_59201, NM(399), t127528, SITE(86684)); t127528; });
Value x12_59224 = (truthy(to_59223) ? ({ Value t127530 = get(a2_59201, NM(7), SITE(86685)); add(t127530, Value(({ Value t127529 = element(to_59223, 0.0); (num(t127529) * num(add(q2_59222, Value(0.1)))); }))); }) : Value(0.0)); Value z1_59225 = (truthy(to_59223) ? ({ Value t127532 = get(a2_59201, NM(133), SITE(86686)); add(t127532, Value(({ Value t127531 = element(to_59223, 1.0); (num(t127531) * num(add(q2_59222, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t127548 = ({ const bool t127540 = !truthy(to_59223); t127540 ? Value(t127540) : ({ const Value t127539 = ({ const Value t127536 = ({ const Value t127533 = get(L3_59204, NM(553), SITE(86687)); !truthy(t127533) ? t127533 : Value(!truthy(get(a2_59201, NM(447), SITE(86688)))); }); !truthy(t127536) ? t127536 : ({ const Value t127534 = L3_59204; ({ const Value t127535[] = {x12_59224, z1_59225}; invoke(t127534, NM(2912), SITE(86689), t127535, uint32_t(2)); }); }); }); !truthy(t127539) ? t127539 : Value(!truthy(({ const Value t127537 = L3_59204; ({ const Value t127538[] = {get(a2_59201, NM(7), SITE(86690)), get(a2_59201, NM(133), SITE(86691))}; invoke(t127537, NM(2912), SITE(86692), t127538, uint32_t(2)); }); }))); }); }); truthy(t127548) ? t127548 : ({ const bool t127547 = (!truthy(get(a2_59201, NM(447), SITE(86693))) && less(D02_59214, Value(5.0), 0)); !t127547 ? Value(t127547) : ({ const Value t127541 = L3_59204; ({ const Value t127542[] = {({ Value t127544 = get(a2_59201, NM(7), SITE(86694)); add(t127544, Value(({ Value t127543 = element(to_59223, 0.0); (num(t127543) * num(add(q2_59222, Value(0.1)))); }))); }), ({ Value t127546 = get(a2_59201, NM(133), SITE(86695)); add(t127546, Value(({ Value t127545 = element(to_59223, 1.0); (num(t127545) * num(add(q2_59222, Value(0.1)))); }))); }), get(a2_59201, NM(7), SITE(86696)), get(a2_59201, NM(133), SITE(86697))}; invoke(t127541, NM(968), SITE(86698), t127542, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t127549 = a2_59201; invoke(t127549, NM(541), SITE(86699), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t127550 = a2_59201; const Value t127552 = get(t127550, NM(7), SITE(86700)); const Value t127553 = add(t127552, Value((num(element(to_59223, 0.0)) * num(q2_59222)))); set(t127550, NM(7), t127553, SITE(86701)); t127553; });
(void)({ const Value t127554 = a2_59201; const Value t127556 = get(t127554, NM(133), SITE(86702)); const Value t127557 = add(t127556, Value((num(element(to_59223, 1.0)) * num(q2_59222)))); set(t127554, NM(133), t127557, SITE(86703)); t127557; });
if ((less(({ const Value t127558[] = {Value(d_59211)}; call(G.abs7_1346, undefined, t127558, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t127559[] = {element(to_59223, 0.0)}; call(G.abs7_1346, undefined, t127559, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t127560 = (less(element(to_59223, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_59201, NM(139), Value(t127560), SITE(86704)); t127560; });
}
(void)({ const Value t127561 = listed({Value((num(element(to_59223, 0.0)) * num(v_59221))), Value((num(element(to_59223, 1.0)) * num(v_59221)))}); set(a2_59201, NM(1011), t127561, SITE(86705)); t127561; });
(void)({ const Value t127562 = a2_59201; ({ const Value t127563[] = {q2_59222, v_59221}; invoke(t127562, NM(1775), SITE(86706), t127563, uint32_t(2)); }); });
(void)({ const double t127564 = 0.0; set(a2_59201, NM(790), Value(t127564), SITE(86707)); t127564; });
}
} else {
{
(void)({ const Value t127565 = a2_59201; invoke(t127565, NM(541), SITE(86708), nullptr, uint32_t(0)); });
if (({ Value t127566 = get(o_59203, NM(136), SITE(86709)); !equal(t127566, ({ 0.0; undefined; })); })) {
(void)({ const Value t127567 = get(o_59203, NM(139), SITE(86710)); set(a2_59201, NM(139), t127567, SITE(86711)); t127567; });
}
}
}
return undefined;
}
// function 39864
Value w9261(const Call& c) { Globals& G = *now_; (void)c;   const Value x_59452 = c.fn->held_()[0]; const Value P15_59454 = c.fn->held_()[1]; const Value z_59453 = c.fn->held_()[2];  Value g_59455 = c[0]; 
return ({ const bool t128220 = less(get(g_59455, NM(147), SITE(87409)), Value(0.0), 3); !t128220 ? Value(t128220) : ({ const Value t128218[] = {g_59455, add(x_59452, P15_59454), z_59453, Value(((num(({ const Value t128219[] = {g_59455}; call(G.width_1173, undefined, t128219, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1362, undefined, t128218, uint32_t(5)); }); });
}
// oval 40056
Value w9298(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_59544 = c.fn->held_()[0]; const Value X_59546 = c.fn->held_()[1]; const Value Y_59547 = c.fn->held_()[2]; const Value m3_59542 = c.fn->held_()[3]; const Value x_59540 = c.fn->held_()[4]; const Value d_59545 = c.fn->held_()[5]; const Value y_59541 = c.fn->held_()[6];  Value u_59573 = c[0]; Value v_59574 = c[1]; Value w_59575 = c[2]; Value h4_59576 = c[3]; Value col_59577 = c[4]; 
(void)({ const Value t128498 = c2_59544; invoke(t128498, NM(174), SITE(87608), nullptr, uint32_t(0)); });
(void)({ const Value t128499 = c2_59544; ({ const Value t128500[] = {f9290(u_59573, x_59540, m3_59542, d_59545), Value(f9291(v_59574, y_59541, m3_59542)), Value((num(w_59575) * num(m3_59542))), Value((num(h4_59576) * num(m3_59542))), Value(0.0), Value(0.0), Value(G.TAU19_1349)}; invoke(t128499, NM(175), SITE(87609), t128500, uint32_t(7)); }); });
(void)({ const Value t128501 = col_59577; set(c2_59544, NM(25), t128501, SITE(87610)); t128501; });
(void)({ const Value t128502 = c2_59544; invoke(t128502, NM(176), SITE(87611), nullptr, uint32_t(0)); });
return undefined;
}
// grill 40447
Value w9361(const Call& c) { Globals& G = *now_; (void)c;     Value K_60087 = c[0]; Value a2_60088 = c[1]; Value x_60089 = c[2]; Value y_60090 = c[3]; Value m3_60091 = c[4]; Value t_60092 = c[5]; Value line8_60093 = c[6]; 
Value P15_60094 = ({ const Value t129194[] = {K_60087, a2_60088, x_60089, y_60090, m3_60091, line8_60093}; call(G.pen2_1368, undefined, t129194, uint32_t(6)); });
(void)({ const Value t129195 = P15_60094; ({ const Value t129196[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t129197[] = {TX(2176)}; call(t_60092, undefined, t129197, uint32_t(1)); })}; invoke(t129195, NM(48), SITE(87950), t129196, uint32_t(2)); }); });
(void)({ const Value t129198 = P15_60094; ({ const Value t129199[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t129200[] = {TX(2176)}; call(t_60092, undefined, t129200, uint32_t(1)); })}; invoke(t129198, NM(48), SITE(87951), t129199, uint32_t(2)); }); });
(void)({ const Value t129201 = P15_60094; ({ const Value t129202[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t129203[] = {TX(6831)}; call(t_60092, undefined, t129203, uint32_t(1)); })}; invoke(t129201, NM(293), SITE(87952), t129202, uint32_t(2)); }); });
{ double i_60095 = 0.0;
for (; (i_60095 < 4.0); (i_60095 = (i_60095 + 1.0))) {
(void)({ const Value t129205 = P15_60094; ({ const Value t129206[] = {Value(((-0.26) + (i_60095 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t129207[] = {TX(6906)}; call(t_60092, undefined, t129207, uint32_t(1)); }), Value(false)}; invoke(t129205, NM(107), SITE(87953), t129206, uint32_t(6)); }); });
} }
(void)({ const Value t129208 = G.THINGS_1371; ({ const Value t129209[] = {K_60087, made(SHAPE(1526), {Value(0.9), Value(0.25), Value(1.0)}), x_60089, y_60090, m3_60091, t_60092}; invoke(t129208, NM(275), SITE(87954), t129209, uint32_t(6)); }); });
return undefined;
}
// function 40529
Value w9367(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_60110 = c.fn->held_()[0];  const Value t129369 = listOf(c[0]); Value k2_60126 = element(t129369, 0.0); 
Value K2_60127 = element(G.KIND7_1372, k2_60126);
return Value((((!truthy(({ const Value t129370 = get(self, NM(1297), SITE(88122)); ({ const Value t129371[] = {k2_60126}; invoke(t129370, NM(292), SITE(88123), t129371, uint32_t(1)); }); })) && (truthy(get(K2_60127, NM(1017), SITE(88128))) ? (({ Value t129372 = get(st4_60110, NM(218), SITE(88124)); less(t129372, Value((equal(k2_60126, TX(6908)) ? 1.1 : 0.35)), 0); }) && less(get(st4_60110, NM(128), SITE(88125)), Value(0.1), 0)) : (less(get(st4_60110, NM(218), SITE(88126)), Value(0.5), 0) && less(get(st4_60110, NM(128), SITE(88127)), Value(0.3), 0)))) && ((!equal(k2_60126, TX(1875)) || less(get(st4_60110, NM(295), SITE(88129)), Value(0.25), 1)) || (less(get(st4_60110, NM(1383), SITE(88130)), Value(0.3), 0) && less(get(st4_60110, NM(1383), SITE(88131)), Value(0.05), 1)))) && ((!equal(k2_60126, TX(6550)) && !equal(k2_60126, TX(6909))) || less(get(st4_60110, NM(1383), SITE(88132)), Value(0.55), 1))));
}
// glider 40611
Value w9373(const Call& c) { (void)c;     Value c2_60138 = c[0]; Value x_60139 = c[1]; Value y_60140 = c[2]; Value m3_60141 = c[3]; Value d_60142 = c[4]; Value o_60143 = c[5]; 
double k_60144 = Jmax(num(m3_60141), 0.55);
(void)({ const Value t129395 = ({ const Value t129393 = o_60143; ({ const Value t129394[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t129393, NM(188), SITE(88157), t129394, uint32_t(1)); }); }); set(c2_60138, NM(25), t129395, SITE(88158)); t129395; });
(void)({ const Value t129396 = get(o_60143, NM(254), SITE(88159)); set(c2_60138, NM(173), t129396, SITE(88160)); t129396; });
(void)({ const double t129397 = 0.7; set(c2_60138, NM(177), Value(t129397), SITE(88161)); t129397; });
(void)({ const Value t129398 = c2_60138; invoke(t129398, NM(31), SITE(88162), nullptr, uint32_t(0)); });
(void)({ const Value t129399 = c2_60138; ({ const Value t129400[] = {x_60139, y_60140}; invoke(t129399, NM(195), SITE(88163), t129400, uint32_t(2)); }); });
(void)({ const Value t129401 = c2_60138; ({ const Value t129402[] = {Value((num(d_60142) * k_60144)), Value(k_60144)}; invoke(t129401, NM(170), SITE(88164), t129402, uint32_t(2)); }); });
(void)({ const Value t129403 = c2_60138; invoke(t129403, NM(174), SITE(88165), nullptr, uint32_t(0)); });
(void)({ const Value t129404 = c2_60138; ({ const Value t129405[] = {Value(3.2), Value(0.0)}; invoke(t129404, NM(181), SITE(88166), t129405, uint32_t(2)); }); });
(void)({ const Value t129406 = c2_60138; ({ const Value t129407[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t129406, NM(227), SITE(88167), t129407, uint32_t(4)); }); });
(void)({ const Value t129408 = c2_60138; ({ const Value t129409[] = {Value((-3.6)), Value((-0.1))}; invoke(t129408, NM(180), SITE(88168), t129409, uint32_t(2)); }); });
(void)({ const Value t129410 = c2_60138; ({ const Value t129411[] = {Value((-4.0)), Value((-1.3))}; invoke(t129410, NM(180), SITE(88169), t129411, uint32_t(2)); }); });
(void)({ const Value t129412 = c2_60138; ({ const Value t129413[] = {Value((-3.3)), Value((-1.3))}; invoke(t129412, NM(180), SITE(88170), t129413, uint32_t(2)); }); });
(void)({ const Value t129414 = c2_60138; ({ const Value t129415[] = {Value((-2.9)), Value(0.1)}; invoke(t129414, NM(180), SITE(88171), t129415, uint32_t(2)); }); });
(void)({ const Value t129416 = c2_60138; ({ const Value t129417[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t129416, NM(227), SITE(88172), t129417, uint32_t(4)); }); });
(void)({ const Value t129418 = c2_60138; invoke(t129418, NM(176), SITE(88173), nullptr, uint32_t(0)); });
(void)({ const Value t129419 = c2_60138; invoke(t129419, NM(174), SITE(88174), nullptr, uint32_t(0)); });
double w_60145 = (2.0 + (7.0 * num(({ const Value t129420 = get(o_60143, NM(380), SITE(88175)); truthy(t129420) ? t129420 : Value(0.15); }))));
(void)({ const Value t129421 = c2_60138; ({ const Value t129422[] = {Value(0.9), Value((-0.3))}; invoke(t129421, NM(181), SITE(88176), t129422, uint32_t(2)); }); });
(void)({ const Value t129423 = c2_60138; ({ const Value t129424[] = {Value((0.6 - (w_60145 * 0.15))), Value(((-0.3) - (w_60145 * 0.35)))}; invoke(t129423, NM(180), SITE(88177), t129424, uint32_t(2)); }); });
(void)({ const Value t129425 = c2_60138; ({ const Value t129426[] = {Value(0.0), Value((-0.2))}; invoke(t129425, NM(180), SITE(88178), t129426, uint32_t(2)); }); });
(void)({ const Value t129427 = c2_60138; ({ const Value t129428[] = {Value((0.2 + (w_60145 * 0.1))), Value((w_60145 * 0.28))}; invoke(t129427, NM(180), SITE(88179), t129428, uint32_t(2)); }); });
(void)({ const Value t129429 = c2_60138; invoke(t129429, NM(179), SITE(88180), nullptr, uint32_t(0)); });
(void)({ const Value t129430 = c2_60138; invoke(t129430, NM(176), SITE(88181), nullptr, uint32_t(0)); });
(void)({ const Value t129431 = c2_60138; invoke(t129431, NM(38), SITE(88182), nullptr, uint32_t(0)); });
return undefined;
}
// kindsOf 42070
Value w9419(const Call& c) { Globals& G = *now_; (void)c;     Value i_60396 = c[0]; 
return ({ const Value t130188 = G.kinds3_1407; const Value t130189 = i_60396; Value t130187 = element(t130188, t130189); if (t130187.none()) { t130187 = ({ const Value t130190 = global(NM(50), SITE(88819)); ({ const Value t130191[] = {({ const Value t130197 = ({ const Value t130195 = ({ const Value t130193 = ({ const Value t130192 = element(G.KIND9_1406, i_60396); truthy(t130192) ? t130192 : TX(2); }); ({ const Value t130194[] = {regex(TX(1442), "")}; invoke(t130193, NM(20), SITE(88820), t130194, uint32_t(1)); }); }); ({ const Value t130196[] = {global(NM(519), SITE(88821))}; invoke(t130195, NM(52), SITE(88822), t130196, uint32_t(1)); }); }); ({ const Value t130198[] = {Value(function(w9420, "", 1, {i_60396}, 2))}; invoke(t130197, NM(16), SITE(88823), t130198, uint32_t(1)); }); })}; invoke(t130190, NM(1111), SITE(88824), t130191, uint32_t(1)); }); }); put(t130188, t130189, t130187); } t130187; });
}
// function 46762
Value w9518(const Call& c) { (void)c;   const Value c2_60803 = c.fn->held_()[0];  Value n3_60804 = c[0]; 
return ({ const Value t130956[] = {({ const Value t130957 = c2_60803; ({ const Value t130958[] = {n3_60804, add(n3_60804, Value(2.0))}; invoke(t130957, NM(226), SITE(89221), t130958, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(89220)), undefined, t130956, uint32_t(2)); });
}
// function 46780
Value w9527(const Call& c) { (void)c;     Value a2_60823 = c[0]; Value b2_60824 = c[1]; 
return add(a2_60823, element(b2_60824, 1.0));
}
// function 48507
Value w9695(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61038 = num(c.fn->held_()[0]); const Value far7_61048 = c.fn->held_()[1]; const Value near13_61047 = c.fn->held_()[2]; const Value j_61034 = c.fn->held_()[3]; const Value on13_61061 = c.fn->held_()[4]; const Value area5_61044 = c.fn->held_()[5]; const Value w_61036 = c.fn->held_()[6]; const Value free4_61046 = c.fn->held_()[7]; const Value N8_61039 = c.fn->held_()[8]; const Value out10_61035 = c.fn->held_()[9];  Value h4_61170 = c[0]; 
double X_61171 = (S03_61038 + ({ Value t131682 = ({ const Value t131681[] = {Value(0.0)}; call(h4_61170, undefined, t131681, uint32_t(1)); }); (num(t131682) * G.CELL7_1524); })); double o_61172 = ({ double t131685 = (less(({ const Value t131683[] = {Value(1.0)}; call(h4_61170, undefined, t131683, uint32_t(1)); }), Value(0.5), 0) ? (f9680(Value(X_61171), w_61036) - 1.0) : (f9679(Value(X_61171), w_61036) + 1.0)); (t131685 + ((num(({ const Value t131684[] = {Value(2.0)}; call(h4_61170, undefined, t131684, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_61173 = (0.34 + (0.34 * num(({ const Value t131686[] = {Value(3.0)}; call(h4_61170, undefined, t131686, uint32_t(1)); })))); Value id_61174 = ({ double t131689 = (num(j_61034) * 7.0); add(Value(t131689), ({ const Value t131687[] = {Value((num(({ const Value t131688[] = {Value(4.0)}; call(h4_61170, undefined, t131688, uint32_t(1)); })) * 900.0))}; call(G.floor4_1528, undefined, t131687, uint32_t(1)); })); });
if (((less(({ const Value t131690[] = {Value(o_61172)}; call(G.abs8_1532, undefined, t131690, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t131691[] = {Value(5.0)}; call(h4_61170, undefined, t131691, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f9688(Value((X_61171 - 3.0)), Value((X_61171 + 3.0)), free4_61046, N8_61039)))) {
return undefined;
}
(void)({ Value t131694 = ({ const Value t131692 = self; ({ const Value t131693[] = {Value(X_61171), Value(o_61172), Value((r_61173 * 1.28)), Value(1.2), id_61174}; invoke(t131692, NM(1845), SITE(89596), t131693, uint32_t(5)); }); }); Value t131695 = listed({Value(1.22), Value(1.06), Value(0.88)}); f9676(t131694, t131695, made(SHAPE(223), {Value(1.0)}), out10_61035); });
(void)({ Value t131698 = ({ const Value t131696 = self; ({ const Value t131697[] = {Value(X_61171), Value(o_61172), Value(r_61173), Value(1.2), id_61174}; invoke(t131696, NM(1845), SITE(89597), t131697, uint32_t(5)); }); }); Value t131699 = listed({Value(0.68), Value(0.6), Value(0.52)}); f9676(t131698, t131699, made(SHAPE(1566), {Value(1.0), Value(0.8)}), out10_61035); });
return undefined;
}
// function 50050
Value w9824(const Call& c) { (void)c;     Value __62076 = c[0]; Value i_62077 = c[1]; 
return Value((Jmod(num(i_62077), 32.0) == 0.0));
}
// function 53775
Value w10100(const Call& c) { Globals& G = *now_; (void)c;     Value p2_63995 = c[0]; 
{ double n3_63996 = 0.0;
for (; (n3_63996 < 4.0); (n3_63996 = (n3_63996 + 1.0))) {
(void)({ const Value t138055 = p2_63995; ({ const Value t138056[] = {Value(0.0), Value(0.0), Value(function(w10101, "", 1, {}, 2)), Value((({ double t138057 = n3_63996; (t138057 * G.TAU29_1676); }) / 4.0))}; invoke(t138055, NM(447), SITE(94066), t138056, uint32_t(4)); }); });
} }
return undefined;
}
// function 54301
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value p3_64239 = c[0]; 
for (Walk t138644(listed({Value((-0.8)), Value(0.8)})); t138644.next();) { Value a2_64240 = t138644.now();
(void)({ const Value t138645 = p3_64239; ({ const Value t138646[] = {listed({listed({a2_64240, Value(0.0)}), listed({a2_64240, Value(0.9)})}), TX(1687), Value(0.04)}; invoke(t138645, NM(198), SITE(94402), t138646, uint32_t(3)); }); });
}
(void)({ const Value t138647 = p3_64239; ({ const Value t138648[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1761), G.INK5_1749, Value(0.02)}; invoke(t138647, NM(152), SITE(94403), t138648, uint32_t(7)); }); });
(void)({ const Value t138649 = p3_64239; ({ const Value t138650[] = {TX(7306), Value(0.0), Value(0.7), Value(0.36), TX(7307)}; invoke(t138649, NM(147), SITE(94404), t138650, uint32_t(5)); }); });
return undefined;
}
// vinehamlet 62430
Value w10409(const Call& c) { Globals& G = *now_; (void)c;     Value K_65626 = c[0]; Value i_65627 = c[1]; Value T5_65628 = c[2]; 
Value P15_65629 = f128(K_65626, T5_65628, made(SHAPE(848), {({ const Value t141709 = K_65626; ({ const Value t141710[] = {Value(0.7), get(T5_65628, NM(250), SITE(96239))}; invoke(t141709, NM(30), SITE(96240), t141710, uint32_t(2)); }); })})); double n3_65630 = (6.0 + double(i32((num(({ const Value t141711 = T5_65628; ({ const Value t141712[] = {Value(1.0)}; invoke(t141711, NM(152), SITE(96241), t141712, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_65631 = 1.0;
for (; (q2_65631 >= 0.0); (q2_65631 = (q2_65631 - 1.0))) {
{
if (!truthy(q2_65631)) {
{
(void)({ const Value t141714 = P15_65629; ({ const Value t141715[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t141714, NM(90), SITE(96242), t141715, uint32_t(8)); }); });
(void)({ const Value t141716 = P15_65629; ({ const Value t141717[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_65627, NM(131), SITE(96243)), Value(60.0)), made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t141716, NM(269), SITE(96244), t141717, uint32_t(10)); }); });
(void)({ const Value t141718[] = {P15_65629, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_65627, NM(131), SITE(96245)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_1965, undefined, t141718, uint32_t(8)); });
}
}
{ double e_65632 = 0.0;
for (; ({ double t141720 = e_65632; (t141720 < (n3_65630 - (q2_65631 * 2.0))); }); (e_65632 = (e_65632 + 1.0))) {
{
double a2_65633 = ({ double t141725 = (({ double t141721 = (e_65632 - (n3_65630 / 2.0)); (t141721 + q2_65631); }) * 12.0); (t141725 + (5.0 * num(({ const Value t141722 = T5_65628; ({ const Value t141723[] = {Value(2.0), Value(({ double t141724 = e_65632; (t141724 + (q2_65631 * 9.0)); }))}; invoke(t141722, NM(152), SITE(96246), t141723, uint32_t(2)); }); })))); }); double b_65634 = ((q2_65631 * 6.0) - 1.0); double w_65635 = (8.0 + (3.0 * num(({ const Value t141726 = T5_65628; ({ const Value t141727[] = {Value(3.0), Value(({ double t141728 = e_65632; (t141728 + (q2_65631 * 9.0)); }))}; invoke(t141726, NM(152), SITE(96247), t141727, uint32_t(2)); }); })))); bool stone3_65636 = less(({ const Value t141729 = T5_65628; ({ const Value t141730[] = {Value(4.0), Value(({ double t141731 = e_65632; (t141731 + (q2_65631 * 9.0)); }))}; invoke(t141729, NM(152), SITE(96248), t141730, uint32_t(2)); }); }), Value(0.5), 0);
if (stone3_65636) {
(void)({ const Value t141732 = P15_65629; ({ const Value t141733[] = {Value(a2_65633), Value(b_65634), Value(w_65635), Value(7.6), Value(3.0), ({ Value t141736 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t141736, double(i32((num(({ const Value t141734 = T5_65628; ({ const Value t141735[] = {Value(5.0), Value(e_65632)}; invoke(t141734, NM(152), SITE(96249), t141735, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t141732, NM(268), SITE(96250), t141733, uint32_t(8)); }); });
} else {
{
(void)({ const Value t141737 = P15_65629; ({ const Value t141738[] = {Value(a2_65633), Value(b_65634), Value(w_65635), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t141737, NM(268), SITE(96251), t141738, uint32_t(8)); }); });
(void)({ const Value t141739 = P15_65629; ({ const Value t141740[] = {Value(a2_65633), Value(b_65634), Value(w_65635), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t141739, NM(107), SITE(96252), t141740, uint32_t(5)); }); });
}
}
(void)({ const Value t141741 = P15_65629; ({ const Value t141742[] = {Value((a2_65633 + 1.4)), Value((b_65634 + 1.4)), Value(2.0), Value(2.0), Value((w_65635 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t141744 = ({ Value t141743 = get(i_65627, NM(131), SITE(96253)); add(t141743, Value(e_65632)); }); add(t141744, Value((q2_65631 * 20.0))); })}; invoke(t141741, NM(269), SITE(96254), t141742, uint32_t(9)); }); });
if (!truthy(q2_65631)) {
(void)({ const Value t141745 = P15_65629; ({ const Value t141746[] = {Value(((a2_65633 + (w_65635 / 2.0)) - 0.6)), Value(b_65634), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t141745, NM(107), SITE(96255), t141746, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// ropeOf 62688
Value w10442(const Call& c) { Globals& G = *now_; (void)c;     Value K_65808 = c[0]; Value i_65809 = c[1]; 
double dir_65810 = (truthy(double(i32(num(get(i_65809, NM(131), SITE(96580)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_65811 = Value(function(w10443, "X", 1, {i_65809, Value(dir_65810)}, 2)); Value l_65812 = ({ Arr* t142160 = array(3); t142160->push(listed({Value(4.0), add(({ const Value t142161 = get(K_65808, NM(144), SITE(96581)); ({ const Value t142162[] = {f10443(Value(4.0), i_65809, dir_65810)}; invoke(t142161, NM(40), SITE(96582), t142162, uint32_t(1)); }); }), Value(15.5))})); spread(t142160, ({ const Value t142163 = G.TOWERS_1986; ({ const Value t142164[] = {Value(function(w10444, "", 1, {K_65808, X_65811, i_65809, Value(dir_65810)}, 2))}; invoke(t142163, NM(16), SITE(96583), t142164, uint32_t(1)); }); })); t142160->push(listed({Value(940.0), add(({ const Value t142165 = get(K_65808, NM(78), SITE(96584)); ({ const Value t142166[] = {f10443(Value(940.0), i_65809, dir_65810), Value(940.0)}; invoke(t142165, NM(53), SITE(96585), t142166, uint32_t(2)); }); }), Value(9.0))})); Value{t142160}; });
return made(SHAPE(1635), {X_65811, Value(dir_65810), l_65812, Value(function(w10445, "y", 1, {l_65812}, 0))});
}
// snow 64182
Value w10618(const Call& c) { (void)c;     Value d_66588 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_66588) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// straight 65786
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value K_67217 = c[0]; Value q2_67218 = c[1]; Value T5_67219 = c[2]; 
return ({ const Value t145730[] = {K_67217, get(T5_67219, NM(7), SITE(98750)), get(T5_67219, NM(8), SITE(98751)), get(T5_67219, NM(250), SITE(98752)), get(T5_67219, NM(254), SITE(98753))}; call(G.pen4_2081, undefined, t145730, uint32_t(5)); });
}
// hitcher 65947
Value w10770(const Call& c) { Globals& G = *now_; (void)c;     Value K_67365 = c[0]; Value q2_67366 = c[1]; Value T5_67367 = c[2]; 
Value P15_67368 = ({ const Value t146104[] = {K_67365, q2_67366, T5_67367}; call(G.straight_2118, undefined, t146104, uint32_t(3)); }); Value o_67369 = ({ const Value t146105 = K_67365; ({ const Value t146106[] = {get(q2_67366, NM(135), SITE(99034))}; invoke(t146105, NM(368), SITE(99035), t146106, uint32_t(1)); }); }); Value word4_67370 = ({ Value t146107 = listed({TX(7564), TX(7565), TX(7566), TX(7567), TX(7568)}); element(t146107, Jmod(num(get(q2_67366, NM(135), SITE(99036))), 5.0)); });
(void)({ const Value t146108 = K_67365; ({ const Value t146109[] = {get(q2_67366, NM(77), SITE(99037)), get(q2_67366, NM(133), SITE(99038)), ({ Obj* t146110 = object(5); copyInto(t146110, o_67369); t146110->put(NM(98), Value((less(({ const Value t146111 = T5_67367; ({ const Value t146112[] = {Value(2.0)}; invoke(t146111, NM(152), SITE(99039), t146112, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t146110->put(NM(99), ({ Value t146113 = G.HATS2_2119; element(t146113, Jmod(num(get(q2_67366, NM(135), SITE(99040))), 4.0)); })); t146110->put(NM(138), ((std::fabs(({ Value t146114 = get(q2_67366, NM(77), SITE(99041)); (num(t146114) - num(get(K_67365, NM(77), SITE(99042)))); })) < 70.0) ? TX(1015) : TX(65))); t146110->put(NM(139), Value((-1.0))); Value{t146110}; })}; invoke(t146108, NM(151), SITE(99043), t146109, uint32_t(3)); }); });
(void)({ const Value t146115 = P15_67368; ({ const Value t146116[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t146117 = T5_67367; ({ const Value t146118[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t146117, NM(176), SITE(99044), t146118, uint32_t(1)); }); })}; invoke(t146115, NM(260), SITE(99045), t146116, uint32_t(2)); }); });
(void)({ const Value t146119 = P15_67368; ({ const Value t146120[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t146121 = T5_67367; ({ const Value t146122[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t146121, NM(176), SITE(99046), t146122, uint32_t(1)); }); })}; invoke(t146119, NM(260), SITE(99047), t146120, uint32_t(2)); }); });
(void)({ const Value t146123 = P15_67368; ({ const Value t146124[] = {word4_67370, Value(1.6), Value(0.14), Value(0.28), ({ const Value t146125 = K_67365; ({ const Value t146126[] = {G.BLACK8_2076, Value(0.85)}; invoke(t146125, NM(248), SITE(99048), t146126, uint32_t(2)); }); })}; invoke(t146123, NM(37), SITE(99049), t146124, uint32_t(5)); }); });
return undefined;
}
// runs 66524
Value w10843(const Call& c) { (void)c;     Value N8_67730 = c[0]; Value on13_67731 = c[1]; Value f3_67732 = c[2]; 
double a2_67733 = (-1.0);
{ double i_67734 = 0.0;
for (; less(Value(i_67734), N8_67730, 2); (i_67734 = (i_67734 + 1.0))) {
{
Value q2_67735 = ({ const bool t146894 = less(Value(i_67734), N8_67730, 0); !t146894 ? Value(t146894) : ({ const Value t146893[] = {Value(i_67734)}; call(on13_67731, undefined, t146893, uint32_t(1)); }); });
if (truthy(({ const Value t146895 = q2_67735; !truthy(t146895) ? t146895 : Value((a2_67733 < 0.0)); }))) {
(void)(a2_67733 = i_67734);
}
if (truthy(({ const Value t146896 = q2_67735; truthy(t146896) ? t146896 : Value((a2_67733 < 0.0)); }))) {
continue;
}
if ((({ double t146897 = i_67734; (t146897 - a2_67733); }) > 2.0)) {
(void)({ const Value t146898[] = {Value(a2_67733), Value((i_67734 - 1.0))}; call(f3_67732, undefined, t146898, uint32_t(2)); });
}
(void)(a2_67733 = (-1.0));
}
} }
return undefined;
}
// only2 67292
Value w10888(const Call& c) { (void)c;     Value l_67894 = c[0]; Value k_67895 = restArgs(c, 1); 
return ({ const Value t147182 = l_67894; ({ const Value t147183[] = {Value(function(w10889, "", 1, {k_67895}, 2))}; invoke(t147182, NM(52), SITE(99691), t147183, uint32_t(1)); }); });
}
// R4 68343
Value w10948(const Call& c) { (void)c;   const Value a2_68107 = c.fn->held_()[0]; const Value up6_68110 = c.fn->held_()[1]; const Value k_68109 = c.fn->held_()[2]; const Value b_68108 = c.fn->held_()[3];  Value x_68113 = c[0]; Value y_68114 = c[1]; 
return listed({add(a2_68107, Value((({ double t147500 = (num(x_68113) * std::cos(num(up6_68110))); (t147500 - (num(y_68114) * std::sin(num(up6_68110)))); }) * num(k_68109)))), add(b_68108, Value((({ double t147501 = (num(x_68113) * std::sin(num(up6_68110))); (t147501 + (num(y_68114) * std::cos(num(up6_68110)))); }) * num(k_68109))))});
}
// rockpile 68444
Value w10960(const Call& c) { Globals& G = *now_; (void)c;     Value K_68177 = c[0]; Value i_68178 = c[1]; Value T5_68179 = c[2]; 
Value P15_68180 = ({ const Value t147667[] = {K_68177, T5_68179, made(SHAPE(848), {Value(Jmax(1.0, ((1.5 / num(get(T5_68179, NM(250), SITE(99936)))) * 0.7)))})}; call(G.kit3_2233, undefined, t147667, uint32_t(3)); }); Value s2_68181 = get(i_68178, NM(131), SITE(99937)); Value l_68182 = Value(array());
{ double e_68183 = 0.0;
for (; (e_68183 < 15.0); (e_68183 = (e_68183 + 1.0))) {
{
double u_68184 = ((num(({ const Value t147669[] = {s2_68181, Value(e_68183)}; call(G.hash_228, undefined, t147669, uint32_t(2)); })) * 2.0) - 1.0); double v_68185 = Jpow(num(({ const Value t147670[] = {s2_68181, Value(e_68183), Value(1.0)}; call(G.hash_228, undefined, t147670, uint32_t(3)); })), 1.3); double w_68186 = (4.0 + (6.0 * num(({ const Value t147671[] = {s2_68181, Value(e_68183), Value(2.0)}; call(G.hash_228, undefined, t147671, uint32_t(3)); }))));
(void)({ const Value t147672 = l_68182; ({ const Value t147673[] = {listed({Value(((u_68184 * 20.0) * (1.0 - (0.5 * v_68185)))), Value((((v_68185 * 12.0) * (1.0 - (0.5 * std::fabs(u_68184)))) - 1.4)), Value(w_68186), Value((w_68186 * (0.6 + (0.35 * num(({ const Value t147674[] = {s2_68181, Value(e_68183), Value(3.0)}; call(G.hash_228, undefined, t147674, uint32_t(3)); })))))), Value(e_68183)})}; invoke(t147672, NM(2), SITE(99938), t147673, uint32_t(1)); }); });
}
} }
(void)({ const Value t147675 = l_68182; ({ const Value t147676[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t147675, NM(2), SITE(99939), t147676, uint32_t(4)); }); });
(void)({ const Value t147677 = l_68182; ({ const Value t147678[] = {Value(function(w10961, "", 2, {}, 2))}; invoke(t147677, NM(67), SITE(99940), t147678, uint32_t(1)); }); });
(void)({ const Value t147679 = l_68182; ({ const Value t147680[] = {listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t147679, NM(2), SITE(99941), t147680, uint32_t(1)); }); });
{ double n3_68189 = 0.0;
for (; ({ double t147682 = n3_68189; less(Value(t147682), lengthOf(l_68182, SITE(99942)), 0); }); (n3_68189 = (n3_68189 + 1.0))) {
{
Value q2_68190 = element(l_68182, n3_68189);
double top3_68191 = (-1.4);
{ double k_68192 = 0.0;
for (; ({ double t147684 = k_68192; (t147684 < n3_68189); }); (k_68192 = (k_68192 + 1.0))) {
{
Value o_68193 = element(l_68182, k_68192);
if (({ double t147687 = std::fabs(({ Value t147685 = element(o_68193, 0.0); (num(t147685) - num(element(q2_68190, 0.0))); })); (t147687 < (num(({ Value t147686 = element(o_68193, 2.0); add(t147686, element(q2_68190, 2.0)); })) * 0.2)); })) {
(void)(top3_68191 = ({ double t147689 = top3_68191; Jmax(t147689, num(({ Value t147688 = element(o_68193, 1.0); add(t147688, Value((num(element(o_68193, 3.0)) * 0.72))); }))); }));
}
}
} }
(void)({ const double t147691 = ({ Value t147690 = element(q2_68190, 1.0); Jmin(num(t147690), top3_68191); }); put(q2_68190, Value(1.0), Value(t147691)); t147691; });
}
} }
(void)({ const Value t147692 = l_68182; ({ const Value t147693[] = {Value(function(w10962, "", 2, {}, 2))}; invoke(t147692, NM(67), SITE(99943), t147693, uint32_t(1)); }); });
for (Walk t147694(l_68182); t147694.next();) { const Value t147695 = listOf(t147694.now()); Value a2_68196 = element(t147695, 0.0); Value b_68197 = element(t147695, 1.0); Value w_68198 = element(t147695, 2.0); Value h4_68199 = element(t147695, 3.0); Value e_68200 = element(t147695, 4.0);
(void)({ const Value t147696[] = {K_68177, P15_68180, a2_68196, b_68197, w_68198, h4_68199, add(s2_68181, Value((num(e_68200) * 11.0))), ({ Value t147697 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t147697, Jmod(num(e_68200), 3.0)); })}; call(G.block3_2244, undefined, t147696, uint32_t(8)); });
}
return undefined;
}
// adobe 68490
Value w10964(const Call& c) { Globals& G = *now_; (void)c;     Value K_68217 = c[0]; Value i_68218 = c[1]; Value T5_68219 = c[2]; 
Value P15_68220 = ({ const Value t147748[] = {K_68217, T5_68219, made(SHAPE(209), {Value((less(({ const Value t147749 = T5_68219; ({ const Value t147750[] = {Value(1.0)}; invoke(t147749, NM(152), SITE(99965), t147750, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t147748, uint32_t(3)); }); Value q2_68221 = ({ Value t147751 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t147751, Jmod(num(get(i_68218, NM(131), SITE(99966))), 3.0)); });
for (Walk t147752(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t147752.next();) { const Value t147753 = listOf(t147752.now()); Value a2_68222 = element(t147753, 0.0); Value b_68223 = element(t147753, 1.0); Value w_68224 = element(t147753, 2.0); Value h4_68225 = element(t147753, 3.0);
{
(void)({ const Value t147754 = P15_68220; ({ const Value t147755[] = {listed({listed({Value((num(a2_68222) - 0.25)), Value((num(b_68223) - 0.3))}), listed({a2_68222, Value((num(add(b_68223, h4_68225)) - 0.3))}), listed({add(a2_68222, Value(0.5)), add(b_68223, h4_68225)}), listed({Value((num(add(a2_68222, w_68224)) - 0.5)), add(b_68223, h4_68225)}), listed({add(a2_68222, w_68224), Value((num(add(b_68223, h4_68225)) - 0.3))}), listed({add(add(a2_68222, w_68224), Value(0.25)), Value((num(b_68223) - 0.3))})}), q2_68221}; invoke(t147754, NM(260), SITE(99967), t147755, uint32_t(2)); }); });
(void)({ const Value t147756 = P15_68220; ({ const Value t147757[] = {({ const Value t147758 = global(NM(169), SITE(99968)); ({ const Value t147759[] = {made(SHAPE(12), {Value(Jround((num(w_68224) / 1.6)))}), Value(function(w10965, "", 2, {a2_68222, b_68223, h4_68225}, 2))}; invoke(t147758, NM(125), SITE(99969), t147759, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_68220, NM(250), SITE(99970))))))}; invoke(t147756, NM(261), SITE(99971), t147757, uint32_t(3)); }); });
}
}
(void)({ const Value t147760 = P15_68220; ({ const Value t147761[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t147760, NM(107), SITE(99972), t147761, uint32_t(5)); }); });
(void)({ const Value t147762 = P15_68220; ({ const Value t147763[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_68218, NM(131), SITE(99973)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t147762, NM(269), SITE(99974), t147763, uint32_t(10)); }); });
(void)({ const Value t147764 = P15_68220; ({ const Value t147765[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_68218, NM(131), SITE(99975)), Value(1.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t147764, NM(269), SITE(99976), t147765, uint32_t(10)); }); });
(void)({ const Value t147766 = P15_68220; ({ const Value t147767[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_68218, NM(131), SITE(99977)), Value(2.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t147766, NM(269), SITE(99978), t147767, uint32_t(10)); }); });
(void)({ const Value t147768 = P15_68220; ({ const Value t147769[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_68218, NM(131), SITE(99979)), Value(3.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t147768, NM(269), SITE(99980), t147769, uint32_t(10)); }); });
(void)({ const Value t147770 = P15_68220; ({ const Value t147771[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t147770, NM(261), SITE(99981), t147771, uint32_t(3)); }); });
(void)({ const Value t147772 = P15_68220; ({ const Value t147773[] = {({ Arr* t147774 = array(3); t147774->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t147774->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t147774, ({ const Value t147775 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t147776[] = {Value(function(w10966, "", 1, {}, 2))}; invoke(t147775, NM(16), SITE(99982), t147776, uint32_t(1)); }); })); Value{t147774}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t147772, NM(261), SITE(99983), t147773, uint32_t(3)); }); });
(void)({ const Value t147777 = P15_68220; ({ const Value t147778[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_68221}; invoke(t147777, NM(260), SITE(99984), t147778, uint32_t(2)); }); });
(void)({ const Value t147779 = P15_68220; ({ const Value t147780[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t147779, NM(246), SITE(99985), t147780, uint32_t(5)); }); });
{ double e_68229 = 0.0;
for (; (e_68229 < 6.0); (e_68229 = (e_68229 + 1.0))) {
(void)({ const Value t147782 = P15_68220; ({ const Value t147783[] = {Value(0.7), Value((2.2 - (e_68229 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t147782, NM(246), SITE(99986), t147783, uint32_t(5)); }); });
} }
(void)({ const Value t147784[] = {K_68217, i_68218, Value((num(get(i_68218, NM(133), SITE(99987))) - 1.0)), listed({listed({Value((-20.0)), TX(1338), ({ Value t147785 = G.PAINT_2243; element(t147785, Jmod(num(get(i_68218, NM(131), SITE(99988))), 7.0)); })})})}; call(G.cars2_2240, undefined, t147784, uint32_t(4)); });
(void)({ const Value t147786[] = {K_68217, i_68218, Value((num(get(i_68218, NM(133), SITE(99989))) - 1.0)), listed({listed({Value((num(get(P15_68220, NM(139), SITE(99990))) * 21.0)), made(SHAPE(4), {TX(666), Value(1.0)})})})}; call(G.people3_2239, undefined, t147786, uint32_t(4)); });
return undefined;
}
// localcasino 68872
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value K_68446 = c[0]; Value i_68447 = c[1]; Value T5_68448 = c[2]; 
(void)({ const Value t148429[] = {K_68446, i_68447, Value(function(w10997, "", 0, {K_68446, T5_68448, i_68447}, 2))}; call(G.rooted_2242, undefined, t148429, uint32_t(3)); });
(void)({ const Value t148430[] = {K_68446, i_68447, Value(Jmax(53.0, (num(get(i_68447, NM(133), SITE(100391))) - 5.0))), ({ const Value t148431 = global(NM(169), SITE(100392)); ({ const Value t148432[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w10998, "", 2, {i_68447}, 2))}; invoke(t148431, NM(125), SITE(100393), t148432, uint32_t(2)); }); })}; call(G.cars2_2240, undefined, t148430, uint32_t(4)); });
return undefined;
}
// golfcart 70303
Value w11151(const Call& c) { Globals& G = *now_; (void)c;     Value K_69348 = c[0]; Value q2_69349 = c[1]; Value T5_69350 = c[2]; 
Value g_69351 = ({ const Value t150820[] = {K_69348, Value(60.0), Value(4.2), Value((num(({ const Value t150821 = T5_69350; ({ const Value t150822[] = {Value(1.0)}; invoke(t150821, NM(152), SITE(101895), t150822, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t150820, uint32_t(4)); }); const Value t150826 = listOf(({ const Value t150823 = T5_69350; ({ const Value t150824[] = {({ Value t150825 = get(q2_69349, NM(77), SITE(101896)); add(t150825, get(g_69351, NM(7), SITE(101897))); })}; invoke(t150823, NM(53), SITE(101898), t150824, uint32_t(1)); }); })); Value x_69352 = element(t150826, 0.0); Value y_69353 = element(t150826, 1.0); Value P15_69354 = ({ Value t150828 = ({ Obj* t150827 = object(3); copyInto(t150827, T5_69350); t150827->put(NM(7), x_69352); t150827->put(NM(8), y_69353); Value{t150827}; }); f128(K_69348, t150828, made(SHAPE(209), {get(g_69351, NM(139), SITE(101899))})); });
(void)({ const Value t150829 = T5_69350; ({ const Value t150830[] = {x_69352, y_69353, Value(1.4)}; invoke(t150829, NM(330), SITE(101900), t150830, uint32_t(3)); }); });
(void)({ const Value t150831 = P15_69354; ({ const Value t150832[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t150831, NM(107), SITE(101901), t150832, uint32_t(5)); }); });
(void)({ const Value t150833[] = {K_69348, get(q2_69349, NM(133), SITE(101902)), ({ const Value t150834 = P15_69354; ({ const Value t150835[] = {Value((-0.3))}; invoke(t150834, NM(108), SITE(101903), t150835, uint32_t(1)); }); }), ({ const Value t150836 = P15_69354; ({ const Value t150837[] = {Value(0.36)}; invoke(t150836, NM(256), SITE(101904), t150837, uint32_t(1)); }); }), get(q2_69349, NM(135), SITE(101905)), made(SHAPE(1338), {TX(2243), ({ const Value t150838 = get(g_69351, NM(139), SITE(101906)); truthy(t150838) ? t150838 : Value(1.0); }), Value(1.0), TX(2139)})}; call(G.manAt_2260, undefined, t150833, uint32_t(6)); });
(void)({ const Value t150839 = P15_69354; ({ const Value t150840[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P15_69354, NM(254), SITE(101907)), Value(1.0)}; invoke(t150839, NM(261), SITE(101908), t150840, uint32_t(3)); }); });
(void)({ const Value t150841 = P15_69354; ({ const Value t150842[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t150841, NM(260), SITE(101909), t150842, uint32_t(2)); }); });
(void)({ const Value t150843 = P15_69354; ({ const Value t150844[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P15_69354, NM(254), SITE(101910)), Value(1.0)}; invoke(t150843, NM(261), SITE(101911), t150844, uint32_t(3)); }); });
(void)({ const Value t150845 = P15_69354; ({ const Value t150846[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t150845, NM(107), SITE(101912), t150846, uint32_t(5)); }); });
for (Walk t150847(listed({Value((-0.8)), Value(0.85)})); t150847.next();) { Value a2_69355 = t150847.now();
(void)({ const Value t150848 = P15_69354; ({ const Value t150849[] = {a2_69355, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t150848, NM(246), SITE(101913), t150849, uint32_t(4)); }); });
}
return undefined;
}
// sackOf 72821
Value w11395(const Call& c) { (void)c;     Value P15_70608 = c[0]; Value col_70609 = c[1]; Value up6_70610 = c[2]; 
return ({ const Value t153638 = P15_70608; ({ const Value t153639[] = {listed({listed({Value((-0.3)), up6_70610}), listed({Value((-0.34)), add(up6_70610, Value(0.16))}), listed({Value((-0.24)), add(up6_70610, Value(0.3))}), listed({Value(0.24), add(up6_70610, Value(0.3))}), listed({Value(0.34), add(up6_70610, Value(0.16))}), listed({Value(0.3), up6_70610})}), col_70609}; invoke(t153638, NM(260), SITE(103480), t153639, uint32_t(2)); }); });
}
// termites 72921
Value w11422(const Call& c) { Globals& G = *now_; (void)c;     Value K_70717 = c[0]; Value q2_70718 = c[1]; Value T5_70719 = c[2]; 
Value P15_70720 = ({ const Value t153790[] = {K_70717, q2_70718, T5_70719}; call(G.straight2_2352, undefined, t153790, uint32_t(3)); }); Value n3_70721 = ({ const Value t153791[] = {T5_70719, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2353, undefined, t153791, uint32_t(4)); });
{ double j_70722 = 0.0;
for (; less(Value(j_70722), n3_70721, 0); (j_70722 = (j_70722 + 1.0))) {
{
double x_70723 = (j_70722 * 3.4); double h4_70724 = (1.3 + (1.7 * num(({ const Value t153793 = T5_70719; ({ const Value t153794[] = {Value((3.0 + j_70722))}; invoke(t153793, NM(152), SITE(103581), t153794, uint32_t(1)); }); })))); Value l_70725 = Value(array()); Value r_70726 = Value(array());
{ double e_70727 = 0.0;
for (; (e_70727 <= 6.0); (e_70727 = (e_70727 + 1.0))) {
{
double u_70728 = (e_70727 / 6.0); double w_70729 = (((Jpow((1.0 - u_70728), 0.7) * h4_70724) * 0.36) + 0.05);
(void)({ const Value t153796 = l_70725; ({ const Value t153797[] = {listed({Value(((x_70723 - (w_70729 * (0.85 + (0.3 * num(({ const Value t153798 = T5_70719; ({ const Value t153799[] = {Value(({ double t153800 = (10.0 + (j_70722 * 9.0)); (t153800 + e_70727); }))}; invoke(t153798, NM(152), SITE(103582), t153799, uint32_t(1)); }); })))))) + (u_70728 * 0.14))), Value((u_70728 * h4_70724))})}; invoke(t153796, NM(2), SITE(103583), t153797, uint32_t(1)); }); });
(void)({ const Value t153801 = r_70726; ({ const Value t153802[] = {listed({Value(((x_70723 + (w_70729 * (0.85 + (0.3 * num(({ const Value t153803 = T5_70719; ({ const Value t153804[] = {Value(({ double t153805 = (40.0 + (j_70722 * 9.0)); (t153805 + e_70727); }))}; invoke(t153803, NM(152), SITE(103584), t153804, uint32_t(1)); }); })))))) + (u_70728 * 0.14))), Value((u_70728 * h4_70724))})}; invoke(t153801, NM(1002), SITE(103585), t153802, uint32_t(1)); }); });
}
} }
(void)({ const Value t153806 = T5_70719; ({ const Value t153807[] = {({ const Value t153808 = P15_70720; ({ const Value t153809[] = {Value(x_70723)}; invoke(t153808, NM(108), SITE(103586), t153809, uint32_t(1)); }); }), ({ const Value t153810 = P15_70720; ({ const Value t153811[] = {Value(0.0)}; invoke(t153810, NM(256), SITE(103587), t153811, uint32_t(1)); }); }), Value(0.9)}; invoke(t153806, NM(330), SITE(103588), t153807, uint32_t(3)); }); });
(void)({ const Value t153812 = P15_70720; ({ const Value t153813[] = {({ Arr* t153814 = array(2); spread(t153814, l_70725); spread(t153814, r_70726); Value{t153814}; }), ({ const Value t153815 = T5_70719; ({ const Value t153816[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t153815, NM(176), SITE(103589), t153816, uint32_t(1)); }); })}; invoke(t153812, NM(260), SITE(103590), t153813, uint32_t(2)); }); });
(void)({ const Value t153817 = P15_70720; ({ const Value t153818[] = {({ Arr* t153819 = array(3); t153819->push(listed({Value((x_70723 + 0.1)), Value((h4_70724 * 0.98))})); spread(t153819, ({ const Value t153820 = r_70726; ({ const Value t153821[] = {Value(0.0), Value(7.0)}; invoke(t153820, NM(226), SITE(103591), t153821, uint32_t(2)); }); })); t153819->push(listed({Value((x_70723 + 0.1)), Value(0.0)})); Value{t153819}; }), ({ const Value t153822 = K_70717; ({ const Value t153823[] = {G.BLACK9_2342, Value(0.15)}; invoke(t153822, NM(248), SITE(103592), t153823, uint32_t(2)); }); }), Value(false)}; invoke(t153817, NM(260), SITE(103593), t153818, uint32_t(3)); }); });
}
} }
return undefined;
}
// charcoal 73190
Value w11470(const Call& c) { Globals& G = *now_; (void)c;     Value K_70946 = c[0]; Value q2_70947 = c[1]; Value T5_70948 = c[2]; 
Value P15_70949 = ({ const Value t154428[] = {K_70946, q2_70947, T5_70948}; call(G.straight2_2352, undefined, t154428, uint32_t(3)); });
{ double e_70950 = 0.0;
for (; (e_70950 < 5.0); (e_70950 = (e_70950 + 1.0))) {
{
double a2_70951 = ((-1.8) + (e_70950 * 0.8)); double h4_70952 = (1.0 + (0.2 * num(({ const Value t154430 = T5_70948; ({ const Value t154431[] = {Value((e_70950 + 5.0))}; invoke(t154430, NM(152), SITE(103971), t154431, uint32_t(1)); }); }))));
(void)({ const Value t154432 = P15_70949; ({ const Value t154433[] = {listed({listed({Value((a2_70951 - 0.3)), Value(0.0)}), listed({Value((a2_70951 - 0.34)), Value((h4_70952 * 0.7))}), listed({Value((a2_70951 - 0.2)), Value(h4_70952)}), listed({Value((a2_70951 + 0.2)), Value(h4_70952)}), listed({Value((a2_70951 + 0.34)), Value((h4_70952 * 0.7))}), listed({Value((a2_70951 + 0.3)), Value(0.0)})}), ({ const Value t154434 = T5_70948; ({ const Value t154435[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t154434, NM(176), SITE(103972), t154435, uint32_t(1)); }); })}; invoke(t154432, NM(260), SITE(103973), t154433, uint32_t(2)); }); });
(void)({ const Value t154436 = P15_70949; ({ const Value t154437[] = {listed({listed({Value((a2_70951 - 0.2)), Value(h4_70952)}), listed({Value((a2_70951 - 0.1)), Value((h4_70952 + 0.2))}), listed({Value((a2_70951 + 0.12)), Value((h4_70952 + 0.2))}), listed({Value((a2_70951 + 0.2)), Value(h4_70952)})}), ({ const Value t154438 = T5_70948; ({ const Value t154439[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t154438, NM(176), SITE(103974), t154439, uint32_t(1)); }); })}; invoke(t154436, NM(260), SITE(103975), t154437, uint32_t(2)); }); });
}
} }
(void)({ const Value t154440[] = {K_70946, ({ const Value t154441[] = {K_70946, get(q2_70947, NM(135), SITE(103976)), Value((-1.3))}; call(G.day10_2335, undefined, t154441, uint32_t(3)); }), Value(function(w11471, "", 0, {K_70946, q2_70947}, 2))}; call(G.show_2337, undefined, t154440, uint32_t(3)); });
return undefined;
}
// function 74019
Value w11561(const Call& c) { (void)c;     Value a2_71476 = c[0]; 
return listed({listed({a2_71476, Value(0.0)}), listed({a2_71476, Value(4.4)})});
}
// function 74956
Value w11641(const Call& c) { Globals& G = *now_; (void)c;   const Value r_71808 = c.fn->held_()[0]; const Value S37_71805 = c.fn->held_()[1]; const Value P15_71806 = c.fn->held_()[2]; const Value mat5_71807 = c.fn->held_()[3];   
{ double e_71809 = 0.0;
for (; (e_71809 < 5.0); (e_71809 = (e_71809 + 1.0))) {
{
double x_71810 = ((-1.8) + (e_71809 * 0.86)); double n3_71811 = (3.0 + double(i32((num(({ const Value t157105[] = {Value((20.0 + e_71809))}; call(r_71808, undefined, t157105, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_71812 = ({ Value t157107 = G.PLASTIC_2392; element(t157107, Jmod(double(i32(num(({ double t157106 = (e_71809 * 2.0); add(Value(t157106), get(S37_71805, NM(135), SITE(105751))); }))) & i32(7.0)), 6.0)); });
{ double k_71813 = 0.0;
for (; (k_71813 < n3_71811); (k_71813 = (k_71813 + 1.0))) {
(void)({ const Value t157109 = P15_71806; ({ const Value t157110[] = {listed({listed({Value((x_71810 - 0.3)), Value((k_71813 * 0.16))}), listed({Value((x_71810 - 0.4)), Value(((k_71813 * 0.16) + 0.24))}), listed({Value((x_71810 + 0.4)), Value(((k_71813 * 0.16) + 0.24))}), listed({Value((x_71810 + 0.3)), Value((k_71813 * 0.16))})}), ({ const Value t157111[] = {(truthy(double(i32(k_71813) & i32(1.0))) ? ({ const Value t157112 = q2_71812; ({ const Value t157113[] = {Value(function(w11642, "", 1, {}, 2))}; invoke(t157112, NM(16), SITE(105752), t157113, uint32_t(1)); }); }) : q2_71812)}; call(mat5_71807, undefined, t157111, uint32_t(1)); })}; invoke(t157109, NM(260), SITE(105753), t157110, uint32_t(2)); }); });
} }
}
} }
{ double e_71815 = 0.0;
for (; (e_71815 < 3.0); (e_71815 = (e_71815 + 1.0))) {
{
double x_71816 = (2.4 + (e_71815 * 0.1)); double y_71817 = (e_71815 * 0.44);
(void)({ const Value t157115 = P15_71806; ({ const Value t157116[] = {listed({listed({Value((x_71816 - 0.16)), Value(y_71817)}), listed({Value((x_71816 - 0.17)), Value((y_71817 + 0.34))}), listed({Value((x_71816 - 0.06)), Value((y_71817 + 0.42))}), listed({Value((x_71816 + 0.14)), Value((y_71817 + 0.42))}), listed({Value((x_71816 + 0.17)), Value((y_71817 + 0.34))}), listed({Value((x_71816 + 0.17)), Value(y_71817)})}), ({ const Value t157117[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_71807, undefined, t157117, uint32_t(1)); })}; invoke(t157115, NM(260), SITE(105754), t157116, uint32_t(2)); }); });
}
} }
(void)({ const Value t157118 = P15_71806; ({ const Value t157119[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_71805, NM(254), SITE(105755)), Value(1.0)}; invoke(t157118, NM(261), SITE(105756), t157119, uint32_t(3)); }); });
(void)f2781(S37_71805, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2392, 0.34);
return undefined;
}
// function 74959
Value w11642(const Call& c) { (void)c;     Value v_71814 = c[0]; 
return Value((num(v_71814) * 0.88));
}
// function 74992
Value w11645(const Call& c) { (void)c;   const Value K_71822 = c.fn->held_()[0]; const Value S37_71818 = c.fn->held_()[1];   
return ({ const Value t157146 = K_71822; ({ const Value t157147[] = {add(get(S37_71818, NM(108), SITE(105770)), Value(0.7)), Value((num(get(S37_71818, NM(133), SITE(105771))) - 0.5)), ({ Obj* t157148 = object(6); copyInto(t157148, ({ const Value t157149 = K_71822; ({ const Value t157150[] = {Value(double(i32(num(get(S37_71818, NM(135), SITE(105772)))) & i32(1023.0)))}; invoke(t157149, NM(368), SITE(105773), t157150, uint32_t(1)); }); })); t157148->put(NM(138), TX(921)); t157148->put(NM(567), TX(985)); t157148->put(NM(139), Value((-1.0))); t157148->put(NM(98), Value(2.0)); t157148->put(NM(99), TX(2024)); Value{t157148}; })}; invoke(t157146, NM(151), SITE(105774), t157147, uint32_t(3)); }); });
}
// along 75258
Value w11683(const Call& c) { (void)c;     Value l_71945 = restArgs(c, 0); 
return Value(function(w11684, "", 3, {l_71945}, 2));
}
// bamboo 75739
Value w11744(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t158159[] = {Value(5.0), ({ const Value t158160[] = {G.bamboo_2448}; call(G.mid3_2458, undefined, t158160, uint32_t(1)); })}; call(G.set7_2437, undefined, t158159, uint32_t(2)); });
}
// waterfall 76481
Value w11777(const Call& c) { Globals& G = *now_; (void)c;     Value K_72379 = c[0]; Value i_72380 = c[1]; Value T5_72381 = c[2]; 
const Value t158403 = T5_72381; needObject(t158403); Value r_72382 = get(t158403, NM(152), SITE(106473)); Value P15_72383 = ({ const Value t158404[] = {K_72379, get(T5_72381, NM(108), SITE(106474)), add(get(T5_72381, NM(8), SITE(106475)), Value(1.0)), get(T5_72381, NM(250), SITE(106476)), get(T5_72381, NM(48), SITE(106477))}; call(G.pen5_2429, undefined, t158404, uint32_t(5)); }); const Value t158405 = K_72379; needObject(t158405); Value c2_72384 = get(t158405, NM(154), SITE(106478)); Value css12_72385 = get(t158405, NM(248), SITE(106479)); Value L3_72386 = get(t158405, NM(186), SITE(106480)); Value time_72387 = get(t158405, NM(148), SITE(106481)); double H6_72388 = (24.0 + (12.0 * num(({ const Value t158406[] = {Value(1.0)}; call(r_72382, undefined, t158406, uint32_t(1)); })))); Value st4_72389 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t158407[] = {Value(2.0)}; call(r_72382, undefined, t158407, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t158408[] = {Value(3.0)}; call(r_72382, undefined, t158408, uint32_t(1)); }))))), Value(1.0)}); double W9_72390 = (30.0 + (12.0 * num(({ const Value t158409[] = {Value(4.0)}; call(r_72382, undefined, t158409, uint32_t(1)); })))); Value face5_72391 = ({ const Value t158410 = T5_72381; ({ const Value t158411[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t158410, NM(255), SITE(106482), t158411, uint32_t(1)); }); }); Value wood4_72392 = ({ const Value t158412 = T5_72381; ({ const Value t158413[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t158412, NM(255), SITE(106483), t158413, uint32_t(1)); }); }); Value wood22_72393 = ({ const Value t158414 = T5_72381; ({ const Value t158415[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t158414, NM(255), SITE(106484), t158415, uint32_t(1)); }); }); Value out10_72394 = listed({listed({Value(((-W9_72390) * 1.5)), Value((-1.0))})}); double full_72395 = (0.6 + (0.4 * num(get(get(K_72379, NM(145), SITE(106485)), NM(508), SITE(106486)))));
{ double e_72398 = 0.0;
for (; (e_72398 <= 12.0); (e_72398 = (e_72398 + 1.0))) {
{
double u_72399 = (((e_72398 / 12.0) * 2.0) - 1.0);
(void)({ const Value t158417 = out10_72394; ({ const Value t158418[] = {listed({Value(((u_72399 * W9_72390) * (1.25 - (0.3 * (1.0 - std::fabs(u_72399)))))), Value(((H6_72388 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_72399), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t158419[] = {Value((10.0 + e_72398))}; call(r_72382, undefined, t158419, uint32_t(1)); })) - 0.5)))))})}; invoke(t158417, NM(2), SITE(106487), t158418, uint32_t(1)); }); });
}
} }
(void)({ const Value t158420 = out10_72394; ({ const Value t158421[] = {listed({Value((W9_72390 * 1.5)), Value((-1.0))})}; invoke(t158420, NM(2), SITE(106488), t158421, uint32_t(1)); }); });
(void)({ const double t158422 = 0.8; set(get(K_72379, NM(154), SITE(106489)), NM(177), Value(t158422), SITE(106490)); t158422; });
(void)({ const Value t158423 = P15_72383; ({ const Value t158424[] = {out10_72394, face5_72391}; invoke(t158423, NM(260), SITE(106491), t158424, uint32_t(2)); }); });
{ double e_72400 = 0.0;
for (; (e_72400 < 9.0); (e_72400 = (e_72400 + 1.0))) {
{
double a2_72401 = (((num(({ const Value t158426[] = {Value((30.0 + e_72400))}; call(r_72382, undefined, t158426, uint32_t(1)); })) - 0.5) * W9_72390) * 1.7); double h4_72402 = (H6_72388 * (0.2 + (0.5 * num(({ const Value t158427[] = {Value((40.0 + e_72400))}; call(r_72382, undefined, t158427, uint32_t(1)); })))));
(void)({ const Value t158428 = P15_72383; ({ const Value t158429[] = {listed({listed({listed({Value(a2_72401), Value(h4_72402)}), listed({Value((a2_72401 + (1.5 * (num(({ const Value t158430[] = {Value((50.0 + e_72400))}; call(r_72382, undefined, t158430, uint32_t(1)); })) - 0.5)))), Value((h4_72402 - (H6_72388 * 0.2)))})})}), ({ const Value t158431[] = {G.BLACK11_2421, Value(0.28)}; call(css12_72385, undefined, t158431, uint32_t(2)); }), Value(1.0)}; invoke(t158428, NM(261), SITE(106492), t158429, uint32_t(3)); }); });
}
} }
{ double e_72403 = 0.0;
for (; (e_72403 < 15.0); (e_72403 = (e_72403 + 1.0))) {
{
double u_72404 = (((e_72403 / 14.0) * 2.0) - 1.0); Value b_72405 = element(out10_72394, (1.0 + Jround(((u_72404 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_72405, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t158433 = P15_72383; ({ const Value t158434[] = {({ const Value t158435[] = {({ Value t158436 = get(i_72380, NM(131), SITE(106493)); add(t158436, Value(e_72403)); }), element(b_72405, 0.0), Value((Jmax(1.5, num(element(b_72405, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t158437[] = {Value((60.0 + e_72403))}; call(r_72382, undefined, t158437, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t158438[] = {Value((80.0 + e_72403))}; call(r_72382, undefined, t158438, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_2443, undefined, t158435, uint32_t(7)); }), (truthy(double(i32(e_72403) & i32(1.0))) ? wood4_72392 : wood22_72393), Value(false)}; invoke(t158433, NM(260), SITE(106494), t158434, uint32_t(3)); }); });
}
} }
Value x02_72396 = ({ const Value t158439 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t158440[] = {Value(function(w11778, "", 2, {r_72382}, 2))}; invoke(t158439, NM(16), SITE(106495), t158440, uint32_t(1)); }); }); Value w_72397 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_72408 = 0.0;
for (; (e_72408 < 3.0); (e_72408 = (e_72408 + 1.0))) {
{
Value a2_72409 = element(x02_72396, e_72408); double top3_72410 = ((H6_72388 * (1.0 - num(element(st4_72389, e_72408)))) - 0.3); double bot_72411 = Jmax(0.0, (H6_72388 * (1.0 - num(element(st4_72389, (e_72408 + 1.0)))))); double q2_72412 = (num(element(w_72397, e_72408)) * full_72395);
(void)({ const Value t158442 = P15_72383; ({ const Value t158443[] = {listed({listed({Value((num(a2_72409) - (q2_72412 * 0.42))), Value(top3_72410)}), listed({add(a2_72409, Value((q2_72412 * 0.42))), Value(top3_72410)}), listed({add(a2_72409, Value((q2_72412 * 0.56))), Value(bot_72411)}), listed({Value((num(a2_72409) - (q2_72412 * 0.56))), Value(bot_72411)})}), ({ const Value t158444[] = {({ const Value t158445 = K_72379; ({ const Value t158446[] = {get(L3_72386, NM(289), SITE(106496)), G.WHITE13_2419, Value((0.3 + (0.5 * num(get(L3_72386, NM(278), SITE(106497))))))}; invoke(t158445, NM(249), SITE(106498), t158446, uint32_t(3)); }); }), Value(0.92)}; call(css12_72385, undefined, t158444, uint32_t(2)); }), Value(false)}; invoke(t158442, NM(260), SITE(106499), t158443, uint32_t(3)); }); });
Value l_72413 = Value(array());
{ double g_72414 = 0.0;
for (; (g_72414 < 7.0); (g_72414 = (g_72414 + 1.0))) {
{
double u_72415 = (((g_72414 + 0.5) / 7.0) - 0.5); double v_72416 = Jmod(num(({ double t158449 = (num(time_72387) * 0.55); add(Value(t158449), ({ const Value t158448[] = {Value(g_72414), Value(e_72408)}; call(G.hash_228, undefined, t158448, uint32_t(2)); })); })), 1.0);
(void)({ const Value t158450 = l_72413; ({ const Value t158451[] = {listed({listed({add(a2_72409, Value(((u_72415 * q2_72412) * 0.9))), ({ const Value t158452[] = {Value(top3_72410), Value(bot_72411), Value(v_72416)}; call(G.mix3_225, undefined, t158452, uint32_t(3)); })}), listed({add(a2_72409, Value((u_72415 * q2_72412))), ({ const Value t158453[] = {Value(top3_72410), Value(bot_72411), Value(Jmin(1.0, (v_72416 + 0.22)))}; call(G.mix3_225, undefined, t158453, uint32_t(3)); })})})}; invoke(t158450, NM(2), SITE(106500), t158451, uint32_t(1)); }); });
}
} }
(void)({ const Value t158454 = P15_72383; ({ const Value t158455[] = {l_72413, ({ const Value t158456[] = {({ const Value t158457 = K_72379; ({ const Value t158458[] = {get(L3_72386, NM(289), SITE(106501)), ({ const Value t158459 = face5_72391; !truthy(t158459) ? t158459 : get(L3_72386, NM(78), SITE(106502)); }), Value(0.3)}; invoke(t158457, NM(249), SITE(106503), t158458, uint32_t(3)); }); }), Value(0.4)}; call(css12_72385, undefined, t158456, uint32_t(2)); }), Value(0.8)}; invoke(t158454, NM(261), SITE(106504), t158455, uint32_t(3)); }); });
(void)({ const Value t158460 = P15_72383; ({ const Value t158461[] = {({ const Value t158462[] = {({ double t158463 = e_72408; add(Value(t158463), get(i_72380, NM(131), SITE(106505))); }), a2_72409, Value((bot_72411 + 0.1)), Value((q2_72412 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_2443, undefined, t158462, uint32_t(7)); }), ({ const Value t158464[] = {({ const Value t158465 = K_72379; ({ const Value t158466[] = {get(L3_72386, NM(289), SITE(106506)), G.WHITE13_2419, Value((0.4 + (0.4 * num(get(L3_72386, NM(278), SITE(106507))))))}; invoke(t158465, NM(249), SITE(106508), t158466, uint32_t(3)); }); }), Value(0.75)}; call(css12_72385, undefined, t158464, uint32_t(2)); }), Value(false)}; invoke(t158460, NM(260), SITE(106509), t158461, uint32_t(3)); }); });
if ((e_72408 < 2.0)) {
{
(void)({ const Value t158467 = P15_72383; ({ const Value t158468[] = {({ const Value t158469[] = {({ double t158470 = (e_72408 * 7.0); add(Value(t158470), get(i_72380, NM(131), SITE(106510))); }), Value(((num(a2_72409) - q2_72412) - 2.2)), Value((bot_72411 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_2443, undefined, t158469, uint32_t(7)); }), wood4_72392, Value(false)}; invoke(t158467, NM(260), SITE(106511), t158468, uint32_t(3)); }); });
(void)({ const Value t158471 = P15_72383; ({ const Value t158472[] = {({ const Value t158473[] = {({ double t158474 = (e_72408 * 9.0); add(Value(t158474), get(i_72380, NM(131), SITE(106512))); }), add(add(a2_72409, Value(q2_72412)), Value(2.0)), Value((bot_72411 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_2443, undefined, t158473, uint32_t(7)); }), wood22_72393, Value(false)}; invoke(t158471, NM(260), SITE(106513), t158472, uint32_t(3)); }); });
}
}
}
} }
{ double e_72417 = 0.0;
for (; (e_72417 < 4.0); (e_72417 = (e_72417 + 1.0))) {
{
Value u_72418 = f60(time_72387, 0.07, e_72417, Value(4.0), undefined);
(void)({ const Value t158479 = ({ const Value t158476[] = {({ const Value t158477 = K_72379; ({ const Value t158478[] = {get(L3_72386, NM(289), SITE(106514)), G.WHITE13_2419, Value((0.5 * num(get(L3_72386, NM(278), SITE(106515)))))}; invoke(t158477, NM(249), SITE(106516), t158478, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_72418) * M_PI))))}; call(css12_72385, undefined, t158476, uint32_t(2)); }); set(c2_72384, NM(25), t158479, SITE(106517)); t158479; });
(void)({ const Value t158480 = c2_72384; invoke(t158480, NM(174), SITE(106518), nullptr, uint32_t(0)); });
(void)({ const Value t158481 = c2_72384; ({ const Value t158482[] = {({ const Value t158483 = P15_72383; ({ const Value t158484[] = {({ Value t158485 = add(element(x02_72396, 2.0), Value(2.0)); add(t158485, Value((num(u_72418) * 9.0))); })}; invoke(t158483, NM(108), SITE(106519), t158484, uint32_t(1)); }); }), ({ const Value t158486 = P15_72383; ({ const Value t158487[] = {Value((1.5 + (num(u_72418) * 5.0)))}; invoke(t158486, NM(256), SITE(106520), t158487, uint32_t(1)); }); }), Value(({ double t158488 = (3.0 + (num(u_72418) * 6.0)); (t158488 * num(get(T5_72381, NM(250), SITE(106521)))); })), Value(({ double t158489 = (2.0 + (num(u_72418) * 3.0)); (t158489 * num(get(T5_72381, NM(250), SITE(106522)))); })), Value(0.0), Value(0.0), Value(G.TAU40_2418)}; invoke(t158481, NM(175), SITE(106523), t158482, uint32_t(7)); }); });
(void)({ const Value t158490 = c2_72384; invoke(t158490, NM(176), SITE(106524), nullptr, uint32_t(0)); });
}
} }
{ double e_72419 = 0.0;
for (; (e_72419 < 7.0); (e_72419 = (e_72419 + 1.0))) {
(void)({ const Value t158492 = P15_72383; ({ const Value t158493[] = {({ const Value t158494[] = {({ double t158495 = (e_72419 + 40.0); add(Value(t158495), get(i_72380, NM(131), SITE(106525))); }), Value((((((e_72419 / 6.0) * 2.0) - 1.0) * W9_72390) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t158496[] = {Value((90.0 + e_72419))}; call(r_72382, undefined, t158496, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t158497[] = {Value((100.0 + e_72419))}; call(r_72382, undefined, t158497, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_2443, undefined, t158494, uint32_t(7)); }), (truthy(double(i32(e_72419) & i32(1.0))) ? wood22_72393 : wood4_72392), Value(false)}; invoke(t158492, NM(260), SITE(106526), t158493, uint32_t(3)); }); });
} }
return undefined;
}
// dogs 77290
Value w11832(const Call& c) { Globals& G = *now_; (void)c;     Value K_72960 = c[0]; Value q2_72961 = c[1]; Value T5_72962 = c[2]; 
const Value t160312 = T5_72962; needObject(t160312); Value r_72963 = get(t160312, NM(152), SITE(107706)); Value m3_72964 = get(t160312, NM(250), SITE(107707)); double n3_72965 = (1.0 + double(i32((num(({ const Value t160313[] = {Value(1.0)}; call(r_72963, undefined, t160313, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P15_72966 = ({ const Value t160314[] = {K_72960, get(T5_72962, NM(7), SITE(107708)), get(T5_72962, NM(8), SITE(107709)), m3_72964, get(T5_72962, NM(254), SITE(107710))}; call(G.pen5_2429, undefined, t160314, uint32_t(5)); }); Value f3_72967 = get(T5_72962, NM(176), SITE(107711));
{ double j_72968 = 0.0;
for (; (j_72968 < n3_72965); (j_72968 = (j_72968 + 1.0))) {
{
double u_72969 = Jmod(double(i32(({ double t160317 = (num(({ const Value t160316[] = {Value(8.0)}; call(r_72963, undefined, t160316, uint32_t(1)); })) * 3.0); (t160317 + j_72968); })) | i32(0.0)), 3.0); Value c0_72970 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_72969);
if (less(({ const Value t160318[] = {Value((3.0 + j_72968))}; call(r_72963, undefined, t160318, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_72971 = (j_72968 * 1.6);
(void)({ const Value t160319 = P15_72966; ({ const Value t160320[] = {listed({listed({Value((a2_72971 - 0.5)), Value(0.02)}), listed({Value((a2_72971 - 0.5)), Value(0.34), Value((a2_72971 - 0.1)), Value(0.34)}), listed({Value((a2_72971 + 0.3)), Value(0.32), Value((a2_72971 + 0.38)), Value(0.02)})}), ({ const Value t160321[] = {c0_72970}; call(f3_72967, undefined, t160321, uint32_t(1)); })}; invoke(t160319, NM(501), SITE(107712), t160320, uint32_t(2)); }); });
(void)({ const Value t160322 = P15_72966; ({ const Value t160323[] = {listed({listed({Value((a2_72971 + 0.3)), Value(0.04)}), listed({Value((a2_72971 + 0.4)), Value(0.26), Value((a2_72971 + 0.6)), Value(0.16)}), listed({Value((a2_72971 + 0.74)), Value(0.06)}), listed({Value((a2_72971 + 0.6)), Value(0.0)})}), ({ const Value t160324[] = {c0_72970}; call(f3_72967, undefined, t160324, uint32_t(1)); })}; invoke(t160322, NM(501), SITE(107713), t160323, uint32_t(2)); }); });
(void)({ const Value t160325 = P15_72966; ({ const Value t160326[] = {listed({listed({listed({Value((a2_72971 - 0.48)), Value(0.06)}), listed({Value((a2_72971 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t160327 = (num(get(K_72960, NM(148), SITE(107714))) * 2.0); (t160327 + j_72968); })))))})})}), ({ const Value t160328[] = {c0_72970}; call(f3_72967, undefined, t160328, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_72964))))}; invoke(t160325, NM(261), SITE(107715), t160326, uint32_t(3)); }); });
}
} else {
{
double w_72972 = ({ double t160330 = (num(get(K_72960, NM(148), SITE(107716))) * 0.2); (t160330 + (num(({ const Value t160329[] = {Value(5.0)}; call(r_72963, undefined, t160329, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t160331 = K_72960; ({ const Value t160332[] = {TX(554), ({ Value t160333 = add(get(q2_72961, NM(77), SITE(107717)), Value((std::sin(w_72972) * 3.0))); add(t160333, Value((j_72968 * 1.4))); }), get(q2_72961, NM(133), SITE(107718)), made(SHAPE(425), {Value(((std::cos(w_72972) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_72960, NM(148), SITE(107719))) * 5.0)), element(listed({TX(8121), TX(8122), TX(8123)}), u_72969), Value((num(get(K_72960, NM(148), SITE(107720))) * 5.0))})}; invoke(t160331, NM(973), SITE(107721), t160332, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// toddy 78093
Value w11886(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73372 = c[0]; 
double b_73373 = ((num(({ const Value t161405[] = {s2_73372, Value(1.0)}; call(G.hash_228, undefined, t161405, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_73374 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_73373)), Value(0.4)}), listed({Value(((-0.013) + b_73373)), Value(0.84)}), listed({Value((0.013 + b_73373)), Value(0.84)}), listed({Value((0.012 + b_73373)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_73375 = listed({bark2_73374, ({ const Value t161406[] = {s2_73372, Value(b_73373), Value(0.87), Value(0.13)}; call(G.fan_2508, undefined, t161406, uint32_t(4)); }), ({ const Value t161407[] = {add(s2_73372, Value(3.0)), Value((b_73373 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_2508, undefined, t161407, uint32_t(5)); }), ({ const Value t161408[] = {add(s2_73372, Value(5.0)), Value((b_73373 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_2508, undefined, t161408, uint32_t(5)); })}); Value g_73376 = ({ const Value t161409[] = {m3_73375}; call(G.many3_2439, undefined, t161409, uint32_t(1)); });
(void)({ const Value t161410 = bark2_73374; set(g_73376, NM(224), t161410, SITE(108514)); t161410; });
(void)({ const double t161411 = 13.0; set(g_73376, NM(1446), Value(t161411), SITE(108515)); t161411; });
(void)({ const Value t161412 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_73373)), Value(0.74)}), listed({Value(((-0.12) + b_73373)), Value(0.8)}), listed({Value(((-0.11) + b_73373)), Value(0.92)}), listed({Value(b_73373), Value(1.0)}), listed({Value((0.11 + b_73373)), Value(0.92)}), listed({Value((0.12 + b_73373)), Value(0.8)}), listed({Value((0.012 + b_73373)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_73376, NM(352), t161412, SITE(108516)); t161412; });
return g_73376;
}
// function 79432
Value w11965(const Call& c) { (void)c;   const Value l_73972 = c.fn->held_()[0];  Value e_73985 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_73972, e_73985), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_73972, e_73985), 0.0), Value(0.3)), add(element(element(l_73972, e_73985), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_73972, e_73985), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_73972, e_73985), 0.0)) - 0.3)), add(element(element(l_73972, e_73985), 1.0), Value(1.2))})})});
}
// pace2 81057
Value w12090(const Call& c) { Globals& G = *now_; (void)c;     Value K_74883 = c[0]; Value T5_74884 = c[1]; Value v_74885 = c[2]; Value far7_74886 = c[3]; Value t165832 = c[4]; if (t165832.undef()) t165832 = Value(3.0); Value n3_74887 = t165832; 
double u_74888 = (({ double t165839 = ({ double t165838 = ({ double t165837 = ({ double t165836 = (num(get(K_74883, NM(148), SITE(111087))) * num(v_74885)); (t165836 + ({ double t165835 = (num(far7_74886) * 2.0); (t165835 * num(({ const Value t165833 = T5_74884; ({ const Value t165834[] = {n3_74887}; invoke(t165833, NM(152), SITE(111088), t165834, uint32_t(1)); }); }))); })); }); Jmod(t165837, (num(far7_74886) * 2.0)); }); (t165838 + (num(far7_74886) * 2.0)); }); Jmod(t165839, (num(far7_74886) * 2.0)); }) - num(far7_74886));
return listed({Value(u_74888), ({ const Value t165840[] = {Value(std::fabs(u_74888)), far7_74886, Value((num(far7_74886) * 0.85))}; call(G.ease_227, undefined, t165840, uint32_t(3)); })});
}
// penguins 81069
Value w12092(const Call& c) { Globals& G = *now_; (void)c;     Value K_74893 = c[0]; Value q2_74894 = c[1]; Value T5_74895 = c[2]; 
double n3_74896 = (7.0 + double(i32((num(({ const Value t165844 = T5_74895; ({ const Value t165845[] = {Value(1.0)}; invoke(t165844, NM(152), SITE(111095), t165845, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_74897 = get(T5_74895, NM(176), SITE(111096));
{ double j_74898 = 0.0;
for (; (j_74898 < n3_74896); (j_74898 = (j_74898 + 1.0))) {
{
bool still12_74899 = (Jmod(j_74898, 3.0) == 0.0); double w_74900 = 0.35; double dir_74901 = (truthy(double(i32(j_74898) & i32(1.0))) ? 1.0 : (-1.0)); double off3_74902 = (still12_74899 ? 0.0 : (3.0 * std::sin(({ double t165847 = ((num(get(K_74893, NM(148), SITE(111097))) * w_74900) * 0.3); (t165847 + j_74898); })))); double go4_74903 = (still12_74899 ? dir_74901 : ((std::cos(({ double t165848 = ((num(get(K_74893, NM(148), SITE(111098))) * w_74900) * 0.3); (t165848 + j_74898); })) > 0.0) ? 1.0 : (-1.0))); Value X_74904 = add(({ Value t165849 = get(q2_74894, NM(77), SITE(111099)); add(t165849, Value(((j_74898 - (n3_74896 / 2.0)) * 1.15))); }), Value(off3_74902)); Value z_74905 = ({ Value t165850 = get(q2_74894, NM(133), SITE(111100)); add(t165850, Value((Jmod(j_74898, 3.0) * 0.8))); }); const Value t165852 = listOf(({ const Value t165851[] = {K_74893, X_74904, z_74905}; call(G.foot4_2475, undefined, t165851, uint32_t(3)); })); Value x_74906 = element(t165852, 0.0); Value y_74907 = element(t165852, 1.0); Value m3_74908 = element(t165852, 2.0); Value P15_74909 = ({ const Value t165853[] = {K_74893, x_74906, y_74907, m3_74908, get(T5_74895, NM(254), SITE(111101)), Value(go4_74903)}; call(G.pen5_2429, undefined, t165853, uint32_t(6)); }); double s2_74910 = (still12_74899 ? 0.0 : (0.06 * std::sin(({ double t165854 = (num(get(K_74893, NM(148), SITE(111102))) * 6.0); (t165854 + j_74898); }))));
(void)({ const double t165855 = 0.7; set(get(K_74893, NM(154), SITE(111103)), NM(177), Value(t165855), SITE(111104)); t165855; });
(void)({ const Value t165856 = P15_74909; ({ const Value t165857[] = {listed({listed({Value(((-0.13) + s2_74910)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_74910)), Value(0.5)}), listed({Value((0.0 + s2_74910)), Value(0.62), Value((0.08 + s2_74910)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_74910)), Value(0.02)})}), ({ const Value t165858[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_74897, undefined, t165858, uint32_t(1)); })}; invoke(t165856, NM(501), SITE(111105), t165857, uint32_t(2)); }); });
(void)({ const Value t165859 = P15_74909; ({ const Value t165860[] = {listed({listed({Value((0.02 + s2_74910)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_74910)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_74910)), Value(0.05)})}), ({ const Value t165861[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_74897, undefined, t165861, uint32_t(1)); }), Value(false)}; invoke(t165859, NM(501), SITE(111106), t165860, uint32_t(3)); }); });
(void)({ const Value t165862 = P15_74909; ({ const Value t165863[] = {listed({listed({Value((0.08 + s2_74910)), Value(0.53)}), listed({Value((0.2 + s2_74910)), Value(0.5)}), listed({Value((0.08 + s2_74910)), Value(0.48)})}), ({ const Value t165864[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_74897, undefined, t165864, uint32_t(1)); }), Value(false)}; invoke(t165862, NM(260), SITE(111107), t165863, uint32_t(3)); }); });
(void)({ const Value t165865 = P15_74909; ({ const Value t165866[] = {listed({listed({listed({Value(((-0.1) + s2_74910)), Value(0.4)}), listed({Value(((-0.2) + s2_74910)), Value(0.2)})})}), ({ const Value t165867[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_74897, undefined, t165867, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_74908))))}; invoke(t165865, NM(261), SITE(111108), t165866, uint32_t(3)); }); });
}
} }
return undefined;
}
// carpets 81159
Value w12105(const Call& c) { Globals& G = *now_; (void)c;     Value K_74974 = c[0]; Value q2_74975 = c[1]; Value T5_74976 = c[2]; 
Value P15_74977 = ({ const Value t166028[] = {K_74974, get(T5_74976, NM(7), SITE(111222)), get(T5_74976, NM(8), SITE(111223)), get(T5_74976, NM(250), SITE(111224)), get(T5_74976, NM(254), SITE(111225))}; call(G.pen5_2429, undefined, t166028, uint32_t(5)); }); Value f3_74978 = get(T5_74976, NM(176), SITE(111226));
(void)({ const Value t166029 = P15_74977; ({ const Value t166030[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t166031[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_74978, undefined, t166031, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T5_74976, NM(250), SITE(111227))))))}; invoke(t166029, NM(261), SITE(111228), t166030, uint32_t(3)); }); });
{ double e_74979 = 0.0;
for (; (e_74979 < 6.0); (e_74979 = (e_74979 + 1.0))) {
{
double a2_74980 = ((-4.0) + (e_74979 * 1.36)); Value q0_74981 = ({ Value t166034 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t166034, Jmod(double(i32(num(({ double t166033 = e_74979; add(Value(t166033), get(q2_74975, NM(135), SITE(111229))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t166035 = P15_74977; ({ const Value t166036[] = {Value(a2_74980), Value(0.34), Value(1.24), Value(1.86), ({ const Value t166037[] = {q0_74981}; call(f3_74978, undefined, t166037, uint32_t(1)); })}; invoke(t166035, NM(107), SITE(111230), t166036, uint32_t(5)); }); });
if (less(get(T5_74976, NM(250), SITE(111231)), Value(5.0), 1)) {
{
(void)({ const Value t166038 = P15_74977; ({ const Value t166039[] = {Value((a2_74980 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t166040[] = {({ const Value t166041 = K_74974; ({ const Value t166042[] = {q0_74981, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t166041, NM(249), SITE(111232), t166042, uint32_t(3)); }); })}; call(f3_74978, undefined, t166040, uint32_t(1)); }), Value(false)}; invoke(t166038, NM(107), SITE(111233), t166039, uint32_t(6)); }); });
(void)({ const Value t166043 = P15_74977; ({ const Value t166044[] = {listed({listed({Value((a2_74980 + 0.62)), Value(0.74)}), listed({Value((a2_74980 + 0.3)), Value(1.26)}), listed({Value((a2_74980 + 0.62)), Value(1.8)}), listed({Value((a2_74980 + 0.94)), Value(1.26)})}), ({ const Value t166045[] = {q0_74981}; call(f3_74978, undefined, t166045, uint32_t(1)); }), Value(false)}; invoke(t166043, NM(260), SITE(111234), t166044, uint32_t(3)); }); });
(void)({ const Value t166046 = P15_74977; ({ const Value t166047[] = {listed({listed({listed({Value((a2_74980 + 0.08)), Value(0.34)}), listed({Value((a2_74980 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_74980 + 0.6)), Value(0.34)}), listed({Value((a2_74980 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_74980 + 1.14)), Value(0.34)}), listed({Value((a2_74980 + 1.14)), Value(0.22)})})}), get(T5_74976, NM(254), SITE(111235)), Value(0.7)}; invoke(t166046, NM(261), SITE(111236), t166047, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t166048 = add(get(q2_74975, NM(77), SITE(111237)), Value(5.2)); Value t166049 = get(q2_74975, NM(133), SITE(111238)); f2986(K_74974, t166048, t166049, get(q2_74975, NM(135), SITE(111239)), Value((-1.0)), undefined); });
return undefined;
}
// function 82941
Value w12234(const Call& c) { (void)c;     Value e_75402 = c[0]; 
return Value(!equal(e_75402, TX(8213)));
}
// ridge5 83117
Value w12266(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75528 = c[0]; Value k_75529 = c[1]; Value X_75530 = c[2]; Value a2_75531 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t167298[] = {sd_75528, k_75529, Value((num(X_75530) / num(a2_75531)))}; call(G.noise_229, undefined, t167298, uint32_t(3)); })), 0.16)));
}
// mm 83172
Value w12281(const Call& c) { (void)c;      
return listed({listed({TX(8276), TX(8277), TX(8278), TX(8279), TX(8280), TX(8281), TX(8282), TX(8283)}), listed({TX(8284), TX(8285), TX(8286), TX(8287), TX(8288), TX(8289), TX(8290), TX(8291)})});
}
// species 83236
Value w12288(const Call& c) { (void)c;     Value r_75602 = c[0]; 
return (less(r_75602, Value(0.34), 0) ? listed({TX(7597), Value(7.0), Value(13.0)}) : (less(r_75602, Value(0.5), 0) ? listed({TX(8308), Value(7.0), Value(12.0)}) : (less(r_75602, Value(0.72), 0) ? listed({TX(1092), Value(2.6), Value(4.6)}) : (less(r_75602, Value(0.84), 0) ? listed({TX(8309), Value(6.0), Value(11.0)}) : listed({TX(8310), Value(8.0), Value(14.0)})))));
}
// species 83887
Value w12305(const Call& c) { (void)c;     Value r_75620 = c[0]; 
return (less(r_75620, Value(0.5), 0) ? listed({TX(7597), Value(7.0), Value(12.0)}) : listed({TX(8310), Value(7.0), Value(12.0)}));
}
// function 84945
Value w12389(const Call& c) { (void)c;   const double w_76128 = num(c.fn->held_()[0]);  Value __76131 = c[0]; Value e_76132 = c[1]; 
return listed({listed({Value(((((-w_76128) / 2.0) - 2.0) + ((num(e_76132) * (w_76128 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_76128) / 2.0) - 2.0) + ((num(e_76132) * (w_76128 + 4.0)) / 6.0))), Value(3.4)})});
}
// P04 86382
Value w12507(const Call& c) { Globals& G = *now_; (void)c;     Value K_76956 = c[0]; Value T5_76957 = c[1]; Value t171338 = c[2]; if (t171338.undef()) t171338 = Value(1.0); Value dir_76958 = t171338; 
(void)({ const double t171339 = 0.9; set(get(K_76956, NM(154), SITE(114418)), NM(177), Value(t171339), SITE(114419)); t171339; });
return ({ const Value t171340[] = {K_76956, get(T5_76957, NM(108), SITE(114420)), add(get(T5_76957, NM(8), SITE(114421)), Value(1.0)), get(T5_76957, NM(250), SITE(114422)), get(T5_76957, NM(48), SITE(114423)), dir_76958}; call(G.pen5_2429, undefined, t171340, uint32_t(6)); });
}
// function 88817
Value w12717(const Call& c) { (void)c;   const double a2_78291 = num(c.fn->held_()[0]);  Value __78297 = c[0]; Value e_78298 = c[1]; 
return listed({listed({Value(((a2_78291 + 6.5) + (num(e_78298) * 6.5))), Value(4.0)}), listed({Value(((a2_78291 + 6.5) + (num(e_78298) * 6.5))), Value(31.0)})});
}
// function 89872
Value w12800(const Call& c) { (void)c;      
return Value(0.0);
}
// function 90739
Value w12893(const Call& c) { (void)c;     Value p_78935 = c[0]; 
return element(p_78935, 1.0);
}
// market 90949
Value w12910(const Call& c) { (void)c;     Value r_79063 = c[0]; 
return Value((8.6 + (5.0 * num(r_79063))));
}
// crates 91276
Value w12957(const Call& c) { (void)c;     Value E2_79238 = c[0]; 
(void)({ const Value t177116 = E2_79238; ({ const Value t177117[] = {TX(2180), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_79238, NM(135), SITE(117559)))) & i32(3.0)))}; invoke(t177116, NM(466), SITE(117560), t177117, uint32_t(6)); }); });
if (less(get(E2_79238, NM(950), SITE(117561)), Value(0.3), 1)) {
(void)({ const Value t177118 = E2_79238; ({ const Value t177119[] = {Value(1.0), Value(1.9), made(SHAPE(1901), {TX(976), TX(985), Value((-1.0)), TX(6632), Value(0.0)})}; invoke(t177118, NM(936), SITE(117562), t177119, uint32_t(3)); }); });
}
return undefined;
}
// function 91437
Value w12974(const Call& c) { (void)c;   const Value e_79308 = c.fn->held_()[0];  Value q2_79310 = c[0]; 
return Value(equal(element(q2_79310, 0.0), e_79308));
}
// open5 92924
Value w13036(const Call& c) { (void)c;     Value K_79483 = c[0]; Value t_79484 = c[1]; 
return ({ const bool t177581 = !!truthy(get(t_79484, NM(76), SITE(117899))); !t177581 ? Value(t177581) : ({ const Value t177579 = get(t_79484, NM(76), SITE(117900)); ({ const Value t177580[] = {Value(function(w13037, "", 1, {K_79483}, 2))}; invoke(t177579, NM(55), SITE(117901), t177580, uint32_t(1)); }); }); });
}
// roof 95164
Value w13162(const Call& c) { Globals& G = *now_; (void)c;     Value K_80123 = c[0]; Value i_80124 = c[1]; Value B13_80125 = c[2]; Value T5_80126 = c[3]; Value box10_80127 = c[4]; 
Value P15_80128 = ({ const Value t179408[] = {K_80123, ({ const Value t179409 = B13_80125; ({ const Value t179410[] = {Value(0.0)}; invoke(t179409, NM(108), SITE(118925), t179410, uint32_t(1)); }); }), ({ const Value t179411 = B13_80125; ({ const Value t179412[] = {Value(0.0)}; invoke(t179411, NM(256), SITE(118926), t179412, uint32_t(1)); }); }), get(B13_80125, NM(250), SITE(118927)), get(T5_80126, NM(254), SITE(118928))}; call(G.pen5_2429, undefined, t179408, uint32_t(5)); }); Value mat5_80129 = Value(function(w13163, "mat5", 1, {K_80123, T5_80126}, 2));
(void)({ const Value t179413 = Value(function(w13164, "", 1, {T5_80126}, 2)); set(mat5_80129, NM(1654), t179413, SITE(118929)); t179413; });
(void)({ const Value t179414 = G.ROOF3_3067; const Value t179415 = element(t179414, ({ const Value t179416[] = {i_80124}; call(G.kindOf6_3059, undefined, t179416, uint32_t(1)); })); ({ const Value t179417[] = {K_80123, i_80124, B13_80125, T5_80126, P15_80128, mat5_80129, ({ const Value t179418[] = {Value(22.0)}; call(box10_80127, undefined, t179418, uint32_t(1)); })}; call(t179415, t179414, t179417, uint32_t(7)); }); });
return undefined;
}
// flat7 96366
Value w13254(const Call& c) { Globals& G = *now_; (void)c;     Value X_80634 = c[0]; Value z_80635 = c[1]; Value base10_80636 = c[2]; Value k_80637 = c[3]; Value sd_80638 = c[4]; 
Value n3_80639 = ({ const Value t180637[] = {sd_80638, k_80637, X_80634, Value(((num(z_80635) * 0.42) + 230.0)), Value(((num(z_80635) * 0.15) + 70.0)), Value(((num(z_80635) * 0.05) + 22.0))}; call(G.N33_3123, undefined, t180637, uint32_t(6)); });
return Value(({ double t180644 = ({ double t180640 = ({ double t180639 = (num(base10_80636) - 0.3); (t180639 - (2.5 * num(({ const Value t180638[] = {z_80635, Value(70.0), Value(200.0)}; call(G.ease_227, undefined, t180638, uint32_t(3)); })))); }); (t180640 + ((Jmin(num(z_80635), 1600.0) * 0.006) * num(n3_80639))); }); (t180644 + (less(z_80635, Value(3000.0), 1) ? ({ double t180643 = (num(z_80635) * 0.05); (t180643 * num(({ const Value t180641[] = {({ const Value t180642[] = {n3_80639, Value((-0.3)), Value(0.7)}; call(G.ease_227, undefined, t180642, uint32_t(3)); })}; call(G.S12_3124, undefined, t180641, uint32_t(1)); }))); }) : 0.0)); }));
}
// lookAt2 97501
Value w13357(const Call& c) { Globals& G = *now_; (void)c;     Value K_81148 = c[0]; Value X_81149 = c[1]; 
return ({ const Value t181526[] = {get(K_81148, NM(144), SITE(120079)), X_81149}; call(G.lookOf_337, undefined, t181526, uint32_t(2)); });
}
// seatorii 100209
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value K_81925 = c[0]; Value i_81926 = c[1]; Value T5_81927 = c[2]; 
Value P15_81928 = ({ const Value t183253[] = {K_81925, get(T5_81927, NM(108), SITE(120947)), ({ const Value t183254 = K_81925; ({ const Value t183255[] = {Value(0.0), get(i_81926, NM(133), SITE(120948))}; invoke(t183254, NM(312), SITE(120949), t183255, uint32_t(2)); }); }), get(T5_81927, NM(250), SITE(120950)), get(T5_81927, NM(48), SITE(120951))}; call(G.pen6_3150, undefined, t183253, uint32_t(5)); });
for (Walk t183256(listed({Value((-1.0)), Value(1.0)})); t183256.next();) { Value d_81929 = t183256.now();
(void)({ const Value t183257 = P15_81928; ({ const Value t183258[] = {listed({listed({listed({Value((num(d_81929) * 7.0)), Value(0.0)}), listed({Value((num(d_81929) * 6.1)), Value(6.0)})})}), ({ const Value t183259 = T5_81927; ({ const Value t183260[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t183259, NM(255), SITE(120952), t183260, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P15_81928, NM(250), SITE(120953))))))}; invoke(t183257, NM(261), SITE(120954), t183258, uint32_t(3)); }); });
}
(void)({ const Value t183261[] = {K_81925, P15_81928, Value(0.0), Value(16.0), G.VERM_3144, made(SHAPE(1961), {null, Value(1.0)})}; call(G.torii_3170, undefined, t183261, uint32_t(6)); });
(void)({ const Value t183262[] = {K_81925, P15_81928, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3288, undefined, t183262, uint32_t(4)); });
if (less(({ const Value t183263[] = {K_81925}; call(G.eve3_3159, undefined, t183263, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t183264[] = {K_81925, P15_81928, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3164, undefined, t183264, uint32_t(8)); });
}
return undefined;
}
// zengarden 100407
Value w13497(const Call& c) { Globals& G = *now_; (void)c;     Value K_82061 = c[0]; Value i_82062 = c[1]; Value T5_82063 = c[2]; 
Value P15_82064 = ({ const Value t183742[] = {K_82061, T5_82063}; call(G.at7_3266, undefined, t183742, uint32_t(2)); }); Value f3_82065 = ({ const Value t183743[] = {K_82061}; call(G.near6_2426, undefined, t183743, uint32_t(1)); }); Value s2_82066 = get(i_82062, NM(131), SITE(121224));
(void)({ const Value t183744 = P15_82064; ({ const Value t183745[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t183746[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_82065, undefined, t183746, uint32_t(1)); })}; invoke(t183744, NM(107), SITE(121225), t183745, uint32_t(5)); }); });
(void)({ const Value t183747 = P15_82064; ({ const Value t183748[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t183749[] = {element(G.TILE5_3254, 0.0)}; call(f3_82065, undefined, t183749, uint32_t(1)); })}; invoke(t183747, NM(260), SITE(121226), t183748, uint32_t(2)); }); });
(void)({ const Value t183750[] = {K_82061, P15_82064, listed({listed({Value((-13.0)), Value(7.0), TX(2335)}), listed({Value((-4.0)), Value(8.0), TX(2296)}), listed({Value(9.0), Value(7.0), TX(2355)}), listed({Value(14.0), Value(9.0), TX(2296)})}), s2_82066}; call(G.trees_3271, undefined, t183750, uint32_t(4)); });
(void)({ const Value t183751 = P15_82064; ({ const Value t183752[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t183753[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_82065, undefined, t183753, uint32_t(1)); })}; invoke(t183751, NM(107), SITE(121227), t183752, uint32_t(5)); }); });
(void)({ const Value t183754 = P15_82064; ({ const Value t183755[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t183756[] = {element(G.TILE5_3254, 0.0)}; call(f3_82065, undefined, t183756, uint32_t(1)); })}; invoke(t183754, NM(260), SITE(121228), t183755, uint32_t(2)); }); });
(void)({ const Value t183757 = P15_82064; ({ const Value t183758[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t183759[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_82065, undefined, t183759, uint32_t(1)); })}; invoke(t183757, NM(260), SITE(121229), t183758, uint32_t(2)); }); });
Value l_82067 = Value(array());
{ double e_82068 = 1.0;
for (; (e_82068 < 8.0); (e_82068 = (e_82068 + 1.0))) {
(void)({ const Value t183761 = l_82067; ({ const Value t183762[] = {listed({listed({Value(((-15.0) - (e_82068 * 0.31))), Value((0.3 - (e_82068 * 0.19)))}), listed({Value((15.0 + (e_82068 * 0.31))), Value((0.3 - (e_82068 * 0.19)))})})}; invoke(t183761, NM(2), SITE(121230), t183762, uint32_t(1)); }); });
} }
(void)({ const Value t183763 = P15_82064; ({ const Value t183764[] = {l_82067, ({ const Value t183765[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_82065, undefined, t183765, uint32_t(1)); }), Value(0.8)}; invoke(t183763, NM(261), SITE(121231), t183764, uint32_t(3)); }); });
for (Walk t183766(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t183766.next();) { const Value t183767 = listOf(t183766.now()); Value a2_82069 = element(t183767, 0.0); Value b_82070 = element(t183767, 1.0); Value r_82071 = element(t183767, 2.0);
{
(void)({ const Value t183768 = P15_82064; ({ const Value t183769[] = {({ const Value t183770[] = {s2_82066, a2_82069, Value((num(b_82070) - 0.2)), Value((num(r_82071) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2443, undefined, t183770, uint32_t(7)); }), ({ const Value t183771[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_82065, undefined, t183771, uint32_t(1)); }), Value(false)}; invoke(t183768, NM(260), SITE(121232), t183769, uint32_t(3)); }); });
(void)({ const Value t183772 = P15_82064; ({ const Value t183773[] = {({ const Value t183774[] = {add(s2_82066, a2_82069), a2_82069, add(b_82070, Value((num(r_82071) * 0.4))), r_82071, Value((num(r_82071) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2443, undefined, t183774, uint32_t(7)); }), ({ const Value t183775[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_82065, undefined, t183775, uint32_t(1)); })}; invoke(t183772, NM(260), SITE(121233), t183773, uint32_t(2)); }); });
}
}
return undefined;
}
// keitruckpark 100998
Value w13553(const Call& c) { Globals& G = *now_; (void)c;     Value K_82404 = c[0]; Value q2_82405 = c[1]; Value T5_82406 = c[2]; 
(void)({ const Value t184609[] = {K_82404, get(q2_82405, NM(77), SITE(121659)), get(q2_82405, NM(133), SITE(121660)), TX(2388), Value((less(({ const Value t184610 = T5_82406; ({ const Value t184611[] = {Value(1.0)}; invoke(t184610, NM(152), SITE(121661), t184611, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_82405, NM(135), SITE(121662))}; call(G.park3_3269, undefined, t184609, uint32_t(6)); });
Value P15_82407 = ({ const Value t184612[] = {K_82404, T5_82406}; call(G.at8_3305, undefined, t184612, uint32_t(2)); }); Value f3_82408 = ({ const Value t184613[] = {K_82404}; call(G.near6_2426, undefined, t184613, uint32_t(1)); });
{ double e_82409 = 0.0;
for (; (e_82409 < 3.0); (e_82409 = (e_82409 + 1.0))) {
(void)({ const Value t184615 = P15_82407; ({ const Value t184616[] = {Value((2.2 + (e_82409 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t184617[] = {({ Value t184618 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t184618, e_82409); })}; call(f3_82408, undefined, t184617, uint32_t(1)); })}; invoke(t184615, NM(107), SITE(121663), t184616, uint32_t(5)); }); });
} }
if (less(get(get(K_82404, NM(186), SITE(121664)), NM(278), SITE(121665)), Value(0.3), 1)) {
(void)({ const Value t184619 = K_82404; ({ const Value t184620[] = {Value((num(get(q2_82405, NM(77), SITE(121666))) - 2.4)), get(q2_82405, NM(133), SITE(121667)), ({ Obj* t184621 = object(6); copyInto(t184621, ({ const Value t184622 = K_82404; ({ const Value t184623[] = {get(q2_82405, NM(135), SITE(121668))}; invoke(t184622, NM(368), SITE(121669), t184623, uint32_t(1)); }); })); t184621->put(NM(98), Value(2.0)); t184621->put(NM(99), TX(8085)); t184621->put(NM(138), TX(666)); t184621->put(NM(139), Value(1.0)); t184621->put(NM(148), Value((num(get(K_82404, NM(148), SITE(121670))) * 0.3))); Value{t184621}; })}; invoke(t184619, NM(151), SITE(121671), t184620, uint32_t(3)); }); });
}
return undefined;
}
// ricework 101107
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value K_82493 = c[0]; Value q2_82494 = c[1]; Value T5_82495 = c[2]; 
const Value t184875 = listOf(({ const Value t184873[] = {({ const Value t184874[] = {K_82493}; call(G.dayOf2_3147, undefined, t184874, uint32_t(1)); })}; call(G.crop2_3153, undefined, t184873, uint32_t(1)); })); Value k_82496 = element(t184875, 0.0); double dir_82497 = (less(({ const Value t184876 = T5_82495; ({ const Value t184877[] = {Value(1.0)}; invoke(t184876, NM(152), SITE(121822), t184877, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t184881 = listOf(({ const Value t184878[] = {get(K_82493, NM(148), SITE(121823)), Value(0.8), Value(44.0), Value((num(({ const Value t184879 = T5_82495; ({ const Value t184880[] = {Value(2.0)}; invoke(t184879, NM(152), SITE(121824), t184880, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3210, undefined, t184878, uint32_t(5)); })); Value u_82498 = element(t184881, 0.0); Value a2_82499 = element(t184881, 1.0); Value X_82500 = ({ Value t184882 = get(q2_82494, NM(77), SITE(121825)); add(t184882, Value((dir_82497 * num(u_82498)))); }); Value P15_82501 = ({ const Value t184883[] = {K_82493, ({ const Value t184884 = K_82493; ({ const Value t184885[] = {X_82500, get(q2_82494, NM(133), SITE(121826))}; invoke(t184884, NM(311), SITE(121827), t184885, uint32_t(2)); }); }), add(({ const Value t184886 = K_82493; ({ const Value t184887[] = {({ const Value t184888 = get(K_82493, NM(78), SITE(121828)); ({ const Value t184889[] = {X_82500, get(q2_82494, NM(133), SITE(121829))}; invoke(t184888, NM(53), SITE(121830), t184889, uint32_t(2)); }); }), get(q2_82494, NM(133), SITE(121831))}; invoke(t184886, NM(312), SITE(121832), t184887, uint32_t(2)); }); }), Value(1.0)), get(T5_82495, NM(250), SITE(121833)), get(T5_82495, NM(254), SITE(121834)), Value(dir_82497)}; call(G.pen6_3150, undefined, t184883, uint32_t(6)); }); Value f3_82502 = ({ const Value t184890[] = {K_82493}; call(G.near6_2426, undefined, t184890, uint32_t(1)); }); Value g_82503 = get(get(K_82493, NM(154), SITE(121835)), NM(45), SITE(121836));
(void)({ const double t184891 = 0.9; set(get(K_82493, NM(154), SITE(121837)), NM(177), Value(t184891), SITE(121838)); t184891; });
if ((equal(k_82496, TX(43)) || (equal(k_82496, TX(2033)) && less(({ const Value t184892[] = {K_82493}; call(G.dayOf2_3147, undefined, t184892, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_82504 = 0.0;
for (; (j_82504 < 2.0); (j_82504 = (j_82504 + 1.0))) {
(void)({ const Value t184894 = K_82493; ({ const Value t184895[] = {({ Value t184896 = get(q2_82494, NM(77), SITE(121839)); add(t184896, Value((j_82504 * 3.0))); }), get(q2_82494, NM(133), SITE(121840)), ({ Obj* t184897 = object(7); copyInto(t184897, ({ const Value t184898 = K_82493; ({ const Value t184899[] = {({ Value t184900 = get(q2_82494, NM(135), SITE(121841)); add(t184900, Value(j_82504)); })}; invoke(t184898, NM(368), SITE(121842), t184899, uint32_t(1)); }); })); t184897->put(NM(98), Value(2.0)); t184897->put(NM(99), TX(8753)); t184897->put(NM(138), TX(666)); t184897->put(NM(148), Value(({ double t184901 = (num(get(K_82493, NM(148), SITE(121843))) * 0.3); (t184901 + j_82504); }))); t184897->put(NM(139), Value((truthy(j_82504) ? 1.0 : (-1.0)))); t184897->put(NM(92), TX(8754)); Value{t184897}; })}; invoke(t184894, NM(151), SITE(121844), t184895, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t184903 = get(K_82493, NM(154), SITE(121845)); ({ const double t184902 = (num(g_82503) * num(a2_82499)); set(t184903, NM(45), Value(t184902), SITE(121846)); t184902; }); });
if ((equal(k_82496, TX(61)) || equal(k_82496, TX(36)))) {
{
(void)({ const Value t184904 = P15_82501; ({ const Value t184905[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t184906[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_82502, undefined, t184906, uint32_t(1)); })}; invoke(t184904, NM(107), SITE(121847), t184905, uint32_t(5)); }); });
(void)({ const Value t184907 = P15_82501; ({ const Value t184908[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t184909[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_82502, undefined, t184909, uint32_t(1)); }), Value(1.4)}; invoke(t184907, NM(261), SITE(121848), t184908, uint32_t(3)); }); });
(void)({ const Value t184910 = P15_82501; ({ const Value t184911[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t184912[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_82502, undefined, t184912, uint32_t(1)); })}; invoke(t184910, NM(246), SITE(121849), t184911, uint32_t(4)); }); });
(void)({ const Value t184913 = P15_82501; ({ const Value t184914[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t184915[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_82502, undefined, t184915, uint32_t(1)); })}; invoke(t184913, NM(246), SITE(121850), t184914, uint32_t(4)); }); });
(void)({ const Value t184916 = P15_82501; ({ const Value t184917[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t184918[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_82502, undefined, t184918, uint32_t(1)); })}; invoke(t184916, NM(260), SITE(121851), t184917, uint32_t(2)); }); });
(void)({ const Value t184919 = get(K_82493, NM(154), SITE(121852)); invoke(t184919, NM(31), SITE(121853), nullptr, uint32_t(0)); });
(void)({ const Value t184920 = get(K_82493, NM(154), SITE(121854)); ({ const Value t184921[] = {Value(0.0), Value(((-0.5) * num(get(T5_82495, NM(250), SITE(121855)))))}; invoke(t184920, NM(195), SITE(121856), t184921, uint32_t(2)); }); });
(void)({ const Value t184922 = K_82493; ({ const Value t184923[] = {X_82500, get(q2_82494, NM(133), SITE(121857)), ({ Obj* t184924 = object(5); copyInto(t184924, ({ const Value t184925 = K_82493; ({ const Value t184926[] = {get(q2_82494, NM(135), SITE(121858))}; invoke(t184925, NM(368), SITE(121859), t184926, uint32_t(1)); }); })); t184924->put(NM(98), Value(2.0)); t184924->put(NM(99), TX(8753)); t184924->put(NM(138), TX(921)); t184924->put(NM(139), Value(dir_82497)); Value{t184924}; })}; invoke(t184922, NM(151), SITE(121860), t184923, uint32_t(3)); }); });
(void)({ const Value t184927 = get(K_82493, NM(154), SITE(121861)); invoke(t184927, NM(38), SITE(121862), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t184928 = P15_82501; ({ const Value t184929[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t184930[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_82502, undefined, t184930, uint32_t(1)); })}; invoke(t184928, NM(107), SITE(121863), t184929, uint32_t(5)); }); });
(void)({ const Value t184931 = P15_82501; ({ const Value t184932[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t184933[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_82502, undefined, t184933, uint32_t(1)); })}; invoke(t184931, NM(107), SITE(121864), t184932, uint32_t(5)); }); });
(void)({ const Value t184934 = P15_82501; ({ const Value t184935[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t184936[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_82502, undefined, t184936, uint32_t(1)); })}; invoke(t184934, NM(107), SITE(121865), t184935, uint32_t(5)); }); });
(void)({ const Value t184937 = P15_82501; ({ const Value t184938[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t184939[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_82502, undefined, t184939, uint32_t(1)); })}; invoke(t184937, NM(260), SITE(121866), t184938, uint32_t(2)); }); });
(void)({ const Value t184940 = P15_82501; ({ const Value t184941[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t184942[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_82502, undefined, t184942, uint32_t(1)); })}; invoke(t184940, NM(107), SITE(121867), t184941, uint32_t(5)); }); });
(void)({ const Value t184943 = P15_82501; ({ const Value t184944[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t184945[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_82502, undefined, t184945, uint32_t(1)); }), Value(2.0)}; invoke(t184943, NM(261), SITE(121868), t184944, uint32_t(3)); }); });
}
}
(void)({ const Value t184946 = g_82503; set(get(K_82493, NM(154), SITE(121869)), NM(45), t184946, SITE(121870)); t184946; });
return undefined;
}
// koi 101415
Value w13599(const Call& c) { Globals& G = *now_; (void)c;     Value K_82727 = c[0]; Value q2_82728 = c[1]; Value T5_82729 = c[2]; 
(void)({ Value t185597 = ({ const Value t185595[] = {K_82727, T5_82729}; call(G.at8_3305, undefined, t185595, uint32_t(2)); }); f3720(K_82727, t185597, 0.0, 8.0, ({ const Value t185596[] = {get(q2_82728, NM(135), SITE(122236)), Value(90.0)}; call(G.mod2_3213, undefined, t185596, uint32_t(2)); })); });
return undefined;
}
// logs 101735
Value w13635(const Call& c) { Globals& G = *now_; (void)c;     Value K_82964 = c[0]; Value q2_82965 = c[1]; Value T5_82966 = c[2]; 
Value P15_82967 = ({ const Value t186292[] = {K_82964, T5_82966}; call(G.at8_3305, undefined, t186292, uint32_t(2)); }); Value f3_82968 = ({ const Value t186293[] = {K_82964}; call(G.near6_2426, undefined, t186293, uint32_t(1)); });
(void)({ const Value t186294 = T5_82966; ({ const Value t186295[] = {get(T5_82966, NM(7), SITE(122652)), get(T5_82966, NM(8), SITE(122653)), Value(2.4)}; invoke(t186294, NM(330), SITE(122654), t186295, uint32_t(3)); }); });
{ double y_82969 = 0.0;
for (; (y_82969 < 3.0); (y_82969 = (y_82969 + 1.0))) {
{ double e_82970 = 0.0;
for (; ({ double t186298 = e_82970; (t186298 < (5.0 - y_82969)); }); (e_82970 = (e_82970 + 1.0))) {
(void)({ const Value t186299 = P15_82967; ({ const Value t186300[] = {Value(({ double t186301 = ((-1.8) + (e_82970 * 0.82)); (t186301 + (y_82969 * 0.41)); })), Value((0.4 + (y_82969 * 0.7))), Value(0.4), ({ const Value t186302[] = {({ const Value t186303[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t186304[] = {get(q2_82965, NM(135), SITE(122655)), Value(e_82970), Value(y_82969)}; call(G.hash_228, undefined, t186304, uint32_t(3)); })}; call(G.rgb7_3154, undefined, t186303, uint32_t(3)); })}; call(f3_82968, undefined, t186302, uint32_t(1)); })}; invoke(t186299, NM(246), SITE(122656), t186300, uint32_t(4)); }); });
} }
} }
(void)({ const Value t186305 = P15_82967; ({ const Value t186306[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t186307[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_82968, undefined, t186307, uint32_t(1)); }), Value(1.8)}; invoke(t186305, NM(261), SITE(122657), t186306, uint32_t(3)); }); });
return undefined;
}
// z 102293
Value w13677(const Call& c) { Globals& G = *now_; (void)c;     Value X_83197 = c[0]; 
return Value((equal(get(get(X_83197, NM(115), SITE(122967)), NM(116), SITE(122968)), TX(2249)) ? 60.0 : G.FZ_3212));
}
// function 103499
Value w13789(const Call& c) { (void)c;   const Value Q5_83618 = c.fn->held_()[0]; const Value W9_83620 = c.fn->held_()[1];  Value o_83629 = c[0]; 
return f13786(({ const Value t187579[] = {o_83629}; call(Q5_83618, undefined, t187579, uint32_t(1)); }), W9_83620);
}
// below 104014
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value name_83682 = c[0]; Value d_83683 = c[1]; 
return (truthy(({ const Value t187633 = G.SHRUB_3427; ({ const Value t187634[] = {name_83682}; invoke(t187633, NM(57), SITE(123529), t187634, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_3424, name_83682));
}
// lead 104975
Value f13869(Value x_84068, Value W9_84058) { Globals& G = *now_; 
return ({ const Value t188312[] = {Value(6.8), Value(9.2), Value(({ double t188314 = (num(x_84068) - num(get(W9_84058, NM(6), SITE(123871)))); (t188314 / ({ Value t188313 = get(W9_84058, NM(608), SITE(123872)); (num(t188313) - num(get(W9_84058, NM(6), SITE(123873)))); })); }))}; call(G.mix3_225, undefined, t188312, uint32_t(3)); });
}
// side7 105697
Value f13937(Value u0_84474, Value u1_84475, double y02_84476, double y12_84477, double w2_84478, Value c3_84479, double k_84480, double e_84481, Value L3_84441, double near13_84449, Value m3_84446, Value U2_84444, Value V4_84445) { if (missing(k_84480)) k_84480 = 3.0; if (missing(e_84481)) e_84481 = 0.0; 
return ({ const Value t188867 = L3_84441; ({ const Value t188868[] = {f13934(u0_84474, Value(y02_84476), Value((near13_84449 * (w2_84478 + e_84481))), m3_84446, U2_84444, V4_84445), f13934(u1_84475, Value(y02_84476), Value((near13_84449 * (w2_84478 + e_84481))), m3_84446, U2_84444, V4_84445), f13934(u1_84475, Value(y12_84477), Value((near13_84449 * (w2_84478 + e_84481))), m3_84446, U2_84444, V4_84445), f13934(u0_84474, Value(y12_84477), Value((near13_84449 * (w2_84478 + e_84481))), m3_84446, U2_84444, V4_84445), c3_84479, Value(k_84480)}; invoke(t188867, NM(1650), SITE(124223), t188868, uint32_t(6)); }); });
}
// pick 106689
Value w13964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_84603 = c[0]; 
return element(l_84603, double(i32(({ Value t188960 = ({ const Value t188959 = self; invoke(t188959, NM(152), SITE(124290), nullptr, uint32_t(0)); }); (num(t188960) * num(lengthOf(l_84603, SITE(124291)))); })) | i32(0.0)));
}
// build 107714
Value w14081(const Call& c) { Globals& G = *now_; (void)c;     Value K_85438 = c[0]; Value X_85439 = c[1]; Value near13_85440 = c[2]; Value s2_85441 = c[3]; 
Value n3_85442 = get(K_85438, NM(140), SITE(125020));
if (equal(n3_85442, Value((less(s2_85441, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t190552 = K_85438; ({ const Value t190553[] = {add(X_85439, Value(8.0)), Value(7.0)}; invoke(t190552, NM(53), SITE(125021), t190553, uint32_t(2)); }); });
(void)({ const Value t190554 = K_85438; ({ const Value t190555[] = {add(X_85439, Value(2.0)), add(X_85439, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_3574, NM(651), SITE(125022)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t190554, NM(268), SITE(125023), t190555, uint32_t(10)); }); });
(void)({ const Value t190556 = K_85438; ({ const Value t190557[] = {add(X_85439, Value(2.0)), add(X_85439, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t190558[] = {get(G.C2_3574, NM(3165), SITE(125024)), Value(0.84)}; call(G.dim8_3573, undefined, t190558, uint32_t(2)); })}; invoke(t190556, NM(356), SITE(125025), t190557, uint32_t(6)); }); });
{ double i_85443 = 0.0;
for (; (i_85443 < 3.0); (i_85443 = (i_85443 + 1.0))) {
{
(void)({ const Value t190560 = K_85438; ({ const Value t190561[] = {({ Value t190562 = add(X_85439, Value(3.0)); add(t190562, Value((i_85443 * 4.0))); }), ({ Value t190563 = add(X_85439, Value(4.3)); add(t190563, Value((i_85443 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_3574, NM(281), SITE(125026))}; invoke(t190560, NM(356), SITE(125027), t190561, uint32_t(6)); }); });
(void)({ const Value t190564 = K_85438; ({ const Value t190565[] = {({ Value t190566 = add(X_85439, Value(2.9)); add(t190566, Value((i_85443 * 4.0))); }), ({ Value t190567 = add(X_85439, Value(4.4)); add(t190567, Value((i_85443 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t190564, NM(356), SITE(125028), t190565, uint32_t(6)); }); });
for (Walk t190568(listed({Value((-0.5)), Value(1.35)})); t190568.next();) { Value e_85444 = t190568.now();
(void)({ const Value t190569 = K_85438; ({ const Value t190570[] = {add(({ Value t190571 = add(X_85439, Value(3.0)); add(t190571, Value((i_85443 * 4.0))); }), e_85444), add(({ Value t190572 = add(X_85439, Value(3.45)); add(t190572, Value((i_85443 * 4.0))); }), e_85444), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t190569, NM(356), SITE(125029), t190570, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t190573 = K_85438; ({ const Value t190574[] = {add(X_85439, Value(5.2)), add(X_85439, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t190575[] = {get(G.C2_3574, NM(651), SITE(125030)), Value(0.6)}; call(G.dim8_3573, undefined, t190575, uint32_t(2)); })}; invoke(t190573, NM(356), SITE(125031), t190574, uint32_t(6)); }); });
(void)({ const Value t190576 = K_85438; ({ const Value t190577[] = {add(X_85439, Value(2.2)), add(X_85439, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_3574, NM(272), SITE(125032)), Value(2.0)}; invoke(t190576, NM(356), SITE(125033), t190577, uint32_t(7)); }); });
(void)({ const Value t190578 = get(K_85438, NM(273), SITE(125034)); ({ const Value t190579[] = {made(SHAPE(1991), {add(X_85439, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t190578, NM(2), SITE(125035), t190579, uint32_t(1)); }); });
{ double i_85445 = 0.0;
for (; (i_85445 < 3.0); (i_85445 = (i_85445 + 1.0))) {
{
(void)({ const Value t190581 = K_85438; ({ const Value t190582[] = {({ Value t190583 = add(X_85439, Value(4.0)); add(t190583, Value((i_85445 * 4.0))); }), Value(4.4)}; invoke(t190581, NM(53), SITE(125036), t190582, uint32_t(2)); }); });
(void)({ const Value t190584 = K_85438; ({ const Value t190585[] = {({ Value t190586 = add(X_85439, Value(3.0)); add(t190586, Value((i_85445 * 4.0))); }), ({ Value t190587 = add(X_85439, Value(5.2)); add(t190587, Value((i_85445 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_3574, NM(651), SITE(125037))}; invoke(t190584, NM(107), SITE(125038), t190585, uint32_t(7)); }); });
(void)({ const Value t190588 = K_85438; ({ const Value t190589[] = {({ Value t190590 = add(X_85439, Value(3.3)); add(t190590, Value((i_85445 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3574, NM(651), SITE(125039))}; invoke(t190588, NM(478), SITE(125040), t190589, uint32_t(6)); }); });
(void)({ const Value t190591 = K_85438; ({ const Value t190592[] = {({ Value t190593 = add(X_85439, Value(4.9)); add(t190593, Value((i_85445 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3574, NM(651), SITE(125041))}; invoke(t190591, NM(478), SITE(125042), t190592, uint32_t(6)); }); });
(void)({ const Value t190594 = K_85438; ({ const Value t190595[] = {({ Value t190596 = add(X_85439, Value(3.5)); add(t190596, Value((i_85445 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t190594, NM(1682), SITE(125043), t190595, uint32_t(4)); }); });
(void)({ const Value t190597 = K_85438; ({ const Value t190598[] = {({ Value t190599 = add(X_85439, Value(4.5)); add(t190599, Value((i_85445 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t190597, NM(1682), SITE(125044), t190598, uint32_t(4)); }); });
}
} }
(void)({ const Value t190600 = K_85438; ({ const Value t190601[] = {X_85439, add(X_85439, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t190600, NM(1738), SITE(125045), t190601, uint32_t(4)); }); });
}
} else {
if (equal(n3_85442, Value((less(s2_85441, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t190602 = K_85438; ({ const Value t190603[] = {add(X_85439, Value(10.0)), Value(16.0)}; invoke(t190602, NM(53), SITE(125046), t190603, uint32_t(2)); }); });
(void)({ const Value t190604 = K_85438; ({ const Value t190605[] = {X_85439, add(X_85439, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t190604, NM(268), SITE(125047), t190605, uint32_t(10)); }); });
(void)({ const Value t190606 = K_85438; ({ const Value t190607[] = {add(X_85439, Value(2.0)), add(X_85439, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t190606, NM(356), SITE(125048), t190607, uint32_t(6)); }); });
{ double i_85446 = 0.0;
for (; (i_85446 < 4.0); (i_85446 = (i_85446 + 1.0))) {
(void)({ const Value t190609 = K_85438; ({ const Value t190610[] = {({ Value t190611 = add(X_85439, Value(2.0)); add(t190611, Value((i_85446 * 1.4))); }), ({ Value t190612 = add(X_85439, Value(3.3)); add(t190612, Value((i_85446 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t190609, NM(356), SITE(125049), t190610, uint32_t(6)); }); });
} }
(void)f4087(K_85438, add(X_85439, Value(1.0)), 9.0);
(void)({ const Value t190613 = K_85438; ({ const Value t190614[] = {X_85439, add(X_85439, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t190613, NM(1738), SITE(125050), t190614, uint32_t(4)); }); });
}
} else {
(void)({ const Value t190615[] = {K_85438, X_85439, near13_85440, s2_85441, made(SHAPE(1997), {Value(1.0), Value(1.0)})}; call(G.fields_6988, undefined, t190615, uint32_t(5)); });
}
}
if (((Jmod(num(n3_85442), 4.0) == 2.0) && less(near13_85440, Value(0.6), 0))) {
(void)f4087(K_85438, add(X_85439, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_85442), 2.0) == 0.0)) {
(void)({ const Value t190616 = K_85438; ({ const Value t190617[] = {Value((num(X_85439) - 2.6)), Value(3.0)}; invoke(t190616, NM(3170), SITE(125051), t190617, uint32_t(2)); }); });
}
if ((Jmod(num(n3_85442), 3.0) == 0.0)) {
(void)({ const Value t190618 = K_85438; ({ const Value t190619[] = {add(X_85439, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t190620 = K_85438; ({ const Value t190621[] = {listed({get(G.C2_3574, NM(1126), SITE(125052)), get(G.C2_3574, NM(347), SITE(125053)), get(G.C2_3574, NM(1563), SITE(125054))})}; invoke(t190620, NM(946), SITE(125055), t190621, uint32_t(1)); }); }), get(G.C2_3574, NM(347), SITE(125056))}; invoke(t190618, NM(3171), SITE(125057), t190619, uint32_t(5)); }); });
}
return undefined;
}
// function 108874
Value w14132(const Call& c) { (void)c;     Value q2_85703 = c[0]; 
return get(q2_85703, NM(504), SITE(125652));
}
// dir 109817
Value w14195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_85996 = c[0]; Value s2_85997 = c[1]; 
double k_85998 = Jround((num(s2_85997) / 10.0));
if (!equal(get(self, NM(3192), SITE(126037)), Value(k_85998))) {
{
(void)({ const double t192250 = k_85998; set(self, NM(3192), Value(t192250), SITE(126038)); t192250; });
Value a2_85999 = get(({ const Value t192251 = get(sc_85996, NM(147), SITE(126039)); ({ const Value t192252[] = {Value((k_85998 * 10.0)), Value(object())}; invoke(t192251, NM(53), SITE(126040), t192252, uint32_t(2)); }); }), NM(120), SITE(126041));
(void)({ const Value t192253 = listed({Value(std::cos(num(a2_85999))), Value(std::sin(num(a2_85999)))}); set(self, NM(2796), t192253, SITE(126042)); t192253; });
}
}
return get(self, NM(2796), SITE(126043));
}
// function 110247
Value w14288(const Call& c) { (void)c;   const Value pt_86333 = c.fn->held_()[0]; const Value q2_86461 = c.fn->held_()[1]; const Value o_86450 = c.fn->held_()[2]; const double R4_86451 = num(c.fn->held_()[3]);  Value e_86462 = c[0]; Value u_86463 = c[1]; 
return ({ const Value t193003[] = {q2_86461, add(({ const Value t193004[] = {q2_86461}; call(o_86450, undefined, t193004, uint32_t(1)); }), e_86462), add(Value(R4_86451), u_86463)}; call(pt_86333, undefined, t193003, uint32_t(3)); });
}
// function 110376
Value w14316(const Call& c) { (void)c;     Value z_86639 = c[0]; Value i_86640 = c[1]; 
return listed({add(z_86639, Value(24.0)), ((Jmod(num(i_86640), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_86640), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// sub2 110391
Value f14319(Value p_86655, Value q2_86656) { 
return listed({Value(({ Value t193280 = element(p_86655, 0.0); (num(t193280) - num(element(q2_86656, 0.0))); })), Value(({ Value t193281 = element(p_86655, 1.0); (num(t193281) - num(element(q2_86656, 1.0))); })), Value(({ Value t193282 = element(p_86655, 2.0); (num(t193282) - num(element(q2_86656, 2.0))); }))});
}
// isle 110668
Value w14417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87099 = c[0]; Value h4_87100 = c[1]; Value Q5_87101 = c[2]; Value l_87102 = c[3]; const Value t193776 = c[4]; needObject(t193776); Value X_87103 = get(t193776, NM(108), SITE(126963)); Value z_87104 = get(t193776, NM(133), SITE(126964)); Value wd_87105 = get(t193776, NM(4), SITE(126965)); Value a2_87106 = c[5]; Value b_87107 = c[6]; 
Value s2_87108 = ({ const Value t193777 = Q5_87101; ({ const Value t193778[] = {X_87103}; invoke(t193777, NM(77), SITE(126966), t193778, uint32_t(1)); }); }); const Value t193779 = k_87099; needObject(t193779); Value L3_87109 = get(t193779, NM(186), SITE(126967)); Value F6_87110 = get(t193779, NM(298), SITE(126968)); Value pt_87111 = get(t193779, NM(3199), SITE(126969));
if ((less(s2_87108, a2_87106, 0) || less(s2_87108, b_87107, 3))) {
return undefined;
}
Value f3_87112 = ({ const Value t193780[] = {s2_87108}; call(F6_87110, undefined, t193780, uint32_t(1)); }); Value o_87113 = ({ const Value t193781 = self; ({ const Value t193782[] = {get(Q5_87101, NM(109), SITE(126970)), f3_87112, z_87104}; invoke(t193781, NM(410), SITE(126971), t193782, uint32_t(3)); }); }); double g_87115 = ({ Value t193785 = ({ const Value t193783 = Q5_87101; ({ const Value t193784[] = {X_87103}; invoke(t193783, NM(381), SITE(126972), t193784, uint32_t(1)); }); }); (num(t193785) - num(get(f3_87112, NM(215), SITE(126973)))); });
{ double e_87121 = 0.0;
for (; (e_87121 < 20.0); (e_87121 = (e_87121 + 1.0))) {
{
double p_87122 = ((e_87121 / 20.0) * 6.2832); double q2_87123 = (((e_87121 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t193787 = L3_87109; ({ const Value t193788[] = {f14418(p_87122, 1.0, (g_87115 - 2.8), pt_87111, f3_87112, o_87113, Q5_87101, wd_87105), f14418(q2_87123, 1.0, (g_87115 - 2.8), pt_87111, f3_87112, o_87113, Q5_87101, wd_87105), f14418(q2_87123, 0.93, (g_87115 + 0.2), pt_87111, f3_87112, o_87113, Q5_87101, wd_87105), f14418(p_87122, 0.93, (g_87115 + 0.2), pt_87111, f3_87112, o_87113, Q5_87101, wd_87105), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3205), SITE(126974))}; invoke(t193787, NM(1650), SITE(126975), t193788, uint32_t(6)); }); });
(void)({ const Value t193789 = L3_87109; ({ const Value t193790[] = {f14418(p_87122, 0.93, (g_87115 + 0.2), pt_87111, f3_87112, o_87113, Q5_87101, wd_87105), f14418(q2_87123, 0.93, (g_87115 + 0.2), pt_87111, f3_87112, o_87113, Q5_87101, wd_87105), f14418(q2_87123, 0.86, (g_87115 + 0.4), pt_87111, f3_87112, o_87113, Q5_87101, wd_87105), f14418(p_87122, 0.86, (g_87115 + 0.4), pt_87111, f3_87112, o_87113, Q5_87101, wd_87105), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3205), SITE(126976))}; invoke(t193789, NM(1650), SITE(126977), t193790, uint32_t(6)); }); });
(void)({ const Value t193791 = L3_87109; ({ const Value t193792[] = {f14418(p_87122, 0.86, (g_87115 + 0.4), pt_87111, f3_87112, o_87113, Q5_87101, wd_87105), f14418(q2_87123, 0.86, (g_87115 + 0.4), pt_87111, f3_87112, o_87113, Q5_87101, wd_87105), f14418(0.0, 0.0, (g_87115 + 0.4), pt_87111, f3_87112, o_87113, Q5_87101, wd_87105), f14418(0.0, 0.0, (g_87115 + 0.4), pt_87111, f3_87112, o_87113, Q5_87101, wd_87105), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t193791, NM(1650), SITE(126978), t193792, uint32_t(6)); }); });
}
} }
return undefined;
}
// doors 112457
Value w14534(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors2_7052;
}
// tail 112785
Value w14566(const Call& c) { Globals& G = *now_; (void)c;     Value c2_87646 = c[0]; Value u_87647 = c[1]; Value kind3_87648 = c[2]; Value wb_87649 = c[3]; 
double up6_87650 = (num(get(c2_87646, NM(550), SITE(127791))) * 0.4); double fl_87651 = Jmax(0.12, (num(get(c2_87646, NM(78), SITE(127792))) - up6_87650)); double top3_87652 = ((equal(kind3_87648, TX(1339)) || equal(kind3_87648, TX(3022))) ? 0.4 : (equal(kind3_87648, TX(134)) ? 3.2 : 1.0)); double q2_87653 = (num(u_87647) - up6_87650);
return Value((((q2_87653 > 0.0) && less(u_87647, get(c2_87646, NM(78), SITE(127794)), 0)) ? std::atan2(((({ double t194666 = (num(({ const Value t194665[] = {Value(((num(get(c2_87646, NM(1330), SITE(127793))) * 1.6) - 0.25))}; call(G.clamp13_3751, undefined, t194665, uint32_t(1)); })) * top3_87652); (t194666 * (G.G12_3750 / 2.0)); }) * q2_87653) * (fl_87651 - q2_87653)), num(wb_87649)) : 0.0));
}
// function 115128
Value w14716(const Call& c) { (void)c;     Value i_88409 = c[0]; 
return Value(equal(get(i_88409, NM(56), SITE(129437)), TX(194)));
}
// function 115128
Value w14718(const Call& c) { (void)c;     Value g_88411 = c[0]; 
return Value(less(get(g_88411, NM(133), SITE(129439)), Value(420.0), 2));
}
// post 115575
Value w14795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_88734 = c[0]; Value p_88735 = c[1]; Value at15_88736 = c[2]; Value o_88737 = c[3]; Value w_88738 = c[4]; Box* h4_88739 = box(c[5]); Value d_88740 = c[6]; Value col_88741 = c[7]; Value t197121 = c[8]; if (t197121.undef()) t197121 = Value(0.0); Value up6_88742 = t197121; Value t197122 = c[9]; if (t197122.undef()) t197122 = Value(3.0); Value kind3_88743 = t197122; 
if (less(up6_88742, Value(0.0), 2)) {
{
double u_88752 = ({ Value t197125 = up6_88742; Jmin(Jmin(num(t197125), (-0.3)), (num(({ const Value t197123 = self; ({ const Value t197124[] = {p_88735, o_88737}; invoke(t197123, NM(2231), SITE(129875), t197124, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_88739->v = ({ Value t197126 = h4_88739->v; add(t197126, Value((num(up6_88742) - u_88752))); }));
(void)(up6_88742 = Value(u_88752));
}
}
Value y_88744 = ({ Value t197127 = get(p_88735, NM(215), SITE(129876)); add(t197127, up6_88742); }); Value a2_88745 = ({ const Value t197128[] = {p_88735, Value((num(o_88737) - (num(w_88738) / 2.0))), y_88744}; call(at15_88736, undefined, t197128, uint32_t(3)); }); Value b_88746 = ({ const Value t197129[] = {p_88735, add(o_88737, Value((num(w_88738) / 2.0))), y_88744}; call(at15_88736, undefined, t197129, uint32_t(3)); }); double dx_88747 = (num(get(p_88735, NM(140), SITE(129877))) * num(d_88740)); double dz_88748 = ((-num(get(p_88735, NM(154), SITE(129878)))) * num(d_88740));
(void)({ const Value t197130 = L3_88734; ({ const Value t197131[] = {a2_88745, b_88746, f14796(b_88746, h4_88739), f14796(a2_88745, h4_88739), f14798(col_88741, (equal(kind3_88743, Value(2.0)) ? 1.0 : 0.86)), kind3_88743}; invoke(t197130, NM(1650), SITE(129879), t197131, uint32_t(6)); }); });
if (less(o_88737, Value(0.0), 1)) {
(void)({ const Value t197132 = L3_88734; ({ const Value t197133[] = {f14797(a2_88745, dx_88747, dz_88748), a2_88745, f14796(a2_88745, h4_88739), f14796(f14797(a2_88745, dx_88747, dz_88748), h4_88739), f14798(col_88741, (equal(kind3_88743, Value(2.0)) ? 1.0 : 0.72)), kind3_88743}; invoke(t197132, NM(1650), SITE(129880), t197133, uint32_t(6)); }); });
} else {
(void)({ const Value t197134 = L3_88734; ({ const Value t197135[] = {b_88746, f14797(b_88746, dx_88747, dz_88748), f14796(f14797(b_88746, dx_88747, dz_88748), h4_88739), f14796(b_88746, h4_88739), f14798(col_88741, (equal(kind3_88743, Value(2.0)) ? 1.0 : 0.72)), kind3_88743}; invoke(t197134, NM(1650), SITE(129881), t197135, uint32_t(6)); }); });
}
(void)({ const Value t197136 = L3_88734; ({ const Value t197137[] = {f14796(a2_88745, h4_88739), f14796(b_88746, h4_88739), f14796(f14797(b_88746, dx_88747, dz_88748), h4_88739), f14796(f14797(a2_88745, dx_88747, dz_88748), h4_88739), f14798(col_88741, 1.06), kind3_88743}; invoke(t197136, NM(1650), SITE(129882), t197137, uint32_t(6)); }); });
if (less(up6_88742, Value(0.0), 1)) {
(void)({ const Value t197138 = L3_88734; ({ const Value t197139[] = {f14797(a2_88745, dx_88747, dz_88748), f14797(b_88746, dx_88747, dz_88748), b_88746, a2_88745, f14798(col_88741, 0.5), kind3_88743}; invoke(t197138, NM(1650), SITE(129883), t197139, uint32_t(6)); }); });
}
return undefined;
}
// up6 115725
Value f14830(Value X_88928, Box* gb_88917, Value g_88915, Box* ga_88916) { 
return (((({ Value t197550 = gb_88917->v; less(t197550, get(g_88915, NM(121), SITE(130163)), 1); }) && less(X_88928, Value((num(get(g_88915, NM(121), SITE(130164))) - 12.0)), 1)) || (({ Value t197551 = ga_88916->v; less(t197551, get(g_88915, NM(120), SITE(130165)), 0); }) && less(X_88928, add(get(g_88915, NM(120), SITE(130166)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t197548 = g_88915; ({ const Value t197549[] = {X_88928}; invoke(t197548, NM(665), SITE(130162), t197549, uint32_t(1)); }); }));
}
// function 116111
Value w14891(const Call& c) { (void)c;   const Value i_89304 = c.fn->held_()[0];  Value K_89348 = c[0]; 
return f3983(K_89348, get(i_89304, NM(135), SITE(131311)));
}
// function 116160
Value w14900(const Call& c) { (void)c;   const Value w_89312 = c.fn->held_()[0]; const Value X2_89359 = c.fn->held_()[1]; const Value H7_89362 = c.fn->held_()[2];  Value x_89367 = c[0]; 
return Value((num(({ const Value t198601 = w_89312; ({ const Value t198602[] = {add(X2_89359, x_89367)}; invoke(t198601, NM(40), SITE(131334), t198602, uint32_t(1)); }); })) - num(H7_89362)));
}
// quad2 116414
Value f14922(Value a2_89587, Value b_89588, Value d_89589, Value e_89590, double k_89591, Value L3_89560, Value pt_89569, Value C6_89566, Value W9_89570) { 
return ({ const Value t198867 = L3_89560; ({ const Value t198868[] = {({ Arr* t198869 = array(1); spread(t198869, a2_89587); const Value t198869r = call(pt_89569, undefined, t198869->a, uint32_t(t198869->n)); keep(t198869); t198869r; }), ({ Arr* t198870 = array(1); spread(t198870, b_89588); const Value t198870r = call(pt_89569, undefined, t198870->a, uint32_t(t198870->n)); keep(t198870); t198870r; }), ({ Arr* t198871 = array(1); spread(t198871, d_89589); const Value t198871r = call(pt_89569, undefined, t198871->a, uint32_t(t198871->n)); keep(t198871); t198871r; }), ({ Arr* t198872 = array(1); spread(t198872, e_89590); const Value t198872r = call(pt_89569, undefined, t198872->a, uint32_t(t198872->n)); keep(t198872); t198872r; }), ({ const Value t198873 = C6_89566; ({ const Value t198874[] = {Value(function(w14923, "", 1, {Value(k_89591)}, 2))}; invoke(t198873, NM(16), SITE(131677), t198874, uint32_t(1)); }); }), Value(0.0), ({ Arr* t198875 = array(1); spread(t198875, a2_89587); const Value t198875r = call(W9_89570, undefined, t198875->a, uint32_t(t198875->n)); keep(t198875); t198875r; }), ({ Arr* t198876 = array(1); spread(t198876, b_89588); const Value t198876r = call(W9_89570, undefined, t198876->a, uint32_t(t198876->n)); keep(t198876); t198876r; }), ({ Arr* t198877 = array(1); spread(t198877, d_89589); const Value t198877r = call(W9_89570, undefined, t198877->a, uint32_t(t198877->n)); keep(t198877); t198877r; }), ({ Arr* t198878 = array(1); spread(t198878, e_89590); const Value t198878r = call(W9_89570, undefined, t198878->a, uint32_t(t198878->n)); keep(t198878); t198878r; })}; invoke(t198867, NM(1650), SITE(131678), t198868, uint32_t(10)); }); });
}
// reset 116835
Value w14967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t199543 = 0.0; set(self, NM(2691), Value(t199543), SITE(132371)); t199543; });
(void)({ const Value t199544 = null; set(self, NM(1654), t199544, SITE(132372)); t199544; });
(void)({ const Value t199545 = null; set(self, NM(3289), t199545, SITE(132373)); t199545; });
(void)({ const Value t199546 = listed({null, null}); set(self, NM(158), t199546, SITE(132374)); t199546; });
(void)({ const double t199547 = 1.0; set(self, NM(147), Value(t199547), SITE(132375)); t199547; });
(void)({ const double t199548 = 0.0; set(self, NM(1164), Value(t199548), SITE(132376)); t199548; });
(void)({ const bool t199549 = true; set(self, NM(1299), Value(t199549), SITE(132377)); t199549; });
(void)({ const double t199550 = 0.0; set(self, NM(2769), Value(t199550), SITE(132378)); t199550; });
return undefined;
}
// pipe 117244
Value w15020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90154 = c[0]; Value y_90155 = c[1]; Value r_90156 = c[2]; Value t200207 = c[3]; if (t200207.undef()) t200207 = r_90156; Value ry_90157 = t200207; Value t200208 = c[4]; if (t200208.undef()) t200208 = Value(true); Value both_90158 = t200208; 
Value F6_90160 = (truthy(both_90158) ? TX(613) : TX(1400));
(void)({ const Value t200209 = self; const Value t200210 = element(t200209, F6_90160); ({ const Value t200211[] = {f15021(r_90156, ry_90157, x_90154, y_90155), TX(2576)}; call(t200210, t200209, t200211, uint32_t(2)); }); });
(void)({ const Value t200212 = self; const Value t200213 = element(t200212, F6_90160); ({ const Value t200214[] = {({ double t200215 = (num(r_90156) * 0.82); f15021(Value(t200215), Value((num(ry_90157) * 0.82)), x_90154, y_90155); }), TX(1477)}; call(t200213, t200212, t200214, uint32_t(2)); }); });
(void)({ const Value t200216 = self; const Value t200217 = element(t200216, (truthy(both_90158) ? TX(8938) : TX(2421))); ({ const Value t200218[] = {f15021(r_90156, ry_90157, x_90154, y_90155), Value(0.4), TX(1477), Value(0.8)}; call(t200217, t200216, t200218, uint32_t(4)); }); });
return undefined;
}
// sec 118463
Value w15048(const Call& c) { (void)c;     Value p_90262 = restArgs(c, 0); 
Value o_90263 = Value(array());
(void)({ const Value t200327 = p_90262; ({ const Value t200328[] = {Value(function(w15049, "", 2, {p_90262, o_90263}, 2))}; invoke(t200327, NM(21), SITE(133002), t200328, uint32_t(1)); }); });
return o_90263;
}
// livery 119012
Value w15086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90366 = c[0]; Value s2_90367 = c[1]; Value t200729 = c[2]; if (t200729.undef()) t200729 = get(get(P15_90366, NM(137), SITE(133125)), NM(591), SITE(133126)); Value k_90368 = t200729; 
return ({ const Value t200730[] = {P15_90366, ({ const Value t200731[] = {s2_90367}; call(G.shell2_3928, undefined, t200731, uint32_t(1)); }), Value(function(w15087, "", 0, {k_90368, P15_90366}, 2))}; call(G.inside10_3930, undefined, t200730, uint32_t(3)); });
}
// first 121642
Value w15288(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90843 = c[0]; 
(void)({ const Value t203453[] = {P15_90843, Value(118.0), Value(118.0), TX(2577)}; call(G.deck3_4007, undefined, t203453, uint32_t(4)); });
Value O2_90844 = TX(9134);
(void)({ const Value t203454 = P15_90843; ({ const Value t203455[] = {O2_90844, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t203454, NM(196), SITE(133917), t203455, uint32_t(2)); }); });
(void)({ const Value t203456[] = {P15_90843, O2_90844, Value(function(w15289, "", 0, {P15_90843, O2_90844}, 2))}; call(G.inside10_3930, undefined, t203456, uint32_t(3)); });
return undefined;
}
// paint2 125706
Value w15526(const Call& c) { (void)c;     Value P15_91829 = c[0]; Value d_91830 = c[1]; Value w_91831 = c[2]; Value y02_91832 = c[3]; Value y12_91833 = c[4]; Value belt2_91834 = c[5]; 
(void)({ const Value t210207 = P15_91829; ({ const Value t210208[] = {d_91830}; invoke(t210207, NM(196), SITE(136190), t210208, uint32_t(1)); }); });
(void)({ const Value t210209 = P15_91829; ({ const Value t210210[] = {d_91830, y02_91832, y12_91833, listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.22), TX(1816), Value(0.25)}), listed({Value((({ double t210211 = (num(belt2_91834) - num(y02_91832)); (t210211 / (num(y12_91833) - num(y02_91832))); }) * 0.8)), TX(1499), Value(0.0)}), listed({Value(({ double t210212 = (num(belt2_91834) - num(y02_91832)); (t210212 / (num(y12_91833) - num(y02_91832))); })), TX(1409), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t210213 = (num(belt2_91834) - num(y02_91832)); (t210213 / (num(y12_91833) - num(y02_91832))); }) + 0.12))), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t210209, NM(251), SITE(136191), t210210, uint32_t(4)); }); });
(void)({ const Value t210214 = P15_91829; ({ const Value t210215[] = {d_91830, Value(((-num(w_91831)) / 2.0)), Value((num(w_91831) / 2.0)), listed({listed({Value(0.0), TX(1816), Value(0.62)}), listed({Value(0.1), TX(1816), Value(0.16)}), listed({Value(0.2), TX(1816), Value(0.0)}), listed({Value(0.8), TX(1816), Value(0.0)}), listed({Value(0.9), TX(1816), Value(0.16)}), listed({Value(1.0), TX(1816), Value(0.62)})})}; invoke(t210214, NM(1854), SITE(136192), t210215, uint32_t(4)); }); });
return undefined;
}
// draw 129242
Value w15673(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92608 = c[0]; 
(void)({ const Value t216927 = P15_92608; ({ const Value t216928[] = {({ const Value t216929[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_4130, undefined, t216929, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t216927, NM(198), SITE(138564), t216928, uint32_t(4)); }); });
(void)({ const Value t216930 = P15_92608; ({ const Value t216931[] = {({ const Value t216932[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4130, undefined, t216932, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t216930, NM(198), SITE(138565), t216931, uint32_t(4)); }); });
for (Walk t216933(listed({Value(1.0), Value((-1.0))})); t216933.next();) { Value s2_92609 = t216933.now();
{
Value S37_92610 = glue({TX(1694), Value((num(s2_92609) * 3.0)), TX(11486), Value((num(s2_92609) * 7.0)), TX(11487), Value((num(s2_92609) * 12.0)), TX(11488), Value((num(s2_92609) * 18.4)), TX(11489), Value((num(s2_92609) * 18.8)), TX(11490), Value((num(s2_92609) * 12.0)), TX(11491), Value((num(s2_92609) * 7.0)), TX(11492), Value((num(s2_92609) * 3.0)), TX(11493)});
(void)({ const Value t216934 = P15_92608; ({ const Value t216935[] = {S37_92610, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t216934, NM(196), SITE(138566), t216935, uint32_t(2)); }); });
(void)({ const Value t216936 = P15_92608; ({ const Value t216937[] = {glue({TX(1694), Value((num(s2_92609) * 4.0)), TX(11494), Value((num(s2_92609) * 8.0)), TX(11495), Value((num(s2_92609) * 12.0)), TX(11496), Value((num(s2_92609) * 17.6)), TX(11497)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t216936, NM(198), SITE(138567), t216937, uint32_t(4)); }); });
(void)({ const Value t216938 = P15_92608; ({ const Value t216939[] = {S37_92610, Value(0.3), TX(1477), Value(0.7)}; invoke(t216938, NM(198), SITE(138568), t216939, uint32_t(4)); }); });
}
}
(void)({ const Value t216940 = P15_92608; ({ const Value t216941[] = {({ const Value t216942[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_4130, undefined, t216942, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t216940, NM(196), SITE(138569), t216941, uint32_t(2)); }); });
(void)({ const Value t216943 = P15_92608; ({ const Value t216944[] = {({ const Value t216945[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_4130, undefined, t216945, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t216943, NM(198), SITE(138570), t216944, uint32_t(4)); }); });
(void)({ const Value t216946 = P15_92608; ({ const Value t216947[] = {({ const Value t216948[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_4130, undefined, t216948, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.7)}; invoke(t216946, NM(198), SITE(138571), t216947, uint32_t(4)); }); });
(void)({ const Value t216949 = P15_92608; ({ const Value t216950[] = {({ const Value t216951[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_4130, undefined, t216951, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t216949, NM(251), SITE(138572), t216950, uint32_t(4)); }); });
return undefined;
}
// front 132891
Value w15826(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93626 = c[0]; 
Value D10_93627 = ({ const Value t223221[] = {G.F43_4213}; call(G.sym_4128, undefined, t223221, uint32_t(1)); });
(void)({ const Value t223222 = P15_93626; ({ const Value t223223[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t223222, NM(568), SITE(141035), t223223, uint32_t(3)); }); });
(void)({ const Value t223224[] = {P15_93626, Value(126.0), Value(12.0), Value(18.0)}; call(G.under9_4134, undefined, t223224, uint32_t(4)); });
(void)({ const Value t223225 = P15_93626; ({ const Value t223226[] = {D10_93627}; invoke(t223225, NM(196), SITE(141036), t223226, uint32_t(1)); }); });
(void)({ const Value t223227[] = {P15_93626, D10_93627, Value(94.8), Value(14.0), Value(121.8)}; call(G.round12_4132, undefined, t223227, uint32_t(5)); });
(void)({ const Value t223228[] = {P15_93626, D10_93627, Value(24.0), Value(34.0), Value(48.0), TX(1470), Value(0.1)}; call(G.band5_4133, undefined, t223228, uint32_t(7)); });
Value W9_93628 = TX(12731);
(void)({ const Value t223229[] = {P15_93626, W9_93628, TX(12732), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_4135, undefined, t223229, uint32_t(6)); });
(void)({ const Value t223230 = P15_93626; ({ const Value t223231[] = {({ const Value t223232[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box7_4131, undefined, t223232, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t223230, NM(196), SITE(141037), t223231, uint32_t(3)); }); });
(void)({ const Value t223233 = P15_93626; ({ const Value t223234[] = {TX(12733), Value(1.2), TX(1477), Value(1.0)}; invoke(t223233, NM(198), SITE(141038), t223234, uint32_t(4)); }); });
(void)({ const Value t223235 = P15_93626; ({ const Value t223236[] = {W9_93628, Value(0.5), TX(2555), Value(0.9)}; invoke(t223235, NM(198), SITE(141039), t223236, uint32_t(4)); }); });
Value N8_93629 = TX(12734);
(void)({ const Value t223237 = P15_93626; ({ const Value t223238[] = {N8_93629, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.55)}), listed({Value(0.55), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t223237, NM(251), SITE(141040), t223238, uint32_t(4)); }); });
(void)({ const Value t223239 = P15_93626; ({ const Value t223240[] = {TX(12735), Value(0.5), TX(2550), Value(0.75)}; invoke(t223239, NM(1855), SITE(141041), t223240, uint32_t(4)); }); });
(void)({ const Value t223241 = P15_93626; ({ const Value t223242[] = {TX(12736), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.05)})})}; invoke(t223241, NM(1856), SITE(141042), t223242, uint32_t(4)); }); });
Value V4_93630 = TX(12737);
(void)({ const Value t223243 = P15_93626; ({ const Value t223244[] = {V4_93630, TX(1477)}; invoke(t223243, NM(121), SITE(141043), t223244, uint32_t(2)); }); });
{ double x_93634 = 26.0;
for (; (x_93634 < 43.0); (void)(x_93634 = (x_93634 + 1.8))) {
(void)({ const Value t223246 = P15_93626; ({ const Value t223247[] = {glue({TX(1694), Value(x_93634), TX(12738), Value(x_93634), TX(12739)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t223246, NM(1855), SITE(141044), t223247, uint32_t(4)); }); });
} }
(void)({ const Value t223248 = P15_93626; ({ const Value t223249[] = {V4_93630, Value(0.45), TX(2550), Value(0.8)}; invoke(t223248, NM(1855), SITE(141045), t223249, uint32_t(4)); }); });
(void)({ const Value t223250 = P15_93626; ({ const Value t223251[] = {TX(12740), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t223250, NM(1856), SITE(141046), t223251, uint32_t(4)); }); });
(void)({ const Value t223252 = P15_93626; ({ const Value t223253[] = {TX(12741), TX(1477)}; invoke(t223252, NM(196), SITE(141047), t223253, uint32_t(2)); }); });
(void)({ const Value t223254 = P15_93626; ({ const Value t223255[] = {TX(12742), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.34)})})}; invoke(t223254, NM(251), SITE(141048), t223255, uint32_t(4)); }); });
(void)({ const Value t223256 = P15_93626; ({ const Value t223257[] = {({ const Value t223258[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_4130, undefined, t223258, uint32_t(4)); }), TX(1476)}; invoke(t223256, NM(196), SITE(141049), t223257, uint32_t(2)); }); });
(void)({ const Value t223259 = P15_93626; ({ const Value t223260[] = {({ const Value t223261[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_4130, undefined, t223261, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t223259, NM(196), SITE(141050), t223260, uint32_t(2)); }); });
(void)({ const Value t223262 = P15_93626; ({ const Value t223263[] = {({ const Value t223264[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_4130, undefined, t223264, uint32_t(4)); }), TX(1476)}; invoke(t223262, NM(196), SITE(141051), t223263, uint32_t(2)); }); });
(void)({ const Value t223265 = P15_93626; ({ const Value t223266[] = {({ const Value t223267[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_4130, undefined, t223267, uint32_t(4)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t223265, NM(198), SITE(141052), t223266, uint32_t(4)); }); });
Value L3_93631 = TX(12743);
(void)({ const Value t223268 = P15_93626; ({ const Value t223269[] = {L3_93631, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t223268, NM(121), SITE(141053), t223269, uint32_t(2)); }); });
(void)({ const Value t223270 = P15_93626; ({ const Value t223271[] = {L3_93631, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t223270, NM(1856), SITE(141054), t223271, uint32_t(4)); }); });
(void)({ const Value t223272 = P15_93626; ({ const Value t223273[] = {({ const Value t223274[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_4130, undefined, t223274, uint32_t(3)); }), TX(1477)}; invoke(t223272, NM(121), SITE(141055), t223273, uint32_t(2)); }); });
(void)({ const Value t223275 = P15_93626; ({ const Value t223276[] = {({ const Value t223277[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_4130, undefined, t223277, uint32_t(3)); }), TX(1476)}; invoke(t223275, NM(121), SITE(141056), t223276, uint32_t(2)); }); });
(void)({ const Value t223278 = P15_93626; ({ const Value t223279[] = {TX(202), ({ const Value t223280[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_4130, undefined, t223280, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t223278, NM(272), SITE(141057), t223279, uint32_t(3)); }); });
(void)({ const Value t223281 = P15_93626; ({ const Value t223282[] = {({ const Value t223283[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_4130, undefined, t223283, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t223281, NM(121), SITE(141058), t223282, uint32_t(3)); }); });
(void)({ const Value t223284 = P15_93626; ({ const Value t223285[] = {TX(12744), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t223284, NM(121), SITE(141059), t223285, uint32_t(2)); }); });
(void)({ const Value t223286 = P15_93626; ({ const Value t223287[] = {TX(1905), TX(12745), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t223286, NM(272), SITE(141060), t223287, uint32_t(3)); }); });
(void)({ const Value t223288 = P15_93626; ({ const Value t223289[] = {TX(8932), TX(12746), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t223288, NM(272), SITE(141061), t223289, uint32_t(3)); }); });
(void)({ const Value t223290 = P15_93626; ({ const Value t223291[] = {L3_93631, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(0.6), TX(1628), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t223290, NM(1856), SITE(141062), t223291, uint32_t(4)); }); });
(void)({ const Value t223292 = P15_93626; ({ const Value t223293[] = {L3_93631, Value(0.5), TX(2550), Value(0.85)}; invoke(t223292, NM(1855), SITE(141063), t223293, uint32_t(4)); }); });
Value O2_93632 = TX(12747);
(void)({ const Value t223294 = P15_93626; ({ const Value t223295[] = {TX(12748), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.4), TX(1470), Value(0.04)}), listed({Value(1.0), TX(1470), Value(0.14)})})}; invoke(t223294, NM(1856), SITE(141064), t223295, uint32_t(4)); }); });
(void)({ const Value t223296 = P15_93626; ({ const Value t223297[] = {O2_93632, TX(1477)}; invoke(t223296, NM(121), SITE(141065), t223297, uint32_t(2)); }); });
(void)({ const Value t223298[] = {P15_93626, O2_93632, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_4214, undefined, t223298, uint32_t(10)); });
(void)({ const Value t223299[] = {P15_93626, TX(12749), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_4214, undefined, t223299, uint32_t(10)); });
(void)({ const Value t223300 = P15_93626; ({ const Value t223301[] = {O2_93632, Value(0.55), TX(2550), Value(0.8)}; invoke(t223300, NM(1855), SITE(141066), t223301, uint32_t(4)); }); });
(void)({ const Value t223302 = P15_93626; ({ const Value t223303[] = {TX(12750), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t223302, NM(1856), SITE(141067), t223303, uint32_t(4)); }); });
Value G17_93633 = TX(12751);
(void)({ const Value t223304 = P15_93626; ({ const Value t223305[] = {G17_93633, TX(1477)}; invoke(t223304, NM(196), SITE(141068), t223305, uint32_t(2)); }); });
(void)({ const Value t223306[] = {P15_93626, G17_93633, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_4214, undefined, t223306, uint32_t(10)); });
(void)({ const Value t223307 = P15_93626; ({ const Value t223308[] = {G17_93633, Value(0.55), TX(2550), Value(0.8)}; invoke(t223307, NM(198), SITE(141069), t223308, uint32_t(4)); }); });
(void)({ const Value t223309 = P15_93626; ({ const Value t223310[] = {TX(12752), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t223309, NM(196), SITE(141070), t223310, uint32_t(2)); }); });
(void)({ const Value t223311 = P15_93626; ({ const Value t223312[] = {TX(12753), Value(0.4), TX(1477), Value(0.8)}; invoke(t223311, NM(198), SITE(141071), t223312, uint32_t(4)); }); });
(void)({ const Value t223313 = P15_93626; ({ const Value t223314[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t223313, NM(600), SITE(141072), t223314, uint32_t(4)); }); });
return undefined;
}
// q2 133023
Value f15830(Value a2_93663, Value s2_93660) { 
return ({ const Value t223478 = ({ const Value t223476 = a2_93663; ({ const Value t223477[] = {Value(function(w15831, "", 1, {s2_93660}, 2))}; invoke(t223476, NM(16), SITE(141133), t223477, uint32_t(1)); }); }); ({ const Value t223479[] = {TX(220)}; invoke(t223478, NM(17), SITE(141134), t223479, uint32_t(1)); }); });
}
// bays 137240
Value w16194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95538 = c[0]; 
Value i_95539 = get(self, NM(53), SITE(144505));
return ({ double t230434 = (num(({ const Value t230432[] = {i_95539, add(get(i_95539, NM(77), SITE(144506)), x_95538)}; call(G.tar4_3645, undefined, t230432, uint32_t(2)); })) - 30.0); add(Value(t230434), ({ const Value t230433[] = {x_95538}; call(G.verge_1170, undefined, t230433, uint32_t(1)); })); });
}
// function 138330
Value w16264(const Call& c) { (void)c;   const double day17_95997 = num(c.fn->held_()[0]);  Value v_96008 = c[0]; 
return Value((num(v_96008) * (0.62 + (0.38 * day17_95997))));
}
// sc0 138885
Value w16299(const Call& c) { (void)c;     Value A3_96193 = c[0]; 
return ({ const Value t232115 = get(get(A3_96193, NM(1721), SITE(145976)), NM(314), SITE(145977)); invoke(t232115, NM(1319), SITE(145978), nullptr, uint32_t(0)); });
}
// function 139200
Value w16332(const Call& c) { (void)c;     Value a2_96418 = c[0]; Value b_96419 = c[1]; 
return Value(({ Value t233127 = get(b_96419, NM(77), SITE(146905)); (num(t233127) - num(get(a2_96418, NM(77), SITE(146906)))); }));
}
// d 139938
Value w16413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96869 = c[0]; Value t234102 = c[1]; if (t234102.undef()) t234102 = Value(true); Value shut3_96870 = t234102; Value t234103 = c[2]; if (t234103.undef()) t234103 = Value(0.0); Value o_96871 = t234103; 
return ({ const Value t234104 = self; ({ const Value t234105[] = {({ const Value t234107 = (equal(Value(kindOf(t_96869)), TX(104)) ? ({ const Value t234106[] = {t_96869}; call(G.list3_4449, undefined, t234106, uint32_t(1)); }) : t_96869); ({ const Value t234108[] = {Value(function(w16414, "", 1, {o_96871, self}, 2))}; invoke(t234107, NM(16), SITE(147698), t234108, uint32_t(1)); }); }), shut3_96870}; invoke(t234104, NM(236), SITE(147699), t234105, uint32_t(2)); }); });
}
// function 140821
Value w16495(const Call& c) { (void)c;   const double w_97207 = num(c.fn->held_()[0]);  const Value t235366 = listOf(c[0]); Value u_97208 = element(t235366, 0.0); Value v_97209 = element(t235366, 1.0); 
return listed({Value((num(u_97208) - (w_97207 * 0.16))), add(v_97209, Value((w_97207 * 0.16)))});
}
// door 141478
Value w16533(const Call& c) { (void)c;     Value D10_97336 = c[0]; 
(void)({ const Value t236160 = D10_97336; ({ const Value t236161[] = {TX(13662), Value(0.4), TX(1477), Value(0.8)}; invoke(t236160, NM(198), SITE(148714), t236161, uint32_t(4)); }); });
{ double b_97337 = 4.0;
for (; (b_97337 < 60.0); (void)(b_97337 = (b_97337 + 7.0))) {
(void)({ const Value t236163 = D10_97336; ({ const Value t236164[] = {({ const Value t236165 = D10_97336; ({ const Value t236166[] = {Value(b_97337), Value(1.7), Value(0.5)}; invoke(t236165, NM(15), SITE(148715), t236166, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t236163, NM(196), SITE(148716), t236164, uint32_t(2)); }); });
} }
(void)({ const Value t236167 = D10_97336; ({ const Value t236168[] = {({ const Value t236169 = D10_97336; ({ const Value t236170[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t236169, NM(107), SITE(148717), t236170, uint32_t(5)); }); }), TX(1477)}; invoke(t236167, NM(196), SITE(148718), t236168, uint32_t(2)); }); });
(void)({ const Value t236171 = D10_97336; ({ const Value t236172[] = {TX(13820), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t236171, NM(198), SITE(148719), t236172, uint32_t(5)); }); });
(void)({ const Value t236173 = D10_97336; ({ const Value t236174[] = {TX(13821), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t236173, NM(47), SITE(148720), t236174, uint32_t(4)); }); });
(void)({ const Value t236175 = D10_97336; ({ const Value t236176[] = {({ const Value t236177 = D10_97336; ({ const Value t236178[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t236177, NM(107), SITE(148721), t236178, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t236175, NM(196), SITE(148722), t236176, uint32_t(2)); }); });
(void)({ const Value t236179 = D10_97336; ({ const Value t236180[] = {({ const Value t236181 = D10_97336; ({ const Value t236182[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t236181, NM(107), SITE(148723), t236182, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t236179, NM(47), SITE(148724), t236180, uint32_t(4)); }); });
return undefined;
}
// function 141965
Value w16584(const Call& c) { (void)c;   const Value cx_97537 = c.fn->held_()[0]; const Value D10_97504 = c.fn->held_()[1]; Box* q2_97501 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_97538 = num(c.fn->held_()[3]);  const Value t236931 = listOf(c[0]); Value X_97559 = element(t236931, 0.0); Value Y_97560 = element(t236931, 1.0); Value R5_97561 = element(t236931, 2.0); 
return listed({add(cx_97537, Value(({ double t236932 = (num(X_97559) - num(get(D10_97504, NM(7), SITE(149439)))); (t236932 * num(get(q2_97501->v, NM(158), SITE(149440)))); }))), Value((cy_97538 - ({ double t236933 = (num(Y_97560) - num(get(D10_97504, NM(8), SITE(149441)))); (t236933 * num(get(q2_97501->v, NM(158), SITE(149442)))); }))), Value((num(R5_97561) * num(get(q2_97501->v, NM(158), SITE(149443)))))});
}
// hot 142775
Value w16662(const Call& c) { Globals& G = *now_; (void)c;     Value o_97885 = c[0]; Value u_97886 = c[1]; 
(void)({ const Value t237495[] = {o_97885, Value(G.STAND2_4551), Value((-7.0)), Value((-4.0)), TX(549), TX(549)}; call(G.pose2_4567, undefined, t237495, uint32_t(6)); });
(void)({ const Value t237496 = o_97885; const Value t237497 = Value(9.0); const Value t237498 = element(t237496, t237497); const Value t237499 = add(t237498, Value(0.14)); put(t237496, t237497, t237499); t237499; });
(void)({ const Value t237500 = o_97885; const Value t237501 = Value(10.0); const Value t237502 = element(t237500, t237501); const Value t237503 = add(t237502, Value((0.1 * std::sin(((num(u_97886) * G.TAU63_4524) * 3.2))))); put(t237500, t237501, t237503); t237503; });
return undefined;
}
// busy 143489
Value w16707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(155), SITE(150157)), SITE(150158)), Value(0.0), 1) || !!truthy(get(self, NM(2158), SITE(150159)))) || (!!truthy(get(self, NM(2045), SITE(150160))) && less(get(get(self, NM(2045), SITE(150161)), NM(147), SITE(150162)), Value(3.0), 0))));
}
// tyres 143997
Value w16750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98312 = c[0]; Value dt_98313 = c[1]; Value v_98314 = c[2]; Value w_98315 = c[3]; 
Value g_98316 = get(self, NM(3220), SITE(150949)); Value x_98317 = get(self, NM(237), SITE(150950)); double spin_98318 = Jmax(0.0, (num(w_98315) - num(v_98314))); bool slick_98319 = less(get(t_98312, NM(3550), SITE(150951)), Value(100.0), 0); Value warm16_98320 = ({ const Value t239037[] = {Value(((num(({ const Value t239038 = get(t_98312, NM(2452), SITE(150952)); !t239038.none() ? t239038 : Value(60.0); })) - (slick_98319 ? 28.0 : 45.0)) / (slick_98319 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp19_4529, undefined, t239037, uint32_t(3)); }); Value ax2_98321 = (equal(get(self, NM(1909), SITE(150955)), Value(1.0)) ? get(g_98316, NM(376), SITE(150953)) : get(g_98316, NM(582), SITE(150954))); Value lock2_98322 = ({ const Value t239039 = get(t_98312, NM(1005), SITE(150956)); truthy(t239039) ? t239039 : Value(0.0); }); bool moving_98323 = (less(v_98314, Value(1.2), 1) && !truthy(get(self, NM(2045), SITE(150957)))); Value u_98324 = get(self, NM(625), SITE(150958));
(void)({ const double t239040 = ((less(lock2_98322, Value(0.3), 1) && moving_98323) ? 2.0 : (((spin_98318 > 1.2) && !equal(get(self, NM(1909), SITE(150959)), Value(1.0))) ? 1.0 : 0.0)); put(u_98324, Value(0.0), Value(t239040)); t239040; });
(void)({ const double t239041 = ((less(lock2_98322, Value(0.3), 1) && moving_98323) ? 2.0 : (((spin_98318 > 1.2) && less(get(self, NM(1909), SITE(150960)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_98324, Value(1.0), Value(t239041)); t239041; });
if (((spin_98318 > 1.2) && !truthy(get(self, NM(2045), SITE(150961))))) {
{
double p_98325 = (num(({ const Value t239042[] = {Value((spin_98318 / 14.0))}; call(G.clamp19_4529, undefined, t239042, uint32_t(1)); })) * num(warm16_98320));
{ Value n3_98326 = ({ const Value t239044 = self; ({ const Value t239045[] = {Value(1.0), Value((8.0 + (44.0 * p_98325))), dt_98313}; invoke(t239044, NM(2859), SITE(150962), t239045, uint32_t(3)); }); });
for (; truthy(({ const double t239046 = num(n3_98326); n3_98326 = Value((t239046 - 1.0)); t239046; })); ) {
{
Value f3_98327 = ((equal(get(self, NM(1909), SITE(150964)), Value(2.0)) && less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_98316, NM(376), SITE(150963)) : ax2_98321);
(void)({ const Value t239047 = self; ({ const Value t239048[] = {Value(0.0), Value(({ double t239049 = (num(add(x_98317, f3_98327)) - 0.15); (t239049 + (num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_98314) - (spin_98318 * num(({ const Value t239050[] = {Value(0.05), Value(0.16)}; call(G.between3_3756, undefined, t239050, uint32_t(2)); }))))), ({ const Value t239051[] = {Value(0.1), Value(0.5)}; call(G.between3_3756, undefined, t239051, uint32_t(2)); }), ({ const Value t239052[] = {Value(1.0), Value((1.5 + (2.6 * p_98325)))}; call(G.between3_3756, undefined, t239052, uint32_t(2)); }), Value((0.55 + (0.75 * p_98325)))}; invoke(t239047, NM(822), SITE(150965), t239048, uint32_t(7)); }); });
}
} }
if (((less(v_98314, Value(1.0), 0) && !truthy(get(self, NM(59), SITE(150966)))) && less(get(t_98312, NM(2452), SITE(150967)), Value((slick_98319 ? 40.0 : 60.0)), 0))) {
{ Value n3_98328 = ({ const Value t239054 = self; ({ const Value t239055[] = {Value(2.0), Value(10.0), dt_98313}; invoke(t239054, NM(2859), SITE(150968), t239055, uint32_t(3)); }); });
for (; truthy(({ const double t239056 = num(n3_98328); n3_98328 = Value((t239056 - 1.0)); t239056; })); ) {
(void)({ const Value t239057 = self; ({ const Value t239058[] = {Value(7.0), Value((num(add(x_98317, ax2_98321)) - 0.3)), Value(0.05), Value(((-spin_98318) * 0.2)), ({ const Value t239059[] = {Value(0.5), Value(1.6)}; call(G.between3_3756, undefined, t239059, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t239057, NM(822), SITE(150969), t239058, uint32_t(7)); }); });
} }
}
(void)({ const Value t239063 = ({ const Value t239060 = self; ({ const Value t239061[] = {get(self, NM(3512), SITE(150970)), add(x_98317, ax2_98321), ({ const Value t239062[] = {Value((0.25 + (p_98325 * 0.8)))}; call(G.clamp19_4529, undefined, t239062, uint32_t(1)); }), Value(0.0)}; invoke(t239060, NM(786), SITE(150971), t239061, uint32_t(4)); }); }); set(self, NM(3512), t239063, SITE(150972)); t239063; });
}
} else {
if ((!moving_98323 || less(lock2_98322, Value(0.3), 0))) {
(void)({ const double t239064 = (-1.0); set(self, NM(3512), Value(t239064), SITE(150973)); t239064; });
}
}
if ((less(lock2_98322, Value(0.3), 1) && moving_98323)) {
{
double p_98329 = ({ Value t239067 = ({ const Value t239065[] = {Value((num(v_98314) / 30.0))}; call(G.clamp19_4529, undefined, t239065, uint32_t(1)); }); (num(t239067) * num(({ const Value t239066[] = {lock2_98322}; call(G.clamp19_4529, undefined, t239066, uint32_t(1)); }))); });
{ Value n3_98330 = ({ const Value t239069 = self; ({ const Value t239070[] = {Value(3.0), Value((14.0 + (46.0 * p_98329))), dt_98313}; invoke(t239069, NM(2859), SITE(150974), t239070, uint32_t(3)); }); });
for (; truthy(({ const double t239071 = num(n3_98330); n3_98330 = Value((t239071 - 1.0)); t239071; })); ) {
(void)({ const Value t239072 = self; ({ const Value t239073[] = {Value(0.0), Value((num(add(x_98317, (less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_98316, NM(376), SITE(150975)) : get(g_98316, NM(582), SITE(150976))))) - 0.1)), Value(0.05), Value((num(v_98314) * num(({ const Value t239074[] = {Value(0.25), Value(0.6)}; call(G.between3_3756, undefined, t239074, uint32_t(2)); })))), ({ const Value t239075[] = {Value(0.1), Value(0.5)}; call(G.between3_3756, undefined, t239075, uint32_t(2)); }), ({ const Value t239076[] = {Value(0.9), Value(2.3)}; call(G.between3_3756, undefined, t239076, uint32_t(2)); }), Value((0.5 + (0.55 * p_98329)))}; invoke(t239072, NM(822), SITE(150977), t239073, uint32_t(7)); }); });
} }
(void)({ const Value t239080 = ({ const Value t239077 = self; ({ const Value t239078[] = {get(self, NM(3511), SITE(150978)), add(x_98317, get(g_98316, NM(376), SITE(150979))), ({ const Value t239079[] = {Value((0.3 + (0.6 * p_98329)))}; call(G.clamp19_4529, undefined, t239079, uint32_t(1)); }), Value(0.0)}; invoke(t239077, NM(786), SITE(150980), t239078, uint32_t(4)); }); }); set(self, NM(3511), t239080, SITE(150981)); t239080; });
(void)({ const Value t239084 = ({ const Value t239081 = self; ({ const Value t239082[] = {get(self, NM(3512), SITE(150982)), add(x_98317, get(g_98316, NM(582), SITE(150983))), ({ const Value t239083[] = {Value((0.2 + (0.5 * p_98329)))}; call(G.clamp19_4529, undefined, t239083, uint32_t(1)); }), Value(0.0)}; invoke(t239081, NM(786), SITE(150984), t239082, uint32_t(4)); }); }); set(self, NM(3512), t239084, SITE(150985)); t239084; });
}
} else {
(void)({ const double t239085 = (-1.0); set(self, NM(3511), Value(t239085), SITE(150986)); t239085; });
}
if (truthy(({ const Value t239087 = ({ const Value t239086 = get(self, NM(59), SITE(150987)); !truthy(t239086) ? t239086 : Value(less(v_98314, Value(4.0), 1)); }); !truthy(t239087) ? t239087 : Value(!truthy(get(self, NM(2045), SITE(150988)))); }))) {
{
Value q2_98331 = ({ const Value t239088[] = {Value(((num(v_98314) - 12.0) / 34.0))}; call(G.clamp19_4529, undefined, t239088, uint32_t(1)); });
{ Value n3_98332 = ({ const Value t239090 = self; ({ const Value t239091[] = {Value(4.0), Value(({ double t239093 = (10.0 + (26.0 * num(({ const Value t239092[] = {Value((num(v_98314) / 45.0))}; call(G.clamp19_4529, undefined, t239092, uint32_t(1)); })))); (t239093 + (46.0 * num(q2_98331))); })), dt_98313}; invoke(t239090, NM(2859), SITE(150989), t239091, uint32_t(3)); }); });
for (; truthy(({ const double t239094 = num(n3_98332); n3_98332 = Value((t239094 - 1.0)); t239094; })); ) {
(void)({ const Value t239095 = self; ({ const Value t239096[] = {Value(5.0), Value(({ double t239097 = (num(add(x_98317, (less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_98316, NM(376), SITE(150990)) : get(g_98316, NM(582), SITE(150991))))) - 0.3); (t239097 - ((num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * num(v_98314)) * num(dt_98313))); })), Value((0.05 + ({ double t239098 = (0.25 * num(q2_98331)); (t239098 * num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_98314) * num(({ const Value t239099[] = {Value(0.12), Value(0.4)}; call(G.between3_3756, undefined, t239099, uint32_t(2)); })))), ({ const Value t239100[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_98331))))}; call(G.between3_3756, undefined, t239100, uint32_t(2)); }), ({ const Value t239101[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_98331))))}; call(G.between3_3756, undefined, t239101, uint32_t(2)); }), Value(({ Value t239103 = ({ const Value t239102[] = {Value(0.6), Value(1.3)}; call(G.between3_3756, undefined, t239102, uint32_t(2)); }); (num(t239103) * (1.0 + (0.55 * num(q2_98331)))); }))}; invoke(t239095, NM(822), SITE(150992), t239096, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_98314, Value(22.0), 1) && !truthy(get(self, NM(3551), SITE(150993))))) {
{ Value n3_98333 = ({ const Value t239105 = self; ({ const Value t239106[] = {Value(4.0), Value(({ Value t239108 = ({ const Value t239107[] = {Value(((num(v_98314) - 22.0) / 50.0))}; call(G.clamp19_4529, undefined, t239107, uint32_t(1)); }); (num(t239108) * (equal(get(self, NM(56), SITE(150994)), TX(1339)) ? 9.0 : 4.0)); })), dt_98313}; invoke(t239105, NM(2859), SITE(150995), t239106, uint32_t(3)); }); });
for (; truthy(({ const double t239109 = num(n3_98333); n3_98333 = Value((t239109 - 1.0)); t239109; })); ) {
(void)({ const Value t239110 = self; ({ const Value t239111[] = {Value(5.0), Value((num(add(x_98317, get(g_98316, NM(582), SITE(150996)))) - 0.3)), Value(0.04), Value((num(v_98314) * 0.45)), Value((num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t239112[] = {Value(0.5), Value(0.9)}; call(G.between3_3756, undefined, t239112, uint32_t(2)); }), Value(0.55)}; invoke(t239110, NM(822), SITE(150997), t239111, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// front 145140
Value w16811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98866 = c[0]; Value v_98867 = c[1]; 
if ((!truthy(get(self, NM(438), SITE(152453))) || !truthy(get(self, NM(3220), SITE(152454))))) {
return undefined;
}
Value k_98868 = get(v_98867, NM(158), SITE(152455)); Value y_98869 = get(v_98867, NM(8), SITE(152456)); Value K_98870 = get(self, NM(1016), SITE(152457));
(void)({ const Value t240700 = x_98866; invoke(t240700, NM(31), SITE(152458), nullptr, uint32_t(0)); });
(void)({ const Value t240701 = TX(86); set(x_98866, NM(171), t240701, SITE(152459)); t240701; });
if (less(get(self, NM(1232), SITE(152460)), Value(0.02), 1)) {
(void)({ const Value t240702 = self; ({ const Value t240703[] = {x_98866, v_98867}; invoke(t240702, NM(3562), SITE(152461), t240703, uint32_t(2)); }); });
}
(void)({ const Value t240704 = self; ({ const Value t240705[] = {x_98866, v_98867, Value(1.0)}; invoke(t240704, NM(3013), SITE(152462), t240705, uint32_t(3)); }); });
{ double i_98871 = 0.0;
for (; ({ double t240707 = i_98871; less(Value(t240707), lengthOf(get(self, NM(155), SITE(152463)), SITE(152464)), 0); }); (i_98871 = (i_98871 + 1.0))) {
if (truthy(({ const Value t240712 = get(({ Value t240708 = get(self, NM(155), SITE(152465)); element(t240708, i_98871); }), NM(2526), SITE(152466)); !truthy(t240712) ? t240712 : ({ const Value t240709 = self; ({ const Value t240710[] = {({ Value t240711 = get(self, NM(155), SITE(152467)); element(t240711, i_98871); })}; invoke(t240709, NM(3563), SITE(152468), t240710, uint32_t(1)); }); }); }))) {
(void)({ const Value t240713 = self; ({ const Value t240714[] = {x_98866, v_98867, ({ Value t240715 = get(self, NM(155), SITE(152469)); element(t240715, i_98871); })}; invoke(t240713, NM(629), SITE(152470), t240714, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t240716 = less(get(self, NM(3501), SITE(152471)), Value(0.02), 1); !t240716 ? Value(t240716) : get(self, NM(877), SITE(152472)); }))) {
(void)({ const Value t240717 = self; ({ const Value t240718[] = {x_98866, ({ const Value t240719 = v_98867; ({ const Value t240720[] = {get(self, NM(237), SITE(152473))}; invoke(t240719, NM(108), SITE(152474), t240720, uint32_t(1)); }); }), y_98869, k_98868}; invoke(t240717, NM(3564), SITE(152475), t240718, uint32_t(4)); }); });
}
{ double i_98872 = 0.0;
for (; ({ double t240722 = i_98872; less(Value(t240722), lengthOf(get(self, NM(155), SITE(152476)), SITE(152477)), 0); }); (i_98872 = (i_98872 + 1.0))) {
if (truthy(({ const Value t240727 = get(({ Value t240723 = get(self, NM(155), SITE(152478)); element(t240723, i_98872); }), NM(2526), SITE(152479)); !truthy(t240727) ? t240727 : Value(!truthy(({ const Value t240724 = self; ({ const Value t240725[] = {({ Value t240726 = get(self, NM(155), SITE(152480)); element(t240726, i_98872); })}; invoke(t240724, NM(3563), SITE(152481), t240725, uint32_t(1)); }); }))); }))) {
(void)({ const Value t240728 = self; ({ const Value t240729[] = {x_98866, v_98867, ({ Value t240730 = get(self, NM(155), SITE(152482)); element(t240730, i_98872); })}; invoke(t240728, NM(629), SITE(152483), t240729, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t240731 = get(self, NM(1715), SITE(152484)); !truthy(t240731) ? t240731 : get(self, NM(1432), SITE(152485)); }))) {
{
const Value t240732 = listOf(get(self, NM(1432), SITE(152486))); Value a2_98873 = element(t240732, 0.0); Value b_98874 = element(t240732, 1.0); Value c2_98875 = element(t240732, 2.0); Value d_98876 = element(t240732, 3.0); Value X_98877 = ({ const Value t240733 = v_98867; ({ const Value t240734[] = {a2_98873}; invoke(t240733, NM(108), SITE(152487), t240734, uint32_t(1)); }); }); double Y_98878 = (num(y_98869) - (num(b_98874) * num(k_98868))); Value U2_98879 = ({ const Value t240735 = v_98867; ({ const Value t240736[] = {c2_98875}; invoke(t240735, NM(108), SITE(152488), t240736, uint32_t(1)); }); }); double W9_98880 = (num(y_98869) - (num(d_98876) * num(k_98868))); double w_98881 = (0.2 * num(k_98868)); Value G17_98882 = ({ const Value t240737 = x_98866; ({ const Value t240738[] = {X_98877, Value(Y_98878), U2_98879, Value(W9_98880)}; invoke(t240737, NM(280), SITE(152489), t240738, uint32_t(4)); }); });
(void)({ const Value t240739 = G17_98882; ({ const Value t240740[] = {Value(0.0), TX(13883)}; invoke(t240739, NM(43), SITE(152490), t240740, uint32_t(2)); }); });
(void)({ const Value t240741 = G17_98882; ({ const Value t240742[] = {Value(1.0), TX(13884)}; invoke(t240741, NM(43), SITE(152491), t240742, uint32_t(2)); }); });
(void)({ const Value t240743 = G17_98882; set(x_98866, NM(25), t240743, SITE(152492)); t240743; });
(void)({ const Value t240744 = x_98866; invoke(t240744, NM(174), SITE(152493), nullptr, uint32_t(0)); });
(void)({ const Value t240745 = x_98866; ({ const Value t240746[] = {X_98877, Value((Y_98878 - (0.02 * num(k_98868))))}; invoke(t240745, NM(181), SITE(152494), t240746, uint32_t(2)); }); });
(void)({ const Value t240747 = x_98866; ({ const Value t240748[] = {U2_98879, Value((W9_98880 - w_98881))}; invoke(t240747, NM(180), SITE(152495), t240748, uint32_t(2)); }); });
(void)({ const Value t240749 = x_98866; ({ const Value t240750[] = {U2_98879, Value((W9_98880 + w_98881))}; invoke(t240749, NM(180), SITE(152496), t240750, uint32_t(2)); }); });
(void)({ const Value t240751 = x_98866; ({ const Value t240752[] = {X_98877, Value((Y_98878 + (0.02 * num(k_98868))))}; invoke(t240751, NM(180), SITE(152497), t240752, uint32_t(2)); }); });
(void)({ const Value t240753 = x_98866; invoke(t240753, NM(179), SITE(152498), nullptr, uint32_t(0)); });
(void)({ const Value t240754 = x_98866; invoke(t240754, NM(176), SITE(152499), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t240755 = self; ({ const Value t240756[] = {x_98866, v_98867}; invoke(t240755, NM(214), SITE(152500), t240756, uint32_t(2)); }); });
(void)({ const Value t240757 = self; ({ const Value t240758[] = {x_98866, v_98867}; invoke(t240757, NM(3420), SITE(152501), t240758, uint32_t(2)); }); });
(void)({ const Value t240759 = x_98866; invoke(t240759, NM(38), SITE(152502), nullptr, uint32_t(0)); });
return undefined;
}
// function 145368
Value w16831(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_98978 = c.fn->held_()[0];  Value i_98982 = c[0]; 
return Value(((num(({ const Value t241073[] = {add(Value((num(n3_98978) * 7.0)), i_98982)}; call(G.rand_4611, undefined, t241073, uint32_t(1)); })) * 2.0) - 1.0));
}
// function 146022
Value w16874(const Call& c) { (void)c;   const Value now4_99395 = c.fn->held_()[0];  Value t_99396 = c[0]; 
return Value(((num(now4_99395) - num(t_99396)) < 60000.0));
}
// function 147401
Value w17036(const Call& c) { (void)c;   const Value done2_99979 = c.fn->held_()[0];   
return ({ const Value t243941[] = {Value(true)}; call(done2_99979, undefined, t243941, uint32_t(1)); });
}
// again 147404
Value w17038(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t243986 = self; invoke(t243986, NM(109), SITE(155647), nullptr, uint32_t(0)); });
}
// roar 147718
Value w17064(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100067 = c[0]; 
return ({ const bool t244118 = ({ Value t244115 = get(c2_100067, NM(2698), SITE(155797)); equal(t244115, Value(G.RUN4_4692)); }); t244118 ? Value(t244118) : ({ const bool t244117 = ({ Value t244116 = get(c2_100067, NM(2698), SITE(155798)); less(t244116, Value(G.RUN4_4692), 0); }); !t244117 ? Value(t244117) : get(get(get(c2_100067, NM(966), SITE(155799)), NM(2396), SITE(155800)), NM(3652), SITE(155801)); }); });
}
// load 148463
static Sleeper g17135(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t245210 = c[0]; if (t245210.undef()) t245210 = null; Value index_100282 = t245210; 
{ bool t245213 = false; Value t245212; try {
Value d_100283 = ({ const Value t245218 = index_100282; truthy(t245218) ? t245218 : (co_await Wait{({ const Value t245216 = ({ const Value t245214[] = {({ const Value t245215[] = {TX(14113), TX(13508)}; construct(global(NM(3329), SITE(156828)), t245215, uint32_t(2)); })}; call(global(NM(1234), SITE(156827)), undefined, t245214, uint32_t(1)); }); ({ const Value t245217[] = {Value(function(w17136, "", 1, {}, 2))}; invoke(t245216, NM(1245), SITE(156829), t245217, uint32_t(1)); }); })}); });
(void)({ const Value t245221 = ({ const Value t245219 = get(d_100283, NM(3653), SITE(156830)); ({ const Value t245220[] = {Value(function(w17137, "", 1, {}, 2))}; invoke(t245219, NM(16), SITE(156831), t245220, uint32_t(1)); }); }); set(self, NM(3653), t245221, SITE(156832)); t245221; });
(void)({ const Value t245222 = Value(object()); set(self, NM(1531), t245222, SITE(156833)); t245222; });
for (Walk t245223(get(self, NM(3653), SITE(156834))); t245223.next();) { Value c2_100294 = t245223.now();
(void)({ const Value t245227 = ({ const Value t245225 = get(self, NM(1531), SITE(156835)); const Value t245226 = get(c2_100294, NM(2156), SITE(156836)); Value t245224 = element(t245225, t245226); if (!truthy(t245224)) { t245224 = Value(array()); put(t245225, t245226, t245224); } t245224; }); ({ const Value t245228[] = {c2_100294}; invoke(t245227, NM(2), SITE(156837), t245228, uint32_t(1)); }); });
}
(void)({ const bool t245229 = true; set(self, NM(1942), Value(t245229), SITE(156838)); t245229; });
(void)({ const Value t245230 = add(get(self, NM(147), SITE(156839)), Value(6.0)); set(self, NM(3665), t245230, SITE(156840)); t245230; });
}
 catch (Thrown& t245211) { t245213 = true; t245212 = t245211.v; } if (t245213) { Value e_100295 = t245212;
(void)({ const Value t245231 = global(NM(2338), SITE(156841)); ({ const Value t245232[] = {TX(14114), e_100295}; invoke(t245231, NM(36), SITE(156842), t245232, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sound 148583
static Sleeper g17154(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_100333 = c[0]; 
if (!truthy(({ const Value t245395 = self; invoke(t245395, NM(3705), SITE(157002), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t245396 = self; invoke(t245396, NM(3522), SITE(157003), nullptr, uint32_t(0)); });
Value c2_100334 = get(self, NM(2055), SITE(157004)); Value p_100335 = get(v_100333, NM(236), SITE(157005)); Value t0_100336 = get(self, NM(147), SITE(157006)); Value buf2_100337 = (co_await Wait{({ const Value t245397 = self; ({ const Value t245398[] = {get(v_100333, NM(49), SITE(157007))}; invoke(t245397, NM(3723), SITE(157008), t245398, uint32_t(1)); }); })});
if (truthy(({ const Value t245403 = ({ const Value t245402 = ({ const Value t245400 = ({ const bool t245399 = (!truthy(buf2_100337) || !equal(c2_100334, get(self, NM(2055), SITE(157009)))); t245399 ? Value(t245399) : get(v_100333, NM(2195), SITE(157010)); }); truthy(t245400) ? t245400 : Value(((num(get(self, NM(147), SITE(157011))) - num(t0_100336)) > 1.3)); }); truthy(t245402) ? t245402 : Value(!truthy(({ const Value t245401 = self; invoke(t245401, NM(3668), SITE(157012), nullptr, uint32_t(0)); }))); }); truthy(t245403) ? t245403 : Value(!equal(get(c2_100334, NM(538), SITE(157013)), TX(14119))); }))) {
co_return undefined;
}
Value over22_100338 = ({ const Value t245406 = get(get(p_100335, NM(154), SITE(157014)), NM(936), SITE(157015)); !truthy(t245406) ? t245406 : ({ const Value t245404 = get(self, NM(1382), SITE(157016)); ({ const Value t245405[] = {Value(function(w17155, "", 1, {}, 2))}; invoke(t245404, NM(55), SITE(157017), t245405, uint32_t(1)); }); }); });
Value s2_100339 = ({ const Value t245407 = c2_100334; invoke(t245407, NM(3724), SITE(157018), nullptr, uint32_t(0)); }); Value f3_100340 = ({ const Value t245408 = c2_100334; invoke(t245408, NM(3720), SITE(157019), nullptr, uint32_t(0)); }); Value g_100341 = ({ const Value t245409 = c2_100334; invoke(t245409, NM(3719), SITE(157020), nullptr, uint32_t(0)); }); Value at15_100342 = add(get(c2_100334, NM(3701), SITE(157021)), Value(0.01));
(void)({ const Value t245410 = buf2_100337; set(s2_100339, NM(1685), t245410, SITE(157022)); t245410; });
(void)({ Value t245412 = get(s2_100339, NM(3725), SITE(157024)); ({ const Value t245411 = get(p_100335, NM(1614), SITE(157023)); set(t245412, NM(515), t245411, SITE(157025)); t245411; }); });
(void)({ const Value t245413 = TX(14117); set(f3_100340, NM(114), t245413, SITE(157026)); t245413; });
(void)({ Value t245416 = get(f3_100340, NM(3721), SITE(157031)); ({ const double t245415 = (truthy(get(get(p_100335, NM(154), SITE(157029)), NM(936), SITE(157030))) ? ({ double t245414 = (2600.0 * (1.0 - num(get(p_100335, NM(352), SITE(157027))))); (t245414 + (truthy(over22_100338) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_100335, NM(352), SITE(157028)))), 1.5)) + 1700.0)); set(t245416, NM(515), Value(t245415), SITE(157032)); t245415; }); });
(void)({ const Value t245417 = get(g_100341, NM(657), SITE(157033)); ({ const Value t245418[] = {Value(0.0), at15_100342}; invoke(t245417, NM(3726), SITE(157034), t245418, uint32_t(2)); }); });
(void)({ const Value t245419 = get(g_100341, NM(657), SITE(157035)); ({ const Value t245420[] = {({ const Value t245421[] = {({ Value t245422 = get(p_100335, NM(931), SITE(157036)); add(t245422, Value((truthy(over22_100338) ? 12.0 : 0.0))); })}; call(G.db_4707, undefined, t245421, uint32_t(1)); }), add(at15_100342, Value(0.008))}; invoke(t245419, NM(3727), SITE(157037), t245420, uint32_t(2)); }); });
(void)({ const Value t245423 = s2_100339; ({ const Value t245424[] = {f3_100340}; invoke(t245423, NM(3711), SITE(157038), t245424, uint32_t(1)); }); });
(void)({ const Value t245425 = f3_100340; ({ const Value t245426[] = {g_100341}; invoke(t245425, NM(3711), SITE(157039), t245426, uint32_t(1)); }); });
(void)({ const Value t245427 = s2_100339; set(v_100333, NM(871), t245427, SITE(157040)); t245427; });
(void)({ const Value t245428 = g_100341; set(v_100333, NM(657), t245428, SITE(157041)); t245428; });
double len2_100343 = ({ Value t245429 = get(buf2_100337, NM(3728), SITE(157042)); (num(t245429) / num(get(p_100335, NM(1614), SITE(157043)))); }); double held6_100344 = Jmin(len2_100343, num(get(p_100335, NM(941), SITE(157044))));
(void)({ const Value t245430 = add(get(self, NM(147), SITE(157045)), Value(held6_100344)); set(v_100333, NM(522), t245430, SITE(157046)); t245430; });
Value till2_100345 = add(at15_100342, Value(held6_100344));
Box* end_100346 = box(g_100341);
if (truthy(({ const Value t245431 = get(c2_100334, NM(3729), SITE(157047)); !truthy(t245431) ? t245431 : Value((std::fabs(num(get(p_100335, NM(770), SITE(157048)))) > 0.05)); }))) {
{
(void)(end_100346->v = ({ const Value t245432 = c2_100334; invoke(t245432, NM(3729), SITE(157049), nullptr, uint32_t(0)); }));
(void)({ Value t245434 = get(end_100346->v, NM(770), SITE(157051)); ({ const Value t245433 = get(p_100335, NM(770), SITE(157050)); set(t245434, NM(515), t245433, SITE(157052)); t245433; }); });
(void)({ const Value t245435 = g_100341; ({ const Value t245436[] = {end_100346->v}; invoke(t245435, NM(3711), SITE(157053), t245436, uint32_t(1)); }); });
}
}
(void)({ const Value t245437 = end_100346->v; ({ const Value t245438[] = {(truthy(({ const Value t245440 = ({ const Value t245439 = get(v_100333, NM(223), SITE(157056)); !truthy(t245439) ? t245439 : Value(equal(get(buf2_100337, NM(3730), SITE(157057)), Value(1.0))); }); !truthy(t245440) ? t245440 : Value(less(get(get(p_100335, NM(154), SITE(157058)), NM(192), SITE(157059)), Value(1.0), 1)); })) ? get(self, NM(314), SITE(157054)) : get(self, NM(212), SITE(157055)))}; invoke(t245437, NM(3711), SITE(157060), t245438, uint32_t(1)); }); });
(void)({ const Value t245441 = Value(function(w17156, "", 0, {Value(reinterpret_cast<uint64_t>(end_100346), 0), g_100341, f3_100340, s2_100339}, 2)); set(s2_100339, NM(3731), t245441, SITE(157061)); t245441; });
(void)({ const Value t245442 = s2_100339; ({ const Value t245443[] = {at15_100342}; invoke(t245442, NM(959), SITE(157062), t245443, uint32_t(1)); }); });
if ((held6_100344 < (len2_100343 - 0.3))) {
{
(void)({ const Value t245444 = get(g_100341, NM(657), SITE(157063)); ({ const Value t245445[] = {Value(0.0), Value((num(till2_100345) - 1.8)), Value(0.5)}; invoke(t245444, NM(3703), SITE(157064), t245445, uint32_t(3)); }); });
(void)({ const Value t245446 = s2_100339; ({ const Value t245447[] = {add(till2_100345, Value(0.3))}; invoke(t245446, NM(971), SITE(157065), t245447, uint32_t(1)); }); });
}
} else {
(void)({ const Value t245448 = get(g_100341, NM(657), SITE(157066)); ({ const Value t245449[] = {Value(0.0), Value((num(add(at15_100342, Value(len2_100343))) - 0.025)), Value(0.006)}; invoke(t245448, NM(3703), SITE(157067), t245449, uint32_t(3)); }); });
}
co_return undefined;
}
Value w17154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 148783
Value w17201(const Call& c) { Globals& G = *now_; (void)c;     Value e_100431 = c[0]; 
return Value(({ double t245900 = (({ double t245899 = ({ Value t245896 = ({ Value t245894 = ({ const Value t245891 = e_100431; ({ const Value t245892[] = {TX(1811)}; invoke(t245891, NM(53), SITE(157379), t245892, uint32_t(1)); }); }); add(t245894, Value((0.5 * num(({ const Value t245893[] = {e_100431, TX(6573), TX(6572), TX(14122)}; call(G.at13_4714, undefined, t245893, uint32_t(4)); }))))); }); (num(t245896) * num(({ Value t245895 = get(e_100431, NM(341), SITE(157380)); add(t245895, Value((0.7 * num(get(e_100431, NM(3740), SITE(157381)))))); }))); }); (t245899 * num(add(Value(0.15), ({ const Value t245897 = e_100431; ({ const Value t245898[] = {Value(335.0), Value(100.0)}; invoke(t245897, NM(411), SITE(157382), t245898, uint32_t(2)); }); })))); }) * 0.8); (t245900 * double(less(get(e_100431, NM(197), SITE(157383)), Value(1700.0), 0))); }));
}
// function 148787
Value w17205(const Call& c) { (void)c;     Value e_100435 = c[0]; 
return Value((({ double t245931 = ({ Value t245928 = ({ const Value t245924 = e_100435; ({ const Value t245925[] = {TX(61)}; invoke(t245924, NM(53), SITE(157399), t245925, uint32_t(1)); }); }); (num(t245928) * num(({ const Value t245926 = e_100435; ({ const Value t245927[] = {Value((-2.0)), Value(4.0)}; invoke(t245926, NM(394), SITE(157400), t245927, uint32_t(2)); }); }))); }); (t245931 * num(add(Value(0.4), ({ const Value t245929 = e_100435; ({ const Value t245930[] = {Value(330.0), Value(170.0)}; invoke(t245929, NM(411), SITE(157401), t245930, uint32_t(2)); }); })))); }) * 0.7));
}
// function 148808
Value w17223(const Call& c) { Globals& G = *now_; (void)c;     Value e_100453 = c[0]; 
return Value(({ double t246068 = ({ double t246066 = ({ Value t246063 = ({ const Value t246059 = e_100453; ({ const Value t246060[] = {TX(14133)}; invoke(t246059, NM(53), SITE(157464), t246060, uint32_t(1)); }); }); (num(t246063) * num(({ Value t246062 = ({ Value t246061 = get(e_100453, NM(341), SITE(157465)); add(t246061, Value((0.7 * num(get(e_100453, NM(3740), SITE(157466)))))); }); add(t246062, Value((0.15 * num(get(e_100453, NM(278), SITE(157467)))))); }))); }); (t246066 * num(({ const Value t246064 = e_100453; ({ const Value t246065[] = {Value(62.0), Value(270.0)}; invoke(t246064, NM(411), SITE(157468), t246065, uint32_t(2)); }); }))); }); (t246068 * num(({ const Value t246067[] = {get(e_100453, NM(129), SITE(157469)), Value(16.0), Value(21.0)}; call(G.up3_4712, undefined, t246067, uint32_t(3)); }))); }));
}
// function 148917
Value w17325(const Call& c) { Globals& G = *now_; (void)c;     Value e_100555 = c[0]; 
return Value((({ double t246815 = ({ Value t246813 = ({ const Value t246811[] = {e_100555, TX(56), TX(1953), TX(58), TX(2066), TX(14137)}; call(G.at13_4714, undefined, t246811, uint32_t(6)); }); (num(t246813) * num(({ const Value t246812[] = {e_100555, Value(13.5), Value(19.0)}; call(G.hours_4715, undefined, t246812, uint32_t(3)); }))); }); (t246815 * num(({ const Value t246814[] = {get(e_100555, NM(129), SITE(157803)), Value(20.0), Value(26.0)}; call(G.up3_4712, undefined, t246814, uint32_t(3)); }))); }) * 0.4));
}
// function 148982
Value w17379(const Call& c) { (void)c;     Value e_100612 = c[0]; 
return Value(1.0);
}
// function 149051
Value w17399(const Call& c) { (void)c;     Value e_100637 = c[0]; 
return Value((({ double t247136 = ({ Value t247133 = ({ const Value t247129 = e_100637; ({ const Value t247130[] = {TX(1902), TX(1849), TX(56), TX(14121)}; invoke(t247129, NM(53), SITE(157957), t247130, uint32_t(4)); }); }); (num(t247133) * num(({ const Value t247131 = e_100637; ({ const Value t247132[] = {Value((-3.0)), Value(2.0)}; invoke(t247131, NM(394), SITE(157958), t247132, uint32_t(2)); }); }))); }); (t247136 * num(({ const Value t247134 = e_100637; ({ const Value t247135[] = {Value(55.0), Value(250.0)}; invoke(t247134, NM(411), SITE(157959), t247135, uint32_t(2)); }); }))); }) * 0.8));
}
// function 149132
Value w17476(const Call& c) { (void)c;     Value e_100714 = c[0]; 
return Value(({ Value t247675 = ({ const Value t247671 = e_100714; ({ const Value t247672[] = {TX(3378), TX(204), TX(56), TX(8310)}; invoke(t247671, NM(53), SITE(158251), t247672, uint32_t(4)); }); }); (num(t247675) * num(({ const Value t247673 = e_100714; ({ const Value t247674[] = {Value((-2.0)), Value(3.0)}; invoke(t247673, NM(394), SITE(158252), t247674, uint32_t(2)); }); }))); }));
}
// function 149179
Value w17532(const Call& c) { Globals& G = *now_; (void)c;     Value e_100770 = c[0]; 
return Value(({ double t248085 = ({ double t248083 = ({ Value t248080 = ({ Value t248077 = ({ Value t248075 = get(e_100770, NM(341), SITE(158473)); add(t248075, Value((0.8 * num(get(e_100770, NM(3740), SITE(158474)))))); }); add(t248077, Value((truthy(({ const Value t248076 = get(e_100770, NM(1351), SITE(158476)); truthy(t248076) ? t248076 : Value(less(get(e_100770, NM(128), SITE(158477)), Value(0.1), 1)); })) ? (0.5 * num(get(e_100770, NM(278), SITE(158475)))) : 0.0))); }); (num(t248080) * num(({ const Value t248078 = e_100770; ({ const Value t248079[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t248078, NM(411), SITE(158478), t248079, uint32_t(3)); }); }))); }); (t248083 * num(({ const Value t248081 = e_100770; ({ const Value t248082[] = {TX(3378)}; invoke(t248081, NM(53), SITE(158479), t248082, uint32_t(1)); }); }))); }); (t248085 * num(({ const Value t248084[] = {get(e_100770, NM(129), SITE(158480)), Value(9.0), Value(15.0)}; call(G.up4_4734, undefined, t248084, uint32_t(3)); }))); }));
}
// function 149400
Value w17564(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far7_100855 = c.fn->held_()[0]; const Value t_100854 = c.fn->held_()[1];  Value r_100863 = c[0]; 
return Value((!truthy(({ const Value t248530 = ({ const Value t248527[] = {r_100863}; call(far7_100855, undefined, t248527, uint32_t(1)); }); truthy(t248530) ? t248530 : Value(((less(get(r_100863, NM(514), SITE(158863)), t_100854, 1) && less(get(r_100863, NM(140), SITE(158864)), Value(0.0), 2)) && (less(t_100854, get(r_100863, NM(894), SITE(158865)), 1) || less(({ const Value t248528 = self; ({ const Value t248529[] = {get(r_100863, NM(182), SITE(158866))}; invoke(t248528, NM(1953), SITE(158867), t248529, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t248531 = get(self, NM(12), SITE(158868)); ({ const Value t248532[] = {get(r_100863, NM(182), SITE(158869)), t_100854}; invoke(t248531, NM(194), SITE(158870), t248532, uint32_t(2)); }); }); (false); })));
}
// function 149774
Value w17613(const Call& c) { (void)c;     Value q2_101070 = c[0]; 
return Value(less(element(q2_101070, 2.0), Value(0.03), 1));
}
// stopMusic 150286
Value w17671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t250045 = c[0]; if (t250045.undef()) t250045 = Value(0.3); Value s2_101282 = t250045; 
Value m3_101283 = get(self, NM(966), SITE(160289));
if (!truthy(m3_101283)) {
return undefined;
}
(void)({ const Value t250046 = null; set(self, NM(966), t250046, SITE(160290)); t250046; });
(void)({ const bool t250047 = true; set(m3_101283, NM(2195), Value(t250047), SITE(160291)); t250047; });
(void)({ Value t250049; t250049 = ({ const Value t250050 = self; const Value t250051 = get(t250050, NM(1977), SITE(160292)); if (t250051.none()) goto L250048; ({ const Value t250052[] = {made(SHAPE(2391), {get(self, NM(147), SITE(160293)), get(m3_101283, NM(158), SITE(160294))})}; call(t250051, t250050, t250052, uint32_t(1)); }); }); L250048: t250049; });
if (truthy(get(m3_101283, NM(657), SITE(160295)))) {
{ try {
Value a2_101284 = get(get(self, NM(2055), SITE(160296)), NM(3701), SITE(160297));
(void)({ const Value t250054 = get(get(m3_101283, NM(657), SITE(160298)), NM(657), SITE(160299)); ({ const Value t250055[] = {Value(0.0), a2_101284, Value((num(s2_101282) / 3.0))}; invoke(t250054, NM(3703), SITE(160300), t250055, uint32_t(3)); }); });
(void)({ const Value t250056 = get(m3_101283, NM(871), SITE(160301)); ({ const Value t250057[] = {add(a2_101284, Value((num(s2_101282) * 1.6)))}; invoke(t250056, NM(971), SITE(160302), t250057, uint32_t(1)); }); });
}
 catch (Thrown& t250053) { (void)t250053; 
} }
}
return undefined;
}
// function 152497
Value w17929(const Call& c) { (void)c;   const Value x_102302 = c.fn->held_()[0]; const double a3_102330 = num(c.fn->held_()[1]); const double d_102329 = num(c.fn->held_()[2]); const Value k_102304 = c.fn->held_()[3]; const double y2_102331 = num(c.fn->held_()[4]); const double shake_102311 = num(c.fn->held_()[5]); const Value g_102306 = c.fn->held_()[6];   
(void)({ const Value t253296 = x_102302; invoke(t253296, NM(174), SITE(163175), nullptr, uint32_t(0)); });
(void)({ const Value t253297 = x_102302; ({ const Value t253298[] = {Value((a3_102330 - ((0.16 * d_102329) * num(k_102304)))), Value(y2_102331)}; invoke(t253297, NM(181), SITE(163176), t253298, uint32_t(2)); }); });
(void)({ const Value t253299 = x_102302; ({ const Value t253300[] = {Value((a3_102330 - ((0.36 * d_102329) * num(k_102304)))), Value((y2_102331 + shake_102311)), Value((a3_102330 - ((0.36 * d_102329) * num(k_102304)))), Value((num(g_102306) - (0.02 * num(k_102304))))}; invoke(t253299, NM(227), SITE(163177), t253300, uint32_t(4)); }); });
return undefined;
}
// only 152920
Value w17954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253892 = ({ Value t253890; t253890 = ({ const Value t253891 = get(self, NM(3851), SITE(163661)); if (t253891.none()) goto L253889; get(t253891, NM(1360), SITE(163662)); }); L253889: t253890; }); !t253892.none() ? t253892 : null; });
}
// function 154541
Value w18135(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_103408 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at15_103405 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_103412 = c[0]; 
if (truthy(({ const Value t256287 = go4_103408->v; !truthy(t256287) ? t256287 : Value(({ Value t256286 = get(e_103412, NM(2414), SITE(165963)); equal(t256286, get(go4_103408->v, NM(49), SITE(165964))); })); }))) {
{
double y_103414 = ({ Value t256288 = get(e_103412, NM(2409), SITE(165965)); (num(t256288) - num(get(go4_103408->v, NM(8), SITE(165966)))); });
double X_103415 = ({ Value t256289 = get(e_103412, NM(2408), SITE(165967)); (num(t256289) - num(get(go4_103408->v, NM(7), SITE(165968)))); });
if (truthy(get(self, NM(1750), SITE(165969)))) {
{
if (((std::fabs(X_103415) > 24.0) && (std::fabs(X_103415) > (1.4 * std::fabs(y_103414))))) {
{
(void)({ const Value t256290 = self; ({ const Value t256291[] = {Value(Jsign(X_103415))}; invoke(t256290, NM(2440), SITE(165970), t256291, uint32_t(1)); }); });
(void)(go4_103408->v = null);
}
}
}
} else {
if (((std::fabs(y_103414) > 24.0) && (std::fabs(y_103414) > (1.4 * std::fabs(X_103415))))) {
{
(void)({ const Value t256292 = self; ({ const Value t256293[] = {Value(Jsign(y_103414))}; invoke(t256292, NM(2440), SITE(165971), t256293, uint32_t(1)); }); });
(void)(go4_103408->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at15_103405->v) || ({ Value t256294 = get(e_103412, NM(2414), SITE(165972)); !equal(t256294, get(at15_103405->v, NM(49), SITE(165973))); }))) {
return undefined;
}
double d_103413 = ({ Value t256295 = get(e_103412, NM(2408), SITE(165974)); (num(t256295) - num(get(at15_103405->v, NM(7), SITE(165975)))); });
if ((std::fabs(d_103413) > 6.0)) {
(void)({ const bool t256296 = true; set(at15_103405->v, NM(1775), Value(t256296), SITE(165976)); t256296; });
}
if (truthy(get(at15_103405->v, NM(1775), SITE(165977)))) {
(void)({ const Value t256300 = ({ const Value t256297[] = {Value(({ Value t256299 = get(at15_103405->v, NM(125), SITE(165978)); (num(t256299) - (d_103413 / num(({ const Value t256298 = get(self, NM(3875), SITE(165979)); truthy(t256298) ? t256298 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp27_4858, undefined, t256297, uint32_t(3)); }); set(self, NM(3873), t256300, SITE(165980)); t256300; });
}
return undefined;
}
// paint 155029
Value w18186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103607 = c[0]; 
Box* wedge2_103641 = box();
Box* pour_103647 = box();
Box* fuel2_103648 = box();
Box* level2_103650 = box();
if (truthy(({ const bool t257069 = !truthy(({ const Value t257064 = get(self, NM(1750), SITE(166956)); !truthy(t257064) ? t257064 : get(self, NM(1500), SITE(166957)); })); !t257069 ? Value(t257069) : ({ const Value t257065 = get(get(self, NM(77), SITE(166958)), NM(500), SITE(166959)); ({ const Value t257066[] = {({ const Value t257067 = G.TICK_208; invoke(t257067, NM(53), SITE(166960), nullptr, uint32_t(0)); }), ({ const Value t257068 = get(t_103607, NM(1428), SITE(166961)); !t257068.none() ? t257068 : Value((num(get(t_103607, NM(1891), SITE(166962))) / 3.6)); })}; invoke(t257065, NM(413), SITE(166963), t257066, uint32_t(2)); }); }); }))) {
(void)({ const Value t257070 = get(self, NM(77), SITE(166964)); invoke(t257070, NM(2518), SITE(166965), nullptr, uint32_t(0)); });
}
Value x_103608 = ({ const Value t257071 = get(self, NM(77), SITE(166966)); invoke(t257071, NM(1215), SITE(166967), nullptr, uint32_t(0)); });
if ((!truthy(x_103608) || !truthy(get(self, NM(144), SITE(166968))))) {
return undefined;
}
const Value t257072 = get(self, NM(77), SITE(166969)); needObject(t257072); Value w_103609 = get(t257072, NM(4), SITE(166970)); Value h4_103610 = get(t257072, NM(197), SITE(166971)); Value i_103611 = ({ const Value t257073 = get(self, NM(3602), SITE(166972)); invoke(t257073, NM(957), SITE(166973), nullptr, uint32_t(0)); }); Value g_103612 = ({ const Value t257074 = get(self, NM(3602), SITE(166974)); invoke(t257074, NM(3885), SITE(166975), nullptr, uint32_t(0)); }); bool mph_103613 = less(get(G.U_21, NM(158), SITE(166976)), Value(1.0), 0);
(void)({ g_103612; undefined; });
(void)({ const Value t257075 = self; ({ const Value t257076[] = {i_103611}; invoke(t257075, NM(891), SITE(166977), t257076, uint32_t(1)); }); });
(void)({ const Value t257078 = ({ const Value t257077 = get(t_103607, NM(1428), SITE(166978)); !t257077.none() ? t257077 : Value((num(get(t_103607, NM(1891), SITE(166979))) / 3.6)); }); set(self, NM(927), t257078, SITE(166980)); t257078; });
Value f3_103614 = ({ const Value t257079 = self; invoke(t257079, NM(283), SITE(166981), nullptr, uint32_t(0)); }); Value much2_103615 = get(G.HUD_63, NM(233), SITE(166982)); Value two8_103616 = ({ const bool t257082 = (less(h4_103610, Value(170.0), 1) && ({ Value t257080 = get(t_103607, NM(3905), SITE(166983)); !equal(t257080, ({ 0.0; undefined; })); })); !t257082 ? Value(t257082) : ({ const bool t257081 = !truthy(much2_103615); t257081 ? Value(t257081) : get(f3_103614, NM(314), SITE(166984)); }); }); double info_103617 = (truthy(two8_103616) ? 38.0 : (less(much2_103615, Value(1.0), 1) ? 0.0 : 20.0)); double prof_103618 = (truthy(({ const Value t257086 = ({ const Value t257085 = ({ const Value t257084 = ({ const Value t257083 = get(get(self, NM(194), SITE(166985)), NM(414), SITE(166986)); !truthy(t257083) ? t257083 : Value(less(much2_103615, Value(2.0), 0)); }); !truthy(t257084) ? t257084 : Value(less(h4_103610, Value(190.0), 1)); }); !truthy(t257085) ? t257085 : Value(!truthy(get(f3_103614, NM(314), SITE(166987)))); }); !truthy(t257086) ? t257086 : Value(less(global(NM(10), SITE(166988)), Value(680.0), 1)); })) ? 62.0 : 0.0); double H6_103619 = (num(h4_103610) - prof_103618); double foot8_103620 = (truthy(get(f3_103614, NM(314), SITE(166989))) ? (H6_103619 * 0.33) : 0.0);
{
Value wide4_103667 = ({ const Value t257089 = ({ const Value t257088 = ({ const Value t257087 = get(f3_103614, NM(314), SITE(166990)); !truthy(t257087) ? t257087 : Value(!truthy(get(f3_103614, NM(2035), SITE(166991)))); }); !truthy(t257088) ? t257088 : Value(!truthy(get(f3_103614, NM(388), SITE(166992)))); }); !truthy(t257089) ? t257089 : get(f3_103614, NM(3904), SITE(166993)); }); double room8_103668 = (truthy(wide4_103667) ? ({ double t257095 = (num(get(get(f3_103614, NM(3904), SITE(166994)), NM(27), SITE(166995))) - 2.0); Jmin(t257095, ({ double t257094 = Jround((num(w_103609) * (truthy(({ const Value t257092 = G.SLIM_4855; ({ const Value t257093[] = {i_103611}; invoke(t257092, NM(292), SITE(166997), t257093, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t257090 = G.PLATE_4856; ({ const Value t257091[] = {i_103611}; invoke(t257090, NM(292), SITE(166996), t257091, uint32_t(1)); }); })) ? 0.423 : (equal(i_103611, Value(15.0)) ? 0.396 : 0.406))))); (t257094 - Jround(num(get(get(f3_103614, NM(3904), SITE(166998)), NM(12), SITE(166999))))); })); }) : 0.0);
(void)({ Value t257097 = G.HUD_63; ({ const double t257096 = (((room8_103668 >= 186.0) && less(get(G.HUD_63, NM(2529), SITE(167000)), Value(3.0), 1)) ? room8_103668 : 0.0); set(t257097, NM(2528), Value(t257096), SITE(167001)); t257096; }); });
Value B13_103669 = get(get(global(NM(5), SITE(167002)), NM(6), SITE(167003)), NM(18), SITE(167004)); bool on13_103670 = less(call(G.eights_72, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t257098 = B13_103669; ({ const Value t257099[] = {TX(46)}; invoke(t257098, NM(2401), SITE(167005), t257099, uint32_t(1)); }); }), Value(on13_103670))) {
(void)({ const Value t257100 = B13_103669; ({ const Value t257101[] = {TX(46), Value(on13_103670)}; invoke(t257100, NM(19), SITE(167006), t257101, uint32_t(2)); }); });
}
}
Value st4_103621 = made(SHAPE(2489), {get(self, NM(1750), SITE(167007)), ({ const Value t257102 = get(self, NM(3891), SITE(167008)); truthy(t257102) ? t257102 : Value(0.0); }), (truthy(get(self, NM(1750), SITE(167009))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t257103 = get(t_103607, NM(1420), SITE(167010)); equal(t257103, ({ 0.0; undefined; })); }) || less(get(t_103607, NM(1420), SITE(167011)), Value(0.0), 1))), get(self, NM(1806), SITE(167012)), ({ const Value t257104 = get(t_103607, NM(1428), SITE(167013)); !t257104.none() ? t257104 : Value((num(get(t_103607, NM(1891), SITE(167014))) / 3.6)); }), lengthOf(element(G.ART_1499, i_103611), SITE(167015)), i_103611, get(self, NM(53), SITE(167016)), get(get(self, NM(914), SITE(167017)), NM(879), SITE(167018)), get(get(self, NM(914), SITE(167019)), NM(1313), SITE(167020)), get(get(self, NM(914), SITE(167021)), NM(636), SITE(167022)), get(get(get(self, NM(914), SITE(167023)), NM(2293), SITE(167024)), NM(632), SITE(167025)), get(self, NM(3906), SITE(167026)), (truthy(get(f3_103614, NM(314), SITE(167033))) ? Value(({ Value t257105 = get(f3_103614, NM(468), SITE(167027)); (num(t257105) - (0.12 * num(get(self, NM(859), SITE(167028))))); })) : (less(much2_103615, Value(2.0), 1) ? Value(0.64) : ((H6_103619 > 200.0) ? Value((({ double t257107 = ((H6_103619 - info_103617) - ({ double t257106 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_103615)) * H6_103619); Jmax(t257106, (14.0 + (74.0 * num(get(self, NM(859), SITE(167029)))))); })); Jmin(t257107, ((less(get(f3_103614, NM(499), SITE(167031)), Value(200.0), 1) && !truthy(get(self, NM(1750), SITE(167032)))) ? (num(get(f3_103614, NM(499), SITE(167030))) - 24.0) : H6_103619)); }) / H6_103619)) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(859), SITE(167034))))), Value(({ double t257111 = (truthy(get(f3_103614, NM(2035), SITE(167035))) ? 1.16 : 1.0); (t257111 * (1.0 + ({ Value t257110 = get(self, NM(859), SITE(167036)); (num(t257110) * num(({ const Value t257109 = ({ Value t257108 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t257108, get(self, NM(1125), SITE(167037))); }); !t257109.none() ? t257109 : Value(0.0); }))); }))); })), get(self, NM(116), SITE(167038)), Value(function(w18187, "laid", 4, {i_103611, self}, 2)), ({ const Value t257112 = get(self, NM(2052), SITE(167039)); ({ const Value t257113[] = {t_103607, Value(0.0), Value(0.0)}; invoke(t257112, NM(1186), SITE(167040), t257113, uint32_t(3)); }); }), Value(Jmin(1.0, ({ Value t257117 = ({ const Value t257114 = get(t_103607, NM(0), SITE(167041)); truthy(t257114) ? t257114 : Value(0.0); }); (num(t257117) / num(({ const Value t257116 = get(({ const Value t257115 = get(self, NM(3602), SITE(167042)); invoke(t257115, NM(2271), SITE(167043), nullptr, uint32_t(0)); }), NM(1906), SITE(167044)); truthy(t257116) ? t257116 : Value(7000.0); }))); }))), get(self, NM(2461), SITE(167045)), get(self, NM(457), SITE(167046)), ({ const Value t257119 = self; Value t257118 = get(t257119, NM(1421), SITE(167047)); if (t257118.none()) { t257118 = ({ const Value t257120 = self; invoke(t257120, NM(1457), SITE(167049), nullptr, uint32_t(0)); }); set(t257119, NM(1421), t257118, SITE(167048)); } t257118; }), get(self, NM(1362), SITE(167050)), ({ const Value t257121 = get(self, NM(3886), SITE(167051)); !truthy(t257121) ? t257121 : Value((std::fabs(num(get(t_103607, NM(1891), SITE(167052)))) > 1.0)); }), ({ const Value t257123 = get(self, NM(273), SITE(167053)); !truthy(t257123) ? t257123 : made(SHAPE(2300), {(truthy(({ const Value t257122 = get(get(self, NM(273), SITE(167056)), NM(1396), SITE(167057)); !truthy(t257122) ? t257122 : Value(less(get(t_103607, NM(1420), SITE(167058)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(273), SITE(167054)), NM(468), SITE(167055))), get(get(self, NM(273), SITE(167059)), NM(444), SITE(167060)), get(get(self, NM(273), SITE(167061)), NM(564), SITE(167062)), Value((less(get(t_103607, NM(1420), SITE(167063)), Value(0.0), 1) && less(get(t_103607, NM(35), SITE(167064)), Value(0.0), 0)))}); }), get(self, NM(127), SITE(167065)), get(self, NM(148), SITE(167066)), (mph_103613 ? TX(699) : ({ 0.0; undefined; })), ({ const Value t257125 = ({ Value t257124 = G.SHARE3_4847; element(t257124, get(get(self, NM(194), SITE(167067)), NM(613), SITE(167068))); }); !t257125.none() ? t257125 : Value(0.85); }), get(g_103612, NM(438), SITE(167069)), Value(function(w18189, "car", 6, {i_103611, w_103609, Value(H6_103619), self}, 2))}); Value box10_103622 = made(SHAPE(1976), {Value(0.0), Value(0.0), w_103609, Value(H6_103619)}); Value flat11_103623 = Value(function(w18191, "flat11", 0, {x_103608, box10_103622, st4_103621, self}, 2)); Value r_103624 = (truthy(({ const Value t257135 = get(self, NM(1750), SITE(167087)); !truthy(t257135) ? t257135 : get(self, NM(1500), SITE(167088)); })) ? ({ const Value t257126 = get(self, NM(1500), SITE(167070)); ({ const Value t257127[] = {x_103608, box10_103622, st4_103621, made(SHAPE(2490), {get(g_103612, NM(755), SITE(167071)), t_103607, ({ double t257128 = (((equal(much2_103615, Value(2.0)) && !truthy(get(f3_103614, NM(314), SITE(167072)))) ? 20.0 : info_103617) + 4.0); add(Value(t257128), (equal(get(g_103612, NM(755), SITE(167073)), Value(2.0)) ? call(G.stoop_62, undefined, nullptr, uint32_t(0)) : Value(0.0))); }), Value((less(much2_103615, Value(2.0), 1) && !truthy(get(f3_103614, NM(314), SITE(167074))))), ({ Value t257130; t257130 = ({ const Value t257131 = get(self, NM(3602), SITE(167075)); const Value t257132 = get(t257131, NM(2271), SITE(167076)); if (t257132.none()) goto L257129; call(t257132, t257131, nullptr, uint32_t(0)); }); L257129: t257130; }), (((!truthy(get(f3_103614, NM(314), SITE(167079))) && less(much2_103615, Value(3.0), 0)) && less(get(element(G.ART_1499, i_103611), NM(40), SITE(167080)), Value(1.9), 1)) ? Value(({ double t257133 = (less(get(element(G.ART_1499, i_103611), NM(40), SITE(167077)), Value(3.0), 1) ? 0.58 : 0.48); (t257133 * (less(global(NM(10), SITE(167078)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_103618) / H6_103619)) : 1.0)); })) : ({ 0.0; undefined; })), Value((((!truthy(get(f3_103614, NM(314), SITE(167081))) && less(much2_103615, Value(3.0), 0)) && less(get(element(G.ART_1499, i_103611), NM(40), SITE(167082)), Value(3.0), 1)) ? (num(w_103609) * 0.46) : 0.0)), get(f3_103614, NM(314), SITE(167083)), get(f3_103614, NM(2035), SITE(167084)), Value(function(w18192, "floor", 0, {f3_103614}, 2)), Value((truthy(({ const Value t257134 = self; invoke(t257134, NM(274), SITE(167085), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat11_103623}; invoke(t257126, NM(322), SITE(167086), t257127, uint32_t(5)); }); }) : call(flat11_103623, undefined, nullptr, uint32_t(0)));
{
Value c2_103690 = ({ const Value t257137 = self; Value t257136 = get(t257137, NM(873), SITE(167089)); if (!truthy(t257136)) { t257136 = construct(G.Cover_223, nullptr, uint32_t(0)); set(t257137, NM(873), t257136, SITE(167090)); } t257136; });
if (less(({ const Value t257138 = c2_103690; ({ const Value t257139[] = {({ const Value t257141 = ({ const Value t257140 = get(self, NM(1750), SITE(167091)); !truthy(t257140) ? t257140 : Value(!truthy(get(self, NM(3596), SITE(167092)))); }); !truthy(t257141) ? t257141 : Value(!truthy(get(self, NM(951), SITE(167093)))); }), get(self, NM(1500), SITE(167094)), ({ const Value t257142 = get(t_103607, NM(1428), SITE(167095)); !t257142.none() ? t257142 : Value((num(get(t_103607, NM(1891), SITE(167096))) / 3.6)); }), ({ const Value t257143 = get(self, NM(3896), SITE(167097)); truthy(t257143) ? t257143 : Value(0.0); })}; invoke(t257138, NM(413), SITE(167098), t257139, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C6_103691 = ({ const Value t257144 = get(self, NM(144), SITE(167099)); ({ const Value t257145[] = {get(self, NM(1806), SITE(167100))}; invoke(t257144, NM(112), SITE(167101), t257145, uint32_t(1)); }); }); Value q2_103692 = ({ const Value t257150 = ({ const Value t257148 = ({ const Value t257146 = listed({get(get(C6_103691, NM(115), SITE(167102)), NM(381), SITE(167103)), get(get(C6_103691, NM(115), SITE(167104)), NM(1371), SITE(167105))}); ({ const Value t257147[] = {Value(function(w18193, "", 1, {self}, 2))}; invoke(t257146, NM(16), SITE(167106), t257147, uint32_t(1)); }); }); ({ const Value t257149[] = {Value(function(w18194, "", 1, {}, 2))}; invoke(t257148, NM(370), SITE(167107), t257149, uint32_t(1)); }); }); truthy(t257150) ? t257150 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick7_103693 = ({ Value t257152; t257152 = ({ const Value t257154 = ({ Value t257153 = G.GO3_4850; element(t257153, get(get(self, NM(194), SITE(167108)), NM(78), SITE(167109))); }); if (t257154.none()) goto L257151; ({ const Value t257155[] = {Value(function(w18195, "", 1, {C6_103691}, 2))}; invoke(t257154, NM(370), SITE(167110), t257155, uint32_t(1)); }); }); L257151: t257152; });
(void)({ const double t257156 = (truthy(get(f3_103614, NM(314), SITE(167111))) ? (H6_103619 * 0.42) : (((Jmin(112.0, (H6_103619 * 0.3)) + H6_103619) - info_103617) / 2.0)); set(c2_103690, NM(580), Value(t257156), SITE(167112)); t257156; });
double lies3_103694 = Jmin(0.92, num(({ const Value t257157 = get(r_103624, NM(347), SITE(167113)); truthy(t257157) ? t257157 : Value(0.0); }))); Value soil_103695 = ((lies3_103694 > 0.02) ? ({ const Value t257158 = q2_103692; ({ const Value t257159[] = {Value(function(w18196, "", 2, {Value(lies3_103694)}, 2))}; invoke(t257158, NM(16), SITE(167114), t257159, uint32_t(1)); }); }) : q2_103692);
(void)({ const Value t257160 = c2_103690; ({ const Value t257161[] = {x_103608, box10_103622, get(r_103624, NM(286), SITE(167115)), ({ Value t257163; t257163 = ({ const Value t257164 = get(r_103624, NM(286), SITE(167116)); if (t257164.none()) goto L257162; const Value t257165 = get(t257164, NM(282), SITE(167117)); if (t257165.none()) goto L257162; ({ const Value t257166[] = {soil_103695}; call(t257165, t257164, t257166, uint32_t(1)); }); }); L257162: t257163; }), ({ const Value t257170 = ({ Value t257168; t257168 = ({ const Value t257169 = get(self, NM(1500), SITE(167118)); if (t257169.none()) goto L257167; get(t257169, NM(289), SITE(167119)); }); L257167: t257168; }); !t257170.none() ? t257170 : Value((truthy(get(f3_103614, NM(314), SITE(167120))) ? 0.3 : 0.5)); }), ({ const Value t257179 = ({ const Value t257178 = (truthy(({ const Value t257177 = ({ const Value t257175 = get(self, NM(3872), SITE(167122)); !truthy(t257175) ? t257175 : Value(({ Value t257174 = element(get(self, NM(3872), SITE(167123)), 2.0); equal(t257174, get(get(self, NM(194), SITE(167124)), NM(78), SITE(167125))); })); }); !truthy(t257177) ? t257177 : Value((std::fabs(({ Value t257176 = element(get(self, NM(3872), SITE(167126)), 0.0); (num(t257176) - num(get(self, NM(1806), SITE(167127)))); })) < 60.0)); })) ? element(get(self, NM(3872), SITE(167121)), 1.0) : ({ Value t257172; t257172 = ({ const Value t257173 = pick7_103693; if (t257173.none()) goto L257171; element(t257173, 1.0); }); L257171: t257172; })); truthy(t257178) ? t257178 : get(get(C6_103691, NM(115), SITE(167128)), NM(64), SITE(167129)); }); truthy(t257179) ? t257179 : TX(2); }), Value(Jmod(num(get(C6_103691, NM(123), SITE(167130))), 9973.0)), get(c2_103690, NM(580), SITE(167131))}; invoke(t257160, NM(322), SITE(167132), t257161, uint32_t(8)); }); });
}
}
}
(void)({ const Value t257180 = get(r_103624, NM(170), SITE(167133)); set(self, NM(3875), t257180, SITE(167134)); t257180; });
(void)({ const bool t257182 = ({ Value t257181 = get(r_103624, NM(1431), SITE(167135)); less(t257181, Value((truthy(get(self, NM(218), SITE(167136))) ? 0.12 : 0.3)), 1); }); set(self, NM(218), Value(t257182), SITE(167137)); t257182; });
(void)({ const Value t257183 = get(r_103624, NM(1431), SITE(167138)); set(self, NM(1431), t257183, SITE(167139)); t257183; });
(void)({ const Value t257185 = (truthy(get(r_103624, NM(286), SITE(167143))) ? ({ const Value t257184[] = {get(r_103624, NM(286), SITE(167140)), get(self, NM(144), SITE(167141)), get(self, NM(1806), SITE(167142))}; call(G.within_292, undefined, t257184, uint32_t(3)); }) : null); set(self, NM(510), t257185, SITE(167144)); t257185; });
(void)({ const Value t257186 = get(r_103624, NM(254), SITE(167145)); set(self, NM(254), t257186, SITE(167146)); t257186; });
(void)({ const Value t257187 = get(r_103624, NM(299), SITE(167147)); set(self, NM(299), t257187, SITE(167148)); t257187; });
(void)({ const Value t257188 = get(r_103624, NM(219), SITE(167149)); set(self, NM(219), t257188, SITE(167150)); t257188; });
(void)({ const Value t257191 = ({ const Value t257190 = self; Value t257189 = get(t257190, NM(2036), SITE(167151)); if (!truthy(t257189)) { t257189 = construct(G.RoadFeel_4845, nullptr, uint32_t(0)); set(t257190, NM(2036), t257189, SITE(167152)); } t257189; }); ({ const Value t257192[] = {made(SHAPE(2491), {get(self, NM(144), SITE(167153)), get(r_103624, NM(145), SITE(167154)), get(self, NM(1806), SITE(167155)), ({ const Value t257193 = get(t_103607, NM(1428), SITE(167156)); !t257193.none() ? t257193 : Value((num(get(t_103607, NM(1891), SITE(167157))) / 3.6)); }), Value(({ Value t257197 = get(({ const Value t257194 = get(element(G.ART_1499, i_103611), NM(610), SITE(167158)); ({ const Value t257195[] = {Value((-1.0))}; invoke(t257194, NM(53), SITE(167159), t257195, uint32_t(1)); }); }), NM(7), SITE(167160)); (num(t257197) - (num(({ Value t257196 = get(element(G.ART_1499, i_103611), NM(561), SITE(167161)); add(t257196, get(element(G.ART_1499, i_103611), NM(563), SITE(167162))); })) / 2.0)); })), get(self, NM(3896), SITE(167163)), get(({ const Value t257198[] = {get(self, NM(144), SITE(167164))}; call(G.liveOf_1929, undefined, t257198, uint32_t(1)); }), NM(613), SITE(167165)), get(r_103624, NM(347), SITE(167166)), get(get(r_103624, NM(145), SITE(167167)), NM(508), SITE(167168)), Value((less(get(get(self, NM(914), SITE(167169)), NM(879), SITE(167170)), Value(0.4), 1) || !!truthy(get(self, NM(951), SITE(167171))))), (truthy(get(self, NM(951), SITE(167173))) ? null : get(self, NM(914), SITE(167172)))}), Value(function(w18197, "", 2, {self}, 2))}; invoke(t257191, NM(413), SITE(167174), t257192, uint32_t(2)); }); });
{
Value A3_103703 = get(self, NM(510), SITE(167175)); double l2_103704 = (truthy(A3_103703) ? (num(({ Value t257200 = ({ Value t257199 = element(A3_103703, 0.0); add(t257199, element(A3_103703, 1.0)); }); add(t257200, element(A3_103703, 2.0)); })) / 3.0) : 0.0); double p_103705 = (l2_103704 * ({ Value t257211 = ({ const Value t257201 = get(r_103624, NM(347), SITE(167176)); truthy(t257201) ? t257201 : Value(0.0); }); Value t257212 = ({ const Value t257205 = ({ Value t257203; t257203 = ({ const Value t257204 = get(r_103624, NM(286), SITE(167177)); if (t257204.none()) goto L257202; get(t257204, NM(1175), SITE(167178)); }); L257202: t257203; }); truthy(t257205) ? t257205 : Value(0.0); }); Value t257213 = ({ const Value t257206 = get(get(r_103624, NM(145), SITE(167179)), NM(204), SITE(167180)); truthy(t257206) ? t257206 : Value(0.0); }); Jmax(Jmax(Jmax(Jmax(num(t257211), num(t257212)), num(t257213)), (truthy(({ Value t257208; t257208 = ({ const Value t257210 = ({ const Value t257209 = get(get(get(self, NM(144), SITE(167181)), NM(78), SITE(167182)), NM(408), SITE(167183)); if (t257209.none()) goto L257207; element(t257209, get(get(r_103624, NM(145), SITE(167184)), NM(393), SITE(167185))); }); if (t257210.none()) goto L257207; get(t257210, NM(497), SITE(167186)); }); L257207: t257208; })) ? 0.7 : 0.0)), 0.3); }));
(void)({ const Value t257214 = G.EYE_77; const Value t257216 = get(t257214, NM(32), SITE(167187)); const Value t257217 = add(t257216, Value((({ Value t257219 = ({ const Value t257218[] = {Value(((p_103705 - 0.3) / 0.2))}; call(G.clamp27_4858, undefined, t257218, uint32_t(1)); }); (num(t257219) - num(get(G.EYE_77, NM(32), SITE(167188)))); }) * 0.06))); set(t257214, NM(32), t257217, SITE(167189)); t257217; });
(void)({ const double t257220 = p_103705; set(self, NM(1085), Value(t257220), SITE(167190)); t257220; });
Value B13_103706 = get(get(global(NM(5), SITE(167191)), NM(6), SITE(167192)), NM(18), SITE(167193)); Value on13_103707 = ({ const Value t257221 = B13_103706; ({ const Value t257222[] = {TX(1481)}; invoke(t257221, NM(2401), SITE(167194), t257222, uint32_t(1)); }); });
if ((truthy(on13_103707) ? less(get(G.EYE_77, NM(32), SITE(167195)), Value(0.35), 0) : less(get(G.EYE_77, NM(32), SITE(167196)), Value(0.65), 1))) {
(void)({ const Value t257223 = B13_103706; ({ const Value t257224[] = {TX(1481), Value(!truthy(on13_103707))}; invoke(t257223, NM(19), SITE(167197), t257224, uint32_t(2)); }); });
}
}
(void)({ const Value t257226 = ({ const Value t257225 = get(get(r_103624, NM(145), SITE(167198)), NM(508), SITE(167199)); truthy(t257225) ? t257225 : Value(0.0); }); set(self, NM(3883), t257226, SITE(167200)); t257226; });
(void)({ const Value t257228 = ({ const Value t257227 = get(r_103624, NM(347), SITE(167201)); truthy(t257227) ? t257227 : Value(0.0); }); set(self, NM(3884), t257228, SITE(167202)); t257228; });
(void)({ const Value t257229 = get(get(r_103624, NM(145), SITE(167203)), NM(65), SITE(167204)); set(self, NM(65), t257229, SITE(167205)); t257229; });
(void)({ const bool t257230 = !!truthy(get(get(r_103624, NM(145), SITE(167206)), NM(505), SITE(167207))); set(self, NM(308), Value(t257230), SITE(167208)); t257230; });
(void)({ const bool t257231 = !!truthy(get(get(r_103624, NM(145), SITE(167209)), NM(471), SITE(167210))); set(self, NM(471), Value(t257231), SITE(167211)); t257231; });
Value o_103625 = ({ const Value t257232 = get(self, NM(144), SITE(167212)); ({ const Value t257233[] = {get(self, NM(1806), SITE(167213)), get(self, NM(127), SITE(167214))}; invoke(t257232, NM(53), SITE(167215), t257233, uint32_t(2)); }); }); double hh_103626 = std::floor(Jmod(num(get(self, NM(127), SITE(167216))), 24.0)); double mm_103627 = std::floor((Jmod(num(get(self, NM(127), SITE(167217))), 1.0) * 60.0)); double y_103628 = (((H6_103619 - info_103617) - (truthy(get(f3_103614, NM(314), SITE(167219))) ? (num(get(f3_103614, NM(3607), SITE(167218))) - info_103617) : 0.0)) + 12.0); Value up6_103629 = ({ const Value t257234 = self; ({ const Value t257235[] = {Value((num(get(o_103625, NM(407), SITE(167220))) * 100.0))}; invoke(t257234, NM(434), SITE(167221), t257235, uint32_t(1)); }); });
(void)({ const Value t257236 = TX(12); set(x_103608, NM(28), t257236, SITE(167222)); t257236; });
{

{
double go4_103715 = (truthy(get(self, NM(193), SITE(167223))) ? 0.3 : 1.0);
(void)({ const Value t257239 = (({ Value t257238 = get(self, NM(862), SITE(167226)); equal(t257238, ({ 0.0; undefined; })); }) ? Value(go4_103715) : ({ Value t257237 = get(self, NM(862), SITE(167224)); add(t257237, Value(((go4_103715 - num(get(self, NM(862), SITE(167225)))) * 0.08))); })); set(self, NM(862), t257239, SITE(167227)); t257239; });
}
if (truthy(get(f3_103614, NM(13), SITE(167228)))) {
(void)({ double t257241 = ({ Value t257240 = add(get(f3_103614, NM(13), SITE(167229)), Value(34.0)); (num(t257240) * (0.35 + (0.3 * num(get(self, NM(862), SITE(167230)))))); }); f18199(0.0, t257241, (0.5 * num(get(self, NM(862), SITE(167231)))), Value(0.0), x_103608, w_103609); });
}
if (truthy(({ const Value t257244 = ({ const Value t257243 = ({ const double t257242 = foot8_103620; !truthy(t257242) ? Value(t257242) : Value(less(much2_103615, Value(3.0), 0)); }); !truthy(t257243) ? t257243 : get(self, NM(1750), SITE(167232)); }); !truthy(t257244) ? t257244 : Value(equal(get(g_103612, NM(755), SITE(167233)), Value(1.0))); }))) {
{
double s2_103716 = ((H6_103619 - num(get(f3_103614, NM(3607), SITE(167234)))) - 14.0);
(void)f18199((s2_103716 - 40.0), s2_103716, 0.0, Value(0.56), x_103608, w_103609);
(void)f18199(s2_103716, H6_103619, 0.56, Value(0.82), x_103608, w_103609);
}
} else {
if (truthy(foot8_103620)) {
(void)f18199((H6_103619 - foot8_103620), H6_103619, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(193), SITE(167235))) ? 0.0 : 0.5))}), much2_103615), x_103608, w_103609);
} else {
if (truthy(info_103617)) {
{
double a2_103717 = (truthy(({ const Value t257245 = get(self, NM(1750), SITE(167236)); !truthy(t257245) ? t257245 : Value(equal(get(g_103612, NM(755), SITE(167237)), Value(1.0))); })) ? 0.86 : 0.62);
(void)f18199(((H6_103619 - info_103617) - 22.0), (H6_103619 - info_103617), 0.0, Value(a2_103717), x_103608, w_103609);
(void)({ const Value t257246 = glue({TX(20), Value(a2_103717), TX(21)}); set(x_103608, NM(25), t257246, SITE(167238)); t257246; });
(void)({ const Value t257247 = x_103608; ({ const Value t257248[] = {Value(0.0), Value((H6_103619 - info_103617)), w_103609, Value(info_103617)}; invoke(t257247, NM(44), SITE(167239), t257248, uint32_t(4)); }); });
}
}
}
}
{
Value L3_103718 = ({ const Value t257249 = self; ({ const Value t257250[] = {f3_103614, w_103609, Value(y_103628), Value(H6_103619)}; invoke(t257249, NM(468), SITE(167240), t257250, uint32_t(4)); }); }); Value a2_103719 = (truthy(({ const Value t257253 = ({ const Value t257252 = get(f3_103614, NM(314), SITE(167242)); !truthy(t257252) ? t257252 : get(get(self, NM(194), SITE(167243)), NM(414), SITE(167244)); }); !truthy(t257253) ? t257253 : Value(less(much2_103615, Value(2.0), 0)); })) ? (truthy(L3_103718) ? Value(1.0) : ({ const Value t257251[] = {Value(((1.0 - num(get(self, NM(862), SITE(167241)))) / 0.7))}; call(G.clamp27_4858, undefined, t257251, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t257254 = L3_103718; set(self, NM(205), t257254, SITE(167245)); t257254; });
if (truthy(({ const Value t257261 = ({ const Value t257260 = ({ const Value t257257 = ({ const Value t257256 = ({ const Value t257255 = get(f3_103614, NM(314), SITE(167246)); !truthy(t257255) ? t257255 : Value(!truthy(much2_103615)); }); !truthy(t257256) ? t257256 : get(self, NM(1750), SITE(167247)); }); !truthy(t257257) ? t257257 : get(self, NM(1500), SITE(167248)); }); !truthy(t257260) ? t257260 : ({ const Value t257258 = get(get(global(NM(5), SITE(167249)), NM(6), SITE(167250)), NM(18), SITE(167251)); ({ const Value t257259[] = {TX(4865)}; invoke(t257258, NM(2401), SITE(167252), t257259, uint32_t(1)); }); }); }); !truthy(t257261) ? t257261 : get(f3_103614, NM(3904), SITE(167253)); }))) {
{
Value m4_103720 = get(f3_103614, NM(3904), SITE(167254));
(void)({ double t257263 = (num(get(m4_103720, NM(12), SITE(167255))) - 12.0); double t257264 = ({ Value t257262 = get(m4_103720, NM(1933), SITE(167256)); (num(t257262) - (truthy(get(f3_103614, NM(388), SITE(167257))) ? 80.0 : 114.0)); }); Value t257265 = add(get(m4_103720, NM(315), SITE(167258)), Value(12.0)); f7(x_103608, t257263, t257264, t257265, add(get(m4_103720, NM(1933), SITE(167259)), Value(6.0)), MISSING); });
}
}
if (less(a2_103719, Value(0.02), 1)) {
{
(void)({ const Value t257266 = x_103608; invoke(t257266, NM(31), SITE(167260), nullptr, uint32_t(0)); });
(void)({ const Value t257267 = a2_103719; set(x_103608, NM(45), t257267, SITE(167261)); t257267; });
if (truthy(({ const Value t257270 = L3_103718; !truthy(t257270) ? t257270 : ({ const Value t257268 = get(get(global(NM(5), SITE(167262)), NM(6), SITE(167263)), NM(18), SITE(167264)); ({ const Value t257269[] = {TX(4865)}; invoke(t257268, NM(2401), SITE(167265), t257269, uint32_t(1)); }); }); }))) {
(void)({ double t257273 = (num(get(L3_103718, NM(7), SITE(167266))) - 12.0); double t257274 = (num(get(L3_103718, NM(8), SITE(167267))) - 4.0); Value t257275 = add(({ Value t257271 = get(L3_103718, NM(7), SITE(167268)); add(t257271, get(L3_103718, NM(4), SITE(167269))); }), Value(12.0)); f7(x_103608, t257273, t257274, t257275, add(({ Value t257272 = get(L3_103718, NM(8), SITE(167270)); add(t257272, get(L3_103718, NM(197), SITE(167271))); }), Value(4.0)), MISSING); });
}
(void)({ Value t257278 = ({ const Value t257276 = L3_103718; truthy(t257276) ? t257276 : made(SHAPE(1976), {Value((num(w_103609) * 0.22)), Value(1.0), Value((num(w_103609) * 0.56)), Value(48.0)}); }); Value t257279 = get(self, NM(144), SITE(167272)); f2438(x_103608, t257278, t257279, made(SHAPE(2492), {get(self, NM(1806), SITE(167273)), get(self, NM(127), SITE(167274)), Value(((mph_103613 ? 10.0 : 8.0) * (truthy(({ const Value t257277 = L3_103718; !truthy(t257277) ? t257277 : Value(less(get(L3_103718, NM(4), SITE(167276)), Value(300.0), 0)); })) ? (less(get(L3_103718, NM(4), SITE(167275)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_103613 ? TX(699) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t257280 = x_103608; invoke(t257280, NM(38), SITE(167277), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_103615, Value(2.0), 0)) {
(void)({ const Value t257281 = self; ({ const Value t257282[] = {x_103608, (truthy(get(f3_103614, NM(314), SITE(167280))) ? Value(((2.0 * num(get(get(self, NM(853), SITE(167278)), NM(7), SITE(167279)))) + 40.0)) : w_103609), Value((truthy(get(f3_103614, NM(314), SITE(167283))) ? (num(get(get(self, NM(853), SITE(167281)), NM(8), SITE(167282))) - 12.0) : (y_103628 - 44.0)))}; invoke(t257281, NM(3907), SITE(167284), t257282, uint32_t(3)); }); });
}
Value soft9_103631 = (truthy(get(f3_103614, NM(314), SITE(167286))) ? call(G.pastel_78, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(882), SITE(167285)));
(void)({ const Value t257284 = ({ const Value t257283[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t257283, uint32_t(2)); }); set(x_103608, NM(24), t257284, SITE(167287)); t257284; });
(void)({ const Value t257285 = TX(12); set(x_103608, NM(28), t257285, SITE(167288)); t257285; });
Value l_103632 = get(f3_103614, NM(198), SITE(167289)); double e_103633 = (num(w_103609) - num(get(f3_103614, NM(152), SITE(167290)))); double m3_103634 = (e_103633 - num(l_103632));
Value inside13_103635 = ({ const bool t257288 = !!truthy(get(self, NM(1500), SITE(167291))); !t257288 ? Value(t257288) : ({ const Value t257286 = get(get(global(NM(5), SITE(167292)), NM(6), SITE(167293)), NM(18), SITE(167294)); ({ const Value t257287[] = {TX(4865)}; invoke(t257286, NM(2401), SITE(167295), t257287, uint32_t(1)); }); }); });
Value trip4_103636 = (({ Value t257292 = get(self, NM(552), SITE(167300)); less(t257292, get(self, NM(2628), SITE(167301)), 1); }) ? glue({({ const Value t257290 = Value(f18198(Value(({ Value t257289 = get(self, NM(552), SITE(167296)); (num(t257289) - num(get(self, NM(2628), SITE(167297)))); })), mph_103613)); ({ const Value t257291[] = {Value(1.0)}; invoke(t257290, NM(189), SITE(167298), t257291, uint32_t(1)); }); }), TX(220), (mph_103613 ? TX(851) : TX(356)), TX(2488)}) : (truthy(get(self, NM(552), SITE(167299))) ? TX(3204) : TX(2))); Value TRIP0_103637 = TX(14392);
Value lay3_103638 = Value(function(w18200, "lay3", 2, {l_103632, x_103608, Value(e_103633), Value(reinterpret_cast<uint64_t>(wedge2_103641), 0), inside13_103635, soft9_103631, Value(reinterpret_cast<uint64_t>(pour_103647), 0), Value(reinterpret_cast<uint64_t>(fuel2_103648), 0), Value(reinterpret_cast<uint64_t>(level2_103650), 0), self}, 2));

Value peak3_103640 = Value(function(w18208, "peak3", 2, {x_103608, soft9_103631}, 2));
if ((std::fabs(num(up6_103629)) > 0.4)) {
(void)({ const bool t257293 = less(up6_103629, Value(0.0), 0); set(self, NM(1187), Value(t257293), SITE(167302)); t257293; });
}
wedge2_103641->v = Value(function(w18209, "wedge2", 2, {x_103608, soft9_103631, self}, 2));
bool narrow2_103642 = (m3_103634 < 380.0);
if (narrow2_103642) {
(void)({ const Value t257295 = ({ const Value t257294[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t257294, uint32_t(2)); }); set(x_103608, NM(24), t257295, SITE(167303)); t257295; });
}
Value ft_103643 = (mph_103613 ? TX(14393) : TX(1447)); Value len2_103644 = (mph_103613 ? TX(851) : TX(356)); Value limit_103645 = (truthy(get(o_103625, NM(486), SITE(167306))) ? glue({TX(14394), (mph_103613 ? Value((Jround(((num(get(o_103625, NM(486), SITE(167304))) / 1.609) / 5.0)) * 5.0)) : get(o_103625, NM(486), SITE(167305)))}) : TX(14395)); Value dry6_103646 = (truthy(({ const Value t257297 = ({ const Value t257296 = get(t_103607, NM(2579), SITE(167308)); truthy(t257296) ? t257296 : Value(less(get(t_103607, NM(2444), SITE(167309)), Value(30.0), 0)); }); !truthy(t257297) ? t257297 : Value(less(get(t_103607, NM(2444), SITE(167310)), Value(0.0), 3)); })) ? glue({TX(14396), Value(Jround(f18198(Value((num(get(t_103607, NM(2444), SITE(167307))) * 1000.0)), mph_103613))), TX(220), len2_103644}) : TX(2));
pour_103647->v = Value((less(get(self, NM(1197), SITE(167311)), Value(0.0), 1) && less(get(t_103607, NM(2434), SITE(167312)), Value(0.0), 1))); fuel2_103648->v = glue({TX(14397), ({ const Value t257298 = G.U_21; ({ const Value t257299[] = {TX(5031), get(t_103607, NM(2434), SITE(167313)), Value(1.0)}; invoke(t257298, NM(77), SITE(167314), t257299, uint32_t(3)); }); })}); Value FUEL0_103649 = glue({TX(14397), ({ const Value t257300 = G.U_21; ({ const Value t257301[] = {TX(5031), Value(88.8), Value(1.0)}; invoke(t257300, NM(77), SITE(167315), t257301, uint32_t(3)); }); })}); level2_103650->v = Value(function(w18210, "level2", 2, {x_103608, FUEL0_103649, t_103607, self}, 2));
Value L0_103652 = (truthy(({ const Value t257309 = ({ const Value t257308 = get(f3_103614, NM(314), SITE(167320)); !truthy(t257308) ? t257308 : ({ const Value t257306 = get(get(global(NM(5), SITE(167321)), NM(6), SITE(167322)), NM(18), SITE(167323)); ({ const Value t257307[] = {TX(4865)}; invoke(t257306, NM(2401), SITE(167324), t257307, uint32_t(1)); }); }); }); !truthy(t257309) ? t257309 : get(self, NM(1500), SITE(167325)); })) ? Value(Jmin((e_103633 - 104.0), num(({ const Value t257302 = get(self, NM(1500), SITE(167316)); ({ const Value t257303[] = {({ Value t257304 = add(l_103632, Value(G.BIG_57)); add(t257304, Value((truthy(get(f3_103614, NM(388), SITE(167317))) ? 10.0 : 16.0))); }), Value((y_103628 - 11.0)), Value(e_103633), Value((y_103628 + 20.0))}; invoke(t257302, NM(488), SITE(167318), t257303, uint32_t(4)); }); })))) : ({ Value t257305 = add(l_103632, Value(G.BIG_57)); add(t257305, Value((truthy(get(f3_103614, NM(388), SITE(167319))) ? 10.0 : 16.0))); }));
Value seen2_103653 = ({ const Value t257317 = ({ const Value t257312 = get(f3_103614, NM(314), SITE(167326)); !truthy(t257312) ? t257312 : ({ const Value t257310 = get(get(global(NM(5), SITE(167327)), NM(6), SITE(167328)), NM(18), SITE(167329)); ({ const Value t257311[] = {TX(4865)}; invoke(t257310, NM(2401), SITE(167330), t257311, uint32_t(1)); }); }); }); !truthy(t257317) ? t257317 : Value(!!truthy(({ Value t257314; t257314 = ({ const Value t257315 = get(self, NM(1500), SITE(167331)); if (t257315.none()) goto L257313; ({ const Value t257316[] = {l_103632, Value((y_103628 - 14.0)), Value((num(add(l_103632, Value(G.BIG_57))) - 4.0)), Value((y_103628 + 18.0))}; invoke(t257315, NM(900), SITE(167332), t257316, uint32_t(4)); }); }); L257313: t257314; }))); });
Value inCab_103654 = ({ const Value t257322 = ({ const Value t257321 = ({ const Value t257318 = get(f3_103614, NM(314), SITE(167333)); !truthy(t257318) ? t257318 : Value(less(much2_103615, Value(3.0), 0)); }); !truthy(t257321) ? t257321 : ({ const Value t257319 = get(get(global(NM(5), SITE(167334)), NM(6), SITE(167335)), NM(18), SITE(167336)); ({ const Value t257320[] = {TX(4865)}; invoke(t257319, NM(2401), SITE(167337), t257320, uint32_t(1)); }); }); }); !truthy(t257322) ? t257322 : Value(!!truthy(get(self, NM(1500), SITE(167338)))); }); Value swift_103655 = (truthy(inCab_103654) ? Value(function(w18212, "", 0, {x_103608, seen2_103653, L0_103652, l_103632, Value(y_103628), Value(e_103633), t_103607, self}, 2)) : Value(function(w18213, "", 0, {f3_103614, seen2_103653, x_103608, t_103607, Value(e_103633), l_103632, Value(y_103628), self}, 2)));
Value dry0_103656 = ({ const Value t257332 = ({ const Value t257328 = ({ const Value t257323 = get(get(global(NM(5), SITE(167339)), NM(6), SITE(167340)), NM(18), SITE(167341)); ({ const Value t257324[] = {TX(4865)}; invoke(t257323, NM(2401), SITE(167342), t257324, uint32_t(1)); }); }); !truthy(t257328) ? t257328 : Value(!!truthy(({ Value t257326; t257326 = ({ const Value t257327 = get(self, NM(1500), SITE(167343)); if (t257327.none()) goto L257325; get(t257327, NM(2459), SITE(167344)); }); L257325: t257326; }))); }); !truthy(t257332) ? t257332 : Value(equal(({ Value t257330; t257330 = ({ const Value t257331 = get(get(self, NM(1500), SITE(167345)), NM(1477), SITE(167346)); if (t257331.none()) goto L257329; get(t257331, NM(457), SITE(167347)); }); L257329: t257330; }), Value(false))); });
if (less(much2_103615, Value(2.0), 1)) {
return undefined;
}
Value time_103657 = glue({Value(hh_103626), TX(119), ({ const Value t257333 = Value(toStr(Value(mm_103627))); ({ const Value t257334[] = {Value(2.0), TX(10)}; invoke(t257333, NM(1015), SITE(167348), t257334, uint32_t(2)); }); })}); Value warm16_103658 = ({ const Value t257335 = G.U_21; ({ const Value t257336[] = {TX(5006), ({ const Value t257342 = ({ Value t257338; t257338 = ({ const Value t257339 = get(get(self, NM(144), SITE(167349)), NM(78), SITE(167350)); const Value t257340 = get(t257339, NM(3908), SITE(167351)); if (t257340.none()) goto L257337; ({ const Value t257341[] = {get(self, NM(144), SITE(167352)), get(self, NM(1806), SITE(167353)), get(self, NM(127), SITE(167354))}; call(t257340, t257339, t257341, uint32_t(3)); }); }); L257337: t257338; }); !t257342.none() ? t257342 : get(o_103625, NM(129), SITE(167355)); })}; invoke(t257335, NM(77), SITE(167356), t257336, uint32_t(2)); }); }); Value range3_103659 = (less(get(t_103607, NM(2444), SITE(167358)), Value(0.0), 1) ? glue({TX(14396), Value(Jround(f18198(Value((num(get(t_103607, NM(2444), SITE(167357))) * 1000.0)), mph_103613))), TX(220), len2_103644}) : TX(2)); Value RANGE0_103660 = glue({TX(14398), len2_103644}); Value high4_103661 = glue({Value(Jround((num(get(o_103625, NM(40), SITE(167359))) * (mph_103613 ? 3.2808 : 1.0)))), TX(220), ft_103643}); Value tilt2_103662 = glue({(less(up6_103629, Value(0.05), 1) ? TX(4836) : (less(up6_103629, Value((-0.05)), 0) ? TX(4837) : TX(2))), ({ const Value t257343 = Value(std::fabs(num(up6_103629))); ({ const Value t257344[] = {Value(1.0)}; invoke(t257343, NM(189), SITE(167360), t257344, uint32_t(1)); }); }), TX(1921)}); Value thirst3_103663 = ({ const Value t257348 = ({ Value t257346; t257346 = ({ const Value t257347 = get(self, NM(3879), SITE(167361)); if (t257347.none()) goto L257345; get(t257347, NM(37), SITE(167362)); }); L257345: t257346; }); truthy(t257348) ? t257348 : TX(2); }); Value THIRST0_103664 = ({ const Value t257351 = ({ const Value t257349 = G.U_21; ({ const Value t257350[] = {Value(88.8)}; invoke(t257349, NM(457), SITE(167363), t257350, uint32_t(1)); }); }); ({ const Value t257352[] = {regex(TX(14399), ""), TX(14400)}; invoke(t257351, NM(1561), SITE(167364), t257352, uint32_t(2)); }); }); Value low9_103665 = (truthy(dry6_103646) ? get(G.C_30, NM(36), SITE(167365)) : Value(0.0));
if (truthy(get(f3_103614, NM(388), SITE(167366)))) {
{
Value cab3_103757 = ({ const Value t257355 = ({ const Value t257353 = get(get(global(NM(5), SITE(167367)), NM(6), SITE(167368)), NM(18), SITE(167369)); ({ const Value t257354[] = {TX(4865)}; invoke(t257353, NM(2401), SITE(167370), t257354, uint32_t(1)); }); }); !truthy(t257355) ? t257355 : get(self, NM(1500), SITE(167371)); }); bool rest5_103758 = (std::fabs(num(({ const Value t257356 = get(t_103607, NM(1891), SITE(167372)); truthy(t257356) ? t257356 : Value(0.0); }))) < 4.0); Value q2_103759 = ({ const Value t257357 = get(self, NM(2470), SITE(167373)); truthy(t257357) ? t257357 : Value(object()); }); double fast_103760 = (mph_103613 ? 60.0 : 100.0);
(void)call(swift_103655, undefined, nullptr, uint32_t(0));
(void)({ const Value t257359 = ({ const Value t257358[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t257358, uint32_t(2)); }); set(x_103608, NM(24), t257359, SITE(167374)); t257359; });
(void)({ const Value t257360 = TX(15); set(x_103608, NM(33), t257360, SITE(167375)); t257360; });
(void)({ const double t257361 = 5.0; set(x_103608, NM(34), Value(t257361), SITE(167376)); t257361; });

Value x02_103763 = L0_103652; Value F0_103764 = listed({fuel2_103648->v, FUEL0_103649, Value(1.0)}); Value way3_103765 = ({ Arr* t257362 = array(4); t257362->push(listed({warm16_103658, TX(14401), Value(1.0)})); t257362->push(listed({high4_103661, (mph_103613 ? TX(14402) : TX(14403)), Value(3.0), Value(0.0), peak3_103640})); t257362->push(listed({tilt2_103662, TX(14404), Value(0.0), Value(0.0), wedge2_103641->v})); spread(t257362, (truthy(trip4_103636) ? Value(array()) : listed({listed({glue({TX(14405), ({ const Value t257363 = Value(f18198(get(self, NM(2628), SITE(167377)), mph_103613)); ({ const Value t257364[] = {Value(1.0)}; invoke(t257363, NM(189), SITE(167378), t257364, uint32_t(1)); }); }), TX(220), len2_103644}), glue({TX(14406), len2_103644}), Value(2.0)})}))); Value{t257362}; });
if (less(much2_103615, Value(2.0), 0)) {
(void)f18215(x02_103763, e_103633, y_103628, ({ Arr* t257365 = array(3); t257365->push((truthy(trip4_103636) ? listed({trip4_103636, TRIP0_103637, Value(0.0), get(G.C_30, NM(37), SITE(167379))}) : listed({time_103657, TX(14407), Value(2.0), get(G.C_30, NM(37), SITE(167380))}))); spread(t257365, (truthy(({ const Value t257367 = ({ const Value t257366 = much2_103615; truthy(t257366) ? t257366 : pour_103647->v; }); truthy(t257367) ? t257367 : trip4_103636; })) ? Value(array()) : listed({F0_103764}))); t257365->push(listed({limit_103645, TX(14408), Value(0.0), get(G.C_30, NM(37), SITE(167381))})); Value{t257365}; }), soft9_103631, x_103608, pour_103647, fuel2_103648, level2_103650);
}
if (less(much2_103615, Value(1.0), 1)) {
(void)f18215(x02_103763, e_103633, (y_103628 + 18.0), listed({listed({(truthy(pour_103647->v) ? fuel2_103648->v : TX(2)), FUEL0_103649, Value(1.0)}), listed({dry6_103646, RANGE0_103660, Value(0.0), get(G.C_30, NM(36), SITE(167382))})}), soft9_103631, x_103608, pour_103647, fuel2_103648, level2_103650);
} else {
(void)f18215(x02_103763, e_103633, (y_103628 + 18.0), ({ Arr* t257368 = array(3); t257368->push((truthy(({ const Value t257370 = pour_103647->v; truthy(t257370) ? t257370 : ({ const Value t257369 = dry0_103656; !truthy(t257369) ? t257369 : much2_103615; }); })) ? listed({fuel2_103648->v, FUEL0_103649, Value(0.0)}) : listed({thirst3_103663, THIRST0_103664, Value(1.0), get(G.C_30, NM(37), SITE(167383))}))); spread(t257368, (truthy(({ const bool t257375 = !rest5_103758; t257375 ? Value(t257375) : much2_103615; })) ? Value(array()) : listed({listed({(!looseEqual(get(q2_103759, NM(966), SITE(167387)), null) ? glue({TX(14409), Value(fast_103760), TX(220), ({ const Value t257371 = get(q2_103759, NM(966), SITE(167384)); ({ const Value t257372[] = {Value((less(get(q2_103759, NM(966), SITE(167385)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t257371, NM(189), SITE(167386), t257372, uint32_t(1)); }); }), TX(2729)}) : TX(2)), glue({TX(14409), Value(fast_103760), TX(14410)}), Value(3.0)}), listed({(less(get(q2_103759, NM(13), SITE(167390)), Value(1.0), 1) ? glue({TX(4967), ({ const Value t257373 = G.U_21; ({ const Value t257374[] = {get(q2_103759, NM(13), SITE(167388))}; invoke(t257373, NM(182), SITE(167389), t257374, uint32_t(1)); }); })}) : TX(2)), TX(14411), Value(4.0)})}))); t257368->push(listed({range3_103659, RANGE0_103660, Value(0.0), low9_103665})); Value{t257368}; }), soft9_103631, x_103608, pour_103647, fuel2_103648, level2_103650);
}
if (!truthy(much2_103615)) {
{
if (truthy(cab3_103757)) {
(void)({ Value t257378 = ({ const Value t257376 = get(self, NM(1500), SITE(167391)); ({ const Value t257377[] = {get(f3_103614, NM(580), SITE(167392)), Value((y_103628 + 7.0)), l_103632, Value((y_103628 + 20.0))}; invoke(t257376, NM(488), SITE(167393), t257377, uint32_t(4)); }); }); f18215(t257378, (num(l_103632) - 14.0), (y_103628 + 18.0), way3_103765, soft9_103631, x_103608, pour_103647, fuel2_103648, level2_103650); });
} else {
(void)f18215(l_103632, e_103633, (y_103628 - 18.0), way3_103765, soft9_103631, x_103608, pour_103647, fuel2_103648, level2_103650);
}
}
}
(void)({ const Value t257379 = TX(105); set(x_103608, NM(33), t257379, SITE(167394)); t257379; });
(void)({ const double t257380 = 0.0; set(x_103608, NM(34), Value(t257380), SITE(167395)); t257380; });
return undefined;
}
}
if (truthy(({ const Value t257382 = get(f3_103614, NM(314), SITE(167396)); !truthy(t257382) ? t257382 : ({ const Value t257381 = much2_103615; truthy(t257381) ? t257381 : two8_103616; }); }))) {
{
Value q0_103787 = ({ const Value t257383 = get(self, NM(2470), SITE(167397)); truthy(t257383) ? t257383 : Value(object()); }); double fast_103788 = (mph_103613 ? 60.0 : 100.0); bool rest5_103789 = (std::fabs(num(({ const Value t257384 = get(t_103607, NM(1891), SITE(167398)); truthy(t257384) ? t257384 : Value(0.0); }))) < 4.0);
(void)call(swift_103655, undefined, nullptr, uint32_t(0));
(void)({ const Value t257386 = ({ const Value t257385[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t257385, uint32_t(2)); }); set(x_103608, NM(24), t257386, SITE(167399)); t257386; });
(void)({ const Value t257387 = TX(15); set(x_103608, NM(33), t257387, SITE(167400)); t257387; });
(void)({ const double t257388 = 5.0; set(x_103608, NM(34), Value(t257388), SITE(167401)); t257388; });
Value at15_103790 = ({ const Value t257389 = self; ({ const Value t257390[] = {f3_103614}; invoke(t257389, NM(2372), SITE(167402), t257390, uint32_t(1)); }); });
if (truthy(at15_103790)) {
{
double a2_103814 = (e_103633 - 134.0); bool none2_103815 = less(much2_103615, Value(1.0), 1);
if (!none2_103815) {
(void)f18222((y_103628 - 14.0), listed({listed({(truthy(much2_103615) ? TX(2) : tilt2_103662), TX(14404), Value(1.0), Value(0.0), (truthy(much2_103615) ? Value(0.0) : wedge2_103641->v)}), listed({limit_103645, TX(14408), Value(0.0), get(G.C_30, NM(37), SITE(167403))})}), Value(a2_103814), L0_103652, e_103633, x_103608, at15_103790, soft9_103631, range3_103659, pour_103647, fuel2_103648, level2_103650);
}
(void)f18222((y_103628 + 2.0), listed({listed({(none2_103815 ? TX(2) : time_103657), TX(14407), Value(1.0), get(G.C_30, NM(37), SITE(167404))}), (truthy(pour_103647->v) ? listed({fuel2_103648->v, FUEL0_103649, Value(0.0), TX(14412)}) : listed({(none2_103815 ? TX(2) : thirst3_103663), THIRST0_103664, Value(0.0), get(G.C_30, NM(37), SITE(167405))}))}), Value(a2_103814), L0_103652, e_103633, x_103608, at15_103790, soft9_103631, range3_103659, pour_103647, fuel2_103648, level2_103650);
(void)f18222((y_103628 + 18.0), listed({listed({(truthy(much2_103615) ? TX(2) : warm16_103658), TX(14401), Value(1.0)}), listed({(none2_103815 ? dry6_103646 : range3_103659), RANGE0_103660, Value(0.0), (none2_103815 ? get(G.C_30, NM(36), SITE(167406)) : low9_103665)})}), Value(a2_103814), L0_103652, e_103633, x_103608, at15_103790, soft9_103631, range3_103659, pour_103647, fuel2_103648, level2_103650);
(void)({ const Value t257391 = TX(105); set(x_103608, NM(33), t257391, SITE(167407)); t257391; });
(void)({ const double t257392 = 0.0; set(x_103608, NM(34), Value(t257392), SITE(167408)); t257392; });
return undefined;
}
}
if (less(much2_103615, Value(2.0), 0)) {
(void)f18222(y_103628, ({ Arr* t257393 = array(4); t257393->push(listed({time_103657, TX(14407), Value(3.0), get(G.C_30, NM(37), SITE(167409))})); spread(t257393, (truthy(trip4_103636) ? listed({listed({trip4_103636, TRIP0_103637, Value(0.0), get(G.C_30, NM(37), SITE(167410))})}) : Value(array()))); spread(t257393, (truthy(much2_103615) ? Value(array()) : listed({listed({warm16_103658, TX(14401), Value(5.0)}), listed({high4_103661, (mph_103613 ? TX(14402) : TX(14403)), Value(6.0), Value(0.0), peak3_103640}), listed({tilt2_103662, TX(14404), Value(4.0), Value(0.0), wedge2_103641->v})}))); t257393->push(listed({limit_103645, TX(14408), Value(0.0), get(G.C_30, NM(37), SITE(167411))})); Value{t257393}; }), undefined, L0_103652, e_103633, x_103608, at15_103790, soft9_103631, range3_103659, pour_103647, fuel2_103648, level2_103650);
}
(void)f18222((y_103628 + 18.0), (less(much2_103615, Value(1.0), 1) ? listed({listed({(truthy(pour_103647->v) ? fuel2_103648->v : TX(2)), FUEL0_103649, Value(1.0)}), listed({dry6_103646, RANGE0_103660, Value(0.0), get(G.C_30, NM(36), SITE(167412))})}) : ({ Arr* t257394 = array(3); t257394->push((truthy(({ const Value t257396 = pour_103647->v; truthy(t257396) ? t257396 : ({ const Value t257395 = dry0_103656; !truthy(t257395) ? t257395 : much2_103615; }); })) ? listed({fuel2_103648->v, FUEL0_103649, Value(0.0)}) : listed({thirst3_103663, THIRST0_103664, Value(2.0), get(G.C_30, NM(37), SITE(167413))}))); spread(t257394, (truthy(much2_103615) ? Value(array()) : ({ Arr* t257397 = array(3); spread(t257397, (truthy(pour_103647->v) ? Value(array()) : listed({listed({fuel2_103648->v, FUEL0_103649, Value(3.0)})}))); spread(t257397, (rest5_103789 ? listed({listed({(!looseEqual(get(q0_103787, NM(966), SITE(167417)), null) ? glue({TX(14409), Value(fast_103788), TX(220), ({ const Value t257398 = get(q0_103787, NM(966), SITE(167414)); ({ const Value t257399[] = {Value((less(get(q0_103787, NM(966), SITE(167415)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t257398, NM(189), SITE(167416), t257399, uint32_t(1)); }); }), TX(2729)}) : TX(2)), glue({TX(14409), Value(fast_103788), TX(14410)}), Value(4.0)}), listed({(less(get(q0_103787, NM(13), SITE(167420)), Value(1.0), 1) ? glue({TX(4967), ({ const Value t257400 = G.U_21; ({ const Value t257401[] = {get(q0_103787, NM(13), SITE(167418))}; invoke(t257400, NM(182), SITE(167419), t257401, uint32_t(1)); }); })}) : TX(2)), TX(14411), Value(5.0)})}) : Value(array()))); spread(t257397, (truthy(trip4_103636) ? Value(array()) : listed({listed({glue({TX(14405), ({ const Value t257402 = Value(f18198(get(self, NM(2628), SITE(167421)), mph_103613)); ({ const Value t257403[] = {Value(1.0)}; invoke(t257402, NM(189), SITE(167422), t257403, uint32_t(1)); }); }), TX(220), len2_103644}), glue({TX(14406), len2_103644}), Value((rest5_103789 ? 6.0 : 4.0))})}))); Value{t257397}; }))); t257394->push(listed({range3_103659, RANGE0_103660, Value(1.0), low9_103665})); Value{t257394}; })), undefined, L0_103652, e_103633, x_103608, at15_103790, soft9_103631, range3_103659, pour_103647, fuel2_103648, level2_103650);
(void)({ const Value t257404 = TX(105); set(x_103608, NM(33), t257404, SITE(167423)); t257404; });
(void)({ const double t257405 = 0.0; set(x_103608, NM(34), Value(t257405), SITE(167424)); t257405; });
return undefined;
}
}
if (truthy(({ const bool t257408 = (!truthy(get(f3_103614, NM(314), SITE(167425))) && !truthy(get(self, NM(193), SITE(167426)))); !t257408 ? Value(t257408) : ({ const Value t257406 = get(get(global(NM(5), SITE(167427)), NM(6), SITE(167428)), NM(18), SITE(167429)); ({ const Value t257407[] = {TX(1794)}; invoke(t257406, NM(2401), SITE(167430), t257407, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(much2_103615)) {
{
if (equal(much2_103615, Value(2.0))) {
{
if (truthy(({ const Value t257409 = pour_103647->v; truthy(t257409) ? t257409 : dry6_103646; }))) {
{
if (truthy(get(self, NM(1750), SITE(167431)))) {
{
Value q2_103816 = ({ const Value t257410 = x_103608; ({ const Value t257411[] = {Value(0.0), Value(((num(h4_103610) - prof_103618) - 46.0)), Value(0.0), Value(((num(h4_103610) - prof_103618) - 28.0))}; invoke(t257410, NM(280), SITE(167432), t257411, uint32_t(4)); }); });
(void)({ const Value t257412 = q2_103816; ({ const Value t257413[] = {Value(0.0), TX(13905)}; invoke(t257412, NM(43), SITE(167433), t257413, uint32_t(2)); }); });
(void)({ const Value t257414 = q2_103816; ({ const Value t257415[] = {Value(1.0), TX(14413)}; invoke(t257414, NM(43), SITE(167434), t257415, uint32_t(2)); }); });
(void)({ const Value t257416 = q2_103816; set(x_103608, NM(25), t257416, SITE(167435)); t257416; });
(void)({ const Value t257417 = x_103608; ({ const Value t257418[] = {Value(0.0), Value(((num(h4_103610) - prof_103618) - 46.0)), w_103609, Value(18.0)}; invoke(t257417, NM(44), SITE(167436), t257418, uint32_t(4)); }); });
(void)({ const Value t257419 = TX(14413); set(x_103608, NM(25), t257419, SITE(167437)); t257419; });
(void)({ const Value t257420 = x_103608; ({ const Value t257421[] = {Value(0.0), Value(((num(h4_103610) - prof_103618) - 28.0)), w_103609, Value(28.0)}; invoke(t257420, NM(44), SITE(167438), t257421, uint32_t(4)); }); });
}
}
(void)({ const Value t257422 = TX(15); set(x_103608, NM(33), t257422, SITE(167439)); t257422; });
(void)({ const double t257423 = 5.0; set(x_103608, NM(34), Value(t257423), SITE(167440)); t257423; });
if (truthy(pour_103647->v)) {
(void)f18211(l_103632, ((num(h4_103610) - prof_103618) - 12.0), x_103608, fuel2_103648, level2_103650);
}
if (truthy(dry6_103646)) {
{
(void)({ const Value t257424 = get(G.C_30, NM(36), SITE(167441)); set(x_103608, NM(25), t257424, SITE(167442)); t257424; });
(void)({ const Value t257425 = TX(9); set(x_103608, NM(28), t257425, SITE(167443)); t257425; });
(void)({ const Value t257426 = x_103608; ({ const Value t257427[] = {dry6_103646, Value(e_103633), Value(((num(h4_103610) - prof_103618) - 12.0))}; invoke(t257426, NM(29), SITE(167444), t257427, uint32_t(3)); }); });
(void)({ const Value t257428 = TX(12); set(x_103608, NM(28), t257428, SITE(167445)); t257428; });
}
}
(void)({ const Value t257429 = TX(105); set(x_103608, NM(33), t257429, SITE(167446)); t257429; });
(void)({ const double t257430 = 0.0; set(x_103608, NM(34), Value(t257430), SITE(167447)); t257430; });
}
}
return undefined;
}
}
(void)({ const Value t257431[] = {Value(y_103628), listed({listed({time_103657, TX(14407), Value(1.0)}), listed({limit_103645, TX(14408), Value(1.0)}), (truthy(({ const Value t257432 = pour_103647->v; truthy(t257432) ? t257432 : dry0_103656; })) ? listed({fuel2_103648->v, FUEL0_103649}) : (truthy(trip4_103636) ? listed({trip4_103636, TRIP0_103637, Value(1.0)}) : listed({thirst3_103663, THIRST0_103664}))), listed({range3_103659, RANGE0_103660, low9_103665})})}; call(lay3_103638, undefined, t257431, uint32_t(2)); });
if (truthy(prof_103618)) {
(void)({ Value t257433 = made(SHAPE(1976), {Value(0.0), Value((num(h4_103610) - prof_103618)), w_103609, Value(prof_103618)}); Value t257434 = get(self, NM(144), SITE(167448)); f2438(x_103608, t257433, t257434, made(SHAPE(2493), {get(self, NM(1806), SITE(167449)), get(self, NM(127), SITE(167450)), Value((mph_103613 ? 16.0 : 12.0)), (mph_103613 ? TX(699) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
Value l1_103666 = (truthy(({ const Value t257440 = ({ const Value t257439 = get(f3_103614, NM(314), SITE(167453)); !truthy(t257439) ? t257439 : ({ const Value t257437 = get(get(global(NM(5), SITE(167454)), NM(6), SITE(167455)), NM(18), SITE(167456)); ({ const Value t257438[] = {TX(4865)}; invoke(t257437, NM(2401), SITE(167457), t257438, uint32_t(1)); }); }); }); !truthy(t257440) ? t257440 : get(self, NM(1500), SITE(167458)); })) ? Value(Jmin((e_103633 - 104.0), num(({ const Value t257435 = get(self, NM(1500), SITE(167451)); ({ const Value t257436[] = {l_103632, Value((y_103628 - 11.0)), Value(e_103633), Value((y_103628 + 20.0))}; invoke(t257435, NM(488), SITE(167452), t257436, uint32_t(4)); }); })))) : l_103632);
(void)({ const Value t257441[] = {Value(y_103628), listed({listed({time_103657, TX(14407), Value(1.0)}), listed({warm16_103658, TX(14401)}), listed({high4_103661, (mph_103613 ? TX(14402) : TX(14403)), Value(0.0), peak3_103640}), listed({tilt2_103662, TX(14404), Value(0.0), wedge2_103641->v}), listed({limit_103645, TX(14408)}), (truthy(trip4_103636) ? listed({trip4_103636, TRIP0_103637, Value(1.0)}) : listed({glue({TX(14405), ({ const Value t257442 = Value(f18198(get(self, NM(2628), SITE(167459)), mph_103613)); ({ const Value t257443[] = {Value(1.0)}; invoke(t257442, NM(189), SITE(167460), t257443, uint32_t(1)); }); }), TX(220), len2_103644}), glue({TX(14406), len2_103644})}))}), l1_103666}; call(lay3_103638, undefined, t257441, uint32_t(3)); });
if (truthy(two8_103616)) {
{
Value q2_103817 = ({ const Value t257444 = get(self, NM(2470), SITE(167461)); truthy(t257444) ? t257444 : Value(object()); }); double fast_103818 = (mph_103613 ? 60.0 : 100.0);
(void)({ const Value t257445[] = {Value((y_103628 + 18.0)), listed({listed({fuel2_103648->v, FUEL0_103649}), listed({thirst3_103663, THIRST0_103664}), listed({(!looseEqual(get(q2_103817, NM(966), SITE(167465)), null) ? glue({TX(14409), Value(fast_103818), TX(220), ({ const Value t257446 = get(q2_103817, NM(966), SITE(167462)); ({ const Value t257447[] = {Value((less(get(q2_103817, NM(966), SITE(167463)), Value(99.9), 0) ? (1.0 + double((m3_103634 > 400.0))) : 0.0))}; invoke(t257446, NM(189), SITE(167464), t257447, uint32_t(1)); }); }), TX(2729)}) : TX(2)), glue({TX(14409), Value(fast_103818), TX(14414), ((m3_103634 > 400.0) ? Value(8.0) : TX(2)), TX(2729)})}), listed({(less(get(q2_103817, NM(13), SITE(167468)), Value(1.0), 1) ? glue({TX(4967), ({ const Value t257448 = G.U_21; ({ const Value t257449[] = {get(q2_103817, NM(13), SITE(167466))}; invoke(t257448, NM(182), SITE(167467), t257449, uint32_t(1)); }); })}) : TX(2)), TX(14411)}), listed({(less(get(t_103607, NM(2444), SITE(167470)), Value(0.0), 1) ? glue({TX(14396), Value(Jround(f18198(Value((num(get(t_103607, NM(2444), SITE(167469))) * 1000.0)), mph_103613))), (narrow2_103642 ? TX(2) : add(TX(220), len2_103644))}) : TX(2)), glue({TX(14415), (narrow2_103642 ? TX(2) : add(TX(220), len2_103644))}), low9_103665})}), l1_103666}; call(lay3_103638, undefined, t257445, uint32_t(3)); });
}
}
if (truthy(prof_103618)) {
(void)({ Value t257450 = made(SHAPE(1976), {Value(0.0), Value((num(h4_103610) - prof_103618)), w_103609, Value(prof_103618)}); Value t257451 = get(self, NM(144), SITE(167471)); f2438(x_103608, t257450, t257451, made(SHAPE(2493), {get(self, NM(1806), SITE(167472)), get(self, NM(127), SITE(167473)), Value((mph_103613 ? 16.0 : 12.0)), (mph_103613 ? TX(699) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// function 155170
Value w18207(const Call& c) { (void)c;   const Value x_103608 = c.fn->held_()[0]; const Value X_103740 = c.fn->held_()[1]; const Value Y_103741 = c.fn->held_()[2];  const Value t257548 = listOf(c[0]); Value a2_103742 = element(t257548, 0.0); Value b_103743 = element(t257548, 1.0); Value k_103744 = c[1]; 
return (truthy(k_103744) ? ({ const Value t257549 = x_103608; ({ const Value t257550[] = {add(X_103740, a2_103742), add(Y_103741, b_103743)}; invoke(t257549, NM(180), SITE(167553), t257550, uint32_t(2)); }); }) : ({ const Value t257551 = x_103608; ({ const Value t257552[] = {add(X_103740, a2_103742), add(Y_103741, b_103743)}; invoke(t257551, NM(181), SITE(167554), t257552, uint32_t(2)); }); }));
}
// take 155559
Value w18244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103874 = c[0]; 
if (!truthy(k_103874)) {
return Value(0.0);
}
if (less(get(self, NM(140), SITE(167809)), k_103874, 0)) {
(void)({ const Value t257862 = self; invoke(t257862, NM(1639), SITE(167810), nullptr, uint32_t(0)); });
}
(void)({ const Value t257863 = self; const Value t257865 = get(t257863, NM(140), SITE(167811)); const double t257866 = (num(t257865) - num(k_103874)); set(t257863, NM(140), Value(t257866), SITE(167812)); t257866; });
double v_103875 = ({ double t257868 = ({ Value t257867 = get(self, NM(3013), SITE(167813)); double(i32(num(t257867)) >> (u32(num(get(self, NM(140), SITE(167814)))) & 31)); }); double(i32(t257868) & i32((double(int32_t(u32(1.0) << (u32(num(k_103874)) & 31))) - 1.0))); });
return Value(((v_103875 < double(int32_t(u32(1.0) << (u32((num(k_103874) - 1.0)) & 31)))) ? ((v_103875 - double(int32_t(u32(1.0) << (u32(num(k_103874)) & 31)))) + 1.0) : v_103875));
}
// function 155684
Value w18254(const Call& c) { (void)c;   const Value n3_103972 = c.fn->held_()[0];  Value k_103973 = c[0]; 
return glue({TX(4917), Value(((num(k_103973) * 6.0) + 1.0)), TX(4918), Value((15.0 - (3.4 * num(k_103973)))), TX(14431), Value((6.0 + (3.4 * num(k_103973)))), TX(14432), (less(k_103973, n3_103972, 2) ? TX(5834) : TX(14433)), TX(4921)});
}
// none 157305
Value w18398(const Call& c) { (void)c;      
return TX(14671);
}
// tease 157557
Value w18474(const Call& c) { (void)c;      
return TX(14997);
}
// log 158015
Value w18610(const Call& c) { (void)c;      
return TX(15515);
}
// shuffle 158344
Value w18665(const Call& c) { (void)c;     Value s2_104649 = c[0]; Value a2_104650 = c[1]; 
Value o_104651 = ({ Arr* t259322 = array(1); spread(t259322, a2_104650); Value{t259322}; });
{ double i_104652 = (num(lengthOf(o_104651, SITE(169275))) - 1.0);
for (; (i_104652 > 0.0); (i_104652 = (i_104652 - 1.0))) {
{
double j_104653 = std::floor(({ double t259324 = f5269(s2_104649); (t259324 * (i_104652 + 1.0)); }));
(void)({ const Value t259325 = listed({element(o_104651, j_104653), element(o_104651, i_104652)}); const Value t259326 = listOf(t259325); ({ const Value t259327 = element(t259326, 0.0); put(o_104651, Value(i_104652), t259327); t259327; }); ({ const Value t259328 = element(t259326, 1.0); put(o_104651, Value(j_104653), t259328); t259328; }); t259325; });
}
} }
return o_104651;
}
// ollieDoes 158504
Value w18691(const Call& c) { Globals& G = *now_; (void)c;     Value i_104706 = c[0]; Value part2_104707 = c[1]; 
return Value(((equal(part2_104707, TX(55)) || equal(part2_104707, TX(2953))) || (less(get(element(G.CARS4_4952, i_104706), NM(411), SITE(169311)), Value(1996.0), 0) && !equal(part2_104707, TX(2797)))));
}
// him 158553
Value w18694(const Call& c) { (void)c;     Value r_104712 = c[0]; 
return (equal(get(r_104712, NM(3964), SITE(169315)), TX(1400)) ? TX(15542) : TX(15543));
}
// function 158718
Value w18740(const Call& c) { (void)c;     Value l2_104812 = c[0]; 
return Value(!looseEqual(get(l2_104812, NM(2115), SITE(169447)), null));
}
// isRival 158769
Value w18751(const Call& c) { Globals& G = *now_; (void)c;     Value id_104828 = c[0]; 
return Value(!!truthy(element(G.RIVALS_5005, id_104828)));
}
// asked4 158889
Value w18791(const Call& c) { (void)c;     Value s2_104898 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t259777 = get(s2_104898, NM(2139), SITE(169560)); truthy(t259777) ? t259777 : Value(0.0); }))))));
}
// function 159094
Value w18800(const Call& c) { (void)c;     Value q2_104908 = c[0]; 
return Value(equal(get(q2_104908, NM(158), SITE(169580)), TX(1339)));
}
// sellsFor 159099
Value w18813(const Call& c) { Globals& G = *now_; (void)c;     Value i_104921 = c[0]; Value l_104922 = c[1]; 
Value c2_104923 = element(G.CARS4_4952, i_104921); Value b_104924 = ({ const Value t259815[] = {i_104921}; call(G.bodyOf_91, undefined, t259815, uint32_t(1)); });
return ({ const bool t259819 = !truthy(element(l_104922, 2.0)); t259819 ? Value(t259819) : ({ const Value t259816 = l_104922; const Value t259817 = element(t259816, Value(2.0)); ({ const Value t259818[] = {made(SHAPE(2528), {b_104924, get(c2_104923, NM(56), SITE(169599)), get(c2_104923, NM(411), SITE(169600)), Value(less(get(c2_104923, NM(1982), SITE(169601)), Value(0.0), 1))})}; call(t259817, t259816, t259818, uint32_t(1)); }); }); });
}
// function 161460
Value w19165(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105599 = c.fn->held_()[0]; const Value c2_105602 = c.fn->held_()[1];  Value x_105620 = c[0]; 
return ({ const Value t262468[] = {s2_105599, c2_105602, x_105620, Value(false)}; call(G.spell2_5085, undefined, t262468, uint32_t(4)); });
}
// function 161477
Value w19182(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105602 = c.fn->held_()[0];  Value p_105646 = c[0]; 
return ({ const Value t262506[] = {get(element(G.PARTS2_5133, p_105646), NM(64), SITE(171981)), listed({TX(2536), get(c2_105602, NM(49), SITE(171982)), p_105646}), made(SHAPE(2594), {({ const Value t262507 = element(G.PARTS2_5133, p_105646); ({ const Value t262508[] = {get(c2_105602, NM(135), SITE(171983))}; invoke(t262507, NM(496), SITE(171984), t262508, uint32_t(1)); }); }), get(element(G.PARTS2_5133, p_105646), NM(495), SITE(171985))})}; call(G.ch_5198, undefined, t262506, uint32_t(3)); });
}
// function 161654
Value w19262(const Call& c) { (void)c;     Value l_105791 = c[0]; 
return get(l_105791, NM(49), SITE(172475));
}
// function 161839
Value w19285(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t263239 = self; ({ const Value t263240[] = {Value(0.0)}; invoke(t263239, NM(2737), SITE(172841), t263240, uint32_t(1)); }); });
}
// function 161915
Value w19299(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_105925 = c.fn->held_()[0];   
return ({ const Value t263390 = get(self, NM(208), SITE(173055)); !truthy(t263390) ? t263390 : ({ const Value t263388 = host4_105925; ({ const Value t263389[] = {TX(1199), made(SHAPE(67), {Value(true)})}; invoke(t263388, NM(2374), SITE(173056), t263389, uint32_t(2)); }); }); });
}
// function 162487
Value w19331(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105957 = c[0]; 
Value d_105958 = ({ const Value t263461[] = {({ const Value t263462 = get(get(c2_105957, NM(77), SITE(173130)), NM(127), SITE(173131)); !t263462.none() ? t263462 : Value(14.0); })}; call(G.dayOf4_5225, undefined, t263461, uint32_t(1)); });
if (truthy(({ const bool t263463 = less(d_105958, Value(0.5), 0); t263463 ? Value(t263463) : get(get(c2_105957, NM(77), SITE(173132)), NM(508), SITE(173133)); }))) {
return undefined;
}
Value x_105959 = get(c2_105957, NM(7), SITE(173134)); Value w_105960 = get(get(get(c2_105957, NM(663), SITE(173135)), NM(53), SITE(173136)), NM(2245), SITE(173137)); Value X02_105961 = ({ const Value t263464 = c2_105957; ({ const Value t263465[] = {add(get(w_105960, NM(7), SITE(173138)), Value(0.1))}; invoke(t263464, NM(108), SITE(173139), t263465, uint32_t(1)); }); }); Value X12_105962 = ({ const Value t263466 = c2_105957; ({ const Value t263467[] = {({ Value t263468 = get(w_105960, NM(7), SITE(173140)); add(t263468, get(w_105960, NM(4), SITE(173141))); })}; invoke(t263466, NM(108), SITE(173142), t263467, uint32_t(1)); }); }); double Y_105963 = ({ Value t263471 = get(get(c2_105957, NM(549), SITE(173143)), NM(113), SITE(173144)); (num(t263471) - ({ Value t263470 = ({ Value t263469 = get(w_105960, NM(8), SITE(173145)); add(t263469, get(w_105960, NM(197), SITE(173146))); }); (num(t263470) * num(get(get(c2_105957, NM(549), SITE(173147)), NM(158), SITE(173148)))); })); }); Value k_105964 = get(get(c2_105957, NM(549), SITE(173149)), NM(158), SITE(173150));
(void)({ const Value t263472 = glue({TX(16403), Value((0.1 * num(d_105958))), TX(21)}); set(x_105959, NM(25), t263472, SITE(173151)); t263472; });
(void)({ const Value t263473 = x_105959; invoke(t263473, NM(174), SITE(173152), nullptr, uint32_t(0)); });
(void)({ const Value t263474 = x_105959; ({ const Value t263475[] = {X02_105961, Value(Y_105963)}; invoke(t263474, NM(181), SITE(173153), t263475, uint32_t(2)); }); });
(void)({ const Value t263476 = x_105959; ({ const Value t263477[] = {X12_105962, Value(Y_105963)}; invoke(t263476, NM(180), SITE(173154), t263477, uint32_t(2)); }); });
(void)({ const Value t263478 = x_105959; ({ const Value t263479[] = {add(X12_105962, Value((1.5 * num(k_105964)))), get(get(c2_105957, NM(549), SITE(173155)), NM(8), SITE(173156))}; invoke(t263478, NM(180), SITE(173157), t263479, uint32_t(2)); }); });
(void)({ const Value t263480 = x_105959; ({ const Value t263481[] = {add(X02_105961, Value((1.1 * num(k_105964)))), get(get(c2_105957, NM(549), SITE(173158)), NM(8), SITE(173159))}; invoke(t263480, NM(180), SITE(173160), t263481, uint32_t(2)); }); });
(void)({ const Value t263482 = x_105959; invoke(t263482, NM(179), SITE(173161), nullptr, uint32_t(0)); });
(void)({ const Value t263483 = x_105959; invoke(t263483, NM(176), SITE(173162), nullptr, uint32_t(0)); });
{ double n3_105965 = 0.0;
for (; (n3_105965 < 16.0); (n3_105965 = (n3_105965 + 1.0))) {
{
const Value t263486 = listOf(({ Value t263485 = get(c2_105957, NM(147), SITE(173163)); f61(t263485, Value(0.024), Value(n3_105965), Value(13.0)); })); Value u_105966 = element(t263486, 0.0); Value r_105967 = element(t263486, 1.0); Value a2_105968 = ({ Value t263490 = ({ const Value t263487[] = {X02_105961, add(X12_105962, Value((1.2 * num(k_105964)))), ({ const Value t263488[] = {Value(1.0)}; call(r_105967, undefined, t263488, uint32_t(1)); })}; call(G.mix17_5228, undefined, t263487, uint32_t(3)); }); add(t263490, Value(((std::sin(({ double t263489 = (num(get(c2_105957, NM(147), SITE(173164))) * 0.3); (t263489 + n3_105965); })) * 0.06) * num(k_105964)))); });
(void)({ const Value t263491 = glue({TX(16404), Value((0.5 * std::sin((num(u_105966) * M_PI)))), TX(21)}); set(x_105959, NM(25), t263491, SITE(173165)); t263491; });
(void)({ const Value t263492 = x_105959; ({ const Value t263493[] = {a2_105968, ({ const Value t263494[] = {Value(Y_105963), get(get(c2_105957, NM(549), SITE(173166)), NM(8), SITE(173167)), u_105966}; call(G.mix17_5228, undefined, t263494, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t263492, NM(44), SITE(173168), t263493, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 162961
Value w19391(const Call& c) { (void)c;   const Value c2_106152 = c.fn->held_()[0];  Value p_106153 = c[0]; 
return ({ Value t263983 = get(get(get(get(c2_106152, NM(663), SITE(173627)), NM(53), SITE(173628)), NM(2245), SITE(173629)), NM(4), SITE(173630)); Value t263984 = get(get(get(get(c2_106152, NM(663), SITE(173631)), NM(53), SITE(173632)), NM(2245), SITE(173633)), NM(197), SITE(173634)); Value t263985 = get(c2_106152, NM(77), SITE(173635)); f5530(p_106153, t263983, t263984, t263985, get(c2_106152, NM(147), SITE(173636)), TX(2452)); });
}
// function 163112
Value w19425(const Call& c) { (void)c;   const Value t_106226 = c.fn->held_()[0];  Value q2_106229 = c[0]; 
return Value((less(t_106226, q2_106229, 0) ? ((num(q2_106229) - num(t_106226)) / 0.09) : ((num(t_106226) - num(q2_106229)) / 0.2)));
}
// function 163965
Value w19543(const Call& c) { (void)c;     Value c2_106463 = c[0]; 
Value q2_106464 = get(get(get(c2_106463, NM(663), SITE(174208)), NM(53), SITE(174209)), NM(4019), SITE(174210));
if (less(({ const Value t264761 = get(get(c2_106463, NM(77), SITE(174211)), NM(3219), SITE(174212)); !t264761.none() ? t264761 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t264762 = get(c2_106463, NM(236), SITE(174213)); ({ const Value t264763[] = {({ const Value t264764 = c2_106463; ({ const Value t264765[] = {Value((num(get(q2_106464, NM(7), SITE(174214))) - 0.01))}; invoke(t264764, NM(108), SITE(174215), t264765, uint32_t(1)); }); }), Value(({ Value t264766 = get(get(c2_106463, NM(549), SITE(174216)), NM(113), SITE(174217)); (num(t264766) - (0.735 * num(get(get(c2_106463, NM(549), SITE(174218)), NM(158), SITE(174219))))); })), Value(function(w19544, "", 1, {c2_106463}, 2))}; invoke(t264762, NM(53), SITE(174220), t264763, uint32_t(3)); }); });
return undefined;
}
// function 164239
Value w19585(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106600 = c[0]; 
const Value t265004 = c2_106600; needObject(t265004); Value P15_106601 = get(t265004, NM(663), SITE(174426)); Value w_106602 = ({ const Value t265005[] = {TX(2930), get(P15_106601, NM(465), SITE(174427))}; construct(G.Way2_5266, t265005, uint32_t(2)); }); Value x_106603 = add(get(P15_106601, NM(152), SITE(174428)), Value(0.02));
(void)({ const Value t265010 = ({ const Value t265008 = ({ const Value t265006 = w_106602; ({ const Value t265007[] = {x_106603, Value(1.0)}; invoke(t265006, NM(945), SITE(174429), t265007, uint32_t(2)); }); }); ({ const Value t265009[] = {Value(1.0)}; invoke(t265008, NM(674), SITE(174430), t265009, uint32_t(1)); }); }); ({ const Value t265011[] = {TX(4125), Value(1.2), made(SHAPE(925), {made(SHAPE(974), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t265010, NM(949), SITE(174431), t265011, uint32_t(3)); }); });
Value t0_106604 = get(w_106602, NM(147), SITE(174432));
(void)({ const Value t265022 = ({ const Value t265020 = ({ const Value t265018 = ({ const Value t265016 = ({ const Value t265014 = ({ const Value t265012 = w_106602; ({ const Value t265013[] = {TX(389), Value(2.4)}; invoke(t265012, NM(949), SITE(174433), t265013, uint32_t(2)); }); }); ({ const Value t265015[] = {TX(717), Value(2.4), made(SHAPE(121), {TX(664), TX(4116)})}; invoke(t265014, NM(949), SITE(174434), t265015, uint32_t(3)); }); }); ({ const Value t265017[] = {get(P15_106601, NM(465), SITE(174435)), Value(0.95), made(SHAPE(121), {TX(664), TX(4116)})}; invoke(t265016, NM(945), SITE(174436), t265017, uint32_t(3)); }); }); ({ const Value t265019[] = {Value(1.0)}; invoke(t265018, NM(674), SITE(174437), t265019, uint32_t(1)); }); }); ({ const Value t265021[] = {TX(807), Value(1.0)}; invoke(t265020, NM(949), SITE(174438), t265021, uint32_t(2)); }); }); invoke(t265022, NM(75), SITE(174439), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_106602, NM(147), SITE(174440)), listed({listed({add(t0_106604, Value(2.6)), TX(2930), TX(16570)})}), listed({listed({t0_106604, TX(1259), Value(3.0), Value(0.8), add(t0_106604, Value(2.4))})}), Value(function(w19586, "at", 1, {w_106602, t0_106604, x_106603}, 2))});
}
// HIGH 164386
Value w19641(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_5381);
}
// idle 164399
Value w19654(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_7279;
}
// function 165004
Value w19730(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106831 = c.fn->held_()[0]; const Value s2_106832 = c.fn->held_()[1];  Value p2_106834 = c[0]; 
(void)({ const Value t265659 = p2_106834; ({ const Value t265660[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t265661 = p2_106834; ({ const Value t265662[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3747)}), listed({Value(0.3), TX(16622)}), listed({Value(1.0), TX(5494)})}; invoke(t265661, NM(251), SITE(174961), t265662, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t265659, NM(152), SITE(174962), t265660, uint32_t(7)); }); });
(void)({ const Value t265663 = p2_106834; ({ const Value t265664[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16623), TX(16624), Value(0.01)}; invoke(t265663, NM(152), SITE(174963), t265664, uint32_t(7)); }); });
(void)({ const Value t265665 = p2_106834; ({ const Value t265666[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16625), TX(4195), Value(0.008)}; invoke(t265665, NM(152), SITE(174964), t265666, uint32_t(7)); }); });
(void)({ const Value t265667 = p2_106834; ({ const Value t265668[] = {Value(0.49), Value(0.765), Value(0.033), TX(16625)}; invoke(t265667, NM(137), SITE(174965), t265668, uint32_t(4)); }); });
(void)({ const Value t265669 = p2_106834; ({ const Value t265670[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_106831) * (truthy(get(s2_106832, NM(1616), SITE(174966))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_106831) * (truthy(get(s2_106832, NM(1616), SITE(174967))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_5375, Value(0.008)}; invoke(t265669, NM(198), SITE(174968), t265670, uint32_t(3)); }); });
(void)({ const Value t265671 = p2_106834; ({ const Value t265672[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_106832, NM(1616), SITE(174969))) ? TX(7215) : TX(16626)), Value(0.0)}; invoke(t265671, NM(137), SITE(174970), t265672, uint32_t(5)); }); });
(void)({ const Value t265673 = p2_106834; ({ const Value t265674[] = {Value(0.3), Value(0.38), Value(0.22), TX(1712)}; invoke(t265673, NM(137), SITE(174971), t265674, uint32_t(4)); }); });
(void)({ const Value t265675 = p2_106834; ({ const Value t265676[] = {Value(0.3), Value(0.38), Value(0.175), TX(16627)}; invoke(t265675, NM(137), SITE(174972), t265676, uint32_t(4)); }); });
(void)({ const Value t265677 = get(p2_106834, NM(7), SITE(174973)); invoke(t265677, NM(31), SITE(174974), nullptr, uint32_t(0)); });
(void)({ const Value t265678 = get(p2_106834, NM(7), SITE(174975)); invoke(t265678, NM(174), SITE(174976), nullptr, uint32_t(0)); });
(void)({ const Value t265679 = get(p2_106834, NM(7), SITE(174977)); ({ const Value t265680[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU74_5371}; invoke(t265679, NM(190), SITE(174978), t265680, uint32_t(5)); }); });
(void)({ const Value t265681 = get(p2_106834, NM(7), SITE(174979)); invoke(t265681, NM(305), SITE(174980), nullptr, uint32_t(0)); });
if (truthy(get(s2_106832, NM(1616), SITE(174981)))) {
(void)({ const Value t265682 = p2_106834; ({ const Value t265683[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_106831) * 5.0))))), TX(16628), Value(0.0)}; invoke(t265682, NM(152), SITE(174982), t265683, uint32_t(6)); }); });
}
double a2_106835 = (truthy(get(s2_106832, NM(1616), SITE(174983))) ? (num(t_106831) * 5.4) : 0.6);
for (Walk t265684(listed({listed({Value(0.0), TX(3876)}), listed({Value(1.0), TX(4262)}), listed({Value(2.0), TX(4314)}), listed({Value(3.0), TX(4260)})})); t265684.next();) { const Value t265685 = listOf(t265684.now()); Value n3_106836 = element(t265685, 0.0); Value c2_106837 = element(t265685, 1.0);
(void)({ const Value t265686 = p2_106834; ({ const Value t265687[] = {Value((0.3 + (0.1 * std::cos((a2_106835 + (num(n3_106836) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_106835 + (num(n3_106836) * 1.6)))))), Value(0.07), Value(0.045), c2_106837, Value(0.0)}; invoke(t265686, NM(231), SITE(174984), t265687, uint32_t(6)); }); });
}
if (truthy(get(s2_106832, NM(2234), SITE(174985)))) {
(void)({ const Value t265688 = p2_106834; ({ const Value t265689[] = {Value((0.3 + (0.1 * std::cos((a2_106835 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_106835 + 3.0))))), Value(function(w19731, "", 1, {}, 2)), Value(a2_106835)}; invoke(t265688, NM(447), SITE(174986), t265689, uint32_t(4)); }); });
}
(void)({ const Value t265690 = get(p2_106834, NM(7), SITE(174987)); invoke(t265690, NM(38), SITE(174988), nullptr, uint32_t(0)); });
(void)({ const Value t265691 = p2_106834; ({ const Value t265692[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1758), Value(0.016)}; invoke(t265691, NM(190), SITE(174989), t265692, uint32_t(7)); }); });
(void)({ const Value t265693 = p2_106834; ({ const Value t265694[] = {TX(16629), Value(0.3), Value(0.06), Value(0.035), TX(4165)}; invoke(t265693, NM(147), SITE(174990), t265694, uint32_t(5)); }); });
return undefined;
}
// function 166088
Value w19873(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_107196 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_107197 = c[0]; 
(void)({ const Value t266804 = p3_107197; ({ const Value t266805[] = {TX(16768), TX(1761), Value(0.0)}; invoke(t266804, NM(232), SITE(175712), t266805, uint32_t(3)); }); });
(void)({ const Value t266806 = p3_107197; ({ const Value t266807[] = {TX(16769), ({ Value t266808 = listed({TX(4182), TX(240), TX(4193), TX(1681), TX(1789), TX(4183), TX(3895)}); element(t266808, n3_107196->v); }), G.INK14_5424, Value(0.006)}; invoke(t266806, NM(232), SITE(175713), t266807, uint32_t(4)); }); });
(void)({ const Value t266809 = p3_107197; ({ const Value t266810[] = {TX(16770), (equal(n3_107196->v, Value(4.0)) ? TX(16771) : TX(1775)), Value(0.0)}; invoke(t266809, NM(232), SITE(175714), t266810, uint32_t(3)); }); });
(void)({ const Value t266811 = p3_107197; ({ const Value t266812[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4544), Value(0.008)}; invoke(t266811, NM(198), SITE(175715), t266812, uint32_t(3)); }); });
if (equal(n3_107196->v, Value(4.0))) {
(void)({ const Value t266813 = p3_107197; ({ const Value t266814[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(378), Value(0.004)}; invoke(t266813, NM(198), SITE(175716), t266814, uint32_t(3)); }); });
}
return undefined;
}
// hazyAt 166732
Value w19977(const Call& c) { Globals& G = *now_; (void)c;     Value x_107472 = c[0]; Value V4_107473 = c[1]; Value G17_107474 = c[2]; Value i_107475 = c[3]; Value t_107476 = c[4]; Value dx_107477 = c[5]; Value col_107478 = c[6]; Value a2_107479 = c[7]; 
return ({ const Value t267523[] = {x_107472, ({ Obj* t267524 = object(2); copyInto(t267524, V4_107473); t267524->put(NM(108), Value(function(w19978, "X", 1, {V4_107473, dx_107477}, 2))); Value{t267524}; }), G17_107474, i_107475, t_107476, Value(6.0), col_107478, a2_107479}; call(G.hazy_5441, undefined, t267523, uint32_t(8)); });
}
// function 168100
Value w20077(const Call& c) { (void)c;   const Value t0_107748 = c.fn->held_()[0];  Value q2_107749 = c[0]; 
return listed({add(t0_107748, q2_107749), TX(3980), Value((-9.0)), Value(0.3)});
}
// function 169257
Value w20258(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_108229 = c.fn->held_()[0];   
return ({ Value t269636 = get(r_108229, NM(878), SITE(177987)); add(t269636, get(self, NM(4064), SITE(177988))); });
}
// function 169711
Value w20348(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_108501 = c.fn->held_()[0];  Value id_108509 = c[0]; 
Value l_108510 = element(G.BY_5504, id_108509);
if (truthy(l_108510)) {
(void)({ Value t270533 = get(self, NM(2151), SITE(178888)); ({ const Value t270532 = element(l_108510, 3.0); set(t270533, NM(2373), t270532, SITE(178889)); t270532; }); });
}
(void)({ Value t270535; t270535 = ({ const Value t270536 = app_108501; const Value t270537 = get(t270536, NM(2343), SITE(178890)); if (t270537.none()) goto L270534; ({ const Value t270538[] = {get(self, NM(377), SITE(178891)), id_108509}; call(t270537, t270536, t270538, uint32_t(2)); }); }); L270534: t270535; });
return undefined;
}
// S24 169862
Value w20382(const Call& c) { Globals& G = *now_; (void)c;     Value t_108589 = c[0]; Value a2_108590 = c[1]; Value b_108591 = c[2]; 
return ({ const Value t270830[] = {Value(({ double t270831 = (num(t_108589) - num(a2_108590)); (t270831 / (num(b_108591) - num(a2_108590))); }))}; call(G.ease21_5567, undefined, t270830, uint32_t(1)); });
}
// tread2 169948
Value w20390(const Call& c) { (void)c;     Value p_108610 = c[0]; Value q2_108611 = c[1]; Value m3_108612 = c[2]; 
Value r_108613 = get(q2_108611, NM(152), SITE(179236)); double h4_108614 = (1.0 - num(get(m3_108612, NM(696), SITE(179237))));
{ double a2_108615 = 0.2;
for (; (a2_108615 < (M_PI - 0.1)); (void)(a2_108615 = (a2_108615 + 0.11))) {
if ((h4_108614 > 0.08)) {
{
double c2_108616 = std::cos(a2_108615); double s2_108617 = (-std::sin(a2_108615));
(void)({ const Value t270871 = p_108610; ({ const Value t270872[] = {listed({listed({({ Value t270873 = get(q2_108611, NM(7), SITE(179238)); add(t270873, Value((c2_108616 * (num(r_108613) - 0.006)))); }), add(r_108613, Value((s2_108617 * (num(r_108613) - 0.006))))}), listed({({ Value t270874 = get(q2_108611, NM(7), SITE(179239)); add(t270874, Value((c2_108616 * ((num(r_108613) - 0.012) - (0.024 * h4_108614))))); }), add(r_108613, Value((s2_108617 * ((num(r_108613) - 0.012) - (0.024 * h4_108614)))))})}), TX(5280), Value(0.008)}; invoke(t270871, NM(198), SITE(179240), t270872, uint32_t(3)); }); });
}
}
} }
if ((h4_108614 < 0.5)) {
(void)({ const Value t270875 = p_108610; ({ const Value t270876[] = {get(q2_108611, NM(7), SITE(179241)), r_108613, Value((num(r_108613) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(16988), Value(0.009)}; invoke(t270875, NM(190), SITE(179242), t270876, uint32_t(7)); }); });
}
return undefined;
}
// function 170089
Value w20426(const Call& c) { (void)c;     Value p2_108710 = c[0]; 
{ double n3_108711 = 0.0;
for (; (n3_108711 < 3.0); (n3_108711 = (n3_108711 + 1.0))) {
(void)({ const Value t271010 = p2_108710; ({ const Value t271011[] = {Value(0.0), Value((n3_108711 * 0.012)), Value(function(w20427, "", 1, {}, 2)), Value((0.1 * (n3_108711 - 1.0)))}; invoke(t271010, NM(447), SITE(179342), t271011, uint32_t(4)); }); });
} }
(void)({ const Value t271012 = p2_108710; ({ const Value t271013[] = {Value(0.0), Value(0.05), Value(0.016), TX(17008), Value(0.0)}; invoke(t271012, NM(137), SITE(179343), t271013, uint32_t(5)); }); });
return undefined;
}
// on11 170188
Value w20439(const Call& c) { (void)c;     Value t_108728 = c[0]; Value a2_108729 = c[1]; Value b_108730 = c[2]; 
return Value((less(t_108728, a2_108729, 3) && less(t_108728, b_108730, 0)));
}
// box 170828
Value w20530(const Call& c) { (void)c;     Value v_109031 = c[0]; 
return listed({Value(((0.62 - (num(v_109031) / 2.0)) - 0.4)), Value(((0.62 + (num(v_109031) / 2.0)) + 0.4))});
}
// base 171027
Value w20558(const Call& c) { Globals& G = *now_; (void)c;     Value p_109170 = c[0]; Value b_109171 = c[1]; Value d_109172 = c[2]; 
Value R4_109173 = ({ const Value t272057[] = {Value(77.0)}; call(G.rng7_5626, undefined, t272057, uint32_t(1)); }); Value l_109174 = ({ const Value t272058 = G.lot3_5662; ({ const Value t272059[] = {made(SHAPE(2403), {d_109172})}; invoke(t272058, NM(828), SITE(179983), t272059, uint32_t(1)); }); }); Value e_109175 = ({ const Value t272060 = G.lot3_5662; ({ const Value t272061[] = {l_109174}; invoke(t272060, NM(75), SITE(179984), t272061, uint32_t(1)); }); });
(void)({ const Value t272062[] = {p_109170, b_109171}; call(G.sky_5637, undefined, t272062, uint32_t(2)); });
{ Value a2_109178 = Value((num(element(b_109171, 0.0)) - 1.0));
for (; ({ Value t272065 = a2_109178; less(t272065, element(b_109171, 1.0), 0); }); (void)(a2_109178 = ({ Value t272063 = a2_109178; add(t272063, add(Value(3.1), call(R4_109173, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_109179 = (2.6 + (1.7 * num(call(R4_109173, undefined, nullptr, uint32_t(0))))); Value w_109180 = add(Value(2.5), call(R4_109173, undefined, nullptr, uint32_t(0)));
(void)({ const Value t272066 = p_109170; ({ const Value t272067[] = {a2_109178, Value(0.0), w_109180, Value(h4_109179), ({ Value t272068 = listed({TX(17140), TX(17141), TX(17142)}); element(t272068, double(i32((num(call(R4_109173, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t272066, NM(152), SITE(179985), t272067, uint32_t(6)); }); });
{ double y_109181 = 0.9;
for (; (y_109181 < (h4_109179 - 0.5)); (void)(y_109181 = (y_109181 + 0.8))) {
{ double q2_109182 = 0.25;
for (; ({ double t272071 = q2_109182; (t272071 < (num(w_109180) - 0.4)); }); (void)(q2_109182 = (q2_109182 + 0.62))) {
(void)({ const Value t272072 = p_109170; ({ const Value t272073[] = {({ Value t272074 = a2_109178; add(t272074, Value(q2_109182)); }), Value(y_109181), Value(0.3), Value(0.44), TX(17143), Value(0.0)}; invoke(t272072, NM(152), SITE(179986), t272073, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t272075 = p_109170; ({ const Value t272076[] = {element(b_109171, 0.0), Value(0.1), Value(({ Value t272077 = element(b_109171, 1.0); (num(t272077) - num(element(b_109171, 0.0))); })), Value(1.5), TX(17144), Value(0.0)}; invoke(t272075, NM(152), SITE(179987), t272076, uint32_t(6)); }); });
{ Value a2_109183 = element(b_109171, 0.0);
for (; ({ Value t272079 = a2_109183; less(t272079, element(b_109171, 1.0), 0); }); (void)(a2_109183 = add(a2_109183, Value(0.13)))) {
{
(void)({ const Value t272080 = p_109170; ({ const Value t272081[] = {listed({listed({a2_109183, Value(0.1)}), listed({add(a2_109183, Value(1.4)), Value(1.6)})}), TX(17145), Value(0.012)}; invoke(t272080, NM(198), SITE(179988), t272081, uint32_t(3)); }); });
(void)({ const Value t272082 = p_109170; ({ const Value t272083[] = {listed({listed({a2_109183, Value(0.1)}), listed({Value((num(a2_109183) - 1.4)), Value(1.6)})}), TX(17145), Value(0.012)}; invoke(t272082, NM(198), SITE(179989), t272083, uint32_t(3)); }); });
}
} }
{ double a2_109184 = std::ceil(num(element(b_109171, 0.0)));
for (; ({ double t272085 = a2_109184; less(Value(t272085), element(b_109171, 1.0), 0); }); (void)(a2_109184 = (a2_109184 + 2.4))) {
(void)({ const Value t272086 = p_109170; ({ const Value t272087[] = {Value(a2_109184), Value(0.0), Value(0.07), Value(1.72), TX(17146), Value(1.0)}; invoke(t272086, NM(152), SITE(179990), t272087, uint32_t(6)); }); });
} }
double H6_109176 = (num(get(element(l_109174, 3.0), NM(250), SITE(179991))) - 3.2);
(void)({ const Value t272088 = p_109170; ({ const Value t272089[] = {Value(H6_109176), Value(0.22), Value(3.4), Value(2.35), TX(17147)}; invoke(t272088, NM(152), SITE(179992), t272089, uint32_t(5)); }); });
{ double y_109185 = 0.45;
for (; (y_109185 < 2.5); (void)(y_109185 = (y_109185 + 0.2))) {
(void)({ const Value t272091 = p_109170; ({ const Value t272092[] = {listed({listed({Value(H6_109176), Value(y_109185)}), listed({Value((H6_109176 + 3.4)), Value(y_109185)})}), TX(17148), Value(0.012)}; invoke(t272091, NM(198), SITE(179993), t272092, uint32_t(3)); }); });
} }
(void)({ const Value t272093 = p_109170; ({ const Value t272094[] = {Value((H6_109176 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17149)}; invoke(t272093, NM(152), SITE(179994), t272094, uint32_t(5)); }); });
(void)({ const Value t272095 = p_109170; ({ const Value t272096[] = {Value((H6_109176 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4215)}; invoke(t272095, NM(152), SITE(179995), t272096, uint32_t(5)); }); });
(void)({ const Value t272097 = p_109170; ({ const Value t272098[] = {Value((H6_109176 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17138)}; invoke(t272097, NM(152), SITE(179996), t272098, uint32_t(5)); }); });
for (Walk t272099(listed({Value((H6_109176 + 0.2)), Value((H6_109176 + 2.9))})); t272099.next();) { Value a2_109186 = t272099.now();
(void)({ const Value t272100 = p_109170; ({ const Value t272101[] = {a2_109186, Value(0.0), Value(0.3), Value(0.24), TX(1638)}; invoke(t272100, NM(152), SITE(179997), t272101, uint32_t(5)); }); });
}
(void)({ const Value t272102 = p_109170; ({ const Value t272103[] = {TX(3892), Value((H6_109176 + 2.75)), Value(2.26), Value(0.16), TX(5474)}; invoke(t272102, NM(147), SITE(179998), t272103, uint32_t(5)); }); });
(void)({ const Value t272104[] = {p_109170, b_109171, Value(0.16), TX(17150), TX(17151), R4_109173, Value(14.0)}; call(G.wet6_5638, undefined, t272104, uint32_t(7)); });
for (Walk t272105(l_109174); t272105.next();) { Value a2_109187 = t272105.now();
{
(void)({ const Value t272106 = p_109170; ({ const Value t272107[] = {listed({listed({Value((({ Value t272108 = get(a2_109187, NM(250), SITE(179999)); (num(t272108) - (num(lengthOf(get(a2_109187, NM(1411), SITE(180000)), SITE(180001))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t272109 = get(a2_109187, NM(250), SITE(180002)); (num(t272109) - (num(lengthOf(get(a2_109187, NM(1411), SITE(180003)), SITE(180004))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17152), Value(0.05)}; invoke(t272106, NM(198), SITE(180005), t272107, uint32_t(3)); }); });
}
}
(void)({ const Value t272110 = p_109170; ({ const Value t272111[] = {element(b_109171, 0.0), Value((-1.05)), Value(({ Value t272112 = element(b_109171, 1.0); (num(t272112) - num(element(b_109171, 0.0))); })), Value(0.14), TX(17153), Value(1.0)}; invoke(t272110, NM(152), SITE(180006), t272111, uint32_t(6)); }); });
(void)({ const Value t272113 = p_109170; ({ const Value t272114[] = {element(b_109171, 0.0), Value(G.DEEP6_5629), Value(({ Value t272115 = element(b_109171, 1.0); (num(t272115) - num(element(b_109171, 0.0))); })), Value(((-1.05) - G.DEEP6_5629)), ({ const Value t272116 = p_109170; ({ const Value t272117[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_5629), listed({Value(0.0), TX(17154)}), listed({Value(1.0), TX(5699)})}; invoke(t272116, NM(251), SITE(180007), t272117, uint32_t(6)); }); }), Value(0.0)}; invoke(t272113, NM(152), SITE(180008), t272114, uint32_t(6)); }); });
(void)({ const Value t272118[] = {p_109170, listed({listed({add(get(element(l_109174, 0.0), NM(250), SITE(180009)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_109174, 2.0), NM(250), SITE(180010))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_109174, 4.0), NM(250), SITE(180011)), Value((-0.4)), Value(0.8)}), listed({get(element(l_109174, 1.0), NM(250), SITE(180012)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_109174, 3.0), NM(250), SITE(180013)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_5639, undefined, t272118, uint32_t(2)); });
(void)({ const Value t272119 = l_109174; ({ const Value t272120[] = {Value(function(w20559, "", 2, {p_109170}, 2))}; invoke(t272119, NM(21), SITE(180014), t272120, uint32_t(1)); }); });
(void)({ const Value t272123 = ({ const Value t272121 = G.lot3_5662; ({ const Value t272122[] = {l_109174}; invoke(t272121, NM(903), SITE(180015), t272122, uint32_t(1)); }); }); ({ const Value t272124[] = {Value(function(w20560, "", 1, {p_109170}, 2))}; invoke(t272123, NM(21), SITE(180016), t272124, uint32_t(1)); }); });
Value X_109177 = ({ const Value t272125 = G.lot3_5662; ({ const Value t272126[] = {l_109174}; invoke(t272125, NM(396), SITE(180017), t272126, uint32_t(1)); }); });
for (Walk t272127(listed({Value((-1.15)), Value(1.15)})); t272127.next();) { Value a2_109192 = t272127.now();
(void)({ const Value t272128 = p_109170; ({ const Value t272129[] = {listed({listed({add(X_109177, a2_109192), Value(0.1)}), listed({add(X_109177, a2_109192), Value(2.75)})}), TX(1687), Value(0.11)}; invoke(t272128, NM(270), SITE(180018), t272129, uint32_t(3)); }); });
}
(void)({ const Value t272130 = p_109170; ({ const Value t272131[] = {Value((num(X_109177) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17155), G.INK17_5621, Value(0.06), Value(0.03)}; invoke(t272130, NM(152), SITE(180019), t272131, uint32_t(8)); }); });
(void)({ const Value t272132 = p_109170; ({ const Value t272133[] = {Value((num(X_109177) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17156), Value(0.0), Value(0.04)}; invoke(t272132, NM(152), SITE(180020), t272133, uint32_t(7)); }); });
return undefined;
}
// function 171126
Value w20576(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_109208 = c.fn->held_()[0]; const Value p_109207 = c.fn->held_()[1];  Value q2_109238 = c[0]; Value n3_109239 = c[1]; 
Value o_109240 = ({ const Value t272253 = G.lot3_5662; ({ const Value t272254[] = {c2_109208, n3_109239}; invoke(t272253, NM(126), SITE(180095), t272254, uint32_t(2)); }); }); double g_109241 = (0.16 + (0.84 * num(o_109240)));
if (less(get(get(q2_109238, NM(1411), SITE(180096)), NM(40), SITE(180097)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t272255 = p_109207; ({ const Value t272256[] = {Value((num(({ Value t272261 = get(q2_109238, NM(7), SITE(180098)); add(t272261, ({ const Value t272260 = ({ Value t272258; t272258 = ({ const Value t272259 = get(get(q2_109238, NM(1411), SITE(180099)), NM(567), SITE(180100)); if (t272259.none()) goto L272257; get(t272259, NM(7), SITE(180101)); }); L272257: t272258; }); !t272260.none() ? t272260 : Value(1.0); })); })) - 0.1)), get(get(q2_109238, NM(1411), SITE(180102)), NM(40), SITE(180103)), Value(function(w20577, "", 1, {Value(g_109241), q2_109238}, 2))}; invoke(t272255, NM(447), SITE(180104), t272256, uint32_t(3)); }); });
return undefined;
}
// function 172007
Value w20661(const Call& c) { (void)c;     Value p2_109643 = c[0]; 
return ({ const Value t273550 = p2_109643; ({ const Value t273551[] = {Value(0.0), Value(0.0), Value(1.02), TX(17291), Value(0.0)}; invoke(t273550, NM(137), SITE(181286), t273551, uint32_t(5)); }); });
}
// heap5 172178
Value w20689(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L3_109762 = c.fn->held_()[0];  Value s2_109781 = c[0]; Value m3_109782 = c[1]; 
const Value t273865 = listOf(({ const Value t273863 = self; ({ const Value t273864[] = {s2_109781}; invoke(t273863, NM(1692), SITE(181481), t273864, uint32_t(1)); }); })); Value X_109783 = element(t273865, 0.0); Value Y_109784 = element(t273865, 1.0);
(void)({ Value t273867 = get(self, NM(7), SITE(181482)); Value t273868 = add(X_109783, Value(2.0)); Value t273869 = add(Y_109784, Value(3.0)); double t273870 = (0.1 * num(get(L3_109762, NM(158), SITE(181483)))); double t273871 = ({ double t273866 = (0.05 * num(get(L3_109762, NM(158), SITE(181484)))); (t273866 * G.F5_5682); }); Value t273872 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1813(t273867, t273868, t273869, Value(t273870), Value(t273871), t273872, Value((0.5 * Jmin(1.0, (num(m3_109782) / 4.0))))); });
{ Box* i_109785 = box(Value(0.0));
for (bool t273873 = false;; t273873 = true) { if (t273873) { i_109785 = box(i_109785->v); (i_109785->v = Value((num(i_109785->v) + 1.0)));
 } if (!less(i_109785->v, m3_109782, 0)) break;
{
const Value t273875 = listOf(f20688(num(({ double t273874 = (num(s2_109781) * 10.0); add(Value(t273874), i_109785->v); })))); Value r_109786 = element(t273875, 0.0); Value u_109787 = element(t273875, 1.0); Value v_109788 = element(t273875, 2.0);
if (truthy(({ const bool t273877 = ({ Value t273876 = i_109785->v; less(t273876, Value((num(m3_109782) - 1.0)), 0); }); !t273877 ? Value(t273877) : Value(Jmod(num(i_109785->v), 2.0)); }))) {
continue;
}
(void)({ const Value t273878 = self; ({ const Value t273879[] = {listed({X_109783, Y_109784}), Value((num(i_109785->v) * 0.0011)), Value(function(w20690, "", 1, {u_109787, v_109788, Value(reinterpret_cast<uint64_t>(i_109785), 0), m3_109782, r_109786, self}, 2))}; invoke(t273878, NM(1220), SITE(181485), t273879, uint32_t(3)); }); });
}
} }
return undefined;
}
// photo 172596
Value w20755(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109986 = c[0]; 
Value q2_109987 = get(get(self, NM(232), SITE(181826)), NM(957), SITE(181827));
(void)({ const Value t274337 = p_109986; ({ const Value t274338[] = {Value(0.112), Value(0.0), Value(function(w20756, "", 1, {q2_109987}, 2))}; invoke(t274337, NM(447), SITE(181828), t274338, uint32_t(3)); }); });
return undefined;
}
// function 172656
Value w20765(const Call& c) { (void)c;   const Value w_110015 = c.fn->held_()[0]; const Value h4_110016 = c.fn->held_()[1];  Value __110020 = c[0]; Value j_110021 = c[1]; 
return listed({Value(({ double t274455 = (num(w_110015) / 2.0); (t274455 - ((num(add(j_110021, Value(1.0))) * num(w_110015)) / 13.0)); })), Value(({ double t274456 = (-num(h4_110016)); (t274456 + (truthy(Jmod(num(j_110021), 2.0)) ? 0.004 : 0.0)); }))});
}
// constructor 172826
Value w20786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_110089 = c[0]; 
(void)({ const Value t274627[] = {app_110089, TX(17436), listed({TX(4561), TX(736), TX(4449), TX(4444), TX(1040), TX(4670), TX(836), TX(4420)})}; superCall(self, c.fn, t274627, uint32_t(3), fresh); });
(void)({ const Value t274628 = get(self, NM(107), SITE(182039)); ({ const Value t274629[] = {TX(17239), TX(17437)}; invoke(t274628, NM(2412), SITE(182040), t274629, uint32_t(2)); }); });
return self;
}
// throw 173493
Value w20874(const Call& c) { (void)c;     Value q2_110526 = c[0]; 
return made(SHAPE(2791), {Value(9.4), Value(8.0), listed({TX(3360), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4444), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(736), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6910), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4634), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w20875, "live", 2, {q2_110526}, 2))});
}
// function 174021
Value w20965(const Call& c) { Globals& G = *now_; (void)c;   const Value u_110754 = c.fn->held_()[0];  Value p2_110757 = c[0]; 
(void)({ const Value t276240 = p2_110757; ({ const Value t276241[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t276240, NM(330), SITE(182799), t276241, uint32_t(3)); }); });
(void)({ const Value t276242[] = {p2_110757, Value(3.0)}; call(G.lying_1693, undefined, t276242, uint32_t(2)); });
(void)({ const Value t276243 = p2_110757; ({ const Value t276244[] = {Value(0.72), Value(0.0), Value(function(w20966, "", 1, {}, 2))}; invoke(t276243, NM(447), SITE(182800), t276244, uint32_t(3)); }); });
if (less(u_110754, Value(1.0), 0)) {
(void)({ const Value t276245 = p2_110757; ({ const Value t276246[] = {Value(1.0), Value(function(w20967, "", 0, {}, 2))}; invoke(t276245, NM(1012), SITE(182801), t276246, uint32_t(2)); }); });
}
Value a2_110758 = ({ const Value t276247[] = {Value((-0.4)), Value(0.6), u_110754}; call(G.mix38_5752, undefined, t276247, uint32_t(3)); });
(void)({ const Value t276248 = p2_110757; ({ const Value t276249[] = {glue({TX(1694), a2_110758, TX(4475), add(a2_110758, Value(0.03)), TX(220), ({ const Value t276250[] = {Value(0.64), Value(0.6), u_110754}; call(G.mix38_5752, undefined, t276250, uint32_t(3)); }), TX(220), add(a2_110758, ({ const Value t276251[] = {Value(0.35), Value(0.22), u_110754}; call(G.mix38_5752, undefined, t276251, uint32_t(3)); })), TX(17621), ({ const Value t276252[] = {Value(0.75), Value(1.0), u_110754}; call(G.mix38_5752, undefined, t276252, uint32_t(3)); }), TX(17622), ({ const Value t276253[] = {Value(1.1), Value(1.2), u_110754}; call(G.mix38_5752, undefined, t276253, uint32_t(3)); }), TX(220), ({ const Value t276254[] = {Value(0.68), Value(0.74), u_110754}; call(G.mix38_5752, undefined, t276254, uint32_t(3)); }), TX(220), ({ const Value t276255[] = {Value(1.12), Value(1.52), u_110754}; call(G.mix38_5752, undefined, t276255, uint32_t(3)); }), TX(220), ({ const Value t276256[] = {Value(0.4), Value(0.86), u_110754}; call(G.mix38_5752, undefined, t276256, uint32_t(3)); }), TX(1941), ({ const Value t276257[] = {Value(1.14), Value(1.5), u_110754}; call(G.mix38_5752, undefined, t276257, uint32_t(3)); }), TX(220), ({ const Value t276258[] = {Value(0.2), Value(0.7), u_110754}; call(G.mix38_5752, undefined, t276258, uint32_t(3)); }), TX(17623), ({ const Value t276259[] = {Value(0.1), Value(0.4), u_110754}; call(G.mix38_5752, undefined, t276259, uint32_t(3)); }), TX(17624), ({ const Value t276260[] = {Value(0.7), Value(0.9), u_110754}; call(G.mix38_5752, undefined, t276260, uint32_t(3)); }), TX(4475), ({ const Value t276261[] = {Value(0.4), Value(0.8), u_110754}; call(G.mix38_5752, undefined, t276261, uint32_t(3)); }), TX(1767), ({ const Value t276262[] = {Value(0.2), Value(0.72), u_110754}; call(G.mix38_5752, undefined, t276262, uint32_t(3)); }), TX(4475), ({ const Value t276263[] = {Value((-0.1)), Value(0.66), u_110754}; call(G.mix38_5752, undefined, t276263, uint32_t(3)); }), TX(17625), a2_110758, TX(17626)}), TX(17627), G.INK21_5750, Value(0.02)}; invoke(t276248, NM(232), SITE(182802), t276249, uint32_t(4)); }); });
for (Walk t276264(listed({Value(0.8), Value(0.95), Value(1.05)})); t276264.next();) { Value b_110760 = t276264.now();
(void)({ const Value t276265 = p2_110757; ({ const Value t276266[] = {listed({listed({b_110760, Value(0.08)}), listed({Value((num(b_110760) - 0.03)), Value(0.5)})}), TX(17628), Value(0.015)}; invoke(t276265, NM(198), SITE(182803), t276266, uint32_t(3)); }); });
}
return undefined;
}
// back 174194
Value w20997(const Call& c) { Globals& G = *now_; (void)c;     Value p_110831 = c[0]; Value w_110832 = c[1]; Value h4_110833 = c[2]; 
(void)({ const Value t276490 = p_110831; ({ const Value t276491[] = {Value((-0.1)), Value(0.0), add(w_110832, Value(0.2)), add(h4_110833, Value(0.1)), TX(17251), Value(0.0)}; invoke(t276490, NM(152), SITE(182875), t276491, uint32_t(6)); }); });
{ double a2_110834 = 0.0;
for (; less(Value(a2_110834), w_110832, 0); (void)(a2_110834 = (a2_110834 + 0.3))) {
(void)({ const Value t276493 = p_110831; ({ const Value t276494[] = {Value(a2_110834), Value(0.0), Value(0.14), h4_110833, TX(17363), Value(0.0)}; invoke(t276493, NM(152), SITE(182876), t276494, uint32_t(6)); }); });
} }
(void)({ const Value t276495 = p_110831; ({ const Value t276496[] = {Value((-0.1)), Value(0.0), add(w_110832, Value(0.2)), Value(0.7), TX(17663), Value(0.0)}; invoke(t276495, NM(152), SITE(182877), t276496, uint32_t(6)); }); });
(void)({ const Value t276497 = p_110831; ({ const Value t276498[] = {Value((-0.1)), Value(0.7), add(w_110832, Value(0.2)), Value(0.03), TX(17664), Value(0.0)}; invoke(t276497, NM(152), SITE(182878), t276498, uint32_t(6)); }); });
(void)({ const Value t276499 = p_110831; ({ const Value t276500[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17259)}; invoke(t276499, NM(152), SITE(182879), t276500, uint32_t(5)); }); });
(void)({ const Value t276501 = p_110831; ({ const Value t276502[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t276503 = p_110831; ({ const Value t276504[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(17665)}), listed({Value(1.0), TX(17666)})}; invoke(t276503, NM(251), SITE(182880), t276504, uint32_t(6)); }); }), G.INK21_5750}; invoke(t276501, NM(152), SITE(182881), t276502, uint32_t(6)); }); });
for (Walk t276505(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t276505.next();) { const Value t276506 = listOf(t276505.now()); Value a2_110835 = element(t276506, 0.0); Value z_110836 = element(t276506, 1.0);
{
(void)({ const Value t276507 = p_110831; ({ const Value t276508[] = {a2_110835, Value(1.07), Value(0.4), Value((num(z_110836) * 0.6)), TX(17667), Value(0.0)}; invoke(t276507, NM(152), SITE(182882), t276508, uint32_t(6)); }); });
(void)({ const Value t276509 = p_110831; ({ const Value t276510[] = {listed({listed({Value((num(a2_110835) - 0.04)), Value((1.07 + (num(z_110836) * 0.6)))}), listed({add(a2_110835, Value(0.2)), add(Value(1.07), z_110836)}), listed({add(a2_110835, Value(0.44)), Value((1.07 + (num(z_110836) * 0.6)))})}), TX(17668), Value(0.0)}; invoke(t276509, NM(236), SITE(182883), t276510, uint32_t(3)); }); });
(void)({ const Value t276511 = p_110831; ({ const Value t276512[] = {add(a2_110835, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4152), Value(0.0)}; invoke(t276511, NM(152), SITE(182884), t276512, uint32_t(6)); }); });
}
}
(void)({ const Value t276513 = p_110831; ({ const Value t276514[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17259), G.INK21_5750}; invoke(t276513, NM(152), SITE(182885), t276514, uint32_t(6)); }); });
(void)({ const Value t276515 = p_110831; ({ const Value t276516[] = {TX(17669), TX(4116), G.INK21_5750, Value(0.008)}; invoke(t276515, NM(232), SITE(182886), t276516, uint32_t(4)); }); });
(void)({ const Value t276517 = p_110831; ({ const Value t276518[] = {TX(17670), TX(4116), G.INK21_5750, Value(0.008)}; invoke(t276517, NM(232), SITE(182887), t276518, uint32_t(4)); }); });
(void)({ const Value t276519 = p_110831; ({ const Value t276520[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17494)}; invoke(t276519, NM(152), SITE(182888), t276520, uint32_t(5)); }); });
for (Walk t276521(listed({listed({Value(4.4), TX(4116)}), listed({Value(4.62), TX(3899)}), listed({Value(4.84), TX(3874)}), listed({Value(5.06), TX(4323)})})); t276521.next();) { const Value t276522 = listOf(t276521.now()); Value a2_110837 = element(t276522, 0.0); Value c2_110838 = element(t276522, 1.0);
(void)({ const Value t276523 = p_110831; ({ const Value t276524[] = {a2_110837, Value(1.45), Value(function(w20998, "", 1, {c2_110838}, 2))}; invoke(t276523, NM(447), SITE(182889), t276524, uint32_t(3)); }); });
}
(void)({ const Value t276525 = p_110831; ({ const Value t276526[] = {Value(0.35), Value(1.05), Value(function(w20999, "", 1, {}, 2))}; invoke(t276525, NM(447), SITE(182890), t276526, uint32_t(3)); }); });
return undefined;
}
// pick5 174456
Value w21038(const Call& c) { (void)c;     Value d_110936 = c[0]; 
return (equal(get(d_110936, NM(158), SITE(183012)), TX(2808)) ? add(TX(2808), ({ const Value t276840 = get(d_110936, NM(105), SITE(183010)); truthy(t276840) ? t276840 : TX(227); })) : get(d_110936, NM(158), SITE(183011)));
}
// put 174464
Value w21041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110939 = c[0]; 
(void)({ const Value t276845 = get(self, NM(107), SITE(183016)); ({ const Value t276846[] = {TX(4863), get(d_110939, NM(37), SITE(183017))}; invoke(t276845, NM(2412), SITE(183018), t276846, uint32_t(2)); }); });
if (({ Value t276850 = ({ Value t276848; t276848 = ({ const Value t276849 = get(self, NM(232), SITE(183019)); if (t276849.none()) goto L276847; get(t276849, NM(208), SITE(183020)); }); L276847: t276848; }); equal(t276850, get(d_110939, NM(208), SITE(183021))); })) {
return undefined;
}
Value E2_110940 = ({ const Value t276855 = ({ const Value t276851 = G.SHOW2_5786; const Value t276852 = element(t276851, ({ const Value t276853[] = {d_110939}; call(G.pick5_5787, undefined, t276853, uint32_t(1)); })); ({ const Value t276854[] = {d_110939}; call(t276852, t276851, t276854, uint32_t(1)); }); }); set(self, NM(442), t276855, SITE(183022)); t276855; }); Value P15_110941 = made(SHAPE(2824), {add(get(E2_110940, NM(75), SITE(183023)), Value(0.5)), ({ const Value t276857 = ({ const Value t276856 = get(E2_110940, NM(2179), SITE(183024)); truthy(t276856) ? t276856 : Value(array()); }); ({ const Value t276858[] = {Value(function(w21042, "", 1, {}, 2))}; invoke(t276857, NM(16), SITE(183025), t276858, uint32_t(1)); }); }), ({ const Value t276859 = get(E2_110940, NM(579), SITE(183026)); truthy(t276859) ? t276859 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t276860 = get(E2_110940, NM(936), SITE(183027)); truthy(t276860) ? t276860 : TX(2925); })})})});
(void)({ const Value t276865 = ({ Arr* t276861 = array(1); spread(t276861, ({ const Value t276862[] = {({ const Value t276863 = get(P15_110941, NM(2179), SITE(183028)); ({ const Value t276864[] = {Value(function(w21043, "", 1, {}, 2))}; invoke(t276863, NM(16), SITE(183029), t276864, uint32_t(1)); }); })}; construct(global(NM(472), SITE(183030)), t276862, uint32_t(1)); })); Value{t276861}; }); set(self, NM(1960), t276865, SITE(183031)); t276865; });
(void)({ const Value t276866 = self; ({ const Value t276867[] = {d_110939, P15_110941, Value(true)}; invoke(t276866, NM(1215), SITE(183032), t276867, uint32_t(3)); }); });
return undefined;
}
// moth 174798
Value w21062(const Call& c) { Globals& G = *now_; (void)c;     Value p_111018 = c[0]; Value t_111019 = c[1]; Value a2_111020 = c[2]; Value b_111021 = c[3]; Value t276982 = c[4]; if (t276982.undef()) t276982 = Value(0.16); Value r_111022 = t276982; Value t276983 = c[5]; if (t276983.undef()) t276983 = Value(1.0); Value k_111023 = t276983; 
double q2_111024 = (num(t_111019) * 2.1); Value x_111025 = add(a2_111020, Value((num(r_111022) * num(({ Value t276986 = ({ const Value t276984[] = {Value(q2_111024)}; call(G.sin10_5790, undefined, t276984, uint32_t(1)); }); add(t276986, Value((0.35 * num(({ const Value t276985[] = {Value(((q2_111024 * 2.7) + 1.0))}; call(G.sin10_5790, undefined, t276985, uint32_t(1)); }))))); }))))); Value y_111026 = add(b_111021, Value(({ double t276990 = (num(r_111022) * 0.7); (t276990 * num(({ Value t276989 = ({ const Value t276987[] = {Value((q2_111024 * 1.3))}; call(G.cos9_5791, undefined, t276987, uint32_t(1)); }); add(t276989, Value((0.3 * num(({ const Value t276988[] = {Value((q2_111024 * 3.1))}; call(G.sin10_5790, undefined, t276988, uint32_t(1)); }))))); }))); }))); double f3_111027 = (0.35 + (0.65 * num(({ const Value t276991[] = {({ const Value t276992[] = {Value((num(t_111019) * 31.0))}; call(G.sin10_5790, undefined, t276992, uint32_t(1)); })}; call(G.abs12_5792, undefined, t276991, uint32_t(1)); }))));
(void)({ const Value t276993 = p_111018; ({ const Value t276994[] = {x_111025, y_111026, Value(function(w21063, "", 1, {Value(f3_111027)}, 2)), Value((0.4 * num(({ const Value t276995[] = {Value((q2_111024 * 1.7))}; call(G.sin10_5790, undefined, t276995, uint32_t(1)); })))), k_111023}; invoke(t276993, NM(447), SITE(183175), t276994, uint32_t(5)); }); });
return undefined;
}
// trees2 174839
Value w21068(const Call& c) { Globals& G = *now_; (void)c;     Value p_111053 = c[0]; Value w_111054 = c[1]; Value y_111055 = c[2]; Value t277035 = c[3]; if (t277035.undef()) t277035 = TX(17753); Value c2_111056 = t277035; Value t277036 = c[4]; if (t277036.undef()) t277036 = Value(16.0); Value n3_111057 = t277036; 
{ double i_111058 = 0.0;
for (; less(Value(i_111058), n3_111057, 0); (i_111058 = (i_111058 + 1.0))) {
{
double r_111059 = (0.22 + (0.2 * num(({ const Value t277038[] = {Value(5.0), Value(i_111058)}; call(G.hash_228, undefined, t277038, uint32_t(2)); }))));
(void)({ const Value t277039 = p_111053; ({ const Value t277040[] = {Value(((({ double t277042 = (i_111058 + 0.5); (t277042 + (0.4 * (num(({ const Value t277041[] = {Value(6.0), Value(i_111058)}; call(G.hash_228, undefined, t277041, uint32_t(2)); })) - 0.5))); }) / num(n3_111057)) * num(w_111054))), add(y_111055, Value((r_111059 * 0.7))), Value(r_111059), c2_111056, Value(0.0)}; invoke(t277039, NM(137), SITE(183190), t277040, uint32_t(5)); }); });
}
} }
(void)({ const Value t277043 = p_111053; ({ const Value t277044[] = {Value((-0.1)), Value((num(y_111055) - 0.2)), add(w_111054, Value(0.2)), Value(0.32), c2_111056, Value(0.0)}; invoke(t277043, NM(152), SITE(183191), t277044, uint32_t(6)); }); });
return undefined;
}
// function 175007
Value w21098(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111213 = c[0]; 
return ({ const Value t277361[] = {p2_111213, TX(2), Value(object())}; call(G.box4_1730, undefined, t277361, uint32_t(3)); });
}
// function 175363
Value w21163(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111368 = c[0]; 
(void)({ const Value t277842 = p2_111368; ({ const Value t277843[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t277842, NM(330), SITE(183571), t277843, uint32_t(4)); }); });
(void)({ const Value t277844[] = {p2_111368, Value(0.0), Value(2.3), Value(1.0), TX(17884), Value(0.23)}; call(G.planks3_5781, undefined, t277844, uint32_t(6)); });
(void)({ const Value t277845 = p2_111368; ({ const Value t277846[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(16700)}; invoke(t277845, NM(152), SITE(183572), t277846, uint32_t(5)); }); });
for (Walk t277847(listed({Value(1.45), Value(1.78)})); t277847.next();) { Value y_111369 = t277847.now();
{
(void)({ const Value t277848 = p2_111368; ({ const Value t277849[] = {Value(0.1), y_111369, Value(2.1), Value(0.03), TX(3775)}; invoke(t277848, NM(152), SITE(183573), t277849, uint32_t(5)); }); });
{ double i_111370 = 0.0;
for (; (i_111370 < 15.0); (i_111370 = (i_111370 + 1.0))) {
{
(void)({ const Value t277851 = p2_111368; ({ const Value t277852[] = {Value((0.15 + (i_111370 * 0.135))), add(y_111369, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_111370, 4.0) == 3.0) ? TX(1712) : TX(17885)), G.INK22_5805, Value(0.008)}; invoke(t277851, NM(152), SITE(183574), t277852, uint32_t(7)); }); });
(void)({ const Value t277853 = p2_111368; ({ const Value t277854[] = {Value((0.15 + (i_111370 * 0.135))), add(y_111369, Value(0.06)), Value(0.095), Value(0.05), TX(17886), Value(0.0)}; invoke(t277853, NM(152), SITE(183575), t277854, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t277855 = p2_111368; ({ const Value t277856[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17887)}; invoke(t277855, NM(152), SITE(183576), t277856, uint32_t(5)); }); });
for (Walk t277857(listed({Value(0.0), Value(2.23)})); t277857.next();) { Value a2_111371 = t277857.now();
(void)({ const Value t277858 = p2_111368; ({ const Value t277859[] = {a2_111371, Value(1.0), Value(0.07), Value(1.1), TX(17888)}; invoke(t277858, NM(152), SITE(183577), t277859, uint32_t(5)); }); });
}
(void)({ const Value t277860 = p2_111368; ({ const Value t277861[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17057)}; invoke(t277860, NM(236), SITE(183578), t277861, uint32_t(2)); }); });
{ double i_111372 = 0.0;
for (; (i_111372 < 9.0); (void)(i_111372 = (i_111372 + 2.0))) {
(void)({ const Value t277863 = p2_111368; ({ const Value t277864[] = {listed({listed({Value(((-0.2) + (i_111372 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_111372 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_111372 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_111372 * 0.29))), Value(2.36)})}), TX(17889), Value(0.0)}; invoke(t277863, NM(236), SITE(183579), t277864, uint32_t(3)); }); });
} }
(void)({ const Value t277865 = p2_111368; ({ const Value t277866[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(17889)}; invoke(t277865, NM(152), SITE(183580), t277866, uint32_t(5)); }); });
(void)({ const Value t277867 = p2_111368; ({ const Value t277868[] = {TX(17890), Value(1.15), Value(2.47), Value(0.24), TX(3866)}; invoke(t277867, NM(147), SITE(183581), t277868, uint32_t(5)); }); });
(void)({ const Value t277869 = p2_111368; ({ const Value t277870[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(17768)}; invoke(t277869, NM(152), SITE(183582), t277870, uint32_t(5)); }); });
(void)({ const Value t277871 = p2_111368; ({ const Value t277872[] = {TX(17891), Value(0.64), Value(0.66), Value(0.115), TX(17886)}; invoke(t277871, NM(147), SITE(183583), t277872, uint32_t(5)); }); });
(void)({ const Value t277873 = p2_111368; ({ const Value t277874[] = {TX(17892), Value(0.64), Value(0.51), Value(0.09), TX(17377)}; invoke(t277873, NM(147), SITE(183584), t277874, uint32_t(5)); }); });
(void)({ const Value t277875 = p2_111368; ({ const Value t277876[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(17768)}; invoke(t277875, NM(152), SITE(183585), t277876, uint32_t(5)); }); });
(void)({ const Value t277877 = p2_111368; ({ const Value t277878[] = {TX(2503), Value(1.76), Value(0.66), Value(0.115), TX(3866)}; invoke(t277877, NM(147), SITE(183586), t277878, uint32_t(5)); }); });
(void)({ const Value t277879 = p2_111368; ({ const Value t277880[] = {TX(17893), Value(1.76), Value(0.51), Value(0.09), TX(17377)}; invoke(t277879, NM(147), SITE(183587), t277880, uint32_t(5)); }); });
return undefined;
}
// back 175417
Value w21172(const Call& c) { Globals& G = *now_; (void)c;     Value p_111386 = c[0]; Value w_111387 = c[1]; Value h4_111388 = c[2]; 
(void)({ const Value t277928[] = {p_111386, w_111387, h4_111388, made(SHAPE(2845), {Value(1.0), Value(5.9), Value(0.3), listed({TX(17898), TX(17899)})})}; call(G.strip3_5842, undefined, t277928, uint32_t(4)); });
(void)({ const Value t277929[] = {p_111386, w_111387, Value((-0.36)), TX(17826), TX(17827), Value(30.0)}; call(G.grass2_5813, undefined, t277929, uint32_t(6)); });
return undefined;
}
// wetpits 175632
Value w21209(const Call& c) { (void)c;      
return made(SHAPE(1078), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(7040), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1810), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w21210, "back", 3, {}, 2)), Value(function(w21211, "live", 3, {}, 2)), Value(function(w21212, "over", 1, {}, 2))});
}
// function 176346
Value w21335(const Call& c) { Globals& G = *now_; (void)c;     Value p_111832 = c[0]; Value w_111833 = c[1]; Value h4_111834 = c[2]; Value q3_111835 = c[3]; 
(void)({ const Value t279195[] = {p_111832, Value((-0.1)), add(w_111833, Value(0.2)), add(h4_111834, Value(0.2)), TX(18122), TX(532), Value(0.13), Value(0.28)}; call(G.block6_5772, undefined, t279195, uint32_t(8)); });
if (equal(get(q3_111835, NM(946), SITE(184165)), TX(14479))) {
{
(void)({ const Value t279196 = p_111832; ({ const Value t279197[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_111834) * 0.24))}), listed({Value(1.12), Value((num(h4_111834) * 0.4))}), listed({Value(1.3), Value((num(h4_111834) * 0.62))}), listed({Value(1.46), Value((num(h4_111834) * 0.66))}), listed({Value(2.0), Value((num(h4_111834) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t279198 = p_111832; ({ const Value t279199[] = {Value(1.0), Value((num(h4_111834) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(18123)}), listed({Value(1.0), TX(18124)})}; invoke(t279198, NM(251), SITE(184166), t279199, uint32_t(6)); }); }), G.INK22_5805, Value(0.012)}; invoke(t279196, NM(236), SITE(184167), t279197, uint32_t(4)); }); });
for (Walk t279200(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t279200.next();) { const Value t279201 = listOf(t279200.now()); Value x_111836 = element(t279201, 0.0); Value y_111837 = element(t279201, 1.0); Value u_111838 = element(t279201, 2.0); Value v_111839 = element(t279201, 3.0);
{
(void)({ const Value t279202 = p_111832; ({ const Value t279203[] = {listed({listed({x_111836, Value((num(h4_111834) * num(y_111837)))}), listed({add(x_111836, Value(0.035)), Value((num(h4_111834) * num(y_111837)))}), listed({add(u_111838, Value(0.1)), Value((num(h4_111834) * num(v_111839)))}), listed({u_111838, Value((num(h4_111834) * num(v_111839)))})}), TX(18125), Value(0.0)}; invoke(t279202, NM(236), SITE(184168), t279203, uint32_t(3)); }); });
(void)({ const Value t279204 = p_111832; ({ const Value t279205[] = {listed({x_111836, Value((num(h4_111834) * num(y_111837))), u_111838, Value((num(h4_111834) * num(v_111839)))}), TX(18126), Value(0.006)}; invoke(t279204, NM(198), SITE(184169), t279205, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t279206 = p_111832; ({ const Value t279207[] = {listed({listed({Value(1.08), Value((num(h4_111834) * 0.1))}), listed({Value(2.0), Value((num(h4_111834) * 0.1))}), listed({Value(2.0), Value((num(h4_111834) * 0.62))}), listed({Value(1.3), Value((num(h4_111834) * 0.62))})}), ({ const Value t279208 = p_111832; ({ const Value t279209[] = {Value(1.0), Value(0.0), Value(2.0), h4_111834, listed({Value(0.0), TX(18127)}), listed({Value(1.0), TX(18117)})}; invoke(t279208, NM(251), SITE(184170), t279209, uint32_t(6)); }); }), G.INK22_5805, Value(0.008)}; invoke(t279206, NM(236), SITE(184171), t279207, uint32_t(4)); }); });
(void)({ const Value t279210 = p_111832; ({ const Value t279211[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_111834) * 0.2)), TX(18112), G.INK22_5805, Value(0.02)}; invoke(t279210, NM(152), SITE(184172), t279211, uint32_t(7)); }); });
(void)({ const Value t279212 = p_111832; ({ const Value t279213[] = {TX(17820), Value(1.58), Value((num(h4_111834) * 0.3)), Value(0.17), TX(18128), TX(11), Value(500.0)}; invoke(t279212, NM(147), SITE(184173), t279213, uint32_t(7)); }); });
}
}
return undefined;
}
// function 176568
Value w21386(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111992 = c[0]; 
(void)({ const Value t279574 = p3_111992; ({ const Value t279575[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17057), G.INK22_5805, Value(0.003)}; invoke(t279574, NM(236), SITE(184347), t279575, uint32_t(4)); }); });
(void)({ const Value t279576 = p3_111992; ({ const Value t279577[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1712), Value(0.012)}; invoke(t279576, NM(270), SITE(184348), t279577, uint32_t(3)); }); });
return undefined;
}
// live 176691
Value w21409(const Call& c) { Globals& G = *now_; (void)c;     Value p_112062 = c[0]; Value t_112063 = c[1]; Value q3_112064 = c[2]; 
double y_112065 = (num(get(q3_112064, NM(215), SITE(184428))) / 2.0); double d_112066 = (0.005 * num(({ const Value t279747[] = {Value((num(t_112063) * 1.1))}; call(G.sin11_5808, undefined, t279747, uint32_t(1)); }))); double out10_112067 = (equal(get(q3_112064, NM(946), SITE(184429)), TX(2828)) ? (num(({ const Value t279748[] = {({ const Value t279749[] = {q3_112064, t_112063}; call(G.now3_5854, undefined, t279749, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st3_5707, undefined, t279748, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6293(p_112062, TX(511), Value((0.1 - out10_112067)), Value(((y_112065 - 0.08) + d_112066)), Value(0.3), 1.0, get(G.CUFF_5857, NM(2066), SITE(184430)));
(void)f6293(p_112062, TX(184), Value((0.78 + out10_112067)), Value((y_112065 + 0.1)), Value(0.25), 0.95, ({ Obj* t279750 = object(2); copyInto(t279750, get(G.CUFF_5857, NM(4108), SITE(184431))); t279750->put(NM(139), Value((-1.0))); Value{t279750}; }));
(void)f6293(p_112062, TX(4721), Value((0.76 + out10_112067)), Value((y_112065 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t279751 = object(2); copyInto(t279751, get(G.CUFF_5857, NM(2321), SITE(184432))); t279751->put(NM(139), Value((-1.0))); Value{t279751}; }));
(void)({ const Value t279752[] = {p_112062, Value((0.665 + (out10_112067 * 0.8))), Value((y_112065 - 0.24)), TX(3899), Value(0.8)}; call(G.MUG_5865, undefined, t279752, uint32_t(5)); });
(void)({ const Value t279753 = p_112062; ({ const Value t279754[] = {Value((0.4 + (0.11 * num(({ const Value t279755[] = {Value((num(t_112063) * 1.7))}; call(G.cos10_5809, undefined, t279755, uint32_t(1)); }))))), Value((y_112065 + (0.1 * num(({ const Value t279756[] = {Value((num(t_112063) * 2.3))}; call(G.sin11_5808, undefined, t279756, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18204), Value(0.0)}; invoke(t279753, NM(231), SITE(184433), t279754, uint32_t(6)); }); });
(void)({ const Value t279757[] = {p_112062, t_112063, Value(0.42), Value((y_112065 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_5802, undefined, t279757, uint32_t(6)); });
return undefined;
}
// function 176801
Value w21433(const Call& c) { Globals& G = *now_; (void)c;   const Value u_112140 = c.fn->held_()[0];  Value p2_112141 = c[0]; 
if (less(u_112140, Value(1.0), 0)) {
(void)({ const Value t279933 = p2_112141; ({ const Value t279934[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18237), G.INK22_5805, Value(0.004), Value(0.002)}; invoke(t279933, NM(152), SITE(184505), t279934, uint32_t(8)); }); });
}
return undefined;
}
// function 177850
Value w21611(const Call& c) { (void)c;   const Value id_112530 = c.fn->held_()[0];  Value x_112537 = c[0]; 
return Value(equal(get(get(x_112537, NM(2418), SITE(186083)), NM(1890), SITE(186084)), id_112530));
}
// function 177884
Value w21629(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_112579 = c.fn->held_()[0];   
return ({ const Value t281677 = ({ const Value t281675 = get(g_112579, NM(2016), SITE(186276)); ({ const Value t281676[] = {Value(function(w21630, "", 1, {self}, 2))}; invoke(t281675, NM(16), SITE(186277), t281676, uint32_t(1)); }); }); ({ const Value t281678[] = {TX(2)}; invoke(t281677, NM(17), SITE(186278), t281678, uint32_t(1)); }); });
}
// gained 177988
Value w21674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112691 = c[0]; 
Value p_112692 = get(get(self, NM(77), SITE(186540)), NM(2057), SITE(186541)); Value m3_112693 = ({ const Value t281971 = get(p_112692, NM(2110), SITE(186542)); truthy(t281971) ? t281971 : Value(array()); });
if (!truthy(lengthOf(m3_112693, SITE(186543)))) {
return listed({TX(2), get(v_112691, NM(1897), SITE(186544))});
}
bool all6_112694 = ({ Value t281973 = lengthOf(({ const Value t281972[] = {m3_112693}; call(G.slipsOf_5722, undefined, t281972, uint32_t(1)); }), SITE(186545)); equal(t281973, lengthOf(m3_112693, SITE(186546))); }); Value own9_112695 = ({ const Value t281974[] = {({ const Value t281975 = m3_112693; ({ const Value t281976[] = {Value(function(w21675, "", 1, {}, 2))}; invoke(t281975, NM(16), SITE(186547), t281976, uint32_t(1)); }); })}; construct(global(NM(472), SITE(186548)), t281974, uint32_t(1)); });
return listed({({ const Value t281977 = self; ({ const Value t281978[] = {glue({TX(18517), get(get(self, NM(77), SITE(186549)), NM(411), SITE(186550)), TX(220), get(get(self, NM(77), SITE(186551)), NM(1965), SITE(186552)), TX(220), get(get(self, NM(77), SITE(186553)), NM(131), SITE(186554)), TX(220), get(p_112692, NM(64), SITE(186555)), TX(220), lengthOf(get(get(self, NM(77), SITE(186556)), NM(2099), SITE(186557)), SITE(186558))}), m3_112693}; invoke(t281977, NM(893), SITE(186559), t281978, uint32_t(2)); }); }), (all6_112694 ? ({ const Value t281979 = get(v_112691, NM(1897), SITE(186560)); ({ const Value t281980[] = {Value(function(w21676, "", 1, {own9_112695}, 2))}; invoke(t281979, NM(52), SITE(186561), t281980, uint32_t(1)); }); }) : get(v_112691, NM(1897), SITE(186562)))});
}
// function 177991
Value w21675(const Call& c) { (void)c;     Value q2_112696 = c[0]; 
return element(q2_112696, 0.0);
}
// function 178233
Value w21749(const Call& c) { (void)c;     const Value t282448 = listOf(c[0]); Value l_112832 = element(t282448, 0.0); Value s2_112833 = element(t282448, 1.0); 
return listed({s2_112833, l_112832});
}
// track2 178254
Value w21751(const Call& c) { Globals& G = *now_; (void)c;     Value i_112834 = c[0]; 
Value c2_112835 = element(G.cars5_5899, i_112834); Value d_112836 = ({ Value t282453 = get(c2_112835, NM(1360), SITE(187012)); element(t282453, get(G.S36_5921, NM(1360), SITE(187013))); });
Value finish2_112837 = ({ const Value t282459 = ({ Value t282455; t282455 = ({ const Value t282457 = ({ const Value t282456 = get(G.S36_5921, NM(1834), SITE(187014)); if (t282456.none()) goto L282454; get(t282456, NM(351), SITE(187015)); }); if (t282457.none()) goto L282454; get(t282457, NM(1753), SITE(187016)); }); L282454: t282455; }); !t282459.none() ? t282459 : get(({ Value t282458 = G.DIST2_24; element(t282458, get(G.S36_5921, NM(1360), SITE(187017))); }), NM(250), SITE(187018)); });
return made(SHAPE(2952), {finish2_112837, Value((num(({ double t282479 = ({ double t282477 = ({ Value t282474 = ({ const Value t282460 = global(NM(14), SITE(187019)); ({ Arr* t282461 = array(2); t282461->push(get(d_112836, NM(1924), SITE(187020))); spread(t282461, (truthy(({ const Value t282468 = ({ Value t282465; t282465 = ({ const Value t282467 = ({ const Value t282466 = get(G.S36_5921, NM(1834), SITE(187029)); if (t282466.none()) goto L282464; get(t282466, NM(351), SITE(187030)); }); if (t282467.none()) goto L282464; get(t282467, NM(2046), SITE(187031)); }); L282464: t282465; }); !truthy(t282468) ? t282468 : get(get(G.S36_5921, NM(1834), SITE(187032)), NM(957), SITE(187033)); })) ? ({ const Value t282462 = listed({get(get(get(G.S36_5921, NM(1834), SITE(187021)), NM(957), SITE(187022)), NM(135), SITE(187023)), get(get(get(get(G.S36_5921, NM(1834), SITE(187024)), NM(351), SITE(187025)), NM(2046), SITE(187026)), NM(135), SITE(187027))}); ({ const Value t282463[] = {Value(function(w21752, "", 1, {}, 2))}; invoke(t282462, NM(16), SITE(187028), t282463, uint32_t(1)); }); }) : Value(array()))); const Value t282461r = invoke(t282460, NM(303), SITE(187034), t282461->a, uint32_t(t282461->n)); keep(t282461); t282461r; }); }); (num(t282474) * num(({ const Value t282473 = ({ const bool t282472 = equal(get(G.S36_5921, NM(1047), SITE(187035)), TX(38)); !t282472 ? Value(t282472) : ({ Value t282470; t282470 = get(({ const Value t282471 = G.place8_5924; if (t282471.none()) goto L282469; get(t282471, NM(381), SITE(187036)); }), NM(435), SITE(187037)); L282469: t282470; }); }); truthy(t282473) ? t282473 : Value(1.0); }))); }); (t282477 * num(({ const Value t282476 = ({ const bool t282475 = equal(get(G.S36_5921, NM(1047), SITE(187038)), TX(38)); !t282475 ? Value(t282475) : get(G.S36_5921, NM(435), SITE(187039)); }); truthy(t282476) ? t282476 : Value(1.0); }))); }); add(Value(t282479), get(({ Value t282478 = G.DIST2_24; element(t282478, get(G.S36_5921, NM(1360), SITE(187040))); }), NM(250), SITE(187041))); })) - num(finish2_112837))), get(d_112836, NM(1922), SITE(187042)), get(d_112836, NM(1923), SITE(187043)), get(d_112836, NM(1341), SITE(187044)), get(c2_112835, NM(2446), SITE(187045)), get(c2_112835, NM(4133), SITE(187046)), get(c2_112835, NM(2455), SITE(187047))});
}
// function 179612
Value w21917(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113012 = c.fn->held_()[0]; const Value s2_113010 = c.fn->held_()[1];   
return ({ const bool t283476 = equal(get(e_113012, NM(2373), SITE(187996)), s2_113010); !t283476 ? Value(t283476) : ({ const Value t283475[] = {e_113012}; call(G.atLine_6090, undefined, t283475, uint32_t(1)); }); });
}
// cycBox 179726
Value w21926(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5921, NM(1047), SITE(188092)), TX(38)) ? f6357(TX(55), Value((equal(call(G.boxNow_5994, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_5921, NM(2383), SITE(188088)), NM(107), SITE(188089)), Value(0.0)) && less(get(get(G.S36_5921, NM(2383), SITE(188090)), NM(1396), SITE(188091)), Value(2.0), 0)) ? f6357(TX(1495), add(get(get(G.S36_5921, NM(2383), SITE(188084)), NM(1396), SITE(188085)), Value(1.0))) : ({ ({ const bool t283536 = equal(get(get(G.S36_5921, NM(2383), SITE(188086)), NM(107), SITE(188087)), Value(2.0)); !t283536 ? Value(t283536) : f6357(TX(1495), Value(0.0)); }); (({ const Value t283537[] = {TX(55), Value(3.0)}; call(G.flip3_6102, undefined, t283537, uint32_t(2)); })); })));
}
// footwork 179970
Value w22007(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_113142 = call(G.feet3_6151, undefined, nullptr, uint32_t(0)); Value was_113143 = G.padFeet_6150;
if (equal(f3_113142, was_113143)) {
return undefined;
}
(void)({ const Value t283997 = G.pad2_6192; invoke(t283997, NM(3939), SITE(188539), nullptr, uint32_t(0)); });
(void)f6379();
if (truthy(({ const Value t283998 = get(G.S36_5921, NM(2393), SITE(188540)); !truthy(t283998) ? t283998 : Value(!truthy(call(G.away2_6166, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t283999[] = {(equal(f3_113142, Value(2.0)) ? glue({TX(19065), ({ const Value t284000 = G.pad2_6192; ({ const Value t284001[] = {TX(14537)}; invoke(t284000, NM(64), SITE(188541), t284001, uint32_t(1)); }); }), TX(19066)}) : (equal(f3_113142, Value(1.0)) ? glue({TX(19067), ({ const Value t284002 = G.pad2_6192; ({ const Value t284003[] = {TX(14537)}; invoke(t284002, NM(64), SITE(188542), t284003, uint32_t(1)); }); }), TX(19068)}) : TX(2))), TX(2), Value(4200.0)}; call(G.say4_7385, undefined, t283999, uint32_t(3)); });
}
return undefined;
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)f93, "leafwork.js:18 h4"},
{(const void*)w154, "germanykit.js:32 shine"},
{(const void*)f251, "alpsview.js:113 P15"},
{(const void*)w290, "germanyland.js:114 function"},
{(const void*)f328, "road.js:114 bend3"}, {(const void*)w328, "road.js:114 bend3"},
{(const void*)w337, "road.js:128 function"},
{(const void*)w359, "road.js:143 function"},
{(const void*)f389, "road.js:34 levelOf2"},
{(const void*)f392, "road.js:37 sea"},
{(const void*)f421, "road.js:176 classOf2"},
{(const void*)w502, "roadcars.js:115 carried"},
{(const void*)f505, "roadcars.js:119 box10"},
{(const void*)w511, "roadcars.js:151 function"},
{(const void*)f543, "lampmap.js:6 dipped"},
{(const void*)w636, "figure.js:212 ratchet"},
{(const void*)f696, "fauna.js:188 mane"},
{(const void*)f781, "roadyard.js:42 look"},
{(const void*)w1055, "stationlocal.js:124 function"},
{(const void*)g1133, "stationlocal.js:170 function"}, {(const void*)w1133, "stationlocal.js:170 function"},
{(const void*)g1136, "stationwild.js:8 police"}, {(const void*)w1136, "stationwild.js:8 police"},
{(const void*)w1183, "stationwild.js:30 function"},
{(const void*)w1207, "stationwild.js:39 function"},
{(const void*)g1211, "stationwild.js:42 function"}, {(const void*)w1211, "stationwild.js:42 function"},
{(const void*)w1256, "stationwild.js:59 function"},
{(const void*)g1366, "stationmoonrest.js:9 lob"}, {(const void*)w1366, "stationmoonrest.js:9 lob"},
{(const void*)g1396, "stationmoonrest.js:37 function"}, {(const void*)w1396, "stationmoonrest.js:37 function"},
{(const void*)w1398, "stationmoonrest.js:38 function"},
{(const void*)w1411, "stationmoonrest.js:41 function"},
{(const void*)w1525, "stationway.js:57 function"},
{(const void*)f1618, "carpipes.js:43 line8"},
{(const void*)w1640, "carart.js:1222 function"},
{(const void*)w1645, "carart.js:1235 function"},
{(const void*)w1731, "carart.js:1436 function"},
{(const void*)f1758, "cloudpaint.js:79 range"},
{(const void*)f1785, "clouds.js:204 high4"},
{(const void*)f1837, "shopwrecks.js:46 blown"}, {(const void*)w1837, "shopwrecks.js:46 blown"},
{(const void*)f1839, "shopwrecks.js:94 plane"}, {(const void*)w1839, "shopwrecks.js:94 plane"},
{(const void*)w1949, "roadpaint.js:71 function"},
{(const void*)f1985, "roadpaint.js:95 arrows"},
{(const void*)w2095, "roadview.js:406 function"},
{(const void*)f2106, "roadview.js:427 at_z"},
{(const void*)w2117, "roadview.js:441 function"},
{(const void*)f2179, "roadview.js:545 h5"},
{(const void*)f2192, "roadview.js:571 fill"}, {(const void*)w2192, "roadview.js:571 fill"},
{(const void*)f2202, "roadview.js:593 animal"}, {(const void*)w2202, "roadview.js:593 animal"},
{(const void*)f2247, "roadview.js:690 cutOf"},
{(const void*)w2262, "roadview.js:718 function"},
{(const void*)w2292, "roadview.js:765 function"},
{(const void*)w2434, "roadview.js:845 function"},
{(const void*)w2543, "nevadaview.js:310 function"},
{(const void*)w2621, "nevadaland.js:146 function"},
{(const void*)f2723, "africalittles.js:105 camping"},
{(const void*)f2760, "africaview.js:134 G17"},
{(const void*)f2893, "asiaplaces.js:52 r"}, {(const void*)w2893, "asiaplaces.js:52 r"},
{(const void*)f3008, "floridaview.js:100 r"},
{(const void*)w3044, "floridaview.js:346 function"},
{(const void*)f3144, "mooncity.js:26 design"},
{(const void*)f3151, "mooncity.js:35 mirror5"},
{(const void*)f3181, "mooncity.js:78 house4"},
{(const void*)w3271, "mooncity.js:178 function"},
{(const void*)f3355, "moonsky.js:48 at15"},
{(const void*)w3383, "moonlockview.js:89 function"},
{(const void*)f3432, "dreamview.js:30 hi"},
{(const void*)w3518, "japankit.js:184 function"},
{(const void*)w3538, "japantokyo.js:61 function"},
{(const void*)w3575, "japantokyo.js:138 function"},
{(const void*)w3635, "japantokyo.js:226 function"},
{(const void*)f3687, "japansights.js:51 pagodas"}, {(const void*)w3687, "japansights.js:51 pagodas"},
{(const void*)f3696, "japansights.js:65 gamehall"}, {(const void*)w3696, "japansights.js:65 gamehall"},
{(const void*)f3715, "japanplaces.js:6 hut7"}, {(const void*)w3715, "japanplaces.js:6 hut7"},
{(const void*)f3770, "coarse.js:47 r"},
{(const void*)f3855, "bridges.js:37 brookAt"},
{(const void*)w3914, "earth.js:70 function"},
{(const void*)f3959, "earth.js:110 N35"},
{(const void*)f4010, "portal.js:20 marks3"},
{(const void*)f4207, "stop.js:85 r"},
{(const void*)w4258, "form3.js:139 function"},
{(const void*)w4290, "form3.js:120 function"},
{(const void*)w4361, "houses.js:16 function"},
{(const void*)f4472, "meet.js:67 handmade"},
{(const void*)f4482, "meet.js:18 slab3"},
{(const void*)f4498, "meet.js:97 roam2"}, {(const void*)w4498, "meet.js:97 roam2"},
{(const void*)w4527, "lines.js:9 line8"},
{(const void*)f4570, "cliffs.js:13 out10"},
{(const void*)w4662, "solid.js:12 function"},
{(const void*)w4668, "solid.js:20 at"},
{(const void*)f4721, "solid.js:62 slim4"},
{(const void*)w4723, "solid.js:64 function"},
{(const void*)w4735, "solid.js:69 f3"},
{(const void*)f4878, "traffic.js:331 doors3"},
{(const void*)f5079, "rival.js:29 speed"},
{(const void*)w5199, "builder.js:53 function"},
{(const void*)w5233, "story.js:542 function"},
{(const void*)w5240, "story.js:567 function"},
{(const void*)w5344, "career.js:422 function"},
{(const void*)f5352, "career.js:438 grudgeOffers"},
{(const void*)f5549, "shoprudy.js:30 hang2"},
{(const void*)w5708, "shopollie.js:94 function"},
{(const void*)w5716, "shopollie.js:132 function"},
{(const void*)w5751, "shopdrive.js:36 function"},
{(const void*)w5846, "shophome.js:111 function"},
{(const void*)w5912, "shopshed.js:173 function"},
{(const void*)w5914, "shopshed.js:184 view"},
{(const void*)w6144, "shopacts.js:147 view"},
{(const void*)w6253, "shopbig.js:43 function"},
{(const void*)w6286, "storynear.js:69 function"},
{(const void*)w6401, "main.js:662 ask"},
{(const void*)w6519, "draw.js:191 function"},
{(const void*)w6607, "dials2.js:94 back"},
{(const void*)w6716, "dials2.js:376 function"},
{(const void*)w6720, "dials2.js:386 function"},
{(const void*)f6875, "dials.js:217 k"},
{(const void*)w6888, "dials.js:270 live"},
{(const void*)f7113, "clocks.js:152 a2"},
{(const void*)w7297, "motion.js:37 constructor"},
{(const void*)w7313, "motion.js:102 whirlOf"},
{(const void*)w7318, "motion.js:116 near"},
{(const void*)w7388, "puff.js:3 make"},
{(const void*)w7474, "water.js:81 wet"},
{(const void*)w7480, "waterface.js:6 roughOf"},
{(const void*)w7494, "germanyview.js:23 longRoof"},
{(const void*)w7538, "germanyview.js:131 dykesheep"},
{(const void*)w7592, "germanydom.js:45 sure"},
{(const void*)w7806, "alpsview.js:131 chamois"},
{(const void*)w7835, "alpsview.js:158 market"},
{(const void*)w7893, "germanysights.js:95 digger"},
{(const void*)w7925, "germanysights.js:149 function"},
{(const void*)w7936, "germanysights.js:177 function"},
{(const void*)w7957, "germanyland.js:28 function"},
{(const void*)w7997, "germanyland.js:78 function"},
{(const void*)w8000, "germanyland.js:111 shade"},
{(const void*)w8013, "germanyland.js:164 r"},
{(const void*)w8160, "meadow.js:22 thirst"},
{(const void*)w8182, "roadcars.js:10 function"},
{(const void*)w8234, "roadhorn.js:66 soon2"},
{(const void*)w8258, "roadfast.js:23 good"},
{(const void*)w8326, "roadclose.js:77 back"},
{(const void*)w8334, "roadclose.js:92 halts"},
{(const void*)w8381, "roadroom.js:58 most"},
{(const void*)w8390, "roadroom.js:67 m3"},
{(const void*)w8518, "traffic.js:222 function"},
{(const void*)w8538, "figure.js:16 phone"},
{(const void*)w8679, "fauna.js:116 M2"},
{(const void*)w8685, "fauna.js:272 curveTo"},
{(const void*)w8764, "roadside.js:94 bay"},
{(const void*)w8802, "stationroom.js:7 hash2"},
{(const void*)g9037, "stationplays.js:87 function"}, {(const void*)w9037, "stationplays.js:87 function"},
{(const void*)w9070, "stationplays.js:107 function"},
{(const void*)g9127, "stationlife.js:28 go"}, {(const void*)w9127, "stationlife.js:28 go"},
{(const void*)w9140, "stationlife.js:56 say"},
{(const void*)w9190, "stationlife.js:114 follow"},
{(const void*)w9261, "stationlife.js:205 function"},
{(const void*)w9298, "stationlife.js:248 oval"},
{(const void*)w9361, "stationlife.js:267 grill"},
{(const void*)w9367, "roadsky.js:41 function"},
{(const void*)w9373, "roadsky.js:69 glider"},
{(const void*)w9419, "carlines.js:66 kindsOf"},
{(const void*)w9518, "carart.js:1322 function"},
{(const void*)w9527, "carart.js:1331 function"},
{(const void*)w9695, "roadage.js:114 function"},
{(const void*)w9824, "clouds.js:143 function"},
{(const void*)w10100, "shopthings.js:114 function"},
{(const void*)w10185, "shopwrecks.js:110 function"},
{(const void*)w10409, "alpssights.js:84 vinehamlet"},
{(const void*)w10442, "alpsvillage.js:18 ropeOf"},
{(const void*)w10618, "alps.js:21 snow"},
{(const void*)w10738, "nevadaview.js:249 straight"},
{(const void*)w10770, "nevadaview.js:279 hitcher"},
{(const void*)w10843, "nevadaland.js:38 runs"},
{(const void*)w10888, "nevadaregions.js:8 only2"},
{(const void*)w10948, "nevadasights.js:22 R4"},
{(const void*)w10960, "nevadasights.js:36 rockpile"},
{(const void*)w10964, "nevadasights.js:40 adobe"},
{(const void*)w10996, "nevadasights.js:79 localcasino"},
{(const void*)w11151, "nevadalittles.js:99 golfcart"},
{(const void*)w11395, "africalittles.js:18 sackOf"},
{(const void*)w11422, "africalittles.js:42 termites"},
{(const void*)w11470, "africalittles.js:77 charcoal"},
{(const void*)w11561, "africaview.js:66 function"},
{(const void*)w11641, "africamarket.js:19 function"},
{(const void*)w11642, "africamarket.js:19 function"},
{(const void*)w11645, "africamarket.js:21 function"},
{(const void*)w11683, "africamarket.js:58 along"},
{(const void*)w11744, "asiaview.js:61 bamboo"},
{(const void*)w11777, "asiaview.js:216 waterfall"},
{(const void*)w11832, "asiaview.js:327 dogs"},
{(const void*)w11886, "asiaplaces.js:14 toddy"},
{(const void*)w11965, "asiaplaces.js:214 function"},
{(const void*)w12090, "africaplaces.js:200 pace2"},
{(const void*)w12092, "africaplaces.js:203 penguins"},
{(const void*)w12105, "africaplaces.js:217 carpets"},
{(const void*)w12234, "asiabazaar.js:53 function"},
{(const void*)w12266, "asia.js:7 ridge5"},
{(const void*)w12281, "asia.js:33 mm"},
{(const void*)w12288, "asia.js:44 species"},
{(const void*)w12305, "asia.js:114 species"},
{(const void*)w12389, "floridaview.js:178 function"},
{(const void*)w12507, "floridaplaces.js:7 P04"},
{(const void*)w12717, "floridacity.js:52 function"},
{(const void*)w12800, "moonlock.js:28 function"},
{(const void*)w12893, "moontown.js:16 function"},
{(const void*)w12910, "moontown.js:46 market"},
{(const void*)w12957, "moontown.js:101 crates"},
{(const void*)w12974, "moontown.js:134 function"},
{(const void*)w13036, "mooncity.js:196 open5"},
{(const void*)w13162, "moonstation.js:72 roof"},
{(const void*)w13254, "dream.js:15 flat7"},
{(const void*)w13357, "japantokyo.js:10 lookAt2"},
{(const void*)w13477, "japanplaces.js:59 seatorii"},
{(const void*)w13497, "japanplaces.js:77 zengarden"},
{(const void*)w13553, "japanlittles.js:55 keitruckpark"},
{(const void*)w13567, "japanlittles.js:67 ricework"},
{(const void*)w13599, "japanlittles.js:97 koi"},
{(const void*)w13635, "japanlittles.js:134 logs"},
{(const void*)w13677, "japanview.js:37 z"},
{(const void*)w13789, "stamps.js:57 function"},
{(const void*)w13809, "gorge.js:31 below"},
{(const void*)f13869, "roofs.js:65 lead"},
{(const void*)f13937, "rails.js:76 side7"},
{(const void*)w13964, "sites.js:21 pick"},
{(const void*)w14081, "sites.js:178 build"},
{(const void*)w14132, "mend.js:9 function"},
{(const void*)w14195, "close.js:40 dir"},
{(const void*)w14288, "moon.js:101 function"},
{(const void*)w14316, "moon.js:127 function"},
{(const void*)f14319, "moon.js:130 sub2"},
{(const void*)w14417, "moon.js:170 isle"},
{(const void*)w14534, "meet.js:1 doors"},
{(const void*)w14566, "loose.js:29 tail"},
{(const void*)w14716, "scene.js:165 function"},
{(const void*)w14718, "scene.js:165 function"},
{(const void*)w14795, "scene.js:232 post"},
{(const void*)f14830, "scene.js:259 up6"},
{(const void*)w14891, "scene.js:333 function"},
{(const void*)w14900, "scene.js:339 function"},
{(const void*)f14922, "scene.js:382 quad2"},
{(const void*)w14967, "sky.js:28 reset"},
{(const void*)w15020, "pen.js:46 pipe"},
{(const void*)w15048, "traffic.js:14 sec"},
{(const void*)w15086, "traffic.js:113 livery"},
{(const void*)w15288, "traffic.js:470 first"},
{(const void*)w15526, "young.js:19 paint2"},
{(const void*)w15673, "street.js:422 draw"},
{(const void*)w15826, "cars3.js:424 front"},
{(const void*)f15830, "cars3.js:459 q2"},
{(const void*)w16194, "yard.js:18 bays"},
{(const void*)w16264, "fall.js:14 function"},
{(const void*)w16299, "view.js:5 sc0"},
{(const void*)w16332, "view.js:54 function"},
{(const void*)w16413, "room.js:26 d"},
{(const void*)w16495, "eight.js:76 function"},
{(const void*)w16533, "cars2.js:47 door"},
{(const void*)w16584, "cab.js:72 function"},
{(const void*)w16662, "scene.js:142 hot"},
{(const void*)w16707, "scene.js:289 busy"},
{(const void*)w16750, "scene.js:445 tyres"},
{(const void*)w16811, "scene.js:668 front"},
{(const void*)w16831, "crash.js:33 function"},
{(const void*)w16874, "ride.js:17 function"},
{(const void*)w17036, "garage.js:72 function"},
{(const void*)w17038, "garage.js:75 again"},
{(const void*)w17064, "crowd.js:28 roar"},
{(const void*)g17135, "crowd.js:255 load"}, {(const void*)w17135, "crowd.js:255 load"},
{(const void*)g17154, "crowd.js:280 sound"}, {(const void*)w17154, "crowd.js:280 sound"},
{(const void*)w17201, "surroundlife.js:39 function"},
{(const void*)w17205, "surroundlife.js:43 function"},
{(const void*)w17223, "surroundlife.js:63 function"},
{(const void*)w17325, "surroundlife.js:170 function"},
{(const void*)w17379, "surroundlife.js:210 function"},
{(const void*)w17399, "surround.js:38 function"},
{(const void*)w17476, "surround.js:118 function"},
{(const void*)w17532, "surround.js:165 function"},
{(const void*)w17564, "surround.js:216 function"},
{(const void*)w17613, "surround.js:288 function"},
{(const void*)w17671, "station.js:130 stopMusic"},
{(const void*)w17929, "stage.js:146 function"},
{(const void*)w17954, "venue.js:35 only"},
{(const void*)w18135, "tour.js:54 function"},
{(const void*)w18186, "tour.js:177 paint"},
{(const void*)w18207, "tour.js:201 function"},
{(const void*)w18244, "jpg.js:33 take"},
{(const void*)w18254, "hello.js:18 function"},
{(const void*)w18398, "story.js:82 none"},
{(const void*)w18474, "story.js:228 tease"},
{(const void*)w18610, "story.js:442 log"},
{(const void*)w18665, "career.js:22 shuffle"},
{(const void*)w18691, "career.js:128 ollieDoes"},
{(const void*)w18694, "career.js:170 him"},
{(const void*)w18740, "career.js:245 function"},
{(const void*)w18751, "career.js:274 isRival"},
{(const void*)w18791, "career.js:348 asked4"},
{(const void*)w18800, "career.js:406 function"},
{(const void*)w18813, "career.js:411 sellsFor"},
{(const void*)w19165, "career.js:1012 function"},
{(const void*)w19182, "career.js:1020 function"},
{(const void*)w19262, "careerrun.js:36 function"},
{(const void*)w19285, "careerrun.js:85 function"},
{(const void*)w19299, "careerrun.js:114 function"},
{(const void*)w19331, "shoprudy.js:64 function"},
{(const void*)w19391, "shopmarta.js:32 function"},
{(const void*)w19425, "shopway.js:17 function"},
{(const void*)w19543, "shopollie.js:107 function"},
{(const void*)w19585, "shopollie.js:177 function"},
{(const void*)w19641, "shophome.js:1 HIGH"},
{(const void*)w19654, "shophome.js:1 idle"},
{(const void*)w19730, "shophome.js:25 function"},
{(const void*)w19873, "shopshed.js:48 function"},
{(const void*)w19977, "shopshed.js:204 hazyAt"},
{(const void*)w20077, "shoplife.js:32 function"},
{(const void*)w20258, "shop.js:48 function"},
{(const void*)w20348, "shopview.js:18 function"},
{(const void*)w20382, "shopdeal.js:6 S24"},
{(const void*)w20390, "shopdeal.js:34 tread2"},
{(const void*)w20426, "shopdeal.js:83 function"},
{(const void*)w20439, "shopbig.js:4 on11"},
{(const void*)w20530, "firstplaces.js:61 box"},
{(const void*)w20558, "firstplaces.js:107 base"},
{(const void*)w20576, "firstplaces.js:126 function"},
{(const void*)w20661, "firstevening.js:145 function"},
{(const void*)w20689, "firstevening.js:176 heap5"},
{(const void*)w20755, "tin.js:85 photo"},
{(const void*)w20765, "tin.js:99 function"},
{(const void*)w20786, "lastweek.js:24 constructor"},
{(const void*)w20874, "weekcard.js:87 throw"},
{(const void*)w20965, "weekcard.js:147 function"},
{(const void*)w20997, "weekcard.js:173 back"},
{(const void*)w21038, "weekcard.js:196 pick5"},
{(const void*)w21041, "weekcard.js:200 put"},
{(const void*)w21062, "storynear.js:102 moth"},
{(const void*)w21068, "storyart.js:22 trees2"},
{(const void*)w21098, "storyart.js:55 function"},
{(const void*)w21163, "storyart.js:98 function"},
{(const void*)w21172, "storyart.js:101 back"},
{(const void*)w21209, "storyart.js:121 wetpits"},
{(const void*)w21335, "storyart.js:188 function"},
{(const void*)w21386, "storyart.js:204 function"},
{(const void*)w21409, "storyart.js:211 live"},
{(const void*)w21433, "storyart.js:219 function"},
{(const void*)w21611, "careerview.js:162 function"},
{(const void*)w21629, "careerview.js:181 function"},
{(const void*)w21674, "careerview.js:237 gained"},
{(const void*)w21675, "careerview.js:237 function"},
{(const void*)w21749, "main.js:35 function"},
{(const void*)w21751, "main.js:39 track2"},
{(const void*)w21917, "main.js:305 function"},
{(const void*)w21926, "main.js:323 cycBox"},
{(const void*)w22007, "main.js:399 footwork"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
