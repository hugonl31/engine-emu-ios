#include "game.hpp"
// doors 13462
Value f117(Value P15_9399, double x_9400, double y02_9401, double y12_9402, Value o_9403) { Globals& G = *now_; if (missing(o_9403)) o_9403 = Value(object()); 
(void)({ const Value t1359 = P15_9399; ({ const Value t1360[] = {({ const Value t1361[] = {Value((-x_9400)), Value(y02_9401), Value(x_9400), Value(y12_9402), Value(1.5)}; call(G.bx3_445, undefined, t1361, uint32_t(5)); }), Value(1.2), TX(119), Value(0.8)}; invoke(t1359, NM(117), SITE(647), t1360, uint32_t(4)); }); });
(void)({ const Value t1362 = P15_9399; ({ const Value t1363[] = {glue({TX(122), Value(y02_9401), TX(127), Value(y12_9402)}), Value(1.6), TX(70), Value(0.85)}; invoke(t1362, NM(117), SITE(648), t1363, uint32_t(4)); }); });
Value n3_9404 = ({ const Value t1364 = get(o_9403, NM(181), SITE(649)); !t1364.none() ? t1364 : Value(4.0); });
{ double i_9405 = 0.0;
for (; less(Value(i_9405), n3_9404, 0); (i_9405 = (i_9405 + 1.0))) {
{
Value y_9406 = ({ const Value t1366[] = {Value((y02_9401 + 14.0)), Value((y12_9402 - 20.0)), Value(({ double t1367 = i_9405; (t1367 / (num(n3_9404) - 1.0)); }))}; call(G.I_443, undefined, t1366, uint32_t(3)); });
(void)({ const Value t1368 = P15_9399; ({ const Value t1369[] = {({ const Value t1370[] = {Value((x_9400 - 15.0)), y_9406, Value((x_9400 + 2.0)), add(y_9406, Value(5.4)), Value(1.0)}; call(G.bx3_445, undefined, t1370, uint32_t(5)); }), TX(128)}; invoke(t1368, NM(129), SITE(650), t1369, uint32_t(2)); }); });
(void)({ const Value t1371 = P15_9399; ({ const Value t1372[] = {glue({TX(89), Value((x_9400 - 15.0)), TX(1), ({ const Value t1373[] = {y_9406}; call(G.N2_442, undefined, t1373, uint32_t(1)); }), TX(69), Value((x_9400 + 1.0)), TX(1), ({ const Value t1374[] = {y_9406}; call(G.N2_442, undefined, t1374, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.6)}; invoke(t1371, NM(128), SITE(651), t1372, uint32_t(4)); }); });
}
} }
for (Walk t1375(({ const Value t1376 = get(o_9403, NM(182), SITE(652)); truthy(t1376) ? t1376 : listed({Value(26.0), Value(66.0)}); })); t1375.next();) { Value r4_9407 = t1375.now();
{
double X_9408 = ((x_9400 * num(r4_9407)) / 100.0);
(void)({ const Value t1377 = P15_9399; ({ const Value t1378[] = {glue({TX(89), ({ const Value t1379[] = {Value(X_9408)}; call(G.N2_442, undefined, t1379, uint32_t(1)); }), TX(1), Value((y02_9401 + 2.0)), TX(69), ({ const Value t1380[] = {Value(X_9408)}; call(G.N2_442, undefined, t1380, uint32_t(1)); }), TX(1), Value((y12_9402 - 2.0))}), Value(2.6), TX(128), Value(1.0)}; invoke(t1377, NM(128), SITE(653), t1378, uint32_t(4)); }); });
(void)({ const Value t1381 = P15_9399; ({ const Value t1382[] = {glue({TX(89), ({ const Value t1383[] = {Value((X_9408 - 0.7))}; call(G.N2_442, undefined, t1383, uint32_t(1)); }), TX(1), Value((y02_9401 + 2.0)), TX(69), ({ const Value t1384[] = {Value((X_9408 - 0.7))}; call(G.N2_442, undefined, t1384, uint32_t(1)); }), TX(1), Value((y12_9402 - 2.0))}), Value(0.7), TX(92), Value(0.4)}; invoke(t1381, NM(128), SITE(654), t1382, uint32_t(4)); }); });
(void)({ const Value t1385 = P15_9399; ({ const Value t1386[] = {glue({TX(89), ({ const Value t1387[] = {Value((X_9408 + 1.4))}; call(G.N2_442, undefined, t1387, uint32_t(1)); }), TX(1), Value((y02_9401 + 2.0)), TX(69), ({ const Value t1388[] = {Value((X_9408 + 1.4))}; call(G.N2_442, undefined, t1388, uint32_t(1)); }), TX(1), Value((y12_9402 - 2.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t1385, NM(128), SITE(655), t1386, uint32_t(4)); }); });
for (Walk t1389(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t1389.next();) { Value t_9410 = t1389.now();
(void)({ const Value t1390 = P15_9399; ({ const Value t1391[] = {({ const Value t1392[] = {Value((X_9408 - 3.6)), Value((num(({ const Value t1393[] = {Value(y02_9401), Value(y12_9402), t_9410}; call(G.I_443, undefined, t1393, uint32_t(3)); })) - 2.6)), Value((X_9408 + 3.6)), add(({ const Value t1394[] = {Value(y02_9401), Value(y12_9402), t_9410}; call(G.I_443, undefined, t1394, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx3_445, undefined, t1392, uint32_t(5)); }), TX(128)}; invoke(t1390, NM(129), SITE(656), t1391, uint32_t(2)); }); });
}
Value h4_9409 = add(Value(y02_9401), ({ const Value t1395 = get(o_9403, NM(183), SITE(657)); !t1395.none() ? t1395 : Value(34.0); }));
(void)({ const Value t1396 = P15_9399; ({ const Value t1397[] = {glue({TX(89), ({ const Value t1398[] = {Value(X_9408)}; call(G.N2_442, undefined, t1398, uint32_t(1)); }), TX(1), h4_9409, TX(69), ({ const Value t1399[] = {Value((X_9408 - (x_9400 * 0.24)))}; call(G.N2_442, undefined, t1399, uint32_t(1)); }), TX(1), Value((num(h4_9409) - 2.0))}), Value(3.0), TX(128), Value(1.0)}; invoke(t1396, NM(128), SITE(658), t1397, uint32_t(4)); }); });
(void)({ const Value t1400 = P15_9399; ({ const Value t1401[] = {glue({TX(89), ({ const Value t1402[] = {Value(X_9408)}; call(G.N2_442, undefined, t1402, uint32_t(1)); }), TX(1), Value((num(h4_9409) - 1.4)), TX(69), ({ const Value t1403[] = {Value((X_9408 - (x_9400 * 0.24)))}; call(G.N2_442, undefined, t1403, uint32_t(1)); }), TX(1), Value((num(h4_9409) - 3.4))}), Value(0.7), TX(70), Value(0.5)}; invoke(t1400, NM(128), SITE(659), t1401, uint32_t(4)); }); });
}
}
return undefined;
}
// function 18555
Value w159(const Call& c) { (void)c;   const Value x_9639 = c.fn->held_()[0];  Value p_9643 = c[0]; 
return Value(less(element(p_9643, 0.0), x_9639, 0));
}
// function 19937
Value w219(const Call& c) { (void)c;     Value v_10191 = c[0]; 
return Value((-num(v_10191)));
}
// function 24083
Value w306(const Call& c) { Globals& G = *now_; (void)c;   const Value g_10824 = c.fn->held_()[0]; const Value lum2_10766 = c.fn->held_()[1]; const Value fill_10765 = c.fn->held_()[2]; const Value pale2_10768 = c.fn->held_()[3]; const Value own9_10825 = c.fn->held_()[4];  Value t_10826 = c[0]; Value n3_10827 = c[1]; 
return ({ const Value t4336 = g_10824; ({ const Value t4337[] = {t_10826, (less(lum2_10766, Value(0.2), 0) ? (truthy(n3_10827) ? ({ const Value t4338[] = {fill_10765, TX(358), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_10827)}; call(G.mix4_712, undefined, t4338, uint32_t(3)); }) : ({ const Value t4339[] = {fill_10765, pale2_10768, Value(0.16)}; call(G.mix4_712, undefined, t4339, uint32_t(3)); })) : ({ const Value t4340[] = {own9_10825, TX(359), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_10827)}; call(G.mix4_712, undefined, t4340, uint32_t(3)); }))}; invoke(t4336, NM(45), SITE(2417), t4337, uint32_t(2)); }); });
}
// body3 24467
Value f329(Value o_10750, Value ctx_10745, Value lean6_10804, Value a2_10751, Value d_10752) { 
if (truthy(get(o_10750, NM(434), SITE(2851)))) {
(void)({ const Value t4841 = ctx_10745; ({ const Value t4842[] = {Value(0.0), Value(((-num(get(o_10750, NM(434), SITE(2852)))) * 100.0))}; invoke(t4841, NM(187), SITE(2853), t4842, uint32_t(2)); }); });
}
if (truthy(lean6_10804)) {
{
double c2_10948 = (truthy(get(a2_10751, NM(244), SITE(2855))) ? 0.0 : (num(get(d_10752, NM(435), SITE(2854))) / 2.0)); double h4_10949 = (num(get(element(get(a2_10751, NM(236), SITE(2856)), 0.0), NM(61), SITE(2857))) * 100.0);
(void)({ const Value t4843 = ctx_10745; ({ const Value t4844[] = {Value(c2_10948), Value(h4_10949)}; invoke(t4843, NM(187), SITE(2858), t4844, uint32_t(2)); }); });
(void)({ const Value t4845 = ctx_10745; ({ const Value t4846[] = {lean6_10804}; invoke(t4845, NM(279), SITE(2859), t4846, uint32_t(1)); }); });
(void)({ const Value t4847 = ctx_10745; ({ const Value t4848[] = {Value((-c2_10948)), Value((-h4_10949))}; invoke(t4847, NM(187), SITE(2860), t4848, uint32_t(2)); }); });
}
}
return undefined;
}
// function 25173
Value w355(const Call& c) { (void)c;   const Value ctx_10745 = c.fn->held_()[0];  Value e_11126 = c[0]; Value n3_11127 = c[1]; 
return ({ const Value t5696 = ctx_10745; const Value t5697 = element(t5696, (truthy(n3_11127) ? TX(257) : TX(258))); ({ Arr* t5698 = array(1); spread(t5698, e_11126); const Value t5698r = call(t5697, t5696, t5698->a, uint32_t(t5698->n)); keep(t5698); t5698r; }); });
}
// h4 37965
Value f397(double e_11425, Value w_11408, Value side8_11422, Box* i_11416) { Globals& G = *now_; 
return ({ const Value t6080[] = {get(w_11408, NM(492), SITE(3729)), Value(((5600.0 + e_11425) + (less(side8_11422, Value(0.0), 1) ? 40.0 : 0.0))), i_11416->v}; call(G.hash_268, undefined, t6080, uint32_t(3)); });
}
// hull3 39266
Value f439(Value p_11707) { 
(void)({ const Value t6465 = p_11707; ({ const Value t6466[] = {Value(function(w440, "", 2, {}, 2))}; invoke(t6465, NM(78), SITE(4063), t6466, uint32_t(1)); }); });

return ({ Arr* t6467 = array(2); spread(t6467, f442(p_11707)); spread(t6467, f442(({ const Value t6469 = ({ Arr* t6468 = array(1); spread(t6468, p_11707); Value{t6468}; }); invoke(t6469, NM(59), SITE(4064), nullptr, uint32_t(0)); }))); Value{t6467}; });
}
// note2 39456
Value f458(Value l_11807, Value c2_11808, Value X_11766, Value Y_11767, Value out10_11769, Box* n3_11775) { Globals& G = *now_; 
if (truthy(({ const Value t6594 = ({ const Value t6593 = ({ const Value t6592 = G.quiet2_1145; truthy(t6592) ? t6592 : Value(!truthy(l_11807)); }); truthy(t6593) ? t6593 : get(l_11807, NM(551), SITE(4131)); }); truthy(t6594) ? t6594 : Value(less(lengthOf(l_11807, SITE(4132)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t6596 = listOf(({ const Value t6595[] = {get(c2_11808, NM(27), SITE(4133))}; call(G.colourOf_1143, undefined, t6595, uint32_t(1)); })); Value q2_11809 = element(t6596, 0.0); Value a2_11810 = element(t6596, 1.0); double al_11811 = (num(a2_11810) * num(get(c2_11808, NM(30), SITE(4134))));
if (((al_11811 < 0.6) || !equal(get(c2_11808, NM(517), SITE(4135)), TX(524)))) {
return undefined;
}
Value x02_11812 = Value(1000000000.0); Value x12_11813 = Value((-1000000000.0)); Value y02_11814 = Value(1000000000.0); Value y12_11815 = Value((-1000000000.0));
{ double i_11817 = 0.0;
for (; ({ double t6598 = i_11817; less(Value(t6598), lengthOf(l_11807, SITE(4136)), 0); }); (i_11817 = (i_11817 + 1.0))) {
{
Value X__11818 = ({ const Value t6599[] = {element(element(l_11807, i_11817), 0.0)}; call(X_11766, undefined, t6599, uint32_t(1)); }); Value Y__11819 = ({ const Value t6600[] = {element(element(l_11807, i_11817), 1.0)}; call(Y_11767, undefined, t6600, uint32_t(1)); });
if (less(X__11818, x02_11812, 0)) {
(void)(x02_11812 = X__11818);
}
if (less(X__11818, x12_11813, 1)) {
(void)(x12_11813 = X__11818);
}
if (less(Y__11819, y02_11814, 0)) {
(void)(y02_11814 = Y__11819);
}
if (less(Y__11819, y12_11815, 1)) {
(void)(y12_11815 = Y__11819);
}
}
} }
if ((({ double t6603 = ({ Value t6601 = x12_11813; (num(t6601) - num(x02_11812)); }); (t6603 * ({ Value t6602 = y12_11815; (num(t6602) - num(y02_11814)); })); }) < 0.06)) {
return undefined;
}
Value p_11816 = Value(array());
for (Walk t6604(l_11807); t6604.next();) { const Value t6605 = listOf(t6604.now()); Value x_11820 = element(t6605, 0.0); Value y_11821 = element(t6605, 1.0);
{
Value X__11822 = ({ const Value t6606[] = {x_11820}; call(X_11766, undefined, t6606, uint32_t(1)); }); Value Y__11823 = ({ const Value t6607[] = {y_11821}; call(Y_11767, undefined, t6607, uint32_t(1)); }); Value o_11824 = element(p_11816, (num(lengthOf(p_11816, SITE(4137))) - 1.0));
if ((!truthy(o_11824) || (({ double t6608 = std::fabs((num(element(o_11824, 0.0)) - num(X__11822))); (t6608 + std::fabs((num(element(o_11824, 1.0)) - num(Y__11823)))); }) > 0.02))) {
(void)({ const Value t6609 = p_11816; ({ const Value t6610[] = {listed({X__11822, Y__11823})}; invoke(t6609, NM(2), SITE(4138), t6610, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_11816, SITE(4139)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t6611 = out10_11769; ({ const Value t6612[] = {made(SHAPE(71), {p_11816, q2_11809, Value(al_11811), Value(({ const double t6613 = num(n3_11775->v); n3_11775->v = Value((t6613 + 1.0)); t6613; })), get(l_11807, NM(15), SITE(4140)), x02_11812, x12_11813, y02_11814, y12_11815})}; invoke(t6611, NM(2), SITE(4141), t6612, uint32_t(1)); }); });
return undefined;
}
// ellipse 39521
Value w468(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11781 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11770 = c.fn->held_()[1];  Value x_11856 = c[0]; Value y_11857 = c[1]; Value r4_11858 = c[2]; Value s2_11859 = c[3]; Value t_11860 = c[4]; Value a2_11861 = c[5]; Value b_11862 = c[6]; Value q2_11863 = c[7]; 
(void)({ const Value t6667 = get(get(NEW_11781->v, NM(324), SITE(4171)), NM(220), SITE(4172)); ({ const Value t6668[] = {self, x_11856, y_11857, r4_11858, s2_11859, t_11860, a2_11861, b_11862, q2_11863}; invoke(t6667, NM(516), SITE(4173), t6668, uint32_t(9)); }); });
(void)({ const Value t6669 = get(own9_11770, NM(324), SITE(4174)); ({ const Value t6670[] = {self, x_11856, y_11857, r4_11858, s2_11859, t_11860, a2_11861, b_11862, q2_11863}; invoke(t6669, NM(516), SITE(4175), t6670, uint32_t(9)); }); });
return undefined;
}
// fill 39531
Value w470(const Call& c) { (void)c; Value self = c.self;  const Value own9_11770 = c.fn->held_()[0]; Box* told5_11774 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_11772 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_11766 = c.fn->held_()[3]; const Value Y_11767 = c.fn->held_()[4]; const Value out10_11769 = c.fn->held_()[5]; Box* n3_11775 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_11870 = c[0]; Value r4_11871 = c[1]; 
(void)({ const Value t6675 = get(own9_11770, NM(204), SITE(4178)); ({ const Value t6676[] = {self, argumentsOf(c)}; invoke(t6675, NM(547), SITE(4179), t6676, uint32_t(2)); }); });
if (truthy(({ const Value t6677 = q2_11870; !truthy(t6677) ? t6677 : Value(equal(Value(kindOf(q2_11870)), TX(193))); }))) {
return undefined;
}
if (truthy(told5_11774->v)) {
return undefined;
}
(void)(told5_11774->v = Value(true));
for (Walk t6678(subs_11772->v); t6678.next();) { Value l_11872 = t6678.now();
(void)f458(l_11872, self, X_11766, Y_11767, out10_11769, n3_11775);
}
return undefined;
}
// l 39744
Value f497(double u_12034, double v_12035, Value a2_12026, Value w_12028, Value b_12027, double e_12032, Value w1_12031, Value h4_12029) { 
return listed({listed({add(a2_12026, Value((num(w_12028) * u_12034))), b_12027}), listed({({ Value t6894 = add(a2_12026, Value(e_12032)); add(t6894, Value((num(w1_12031) * u_12034))); }), add(b_12027, h4_12029)}), listed({({ Value t6895 = add(a2_12026, Value(e_12032)); add(t6895, Value((num(w1_12031) * v_12035))); }), add(b_12027, h4_12029)}), listed({add(a2_12026, Value((num(w_12028) * v_12035))), b_12027})});
}
// function 40914
Value w543(const Call& c) { (void)c;     Value p_12549 = c[0]; 
return element(p_12549, 1.0);
}
// chemist 42592
Value f579(Value K2_12791, Value P15_12792) { Globals& G = *now_; 
const Value t8379 = K2_12791; needObject(t8379); Value L5_12793 = get(t8379, NM(207), SITE(5243)); Value stone3_12794 = listed({Value(158.0), Value(92.0), Value(76.0)}); Value white2_12795 = listed({Value(240.0), Value(238.0), Value(230.0)});
(void)({ const Value t8380 = P15_12792; ({ const Value t8381[] = {Value((-5.0)), Value((-2.0)), Value(10.0), Value(10.4), listed({Value(234.0), Value(220.0), Value(176.0)})}; invoke(t8380, NM(476), SITE(5244), t8381, uint32_t(5)); }); });
(void)({ const Value t8382 = P15_12792; ({ const Value t8383[] = {Value((-5.0)), Value((-0.2)), Value(10.0), Value(0.9), stone3_12794, Value(false)}; invoke(t8382, NM(476), SITE(5245), t8383, uint32_t(6)); }); });
(void)({ const Value t8384 = P15_12792; ({ const Value t8385[] = {Value((-5.0)), Value(2.05), Value(10.0), Value(0.14), white2_12795, Value(false)}; invoke(t8384, NM(476), SITE(5246), t8385, uint32_t(6)); }); });
(void)({ const Value t8386 = P15_12792; ({ const Value t8387[] = {Value((-5.3)), Value(8.4), Value(10.6), Value(0.3), listed({Value(134.0), Value(110.0), Value(84.0)})}; invoke(t8386, NM(476), SITE(5247), t8387, uint32_t(5)); }); });
(void)({ const Value t8388 = P15_12792; ({ const Value t8389[] = {listed({listed({Value((-5.3)), Value(8.7)}), listed({Value((-4.6)), Value(9.7)}), listed({Value(4.6), Value(9.7)}), listed({Value(5.3), Value(8.7)})}), listed({Value(128.0), Value(74.0), Value(58.0)})}; invoke(t8388, NM(562), SITE(5248), t8389, uint32_t(2)); }); });
for (Walk t8390(listed({Value((-3.1)), Value(3.1)})); t8390.next();) { Value x_12798 = t8390.now();
{
(void)({ const Value t8391 = P15_12792; ({ const Value t8392[] = {Value((num(x_12798) - 0.8)), Value(2.5), Value(1.6), Value(2.75), white2_12795, Value(false)}; invoke(t8391, NM(476), SITE(5249), t8392, uint32_t(6)); }); });
(void)({ const Value t8393 = P15_12792; ({ const Value t8394[] = {Value((num(x_12798) - 0.55)), Value(2.65), Value(1.1), Value(2.4), f580(0.4, K2_12791, L5_12793)}; invoke(t8393, NM(476), SITE(5250), t8394, uint32_t(5)); }); });
(void)({ const Value t8395 = P15_12792; ({ const Value t8396[] = {Value((num(x_12798) - 0.95)), Value(5.2), Value(1.9), Value(0.22), white2_12795, Value(false)}; invoke(t8395, NM(476), SITE(5251), t8396, uint32_t(6)); }); });
(void)({ const Value t8397 = P15_12792; ({ const Value t8398[] = {Value((num(x_12798) - 0.05)), Value(2.65), Value(0.1), Value(2.4), white2_12795, Value(false)}; invoke(t8397, NM(476), SITE(5252), t8398, uint32_t(6)); }); });
(void)({ const Value t8399 = P15_12792; ({ const Value t8400[] = {Value((num(x_12798) - 0.55)), Value(4.1), Value(1.1), Value(0.1), white2_12795, Value(false)}; invoke(t8399, NM(476), SITE(5253), t8400, uint32_t(6)); }); });
}
}
(void)({ const Value t8401 = P15_12792; ({ const Value t8402[] = {Value((-0.85)), Value(2.1), Value(1.7), Value(3.2), white2_12795, Value(false)}; invoke(t8401, NM(476), SITE(5254), t8402, uint32_t(6)); }); });
(void)({ const Value t8403 = P15_12792; ({ const Value t8404[] = {Value((-0.6)), Value(2.1), Value(1.2), Value(2.9), listed({Value(62.0), Value(54.0), Value(50.0)})}; invoke(t8403, NM(476), SITE(5255), t8404, uint32_t(5)); }); });
(void)({ const Value t8405 = P15_12792; ({ const Value t8406[] = {Value((-1.0)), Value(5.25), Value(2.0), Value(0.24), white2_12795, Value(false)}; invoke(t8405, NM(476), SITE(5256), t8406, uint32_t(6)); }); });
for (Walk t8407(listed({Value((-3.1)), Value(0.0), Value(3.1)})); t8407.next();) { Value x_12799 = t8407.now();
{
(void)({ const Value t8408 = P15_12792; ({ const Value t8409[] = {Value((num(x_12799) - 0.5)), Value(6.75), Value(1.0), Value(1.3), white2_12795, Value(false)}; invoke(t8408, NM(476), SITE(5257), t8409, uint32_t(6)); }); });
(void)({ const Value t8410 = P15_12792; ({ const Value t8411[] = {Value((num(x_12799) - 0.36)), Value(6.87), Value(0.72), Value(1.05), f580((0.35 + (0.04 * num(x_12799))), K2_12791, L5_12793)}; invoke(t8410, NM(476), SITE(5258), t8411, uint32_t(5)); }); });
}
}
(void)({ const Value t8412 = P15_12792; ({ const Value t8413[] = {TX(564), Value(0.0), Value(5.72), Value(0.82), ({ const Value t8414 = K2_12791; ({ const Value t8415[] = {({ const Value t8416 = K2_12791; ({ const Value t8417[] = {listed({Value(40.0), Value(36.0), Value(32.0)}), listed({Value(255.0), Value(226.0), Value(170.0)}), get(L5_12793, NM(65), SITE(5259))}; invoke(t8416, NM(556), SITE(5260), t8417, uint32_t(3)); }); })}; invoke(t8414, NM(555), SITE(5261), t8415, uint32_t(1)); }); })}; invoke(t8412, NM(39), SITE(5262), t8413, uint32_t(5)); }); });
(void)({ const Value t8418 = P15_12792; ({ const Value t8419[] = {Value(0.0), Value(5.4), Value(3.0), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.8), Value(0.14)}; invoke(t8418, NM(133), SITE(5263), t8419, uint32_t(6)); }); });
(void)({ const Value t8420 = P15_12792; ({ const Value t8421[] = {listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)}), listed({Value(1.2), Value(2.1)}), listed({Value(4.5), Value(0.0)})}), stone3_12794}; invoke(t8420, NM(562), SITE(5264), t8421, uint32_t(2)); }); });
(void)({ const Value t8422 = P15_12792; ({ const Value t8423[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.35), listed({Value(84.0), Value(66.0), Value(54.0)})}; invoke(t8422, NM(476), SITE(5265), t8423, uint32_t(5)); }); });
(void)({ const Value t8424 = P15_12792; ({ const Value t8425[] = {({ Arr* t8426 = array(2); t8426->push(listed({listed({Value((-4.5)), Value(0.95)}), listed({Value((-1.2)), Value(3.05)}), listed({Value(1.2), Value(3.05)}), listed({Value(4.5), Value(0.95)})})); spread(t8426, ({ const Value t8427 = row({-4.5, -3.4, -2.3, -1.2, -0.4, 0.4, 1.2, 2.3, 3.4, 4.5}); ({ const Value t8428[] = {Value(function(w581, "", 1, {}, 2))}; invoke(t8427, NM(16), SITE(5266), t8428, uint32_t(1)); }); })); Value{t8426}; }), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(Jmax(1.0, (0.07 * num(get(P15_12792, NM(302), SITE(5267))))))}; invoke(t8424, NM(210), SITE(5268), t8425, uint32_t(3)); }); });
for (Walk t8429(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t8429.next();) { Value x_12802 = t8429.now();
{
(void)({ const Value t8430 = P15_12792; ({ const Value t8431[] = {x_12802, Value(3.05), Value(0.24), listed({Value(92.0), Value(120.0), Value(70.0)}), Value(false)}; invoke(t8430, NM(349), SITE(5269), t8431, uint32_t(5)); }); });
(void)({ const Value t8432 = P15_12792; ({ const Value t8433[] = {add(x_12802, Value(0.12)), Value(3.16), Value(0.12), listed({Value(206.0), Value(92.0), Value(84.0)}), Value(false)}; invoke(t8432, NM(349), SITE(5270), t8433, uint32_t(5)); }); });
}
}
(void)({ const Value t8434 = P15_12792; ({ const Value t8435[] = {Value(3.6), Value(6.3), Value(1.1), Value(0.07), listed({Value(60.0), Value(56.0), Value(52.0)}), Value(false)}; invoke(t8434, NM(476), SITE(5271), t8435, uint32_t(6)); }); });
(void)({ const Value t8436 = P15_12792; ({ const Value t8437[] = {Value(4.1), Value(5.65), Value(0.6), Value(0.6), G.gold_1335}; invoke(t8436, NM(476), SITE(5272), t8437, uint32_t(5)); }); });
(void)({ const Value t8438 = P15_12792; ({ const Value t8439[] = {Value((-2.05)), Value(1.6), Value(0.85), Value(0.95), listed({Value(204.0), Value(48.0), Value(38.0)})}; invoke(t8438, NM(476), SITE(5273), t8439, uint32_t(5)); }); });
(void)({ const Value t8440 = P15_12792; ({ const Value t8441[] = {Value((-1.85)), Value(2.55), Value(0.45), Value(0.16), listed({Value(150.0), Value(34.0), Value(28.0)}), Value(false)}; invoke(t8440, NM(476), SITE(5274), t8441, uint32_t(6)); }); });
(void)({ const Value t8442 = P15_12792; ({ const Value t8443[] = {listed({listed({Value((-2.05)), Value(2.3)}), listed({Value((-2.4)), Value(2.7)}), listed({Value((-2.3)), Value(2.76)}), listed({Value((-1.95)), Value(2.5)})}), listed({Value(150.0), Value(34.0), Value(28.0)})}; invoke(t8442, NM(562), SITE(5275), t8443, uint32_t(2)); }); });
return undefined;
}
// function 48900
Value w717(const Call& c) { (void)c;   const Value high4_13556 = c.fn->held_()[0]; const double y_13786 = num(c.fn->held_()[1]); const Value humps_13554 = c.fn->held_()[2]; const double m3_13545 = num(c.fn->held_()[3]); const Value X_13543 = c.fn->held_()[4]; const Value E2_13551 = c.fn->held_()[5]; const Value H7_13549 = c.fn->held_()[6]; const Value G23_13550 = c.fn->held_()[7];  Value u_13788 = c[0]; 
return Value(std::fabs(num(element(f684(add(Value(y_13786), u_13788), humps_13554, m3_13545, X_13543, E2_13551, H7_13549, G23_13550), 1.0))));
}
// function 49823
Value w848(const Call& c) { (void)c;     Value a2_14414 = c[0]; Value b_14415 = c[1]; 
return Value(({ Value t11599 = get(a2_14414, NM(493), SITE(7346)); (num(t11599) - num(get(b_14415, NM(493), SITE(7347)))); }));
}
// on14 50000
Value f856(Value w2_14484, Value o_14485) { if (missing(o_14485)) o_14485 = Value(0.0); 
Value x_14486 = (less(lengthOf(w2_14484, SITE(7413)), Value(1.0), 1) ? ({ const Value t11693 = w2_14484; ({ const Value t11694[] = {Value(function(w857, "", 1, {o_14485}, 2))}; invoke(t11693, NM(16), SITE(7412), t11694, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t11698 = ({ Value t11696; t11696 = ({ const Value t11697 = element(w2_14484, 0.0); if (t11697.none()) goto L11695; element(t11697, 0.0); }); L11695: t11696; }); !t11698.none() ? t11698 : Value(0.0); }), o_14485)) - 0.6)), add(add(({ const Value t11702 = ({ Value t11700; t11700 = ({ const Value t11701 = element(w2_14484, 0.0); if (t11701.none()) goto L11699; element(t11701, 0.0); }); L11699: t11700; }); !t11702.none() ? t11702 : Value(0.0); }), o_14485), Value(0.6))}));
return listed({({ const Value t11703 = global(NM(14), SITE(7414)); ({ Arr* t11704 = array(1); spread(t11704, x_14486); const Value t11704r = invoke(t11703, NM(134), SITE(7415), t11704->a, uint32_t(t11704->n)); keep(t11704); t11704r; }); }), ({ const Value t11705 = global(NM(14), SITE(7416)); ({ Arr* t11706 = array(1); spread(t11706, x_14486); const Value t11706r = invoke(t11705, NM(130), SITE(7417), t11706->a, uint32_t(t11706->n)); keep(t11706); t11706r; }); })});
}
// hose 57477
Value w997(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value c2_15350 = c.fn->held_()[3]; const Value w_15351 = c.fn->held_()[4]; const Value time_15360 = c.fn->held_()[5]; const Value line10_15354 = c.fn->held_()[6];   
(void)({ Value t14016 = listed({listed({Value((num(x_15361) - 0.4)), Value(0.02)}), listed({Value((num(x_15361) - 0.2)), Value((num(y_15362) - 0.4))}), listed({x_15361, y_15362}), listed({add(x_15361, Value(0.1)), add(y_15362, Value(0.04))})}); f964(t14016, 0.035, ({ const Value t14015[] = {TX(831)}; call(tint4_15353, undefined, t14015, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ const Value t14018 = ({ const Value t14017[] = {TX(805)}; call(tint4_15353, undefined, t14017, uint32_t(1)); }); set(c2_15350, NM(289), t14018, SITE(9119)); t14018; });
(void)({ const Value t14020 = ({ const Value t14019[] = {Value(0.02), Value((0.9 * num(w_15351)))}; call(G.max3_1845, undefined, t14019, uint32_t(2)); }); set(c2_15350, NM(290), t14020, SITE(9120)); t14020; });
(void)({ const Value t14021 = c2_15350; invoke(t14021, NM(119), SITE(9121), nullptr, uint32_t(0)); });
{ double i_15396 = 0.0;
for (; (i_15396 < 6.0); (i_15396 = (i_15396 + 1.0))) {
{
Value u_15397 = f417(time_15360, 2.2, i_15396, Value(6.0), undefined); Value X_15398 = ({ Value t14023 = add(x_15361, Value(0.12)); add(t14023, Value((num(u_15397) * 1.3))); }); double Y_15399 = ({ Value t14025 = ({ Value t14024 = add(y_15362, Value(0.05)); add(t14024, Value((num(u_15397) * 0.25))); }); (num(t14025) - ((num(u_15397) * num(u_15397)) * 0.8)); });
(void)({ const Value t14026 = c2_15350; ({ const Value t14027[] = {X_15398, Value(Y_15399)}; invoke(t14026, NM(326), SITE(9122), t14027, uint32_t(2)); }); });
(void)({ const Value t14028 = c2_15350; ({ const Value t14029[] = {add(X_15398, Value(0.1)), Value((Y_15399 - 0.02))}; invoke(t14028, NM(276), SITE(9123), t14029, uint32_t(2)); }); });
}
} }
(void)({ const Value t14030 = c2_15350; invoke(t14030, NM(291), SITE(9124), nullptr, uint32_t(0)); });
return undefined;
}
// necks 58481
Value f1088(Box* c2_15442, Value nc_15531, Value N8_15509, Value W9_15503, Value C7_15504, Value q2_15448, bool young2_15453, Value eat_15481, Value R6_15497, Value crest3_15511) { 
(void)({ const Value t15250 = c2_15442->v; invoke(t15250, NM(119), SITE(9706), nullptr, uint32_t(0)); });
(void)f1065(N8_15509, W9_15503, C7_15504, q2_15448, young2_15453, eat_15481, R6_15497, crest3_15511, c2_15442);
(void)({ const Value t15251 = nc_15531; set(c2_15442->v, NM(27), t15251, SITE(9707)); t15251; });
(void)({ const Value t15252 = c2_15442->v; invoke(t15252, NM(204), SITE(9708), nullptr, uint32_t(0)); });
return undefined;
}
// function 60806
Value w1157(const Call& c) { (void)c;     Value q2_16382 = c[0]; Value i_16383 = c[1]; 
return (equal(i_16383, Value(2.0)) ? f1151(q2_16382, false) : q2_16382);
}
// put7 61900
Value f1205(Value V5_16689, double k_16690, Value x_16691, double y_16692, double w_16693, double h4_16694, Value heap5_16656) { Globals& G = *now_; 
return ({ const Value t18792 = element(heap5_16656, Jmod(k_16690, 7.0)); ({ const Value t18793[] = {listed({({ const Value t18794 = V5_16689; ({ const Value t18795[] = {x_16691}; invoke(t18794, NM(477), SITE(11870), t18795, uint32_t(1)); }); }), ({ const Value t18796 = V5_16689; ({ const Value t18797[] = {Value((y_16692 + h4_16694)), x_16691}; invoke(t18796, NM(560), SITE(11871), t18797, uint32_t(2)); }); }), ({ const Value t18798[] = {Value(0.7), Value((w_16693 * num(get(V5_16689, NM(302), SITE(11872)))))}; call(G.max7_2060, undefined, t18798, uint32_t(2)); }), Value((h4_16694 * num(get(V5_16689, NM(302), SITE(11873)))))})}; invoke(t18792, NM(2), SITE(11874), t18793, uint32_t(1)); }); });
}
// face7 62523
Value f1224(Value q3_16815, Value f3_16816, Value c2_16791) { 
(void)({ const Value t19009 = c2_16791; invoke(t19009, NM(119), SITE(12043), nullptr, uint32_t(0)); });
(void)({ const Value t19010 = q3_16815; ({ const Value t19011[] = {Value(function(w1225, "", 2, {c2_16791}, 2))}; invoke(t19010, NM(21), SITE(12044), t19011, uint32_t(1)); }); });
(void)({ const Value t19012 = c2_16791; invoke(t19012, NM(277), SITE(12045), nullptr, uint32_t(0)); });
(void)({ const Value t19013 = f3_16816; set(c2_16791, NM(27), t19013, SITE(12046)); t19013; });
(void)({ const Value t19014 = c2_16791; invoke(t19014, NM(204), SITE(12047), nullptr, uint32_t(0)); });
return undefined;
}
// function 62571
Value w1230(const Call& c) { (void)c;   const Value c2_16791 = c.fn->held_()[0];  const Value t19047 = listOf(c[0]); Value x_16843 = element(t19047, 0.0); Value u_16844 = element(t19047, 1.0); Value e_16845 = c[1]; 
return ({ const Value t19048 = c2_16791; const Value t19049 = element(t19048, (truthy(e_16845) ? TX(257) : TX(258))); ({ const Value t19050[] = {x_16843, u_16844}; call(t19049, t19048, t19050, uint32_t(2)); }); });
}
// function 64030
static Sleeper g1341(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17440 = c[0]; 
Value o_17441 = ({ const Value t20435 = S44_17440; ({ const Value t20436[] = {({ const Value t20437 = S44_17440; ({ const Value t20438[] = {TX(53), TX(1119), TX(1168)}; invoke(t20437, NM(1132), SITE(12868), t20438, uint32_t(3)); }); }), ({ const Value t20439 = S44_17440; ({ const Value t20440[] = {TX(13), TX(9)}; invoke(t20439, NM(1132), SITE(12869), t20440, uint32_t(2)); }); })}; invoke(t20435, NM(1133), SITE(12870), t20436, uint32_t(2)); }); }); Value g_17442 = ({ const Value t20441 = S44_17440; ({ const Value t20442[] = {TX(1142), o_17441, made(SHAPE(272), {TX(1380)})}; invoke(t20441, NM(1134), SITE(12871), t20442, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20443 = o_17441; ({ const Value t20444[] = {get(S44_17440, NM(7), SITE(12872)), get(S44_17440, NM(493), SITE(12873)), made(SHAPE(271), {Value(0.9)})}; invoke(t20443, NM(1131), SITE(12874), t20444, uint32_t(3)); }); })});
(void)({ const Value t20445 = S44_17440; ({ const Value t20446[] = {TX(1142), Value((-16.0)), g_17442}; invoke(t20445, NM(1117), SITE(12875), t20446, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20447[] = {S44_17440, g_17442, Value(3.0)}; call(G.sniff_7524, undefined, t20447, uint32_t(3)); })});
(void)({ const bool t20448 = true; set(g_17442, NM(1136), Value(t20448), SITE(12876)); t20448; });
Value b_17443 = ({ const Value t20449 = S44_17440; ({ const Value t20450[] = {TX(1131), TX(9)}; invoke(t20449, NM(1133), SITE(12877), t20450, uint32_t(2)); }); });
(void)({ const Value t20451 = TX(1139); set(b_17443, NM(84), t20451, SITE(12878)); t20451; });
(void)(co_await Each{({ const Value t20452 = b_17443; ({ const Value t20453[] = {add(get(S44_17440, NM(7), SITE(12879)), Value(1.6)), get(S44_17440, NM(493), SITE(12880))}; invoke(t20452, NM(1131), SITE(12881), t20453, uint32_t(2)); }); })});
(void)({ const Value t20454 = TX(1381); set(b_17443, NM(361), t20454, SITE(12882)); t20454; });
(void)(co_await Each{({ const Value t20455 = g_17442; ({ const Value t20456[] = {Value((num(get(b_17443, NM(7), SITE(12883))) - 0.5)), Value((num(get(S44_17440, NM(493), SITE(12884))) - 0.05)), made(SHAPE(271), {Value(0.8)})}; invoke(t20455, NM(1131), SITE(12885), t20456, uint32_t(3)); }); })});
(void)({ const double t20457 = 1.0; set(g_17442, NM(370), Value(t20457), SITE(12886)); t20457; });
(void)({ const double t20458 = 0.3; set(g_17442, NM(990), Value(t20458), SITE(12887)); t20458; });
(void)(co_await Each{({ const Value t20459 = S44_17440; ({ const Value t20460[] = {Value(1.5)}; invoke(t20459, NM(1074), SITE(12888), t20460, uint32_t(1)); }); })});
(void)({ const Value t20461 = ({ 0.0; undefined; }); set(b_17443, NM(84), t20461, SITE(12889)); t20461; });
(void)(co_await Each{({ const Value t20462 = b_17443; ({ const Value t20463[] = {TX(1382), Value(2.0)}; invoke(t20462, NM(1135), SITE(12890), t20463, uint32_t(2)); }); })});
(void)({ const double t20464 = 1.0; set(g_17442, NM(990), Value(t20464), SITE(12891)); t20464; });
(void)({ const Value t20465 = S44_17440; ({ const Value t20466[] = {TX(1142), Value((-18.0)), g_17442}; invoke(t20465, NM(1117), SITE(12892), t20466, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20467 = S44_17440; ({ const Value t20468[] = {({ const Value t20469 = o_17441; ({ const Value t20470[] = {TX(1383), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t20469, NM(1135), SITE(12893), t20470, uint32_t(3)); }); }), ({ const Value t20471 = b_17443; ({ const Value t20472[] = {TX(1379), Value(3.0)}; invoke(t20471, NM(1135), SITE(12894), t20472, uint32_t(2)); }); })}; invoke(t20467, NM(292), SITE(12895), t20468, uint32_t(2)); }); })});
(void)({ const double t20473 = 0.0; set(g_17442, NM(990), Value(t20473), SITE(12896)); t20473; });
(void)({ const bool t20474 = false; set(g_17442, NM(1136), Value(t20474), SITE(12897)); t20474; });
(void)(co_await Each{({ const Value t20475[] = {S44_17440, g_17442}; call(G.pee_7525, undefined, t20475, uint32_t(2)); })});
(void)({ const Value t20476 = S44_17440; ({ const Value t20477[] = {({ const Value t20478 = b_17443; ({ const Value t20479[] = {Value(1.0)}; invoke(t20478, NM(143), SITE(12898), t20479, uint32_t(1)); }); })}; invoke(t20476, NM(453), SITE(12899), t20477, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20480 = o_17441; ({ const Value t20481[] = {Value((-1.0))}; invoke(t20480, NM(143), SITE(12900), t20481, uint32_t(1)); }); })});
co_return undefined;
}
Value w1341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64635
static Sleeper g1441(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17650 = c[0]; 
Value kind3_17651 = (equal(get(get(S44_17650, NM(219), SITE(13751)), NM(104), SITE(13752)), TX(47)) ? TX(1473) : (equal(get(get(S44_17650, NM(219), SITE(13749)), NM(104), SITE(13750)), TX(48)) ? TX(1474) : TX(1475))); Value t_17652 = ({ const Value t21743 = S44_17650; ({ const Value t21744[] = {kind3_17651, null, made(SHAPE(288), {Value((num(get(S44_17650, NM(7), SITE(13753))) - 1.2)), get(S44_17650, NM(493), SITE(13754))})}; invoke(t21743, NM(1134), SITE(13755), t21744, uint32_t(3)); }); });
(void)({ const double t21745 = 1.0; set(t_17652, NM(370), Value(t21745), SITE(13756)); t21745; });
(void)({ const bool t21746 = true; set(t_17652, NM(735), Value(t21746), SITE(13757)); t21746; });
Value go4_17653 = ({ const Value t21747 = S44_17650; ({ const Value t21748[] = {({ const Value t21749 = t_17652; ({ const Value t21750[] = {add(get(S44_17650, NM(7), SITE(13758)), Value(0.6)), get(S44_17650, NM(493), SITE(13759)), made(SHAPE(271), {Value(0.1)})}; invoke(t21749, NM(1131), SITE(13760), t21750, uint32_t(3)); }); })}; invoke(t21747, NM(453), SITE(13761), t21748, uint32_t(1)); }); });
Value a2_17654 = ({ const Value t21751 = S44_17650; ({ const Value t21752[] = {TX(1131), TX(9)}; invoke(t21751, NM(1133), SITE(13762), t21752, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21753 = a2_17654; ({ const Value t21754[] = {add(get(S44_17650, NM(7), SITE(13763)), Value(1.9)), get(S44_17650, NM(493), SITE(13764))}; invoke(t21753, NM(1131), SITE(13765), t21754, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21755 = a2_17654; ({ const Value t21756[] = {TX(925), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21755, NM(1135), SITE(13766), t21756, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21757 = a2_17654; ({ const Value t21758[] = {add(get(t_17652, NM(7), SITE(13767)), Value(0.6)), get(S44_17650, NM(493), SITE(13768))}; invoke(t21757, NM(1131), SITE(13769), t21758, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21759 = a2_17654; ({ const Value t21760[] = {TX(1235), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21759, NM(1135), SITE(13770), t21760, uint32_t(3)); }); })});
(void)({ const bool t21761 = true; set(go4_17653, NM(1077), Value(t21761), SITE(13771)); t21761; });
(void)({ const Value t21762 = get(go4_17653, NM(1152), SITE(13772)); invoke(t21762, NM(1153), SITE(13773), nullptr, uint32_t(0)); });
(void)({ const Value t21763 = t_17652; invoke(t21763, NM(780), SITE(13774), nullptr, uint32_t(0)); });
(void)({ const double t21764 = 0.75; set(t_17652, NM(145), Value(t21764), SITE(13775)); t21764; });
(void)({ const double t21765 = (num(get(a2_17654, NM(7), SITE(13776))) - 0.3); set(t_17652, NM(7), Value(t21765), SITE(13777)); t21765; });
(void)({ const Value t21767 = ({ const Value t21766 = TX(1375); set(a2_17654, NM(723), t21766, SITE(13778)); t21766; }); set(a2_17654, NM(361), t21767, SITE(13779)); t21767; });
Value carry2_17655 = ({ const Value t21768 = S44_17650; ({ const Value t21769[] = {({ const Value t21770 = Value(function(w1442, "", 0, {t_17652, a2_17654}, 0)); call(t21770, undefined, nullptr, uint32_t(0)); })}; invoke(t21768, NM(453), SITE(13780), t21769, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21771 = a2_17654; ({ const Value t21772[] = {add(get(S44_17650, NM(7), SITE(13781)), Value(3.2)), get(S44_17650, NM(493), SITE(13782)), made(SHAPE(293), {Value(0.8), Value(true)})}; invoke(t21771, NM(1131), SITE(13783), t21772, uint32_t(3)); }); })});
(void)({ const double t21773 = 0.0; set(a2_17654, NM(723), Value(t21773), SITE(13784)); t21773; });
(void)({ const double t21774 = 0.0; set(t_17652, NM(145), Value(t21774), SITE(13785)); t21774; });
(void)({ carry2_17655; undefined; });
(void)(co_await Each{({ const Value t21775 = a2_17654; ({ const Value t21776[] = {TX(1235), Value(1.5)}; invoke(t21775, NM(1135), SITE(13786), t21776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21777 = a2_17654; ({ const Value t21778[] = {TX(1413), Value(2.0)}; invoke(t21777, NM(1135), SITE(13787), t21778, uint32_t(2)); }); })});
(void)({ const Value t21779 = S44_17650; ({ const Value t21780[] = {({ const Value t21781 = a2_17654; ({ const Value t21782[] = {Value((-1.0))}; invoke(t21781, NM(143), SITE(13788), t21782, uint32_t(1)); }); })}; invoke(t21779, NM(453), SITE(13789), t21780, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21783 = t_17652; ({ const Value t21784[] = {add(element(get(S44_17650, NM(603), SITE(13790)), 1.0), Value(1.0)), get(S44_17650, NM(493), SITE(13791)), made(SHAPE(294), {Value(0.35), Value(function(w1443, "stop", 0, {S44_17650}, 2))})}; invoke(t21783, NM(1131), SITE(13792), t21784, uint32_t(3)); }); })});
(void)({ const bool t21785 = true; set(t_17652, NM(1139), Value(t21785), SITE(13793)); t21785; });
co_return undefined;
}
Value w1441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64667
Value w1444(const Call& c) { (void)c;     Value S44_17656 = c[0]; 
return ({ Obj* t21788 = object(5); copyInto(t21788, ({ const Value t21789 = S44_17656; ({ const Value t21790[] = {TX(1119)}; invoke(t21789, NM(425), SITE(13799), t21790, uint32_t(1)); }); })); t21788->put(NM(297), Value(2.0)); t21788->put(NM(469), TX(1476)); t21788->put(NM(286), Value(1.0)); t21788->put(NM(890), TX(1477)); Value{t21788}; });
}
// function 64984
Value w1510(const Call& c) { (void)c;     Value a2_17783 = c[0]; 
return get(a2_17783, NM(1139), SITE(14306));
}
// function 65397
static Sleeper g1569(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17917 = c[0]; 
Value a2_17918 = ({ const Value t23483 = S44_17917; ({ const Value t23484[] = {TX(1165), TX(13)}; invoke(t23483, NM(1133), SITE(14909), t23484, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23485 = a2_17918; ({ const Value t23486[] = {get(S44_17917, NM(7), SITE(14910)), get(S44_17917, NM(493), SITE(14911))}; invoke(t23485, NM(1131), SITE(14912), t23486, uint32_t(2)); }); })});
(void)({ const Value t23487 = S44_17917; ({ const Value t23488[] = {({ const Value t23489 = a2_17918; ({ const Value t23490[] = {TX(1427), Value(26.0)}; invoke(t23489, NM(1135), SITE(14913), t23490, uint32_t(2)); }); })}; invoke(t23487, NM(453), SITE(14914), t23488, uint32_t(1)); }); });
Value l_17919 = Value(array());
{ double i_17920 = 0.0;
for (; (i_17920 < 5.0); (i_17920 = (i_17920 + 1.0))) {
{
Value b_17921 = ({ const Value t23492 = S44_17917; ({ const Value t23493[] = {TX(1131), ({ const Value t23494 = S44_17917; ({ const Value t23495[] = {TX(13), TX(9)}; invoke(t23494, NM(1132), SITE(14915), t23495, uint32_t(2)); }); })}; invoke(t23492, NM(1133), SITE(14916), t23493, uint32_t(2)); }); });
(void)({ const Value t23496 = l_17919; ({ const Value t23497[] = {b_17921}; invoke(t23496, NM(2), SITE(14917), t23497, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23498 = b_17921; ({ const Value t23499[] = {({ Value t23501 = get(S44_17917, NM(7), SITE(14918)); add(t23501, Value(({ double t23500 = (truthy(double(i32(i_17920) & i32(1.0))) ? 1.0 : (-1.0)); (t23500 * (0.9 + (double(i32(i_17920) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S44_17917, NM(493), SITE(14919))}; invoke(t23498, NM(1131), SITE(14920), t23499, uint32_t(2)); }); })});
(void)({ const double t23502 = 1.0; set(b_17921, NM(370), Value(t23502), SITE(14921)); t23502; });
(void)({ const Value t23503 = S44_17917; ({ const Value t23504[] = {({ const Value t23505 = b_17921; ({ const Value t23506[] = {TX(1427), Value((26.0 - (i_17920 * 3.0)))}; invoke(t23505, NM(1135), SITE(14922), t23506, uint32_t(2)); }); })}; invoke(t23503, NM(453), SITE(14923), t23504, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t23507 = S44_17917; ({ const Value t23508[] = {Value(4.0)}; invoke(t23507, NM(1074), SITE(14924), t23508, uint32_t(1)); }); })});
for (Walk t23509(listed({TX(1429), TX(1428), TX(286)})); t23509.next();) { Value p_17922 = t23509.now();
(void)(co_await Each{({ const Value t23510 = S44_17917; ({ Arr* t23511 = array(1); spread(t23511, ({ const Value t23512 = l_17919; ({ const Value t23513[] = {Value(function(w1570, "", 1, {p_17922}, 2))}; invoke(t23512, NM(16), SITE(14925), t23513, uint32_t(1)); }); })); const Value t23511r = invoke(t23510, NM(292), SITE(14926), t23511->a, uint32_t(t23511->n)); keep(t23511); t23511r; }); })});
}
(void)({ const Value t23514 = S44_17917; ({ const Value t23515[] = {TX(1236), Value((-14.0)), a2_17918}; invoke(t23514, NM(1117), SITE(14927), t23515, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23516 = S44_17917; ({ Arr* t23517 = array(2); t23517->push(({ const Value t23518 = a2_17918; ({ const Value t23519[] = {TX(1364), Value(2.0)}; invoke(t23518, NM(1135), SITE(14928), t23519, uint32_t(2)); }); })); spread(t23517, ({ const Value t23520 = l_17919; ({ const Value t23521[] = {Value(function(w1571, "", 1, {}, 2))}; invoke(t23520, NM(16), SITE(14929), t23521, uint32_t(1)); }); })); const Value t23517r = invoke(t23516, NM(292), SITE(14930), t23517->a, uint32_t(t23517->n)); keep(t23517); t23517r; }); })});
(void)(co_await Each{({ const Value t23522 = S44_17917; ({ Arr* t23523 = array(2); t23523->push(({ const Value t23524 = a2_17918; ({ const Value t23525[] = {Value(1.0)}; invoke(t23524, NM(143), SITE(14931), t23525, uint32_t(1)); }); })); spread(t23523, ({ const Value t23526 = l_17919; ({ const Value t23527[] = {Value(function(w1572, "", 1, {}, 2))}; invoke(t23526, NM(16), SITE(14932), t23527, uint32_t(1)); }); })); const Value t23523r = invoke(t23522, NM(292), SITE(14933), t23523->a, uint32_t(t23523->n)); keep(t23523); t23523r; }); })});
co_return undefined;
}
Value w1569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66026
Value w1629(const Call& c) { (void)c;   const Value S44_18069 = c.fn->held_()[0]; const Value s2_18070 = c.fn->held_()[1];  Value a2_18076 = c[0]; Value i_18077 = c[1]; 
return ({ const Value t24852 = a2_18076; ({ const Value t24853[] = {({ Value t24854 = get(S44_18069, NM(7), SITE(15857)); add(t24854, Value((num(s2_18070) * (num(i_18077) * 0.9)))); }), get(S44_18069, NM(493), SITE(15858))}; invoke(t24852, NM(1131), SITE(15859), t24853, uint32_t(2)); }); });
}
// function 66279
Value w1661(const Call& c) { (void)c;   const Value S44_18126 = c.fn->held_()[0];  Value m3_18131 = c[0]; Value i_18132 = c[1]; 
return ({ const Value t25354 = m3_18131; ({ const Value t25355[] = {Value(({ double t25356 = (num(get(S44_18126, NM(7), SITE(16240))) - 0.3); (t25356 + (num(i_18132) * 0.5)); })), get(m3_18131, NM(493), SITE(16241)), made(SHAPE(271), {Value(3.2)})}; invoke(t25354, NM(1131), SITE(16242), t25355, uint32_t(3)); }); });
}
// function 66393
Value w1679(const Call& c) { (void)c;     Value q2_18165 = c[0]; 
return ({ const Value t25559 = q2_18165; ({ const Value t25560[] = {Value(1.0)}; invoke(t25559, NM(143), SITE(16378), t25560, uint32_t(1)); }); });
}
// function 66616
static Sleeper g1699(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18228 = c[0]; 
Value a2_18229 = ({ const Value t25891 = S44_18228; ({ const Value t25892[] = {TX(1135), TX(9)}; invoke(t25891, NM(1133), SITE(16559), t25892, uint32_t(2)); }); });
(void)({ const Value t25893 = TX(1074); set(a2_18229, NM(84), t25893, SITE(16560)); t25893; });
(void)(co_await Each{({ const Value t25894 = a2_18229; ({ const Value t25895[] = {get(S44_18228, NM(7), SITE(16561)), Value(23.8)}; invoke(t25894, NM(1131), SITE(16562), t25895, uint32_t(2)); }); })});
Value c2_18230 = ({ const Value t25896 = S44_18228; ({ const Value t25897[] = {TX(1460), get(a2_18229, NM(7), SITE(16563)), Value(23.84)}; invoke(t25896, NM(411), SITE(16564), t25897, uint32_t(3)); }); }); Value s2_18231 = ({ const Value t25898 = S44_18228; ({ const Value t25899[] = {TX(1497), add(get(a2_18229, NM(7), SITE(16565)), Value(0.75)), Value(23.8), made(SHAPE(280), {TX(520)})}; invoke(t25898, NM(411), SITE(16566), t25899, uint32_t(4)); }); }); Value b_18232 = ({ const Value t25900 = S44_18228; ({ const Value t25901[] = {TX(1279), add(get(a2_18229, NM(7), SITE(16567)), Value(0.75)), Value(23.78), made(SHAPE(8), {Value(0.4)})}; invoke(t25900, NM(411), SITE(16568), t25901, uint32_t(4)); }); });
(void)({ const double t25902 = 1.0; set(a2_18229, NM(370), Value(t25902), SITE(16569)); t25902; });
(void)({ const Value t25903 = TX(1320); set(a2_18229, NM(723), t25903, SITE(16570)); t25903; });
(void)({ const Value t25904 = S44_18228; ({ const Value t25905[] = {({ const Value t25906 = Value(function(w1700, "", 0, {S44_18228}, 0)); call(t25906, undefined, nullptr, uint32_t(0)); })}; invoke(t25904, NM(453), SITE(16571), t25905, uint32_t(1)); }); });
{ double i_18233 = 0.0;
for (; ({ double t25910 = i_18233; less(Value(t25910), ({ const Value t25908 = S44_18228; ({ const Value t25909[] = {Value(4.0), Value(6.0)}; invoke(t25908, NM(1132), SITE(16572), t25909, uint32_t(2)); }); }), 0); }); (i_18233 = (i_18233 + 1.0))) {
(void)(co_await Each{({ const Value t25911 = a2_18229; ({ const Value t25912[] = {({ const Value t25913 = S44_18228; ({ const Value t25914[] = {TX(1463), TX(1619), TX(1320), TX(1465)}; invoke(t25913, NM(1132), SITE(16573), t25914, uint32_t(4)); }); }), ({ const Value t25915 = S44_18228; ({ const Value t25916[] = {Value(5.0), Value(11.0)}; invoke(t25915, NM(126), SITE(16574), t25916, uint32_t(2)); }); }), made(SHAPE(182), {({ const Value t25917 = S44_18228; ({ const Value t25918[] = {TX(1074), ({ 0.0; undefined; })}; invoke(t25917, NM(1132), SITE(16575), t25918, uint32_t(2)); }); })})}; invoke(t25911, NM(1135), SITE(16576), t25912, uint32_t(3)); }); })});
} }
(void)({ const double t25919 = 0.0; set(a2_18229, NM(723), Value(t25919), SITE(16577)); t25919; });
(void)(co_await Each{({ const Value t25920 = a2_18229; ({ const Value t25921[] = {TX(1507), Value(2.4)}; invoke(t25920, NM(1135), SITE(16578), t25921, uint32_t(2)); }); })});
(void)({ const bool t25924 = ({ const bool t25923 = ({ const bool t25922 = true; set(b_18232, NM(1139), Value(t25922), SITE(16579)); t25922; }); set(s2_18231, NM(1139), Value(t25923), SITE(16580)); t25923; }); set(c2_18230, NM(1139), Value(t25924), SITE(16581)); t25924; });
(void)(co_await Each{({ const Value t25925 = a2_18229; ({ const Value t25926[] = {Value(1.0)}; invoke(t25925, NM(143), SITE(16582), t25926, uint32_t(1)); }); })});
co_return undefined;
}
Value w1699(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1699(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66698
Value w1712(const Call& c) { (void)c;     Value a2_18259 = c[0]; Value i_18260 = c[1]; 
return Value(({ const double t26084 = (truthy(i_18260) ? (-1.0) : 1.0); set(a2_18259, NM(370), Value(t26084), SITE(16681)); t26084; }));
}
// function 66764
Value w1726(const Call& c) { (void)c;   const Value at19_18291 = c.fn->held_()[0]; const Value S44_18287 = c.fn->held_()[1];  Value a2_18292 = c[0]; Value i_18293 = c[1]; 
return ({ const Value t26287 = a2_18292; ({ const Value t26288[] = {add(at19_18291, Value(((num(i_18293) - 1.0) * 0.9))), ({ Value t26289 = get(S44_18287, NM(493), SITE(16802)); add(t26289, Value(((num(i_18293) - 1.0) * 0.14))); }), made(SHAPE(282), {Value(true)})}; invoke(t26287, NM(1131), SITE(16803), t26288, uint32_t(3)); }); });
}
// function 66827
static Sleeper g1731(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_18311 = c.fn->held_()[0]; const Value p_18313 = c.fn->held_()[1];  
while (!truthy(get(a2_18311, NM(1139), SITE(16895)))) {
{
(void)({ const Value t26429 = ({ Value t26428 = get(a2_18311, NM(7), SITE(16896)); add(t26428, Value((num(get(a2_18311, NM(370), SITE(16897))) * 0.8))); }); set(p_18313, NM(7), t26429, SITE(16898)); t26429; });
(void)({ const Value t26430 = get(a2_18311, NM(370), SITE(16899)); set(p_18313, NM(370), t26430, SITE(16900)); t26430; });
(void)({ const Value t26431 = get(a2_18311, NM(1162), SITE(16901)); set(p_18313, NM(1162), t26431, SITE(16902)); t26431; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t26432 = true; set(p_18313, NM(1139), Value(t26432), SITE(16903)); t26432; });
co_return undefined;
}
Value w1731(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1731(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66850
Value w1734(const Call& c) { (void)c;   const Value S44_18314 = c.fn->held_()[0];  Value a2_18320 = c[0]; Value i_18321 = c[1]; 
return ({ const Value t26476 = S44_18314; ({ const Value t26477[] = {TX(772), get(a2_18320, NM(7), SITE(16925)), Value((num(get(S44_18314, NM(493), SITE(16926))) - 0.04)), made(SHAPE(345), {(truthy(i_18321) ? TX(1277) : TX(1395)), ({ const Value t26478 = S44_18314; ({ const Value t26479[] = {Value(0.6)}; invoke(t26478, NM(124), SITE(16927), t26479, uint32_t(1)); }); })})}; invoke(t26476, NM(411), SITE(16928), t26477, uint32_t(4)); }); });
}
// function 67363
static Sleeper g1785(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18492 = c[0]; 
Value a2_18493 = ({ const Value t27523 = S44_18492; ({ const Value t27524[] = {({ const Value t27525 = S44_18492; ({ const Value t27526[] = {TX(1119), TX(1342), TX(1126), TX(1165)}; invoke(t27525, NM(1132), SITE(17619), t27526, uint32_t(4)); }); }), ({ const Value t27527 = S44_18492; ({ const Value t27528[] = {TX(13), TX(9)}; invoke(t27527, NM(1132), SITE(17620), t27528, uint32_t(2)); }); })}; invoke(t27523, NM(1133), SITE(17621), t27524, uint32_t(2)); }); }); Value k_18494 = (truthy(({ const Value t27531 = S44_18492; ({ const Value t27532[] = {Value(0.4)}; invoke(t27531, NM(124), SITE(17623), t27532, uint32_t(1)); }); })) ? ({ const Value t27529 = S44_18492; ({ const Value t27530[] = {TX(1399), TX(13)}; invoke(t27529, NM(1133), SITE(17622), t27530, uint32_t(2)); }); }) : null);
(void)({ const Value t27533 = ({ 0.0; undefined; }); set(a2_18493, NM(84), t27533, SITE(17624)); t27533; });
if (truthy(k_18494)) {
{
(void)({ const Value t27534 = ({ 0.0; undefined; }); set(k_18494, NM(84), t27534, SITE(17625)); t27534; });
(void)({ const Value t27535 = S44_18492; ({ const Value t27536[] = {({ const Value t27537 = k_18494; ({ const Value t27538[] = {add(get(G.WC_2119, NM(129), SITE(17626)), Value(2.2)), Value(23.9), G.slow2_2157}; invoke(t27537, NM(1131), SITE(17627), t27538, uint32_t(3)); }); })}; invoke(t27535, NM(453), SITE(17628), t27536, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27539 = a2_18493; ({ const Value t27540[] = {add(get(G.WC_2119, NM(129), SITE(17629)), Value(1.25)), Value(24.2), G.slow2_2157}; invoke(t27539, NM(1131), SITE(17630), t27540, uint32_t(3)); }); })});
(void)({ const double t27541 = (-1.0); set(a2_18493, NM(370), Value(t27541), SITE(17631)); t27541; });
(void)(co_await Each{({ const Value t27542 = a2_18493; ({ const Value t27543[] = {TX(117), Value(2.0)}; invoke(t27542, NM(1135), SITE(17632), t27543, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27544 = a2_18493; ({ const Value t27545[] = {TX(1375), ({ const Value t27546 = S44_18492; ({ const Value t27547[] = {Value(6.0), Value(10.0)}; invoke(t27546, NM(126), SITE(17633), t27547, uint32_t(2)); }); })}; invoke(t27544, NM(1135), SITE(17634), t27545, uint32_t(2)); }); })});
(void)({ const Value t27548 = S44_18492; ({ const Value t27549[] = {TX(1583), Value((-22.0)), a2_18493}; invoke(t27548, NM(1117), SITE(17635), t27549, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27550 = a2_18493; ({ const Value t27551[] = {TX(1261), Value(1.4)}; invoke(t27550, NM(1135), SITE(17636), t27551, uint32_t(2)); }); })});
if (truthy(k_18494)) {
{
(void)(co_await Each{({ const Value t27552 = k_18494; ({ const Value t27553[] = {add(get(G.WC_2119, NM(129), SITE(17637)), Value(1.6)), Value(24.1), G.slow2_2157}; invoke(t27552, NM(1131), SITE(17638), t27553, uint32_t(3)); }); })});
(void)({ const double t27554 = (-1.0); set(k_18494, NM(370), Value(t27554), SITE(17639)); t27554; });
(void)(co_await Each{({ const Value t27555 = S44_18492; ({ const Value t27556[] = {({ const Value t27557 = a2_18493; ({ const Value t27558[] = {TX(1234), Value(5.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27557, NM(1135), SITE(17640), t27558, uint32_t(3)); }); }), ({ const Value t27559 = k_18494; ({ const Value t27560[] = {TX(499), Value(5.0)}; invoke(t27559, NM(1135), SITE(17641), t27560, uint32_t(2)); }); })}; invoke(t27555, NM(292), SITE(17642), t27556, uint32_t(2)); }); })});
(void)({ const Value t27561 = S44_18492; ({ const Value t27562[] = {TX(1583), Value((-22.0)), k_18494}; invoke(t27561, NM(1117), SITE(17643), t27562, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27563 = k_18494; ({ const Value t27564[] = {TX(1404), Value(1.4)}; invoke(t27563, NM(1135), SITE(17644), t27564, uint32_t(2)); }); })});
(void)({ const Value t27565 = S44_18492; ({ const Value t27566[] = {({ const Value t27567 = k_18494; ({ const Value t27568[] = {Value(1.0), G.slow2_2157}; invoke(t27567, NM(143), SITE(17645), t27568, uint32_t(2)); }); })}; invoke(t27565, NM(453), SITE(17646), t27566, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27569 = a2_18493; ({ const Value t27570[] = {Value(1.0), G.slow2_2157}; invoke(t27569, NM(143), SITE(17647), t27570, uint32_t(2)); }); })});
co_return undefined;
}
Value w1785(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1785(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67459
Value w1800(const Call& c) { (void)c;     Value a2_18529 = c[0]; 
return ({ const Value t27808 = a2_18529; ({ const Value t27809[] = {Value((-1.0)), made(SHAPE(271), {Value(1.2)})}; invoke(t27808, NM(143), SITE(17784), t27809, uint32_t(2)); }); });
}
// function 72926
Value w1975(const Call& c) { Globals& G = *now_; (void)c;   Box* row9_19360 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near14_19359 = c.fn->held_()[1]; const Value o_19342 = c.fn->held_()[2]; const Value flat12_19346 = c.fn->held_()[3]; const Value ox_19357 = c.fn->held_()[4]; const Value oy_19358 = c.fn->held_()[5]; const Value knit_19356 = c.fn->held_()[6]; const Value melt_19353 = c.fn->held_()[7]; const Value foot8_19345 = c.fn->held_()[8]; const Value fine2_19349 = c.fn->held_()[9]; const Value rough_19347 = c.fn->held_()[10]; const Value wisp_19350 = c.fn->held_()[11]; const Value fray_19354 = c.fn->held_()[12]; const Value soft9_19348 = c.fn->held_()[13]; const Value bump3_19355 = c.fn->held_()[14]; const Value dark5_19351 = c.fn->held_()[15]; const Value high4_19352 = c.fn->held_()[16];  Value x_19361 = c[0]; Value y_19362 = c[1]; 
if (!equal(y_19362, row9_19360->v)) {
{
(void)(row9_19360->v = y_19362);
(void)({ const double t30939 = 0.0; set(near14_19359, NM(82), Value(t30939), SITE(20167)); t30939; });
for (Walk t30940(o_19342); t30940.next();) { Value q3_19375 = t30940.now();
if (({ double t30941 = std::fabs((num(y_19362) - num(element(q3_19375, 1.0)))); (t30941 < ((num(element(q3_19375, 2.0)) / num(flat12_19346)) * 1.5)); })) {
(void)({ const Value t30942 = near14_19359; ({ const Value t30943[] = {q3_19375}; invoke(t30942, NM(2), SITE(20168), t30943, uint32_t(1)); }); });
}
}
}
}
Value s1_19363 = ({ const Value t30944[] = {add(Value((num(x_19361) * 0.55)), ox_19357), add(Value((num(y_19362) * 0.55)), oy_19358)}; call(G.fb_2276, undefined, t30944, uint32_t(2)); }); Value s2_19364 = ({ const Value t30945[] = {add(Value((num(x_19361) * 1.7)), oy_19358), add(Value((num(y_19362) * 1.7)), ox_19357)}; call(G.fb_2276, undefined, t30945, uint32_t(2)); }); Value xx_19365 = ({ Value t30946 = add(x_19361, Value((0.06 * num(s1_19363)))); add(t30946, Value((0.025 * num(s2_19364)))); }); Value yy_19366 = ({ Value t30947 = add(y_19362, Value((0.045 * num(s1_19363)))); add(t30947, Value((0.015 * num(s2_19364)))); });
Value q2_19367 = Value((-3.0)); Value z_19368 = Value((less(knit_19356, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t30948(near14_19359); t30948.next();) { const Value t30949 = listOf(t30948.now()); Value cx_19376 = element(t30949, 0.0); Value cy_19377 = element(t30949, 1.0); Value r4_19378 = element(t30949, 2.0); Value f3_19379 = element(t30949, 3.0);
{
double dx_19380 = ((num(xx_19365) - num(cx_19376)) / num(r4_19378)); double dy_19381 = (((num(yy_19366) - num(cy_19377)) * num(flat12_19346)) / num(r4_19378)); double d_19382 = ((1.0 - (dx_19380 * dx_19380)) - (dy_19381 * dy_19381));
if ((d_19382 < (-1.6))) {
continue;
}
(void)(q2_19367 = ({ const Value t30950[] = {q2_19367, Value(d_19382), melt_19353}; call(G.join_2283, undefined, t30950, uint32_t(3)); }));
if (less(knit_19356, Value(0.06), 1)) {
(void)(z_19368 = ({ const Value t30951[] = {z_19368, Value(({ double t30952 = (0.7 * num(f3_19379)); (t30952 + (num(r4_19378) * ((1.05 * d_19382) - 0.55))); })), knit_19356}; call(G.join_2283, undefined, t30951, uint32_t(3)); }));
} else {
if ((d_19382 > 0.0)) {
(void)(z_19368 = ({ const Value t30953[] = {z_19368, add(f3_19379, Value((num(r4_19378) * std::sqrt(d_19382)))), knit_19356}; call(G.join_2283, undefined, t30953, uint32_t(3)); }));
}
}
}
}
if (less(q2_19367, Value((-0.95)), 0)) {
{
(void)(G.A_2278 = (G.H3_2279 = (G.O_2280 = Value(0.0))));
return undefined;
}
}
Value up6_19369 = ({ const Value t30954[] = {Value(((num(y_19362) - num(foot8_19345)) / 0.14))}; call(G.clamp4_264, undefined, t30954, uint32_t(1)); }); Value g_19370 = ({ const Value t30955[] = {add(Value(((num(x_19361) * num(fine2_19349)) * 0.42)), ox_19357), add(Value(((num(y_19362) * num(fine2_19349)) * 0.42)), oy_19358)}; call(G.wo_2277, undefined, t30955, uint32_t(2)); }); Value g2_19371 = ({ const Value t30956[] = {add(Value((num(x_19361) * num(fine2_19349))), oy_19358), add(Value((num(y_19362) * num(fine2_19349))), ox_19357)}; call(G.wo_2277, undefined, t30956, uint32_t(2)); }); Value s3_19372 = ({ const Value t30957[] = {add(Value((num(x_19361) * 4.1)), ox_19357), add(Value((num(y_19362) * 4.1)), oy_19358)}; call(G.fb_2276, undefined, t30957, uint32_t(2)); });
(void)(q2_19367 = ({ Value t30962 = q2_19367; add(t30962, Value(({ double t30961 = ({ double t30960 = ({ double t30959 = (num(rough_19347) * ({ double t30958 = ((num(g_19370) - 0.52) * 0.95); (t30958 + ((num(g2_19371) - 0.5) * 0.5)); })); (t30959 * (0.35 + (0.65 * num(up6_19369)))); }); (t30960 + (num(wisp_19350) * num(s2_19364))); }); (t30961 + (num(fray_19354) * num(s3_19372))); }))); }));
Value base11_19373 = ({ Value t30963 = add(foot8_19345, Value((0.016 * num(s1_19363)))); add(t30963, Value((0.014 * num(s2_19364)))); }); Value body3_19374 = ({ const Value t30964[] = {q2_19367, Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t30964, uint32_t(3)); });
(void)(G.A_2278 = Value(({ Value t30968 = ({ const Value t30965[] = {q2_19367, Value((-0.08)), add(soft9_19348, Value((0.2 * (1.0 - num(up6_19369)))))}; call(G.ease_267, undefined, t30965, uint32_t(3)); }); (num(t30968) * num(({ const Value t30966[] = {y_19362, Value((num(base11_19373) - 0.03)), ({ Value t30967 = add(base11_19373, Value(0.045)); add(t30967, Value((0.03 * num(wisp_19350)))); })}; call(G.ease_267, undefined, t30966, uint32_t(3)); }))); })));
(void)(G.H3_2279 = ({ Value t30971 = z_19368; add(t30971, Value(({ double t30970 = ((({ double t30969 = (0.07 * num(g_19370)); (t30969 + (0.026 * num(g2_19371))); }) * num(bump3_19355)) * num(rough_19347)); (t30970 * (0.4 + (0.6 * num(body3_19374)))); }))); }));
(void)(G.O_2280 = Value(({ double t30975 = ({ double t30974 = ({ double t30973 = (num(dark5_19351) * (1.0 - num(({ const Value t30972[] = {y_19362, foot8_19345, add(foot8_19345, Value((0.42 * num(high4_19352))))}; call(G.ease_267, undefined, t30972, uint32_t(3)); })))); (t30973 * (0.55 + (0.45 * num(body3_19374)))); }); (t30974 + ((0.2 * (1.0 - num(g_19370))) * num(body3_19374))); }); (t30975 + (0.05 * num(s2_19364))); })));
return undefined;
}
// fromReport 75663
Value f2030(Value d_20351) { Globals& G = *now_; 
Value c2_20352 = ({ Value t32619; t32619 = ({ const Value t32620 = d_20351; if (t32620.none()) goto L32618; get(t32620, NM(1337), SITE(21100)); }); L32618: t32619; });
if (((!truthy(c2_20352) || !truthy(({ const Value t32621 = global(NM(305), SITE(21101)); ({ const Value t32622[] = {get(c2_20352, NM(1338), SITE(21102))}; invoke(t32621, NM(1339), SITE(21103), t32622, uint32_t(1)); }); }))) || !truthy(({ const Value t32623 = global(NM(305), SITE(21104)); ({ const Value t32624[] = {get(c2_20352, NM(1340), SITE(21105))}; invoke(t32623, NM(1339), SITE(21106), t32624, uint32_t(1)); }); })))) {
return null;
}
Value k_20353 = get(c2_20352, NM(1340), SITE(21107)); double i_20355 = (num(f2031(get(c2_20352, NM(1341), SITE(21108)))) * 4.0);
Value least_20356 = ({ const Value t32625 = element(made(SHAPE(396), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_20353); truthy(t32625) ? t32625 : Value(0.0); }); Value rain2_20357 = ({ const Value t32626[] = {Value(Jmax(num(least_20356), ((i_20355 > 0.1) ? Jpow((i_20355 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_264, undefined, t32626, uint32_t(1)); }); Value w_20358 = f2031(get(c2_20352, NM(1364), SITE(21109))); Value see3_20359 = (truthy(({ const Value t32627 = global(NM(305), SITE(21111)); ({ const Value t32628[] = {get(c2_20352, NM(1365), SITE(21112))}; invoke(t32627, NM(1339), SITE(21113), t32628, uint32_t(1)); }); })) ? get(c2_20352, NM(1365), SITE(21110)) : Value(20000.0));
Value fog_20360 = (((equal(k_20353, Value(45.0)) || equal(k_20353, Value(48.0))) || less(see3_20359, Value(1000.0), 0)) ? ({ const Value t32629[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_20359)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_264, undefined, t32629, uint32_t(1)); }) : Value(((less(see3_20359, Value(5000.0), 0) && less(rain2_20357, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_20361 = (num(f2031(get(c2_20352, NM(1366), SITE(21114)))) / 100.0); double lo_20362 = (truthy(({ const Value t32630 = global(NM(305), SITE(21116)); ({ const Value t32631[] = {get(c2_20352, NM(1367), SITE(21117))}; invoke(t32630, NM(1339), SITE(21118), t32631, uint32_t(1)); }); })) ? (num(get(c2_20352, NM(1367), SITE(21115))) / 100.0) : cc_20361); double mi_20363 = (num(f2031(get(c2_20352, NM(1368), SITE(21119)))) / 100.0); double hi_20364 = (num(f2031(get(c2_20352, NM(1369), SITE(21120)))) / 100.0); double open11_20365 = (1.0 - Jmax(lo_20362, (0.8 * mi_20363)));
return made(SHAPE(397), {Value(lo_20362), Value(mi_20363), Value(hi_20364), ({ const Value t32632[] = {Value(((1.1 * open11_20365) + 0.1))}; call(G.clamp4_264, undefined, t32632, uint32_t(1)); }), ({ const Value t32633[] = {Value(((1.15 * open11_20365) + 0.08))}; call(G.clamp4_264, undefined, t32633, uint32_t(1)); }), Value(cc_20361), rain2_20357, Value(((equal(k_20353, Value(96.0)) || equal(k_20353, Value(99.0))) ? 0.6 : 0.0)), fog_20360, w_20358, ({ const Value t32634[] = {Value(((num(f2031(get(c2_20352, NM(1376), SITE(21121)))) - num(w_20358)) / 10.0))}; call(G.clamp4_264, undefined, t32634, uint32_t(1)); }), Value(({ Value t32635 = f2031(get(c2_20352, NM(1377), SITE(21122))); (num(t32635) * G.RAD6_2348); })), Value((less(k_20353, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_20352, NM(1338), SITE(21123)), f2031(get(d_20351, NM(1374), SITE(21124))), (less(see3_20359, Value(1000.0), 0) ? Value(0.1) : ({ const Value t32636[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_20359)))) / 2.6))}; call(G.clamp4_264, undefined, t32636, uint32_t(1)); })), k_20353});
}
// edge4 76794
Value f2045(Value shapes9_20452, Value mid6_20453) { 
Value best2_20454 = null;
for (Walk t32785(shapes9_20452); t32785.next();) { Value P15_20455 = t32785.now();
{
double top3_20456 = num(({ const Value t32786 = global(NM(14), SITE(21202)); ({ Arr* t32787 = array(1); spread(t32787, ({ const Value t32788 = P15_20455; ({ const Value t32789[] = {Value(function(w2046, "", 1, {}, 2))}; invoke(t32788, NM(16), SITE(21203), t32789, uint32_t(1)); }); })); const Value t32787r = invoke(t32786, NM(130), SITE(21204), t32787->a, uint32_t(t32787->n)); keep(t32787); t32787r; }); })); Value foot8_20457 = ({ const Value t32790 = P15_20455; ({ const Value t32791[] = {Value(function(w2047, "", 2, {}, 2))}; invoke(t32790, NM(132), SITE(21205), t32791, uint32_t(1)); }); });
if (truthy(({ const Value t32793 = best2_20454; !truthy(t32793) ? t32793 : Value(({ Value t32792 = element(foot8_20457, 0.0); less(t32792, element(element(best2_20454, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_20454 = listed({foot8_20457, ({ const Value t32796 = ({ const Value t32794 = P15_20455; ({ const Value t32795[] = {Value(function(w2048, "", 1, {Value(top3_20456)}, 2))}; invoke(t32794, NM(70), SITE(21206), t32795, uint32_t(1)); }); }); ({ const Value t32797[] = {Value(function(w2049, "", 2, {}, 2))}; invoke(t32796, NM(132), SITE(21207), t32797, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t32799 = best2_20454; !truthy(t32799) ? t32799 : Value((({ Value t32798 = element(element(best2_20454, 1.0), 1.0); (num(t32798) - num(element(element(best2_20454, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_20454, 0.0), 0.0)) - num(mid6_20453))), element(element(best2_20454, 0.0), 1.0), Value((num(element(element(best2_20454, 1.0), 0.0)) - num(mid6_20453))), element(element(best2_20454, 1.0), 1.0)}) : null);
}
// kAt 79899
Value f2136(Value X_21080, Value parts5_21056) { 
return get(({ const Value t34172 = ({ const Value t34170 = parts5_21056; ({ const Value t34171[] = {Value(function(w2137, "", 1, {X_21080}, 2))}; invoke(t34170, NM(208), SITE(21998), t34171, uint32_t(1)); }); }); truthy(t34172) ? t34172 : element(parts5_21056, 0.0); }), NM(152), SITE(21999));
}
// function 80202
Value w2181(const Call& c) { (void)c;   const Value rim1_21290 = c.fn->held_()[0]; const Value Q6_21264 = c.fn->held_()[1];  Value i_21364 = c[0]; 
return Value(f2178(element(Q6_21264, i_21364)));
}
// wide4 80230
bool f2196(Value q2_21387) { 
return less(({ Value t34606 = get(q2_21387, NM(126), SITE(22261)); add(t34606, get(q2_21387, NM(302), SITE(22262))); }), Value(2.1), 1);
}
// function 80625
Value w2237(const Call& c) { (void)c;     Value x_21707 = c[0]; 
return x_21707;
}
// function 85280
Value w2480(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24026 = c[0]; Value i_24027 = c[1]; 
return ({ const Value t41389 = c2_22125->v; const Value t41390 = element(t41389, (truthy(i_24027) ? TX(257) : TX(258))); ({ const Value t41391[] = {element(p_24026, 0.0), Value(({ Value t41392 = element(p_24026, 1.0); (num(t41392) - num(element(p_24026, 2.0))); }))}; call(t41390, t41389, t41391, uint32_t(2)); }); });
}
// wallY 85817
Value f2520(Value X_24230, Value world_22127) { 
return ({ const Value t41917 = world_22127; ({ const Value t41918[] = {X_24230}; invoke(t41917, NM(42), SITE(26504), t41918, uint32_t(1)); }); });
}
// headlamp 86265
Value f2558(Value x_24491, Value y_24492, Value m3_24493, Value dir_24494, Value a2_24495, Value reach9_24496, Value z_24497, Value X_24498, Value H7_24499, Value world_22127, Box* PY_22162, Box* yh_22158, Box* H0_22155, Box* f3_22146, Box* dz_22138, Box* c2_22125) { if (missing(H7_24499)) H7_24499 = get(world_22127, NM(42), SITE(26967)); 
double y12_24500 = f2589(({ const Value t42594[] = {add(X_24498, Value((num(dir_24494) * num(reach9_24496))))}; call(H7_24499, undefined, t42594, uint32_t(1)); }), z_24497, yh_22158, H0_22155, f3_22146, dz_22138);
(void)({ double t42597 = (num(y_24492) - (0.6 * num(m3_24493))); double t42598 = (num(reach9_24496) * num(m3_24493)); double t42599 = (1.15 * num(m3_24493)); double t42600 = ({ double t42596 = ({ double t42595 = (y12_24500 - (0.5 * num(m3_24493))); (t42595 - (num(y_24492) - (0.6 * num(m3_24493)))); }); std::atan2(t42596, (num(reach9_24496) * num(m3_24493))); }); f2559(x_24491, t42597, dir_24494, t42598, t42599, t42600, (num(a2_24495) * 1.25), undefined, c2_22125); });
return undefined;
}
Value w2558(const Call& c) { (void)c; const Value world_22127 = c.fn->held_()[0]; Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2558(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_22127, PY_22162, yh_22158, H0_22155, f3_22146, dz_22138, c2_22125)); }
// H7 86587
double f2579(Value X_24685, Value world_22127) { 
return (num(({ const Value t43153 = world_22127; ({ const Value t43154[] = {X_24685}; invoke(t43153, NM(42), SITE(27262), t43154, uint32_t(1)); }); })) - 0.12);
}
// function 82142
Value w2597(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24773 = c[0]; Value i_24774 = c[1]; 
return Value(Jmax(num(q2_24773), num(({ const Value t43217[] = {Value((num(get(i_24774, NM(101), SITE(27281))) - num(own9_22133->v))), Value(6.0), Value(60.0)}; call(G.ease_267, undefined, t43217, uint32_t(3)); }))));
}
// kit5 82161
Value f2611(Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* c2_22125, Value box11_22126, Box* right2_22160, Value world_22127, Box* land2_22143, Box* s2_22148, Box* v_22135, Box* vel_22134, Box* f3_22146, Box* k_22145, Box* dz_22138, Box* PX_22161, Box* PY_22162, Box* H0_22155, Box* yh_22158, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* L5_22183, Box* line10_22222, Box* pale2_22221, Box* white2_22177, Box* here3_22153, Box* here__22181, Box* time_22140, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* tone3_22226, Box* across4_22309, Box* airy2_22224, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* smear_22227, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233) { Globals& G = *now_; 
return ({ Value t43237 = kit__22233->v; if (!truthy(t43237)) { t43237 = made(SHAPE(493), {Value(!!truthy(get(st6_22128, NM(1459), SITE(27300)))), keep4_22237->v, big4_22230->v, turn8_22142->v, sunX_22167->v, view10_22163->v, along4_22357->v, inTunnel_22243->v, Value(G.STEP7_2637), c2_22125->v, box11_22126, right2_22160->v, world_22127, land2_22143->v, st6_22128, s2_22148->v, v_22135->v, vel_22134->v, f3_22146->v, k_22145->v, dz_22138->v, PX_22161->v, PY_22162->v, H0_22155->v, yh_22158->v, bot_22159->v, X0_22261->v, X1_22262->v, L5_22183->v, line10_22222->v, pale2_22221->v, white2_22177->v, here3_22153->v, here__22181->v, time_22140->v, sky3_22164->v, lamps4_22196->v, lampK_22193->v, Value(true), glare2_22200->v, thick_22202->v, win3_22205->v, hour_22201->v, dew_22229->v, doy_22172->v, sunEl_22165->v, bare6_22174->v, autumn2_22173->v, snow2_22175->v, ra_22178->v, rb_22179->v, rt_22180->v, RG_22139->v, now4_22208->v, own9_22133->v, len3_22144->v, water5_22242->v, seaNow_22251->v, FARS2_22256->v, motor_22257->v, G.css2_2566, G.mixc3_2567, G.hex5_2565, G.F_31, tone3_22226->v, across4_22309->v, airy2_22224->v, frost_22216->v, dry6_22217->v, ground8_22219->v, rock3_22220->v, smear_22227->v, ({ const Value t43238[] = {line10_22222->v, Value(0.7)}; call(G.css2_2566, undefined, t43238, uint32_t(2)); }), ride6_22396->v, veh_22398->v, folk4_22350->v, lives_22346->v, herd_22354->v, animal_22352->v, stroll2_22351->v, looks_22349->v, dust2_22355->v, blinkOn_22356->v, headlamp_22400->v, near14_22277->v, clearOf_22284->v, world_22127, G.hash_268, G.noise_269, G.clamp4_264, G.mix3_265, G.ease_267, G.SHAPES2_2673, G.poly_2684, G.area4_2683, G.bird_7471, G.beast_7469, G.person_7470, G.sketch_7442, G.WARM11_2642, G.WHITE10_2643, G.LAMP4_2645, G.RED9_2644, G.BLACK8_2646}); kit__22233->v = t43237; } t43237; });
}
// time 82173
Value w2616(const Call& c) { (void)c;   Box* moves_24799 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24799->v = Value(true));
return time_22140->v;
}
// function 91994
Value w2866(const Call& c) { (void)c;   const Value d_26291 = c.fn->held_()[0];  Value i_26294 = c[0]; 
return Value(less(element(d_26291, i_26294), Value(0.03), 1));
}
// piece2 93136
Value f2927(double a3_26640, double b_26641, Value K2_26614, Value D11_26635, double sh4_26636, Value z_26616, double m3_26631, Value sd_26630, Value i0_26617, Value dx_26620, Value on14_26632, Value css12_26625, Value c2_26624, Value x02_26619, Value SP_26621, Value Y_26622, double st6_26633, Value tone3_26629, Value L5_26627, Value n3_26615, Value mixc18_26626) { Globals& G = *now_; 
double X0_26643 = (num(add(i0_26617, Value(a3_26640))) * num(dx_26620)); double X1_26644 = (num(add(i0_26617, Value(b_26641))) * num(dx_26620)); Value w0_26645 = ({ const Value t46667[] = {Value(X0_26643)}; call(on14_26632, undefined, t46667, uint32_t(1)); }); Value w1_26646 = ({ const Value t46668[] = {Value(X1_26644)}; call(on14_26632, undefined, t46668, uint32_t(1)); }); bool whole3_26647 = (less(w0_26645, Value(0.98), 1) && less(w1_26646, Value(0.98), 1));
double hi_26649 = 1000000000.0;
{ double i_26666 = a3_26640;
for (; (i_26666 <= b_26641); (i_26666 = (i_26666 + 1.0))) {
(void)(hi_26649 = ({ double t46670 = hi_26649; Jmin(t46670, num(element(Y_26622, i_26666))); }));
} }
(void)({ const Value t46671 = c2_26624; invoke(t46671, NM(35), SITE(29526), nullptr, uint32_t(0)); });
(void)({ const Value t46672 = c2_26624; invoke(t46672, NM(119), SITE(29527), nullptr, uint32_t(0)); });
(void)({ const Value t46673 = c2_26624; ({ const Value t46674[] = {add(x02_26619, Value((a3_26640 * num(SP_26621)))), element(Y_26622, a3_26640)}; invoke(t46673, NM(326), SITE(29528), t46674, uint32_t(2)); }); });
{ double i_26667 = (a3_26640 + 1.0);
for (; (i_26667 <= b_26641); (i_26667 = (i_26667 + 1.0))) {
(void)({ const Value t46676 = c2_26624; ({ const Value t46677[] = {add(x02_26619, Value((i_26667 * num(SP_26621)))), element(Y_26622, i_26667)}; invoke(t46676, NM(276), SITE(29529), t46677, uint32_t(2)); }); });
} }
(void)({ const Value t46678 = c2_26624; ({ const Value t46679[] = {add(x02_26619, Value((b_26641 * num(SP_26621)))), add(get(K2_26614, NM(591), SITE(29530)), Value(4.0))}; invoke(t46678, NM(276), SITE(29531), t46679, uint32_t(2)); }); });
(void)({ const Value t46680 = c2_26624; ({ const Value t46681[] = {add(x02_26619, Value((a3_26640 * num(SP_26621)))), add(get(K2_26614, NM(591), SITE(29532)), Value(4.0))}; invoke(t46680, NM(276), SITE(29533), t46681, uint32_t(2)); }); });
(void)({ const Value t46682 = c2_26624; invoke(t46682, NM(277), SITE(29534), nullptr, uint32_t(0)); });
(void)({ const Value t46683 = c2_26624; invoke(t46683, NM(121), SITE(29535), nullptr, uint32_t(0)); });
Value edges2_26650 = Value(object()); Value warm16_26652 = listed({Value(array()), Value(array())});
Value at19_26653 = null; Value seen4_26654 = get(K2_26614, NM(591), SITE(29536));
{
double m22_26671 = ({ Value t46684 = get(K2_26614, NM(116), SITE(29537)); (num(t46684) / num(add(Value(53.0), get(K2_26614, NM(587), SITE(29538))))); }); Value x2_26672 = ({ const Value t46685 = K2_26614; ({ const Value t46686[] = {get(K2_26614, NM(103), SITE(29539)), Value(53.0)}; invoke(t46685, NM(592), SITE(29540), t46686, uint32_t(2)); }); });
(void)(seen4_26654 = Value((-1000000000.0)));
{ double e_26673 = 0.0;
for (; (e_26673 <= 6.0); (e_26673 = (e_26673 + 1.0))) {
{
Value X_26674 = ({ Value t46689 = get(K2_26614, NM(103), SITE(29541)); add(t46689, Value(((num(add(x02_26619, Value((num(({ const Value t46688[] = {Value(a3_26640), Value(b_26641), Value((e_26673 / 6.0))}; call(G.mix3_265, undefined, t46688, uint32_t(3)); })) * num(SP_26621))))) - num(x2_26672)) / m22_26671))); });
(void)(seen4_26654 = Value(({ Value t46694 = seen4_26654; Jmax(num(t46694), num(add(({ const Value t46690 = K2_26614; ({ const Value t46691[] = {({ const Value t46692 = get(K2_26614, NM(104), SITE(29542)); ({ const Value t46693[] = {X_26674, Value(53.0)}; invoke(t46692, NM(81), SITE(29543), t46693, uint32_t(2)); }); }), Value(53.0)}; invoke(t46690, NM(593), SITE(29544), t46691, uint32_t(2)); }); }), Value(6.0)))); })));
}
} }
}
{ Box* e_26675 = box(Value(0.0));
for (bool t46695 = false;; t46695 = true) { if (t46695) { e_26675 = box(e_26675->v); (e_26675->v = Value((num(e_26675->v) + 1.0)));
 } if (!({ Value t46696 = e_26675->v; less(t46696, lengthOf(G.LAYERS2_2963, SITE(29545)), 0); })) break;
{
const Value t46698 = listOf(({ Value t46697 = G.LAYERS2_2963; element(t46697, e_26675->v); })); Value h4_26676 = element(t46698, 0.0); Value q2_26677 = element(t46698, 1.0); Value h1_26678 = ({ const Value t46703 = ({ Value t46700; t46700 = ({ const Value t46702 = ({ Value t46701 = G.LAYERS2_2963; element(t46701, add(e_26675->v, Value(1.0))); }); if (t46702.none()) goto L46699; element(t46702, 0.0); }); L46699: t46700; }); !t46703.none() ? t46703 : Value(0.0); }); Value y02_26679 = ({ const Value t46704 = K2_26614; ({ const Value t46705[] = {add(h4_26676, D11_26635), z_26616}; invoke(t46704, NM(593), SITE(29546), t46705, uint32_t(2)); }); }); Value y12_26680 = ({ const Value t46706 = K2_26614; ({ const Value t46707[] = {add(h1_26678, D11_26635), z_26616}; invoke(t46706, NM(593), SITE(29547), t46707, uint32_t(2)); }); });
if ((((less(y12_26680, Value((hi_26649 - 6.0)), 0) && ({ Value t46708 = e_26675->v; less(t46708, Value((num(lengthOf(G.LAYERS2_2963, SITE(29548))) - 1.0)), 0); })) || less(y02_26679, add(get(K2_26614, NM(591), SITE(29549)), Value(6.0)), 1)) || ({ Value t46712 = ({ const Value t46709 = K2_26614; ({ const Value t46710[] = {add(add(h4_26676, D11_26635), Value(sh4_26636)), z_26616}; invoke(t46709, NM(593), SITE(29550), t46710, uint32_t(2)); }); }); less(t46712, add(({ Value t46711 = seen4_26654; add(t46711, Value(((2.0 * m3_26631) * ((num(z_26616) * 0.0014) + 3.0)))); }), Value(6.0)), 1); }))) {
continue;
}
(void)({ const Value t46713 = c2_26624; invoke(t46713, NM(119), SITE(29551), nullptr, uint32_t(0)); });
Value E2_26681 = ({ const Value t46714 = e_26675->v; !truthy(t46714) ? t46714 : f2930(h4_26676, edges2_26650, a3_26640, b_26641, st6_26633, K2_26614, D11_26635, sh4_26636, z_26616, m3_26631, sd_26630, i0_26617, dx_26620); });
{ double i_26684 = a3_26640; double k_26685 = 0.0;
for (; (i_26684 <= (b_26641 + st6_26633)); (void)(i_26684 = (i_26684 + st6_26633)), (k_26685 = (k_26685 + 1.0))) {
(void)({ const Value t46716 = c2_26624; ({ const Value t46717[] = {add(x02_26619, Value((Jmin(i_26684, b_26641) * num(SP_26621)))), (truthy(e_26675->v) ? element(E2_26681, k_26685) : Value((hi_26649 - 4.0)))}; invoke(t46716, NM(276), SITE(29552), t46717, uint32_t(2)); }); });
} }
if ((whole3_26647 || ({ Value t46718 = e_26675->v; equal(t46718, Value((num(lengthOf(G.LAYERS2_2963, SITE(29553))) - 1.0))); }))) {
{
(void)({ const Value t46719 = c2_26624; ({ const Value t46720[] = {add(x02_26619, Value((b_26641 * num(SP_26621)))), add(get(K2_26614, NM(591), SITE(29554)), Value(6.0))}; invoke(t46719, NM(276), SITE(29555), t46720, uint32_t(2)); }); });
(void)({ const Value t46721 = c2_26624; ({ const Value t46722[] = {add(x02_26619, Value((a3_26640 * num(SP_26621)))), add(get(K2_26614, NM(591), SITE(29556)), Value(6.0))}; invoke(t46721, NM(276), SITE(29557), t46722, uint32_t(2)); }); });
}
} else {
{
Value F6_26686 = f2930(h1_26678, edges2_26650, a3_26640, b_26641, st6_26633, K2_26614, D11_26635, sh4_26636, z_26616, m3_26631, sd_26630, i0_26617, dx_26620);
{ Value k_26687 = lengthOf(F6_26686, SITE(29558));
for (; truthy(({ const double t46724 = num(k_26687); k_26687 = Value((t46724 - 1.0)); t46724; })); ) {
(void)({ const Value t46725 = c2_26624; ({ const Value t46726[] = {add(x02_26619, Value((Jmin((a3_26640 + (num(k_26687) * st6_26633)), b_26641) * num(SP_26621)))), add(element(F6_26686, k_26687), Value(0.6))}; invoke(t46725, NM(276), SITE(29559), t46726, uint32_t(2)); }); });
} }
}
}
(void)({ const Value t46727 = c2_26624; invoke(t46727, NM(277), SITE(29560), nullptr, uint32_t(0)); });
(void)({ const Value t46734 = f2929(({ const Value t46728[] = {z_26616, ({ const Value t46729 = K2_26614; ({ const Value t46730[] = {({ const Value t46731 = L5_26627; ({ const Value t46732[] = {q2_26677}; invoke(t46731, NM(193), SITE(29561), t46732, uint32_t(1)); }); }), Value((truthy(element(({ Value t46733 = G.LAYERS2_2963; element(t46733, e_26675->v); }), 2.0)) ? 0.22 : 0.85))}; invoke(t46729, NM(584), SITE(29562), t46730, uint32_t(2)); }); })}; call(tone3_26629, undefined, t46728, uint32_t(2)); }), MISSING, whole3_26647, css12_26625, c2_26624, x02_26619, a3_26640, SP_26621, b_26641, on14_26632, X0_26643, X1_26644); set(c2_26624, NM(27), t46734, SITE(29563)); t46734; });
(void)({ const Value t46735[] = {Value(function(w2931, "", 0, {c2_26624}, 2))}; call(G.row_1084, undefined, t46735, uint32_t(1)); });
double tall2_26682 = ((num(y12_26680) - num(y02_26679)) / m3_26631); Value beds__26683 = ({ const Value t46739 = ({ const Value t46738 = ({ const bool t46737 = less(z_26616, Value(1000.0), 0); !t46737 ? Value(t46737) : element(({ Value t46736 = G.LAYERS2_2963; element(t46736, e_26675->v); }), 2.0); }); !truthy(t46738) ? t46738 : Value(((num(y12_26680) - num(y02_26679)) > 40.0)); }); !truthy(t46739) ? t46739 : Value(less(y02_26679, add(seen4_26654, Value((std::fabs(sh4_26636) * m3_26631))), 0)); });
if (truthy(beds__26683)) {
{
double nb_26688 = Jmin(9.0, Jround((tall2_26682 / (less(z_26616, Value(200.0), 0) ? 3.2 : 6.0)))); double st22_26689 = (st6_26633 * 6.0);
if (!truthy(at19_26653)) {
{
(void)(at19_26653 = Value(array()));
{ double i_26690 = (a3_26640 - Jmod((Jmod(num(add(i0_26617, Value(a3_26640))), st22_26689) + st22_26689), st22_26689));
for (; (i_26690 < (b_26641 + st22_26689)); (void)(i_26690 = (i_26690 + st22_26689))) {
{
Value p_26691 = ({ const Value t46741[] = {Value(i_26690), Value(a3_26640), Value(b_26641)}; call(G.clamp4_264, undefined, t46741, uint32_t(3)); }); double X_26692 = (num(add(i0_26617, p_26691)) * num(dx_26620));
(void)({ const Value t46742 = at19_26653; ({ const Value t46743[] = {listed({add(x02_26619, Value((num(p_26691) * num(SP_26621)))), Value((0.35 * (num(f2928(p_26691, h4_26676, K2_26614, D11_26635, sh4_26636, z_26616, m3_26631, sd_26630, i0_26617, dx_26620)) - num(y02_26679)))), ({ const Value t46744[] = {sd_26630, Value(1776.0), Value((X_26692 / ((num(z_26616) * 0.16) + 12.0)))}; call(G.noise_269, undefined, t46744, uint32_t(3)); }), ({ const Value t46745[] = {sd_26630, Value(1778.0), Value((X_26692 / ((num(z_26616) * 0.05) + 4.0)))}; call(G.noise_269, undefined, t46745, uint32_t(3)); })})}; invoke(t46742, NM(2), SITE(29564), t46743, uint32_t(1)); }); });
}
} }
}
}
{ Box* j_26693 = box(Value(0.0));
for (bool t46746 = false;; t46746 = true) { if (t46746) { j_26693 = box(j_26693->v); (j_26693->v = Value((num(j_26693->v) + 1.0)));
 } if (!less(j_26693->v, Value(nb_26688), 0)) break;
{
double v0_26695 = (num(({ Value t46747 = add(j_26693->v, Value(0.15)); add(t46747, Value((0.6 * num(f2932(0.0, sd_26630, e_26675, j_26693, n3_26615))))); })) / nb_26688); double t0_26696 = ({ double t46748 = ((num(y12_26680) - num(y02_26679)) / nb_26688); (t46748 * (0.14 + (0.5 * Jpow(num(f2932(1.0, sd_26630, e_26675, j_26693, n3_26615)), 1.6)))); }); Value up6_26697 = Value(array()); Value lo_26698 = Value(array());
if ((({ Value t46749 = add(Value((v0_26695 * (num(y12_26680) - num(y02_26679)))), y02_26679); less(t46749, add(seen4_26654, Value((std::fabs(sh4_26636) * m3_26631))), 1); }) || ({ Value t46750 = add(y02_26679, Value(((v0_26695 + 0.3) * (num(y12_26680) - num(y02_26679))))); less(t46750, Value(hi_26649), 0); }))) {
continue;
}
Value y__26699 = ({ const Value t46751[] = {y02_26679, y12_26680, Value(v0_26695)}; call(G.mix3_265, undefined, t46751, uint32_t(3)); }); double q1_26700 = (truthy(double(i32(num(j_26693->v)) & i32(1.0))) ? 0.8 : (-0.8)); double q22_26701 = (Jmod(num(j_26693->v), 3.0) - 1.0);
for (Walk t46752(at19_26653); t46752.next();) { const Value t46753 = listOf(t46752.now()); Value x_26703 = element(t46753, 0.0); Value o_26704 = element(t46753, 1.0); Value u_26705 = element(t46753, 2.0); Value w_26706 = element(t46753, 3.0);
{
Value y_26707 = ({ Value t46755 = add(y__26699, o_26704); add(t46755, Value((1.2 * ({ double t46754 = (q22_26701 * num(w_26706)); (t46754 + (0.4 * num(u_26705))); })))); });
(void)({ const Value t46756 = up6_26697; ({ const Value t46757[] = {listed({x_26703, y_26707})}; invoke(t46756, NM(2), SITE(29565), t46757, uint32_t(1)); }); });
(void)({ const Value t46758 = lo_26698; ({ const Value t46759[] = {listed({x_26703, add(y_26707, Value((t0_26696 * num(({ const Value t46760[] = {Value(({ double t46761 = (0.7 + (q1_26700 * num(u_26705))); (t46761 + ((0.5 * q22_26701) * num(w_26706))); })), Value(0.12), Value(1.3)}; call(G.clamp4_264, undefined, t46760, uint32_t(3)); })))))})}; invoke(t46758, NM(2), SITE(29566), t46759, uint32_t(1)); }); });
}
}
(void)({ const Value t46762 = element(warm16_26652, (less(f2932(2.0, sd_26630, e_26675, j_26693, n3_26615), Value(0.36), 0) ? 1.0 : 0.0)); ({ const Value t46763[] = {listed({up6_26697, lo_26698})}; invoke(t46762, NM(2), SITE(29567), t46763, uint32_t(1)); }); });
}
} }
}
}
if (truthy(({ const Value t46767 = ({ const Value t46766 = ({ const bool t46765 = ((num(y12_26680) - num(y02_26679)) > 7.0); !t46765 ? Value(t46765) : element(({ Value t46764 = G.LAYERS2_2963; element(t46764, e_26675->v); }), 2.0); }); !truthy(t46766) ? t46766 : Value(!truthy(beds__26683)); }); !truthy(t46767) ? t46767 : Value(less(y02_26679, add(seen4_26654, Value((std::fabs(sh4_26636) * m3_26631))), 0)); }))) {
{
(void)({ const Value t46768 = c2_26624; invoke(t46768, NM(119), SITE(29568), nullptr, uint32_t(0)); });
for (Walk t46769(listed({Value(0.36), Value(0.7)})); t46769.next();) { Value v_26708 = t46769.now();
{
bool pen7_26709 = false;
{ double i_26710 = a3_26640;
for (; (i_26710 <= (b_26641 + st6_26633)); (void)(i_26710 = (i_26710 + st6_26633))) {
{
double p_26711 = Jmin(i_26710, b_26641);
if (less(({ const Value t46771[] = {sd_26630, ({ Value t46772 = add(Value(1720.0), e_26675->v); add(t46772, Value((num(v_26708) * 10.0))); }), Value(({ double t46773 = (num(add(i0_26617, Value(p_26711))) * num(dx_26620)); (t46773 / (num(z_26616) * 0.06)); }))}; call(G.noise_269, undefined, t46771, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_26709 = false);
continue;
}
}
Value x_26712 = add(x02_26619, Value((p_26711 * num(SP_26621)))); Value y_26713 = ({ const Value t46774[] = {f2928(Value(p_26711), h4_26676, K2_26614, D11_26635, sh4_26636, z_26616, m3_26631, sd_26630, i0_26617, dx_26620), y12_26680, v_26708}; call(G.mix3_265, undefined, t46774, uint32_t(3)); });
if (pen7_26709) { (void)({ const Value t46775 = c2_26624; ({ const Value t46776[] = {x_26712, y_26713}; invoke(t46775, NM(276), SITE(29569), t46776, uint32_t(2)); }); });
 } else { (void)({ const Value t46777 = c2_26624; ({ const Value t46778[] = {x_26712, y_26713}; invoke(t46777, NM(326), SITE(29570), t46778, uint32_t(2)); }); });
 }
(void)(pen7_26709 = true);
}
} }
}
}
(void)({ const Value t46786 = ({ Value t46785 = ({ const Value t46779[] = {({ const Value t46780[] = {z_26616, ({ const Value t46781 = L5_26627; ({ const Value t46782[] = {q2_26677}; invoke(t46781, NM(193), SITE(29571), t46782, uint32_t(1)); }); })}; call(tone3_26629, undefined, t46780, uint32_t(2)); }), G.BLACK3_1158, Value(0.34)}; call(mixc18_26626, undefined, t46779, uint32_t(3)); }); f2929(t46785, (0.34 * (1.0 - num(({ const Value t46783 = K2_26614; ({ const Value t46784[] = {z_26616}; invoke(t46783, NM(589), SITE(29572), t46784, uint32_t(1)); }); })))), whole3_26647, css12_26625, c2_26624, x02_26619, a3_26640, SP_26621, b_26641, on14_26632, X0_26643, X1_26644); }); set(c2_26624, NM(289), t46786, SITE(29573)); t46786; });
(void)({ const double t46787 = 0.8; set(c2_26624, NM(290), Value(t46787), SITE(29574)); t46787; });
(void)({ const Value t46788 = c2_26624; invoke(t46788, NM(291), SITE(29575), nullptr, uint32_t(0)); });
}
}
}
} }
for (Walk t46789(({ const Value t46791 = warm16_26652; invoke(t46791, NM(71), SITE(29576), nullptr, uint32_t(0)); })); t46789.next();) { const Value t46790 = listOf(t46789.now()); Value k_26714 = element(t46790, 0.0); Value l_26715 = element(t46790, 1.0);
{
if (!truthy(lengthOf(l_26715, SITE(29577)))) {
continue;
}
(void)({ const Value t46792 = c2_26624; invoke(t46792, NM(119), SITE(29578), nullptr, uint32_t(0)); });
for (Walk t46793(l_26715); t46793.next();) { const Value t46794 = listOf(t46793.now()); Value up6_26716 = element(t46794, 0.0); Value lo_26717 = element(t46794, 1.0);
{
(void)({ const Value t46795 = up6_26716; ({ const Value t46796[] = {Value(function(w2933, "", 2, {c2_26624}, 2))}; invoke(t46795, NM(21), SITE(29579), t46796, uint32_t(1)); }); });
{ double i_26720 = (num(lengthOf(lo_26717, SITE(29580))) - 1.0);
for (; (i_26720 >= 0.0); (i_26720 = (i_26720 - 1.0))) {
(void)({ const Value t46798 = c2_26624; ({ const Value t46799[] = {element(element(lo_26717, i_26720), 0.0), element(element(lo_26717, i_26720), 1.0)}; invoke(t46798, NM(276), SITE(29581), t46799, uint32_t(2)); }); });
} }
(void)({ const Value t46800 = c2_26624; invoke(t46800, NM(277), SITE(29582), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46806 = f2929(({ const Value t46801[] = {z_26616, ({ const Value t46802 = K2_26614; ({ const Value t46803[] = {({ const Value t46804 = L5_26627; ({ const Value t46805[] = {(truthy(k_26714) ? listed({Value(168.0), Value(112.0), Value(80.0)}) : listed({Value(184.0), Value(146.0), Value(104.0)}))}; invoke(t46804, NM(193), SITE(29583), t46805, uint32_t(1)); }); }), Value(0.22)}; invoke(t46802, NM(584), SITE(29584), t46803, uint32_t(2)); }); })}; call(tone3_26629, undefined, t46801, uint32_t(2)); }), 0.5, whole3_26647, css12_26625, c2_26624, x02_26619, a3_26640, SP_26621, b_26641, on14_26632, X0_26643, X1_26644); set(c2_26624, NM(27), t46806, SITE(29585)); t46806; });
(void)({ const Value t46807[] = {Value(function(w2934, "", 0, {c2_26624}, 2))}; call(G.plain2_1087, undefined, t46807, uint32_t(1)); });
}
}
double sun_26655 = 1.0; double day17_26656 = (0.25 + (0.75 * num(get(L5_26627, NM(576), SITE(29586))))); Value airy2_26657 = ({ const Value t46808 = K2_26614; ({ const Value t46809[] = {z_26616}; invoke(t46808, NM(589), SITE(29587), t46809, uint32_t(1)); }); }); double hard_26658 = ({ double t46810 = (1.0 - (0.6 * num(airy2_26657))); (t46810 * (0.35 + (0.65 * num(get(L5_26627, NM(585), SITE(29588)))))); }); Value beds3_26659 = ({ const Value t46811 = G.LAYERS2_2963; ({ const Value t46812[] = {Value(function(w2935, "", 1, {K2_26614, D11_26635, z_26616}, 2))}; invoke(t46811, NM(16), SITE(29589), t46812, uint32_t(1)); }); });
for (Walk t46813(listed({listed({Value(((num(z_26616) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK3_1158, Value(0.62)}), listed({Value(((num(z_26616) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK3_1158, Value(0.42)}), listed({Value(((num(z_26616) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)}), Value(0.5)})})); t46813.next();) { const Value t46814 = listOf(t46813.now()); Value w_26722 = element(t46814, 0.0); Value k_26723 = element(t46814, 1.0); Value al_26724 = element(t46814, 2.0); Value col_26725 = element(t46814, 3.0); Value few2_26726 = element(t46814, 4.0);
{
if (((num(w_26722) * m3_26631) < 3.0)) {
continue;
}

(void)({ const Value t46815 = c2_26624; invoke(t46815, NM(119), SITE(29590), nullptr, uint32_t(0)); });
double p0_26729 = (-1.0);
{ double i_26732 = a3_26640;
for (; (i_26732 <= (b_26641 + 1.0)); (i_26732 = (i_26732 + 1.0))) {
{
bool q2_26733 = ((i_26732 <= b_26641) && (f2937(i_26732, i0_26617, dx_26620, w_26722, sun_26655, k_26723, sd_26630, n3_26615) > 0.16));
if ((q2_26733 && (p0_26729 < 0.0))) {
(void)(p0_26729 = i_26732);
}
if ((q2_26733 || (p0_26729 < 0.0))) {
continue;
}
Value at20_26734 = add(i0_26617, Value(p0_26729)); Value xa_26736 = add(x02_26619, Value((p0_26729 * num(SP_26621)))); Value xb_26737 = add(x02_26619, Value(((i_26732 - 1.0) * num(SP_26621)))); double W9_26738 = (num(xb_26737) - num(xa_26736)); double mid6_26739 = double(i32((({ double t46817 = p0_26729; (t46817 + i_26732); }) - 1.0)) >> (u32(1.0) & 31)); double y02_26740 = (({ Value t46818 = element(Y_26622, p0_26729); Value t46819 = element(Y_26622, (i_26732 - 1.0)); Jmin(Jmin(num(t46818), num(t46819)), num(element(Y_26622, mid6_26739))); }) - 1.0);
(void)(p0_26729 = (-1.0));
if (((W9_26738 < 1.0) || less(f2938(0.0, sd_26630, at20_26734), few2_26726, 1))) {
continue;
}
Value end2_26741 = ({ Value t46821 = element(Y_26622, mid6_26739); add(t46821, Value(({ double t46820 = (((num(z_26616) * 0.05) + 26.0) * m3_26631); (t46820 * (0.35 + (2.6 * Jpow(num(f2938(1.0, sd_26630, at20_26734)), 2.2)))); }))); });
Value u_26742 = xa_26736; Value v_26743 = xb_26737; Value y_26744 = Value(y02_26740);
Value left_26745 = listed({listed({u_26742, Value(y02_26740)})}); Value right2_26746 = listed({listed({v_26743, Value(y02_26740)})});
{ Box* e_26748 = box(Value(1.0));
for (bool t46822 = false;; t46822 = true) { if (t46822) { e_26748 = box(e_26748->v); (e_26748->v = Value((num(e_26748->v) + 1.0)));
 } if (!({ Value t46823 = e_26748->v; less(t46823, lengthOf(beds3_26659, SITE(29591)), 0); })) break;
{
Value to2_26749 = element(beds3_26659, e_26748->v);
if (less(to2_26749, add(y_26744, Value(2.0)), 0)) {
continue;
}
Value cliff_26750 = element(({ Value t46824 = G.LAYERS2_2963; element(t46824, (num(e_26748->v) - 1.0)); }), 2.0);
if (truthy(cliff_26750)) {
{
double part3_26751 = ((less(z_26616, Value(200.0), 0) ? 4.2 : ((num(z_26616) * 0.022) + 8.0)) * m3_26631); Value y12_26752 = y_26744;
{ Box* g_26753 = box(Value(1.0));
for (bool t46825 = false;; t46825 = true) { if (t46825) { g_26753 = box(g_26753->v); (g_26753->v = Value((num(g_26753->v) + 1.0)));
 } if (!less(g_26753->v, Value(7.0), 0)) break;
{
double V5_26755 = ({ Value t46826 = v_26743; (num(t46826) - num(u_26742)); }); Value yy_26756 = add(y12_26752, Value((part3_26751 * num(({ Value t46827 = g_26753->v; add(t46827, Value((0.6 * (num(f2939(0.0, sd_26630, at20_26734, e_26748, g_26753)) - 0.5)))); })))));
if ((less(yy_26756, end2_26741, 1) || less(yy_26756, Value((num(to2_26749) - (part3_26751 * 0.4))), 1))) {
break;
}
double in0_26757 = ((V5_26755 * 0.3) * Jpow(num(f2939(1.0, sd_26630, at20_26734, e_26748, g_26753)), 2.0)); double in1_26758 = ((V5_26755 * 0.34) * Jpow(num(f2939(2.0, sd_26630, at20_26734, e_26748, g_26753)), 2.0)); double aside7_26759 = ((V5_26755 * 0.1) * (num(f2939(3.0, sd_26630, at20_26734, e_26748, g_26753)) - 0.5));
(void)({ const Value t46828 = left_26745; ({ const Value t46829[] = {listed({u_26742, Value((num(yy_26756) - (part3_26751 * 0.18)))})}; invoke(t46828, NM(2), SITE(29592), t46829, uint32_t(1)); }); });
(void)({ const Value t46830 = right2_26746; ({ const Value t46831[] = {listed({v_26743, yy_26756})}; invoke(t46830, NM(2), SITE(29593), t46831, uint32_t(1)); }); });
(void)(u_26742 = add(u_26742, Value((in0_26757 + aside7_26759))));
(void)(v_26743 = Value((num(v_26743) - (in1_26758 - aside7_26759))));
(void)({ const Value t46832 = left_26745; ({ const Value t46833[] = {listed({u_26742, yy_26756})}; invoke(t46832, NM(2), SITE(29594), t46833, uint32_t(1)); }); });
(void)({ const Value t46834 = right2_26746; ({ const Value t46835[] = {listed({v_26743, add(yy_26756, Value((part3_26751 * 0.18)))})}; invoke(t46834, NM(2), SITE(29595), t46835, uint32_t(1)); }); });
}
} }
}
}
if (!truthy(cliff_26750)) {
{
(void)(u_26742 = ({ Value t46839 = u_26742; add(t46839, Value(({ double t46838 = (({ Value t46836 = v_26743; (num(t46836) - num(u_26742)); }) * 0.26); (t46838 * num(({ const Value t46837[] = {sd_26630, Value(1734.0), at20_26734, e_26748->v}; call(G.hash_268, undefined, t46837, uint32_t(4)); }))); }))); }));
(void)(v_26743 = Value(({ Value t46843 = v_26743; (num(t46843) - ({ double t46842 = (({ Value t46840 = v_26743; (num(t46840) - num(u_26742)); }) * 0.3); (t46842 * num(({ const Value t46841[] = {sd_26630, Value(1735.0), at20_26734, e_26748->v}; call(G.hash_268, undefined, t46841, uint32_t(4)); }))); })); })));
}
}
(void)(y_26744 = to2_26749);
(void)({ const Value t46844 = left_26745; ({ const Value t46845[] = {listed({u_26742, y_26744})}; invoke(t46844, NM(2), SITE(29596), t46845, uint32_t(1)); }); });
(void)({ const Value t46846 = right2_26746; ({ const Value t46847[] = {listed({v_26743, y_26744})}; invoke(t46846, NM(2), SITE(29597), t46847, uint32_t(1)); }); });
if (truthy(cliff_26750)) {
{
double g_26761 = ({ double t46850 = (({ Value t46848 = v_26743; (num(t46848) - num(u_26742)); }) * 0.12); (t46850 * (num(({ const Value t46849[] = {sd_26630, Value(1736.0), at20_26734, e_26748->v}; call(G.hash_268, undefined, t46849, uint32_t(4)); })) - 0.3)); });
(void)(u_26742 = add(u_26742, Value(g_26761)));
(void)(v_26743 = add(v_26743, Value(((g_26761 * 0.4) * sun_26655))));
(void)({ const Value t46851 = left_26745; ({ const Value t46852[] = {listed({u_26742, y_26744})}; invoke(t46851, NM(2), SITE(29598), t46852, uint32_t(1)); }); });
(void)({ const Value t46853 = right2_26746; ({ const Value t46854[] = {listed({v_26743, y_26744})}; invoke(t46853, NM(2), SITE(29599), t46854, uint32_t(1)); }); });
}
}
if ((less(y_26744, end2_26741, 1) || (({ Value t46855 = v_26743; (num(t46855) - num(u_26742)); }) < 1.0))) {
break;
}
}
} }
if (less(lengthOf(left_26745, SITE(29600)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t46856 = c2_26624; ({ const Value t46857[] = {element(element(left_26745, 0.0), 0.0), Value(y02_26740)}; invoke(t46856, NM(326), SITE(29601), t46857, uint32_t(2)); }); });
for (Walk t46858(left_26745); t46858.next();) { Value q3_26762 = t46858.now();
(void)({ const Value t46859 = c2_26624; ({ const Value t46860[] = {element(q3_26762, 0.0), element(q3_26762, 1.0)}; invoke(t46859, NM(276), SITE(29602), t46860, uint32_t(2)); }); });
}
(void)({ const Value t46861 = c2_26624; ({ const Value t46862[] = {({ const Value t46863[] = {u_26742, v_26743, Value((0.2 + (0.6 * num(f2938(2.0, sd_26630, at20_26734)))))}; call(G.mix3_265, undefined, t46863, uint32_t(3)); }), ({ Value t46865 = y_26744; add(t46865, Value(Jmin(14.0, (({ Value t46864 = v_26743; (num(t46864) - num(u_26742)); }) * 0.8)))); })}; invoke(t46861, NM(276), SITE(29603), t46862, uint32_t(2)); }); });
{ Value e_26763 = lengthOf(right2_26746, SITE(29604));
for (; truthy(({ const double t46867 = num(e_26763); e_26763 = Value((t46867 - 1.0)); t46867; })); ) {
(void)({ const Value t46868 = c2_26624; ({ const Value t46869[] = {element(element(right2_26746, e_26763), 0.0), element(element(right2_26746, e_26763), 1.0)}; invoke(t46868, NM(276), SITE(29605), t46869, uint32_t(2)); }); });
} }
(void)({ const Value t46870 = c2_26624; invoke(t46870, NM(277), SITE(29606), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t46874 = f2929(col_26725, ({ double t46873 = ({ double t46872 = ({ double t46871 = (num(al_26724) * day17_26656); (t46871 * (less(z_26616, Value(9000.0), 1) ? 0.5 : 1.0)); }); (t46872 * (truthy(k_26723) ? (hard_26658 * num(get(L5_26627, NM(576), SITE(29607)))) : (0.4 + (0.6 * hard_26658)))); }); (t46873 * (1.0 - (0.55 * num(airy2_26657)))); }), whole3_26647, css12_26625, c2_26624, x02_26619, a3_26640, SP_26621, b_26641, on14_26632, X0_26643, X1_26644); set(c2_26624, NM(27), t46874, SITE(29608)); t46874; });
(void)({ const Value t46875 = c2_26624; invoke(t46875, NM(204), SITE(29609), nullptr, uint32_t(0)); });
}
}
if (less(z_26616, Value(5000.0), 0)) {
{
(void)({ const Value t46876 = c2_26624; invoke(t46876, NM(119), SITE(29610), nullptr, uint32_t(0)); });
double G23_26764 = ((num(z_26616) * 0.012) + 3.0);
{ double j_26765 = std::floor((X0_26643 / G23_26764));
for (; (j_26765 < (X1_26644 / G23_26764)); (j_26765 = (j_26765 + 1.0))) {
{
Value r4_26766 = ({ const Value t46878[] = {sd_26630, add(Value(1741.0), n3_26615), Value(j_26765)}; call(G.hash_268, undefined, t46878, uint32_t(3)); });
if (less(r4_26766, Value(0.7), 1)) {
continue;
}
double X_26767 = (num(add(Value(j_26765), r4_26766)) * G23_26764); double i_26768 = Jround(((X_26767 / num(dx_26620)) - num(i0_26617))); Value e_26769 = ({ Value t46880 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t46880, double(i32((num(({ const Value t46879[] = {sd_26630, add(Value(1742.0), n3_26615), Value(j_26765)}; call(G.hash_268, undefined, t46879, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_26768 <= a3_26640) || (i_26768 >= b_26641))) {
continue;
}
double y02_26770 = ({ Value t46881 = element(Y_26622, i_26768); Jmax(num(t46881), num(f2928(Value(i_26768), element(element(G.LAYERS2_2963, e_26769), 0.0), K2_26614, D11_26635, sh4_26636, z_26616, m3_26631, sd_26630, i0_26617, dx_26620))); }); Value y12_26771 = ({ const Value t46882 = K2_26614; ({ const Value t46883[] = {add(element(({ Value t46884 = G.LAYERS2_2963; element(t46884, add(e_26769, Value(1.0))); }), 0.0), D11_26635), z_26616}; invoke(t46882, NM(593), SITE(29611), t46883, uint32_t(2)); }); });
if (((num(y12_26771) - y02_26770) < 5.0)) {
continue;
}
Value x_26772 = add(x02_26619, Value((i_26768 * num(SP_26621))));
(void)({ const Value t46885 = c2_26624; ({ const Value t46886[] = {x_26772, Value((y02_26770 + 1.0))}; invoke(t46885, NM(326), SITE(29612), t46886, uint32_t(2)); }); });
(void)({ const Value t46887 = c2_26624; ({ const Value t46888[] = {add(x_26772, Value(((num(r4_26766) - 0.35) * 3.0))), ({ const Value t46889[] = {Value(y02_26770), y12_26771, Value((0.5 + (0.4 * num(r4_26766))))}; call(G.mix3_265, undefined, t46889, uint32_t(3)); })}; invoke(t46887, NM(276), SITE(29613), t46888, uint32_t(2)); }); });
}
} }
(void)({ const Value t46891 = f2929(({ const Value t46890[] = {get(L5_26627, NM(104), SITE(29614)), G.BLACK3_1158, Value(0.3)}; call(mixc18_26626, undefined, t46890, uint32_t(3)); }), (0.3 * day17_26656), whole3_26647, css12_26625, c2_26624, x02_26619, a3_26640, SP_26621, b_26641, on14_26632, X0_26643, X1_26644); set(c2_26624, NM(289), t46891, SITE(29615)); t46891; });
(void)({ const double t46892 = 0.8; set(c2_26624, NM(290), Value(t46892), SITE(29616)); t46892; });
(void)({ const Value t46893 = c2_26624; invoke(t46893, NM(291), SITE(29617), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46894 = c2_26624; invoke(t46894, NM(40), SITE(29618), nullptr, uint32_t(0)); });
return undefined;
}
// top3 93137
Value f2928(Value i_26660, Value h4_26661, Value K2_26614, Value D11_26635, double sh4_26636, Value z_26616, double m3_26631, Value sd_26630, Value i0_26617, Value dx_26620) { Globals& G = *now_; 
return ({ Value t46900 = ({ const Value t46895 = K2_26614; ({ const Value t46896[] = {add(add(h4_26661, D11_26635), Value(sh4_26636)), z_26616}; invoke(t46895, NM(593), SITE(29619), t46896, uint32_t(2)); }); }); add(t46900, Value(({ double t46899 = (m3_26631 * ((num(z_26616) * 0.0014) + 3.0)); (t46899 * num(({ const Value t46897[] = {sd_26630, Value((1700.0 + Jmod(double(i32(num(h4_26661)) | i32(0.0)), 61.0))), Value(({ double t46898 = (num(add(i0_26617, i_26660)) * num(dx_26620)); (t46898 / ((num(z_26616) * 0.016) + 14.0)); }))}; call(G.noise_269, undefined, t46897, uint32_t(3)); }))); }))); });
}
// function 97193
Value w2969(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_26981 = c.fn->held_()[0]; const double H7_26985 = num(c.fn->held_()[1]); const double W9_26983 = num(c.fn->held_()[2]); const Value L5_26962 = c.fn->held_()[3]; Box* g_26980 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_26969 = num(c.fn->held_()[5]); const Value sd_26961 = c.fn->held_()[6]; const Value zr_26958 = c.fn->held_()[7];  Value K3_26993 = c[0]; Value P15_26994 = c[1]; 
Value q2_26995 = ({ Value t47488 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t47488, double(i32((num(f2966(Value(5.0), sd_26961, zr_26958, g_26980)) * 5.0)) | i32(0.0))); }); double k_26996 = double(i32((num(f2966(Value(4.0), sd_26961, zr_26958, g_26980)) * 5.0)) | i32(0.0));
(void)({ const Value t47489 = P15_26994; ({ const Value t47490[] = {((k_26996 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_26985 * 0.9))}), listed({Value((W9_26983 * 0.3)), Value(H7_26985)}), listed({Value((W9_26983 * 0.7)), Value(H7_26985)}), listed({Value(W9_26983), Value((H7_26985 * 0.9))}), listed({Value(W9_26983), Value((-9.0))})}) : ((k_26996 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_26985 * 0.7))}), listed({Value((W9_26983 * 0.4)), Value((H7_26985 * 0.7))}), listed({Value((W9_26983 * 0.4)), Value(H7_26985)}), listed({Value((W9_26983 * 0.8)), Value(H7_26985)}), listed({Value((W9_26983 * 0.8)), Value((H7_26985 * 0.82))}), listed({Value(W9_26983), Value((H7_26985 * 0.82))}), listed({Value(W9_26983), Value((-9.0))})}) : ((k_26996 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_26985 * 0.8))}), listed({Value((W9_26983 * 0.5)), Value(H7_26985)}), listed({Value(W9_26983), Value((H7_26985 * 0.86))}), listed({Value(W9_26983), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H7_26985)}), listed({Value(W9_26983), Value(H7_26985)}), listed({Value(W9_26983), Value((-9.0))})})))), q2_26995}; invoke(t47489, NM(562), SITE(30001), t47490, uint32_t(2)); }); });
if (less(get(L5_26962, NM(65), SITE(30002)), Value(0.02), 0)) {
return undefined;
}
Value l_26997 = get(get(K3_26993, NM(207), SITE(30003)), NM(65), SITE(30004));
if (less(f2966(Value(6.0), sd_26961, zr_26958, g_26980), Value(0.5), 0)) {
(void)f2970(K3_26993, P15_26994, listed({Value(255.0), Value(206.0), Value(140.0)}), H7_26985, W9_26983);
} else {
(void)({ const Value t47491[] = {K3_26993, P15_26994, Value(function(w2971, "", 2, {Value(reinterpret_cast<uint64_t>(g_26980), 0), Value(H7_26985), Value(W9_26983)}, 2))}; call(G.alive_2620, undefined, t47491, uint32_t(3)); });
}
{ double e_27004 = 0.0;
for (; (e_27004 < 7.0); (e_27004 = (e_27004 + 1.0))) {
(void)({ const Value t47493 = P15_26994; ({ const Value t47494[] = {Value((W9_26983 * (0.1 + (0.8 * num(({ const Value t47495[] = {g_26980->v, Value(e_27004), Value(1.0)}; call(G.hash_268, undefined, t47495, uint32_t(3)); })))))), Value(((H7_26985 * 0.72) * num(({ const Value t47496[] = {g_26980->v, Value(e_27004), Value(2.0)}; call(G.hash_268, undefined, t47496, uint32_t(3)); })))), ({ const Value t47497[] = {Value(((2.4 * m3_26969) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_264, undefined, t47497, uint32_t(3)); }), G.WARM4_1157, Value(0.75), ({ const Value t47498[] = {g_26980->v, Value(e_27004), Value(3.0)}; call(G.hash_268, undefined, t47498, uint32_t(3)); })}; invoke(t47493, NM(133), SITE(30005), t47494, uint32_t(6)); }); });
} }
(void)({ const Value t47499[] = {K3_26993, P15_26994, Value(function(w2972, "", 2, {Value(H7_26985), Value(W9_26983), Value(reinterpret_cast<uint64_t>(g_26980), 0), l_26997}, 2))}; call(G.alive_2620, undefined, t47499, uint32_t(3)); });
(void)({ const Value t47500 = P15_26994; ({ const Value t47501[] = {Value((W9_26983 / 2.0)), Value(H7_26985), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t47500, NM(133), SITE(30006), t47501, uint32_t(5)); }); });
return undefined;
}
// X 99604
Value w3024(const Call& c) { (void)c;   const Value P15_27284 = c.fn->held_()[0];  Value a2_27319 = c[0]; 
return ({ const Value t48232 = P15_27284; ({ const Value t48233[] = {a2_27319}; invoke(t48232, NM(477), SITE(30426), t48233, uint32_t(1)); }); });
}
// function 100108
Value w3057(const Call& c) { (void)c;   const Value area6_27608 = c.fn->held_()[0]; const Value P15_27604 = c.fn->held_()[1]; const double m3_27601 = num(c.fn->held_()[2]);  Value l_27613 = c[0]; Value f3_27614 = c[1]; Value t48827 = c[2]; if (t48827.undef()) t48827 = Value(true); Value s2_27615 = t48827; 
Value a2_27616 = Value(1000000000.0); Value b_27617 = Value((-1000000000.0)); Value c2_27618 = Value(1000000000.0); Value d_27619 = Value((-1000000000.0));
if (truthy(s2_27615)) {
for (Walk t48828(l_27613); t48828.next();) { Value p_27620 = t48828.now();
{
if (({ Value t48829 = element(p_27620, 0.0); less(t48829, a2_27616, 0); })) {
(void)(a2_27616 = element(p_27620, 0.0));
}
if (({ Value t48830 = element(p_27620, 0.0); less(t48830, b_27617, 1); })) {
(void)(b_27617 = element(p_27620, 0.0));
}
if (({ Value t48831 = element(p_27620, 1.0); less(t48831, c2_27618, 0); })) {
(void)(c2_27618 = element(p_27620, 1.0));
}
if (({ Value t48832 = element(p_27620, 1.0); less(t48832, d_27619, 1); })) {
(void)(d_27619 = element(p_27620, 1.0));
}
}
}
}
(void)({ const Value t48833 = area6_27608; ({ const Value t48834[] = {P15_27604, l_27613, f3_27614, ({ const Value t48838 = s2_27615; !truthy(t48838) ? t48838 : Value(((({ double t48837 = ({ Value t48835 = b_27617; (num(t48835) - num(a2_27616)); }); Jmax(t48837, ({ Value t48836 = d_27619; (num(t48836) - num(c2_27618)); })); }) * m3_27601) > 8.0)); })}; invoke(t48833, NM(516), SITE(30827), t48834, uint32_t(4)); }); });
return undefined;
}
// function 100624
Value w3078(const Call& c) { (void)c;     Value v_27781 = c[0]; 
return Value((num(v_27781) * 0.8));
}
// function 104152
Value w3227(const Call& c) { (void)c;   const Value s2_29042 = c.fn->held_()[0];  Value q2_29066 = c[0]; 
return Value(((equal(get(q2_29066, NM(83), SITE(32571)), TX(492)) && less(Value((num(get(q2_29066, NM(103), SITE(32572))) - 900.0)), s2_29042, 0)) && less(add(get(q2_29066, NM(101), SITE(32573)), Value(900.0)), s2_29042, 1)));
}
// hut6 105558
Value f3247(Value K2_29271, Value x_29272, Value y_29273, Value m3_29274, Value o_29275) { Globals& G = *now_; 
Value R6_29276 = get(get(({ const Value t52265 = get(K2_29271, NM(500), SITE(32768)); ({ const Value t52266[] = {get(o_29275, NM(477), SITE(32769))}; invoke(t52265, NM(480), SITE(32770), t52266, uint32_t(1)); }); }), NM(329), SITE(32771)), NM(1541), SITE(32772));
if (!truthy(R6_29276)) {
return ({ const Value t52267 = G.view4_3144; ({ const Value t52268[] = {K2_29271, x_29272, y_29273, m3_29274, o_29275}; invoke(t52267, NM(1541), SITE(32773), t52268, uint32_t(5)); }); });
}
const Value t52269 = o_29275; needObject(t52269); Value i_29277 = get(t52269, NM(495), SITE(32774)); Value n3_29278 = get(t52269, NM(126), SITE(32775)); Value z_29279 = get(t52269, NM(493), SITE(32776)); Value lit8_29280 = get(t52269, NM(66), SITE(32777)); Value P15_29281 = ({ const Value t52270[] = {K2_29271, x_29272, y_29273, m3_29274, ({ const Value t52271 = K2_29271; ({ const Value t52272[] = {({ const Value t52273 = K2_29271; ({ const Value t52274[] = {({ const Value t52275 = K2_29271; ({ const Value t52276[] = {get(get(K2_29271, NM(207), SITE(32778)), NM(104), SITE(32779)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t52275, NM(556), SITE(32780), t52276, uint32_t(3)); }); }), get(get(K2_29271, NM(207), SITE(32781)), NM(579), SITE(32782)), ({ const Value t52277 = K2_29271; ({ const Value t52278[] = {z_29279}; invoke(t52277, NM(589), SITE(32783), t52278, uint32_t(1)); }); })}; invoke(t52273, NM(556), SITE(32784), t52274, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t52279 = K2_29271; ({ const Value t52280[] = {z_29279}; invoke(t52279, NM(589), SITE(32785), t52280, uint32_t(1)); }); })))))}; invoke(t52271, NM(555), SITE(32786), t52272, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t52270, uint32_t(5)); }); Value mat5_29282 = Value(function(w3248, "mat5", 1, {K2_29271, z_29279}, 2)); Value r4_29283 = Value(function(w3249, "r4", 1, {i_29277, n3_29278}, 2));
(void)({ const double t52281 = 0.7; set(get(K2_29271, NM(186), SITE(32787)), NM(290), Value(t52281), SITE(32788)); t52281; });
(void)({ lit8_29280; undefined; });
if (equal(R6_29276, TX(2216))) {
(void)({ double t52282 = (13.0 + (5.0 * num(f3249(Value(1.0), i_29277, n3_29278)))); f3245(K2_29271, P15_29281, mat5_29282, r4_29283, t52282, double(i32((num(f3249(Value(2.0), i_29277, n3_29278)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R6_29276, TX(1951))) {
{ Box* e_29286 = box(Value(0.0));
for (bool t52283 = false;; t52283 = true) { if (t52283) { e_29286 = box(e_29286->v); (e_29286->v = Value((num(e_29286->v) + 1.0)));
 } if (!({ Value t52284 = e_29286->v; less(t52284, Value((1.0 + double(i32((num(f3249(Value(3.0), i_29277, n3_29278)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q6_29287 = ({ const Value t52285[] = {K2_29271, add(x_29272, Value(((num(e_29286->v) * 8.0) * num(m3_29274)))), y_29273, m3_29274, get(P15_29281, NM(190), SITE(32789))}; call(G.pen5_3186, undefined, t52285, uint32_t(5)); });
(void)({ Value t52287 = Value(function(w3250, "", 1, {r4_29283, Value(reinterpret_cast<uint64_t>(e_29286), 0), i_29277, n3_29278}, 2)); double t52288 = (5.0 + (3.0 * num(f3249(add(Value(4.0), e_29286->v), i_29277, n3_29278)))); double t52289 = (3.0 + (2.6 * num(f3249(add(Value(9.0), e_29286->v), i_29277, n3_29278)))); Value t52290 = ({ Value t52286 = G.MUD_3319; element(t52286, double(i32((num(f3249(Value(20.0), i_29277, n3_29278)) * 4.0)) | i32(0.0))); }); f3246(K2_29271, Q6_29287, mat5_29282, t52287, Value(t52288), Value(t52289), t52290, less(m3_29274, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t52291[] = {K2_29271, P15_29281, mat5_29282, Value((num(i_29277) * 5.0)), made(SHAPE(536), {Value((-4.0)), Value((8.0 + (4.0 * num(f3249(Value(5.0), i_29277, n3_29278))))), ({ Value t52292 = G.LIME_3320; element(t52292, double(i32((num(f3249(Value(6.0), i_29277, n3_29278)) * 3.0)) | i32(0.0))); }), ({ Value t52293 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t52293, double(i32((num(f3249(Value(7.0), i_29277, n3_29278)) * 3.0)) | i32(0.0))); }), lit8_29280, Value(less(f3249(Value(8.0), i_29277, n3_29278), Value(0.5), 0))})}; call(G.tinhouse_7679, undefined, t52291, uint32_t(5)); });
}
}
return undefined;
}
Value w3247(const Call& c) { (void)c;  return Value(f3247(c[0], c[1], c[2], c[3], c[4])); }
// r4 109832
Value f3298(double e_29768, Value world_29748, Value n3_29739, Box* i_29759) { Globals& G = *now_; 
return ({ const Value t53344[] = {get(world_29748, NM(492), SITE(33385)), Value(((1730.0 + e_29768) + (num(n3_29739) * 7.0))), i_29759->v}; call(G.hash_268, undefined, t53344, uint32_t(3)); });
}
// function 120615
Value w3706(const Call& c) { (void)c;   const double N8_32803 = num(c.fn->held_()[0]); const Value x_32799 = c.fn->held_()[1];  Value __32806 = c[0]; Value q2_32807 = c[1]; 
double u_32808 = (((num(q2_32807) / (N8_32803 - 1.0)) * 2.0) - 1.0);
return listed({add(x_32799, Value((u_32808 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_32808 * u_32808)))))});
}
// el2 120823
Value f3723(double k_32952, double ox_32953, double oy_32954, Value c2_32876, Value l_32934) { Globals& G = *now_; if (missing(ox_32953)) ox_32953 = 0.0; if (missing(oy_32954)) oy_32954 = 0.0; 
(void)({ const Value t60710 = c2_32876; invoke(t60710, NM(119), SITE(37794), nullptr, uint32_t(0)); });
for (Walk t60711(l_32934); t60711.next();) { const Value t60712 = listOf(t60711.now()); Value x_32955 = element(t60712, 0.0); Value y_32956 = element(t60712, 1.0); Value rx_32957 = element(t60712, 2.0); Value ry_32958 = element(t60712, 3.0);
{
(void)({ const Value t60713 = c2_32876; ({ const Value t60714[] = {({ Value t60715 = add(x_32955, Value((ox_32953 * num(rx_32957)))); add(t60715, Value((num(rx_32957) * k_32952))); }), add(y_32956, Value((oy_32954 * num(ry_32958))))}; invoke(t60713, NM(326), SITE(37795), t60714, uint32_t(2)); }); });
(void)({ const Value t60716 = c2_32876; ({ const Value t60717[] = {add(x_32955, Value((ox_32953 * num(rx_32957)))), add(y_32956, Value((oy_32954 * num(ry_32958)))), Value((num(rx_32957) * k_32952)), Value((num(ry_32958) * k_32952)), Value(0.0), Value(0.0), Value(G.TAU53_3838)}; invoke(t60716, NM(324), SITE(37796), t60717, uint32_t(7)); }); });
}
}
return undefined;
}
// put7 123024
Value f3814(Value a2_33644, Value b_33645, Value t_33646, double L0_33638, double nb_33639, Value hide_33640) { Globals& G = *now_; 
{ double q2_33647 = Jmax(0.0, std::ceil(({ double t62086 = (num(a2_33644) - L0_33638); (t62086 / G.BIN2_3989); })));
for (; ({ double t62088 = q2_33647; (t62088 <= Jmin((nb_33639 - 1.0), (std::floor(({ double t62087 = (num(b_33645) - L0_33638); (t62087 / G.BIN2_3989); })) - 1.0))); }); (q2_33647 = (q2_33647 + 1.0))) {
if (less(t_33646, element(hide_33640, q2_33647), 0)) {
(void)({ const Value t62089 = t_33646; put(hide_33640, Value(q2_33647), t62089); t62089; });
}
} }
return undefined;
}
// shopfront2 123260
Value f3836(Value K2_33859, Value P15_33860, Value a2_33861, double w_33862, double h4_33863, Value s2_33864, Value X_33865, Value o_33866) { Globals& G = *now_; if (missing(o_33866)) o_33866 = Value(object()); 
const Value t62509 = K2_33859; needObject(t62509); Value L5_33867 = get(t62509, NM(207), SITE(38934)); Value k_33868 = ({ const Value t62511 = get(o_33866, NM(152), SITE(38935)); !t62511.none() ? t62511 : ({ const Value t62510[] = {s2_33864, Value(1.0)}; call(G.hash_268, undefined, t62510, uint32_t(2)); }); }); Value f3_33869 = ({ const Value t62512[] = {K2_33859}; call(G.near6_3183, undefined, t62512, uint32_t(1)); }); bool big4_33870 = less(get(P15_33860, NM(302), SITE(38936)), Value(5.0), 1); Value t_33871 = ({ const Value t62513[] = {K2_33859}; call(G.hourOf_3905, undefined, t62513, uint32_t(1)); }); bool open11_33872 = ((less(t_33871, Value((7.0 + (3.0 * num(({ const Value t62514[] = {s2_33864, Value(2.0)}; call(G.hash_268, undefined, t62514, uint32_t(2)); }))))), 1) && less(t_33871, Value((22.5 + (2.0 * num(({ const Value t62515[] = {s2_33864, Value(3.0)}; call(G.hash_268, undefined, t62515, uint32_t(2)); }))))), 0)) || less(t_33871, Value((1.4 * num(({ const Value t62516[] = {s2_33864, Value(4.0)}; call(G.hash_268, undefined, t62516, uint32_t(2)); })))), 0)); Value warm16_33873 = ({ const Value t62517 = K2_33859; ({ const Value t62518[] = {({ const Value t62519 = K2_33859; ({ const Value t62520[] = {({ const Value t62521 = L5_33867; ({ const Value t62522[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t62521, NM(193), SITE(38937), t62522, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_33872 ? ((0.86 * num(({ const Value t62523[] = {K2_33859}; call(G.eve3_3916, undefined, t62523, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t62519, NM(556), SITE(38938), t62520, uint32_t(3)); }); })}; invoke(t62517, NM(555), SITE(38939), t62518, uint32_t(1)); }); }); Value cool_33874 = ({ const Value t62524 = K2_33859; ({ const Value t62525[] = {({ const Value t62526 = K2_33859; ({ const Value t62527[] = {({ const Value t62528 = L5_33867; ({ const Value t62529[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t62528, NM(193), SITE(38940), t62529, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_33872 ? ((0.9 * num(({ const Value t62530[] = {K2_33859}; call(G.eve3_3916, undefined, t62530, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t62526, NM(556), SITE(38941), t62527, uint32_t(3)); }); })}; invoke(t62524, NM(555), SITE(38942), t62525, uint32_t(1)); }); }); Value q2_33875 = ({ Value t62532 = G.BAND_3903; element(t62532, double(i32((num(({ const Value t62531[] = {s2_33864, Value(5.0)}; call(G.hash_268, undefined, t62531, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_33872 && less(({ const Value t62533[] = {K2_33859}; call(G.eve3_3916, undefined, t62533, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t62534[] = {K2_33859, add(add(X_33865, a2_33861), Value((w_33862 / 2.0))), ({ Value t62535 = G.SHOPLIGHT_3992; element(t62535, (less(k_33868, Value(0.26), 0) ? 0.0 : (less(k_33868, Value(0.46), 0) ? 1.0 : (less(k_33868, Value(0.6), 0) ? 2.0 : (less(k_33868, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine3_4008, undefined, t62534, uint32_t(4)); });
}
if (!open11_33872) {
{
(void)({ const Value t62536 = P15_33860; ({ const Value t62537[] = {a2_33861, Value(0.0), Value(w_33862), Value((h4_33863 - 0.7)), ({ const Value t62538[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_33869, undefined, t62538, uint32_t(1)); })}; invoke(t62536, NM(476), SITE(38943), t62537, uint32_t(5)); }); });
if (big4_33870) {
(void)({ const Value t62539 = P15_33860; ({ const Value t62540[] = {({ const Value t62541 = global(NM(122), SITE(38944)); ({ const Value t62542[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3837, "", 2, {a2_33861, Value(w_33862)}, 2))}; invoke(t62541, NM(123), SITE(38945), t62542, uint32_t(2)); }); }), ({ const Value t62543[] = {K2_33859, Value(0.18)}; call(G.shade9_3924, undefined, t62543, uint32_t(2)); }), Value(0.6)}; invoke(t62539, NM(210), SITE(38946), t62540, uint32_t(3)); }); });
}
(void)({ const Value t62544[] = {K2_33859, P15_33860, a2_33861, Value((h4_33863 - 0.75)), Value(w_33862), Value(0.75), ({ const Value t62545[] = {get(G.WORD_3913, NM(1078), SITE(38947)), s2_33864}; call(G.turnOf2_3968, undefined, t62545, uint32_t(2)); }), q2_33875, made(SHAPE(613), {Value(0.1)})}; call(G.plate5_3922, undefined, t62544, uint32_t(9)); });
return undefined;
}
}
if (less(k_33868, Value(0.3), 0)) {
{
(void)({ const Value t62546 = P15_33860; ({ const Value t62547[] = {a2_33861, Value(0.0), Value(w_33862), Value(h4_33863), ({ const Value t62548[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_33869, undefined, t62548, uint32_t(1)); })}; invoke(t62546, NM(476), SITE(38948), t62547, uint32_t(5)); }); });
(void)({ const Value t62549 = P15_33860; ({ const Value t62550[] = {add(a2_33861, Value(0.3)), Value(0.9), Value((w_33862 * 0.5)), Value(1.35), warm16_33873}; invoke(t62549, NM(476), SITE(38949), t62550, uint32_t(5)); }); });
(void)({ const Value t62551 = P15_33860; ({ const Value t62552[] = {add(a2_33861, Value((w_33862 * 0.6))), Value(0.0), Value((w_33862 * 0.32)), Value(2.15), warm16_33873}; invoke(t62551, NM(476), SITE(38950), t62552, uint32_t(5)); }); });
if (big4_33870) {
(void)({ const Value t62553 = P15_33860; ({ const Value t62554[] = {({ Arr* t62555 = array(1); spread(t62555, ({ const Value t62556 = global(NM(122), SITE(38951)); ({ const Value t62557[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3838, "", 2, {a2_33861, Value(w_33862)}, 2))}; invoke(t62556, NM(123), SITE(38952), t62557, uint32_t(2)); }); })); Value{t62555}; }), ({ const Value t62558[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_33869, undefined, t62558, uint32_t(1)); }), Value(0.8)}; invoke(t62553, NM(210), SITE(38953), t62554, uint32_t(3)); }); });
}
(void)({ const Value t62559[] = {K2_33859, P15_33860, add(a2_33861, Value((w_33862 * 0.55))), Value(2.35), Value((w_33862 * 0.42)), Value(0.78), ({ Value t62560 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t62560, (truthy(double(i32(num(s2_33864)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t62561[] = {listed({TX(2402), TX(2403), TX(2404), TX(2405), TX(2406), TX(2405)}), s2_33864}; call(G.turnOf2_3968, undefined, t62561, uint32_t(2)); })}; call(G.noren_3930, undefined, t62559, uint32_t(8)); });
(void)({ const Value t62562[] = {K2_33859, P15_33860, Value(function(w3839, "", 2, {a2_33861, Value(h4_33863), Value(w_33862), s2_33864}, 2))}; call(G.alive_2620, undefined, t62562, uint32_t(3)); });
(void)({ const Value t62563[] = {K2_33859, P15_33860, Value(function(w3840, "", 2, {a2_33861, Value(w_33862), s2_33864}, 2))}; call(G.alive_2620, undefined, t62563, uint32_t(3)); });
if (less(({ const Value t62564[] = {s2_33864, Value(10.0)}; call(G.hash_268, undefined, t62564, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t62565 = P15_33860; ({ const Value t62566[] = {add(a2_33861, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t62567[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_33869, undefined, t62567, uint32_t(1)); })}; invoke(t62565, NM(476), SITE(38954), t62566, uint32_t(5)); }); });
}
}
} else {
if (less(k_33868, Value(0.46), 0)) {
{
(void)({ const Value t62568 = P15_33860; ({ const Value t62569[] = {a2_33861, Value(0.0), Value(w_33862), Value(h4_33863), cool_33874}; invoke(t62568, NM(476), SITE(38955), t62569, uint32_t(5)); }); });
{ double e_33884 = 0.0;
for (; (e_33884 < (w_33862 / 0.62)); (e_33884 = (e_33884 + 1.0))) {
{ double j_33885 = 0.0;
for (; (j_33885 < 3.0); (j_33885 = (j_33885 + 1.0))) {
(void)({ const Value t62572 = P15_33860; ({ const Value t62573[] = {({ Value t62574 = add(a2_33861, Value(0.1)); add(t62574, Value((e_33884 * 0.62))); }), Value((0.1 + (j_33885 * 0.58))), Value(0.5), Value(0.46), ({ const Value t62575[] = {({ Value t62577 = G.BAND_3903; element(t62577, double(i32((num(({ const Value t62576[] = {s2_33864, Value(e_33884), Value((j_33885 + 20.0))}; call(G.hash_268, undefined, t62576, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33869, undefined, t62575, uint32_t(1)); }), Value(false)}; invoke(t62572, NM(476), SITE(38956), t62573, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62578[] = {K2_33859, P15_33860, a2_33861, Value((h4_33863 - 0.95)), Value(w_33862), Value(0.95), ({ const Value t62579[] = {listed({TX(2407), TX(2408), TX(2409), TX(2410), TX(2401), TX(2411)}), s2_33864}; call(G.turnOf2_3968, undefined, t62579, uint32_t(2)); }), (less(({ const Value t62580[] = {s2_33864, Value(8.0)}; call(G.hash_268, undefined, t62580, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_33875), made(SHAPE(614), {Value(1.0), (less(({ const Value t62581[] = {s2_33864, Value(8.0)}; call(G.hash_268, undefined, t62581, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate5_3922, undefined, t62578, uint32_t(9)); });
}
} else {
if (less(k_33868, Value(0.53), 0)) {
{
(void)({ const Value t62582 = P15_33860; ({ const Value t62583[] = {a2_33861, Value(0.0), Value(w_33862), Value(h4_33863), ({ const Value t62584 = K2_33859; ({ const Value t62585[] = {({ const Value t62586 = K2_33859; ({ const Value t62587[] = {({ const Value t62588 = L5_33867; ({ const Value t62589[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t62588, NM(193), SITE(38957), t62589, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t62590[] = {K2_33859}; call(G.eve3_3916, undefined, t62590, uint32_t(1)); }))))}; invoke(t62586, NM(556), SITE(38958), t62587, uint32_t(3)); }); })}; invoke(t62584, NM(555), SITE(38959), t62585, uint32_t(1)); }); })}; invoke(t62582, NM(476), SITE(38960), t62583, uint32_t(5)); }); });
{ double e_33886 = 0.0;
for (; (e_33886 < 4.0); (e_33886 = (e_33886 + 1.0))) {
{
(void)({ const Value t62592 = P15_33860; ({ const Value t62593[] = {({ Value t62594 = add(a2_33861, Value(0.3)); add(t62594, Value(((e_33886 * (w_33862 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_33862 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t62595 = K2_33859; ({ const Value t62596[] = {({ const Value t62597 = K2_33859; ({ const Value t62598[] = {({ const Value t62599 = L5_33867; ({ const Value t62600[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t62599, NM(193), SITE(38961), t62600, uint32_t(1)); }); }), ({ const Value t62601[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t62602[] = {s2_33864, Value(e_33886), Value(3.0)}; call(G.hash_268, undefined, t62602, uint32_t(3)); })}; call(G.pickOf3_3971, undefined, t62601, uint32_t(2)); }), Value(((0.85 * num(({ const Value t62603[] = {K2_33859}; call(G.eve3_3916, undefined, t62603, uint32_t(1)); }))) + 0.1))}; invoke(t62597, NM(556), SITE(38962), t62598, uint32_t(3)); }); })}; invoke(t62595, NM(555), SITE(38963), t62596, uint32_t(1)); }); })}; invoke(t62592, NM(476), SITE(38964), t62593, uint32_t(5)); }); });
}
} }
(void)({ const Value t62604[] = {K2_33859, P15_33860, a2_33861, Value((h4_33863 - 1.0)), Value(w_33862), Value(1.0), ({ const Value t62605[] = {listed({TX(2412), TX(2413), TX(2414), TX(2415)}), ({ const Value t62606[] = {s2_33864, Value(7.0)}; call(G.hash_268, undefined, t62606, uint32_t(2)); })}; call(G.pickOf3_3971, undefined, t62605, uint32_t(2)); }), ({ const Value t62607[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t62608[] = {s2_33864, Value(8.0)}; call(G.hash_268, undefined, t62608, uint32_t(2)); })}; call(G.pickOf3_3971, undefined, t62607, uint32_t(2)); }), made(SHAPE(614), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate5_3922, undefined, t62604, uint32_t(9)); });
(void)({ const Value t62609[] = {K2_33859, P15_33860, ({ const Value t62612 = ({ const Value t62610 = global(NM(122), SITE(38965)); ({ const Value t62611[] = {made(SHAPE(6), {Value(Jmax(3.0, double(i32((w_33862 * 1.4)) | i32(0.0))))}), Value(function(w3841, "", 3, {a2_33861, Value(h4_33863)}, 2))}; invoke(t62610, NM(123), SITE(38966), t62611, uint32_t(2)); }); }); ({ const Value t62613[] = {Value(function(w3842, "", 2, {K2_33859}, 2))}; invoke(t62612, NM(70), SITE(38967), t62613, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_3246, undefined, t62609, uint32_t(6)); });
}
} else {
if (less(k_33868, Value(0.8), 0)) {
{
(void)({ const Value t62614 = P15_33860; ({ const Value t62615[] = {a2_33861, Value(0.0), Value(w_33862), Value(h4_33863), ({ const Value t62616[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_33869, undefined, t62616, uint32_t(1)); })}; invoke(t62614, NM(476), SITE(38968), t62615, uint32_t(5)); }); });
(void)({ const Value t62617 = P15_33860; ({ const Value t62618[] = {add(a2_33861, Value(0.3)), Value(0.25), Value((w_33862 - 0.6)), Value((h4_33863 - 1.3)), warm16_33873}; invoke(t62617, NM(476), SITE(38969), t62618, uint32_t(5)); }); });
if (big4_33870) {
{
(void)({ const Value t62619 = P15_33860; ({ const Value t62620[] = {listed({listed({listed({add(a2_33861, Value((w_33862 * 0.5))), Value(0.25)}), listed({add(a2_33861, Value((w_33862 * 0.5))), Value((h4_33863 - 1.05))})})}), ({ const Value t62621[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_33869, undefined, t62621, uint32_t(1)); }), Value(1.0)}; invoke(t62619, NM(210), SITE(38970), t62620, uint32_t(3)); }); });
Value what_33892 = ({ const Value t62622[] = {listed({TX(2416), TX(2417), TX(2418), TX(2419), TX(2420), TX(2421)}), s2_33864}; call(G.turnOf2_3968, undefined, t62622, uint32_t(2)); }); Value wood5_33893 = ({ const Value t62623[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_33869, undefined, t62623, uint32_t(1)); });
if (equal(what_33892, TX(2417))) {
{ double e_33894 = 0.0;
for (; (e_33894 < 3.0); (e_33894 = (e_33894 + 1.0))) {
{
Value x_33895 = add(a2_33861, Value((w_33862 * (0.2 + (0.24 * e_33894)))));
(void)({ const Value t62625 = P15_33860; ({ const Value t62626[] = {x_33895, Value(1.62), Value(0.13), ({ const Value t62627[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_33869, undefined, t62627, uint32_t(1)); }), Value(false)}; invoke(t62625, NM(349), SITE(38971), t62626, uint32_t(5)); }); });
(void)({ const Value t62628 = P15_33860; ({ const Value t62629[] = {listed({listed({Value((num(x_33895) - 0.24)), Value(1.44)}), listed({add(x_33895, Value(0.24)), Value(1.44)}), listed({add(x_33895, Value(0.17)), Value(0.6)}), listed({Value((num(x_33895) - 0.17)), Value(0.6)})}), ({ const Value t62630[] = {({ Value t62632 = G.BAND_3903; element(t62632, double(i32((num(({ const Value t62631[] = {s2_33864, Value(e_33894), Value(9.0)}; call(G.hash_268, undefined, t62631, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_33869, undefined, t62630, uint32_t(1)); }), Value(false)}; invoke(t62628, NM(562), SITE(38972), t62629, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_33892, TX(2418)) || equal(what_33892, TX(2420)))) {
{ double e_33896 = 0.0;
for (; (e_33896 < 3.0); (e_33896 = (e_33896 + 1.0))) {
{
Value x_33897 = add(a2_33861, Value((w_33862 * (0.2 + (0.27 * e_33896)))));
(void)({ const Value t62634 = P15_33860; ({ const Value t62635[] = {Value((num(x_33897) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood5_33893, Value(false)}; invoke(t62634, NM(476), SITE(38973), t62635, uint32_t(6)); }); });
(void)({ const Value t62636 = P15_33860; ({ const Value t62637[] = {Value((num(x_33897) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood5_33893, Value(false)}; invoke(t62636, NM(476), SITE(38974), t62637, uint32_t(6)); }); });
for (Walk t62638(listed({Value((-1.0)), Value(1.0)})); t62638.next();) { Value d_33898 = t62638.now();
if (less(({ const Value t62639[] = {s2_33864, Value(e_33896), add(Value(20.0), d_33898)}; call(G.hash_268, undefined, t62639, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t62640 = P15_33860; ({ const Value t62641[] = {add(x_33897, Value((num(d_33898) * 0.66))), Value(1.5), Value(0.12), ({ const Value t62642[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_33869, undefined, t62642, uint32_t(1)); }), Value(false)}; invoke(t62640, NM(349), SITE(38975), t62641, uint32_t(5)); }); });
(void)({ const Value t62643 = P15_33860; ({ const Value t62644[] = {listed({listed({add(x_33897, Value((num(d_33898) * 0.5))), Value(1.36)}), listed({add(x_33897, Value((num(d_33898) * 0.84))), Value(1.36)}), listed({add(x_33897, Value((num(d_33898) * 0.88))), Value(0.7)}), listed({add(x_33897, Value((num(d_33898) * 0.46))), Value(0.7)})}), ({ const Value t62645[] = {({ const Value t62648 = ({ Value t62647 = G.BAND_3903; element(t62647, double(i32((num(({ const Value t62646[] = {s2_33864, Value(e_33896), add(Value(30.0), d_33898)}; call(G.hash_268, undefined, t62646, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t62649[] = {Value(function(w3843, "", 1, {}, 2))}; invoke(t62648, NM(16), SITE(38976), t62649, uint32_t(1)); }); })}; call(f3_33869, undefined, t62645, uint32_t(1)); }), Value(false)}; invoke(t62643, NM(562), SITE(38977), t62644, uint32_t(3)); }); });
}
}
}
(void)({ const Value t62650 = P15_33860; ({ const Value t62651[] = {Value((num(x_33897) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t62652[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_33869, undefined, t62652, uint32_t(1)); }), Value(false)}; invoke(t62650, NM(476), SITE(38978), t62651, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_33892, TX(2421))) {
{ double j_33900 = 0.0;
for (; (j_33900 < 3.0); (j_33900 = (j_33900 + 1.0))) {
{
(void)({ const Value t62654 = P15_33860; ({ const Value t62655[] = {add(a2_33861, Value(0.5)), Value((0.5 + (j_33900 * 0.55))), Value((w_33862 - 1.0)), Value(0.06), wood5_33893, Value(false)}; invoke(t62654, NM(476), SITE(38979), t62655, uint32_t(6)); }); });
{ double e_33901 = 0.0;
for (; (e_33901 < ((w_33862 - 1.2) / 0.3)); (e_33901 = (e_33901 + 1.0))) {
(void)({ const Value t62657 = P15_33860; ({ const Value t62658[] = {({ Value t62659 = add(a2_33861, Value(0.6)); add(t62659, Value((e_33901 * 0.3))); }), Value((0.56 + (j_33900 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t62660[] = {s2_33864, Value(e_33901), Value(j_33900)}; call(G.hash_268, undefined, t62660, uint32_t(3)); }))))), ({ const Value t62661[] = {({ Value t62663 = G.BAND_3903; element(t62663, double(i32((num(({ const Value t62662[] = {s2_33864, Value(e_33901), Value((j_33900 + 40.0))}; call(G.hash_268, undefined, t62662, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33869, undefined, t62661, uint32_t(1)); }), Value(false)}; invoke(t62657, NM(476), SITE(38980), t62658, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_33892, TX(2419))) {
{ double e_33902 = 0.0;
for (; (e_33902 < 7.0); (e_33902 = (e_33902 + 1.0))) {
{
Value x_33903 = ({ Value t62665 = add(a2_33861, Value(0.8)); add(t62665, Value(((e_33902 * (w_33862 - 1.6)) / 6.0))); }); Value q3_33904 = ({ Value t62667 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t62667, double(i32((num(({ const Value t62666[] = {s2_33864, Value(e_33902), Value(44.0)}; call(G.hash_268, undefined, t62666, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t62668 = P15_33860; ({ const Value t62669[] = {Value((num(x_33903) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t62670[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_33869, undefined, t62670, uint32_t(1)); }), Value(false)}; invoke(t62668, NM(476), SITE(38981), t62669, uint32_t(6)); }); });
(void)({ const Value t62671 = P15_33860; ({ const Value t62672[] = {listed({listed({Value((num(x_33903) - 0.15)), Value(0.7)}), listed({add(x_33903, Value(0.15)), Value(0.7)}), listed({add(x_33903, Value(0.28)), Value(1.15)}), listed({Value((num(x_33903) - 0.28)), Value(1.15)})}), ({ const Value t62673[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_33869, undefined, t62673, uint32_t(1)); }), Value(false)}; invoke(t62671, NM(562), SITE(38982), t62672, uint32_t(3)); }); });
for (Walk t62674(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t62674.next();) { Value d_33905 = t62674.now();
(void)({ const Value t62675 = P15_33860; ({ const Value t62676[] = {add(x_33903, d_33905), Value((1.2 + (0.08 * num(({ const Value t62677[] = {s2_33864, Value(e_33902), Value(((num(d_33905) * 9.0) + 5.0))}; call(G.hash_268, undefined, t62677, uint32_t(3)); }))))), Value(0.1), ({ const Value t62678[] = {q3_33904}; call(f3_33869, undefined, t62678, uint32_t(1)); }), Value(false)}; invoke(t62675, NM(349), SITE(38983), t62676, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_33906 = 0.0;
for (; (j_33906 < 2.0); (j_33906 = (j_33906 + 1.0))) {
{
(void)({ const Value t62680 = P15_33860; ({ const Value t62681[] = {add(a2_33861, Value(0.5)), Value((0.8 + (j_33906 * 0.6))), Value((w_33862 - 1.0)), Value(0.05), ({ const Value t62682[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_33869, undefined, t62682, uint32_t(1)); }), Value(false)}; invoke(t62680, NM(476), SITE(38984), t62681, uint32_t(6)); }); });
{ double e_33907 = 0.0;
for (; (e_33907 < ((w_33862 - 1.4) / 0.62)); (e_33907 = (e_33907 + 1.0))) {
{
(void)({ const Value t62684 = P15_33860; ({ const Value t62685[] = {({ Value t62686 = add(a2_33861, Value(0.7)); add(t62686, Value((e_33907 * 0.62))); }), Value((0.9 + (j_33906 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62687[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33869, undefined, t62687, uint32_t(1)); }), Value(false)}; invoke(t62684, NM(476), SITE(38985), t62685, uint32_t(6)); }); });
(void)({ const Value t62688 = P15_33860; ({ const Value t62689[] = {({ Value t62690 = add(a2_33861, Value(0.9)); add(t62690, Value((e_33907 * 0.62))); }), Value((0.9 + (j_33906 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62691[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33869, undefined, t62691, uint32_t(1)); }), Value(false)}; invoke(t62688, NM(476), SITE(38986), t62689, uint32_t(6)); }); });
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
(void)({ const Value t62692[] = {K2_33859, P15_33860, add(a2_33861, Value(0.2)), Value((h4_33863 - 0.92)), Value((w_33862 - 0.4)), Value(0.74), ({ const Value t62693[] = {listed({TX(2416), TX(2417), TX(2418), TX(2419), TX(2420), TX(2421)}), s2_33864}; call(G.turnOf2_3968, undefined, t62693, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(615), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate5_3922, undefined, t62692, uint32_t(9)); });
}
} else {
{
(void)({ const Value t62694 = P15_33860; ({ const Value t62695[] = {a2_33861, Value(0.0), Value(w_33862), Value(h4_33863), ({ const Value t62696[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_33869, undefined, t62696, uint32_t(1)); })}; invoke(t62694, NM(476), SITE(38987), t62695, uint32_t(5)); }); });
(void)({ const Value t62697 = P15_33860; ({ const Value t62698[] = {add(a2_33861, Value((w_33862 * 0.56))), Value(0.0), Value((w_33862 * 0.36)), Value(2.4), cool_33874}; invoke(t62697, NM(476), SITE(38988), t62698, uint32_t(5)); }); });
(void)({ const Value t62699 = P15_33860; ({ const Value t62700[] = {add(a2_33861, Value(0.2)), Value(0.7), Value((w_33862 * 0.3)), Value(1.9), ({ const Value t62701[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_33869, undefined, t62701, uint32_t(1)); })}; invoke(t62699, NM(476), SITE(38989), t62700, uint32_t(5)); }); });
if (big4_33870) {
{ double e_33908 = 0.0;
for (; (e_33908 < 5.0); (e_33908 = (e_33908 + 1.0))) {
(void)({ const Value t62703 = P15_33860; ({ const Value t62704[] = {add(a2_33861, Value(0.28)), Value((0.84 + (e_33908 * 0.34))), Value(((w_33862 * 0.3) - 0.16)), Value(0.26), ({ const Value t62705[] = {K2_33859, ({ Value t62707 = G.BAND_3903; element(t62707, double(i32((num(({ const Value t62706[] = {s2_33864, Value(e_33908)}; call(G.hash_268, undefined, t62706, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit6_3918, undefined, t62705, uint32_t(3)); }), Value(false)}; invoke(t62703, NM(476), SITE(38990), t62704, uint32_t(6)); }); });
} }
}
(void)f3844(K2_33859, P15_33860, add(a2_33861, Value((w_33862 * 0.36))), s2_33864, MISSING);
(void)({ const Value t62708[] = {K2_33859, P15_33860, a2_33861, Value((h4_33863 - 0.7)), Value(w_33862), Value(0.7), ({ const Value t62709[] = {get(G.WORD_3913, NM(1766), SITE(38991)), s2_33864}; call(G.turnOf2_3968, undefined, t62709, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(615), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate5_3922, undefined, t62708, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// bigferry 124955
Value f3993(Value K2_35001, Value i_35002, Value T6_35003) { Globals& G = *now_; 
const Value t65751 = listOf(({ const Value t65747[] = {({ Value t65750 = get(K2_35001, NM(502), SITE(40390)); add(t65750, Value((500.0 * num(({ const Value t65748 = T6_35003; ({ const Value t65749[] = {Value(1.0)}; invoke(t65748, NM(61), SITE(40391), t65749, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2984, undefined, t65747, uint32_t(4)); })); Value u_35004 = element(t65751, 0.0); Value off3_35005 = element(t65751, 1.0); Value h4_35006 = element(t65751, 2.0); Value z_35007 = add(get(i_35002, NM(493), SITE(40392)), off3_35005); Value P15_35008 = ({ const Value t65752[] = {K2_35001, ({ const Value t65753 = K2_35001; ({ const Value t65754[] = {add(get(i_35002, NM(103), SITE(40393)), u_35004), z_35007}; invoke(t65753, NM(592), SITE(40394), t65754, uint32_t(2)); }); }), ({ const Value t65755 = K2_35001; ({ const Value t65756[] = {Value(0.0), z_35007}; invoke(t65755, NM(593), SITE(40395), t65756, uint32_t(2)); }); }), Value(({ Value t65757 = get(K2_35001, NM(116), SITE(40396)); (num(t65757) / num(add(z_35007, get(K2_35001, NM(587), SITE(40397))))); })), get(T6_35003, NM(49), SITE(40398)), ({ const Value t65758[] = {h4_35006, Value(0.2)}; call(G.broad_2986, undefined, t65758, uint32_t(2)); })}; call(G.pen6_3907, undefined, t65752, uint32_t(6)); }); Value q2_35009 = get(T6_35003, NM(559), SITE(40399)); const Value t65759 = K2_35001; needObject(t65759); Value L5_35010 = get(t65759, NM(207), SITE(40400));
if ((({ Value t65763 = ({ const Value t65760 = P15_35008; ({ const Value t65761[] = {Value(0.0)}; invoke(t65760, NM(477), SITE(40401), t65761, uint32_t(1)); }); }); less(t65763, Value(({ Value t65762 = get(get(K2_35001, NM(476), SITE(40402)), NM(7), SITE(40403)); (num(t65762) - (160.0 * num(get(P15_35008, NM(302), SITE(40404))))); })), 0); }) || ({ Value t65767 = ({ const Value t65764 = P15_35008; ({ const Value t65765[] = {Value(0.0)}; invoke(t65764, NM(477), SITE(40405), t65765, uint32_t(1)); }); }); less(t65767, ({ Value t65766 = get(K2_35001, NM(595), SITE(40406)); add(t65766, Value((160.0 * num(get(P15_35008, NM(302), SITE(40407)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t65768 = P15_35008; ({ const Value t65769[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65770[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_35009, undefined, t65770, uint32_t(1)); })}; invoke(t65768, NM(562), SITE(40408), t65769, uint32_t(2)); }); });
(void)({ const Value t65771 = P15_35008; ({ const Value t65772[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t65773[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_35009, undefined, t65773, uint32_t(1)); })}; invoke(t65771, NM(562), SITE(40409), t65772, uint32_t(2)); }); });
(void)({ const Value t65774 = P15_35008; ({ const Value t65775[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t65776[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35009, undefined, t65776, uint32_t(1)); })}; invoke(t65774, NM(476), SITE(40410), t65775, uint32_t(5)); }); });
(void)({ const Value t65777 = P15_35008; ({ const Value t65778[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t65779[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35009, undefined, t65779, uint32_t(1)); })}; invoke(t65777, NM(476), SITE(40411), t65778, uint32_t(5)); }); });
(void)({ const Value t65780 = P15_35008; ({ const Value t65781[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t65782[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35009, undefined, t65782, uint32_t(1)); })}; invoke(t65780, NM(476), SITE(40412), t65781, uint32_t(5)); }); });
(void)({ const Value t65783 = P15_35008; ({ const Value t65784[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t65785[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_35009, undefined, t65785, uint32_t(1)); })}; invoke(t65783, NM(476), SITE(40413), t65784, uint32_t(5)); }); });
(void)({ const Value t65786 = P15_35008; ({ const Value t65787[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t65788[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_35009, undefined, t65788, uint32_t(1)); }), Value(false)}; invoke(t65786, NM(476), SITE(40414), t65787, uint32_t(6)); }); });
(void)({ const Value t65789[] = {K2_35001, P15_35008, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_35002, NM(492), SITE(40415)), made(SHAPE(616), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3923, undefined, t65789, uint32_t(10)); });
(void)({ const Value t65790 = P15_35008; ({ const Value t65791[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t65792[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_35009, undefined, t65792, uint32_t(1)); }), Value(false)}; invoke(t65790, NM(476), SITE(40416), t65791, uint32_t(6)); }); });
if (less(({ const Value t65793[] = {K2_35001}; call(G.eve3_3916, undefined, t65793, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t65794 = P15_35008; ({ const Value t65795[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t65796 = K2_35001; ({ const Value t65797[] = {({ const Value t65798 = K2_35001; ({ const Value t65799[] = {get(L5_35010, NM(579), SITE(40417)), G.WHITE25_3896, Value(0.5)}; invoke(t65798, NM(556), SITE(40418), t65799, uint32_t(3)); }); }), Value(0.4)}; invoke(t65796, NM(555), SITE(40419), t65797, uint32_t(2)); }); }), Value(false)}; invoke(t65794, NM(562), SITE(40420), t65795, uint32_t(3)); }); });
}
(void)({ const Value t65800[] = {K2_35001, P15_35008, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_35002, NM(492), SITE(40421)), ({ const Value t65801 = K2_35001; ({ const Value t65802[] = {get(L5_35010, NM(579), SITE(40422)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t65801, NM(556), SITE(40423), t65802, uint32_t(3)); }); })}; call(G.steam_3965, undefined, t65800, uint32_t(9)); });
return undefined;
}
Value w3993(const Call& c) { (void)c;  return Value(f3993(c[0], c[1], c[2])); }
// function 129994
Value w4158(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_36236 = c.fn->held_()[0]; const Value sc_36224 = c.fn->held_()[1];  Value e_36253 = c[0]; 
return (truthy(({ const Value t68143 = damp_36236; truthy(t68143) ? t68143 : Value(less(get(get(e_36253, NM(1199), SITE(41904)), NM(334), SITE(41905)), Value(0.12), 1)); })) ? ({ const Value t68141[] = {sc_36224, get(e_36253, NM(1199), SITE(41902))}; call(G.E__4224, undefined, t68141, uint32_t(2)); }) : ({ const Value t68142[] = {sc_36224, get(e_36253, NM(1199), SITE(41903))}; call(G.G__4222, undefined, t68142, uint32_t(2)); }));
}
// function 130038
Value w4169(const Call& c) { (void)c;   const Value A3_36269 = c.fn->held_()[0];  Value e_36284 = c[0]; 
double v_36285 = f4142(A3_36269, e_36284); bool is_36286 = (!!truthy(get(get(e_36284, NM(1199), SITE(41951)), NM(586), SITE(41952))) && ({ Value t68179 = get(get(get(e_36284, NM(1199), SITE(41953)), NM(586), SITE(41954)), NM(80), SITE(41955)); equal(t68179, get(A3_36269, NM(80), SITE(41956))); }));
return Value((is_36286 ? Jmax(v_36285, 0.3) : Jmin(v_36285, (-0.3))));
}
// function 130104
Value w4204(const Call& c) { (void)c;   const Value o_36337 = c.fn->held_()[0];   
return get(o_36337, NM(724), SITE(42104));
}
// mouth 132032
Value f4371(Value sc_37787, Value L5_37788, Value out10_37789, Value t_37790, Value m3_37791, Value dir_37792) { Globals& G = *now_; 
Value w_37793 = get(sc_37787, NM(4), SITE(43595)); Value B14_37794 = ({ const Value t70550[] = {w_37793, t_37790}; call(G.styleOf_4349, undefined, t70550, uint32_t(2)); }); Value C7_37795 = construct(global(NM(679), SITE(43596)), nullptr, uint32_t(0)); Value P15_37797 = f4372(Value(0.0), C7_37795, sc_37787, m3_37791, dir_37792, out10_37789); double sd_37798 = double(i32(Jround(num(m3_37791))) & i32(1023.0)); Value wall6_37799 = ({ const Value t70551 = sc_37787; ({ const Value t70552[] = {get(B14_37794, NM(621), SITE(43597))}; invoke(t70551, NM(219), SITE(43598), t70552, uint32_t(1)); }); }); Value at19_37800 = Value(function(w4373, "at19", 2, {P15_37797, out10_37789, C7_37795, sc_37787, m3_37791, dir_37792}, 2));
Value A3_37804 = f4369(P15_37797, MISSING); double l_37805 = (({ double t70553 = (-num(get(P15_37797, NM(1070), SITE(43599)))); (t70553 - G.WING_4334); }) - 0.9); Value r4_37806 = add(({ Value t70554 = get(P15_37797, NM(1788), SITE(43600)); add(t70554, Value(G.WING_4334)); }), Value(0.9)); double mid6_37807 = (num(add(Value(l_37805), r4_37806)) / 2.0); double wide4_37808 = (num(r4_37806) - l_37805);
double half6_37810 = ((num(({ Value t70555 = get(P15_37797, NM(1070), SITE(43601)); add(t70555, get(P15_37797, NM(1788), SITE(43602))); })) / 2.0) + 1.0); double am_37811 = (num(({ double t70556 = (-num(get(P15_37797, NM(1070), SITE(43603)))); add(Value(t70556), get(P15_37797, NM(1788), SITE(43604))); })) / 2.0); double SPRING_37812 = 2.75; double side__37813 = (half6_37810 + (num(get(B14_37794, NM(1830), SITE(43605))) * 0.5));
double top3_37814 = (G.TOP6_4336 + 0.75); Value rows6_37815 = Value(array());
{ Value y_37840 = Value(0.0);
for (; less(y_37840, Value((top3_37814 - 0.02)), 0); (void)(y_37840 = ({ Value t70557 = y_37840; add(t70557, get(B14_37794, NM(1831), SITE(43606))); }))) {
(void)({ const Value t70559 = rows6_37815; ({ const Value t70560[] = {listed({y_37840, Value(Jmin(top3_37814, num(({ Value t70561 = y_37840; add(t70561, get(B14_37794, NM(1831), SITE(43607))); }))))})}; invoke(t70559, NM(2), SITE(43608), t70560, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows6_37815, SITE(43609)), Value(1.0), 1) && ({ double t70563 = ({ Value t70562 = element(element(rows6_37815, (num(lengthOf(rows6_37815, SITE(43610))) - 1.0)), 1.0); (num(t70562) - num(element(element(rows6_37815, (num(lengthOf(rows6_37815, SITE(43611))) - 1.0)), 0.0))); }); (t70563 < (num(get(B14_37794, NM(1831), SITE(43612))) * 0.4)); }))) {
{
(void)({ const double t70564 = top3_37814; put(element(rows6_37815, (num(lengthOf(rows6_37815, SITE(43613))) - 2.0)), Value(1.0), Value(t70564)); t70564; });
(void)({ const Value t70565 = rows6_37815; invoke(t70565, NM(79), SITE(43614), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70566 = rows6_37815; ({ const Value t70567[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t70566, NM(1185), SITE(43615), t70567, uint32_t(1)); }); });
(void)({ const Value t70568 = rows6_37815; ({ const Value t70569[] = {Value(function(w4378, "", 2, {B14_37794, at19_37800, wall6_37799, Value(l_37805), r4_37806, Value(am_37811), Value(side__37813), Value(SPRING_37812), Value(sd_37798), L5_37788}, 2))}; invoke(t70568, NM(21), SITE(43616), t70569, uint32_t(1)); }); });
if (truthy(get(B14_37794, NM(869), SITE(43617)))) {
{
double h4_37861 = Jmin((wide4_37808 * 0.3), 5.0);
(void)({ Value t70574 = ({ const Value t70570[] = {Value((mid6_37807 - h4_37861)), Value(top3_37814)}; call(at19_37800, undefined, t70570, uint32_t(2)); }); Value t70575 = ({ const Value t70571[] = {Value((mid6_37807 + h4_37861)), Value(top3_37814)}; call(at19_37800, undefined, t70571, uint32_t(2)); }); Value t70576 = ({ const Value t70572[] = {Value((mid6_37807 + h4_37861)), Value((top3_37814 + 0.7))}; call(at19_37800, undefined, t70572, uint32_t(2)); }); Value t70577 = ({ const Value t70573[] = {Value((mid6_37807 - h4_37861)), Value((top3_37814 + 0.7))}; call(at19_37800, undefined, t70573, uint32_t(2)); }); f4376(t70574, t70575, t70576, t70577, f4375(wall6_37799, Value(90.0), 0.0, 9.0, B14_37794, sd_37798), L5_37788); });
}
}
double N8_37816 = (num(lengthOf(A3_37804, SITE(43618))) - 1.0); double ef_37818 = ((-0.45) - num(get(B14_37794, NM(143), SITE(43619))));
{ double i_37872 = 0.0;
for (; (i_37872 < N8_37816); (i_37872 = (i_37872 + 1.0))) {
{
const Value t70579 = listOf(element(A3_37804, i_37872)); Value x02_37873 = element(t70579, 0.0); Value y02_37874 = element(t70579, 1.0); const Value t70580 = listOf(element(A3_37804, (i_37872 + 1.0))); Value x12_37875 = element(t70580, 0.0); Value y12_37876 = element(t70580, 1.0); double parts5_37877 = (((i_37872 == 0.0) || (i_37872 == (N8_37816 - 1.0))) ? 3.0 : 1.0);
{ double k_37878 = 0.0;
for (; (k_37878 < parts5_37877); (k_37878 = (k_37878 + 1.0))) {
{
double u0_37879 = (k_37878 / parts5_37877); double u1_37880 = ((k_37878 + 1.0) / parts5_37877); Value a2_37881 = listed({({ const Value t70582[] = {x02_37873, x12_37875, Value(u0_37879)}; call(G.mix3_265, undefined, t70582, uint32_t(3)); }), ({ const Value t70583[] = {y02_37874, y12_37876, Value(u0_37879)}; call(G.mix3_265, undefined, t70583, uint32_t(3)); })}); Value b_37882 = listed({({ const Value t70584[] = {x02_37873, x12_37875, Value(u1_37880)}; call(G.mix3_265, undefined, t70584, uint32_t(3)); }), ({ const Value t70585[] = {y02_37874, y12_37876, Value(u1_37880)}; call(G.mix3_265, undefined, t70585, uint32_t(3)); })}); Value oa_37883 = ((parts5_37877 > 1.0) ? listed({({ Value t70587 = element(a2_37881, 0.0); add(t70587, Value(({ double t70586 = (truthy(i_37872) ? 1.0 : (-1.0)); (t70586 * num(get(B14_37794, NM(1830), SITE(43620)))); }))); }), element(a2_37881, 1.0)}) : ({ double t70588 = i_37872; f4381(t70588, get(B14_37794, NM(1830), SITE(43621)), A3_37804, am_37811, half6_37810); })); Value ob_37884 = ((parts5_37877 > 1.0) ? listed({({ Value t70590 = element(b_37882, 0.0); add(t70590, Value(({ double t70589 = (truthy(i_37872) ? 1.0 : (-1.0)); (t70589 * num(get(B14_37794, NM(1830), SITE(43622)))); }))); }), element(b_37882, 1.0)}) : ({ double t70591 = (i_37872 + 1.0); f4381(t70591, get(B14_37794, NM(1830), SITE(43623)), A3_37804, am_37811, half6_37810); })); Value c2_37885 = ({ Value t70595 = ({ const Value t70592 = sc_37787; ({ const Value t70593[] = {get(B14_37794, NM(48), SITE(43624))}; invoke(t70592, NM(219), SITE(43625), t70593, uint32_t(1)); }); }); double t70596 = (60.0 + i_37872); double t70597 = k_37878; f4375(t70595, Value(t70596), t70597, (num(({ Value t70594 = element(a2_37881, 1.0); add(t70594, element(b_37882, 1.0)); })) / 2.0), B14_37794, sd_37798); });
(void)({ Value t70602 = ({ Arr* t70598 = array(2); spread(t70598, a2_37881); t70598->push(Value(ef_37818)); const Value t70598r = call(at19_37800, undefined, t70598->a, uint32_t(t70598->n)); keep(t70598); t70598r; }); Value t70603 = ({ Arr* t70599 = array(2); spread(t70599, b_37882); t70599->push(Value(ef_37818)); const Value t70599r = call(at19_37800, undefined, t70599->a, uint32_t(t70599->n)); keep(t70599); t70599r; }); Value t70604 = ({ Arr* t70600 = array(2); spread(t70600, ob_37884); t70600->push(Value(ef_37818)); const Value t70600r = call(at19_37800, undefined, t70600->a, uint32_t(t70600->n)); keep(t70600); t70600r; }); f4376(t70602, t70603, t70604, ({ Arr* t70601 = array(2); spread(t70601, oa_37883); t70601->push(Value(ef_37818)); const Value t70601r = call(at19_37800, undefined, t70601->a, uint32_t(t70601->n)); keep(t70601); t70601r; }), c2_37885, L5_37788); });
(void)({ Value t70610 = ({ Arr* t70605 = array(2); spread(t70605, oa_37883); t70605->push(Value(ef_37818)); const Value t70605r = call(at19_37800, undefined, t70605->a, uint32_t(t70605->n)); keep(t70605); t70605r; }); Value t70611 = ({ Arr* t70606 = array(2); spread(t70606, ob_37884); t70606->push(Value(ef_37818)); const Value t70606r = call(at19_37800, undefined, t70606->a, uint32_t(t70606->n)); keep(t70606); t70606r; }); Value t70612 = ({ Arr* t70607 = array(1); spread(t70607, ob_37884); const Value t70607r = call(at19_37800, undefined, t70607->a, uint32_t(t70607->n)); keep(t70607); t70607r; }); Value t70613 = ({ Arr* t70608 = array(1); spread(t70608, oa_37883); const Value t70608r = call(at19_37800, undefined, t70608->a, uint32_t(t70608->n)); keep(t70608); t70608r; }); f4376(t70610, t70611, t70612, t70613, ({ const Value t70609[] = {c2_37885, Value(((i_37872 < (N8_37816 / 2.0)) ? 0.92 : 0.74))}; call(G.dim8_4341, undefined, t70609, uint32_t(2)); }), L5_37788); });
(void)({ const Value t70614 = L5_37788; ({ const Value t70615[] = {({ Arr* t70616 = array(2); spread(t70616, a2_37881); t70616->push(Value(ef_37818)); const Value t70616r = call(at19_37800, undefined, t70616->a, uint32_t(t70616->n)); keep(t70616); t70616r; }), ({ Arr* t70617 = array(2); spread(t70617, b_37882); t70617->push(Value(ef_37818)); const Value t70617r = call(at19_37800, undefined, t70617->a, uint32_t(t70617->n)); keep(t70617); t70617r; }), ({ Arr* t70618 = array(2); spread(t70618, b_37882); t70618->push(Value(0.02)); const Value t70618r = call(at19_37800, undefined, t70618->a, uint32_t(t70618->n)); keep(t70618); t70618r; }), ({ Arr* t70619 = array(2); spread(t70619, a2_37881); t70619->push(Value(0.02)); const Value t70619r = call(at19_37800, undefined, t70619->a, uint32_t(t70619->n)); keep(t70619); t70619r; }), ({ const Value t70620[] = {c2_37885, Value((0.55 + (0.1 * double(((i_37872 < 2.0) || (i_37872 > (N8_37816 - 3.0)))))))}; call(G.dim8_4341, undefined, t70620, uint32_t(2)); }), Value(3.0)}; invoke(t70614, NM(1069), SITE(43626), t70615, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B14_37794, NM(221), SITE(43627)))) {
{
double g_37886 = 0.55; double y_37887 = 5.7;
(void)({ Value t70628 = ({ const Value t70621[] = {Value((am_37811 - (g_37886 * 0.8))), Value((y_37887 - 0.12)), Value((ef_37818 - 0.08))}; call(at19_37800, undefined, t70621, uint32_t(3)); }); Value t70629 = ({ const Value t70622[] = {Value((am_37811 + (g_37886 * 0.8))), Value((y_37887 - 0.12)), Value((ef_37818 - 0.08))}; call(at19_37800, undefined, t70622, uint32_t(3)); }); Value t70630 = ({ const Value t70623[] = {Value((am_37811 + (g_37886 * 1.2))), add(add(Value(y_37887), get(B14_37794, NM(1830), SITE(43628))), Value(0.3)), Value((ef_37818 - 0.08))}; call(at19_37800, undefined, t70623, uint32_t(3)); }); Value t70631 = ({ const Value t70624[] = {Value((am_37811 - (g_37886 * 1.2))), add(add(Value(y_37887), get(B14_37794, NM(1830), SITE(43629))), Value(0.3)), Value((ef_37818 - 0.08))}; call(at19_37800, undefined, t70624, uint32_t(3)); }); f4376(t70628, t70629, t70630, t70631, ({ const Value t70625[] = {({ const Value t70626 = sc_37787; ({ const Value t70627[] = {get(B14_37794, NM(48), SITE(43630))}; invoke(t70626, NM(219), SITE(43631), t70627, uint32_t(1)); }); }), Value(1.06)}; call(G.dim8_4341, undefined, t70625, uint32_t(2)); }), L5_37788); });
}
}
if (truthy(get(B14_37794, NM(136), SITE(43632)))) {
{
double y_37888 = 6.55; double g_37889 = Jmin(1.7, (half6_37810 * 0.4));
(void)({ Value t70636 = ({ const Value t70632[] = {Value((am_37811 - g_37889)), Value(y_37888), Value((-0.5))}; call(at19_37800, undefined, t70632, uint32_t(3)); }); Value t70637 = ({ const Value t70633[] = {Value((am_37811 + g_37889)), Value(y_37888), Value((-0.5))}; call(at19_37800, undefined, t70633, uint32_t(3)); }); Value t70638 = ({ const Value t70634[] = {Value((am_37811 + g_37889)), Value((y_37888 + 0.85)), Value((-0.5))}; call(at19_37800, undefined, t70634, uint32_t(3)); }); Value t70639 = ({ const Value t70635[] = {Value((am_37811 - g_37889)), Value((y_37888 + 0.85)), Value((-0.5))}; call(at19_37800, undefined, t70635, uint32_t(3)); }); f4376(t70636, t70637, t70638, t70639, listed({Value(74.0), Value(78.0), Value(80.0)}), L5_37788); });
(void)({ Value t70644 = ({ const Value t70640[] = {Value(((am_37811 - g_37889) + 0.1)), Value((y_37888 + 0.1)), Value((-0.52))}; call(at19_37800, undefined, t70640, uint32_t(3)); }); Value t70645 = ({ const Value t70641[] = {Value(((am_37811 + g_37889) - 0.1)), Value((y_37888 + 0.1)), Value((-0.52))}; call(at19_37800, undefined, t70641, uint32_t(3)); }); Value t70646 = ({ const Value t70642[] = {Value(((am_37811 + g_37889) - 0.1)), Value((y_37888 + 0.75)), Value((-0.52))}; call(at19_37800, undefined, t70642, uint32_t(3)); }); Value t70647 = ({ const Value t70643[] = {Value(((am_37811 - g_37889) + 0.1)), Value((y_37888 + 0.75)), Value((-0.52))}; call(at19_37800, undefined, t70643, uint32_t(3)); }); f4376(t70644, t70645, t70646, t70647, listed({Value(58.0), Value(62.0), Value(66.0)}), L5_37788); });
}
}
Value cap5_37819 = ({ const Value t70648 = sc_37787; ({ const Value t70649[] = {get(B14_37794, NM(440), SITE(43633))}; invoke(t70648, NM(219), SITE(43634), t70649, uint32_t(1)); }); });
if (truthy(get(B14_37794, NM(869), SITE(43635)))) {
{
double h4_37897 = Jmin((wide4_37808 * 0.3), 5.0);
(void)f4382((l_37805 - 0.15), Value((mid6_37807 - h4_37897)), top3_37814, 0.34, cap5_37819, MISSING, MISSING, at19_37800, sc_37787, L5_37788);
(void)f4382((mid6_37807 + h4_37897), add(r4_37806, Value(0.15)), top3_37814, 0.34, cap5_37819, MISSING, MISSING, at19_37800, sc_37787, L5_37788);
(void)f4382(((mid6_37807 - h4_37897) - 0.15), Value(((mid6_37807 + h4_37897) + 0.15)), (top3_37814 + 0.7), 0.34, cap5_37819, MISSING, MISSING, at19_37800, sc_37787, L5_37788);
}
} else {
(void)f4382((l_37805 - 0.15), add(r4_37806, Value(0.15)), top3_37814, 0.36, cap5_37819, MISSING, MISSING, at19_37800, sc_37787, L5_37788);
}
(void)({ Value t70655 = ({ const Value t70650[] = {Value(l_37805), Value((top3_37814 - 0.32)), Value((-0.47))}; call(at19_37800, undefined, t70650, uint32_t(3)); }); Value t70656 = ({ const Value t70651[] = {r4_37806, Value((top3_37814 - 0.32)), Value((-0.47))}; call(at19_37800, undefined, t70651, uint32_t(3)); }); Value t70657 = ({ const Value t70652[] = {r4_37806, Value(top3_37814), Value((-0.47))}; call(at19_37800, undefined, t70652, uint32_t(3)); }); Value t70658 = ({ const Value t70653[] = {Value(l_37805), Value(top3_37814), Value((-0.47))}; call(at19_37800, undefined, t70653, uint32_t(3)); }); f4376(t70655, t70656, t70657, t70658, ({ const Value t70654[] = {wall6_37799, Value(0.72)}; call(G.dim8_4341, undefined, t70654, uint32_t(2)); }), L5_37788); });
for (Walk t70659(listed({listed({Value(l_37805), Value(0.8)}), listed({r4_37806, Value(0.72)})})); t70659.next();) { const Value t70660 = listOf(t70659.now()); Value x_37898 = element(t70660, 0.0); Value k_37899 = element(t70660, 1.0);
(void)({ Value t70666 = ({ const Value t70661[] = {x_37898, Value((-1.2)), Value(0.6)}; call(at19_37800, undefined, t70661, uint32_t(3)); }); Value t70667 = ({ const Value t70662[] = {x_37898, Value((-1.2))}; call(at19_37800, undefined, t70662, uint32_t(2)); }); Value t70668 = ({ const Value t70663[] = {x_37898, Value(top3_37814)}; call(at19_37800, undefined, t70663, uint32_t(2)); }); Value t70669 = ({ const Value t70664[] = {x_37898, Value(top3_37814), Value(0.6)}; call(at19_37800, undefined, t70664, uint32_t(3)); }); f4376(t70666, t70667, t70668, t70669, ({ const Value t70665[] = {wall6_37799, k_37899}; call(G.dim8_4341, undefined, t70665, uint32_t(2)); }), L5_37788); });
}
Value E2_37821 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN3_4335))});
for (Walk t70670(listed({Value((-1.0)), Value(1.0)})); t70670.next();) { Value side8_37900 = t70670.now();
{
double shade10_37903 = (less(side8_37900, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_37914 = 0.0;
for (; ({ double t70672 = (i_37914 + 1.0); less(Value(t70672), lengthOf(E2_37821, SITE(43636)), 0); }); (i_37914 = (i_37914 + 1.0))) {
{
Value a2_37915 = f4383(element(E2_37821, i_37914), side8_37900, w_37793, C7_37795, sc_37787, m3_37791, dir_37792, out10_37789); Value b_37916 = f4383(element(E2_37821, (i_37914 + 1.0)), side8_37900, w_37793, C7_37795, sc_37787, m3_37791, dir_37792, out10_37789); double H7_37917 = ({ Value t70673 = get(a2_37915, NM(140), SITE(43637)); Jmax(num(t70673), num(get(b_37916, NM(140), SITE(43638)))); }); double n3_37918 = (less(get(B14_37794, NM(1108), SITE(43639)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_37919 = 0.0;
for (; (k_37919 < n3_37918); (k_37919 = (k_37919 + 1.0))) {
{
double u_37920 = (k_37919 / n3_37918); double v_37921 = ((k_37919 + 1.0) / n3_37918);
Value y_37923 = Value((-0.6)); double j_37924 = 0.0;
while (less(y_37923, Value(H7_37917), 0)) {
{
Value y12_37930 = (less(y_37923, Value(0.0), 0) ? Value(0.0) : ({ Value t70675 = y_37923; add(t70675, get(B14_37794, NM(1831), SITE(43640))); })); Value ha_37931 = ({ const Value t70676[] = {get(a2_37915, NM(140), SITE(43641)), get(b_37916, NM(140), SITE(43642)), Value(u_37920)}; call(G.mix3_265, undefined, t70676, uint32_t(3)); }); Value hb_37932 = ({ const Value t70677[] = {get(a2_37915, NM(140), SITE(43643)), get(b_37916, NM(140), SITE(43644)), Value(v_37921)}; call(G.mix3_265, undefined, t70677, uint32_t(3)); });
if (less(y_37923, Value(Jmax(num(ha_37931), num(hb_37932))), 0)) {
(void)({ Value t70683 = f4387(u_37920, y_37923, ha_37931, a2_37915, b_37916, side8_37900, out10_37789); Value t70684 = f4387(v_37921, y_37923, hb_37932, a2_37915, b_37916, side8_37900, out10_37789); Value t70685 = f4387(v_37921, y12_37930, hb_37932, a2_37915, b_37916, side8_37900, out10_37789); Value t70686 = f4387(u_37920, y12_37930, ha_37931, a2_37915, b_37916, side8_37900, out10_37789); f4376(t70683, t70684, t70685, t70686, ({ const Value t70678[] = {({ double t70681 = (120.0 + j_37924); double t70682 = ({ double t70680 = ({ double t70679 = (i_37914 * 2.0); (t70679 + k_37919); }); (t70680 + (less(side8_37900, Value(0.0), 1) ? 50.0 : 0.0)); }); f4375(wall6_37799, Value(t70681), t70682, Jmax(0.0, num(y_37923)), B14_37794, sd_37798); }), Value(shade10_37903)}; call(G.dim8_4341, undefined, t70678, uint32_t(2)); }), L5_37788); });
}
(void)(y_37923 = y12_37930);
(j_37924 = (j_37924 + 1.0));
}
}
}
} }
(void)({ Value t70688 = f4384(a2_37915, get(a2_37915, NM(140), SITE(43645)), (-0.1), side8_37900, out10_37789); Value t70689 = f4384(b_37916, get(b_37916, NM(140), SITE(43646)), (-0.1), side8_37900, out10_37789); Value t70690 = f4384(b_37916, add(get(b_37916, NM(140), SITE(43647)), Value(0.2)), (-0.1), side8_37900, out10_37789); Value t70691 = f4384(a2_37915, add(get(a2_37915, NM(140), SITE(43648)), Value(0.2)), (-0.1), side8_37900, out10_37789); f4376(t70688, t70689, t70690, t70691, ({ const Value t70687[] = {cap5_37819, Value((shade10_37903 + 0.06))}; call(G.dim8_4341, undefined, t70687, uint32_t(2)); }), L5_37788); });
(void)({ Value t70695 = f4384(a2_37915, add(get(a2_37915, NM(140), SITE(43649)), Value(0.2)), (-0.1), side8_37900, out10_37789); Value t70696 = f4384(b_37916, add(get(b_37916, NM(140), SITE(43650)), Value(0.2)), (-0.1), side8_37900, out10_37789); Value t70697 = f4384(b_37916, add(get(b_37916, NM(140), SITE(43651)), Value(0.2)), 0.5, side8_37900, out10_37789); Value t70698 = f4384(a2_37915, add(get(a2_37915, NM(140), SITE(43652)), Value(0.2)), 0.5, side8_37900, out10_37789); f4376(t70695, t70696, t70697, t70698, ({ const Value t70692 = sc_37787; ({ const Value t70693[] = {({ const Value t70694[] = {cap5_37819, Value(1.04)}; call(G.dim8_4341, undefined, t70694, uint32_t(2)); })}; invoke(t70692, NM(584), SITE(43653), t70693, uint32_t(1)); }); }), L5_37788); });
(void)({ Value t70700 = f4384(a2_37915, add(get(a2_37915, NM(140), SITE(43654)), Value(0.2)), 0.5, side8_37900, out10_37789); Value t70701 = f4384(b_37916, add(get(b_37916, NM(140), SITE(43655)), Value(0.2)), 0.5, side8_37900, out10_37789); Value t70702 = f4384(b_37916, Value((num(get(b_37916, NM(140), SITE(43656))) - 0.8)), 0.5, side8_37900, out10_37789); Value t70703 = f4384(a2_37915, Value((num(get(a2_37915, NM(140), SITE(43657))) - 0.8)), 0.5, side8_37900, out10_37789); f4376(t70700, t70701, t70702, t70703, ({ const Value t70699[] = {wall6_37799, Value(0.7)}; call(G.dim8_4341, undefined, t70699, uint32_t(2)); }), L5_37788); });
}
} }
Value z_37904 = f4383(Value((-G.RUN3_4335)), side8_37900, w_37793, C7_37795, sc_37787, m3_37791, dir_37792, out10_37789);
(void)({ Value t70705 = f4384(z_37904, Value((-0.6)), (-0.1), side8_37900, out10_37789); Value t70706 = f4384(z_37904, Value((-0.6)), 0.5, side8_37900, out10_37789); Value t70707 = f4384(z_37904, add(get(z_37904, NM(140), SITE(43658)), Value(0.2)), 0.5, side8_37900, out10_37789); Value t70708 = f4384(z_37904, add(get(z_37904, NM(140), SITE(43659)), Value(0.2)), (-0.1), side8_37900, out10_37789); f4376(t70705, t70706, t70707, t70708, ({ const Value t70704[] = {wall6_37799, Value(0.95)}; call(G.dim8_4341, undefined, t70704, uint32_t(2)); }), L5_37788); });
}
}
(void)({ G.clamp4_264; undefined; });
(void)({ G.mixc8_4342; undefined; });
(void)({ G.nearOf_298; undefined; });
(void)({ G.farOf_299; undefined; });
return undefined;
}
// at19 132040
Value w4373(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_37797 = c.fn->held_()[0]; const Value out10_37789 = c.fn->held_()[1]; const Value C7_37795 = c.fn->held_()[2]; const Value sc_37787 = c.fn->held_()[3]; const Value m3_37791 = c.fn->held_()[4]; const Value dir_37792 = c.fn->held_()[5];  Value o_37824 = c[0]; Value y_37825 = c[1]; Value t70715 = c[2]; if (t70715.undef()) t70715 = Value((-0.45)); Value e_37826 = t70715; 
Value p_37827 = f4372(e_37826, C7_37795, sc_37787, m3_37791, dir_37792, out10_37789); Value v_37828 = ({ const Value t70716[] = {p_37827, o_37824}; call(G.aside_4160, undefined, t70716, uint32_t(2)); });
return listed({({ Value t70717 = get(p_37827, NM(7), SITE(43663)); add(t70717, element(v_37828, 0.0)); }), add(Value(({ Value t70718 = get(P15_37797, NM(542), SITE(43664)); (num(t70718) - num(get(out10_37789, NM(8), SITE(43665)))); })), y_37825), ({ Value t70719 = get(p_37827, NM(493), SITE(43666)); add(t70719, element(v_37828, 1.0)); })});
}
// tone3 132515
Value w4426(const Call& c) { (void)c;     Value q2_38299 = c[0]; 
return q2_38299;
}
// function 135234
Value w4529(const Call& c) { Globals& G = *now_; (void)c;   const double cap5_39005 = num(c.fn->held_()[0]); const Value wide4_38993 = c.fn->held_()[1]; const Value sd_38981 = c.fn->held_()[2]; const Value X_38991 = c.fn->held_()[3]; const Value e_38994 = c.fn->held_()[4]; const double n3_38995 = num(c.fn->held_()[5]); const Value sc_38974 = c.fn->held_()[6]; const Value at19_38979 = c.fn->held_()[7]; const Value p_38990 = c.fn->held_()[8]; const Value side8_38986 = c.fn->held_()[9]; const Value H7_39003 = c.fn->held_()[10]; const double k_39004 = num(c.fn->held_()[11]); const double up6_39006 = num(c.fn->held_()[12]); const double away3_39001 = num(c.fn->held_()[13]); const double lit8_39008 = num(c.fn->held_()[14]); const Value more8_39009 = c.fn->held_()[15];  const Value t72428 = listOf(c[0]); Value h4_39010 = element(t72428, 0.0); Value out10_39011 = element(t72428, 1.0); Value light5_39012 = element(t72428, 2.0); Value col_39013 = element(t72428, 3.0); Value air_39014 = element(t72428, 4.0); Value j_39015 = c[1]; 
double v_39016 = ({ double t72431 = (num(h4_39010) - (less(j_39015, Value(2.0), 0) ? cap5_39005 : 0.0)); (t72431 + (truthy(j_39015) ? ({ double t72430 = (num(wide4_38993) * 17.0); (t72430 * num(({ const Value t72429[] = {sd_38981, add(Value(2020.0), j_39015), Value((num(X_38991) / 140.0))}; call(G.noise_269, undefined, t72429, uint32_t(3)); }))); }) : 0.0)); }); double o_39017 = ({ double t72436 = ({ double t72433 = (num(e_38994) - (num(out10_39011) * (0.7 + (0.6 * n3_38995)))); (t72433 - ((190.0 * n3_38995) * num(({ const Value t72432[] = {Value(0.35), Value(1.1), Value(Jmin(1.0, (num(j_39015) / 7.0)))}; call(G.mix3_265, undefined, t72432, uint32_t(3)); })))); }); (t72436 - ((less(j_39015, Value(1.0), 1) && less(j_39015, Value(9.0), 0)) ? ({ double t72435 = (num(wide4_38993) * 24.0); (t72435 * num(({ const Value t72434[] = {sd_38981, add(Value(2010.0), j_39015), Value((num(X_38991) / 210.0))}; call(G.noise_269, undefined, t72434, uint32_t(3)); }))); }) : 0.0)); }); Value c2_39018 = ({ const Value t72437 = sc_38974; ({ const Value t72438[] = {col_39013, Value((truthy(double(i32(num(j_39015)) & i32(1.0))) ? 0.8 : 0.2))}; invoke(t72437, NM(584), SITE(44398), t72438, uint32_t(2)); }); }); double tone3_39019 = (1.0 + (0.16 * num(({ const Value t72439[] = {sd_38981, add(Value(2040.0), j_39015), Value((num(X_38991) / 330.0))}; call(G.noise_269, undefined, t72439, uint32_t(3)); }))));
Value g_39020 = ({ const Value t72440[] = {p_38990, Value((num(side8_38986) * o_39017)), Value((num(add(H7_39003, Value((((v_39016 - G.EYE4_4426) * k_39004) * up6_39006)))) - ((1.0 - up6_39006) * 420.0)))}; call(at19_38979, undefined, t72440, uint32_t(3)); });
return made(SHAPE(691), {((away3_39001 > 1.0) ? listed({({ Value t72441 = element(g_39020, 0.0); add(t72441, Value(((num(get(p_38990, NM(186), SITE(44399))) * num(side8_38986)) * away3_39001))); }), element(g_39020, 1.0), ({ Value t72442 = element(g_39020, 2.0); add(t72442, Value(((num(get(p_38990, NM(126), SITE(44400))) * num(side8_38986)) * away3_39001))); })}) : g_39020), ({ const Value t72443 = c2_39018; ({ const Value t72444[] = {Value(function(w4530, "", 2, {Value(lit8_39008), light5_39012, Value(tone3_39019), air_39014, more8_39009}, 2))}; invoke(t72443, NM(16), SITE(44401), t72444, uint32_t(1)); }); }), listed({({ const Value t72445[] = {X_38991}; call(G.toFro2_4431, undefined, t72445, uint32_t(1)); }), Value((v_39016 * 0.9))})});
}
// function 137990
Value w4674(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_39701 = c.fn->held_()[0]; const Value s2_39711 = c.fn->held_()[1]; const Value c0_39695 = c.fn->held_()[2]; const Value c1_39696 = c.fn->held_()[3]; const Value b0_39990 = c.fn->held_()[4]; const Value b1_39991 = c.fn->held_()[5]; const Value card5_39690 = c.fn->held_()[6]; const double W9_39699 = num(c.fn->held_()[7]); const double T6_39700 = num(c.fn->held_()[8]);  Value a2_39996 = c[0]; Value y_39997 = c[1]; Value b_39998 = c[2]; 
return f4624(({ const Value t74282[] = {Value(Jmax(num(get(s2_39711, NM(321), SITE(45941))), num(c0_39695))), Value(Jmin(num(get(s2_39711, NM(322), SITE(45942))), num(c1_39696))), Value(({ double t74283 = (num(b_39998) - num(b0_39990)); (t74283 / (num(b1_39991) - num(b0_39990))); }))}; call(G.mix3_265, undefined, t74282, uint32_t(3)); }), y_39997, card5_39690, W9_39699, T6_39700);
}
// at 138494
Value w4752(const Call& c) { (void)c;   const Value at19_40415 = c.fn->held_()[0]; const Value y02_40449 = c.fn->held_()[1]; const Value out10_40405 = c.fn->held_()[2]; const Value off3_40407 = c.fn->held_()[3]; const Value sg_40411 = c.fn->held_()[4]; const Value cols3_40413 = c.fn->held_()[5]; const Value sc_40403 = c.fn->held_()[6]; const Value M7_40412 = c.fn->held_()[7];  Value x_40452 = c[0]; Value y_40453 = c[1]; Value b_40454 = c[2]; 
Value q2_40455 = f4746(x_40452, b_40454, off3_40407, sg_40411, cols3_40413, sc_40403, M7_40412, out10_40405);
return listed({element(q2_40455, 0.0), add(Value((num(y02_40449) - num(get(out10_40405, NM(8), SITE(46493))))), y_40453), element(q2_40455, 1.0)});
}
// at19 140295
Value f4902(Value X_41436, Value o_41437, Value h4_41438, Value out10_41411, Value cache2_41416, Value sc_41409) { 
Value p_41439 = f4901(X_41436, cache2_41416, sc_41409, out10_41411);
return listed({({ Value t77000 = get(p_41439, NM(7), SITE(47864)); add(t77000, Value((num(get(p_41439, NM(186), SITE(47865))) * num(o_41437)))); }), add(Value(({ Value t77001 = get(p_41439, NM(542), SITE(47866)); (num(t77001) - num(get(out10_41411, NM(8), SITE(47867)))); })), h4_41438), ({ Value t77002 = get(p_41439, NM(493), SITE(47868)); add(t77002, Value((num(get(p_41439, NM(126), SITE(47869))) * num(o_41437)))); })});
}
// frame5 140313
Value f4912(Value X_41483, Value q2_41484, Value L5_41410, Value sc_41409, Value cache2_41416, Value out10_41411) { Globals& G = *now_; 
for (Walk t77014(listed({get(q2_41484, NM(207), SITE(47875)), get(q2_41484, NM(329), SITE(47876))})); t77014.next();) { Value o_41487 = t77014.now();
{
double y_41488 = f4909(X_41483, o_41487, sc_41409, cache2_41416, out10_41411);
(void)({ double t77015 = (num(X_41483) - 0.16); Value t77016 = add(X_41483, Value(0.16)); double t77017 = (num(o_41487) - 0.16); Value t77018 = add(o_41487, Value(0.16)); double t77019 = G.TOP8_4640; Value t77020 = G.STEEL9_4632; f4907(t77015, t77016, t77017, t77018, y_41488, t77019, t77020, get(q2_41484, NM(58), SITE(47877)), L5_41410, out10_41411, cache2_41416, sc_41409); });
if ((y_41488 > (-1.0))) {
(void)({ double t77021 = (num(X_41483) - 0.7); Value t77022 = add(X_41483, Value(0.7)); double t77023 = (num(o_41487) - 0.42); Value t77024 = add(o_41487, Value(0.42)); Value t77025 = listed({Value(150.0), Value(150.0), Value(144.0)}); f4907(t77021, t77022, t77023, t77024, y_41488, 0.32, t77025, get(q2_41484, NM(58), SITE(47878)), L5_41410, out10_41411, cache2_41416, sc_41409); });
}
}
}
for (Walk t77026(listed({Value(G.LOW10_4639), Value((G.TOP8_4640 - 0.12))})); t77026.next();) { Value y_41489 = t77026.now();
(void)({ double t77027 = (num(X_41483) - 0.17); double t77028 = (num(X_41483) - 0.17); Value t77029 = get(q2_41484, NM(207), SITE(47879)); Value t77030 = get(q2_41484, NM(329), SITE(47880)); Value t77031 = add(y_41489, Value(0.12)); f4905(Value(t77027), Value(t77028), t77029, t77030, y_41489, t77031, f4903(G.STEEL9_4632, 0.9), MISSING, L5_41410, out10_41411, cache2_41416, sc_41409); });
}
(void)({ double t77032 = (num(X_41483) - 0.17); Value t77033 = add(X_41483, Value(0.17)); Value t77034 = get(q2_41484, NM(207), SITE(47881)); Value t77035 = get(q2_41484, NM(329), SITE(47882)); double t77036 = G.LOW10_4639; f4906(Value(t77032), t77033, t77034, t77035, t77036, f4903(G.STEEL9_4632, 0.5), MISSING, L5_41410, out10_41411, cache2_41416, sc_41409); });
double n3_41485 = Jround((({ Value t77037 = get(q2_41484, NM(329), SITE(47883)); (num(t77037) - num(get(q2_41484, NM(207), SITE(47884)))); }) / 1.1)); double d_41486 = (({ Value t77038 = get(q2_41484, NM(329), SITE(47885)); (num(t77038) - num(get(q2_41484, NM(207), SITE(47886)))); }) / n3_41485);
{ double i_41490 = 0.0;
for (; (i_41490 < n3_41485); (i_41490 = (i_41490 + 1.0))) {
{
Value o0_41491 = ({ Value t77040 = get(q2_41484, NM(207), SITE(47887)); add(t77040, Value((i_41490 * d_41486))); }); Value o1_41492 = add(o0_41491, Value(d_41486)); const Value t77041 = listOf((truthy(double(i32(i_41490) & i32(1.0))) ? listed({Value((G.TOP8_4640 - 0.12)), Value((G.LOW10_4639 + 0.12))}) : listed({Value((G.LOW10_4639 + 0.12)), Value((G.TOP8_4640 - 0.12))}))); Value y02_41493 = element(t77041, 0.0); Value y12_41494 = element(t77041, 1.0);
(void)({ const Value t77042 = L5_41410; ({ const Value t77043[] = {({ double t77044 = (num(X_41483) - 0.16); f4902(Value(t77044), o0_41491, Value((num(y02_41493) - 0.04)), out10_41411, cache2_41416, sc_41409); }), ({ double t77045 = (num(X_41483) - 0.16); f4902(Value(t77045), o1_41492, Value((num(y12_41494) - 0.04)), out10_41411, cache2_41416, sc_41409); }), ({ double t77046 = (num(X_41483) - 0.16); f4902(Value(t77046), o1_41492, add(y12_41494, Value(0.04)), out10_41411, cache2_41416, sc_41409); }), ({ double t77047 = (num(X_41483) - 0.16); f4902(Value(t77047), o0_41491, add(y02_41493, Value(0.04)), out10_41411, cache2_41416, sc_41409); }), f4903(G.STEEL9_4632, 0.8), Value(3.0)}; invoke(t77042, NM(1069), SITE(47888), t77043, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 144350
Value w5087(const Call& c) { (void)c;     Value v_42560 = c[0]; 
return Value((num(v_42560) * 0.3));
}
// function 144675
Value w5141(const Call& c) { (void)c;   const double tw_42512 = num(c.fn->held_()[0]); const double kE_42514 = num(c.fn->held_()[1]); const double S44_42502 = num(c.fn->held_()[2]); const double sideY_42511 = num(c.fn->held_()[3]); const double th2_42513 = num(c.fn->held_()[4]); const double TT_42504 = num(c.fn->held_()[5]);  Value p_42875 = c[0]; 
return ({ Value t79490 = element(p_42875, 0.0); f5114(t79490, element(p_42875, 1.0), Value(0.0), tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); });
}
// f3 144685
Value w5146(const Call& c) { (void)c;   const double tw_42512 = num(c.fn->held_()[0]); const double kE_42514 = num(c.fn->held_()[1]); const double S44_42502 = num(c.fn->held_()[2]); const double sideY_42511 = num(c.fn->held_()[3]); const double th2_42513 = num(c.fn->held_()[4]); const double TT_42504 = num(c.fn->held_()[5]);  Value p_42879 = c[0]; 
return ({ double t79494 = (-num(element(p_42879, 0.0))); f5114(Value(t79494), element(p_42879, 1.0), Value(1.0), tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); });
}
// leaf4 144945
Value f5208(Value z_43207, double x02_43208, double x12_43209, double y02_43210, Value y12_43211, Value r4_43212, Value put7_42550, double tw_42512, double kE_42514, double S44_42502, double sideY_42511, double th2_42513, double TT_42504, Value V5_42549, Value len3_42508) { 
Value q2_43213 = listed({listed({Value(x02_43208), Value(y02_43210), z_43207}), listed({Value(x12_43209), Value(y02_43210), z_43207}), listed({Value(x12_43209), y12_43211, z_43207}), listed({Value(x02_43208), y12_43211, z_43207})});
for (Walk t79742(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79742.next();) { Value i_43214 = t79742.now();
(void)({ Value t79744 = element(q2_43213, i_43214); Value t79745 = ({ Value t79743 = (truthy(r4_43212) ? Value((-num(element(element(q2_43213, i_43214), 0.0)))) : element(element(q2_43213, i_43214), 0.0)); f5114(t79743, element(element(q2_43213, i_43214), 1.0), r4_43212, tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); }); double t79746 = (truthy(r4_43212) ? 2.0 : 1.0); f5115(t79744, t79745, Value(0.25), Value(t79746), listed({Value(0.0), Value(0.0), Value((truthy(r4_43212) ? 1.0 : (-1.0)))}), V5_42549, len3_42508); });
}
return undefined;
}
// function 154617
Value w5381(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_44487 = c.fn->held_()[0]; const Value g_44489 = c.fn->held_()[1]; const Value s2_44488 = c.fn->held_()[2]; const Value pale2_44491 = c.fn->held_()[3]; const Value x_44479 = c.fn->held_()[4]; const Value k_44481 = c.fn->held_()[5]; const Value cx_44482 = c.fn->held_()[6]; const Value cy_44483 = c.fn->held_()[7];  const Value t81845 = listOf(c[0]); Value X_44495 = element(t81845, 0.0); Value Y_44496 = element(t81845, 1.0); Value big4_44497 = element(t81845, 2.0); Value n3_44498 = c[1]; 
double N8_44499 = 11.0; double L5_44500 = (((22.0 + (46.0 * Jmin(1.0, num(h4_44487)))) * num(big4_44497)) * num(g_44489)); Value ray_44501 = Value(array());
{ double i_44502 = 0.0;
for (; (i_44502 < N8_44499); (i_44502 = (i_44502 + 1.0))) {
{
double a2_44503 = ({ double t81851 = (({ double t81850 = i_44502; (t81850 + (0.7 * num(({ const Value t81847[] = {Value(({ double t81849 = ({ double t81848 = i_44502; (t81848 + (num(n3_44498) * 31.0)); }); (t81849 + (num(element(s2_44488, 5.0)) * 9.0)); }))}; call(G.rand_5096, undefined, t81847, uint32_t(1)); })))); }) / N8_44499); (t81851 * G.TAU64_5093); }); double l_44504 = (L5_44500 * (0.45 + (0.75 * num(({ const Value t81852[] = {Value(({ double t81854 = ({ double t81853 = (i_44502 * 3.0); (t81853 + (num(n3_44498) * 17.0)); }); (t81854 + (num(element(s2_44488, 4.0)) * 9.0)); }))}; call(G.rand_5096, undefined, t81852, uint32_t(1)); }))))); Value pts3_44505 = listed({listed({X_44495, Y_44496})});
{ double q2_44506 = 1.0;
for (; (q2_44506 < 5.0); (q2_44506 = (q2_44506 + 1.0))) {
(void)({ const Value t81856 = pts3_44505; ({ const Value t81857[] = {listed({add(X_44495, Value((({ double t81860 = (std::cos((a2_44503 + ((num(({ const Value t81858[] = {add(Value(({ double t81859 = (i_44502 * 7.0); (t81859 + q2_44506); })), n3_44498)}; call(G.rand_5096, undefined, t81858, uint32_t(1)); })) - 0.5) * 0.28))) * l_44504); (t81860 * q2_44506); }) / 4.0))), add(Y_44496, Value((({ double t81863 = (std::sin((a2_44503 + ((num(({ const Value t81861[] = {add(Value(({ double t81862 = (i_44502 * 9.0); (t81862 + q2_44506); })), n3_44498)}; call(G.rand_5096, undefined, t81861, uint32_t(1)); })) - 0.5) * 0.28))) * l_44504); (t81863 * q2_44506); }) / 4.0)))})}; invoke(t81856, NM(2), SITE(50845), t81857, uint32_t(1)); }); });
} }
(void)({ const Value t81864 = ray_44501; ({ const Value t81865[] = {pts3_44505}; invoke(t81864, NM(2), SITE(50846), t81865, uint32_t(1)); }); });
}
} }
for (Walk t81866(listed({listed({Value(0.12), TX(2789), Value(0.2)}), listed({Value(0.0), glue({TX(218), pale2_44491, TX(1), add(pale2_44491, Value(6.0)), TX(1), add(pale2_44491, Value(10.0)), TX(2790)}), Value(0.13)})})); t81866.next();) { const Value t81867 = listOf(t81866.now()); Value o_44507 = element(t81867, 0.0); Value c2_44508 = element(t81867, 1.0); Value W9_44509 = element(t81867, 2.0);
{
(void)({ const Value t81868 = c2_44508; set(x_44479, NM(289), t81868, SITE(50847)); t81868; });
(void)({ const double t81869 = Jmax(0.6, (num(W9_44509) * num(k_44481))); set(x_44479, NM(290), Value(t81869), SITE(50848)); t81869; });
(void)({ const Value t81870 = x_44479; invoke(t81870, NM(119), SITE(50849), nullptr, uint32_t(0)); });
for (Walk t81871(ray_44501); t81871.next();) { Value r4_44510 = t81871.now();
(void)({ const Value t81872 = r4_44510; ({ const Value t81873[] = {Value(function(w5382, "", 2, {x_44479, o_44507, cx_44482, k_44481, cy_44483}, 2))}; invoke(t81872, NM(21), SITE(50850), t81873, uint32_t(1)); }); });
}
{ double q2_44514 = 1.0;
for (; (q2_44514 < 4.0); (q2_44514 = (q2_44514 + 1.0))) {
{ double i_44515 = 0.0;
for (; (i_44515 < N8_44499); (i_44515 = (i_44515 + 1.0))) {
if (less(({ const Value t81876[] = {add(Value(({ double t81877 = (i_44515 * 13.0); (t81877 + (q2_44514 * 5.0)); })), n3_44498)}; call(G.rand_5096, undefined, t81876, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_44516 = ({ Value t81878 = element(ray_44501, i_44515); element(t81878, q2_44514); }); Value b_44517 = ({ Value t81879 = element(ray_44501, Jmod((i_44515 + 1.0), N8_44499)); element(t81879, q2_44514); });
(void)({ const Value t81880 = x_44479; ({ Arr* t81881 = array(1); spread(t81881, ({ Value t81882 = add(element(a2_44516, 0.0), o_44507); f5380(t81882, Value((num(element(a2_44516, 1.0)) - num(o_44507))), cx_44482, k_44481, cy_44483); })); const Value t81881r = invoke(t81880, NM(326), SITE(50851), t81881->a, uint32_t(t81881->n)); keep(t81881); t81881r; }); });
(void)({ const Value t81883 = x_44479; ({ Arr* t81884 = array(1); spread(t81884, ({ Value t81885 = add(element(b_44517, 0.0), o_44507); f5380(t81885, Value((num(element(b_44517, 1.0)) - num(o_44507))), cx_44482, k_44481, cy_44483); })); const Value t81884r = invoke(t81883, NM(276), SITE(50852), t81884->a, uint32_t(t81884->n)); keep(t81884); t81884r; }); });
}
}
} }
} }
(void)({ const Value t81886 = x_44479; invoke(t81886, NM(291), SITE(50853), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81887 = glue({TX(218), pale2_44491, TX(1), add(pale2_44491, Value(6.0)), TX(1), add(pale2_44491, Value(10.0)), TX(219)}); set(x_44479, NM(27), t81887, SITE(50854)); t81887; });
(void)({ const Value t81888 = x_44479; invoke(t81888, NM(119), SITE(50855), nullptr, uint32_t(0)); });
{ double i_44518 = 0.0;
for (; (i_44518 < N8_44499); (i_44518 = (i_44518 + 1.0))) {
{
Value r4_44519 = element(element(ray_44501, i_44518), 1.0);
(void)({ const Value t81890 = x_44479; const Value t81891 = element(t81890, (truthy(i_44518) ? TX(257) : TX(258))); ({ Arr* t81892 = array(1); spread(t81892, ({ Value t81893 = add(X_44495, Value(((num(element(r4_44519, 0.0)) - num(X_44495)) * 0.5))); f5380(t81893, add(Y_44496, Value(((num(element(r4_44519, 1.0)) - num(Y_44496)) * 0.5))), cx_44482, k_44481, cy_44483); })); const Value t81892r = call(t81891, t81890, t81892->a, uint32_t(t81892->n)); keep(t81892); t81892r; }); });
}
} }
(void)({ const Value t81894 = x_44479; invoke(t81894, NM(204), SITE(50856), nullptr, uint32_t(0)); });
return undefined;
}
// function 162810
Value w5472(const Call& c) { (void)c;   const Value x_45143 = c.fn->held_()[0]; const Value l_45154 = c.fn->held_()[1]; const double W9_45152 = num(c.fn->held_()[2]); const double y_45155 = num(c.fn->held_()[3]);  Value s2_45160 = c[0]; Value n3_45161 = c[1]; 
return ({ const Value t83134 = x_45143; ({ const Value t83135[] = {s2_45160, add(l_45154, Value((W9_45152 / 2.0))), Value(((y_45155 + 15.0) + (num(n3_45161) * 14.0)))}; invoke(t83134, NM(33), SITE(51780), t83135, uint32_t(3)); }); });
}
// function 171696
Value w5665(const Call& c) { (void)c;     Value t2_46003 = c[0]; 
return get(t2_46003, NM(91), SITE(53544));
}
// function 172653
Value w5695(const Call& c) { (void)c;     Value a2_46120 = c[0]; Value b_46121 = c[1]; 
return Value(({ Value t85179 = element(a2_46120, 1.0); (num(t85179) - num(element(b_46121, 1.0))); }));
}
// standing 172841
Value w5710(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_46021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46020 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46019 = c.fn->held_()[2];  Value s2_46159 = c[0]; Value o_46160 = c[1]; 
return ({ const Value t85246[] = {f5693(s2_46159, n3_46020, D11_46019), o_46160}; call(G.standing3_8265, undefined, t85246, uint32_t(2)); });
}
// useCars2 173205
Value f5761(Value list5_46347, Value mixed_46348) { Globals& G = *now_; if (missing(mixed_46348)) mixed_46348 = Value(array()); 
(void)(G.T5_5744 = ({ const Value t85690 = global(NM(50), SITE(54305)); ({ const Value t85691[] = {({ const Value t85695 = ({ const Value t85693 = ({ Arr* t85692 = array(2); spread(t85692, list5_46347); spread(t85692, mixed_46348); Value{t85692}; }); ({ const Value t85694[] = {G.withShort_8206}; invoke(t85693, NM(16), SITE(54306), t85694, uint32_t(1)); }); }); ({ const Value t85696[] = {Value(function(w5762, "", 1, {}, 2))}; invoke(t85695, NM(16), SITE(54307), t85696, uint32_t(1)); }); })}; invoke(t85690, NM(1384), SITE(54308), t85691, uint32_t(1)); }); }));
for (Keys t85697(G.LATER2_5740); t85697.next();) { Value i_46353 = t85697.now();
if (truthy(element(G.T5_5744, i_46353))) {
{
(void)({ Value t85699 = G.CARS6_5739; ({ const Value t85698 = element(G.LATER2_5740, i_46353); put(t85699, i_46353, t85698); t85698; }); });
Value g_46354 = ({ Value t85701; t85701 = ({ const Value t85703 = ({ Value t85702 = G.GROUPS2_5777; element(t85702, element(G.LATERGROUP_5742, i_46353)); }); if (t85703.none()) goto L85700; get(t85703, NM(1512), SITE(54309)); }); L85700: t85701; });
if (truthy(({ const Value t85706 = g_46354; !truthy(t85706) ? t85706 : Value(!truthy(({ const Value t85704 = g_46354; ({ const Value t85705[] = {Value(num(i_46353))}; invoke(t85704, NM(443), SITE(54310), t85705, uint32_t(1)); }); }))); }))) {
(void)({ const Value t85707 = g_46354; ({ const Value t85708[] = {Value(num(i_46353))}; invoke(t85707, NM(2), SITE(54311), t85708, uint32_t(1)); }); });
}
}
}
}
for (Keys t85709(G.LATERGUESTS_5741); t85709.next();) { Value i_46355 = t85709.now();
if (truthy(element(G.T5_5744, i_46355))) {
(void)({ Value t85711 = G.GUESTS_5743; ({ const Value t85710 = element(G.LATERGUESTS_5741, i_46355); put(t85711, i_46355, t85710); t85710; }); });
}
}
for (Walk t85712(mixed_46348); t85712.next();) { const Value t85713 = t85712.now(); needObject(t85713); Value i_46356 = get(t85713, NM(495), SITE(54312));
{
Value b_46357 = ({ Value t85715 = G.CARS6_5739; element(t85715, ({ const Value t85714[] = {i_46356}; call(G.bodyOf_127, undefined, t85714, uint32_t(1)); })); }); Value k_46358 = ({ const Value t85716[] = {i_46356}; call(G.kitOf_132, undefined, t85716, uint32_t(1)); }); Value q2_46359 = element(G.KITS_130, k_46358); bool d_46360 = !truthy(q2_46359);
if (!truthy(b_46357)) {
continue;
}
double more8_46361 = (truthy(({ Value t85719; t85719 = ({ const Value t85720 = q2_46359; if (t85720.none()) goto L85718; get(t85720, NM(2275), SITE(54314)); }); L85718: t85719; })) ? ((-num(get(b_46357, NM(2261), SITE(54313)))) * 0.4) : (truthy(q2_46359) ? Jround((num(({ const Value t85717[] = {k_46358}; call(G.partsOf2_5679, undefined, t85717, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_46362 = ({ Value t85722; t85722 = ({ const Value t85723 = q2_46359; if (t85723.none()) goto L85721; get(t85723, NM(1498), SITE(54315)); }); L85721: t85722; }); bool keep4_46363 = equal(({ Value t85725; t85725 = ({ const Value t85726 = q2_46359; if (t85726.none()) goto L85724; get(t85726, NM(1312), SITE(54316)); }); L85724: t85725; }), i_46356);
(void)({ const Value t85727 = global(NM(50), SITE(54317)); ({ const Value t85728[] = {G.CARS6_5739, i_46356, made(SHAPE(904), {Value(false), Value(true), (d_46360 ? ({ const Value t85729[] = {get(b_46357, NM(2260), SITE(54318)), Value((num(get(b_46357, NM(2261), SITE(54319))) * 0.3)), get(b_46357, NM(2148), SITE(54320)), get(b_46357, NM(476), SITE(54321)), get(b_46357, NM(2278), SITE(54322)), get(b_46357, NM(2150), SITE(54323)), get(b_46357, NM(979), SITE(54324)), Value(9.0), get(b_46357, NM(678), SITE(54325)), get(b_46357, NM(83), SITE(54326)), get(b_46357, NM(484), SITE(54327)), get(b_46357, NM(504), SITE(54328)), Value(1.0), Value(0.0)}; call(G.row7_5738, undefined, t85729, uint32_t(14)); }) : ({ const Value t85730[] = {add(get(b_46357, NM(2260), SITE(54329)), Value(more8_46361)), add(get(b_46357, NM(2261), SITE(54330)), Value(more8_46361)), get(x_46362, NM(2148), SITE(54331)), (keep4_46363 ? (truthy(({ Value t85732; t85732 = get(({ const Value t85735 = ({ const Value t85733 = get(q2_46359, NM(869), SITE(54334)); ({ const Value t85734[] = {Value(function(w5766, "", 1, {}, 2))}; invoke(t85733, NM(208), SITE(54335), t85734, uint32_t(1)); }); }); if (t85735.none()) goto L85731; get(t85735, NM(400), SITE(54336)); }), NM(2199), SITE(54337)); L85731: t85732; })) ? Value(Jround((num(get(x_46362, NM(476), SITE(54332))) * 0.6))) : get(b_46357, NM(476), SITE(54333))) : get(x_46362, NM(476), SITE(54338))), get(x_46362, NM(2278), SITE(54339)), get(x_46362, NM(2150), SITE(54340)), get(b_46357, NM(979), SITE(54341)), Value(9.0), get(b_46357, NM(678), SITE(54342)), get(b_46357, NM(83), SITE(54343)), get(b_46357, NM(484), SITE(54344)), get(x_46362, NM(504), SITE(54345)), Value(1.0), Value(0.0)}; call(G.row7_5738, undefined, t85730, uint32_t(14)); }))})}; invoke(t85727, NM(1615), SITE(54346), t85728, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_46348, SITE(54347)))) {
(void)({ Value t85741 = G.GROUPS2_5777; ({ const Value t85740 = made(SHAPE(905), {TX(3342), ({ const Value t85738 = ({ const Value t85736 = mixed_46348; ({ const Value t85737[] = {Value(function(w5767, "", 1, {}, 2))}; invoke(t85736, NM(70), SITE(54348), t85737, uint32_t(1)); }); }); ({ const Value t85739[] = {Value(function(w5768, "", 1, {}, 2))}; invoke(t85738, NM(16), SITE(54349), t85739, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t85741, NM(2279), t85740, SITE(54350)); t85740; }); });
}
return undefined;
}
// R6 173540
Value f5783(bool win3_46445, Value why_46446, double margin_46447) { Globals& G = *now_; if (missing(margin_46447)) margin_46447 = 0.0; 
return made(SHAPE(917), {Value(win3_46445), why_46446, Value((truthy(margin_46447) ? Jmax(0.001, num(({ const Value t85995[] = {Value(std::fabs(margin_46447))}; call(G.r3_5726, undefined, t85995, uint32_t(1)); }))) : 0.0))});
}
// prace 173725
Value w5807(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46511 = c.fn->held_()[0]; const Value car3_46506 = c.fn->held_()[1]; const Value q2_46510 = c.fn->held_()[2];   
return glue({({ const Value t86226[] = {({ const Value t86227[] = {r4_46511}; call(G.he_5800, undefined, t86227, uint32_t(1)); })}; call(G.cap3_5802, undefined, t86226, uint32_t(1)); }), TX(3403), ({ const Value t86228[] = {get(car3_46506, NM(495), SITE(54718))}; call(G.ride5_5754, undefined, t86228, uint32_t(1)); }), TX(3404), ({ const Value t86229[] = {r4_46511}; call(G.his_5801, undefined, t86229, uint32_t(1)); }), TX(3405), ({ const Value t86230[] = {r4_46511}; call(G.he_5800, undefined, t86230, uint32_t(1)); }), TX(3406), ({ const Value t86231[] = {get(get(q2_46510, NM(127), SITE(54719)), NM(2318), SITE(54720))}; call(G.money_5728, undefined, t86231, uint32_t(1)); }), TX(3407)});
}
// function 173960
Value w5844(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46637 = c.fn->held_()[0];  Value c2_46641 = c[0]; 
return ({ const Value t86694 = ({ const Value t86693[] = {s2_46637, c2_46641}; call(G.ready6_5840, undefined, t86693, uint32_t(2)); }); !truthy(t86694) ? t86694 : Value(!truthy(get(c2_46641, NM(2160), SITE(55143)))); });
}
// function 175240
Value w5893(const Call& c) { (void)c;   const Value q2_46787 = c.fn->held_()[0];  Value g_46815 = c[0]; 
return Value(!equal(g_46815, get(q2_46787, NM(127), SITE(55743))));
}
// verdict2 175633
Value f5924(Value s2_46961, Value e_46962, Value me_46963, Value o_46964) { Globals& G = *now_; 
Value n3_46965 = (truthy(get(e_46962, NM(2035), SITE(56459))) ? add(TX(3640), ({ const Value t87957[] = {get(e_46962, NM(2035), SITE(56457))}; call(G.carName_5745, undefined, t87957, uint32_t(1)); })) : ({ const Value t87958[] = {s2_46961, get(e_46962, NM(2346), SITE(56458))}; call(G.nameOf2_5848, undefined, t87958, uint32_t(2)); })); Value g_46966 = ({ const Value t87959[] = {get(o_46964, NM(2307), SITE(56460)), Value(3.0)}; call(G.sec5_5730, undefined, t87959, uint32_t(2)); });

return ({ Value t87971 = made(SHAPE(972), {(truthy(get(o_46964, NM(154), SITE(56461))) ? glue({({ const Value t87960[] = {n3_46965}; call(G.cap3_5802, undefined, t87960, uint32_t(1)); }), TX(3717), g_46966, TX(3718)}) : glue({TX(3719), g_46966, TX(3720)})), (truthy(get(o_46964, NM(154), SITE(56462))) ? glue({TX(3721), ({ const Value t87961[] = {n3_46965}; call(G.cap3_5802, undefined, t87961, uint32_t(1)); }), TX(3722)}) : TX(3723)), (truthy(get(o_46964, NM(154), SITE(56466))) ? glue({(truthy(({ const bool t87967 = equal(get(e_46962, NM(83), SITE(56464)), TX(3554)); !t87967 ? Value(t87967) : ({ const Value t87966[] = {get(e_46962, NM(2346), SITE(56465))}; call(G.isRival_5846, undefined, t87966, uint32_t(1)); }); })) ? ({ const Value t87962[] = {({ const Value t87963[] = {({ Value t87964 = G.RIVALS_5792; element(t87964, get(e_46962, NM(2346), SITE(56463))); })}; call(G.he_5800, undefined, t87963, uint32_t(1)); })}; call(G.cap3_5802, undefined, t87962, uint32_t(1)); }) : ({ const Value t87965[] = {n3_46965}; call(G.cap3_5802, undefined, t87965, uint32_t(1)); })), TX(3724)}) : TX(3725)), (truthy(get(o_46964, NM(154), SITE(56473))) ? glue({({ const Value t87968[] = {n3_46965}; call(G.cap3_5802, undefined, t87968, uint32_t(1)); }), TX(3726), f5925(get(get(e_46962, NM(2210), SITE(56467)), NM(2104), SITE(56468))), TX(3727), ({ const Value t87969[] = {get(get(e_46962, NM(2210), SITE(56469)), NM(2305), SITE(56470))}; call(G.an_5731, undefined, t87969, uint32_t(1)); }), TX(3728)}) : glue({f5925(get(me_46963, NM(2104), SITE(56471))), TX(3727), ({ const Value t87970[] = {get(me_46963, NM(2305), SITE(56472))}; call(G.an_5731, undefined, t87970, uint32_t(1)); }), TX(3729), g_46966, TX(3730)})), (truthy(get(o_46964, NM(154), SITE(56474))) ? glue({TX(3731), n3_46965, TX(3732)}) : glue({TX(3733)})), (truthy(get(o_46964, NM(154), SITE(56475))) ? glue({TX(3734), g_46966, TX(2939)}) : glue({TX(3735), g_46966, TX(2939)}))}); element(t87971, get(o_46964, NM(2306), SITE(56476))); });
}
// function 175982
Value w5958(const Call& c) { (void)c;   const Value s2_47068 = c.fn->held_()[0];  Value c2_47083 = c[0]; 
return ({ Value t88595 = get(s2_47068, NM(2288), SITE(57110)); ({ const Value t88594 = Value(object()); put(t88595, c2_47083, t88594); t88594; }); });
}
// function 176112
Value w6000(const Call& c) { Globals& G = *now_; (void)c;     Value k_47167 = c[0]; 
return get(element(G.GEAR_5844, k_47167), NM(743), SITE(57385));
}
// wreck 177065
Value w6030(const Call& c) { Globals& G = *now_; (void)c;     Value p_47318 = c[0]; Value x_47319 = c[1]; Value y_47320 = c[2]; Value k_47321 = c[3]; const Value t89317 = listOf(c[4]); Value i_47322 = element(t89317, 0.0); Value coat3_47323 = element(t89317, 1.0); Value u_47324 = element(t89317, 2.0); Value hollow_47325 = c[5]; 
Value A3_47326 = element(G.ART2_708, i_47322); Value n3_47327 = lengthOf(get(A3_47326, NM(236), SITE(57663)), SITE(57664)); Value off3_47328 = (less(u_47324, Value(0.25), 1) ? (less(u_47324, Value(0.5), 1) ? ({ const Value t89318 = get(A3_47326, NM(236), SITE(57665)); ({ const Value t89319[] = {Value(function(w6031, "", 2, {}, 2))}; invoke(t89318, NM(16), SITE(57666), t89319, uint32_t(1)); }); }) : listed({Value((num(n3_47327) - 1.0))})) : null);
(void)({ const Value t89320 = p_47318; ({ const Value t89321[] = {i_47322, x_47319, y_47320, k_47321, made(SHAPE(993), {coat3_47323, Value(1.0), off3_47328, hollow_47325})}; invoke(t89320, NM(1141), SITE(57667), t89321, uint32_t(5)); }); });
if (truthy(off3_47328)) {
for (Walk t89322(off3_47328); t89322.next();) { Value q2_47331 = t89322.now();
(void)({ const Value t89323 = p_47318; ({ const Value t89324[] = {Value((num(add(x_47319, Value((num(get(element(get(A3_47326, NM(236), SITE(57668)), q2_47331), NM(7), SITE(57669))) * num(k_47321))))) - 0.02)), y_47320, Value(0.04), Value(((num(get(element(get(A3_47326, NM(236), SITE(57670)), q2_47331), NM(8), SITE(57671))) * num(k_47321)) * 0.8)), TX(4088), Value(0.0)}; invoke(t89323, NM(61), SITE(57672), t89324, uint32_t(6)); }); });
}
}
if (less(u_47324, Value(0.75), 1)) {
(void)({ const Value t89325 = p_47318; ({ const Value t89326[] = {add(x_47319, Value((0.1 * num(k_47321)))), add(y_47320, Value((0.3 * num(k_47321)))), Value((0.5 * num(k_47321))), Value((0.5 * num(k_47321))), TX(376), Value(0.0)}; invoke(t89325, NM(61), SITE(57673), t89326, uint32_t(6)); }); });
}
return undefined;
}
// function 178133
Value w6124(const Call& c) { (void)c;   const Value X_47646 = c.fn->held_()[0]; const Value G23_47645 = c.fn->held_()[1]; const Value mx_47648 = c.fn->held_()[2]; const bool clu_47647 = truthy(c.fn->held_()[3]); const Value t_47649 = c.fn->held_()[4];  Value p_47652 = c[0]; 
(void)({ const Value t89997 = p_47652; ({ const Value t89998[] = {X_47646, Value(0.0), Value(function(w6125, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t89997, NM(664), SITE(58123), t89998, uint32_t(6)); }); });
(void)({ const Value t89999 = p_47652; ({ const Value t90000[] = {X_47646, Value(0.195), Value(function(w6126, "", 1, {G23_47645}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t89999, NM(664), SITE(58124), t90000, uint32_t(6)); }); });
(void)({ const Value t90001 = p_47652; ({ const Value t90002[] = {Value((num(mx_47648) - 0.44)), Value(0.76), Value(function(w6127, "", 1, {Value(clu_47647), t_47649}, 2)), Value((clu_47647 ? 0.0 : (0.1 * std::sin((num(t_47649) * 2.0))))), Value(1.4)}; invoke(t90001, NM(664), SITE(58125), t90002, uint32_t(5)); }); });
return undefined;
}
// function 178988
Value w6202(const Call& c) { (void)c;     Value p2_47919 = c[0]; 
(void)({ const Value t90638 = p2_47919; ({ const Value t90639[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4383)}; invoke(t90638, NM(61), SITE(58461), t90639, uint32_t(5)); }); });
(void)({ const Value t90640 = p2_47919; ({ const Value t90641[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4384), Value(0.006)}; invoke(t90640, NM(117), SITE(58462), t90641, uint32_t(3)); }); });
(void)({ const Value t90642 = p2_47919; ({ const Value t90643[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4377), Value(0.0)}; invoke(t90642, NM(61), SITE(58463), t90643, uint32_t(6)); }); });
(void)({ const Value t90644 = p2_47919; ({ const Value t90645[] = {TX(4385), Value(0.11), Value(0.02), Value(0.017), TX(4309)}; invoke(t90644, NM(174), SITE(58464), t90645, uint32_t(5)); }); });
return undefined;
}
// function 180321
Value w6318(const Call& c) { (void)c;     Value p2_48287 = c[0]; 
(void)({ const Value t91875 = p2_48287; ({ const Value t91876[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4592), Value(1.0), Value(0.006)}; invoke(t91875, NM(61), SITE(59093), t91876, uint32_t(7)); }); });
(void)({ const Value t91877 = p2_48287; ({ const Value t91878[] = {Value(0.1), Value(0.14), Value(0.065), TX(4593), Value(0.0)}; invoke(t91877, NM(171), SITE(59094), t91878, uint32_t(5)); }); });
(void)({ const Value t91879 = p2_48287; ({ const Value t91880[] = {TX(4594), Value(0.1), Value(0.125), Value(0.042), TX(4218)}; invoke(t91879, NM(174), SITE(59095), t91880, uint32_t(5)); }); });
(void)({ const Value t91881 = p2_48287; ({ const Value t91882[] = {TX(4595), Value(0.1), Value(0.02), Value(0.032), TX(4484)}; invoke(t91881, NM(174), SITE(59096), t91882, uint32_t(5)); }); });
return undefined;
}
// function 181490
Value w6401(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48518 = c.fn->held_()[0]; const Value t0_48509 = c.fn->held_()[1]; const Value G23_48504 = c.fn->held_()[2]; const Value c3_48512 = c.fn->held_()[3]; const double hx7_48515 = num(c.fn->held_()[4]); const double hy2_48516 = num(c.fn->held_()[5]); const Value l_48514 = c.fn->held_()[6]; const Value c22_48511 = c.fn->held_()[7]; const Value d_48502 = c.fn->held_()[8];  Value p_48520 = c[0]; 
if (less(t_48518, add(t0_48509, Value(0.8)), 0)) {
(void)({ const Value t92541[] = {p_48520, G23_48504}; call(G.wiper_6233, undefined, t92541, uint32_t(2)); });
}
if (truthy(({ const Value t92542[] = {t_48518, add(t0_48509, Value(0.9)), c3_48512}; call(G.on7_6215, undefined, t92542, uint32_t(3)); }))) {
(void)({ const Value t92543 = p_48520; ({ const Value t92544[] = {Value(hx7_48515), Value(hy2_48516), Value(function(w6402, "", 1, {l_48514}, 2))}; invoke(t92543, NM(664), SITE(59453), t92544, uint32_t(3)); }); });
}
if (truthy(({ const Value t92546 = ({ const Value t92545[] = {t_48518, c22_48511, c3_48512}; call(G.on7_6215, undefined, t92545, uint32_t(3)); }); !truthy(t92546) ? t92546 : Value(!equal(get(d_48502, NM(152), SITE(59454)), TX(2747))); }))) {
if (equal(get(d_48502, NM(152), SITE(59455)), TX(766))) { (void)({ const Value t92547[] = {p_48520, get(G23_48504, NM(186), SITE(59456)), Value(1.3)}; call(G.backseat_6244, undefined, t92547, uint32_t(3)); });
 } else { (void)({ const Value t92548[] = {p_48520, get(G23_48504, NM(186), SITE(59457)), Value(1.3), Value(equal(get(d_48502, NM(152), SITE(59458)), TX(4699)))}; call(G.onseat_6243, undefined, t92548, uint32_t(4)); });
 }
}
return undefined;
}
// function 181781
Value w6494(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48801 = c[0]; 
(void)({ const Value t92965 = p2_48801; ({ const Value t92966[] = {Value(0.0), Value(0.0), Value(0.1), TX(1864)}; invoke(t92965, NM(171), SITE(59777), t92966, uint32_t(4)); }); });
(void)({ const Value t92967 = p2_48801; ({ const Value t92968[] = {Value(0.0), Value(0.0), Value(0.03), TX(1913), Value(0.0)}; invoke(t92967, NM(171), SITE(59778), t92968, uint32_t(5)); }); });
{ double n3_48802 = 0.0;
for (; (n3_48802 < 5.0); (n3_48802 = (n3_48802 + 1.0))) {
(void)({ const Value t92970 = p2_48801; ({ const Value t92971[] = {listed({listed({Value((std::cos((({ double t92972 = n3_48802; (t92972 * num(G.TAU76_6212)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t92973 = n3_48802; (t92973 * num(G.TAU76_6212)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t92974 = n3_48802; (t92974 * num(G.TAU76_6212)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t92975 = n3_48802; (t92975 * num(G.TAU76_6212)); }) / 5.0)) * 0.085))})}), TX(1840), Value(0.012)}; invoke(t92970, NM(117), SITE(59779), t92971, uint32_t(3)); }); });
} }
return undefined;
}
// fx 181786
Value w6495(const Call& c) { (void)c;   const double hit3_48782 = num(c.fn->held_()[0]); const Value t_48790 = c.fn->held_()[1];  Value x__48803 = c[0]; Value V5_48804 = c[1]; 
{ double n3_48805 = 0.0;
for (; (n3_48805 < 10.0); (n3_48805 = (n3_48805 + 1.0))) {
{
double s2_48806 = ((n3_48805 / 10.0) * hit3_48782); double u_48807 = ((num(t_48790) - s2_48806) / 1.7);
if (((u_48807 > 0.0) && (u_48807 < 1.0))) {
(void)({ Value t92980 = ({ const Value t92977 = V5_48804; ({ const Value t92978[] = {Value((f6486(Value(s2_48806), hit3_48782) + 0.2))}; invoke(t92977, NM(477), SITE(59780), t92978, uint32_t(1)); }); }); double t92981 = ({ Value t92979 = get(V5_48804, NM(8), SITE(59781)); (num(t92979) - ((0.15 + (u_48807 * 0.6)) * num(get(V5_48804, NM(152), SITE(59782))))); }); double t92982 = ((0.2 + (u_48807 * 0.5)) * num(get(V5_48804, NM(152), SITE(59783)))); Value t92983 = listed({Value(206.0), Value(184.0), Value(138.0)}); f425(x__48803, t92980, Value(t92981), t92982, t92983, Value((0.55 * (1.0 - u_48807))), Value(n3_48805)); });
}
}
} }
return undefined;
}
// view 182008
Value w6541(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48974 = c.fn->held_()[0]; const double B14_48977 = num(c.fn->held_()[1]);  Value t_48993 = c[0]; 
return listed({({ Value t93291 = get(G23_48974, NM(186), SITE(60008)); add(t93291, Value((less(t_48993, Value(B14_48977), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t93293 = ({ const Value t93292[] = {G23_48974}; call(G.close2_6261, undefined, t93292, uint32_t(1)); }); (num(t93293) * (less(t_48993, Value(B14_48977), 0) ? 1.0 : 0.88)); }))});
}
// function 182300
Value w6598(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49227 = c.fn->held_()[0]; const double F6_49217 = num(c.fn->held_()[1]);  Value p2_49233 = c[0]; 
return ({ const Value t93763[] = {p2_49233, Value((num(y_49227) - F6_49217))}; call(G.boxjack_2445, undefined, t93763, uint32_t(2)); });
}
// function 185051
Value w6713(const Call& c) { (void)c;   const Value l_49714 = c.fn->held_()[0];  Value c2_49724 = c[0]; 
return Value(({ Value t94679 = get(c2_49724, NM(80), SITE(60899)); equal(t94679, get(get(l_49714, NM(1141), SITE(60900)), NM(80), SITE(60901))); }));
}
// function 185127
Value w6736(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49779 = num(c.fn->held_()[0]);  Value p2_49808 = c[0]; 
return ({ const Value t94770[] = {p2_49808, Value(h4_49779)}; call(G.lid5_6387, undefined, t94770, uint32_t(2)); });
}
// function 189569
Value w6782(const Call& c) { (void)c;   const Value f3_50005 = c.fn->held_()[0]; const Value o_50004 = c.fn->held_()[1]; const Value old3_50009 = c.fn->held_()[2]; const double sway2_50014 = num(c.fn->held_()[3]);  Value p3_50026 = c[0]; 
return ({ const Value t95274 = p3_50026; ({ const Value t95275[] = {Value(0.0), Value(0.0), Value(function(w6783, "", 1, {f3_50005, o_50004}, 2)), Value((({ double t95277 = (-num(({ const Value t95276 = get(o_50004, NM(849), SITE(61392)); truthy(t95276) ? t95276 : Value(0.0); }))); (t95277 - (0.05 * num(old3_50009))); }) + sway2_50014)), Value(0.245), Value(0.245)}; invoke(t95274, NM(664), SITE(61393), t95275, uint32_t(6)); }); });
}
// roofed2 195693
Value f6859() { Globals& G = *now_; 
if (truthy(({ const Value t96142 = ({ const Value t96139 = get(G.flat11_6996, NM(2578), SITE(62254)); truthy(t96139) ? t96139 : Value(!truthy(({ const Value t96137 = get(G.body2_6756, NM(18), SITE(62255)); ({ const Value t96138[] = {TX(5116)}; invoke(t96137, NM(2096), SITE(62256), t96138, uint32_t(1)); }); }))); }); truthy(t96142) ? t96142 : Value(!truthy(({ const Value t96140 = get(G.body2_6756, NM(18), SITE(62257)); ({ const Value t96141[] = {TX(1949)}; invoke(t96140, NM(2096), SITE(62258), t96141, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r4_50290 = (equal(get(G.S43_6782, NM(603), SITE(62261)), TX(52)) ? get(G.strip5_6774, NM(1600), SITE(62259)) : get(G.tour_7099, NM(1600), SITE(62260))); Value v_50291 = (truthy(r4_50290) ? ({ const Value t96143 = r4_50290; ({ const Value t96144[] = {Value(0.0), global(NM(9), SITE(62262))}; invoke(t96143, NM(1960), SITE(62263), t96144, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_50291, Value(9000.0), 1)) {
return undefined;
}
Value cab3_50292 = get(r4_50290, NM(1578), SITE(62264)); Value q2_50293 = ({ const Value t96152 = ({ Value t96146; t96146 = ({ const Value t96148 = ({ const Value t96147 = cab3_50292; if (t96147.none()) goto L96145; get(t96147, NM(2226), SITE(62265)); }); if (t96148.none()) goto L96145; get(t96148, NM(146), SITE(62266)); }); L96145: t96146; }); !truthy(t96152) ? t96152 : ({ Value t96150; t96150 = ({ const Value t96151 = get(cab3_50292, NM(1022), SITE(62267)); if (t96151.none()) goto L96149; element(t96151, 0.0); }); L96149: t96150; }); }); Value top3_50294 = (truthy(q2_50293) ? Value(Jmin(num(v_50291), (({ Value t96153 = element(q2_50293, 1.0); (num(t96153) - num(element(q2_50293, 2.0))); }) - 23.0))) : v_50291); double y_50295 = Jround(({ double t96156 = (num(global(NM(10), SITE(62268))) - num(top3_50294)); (t96156 - num(get(({ const Value t96155 = ({ const Value t96154[] = {(equal(get(G.S43_6782, NM(603), SITE(62269)), TX(52)) ? TX(5124) : TX(5125))}; call(G.__6755, undefined, t96154, uint32_t(1)); }); invoke(t96155, NM(11), SITE(62270), nullptr, uint32_t(0)); }), NM(13), SITE(62271)))); }));
if ((std::fabs((y_50295 - G.roofAt2_6983)) > 10.0)) {
{
(void)(G.roofAt2_6983 = y_50295);
(void)({ const Value t96157 = get(G.body2_6756, NM(22), SITE(62272)); ({ const Value t96158[] = {TX(5126), add(Value(y_50295), TX(8))}; invoke(t96157, NM(23), SITE(62273), t96158, uint32_t(2)); }); });
}
}
return undefined;
}
// passOn 323
Value w6975(const Call& c) { (void)c;     Value F6_50597 = c[0]; 
for (Walk t98161(listed({TX(5108), TX(5109), TX(5110), TX(5111), TX(4713), TX(5380)})); t98161.next();) { Value k_50598 = t98161.now();
(void)({ const Value t98162 = get(F6_50597, NM(872), SITE(64450)); ({ const Value t98163[] = {k_50598, Value(function(w6976, "", 1, {F6_50597, k_50598}, 2))}; invoke(t98162, NM(2571), SITE(64451), t98163, uint32_t(2)); }); });
}
return undefined;
}
// function 954
Value w7076(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50945 = c[0]; Value b_50946 = c[1]; 
return Value(({ Value t98985 = ({ const Value t98981 = G.GROUPED_118; ({ const Value t98982[] = {a2_50945}; invoke(t98981, NM(229), SITE(65191), t98982, uint32_t(1)); }); }); (num(t98985) - num(({ const Value t98983 = G.GROUPED_118; ({ const Value t98984[] = {b_50946}; invoke(t98983, NM(229), SITE(65192), t98984, uint32_t(1)); }); }))); }));
}
// function 1085
Value w7100(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50998 = c.fn->held_()[0]; const Value G23_50978 = c.fn->held_()[1]; const double cw_51048 = num(c.fn->held_()[2]); const Value h4_50976 = c.fn->held_()[3]; const Value Q6_50986 = c.fn->held_()[4]; const double fz_51051 = num(c.fn->held_()[5]); const Value grey2_50982 = c.fn->held_()[6];  Value q2_51053 = c[0]; Value i_51054 = c[1]; 
return ({ const Value t99169[] = {x_50998, q2_51053, ({ Value t99170 = get(G23_50978, NM(7), SITE(65432)); add(t99170, Value((num(i_51054) * cw_51048))); }), Value((num(h4_50976) - (truthy(get(G23_50978, NM(2058), SITE(65433))) ? (48.0 - (num(i_51054) * 30.0)) : 19.0))), Value((truthy(({ const Value t99171 = Q6_50986; !truthy(t99171) ? t99171 : Value(!truthy(i_51054)); })) ? (truthy(get(G23_50978, NM(2058), SITE(65434))) ? 20.0 : 26.0) : fz_51051)), grey2_50982}; call(G.figure_105, undefined, t99169, uint32_t(6)); });
}
// function 1277
Value w7125(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L5_51200 = num(c.fn->held_()[0]); const double lh_51199 = num(c.fn->held_()[1]); const Value w_51197 = c.fn->held_()[2]; const double R6_51201 = num(c.fn->held_()[3]); const double W9_51202 = num(c.fn->held_()[4]); const Value h4_51198 = c.fn->held_()[5];  Value b_51205 = c[0]; 
(void)({ const Value t99496 = get(self, NM(685), SITE(65730)); ({ const Value t99497[] = {Value(function(w7126, "", 2, {b_51205, Value(L5_51200), Value(lh_51199), w_51197, Value(R6_51201)}, 2))}; invoke(t99496, NM(21), SITE(65731), t99497, uint32_t(1)); }); });
(void)({ const Value t99498 = TX(5470); set(b_51205, NM(27), t99498, SITE(65732)); t99498; });
{ double s2_51208 = 1.0;
for (; (s2_51208 < 11.0); (s2_51208 = (s2_51208 + 1.0))) {
(void)({ const Value t99500 = b_51205; ({ const Value t99501[] = {Value((W9_51202 - ((W9_51202 * s2_51208) / 11.7))), Value(0.0), Value(1.0), h4_51198}; invoke(t99500, NM(46), SITE(65733), t99501, uint32_t(4)); }); });
} }
return undefined;
}
// live 1963
Value w7202(const Call& c) { (void)c;   const Value clk2_51342 = c.fn->held_()[0]; const Value clamp65_51344 = c.fn->held_()[1]; const Value water5_51347 = c.fn->held_()[2]; const Value fuel2_51348 = c.fn->held_()[3]; const Value oilP2_51345 = c.fn->held_()[4]; const Value oilT2_51346 = c.fn->held_()[5]; const Value volt2_51350 = c.fn->held_()[6]; const Value SANS3_51356 = c.fn->held_()[7]; const Value SOFT11_51360 = c.fn->held_()[8]; const Value TOP17_51364 = c.fn->held_()[9]; const Value bodyOf3_51354 = c.fn->held_()[10]; const Value U2_51353 = c.fn->held_()[11];  Value p_51634 = c[0]; Value S44_51635 = c[1]; Value D11_51636 = c[2]; Value v_51637 = c[3]; 
Value t_51638 = get(v_51637, NM(174), SITE(66374)); Value R6_51639 = TX(5707);
(void)f7203((-90.0), ({ const Value t100487[] = {t_51638}; call(water5_51347, undefined, t100487, uint32_t(1)); }), clk2_51342, clamp65_51344, p_51634, R6_51639);
(void)f7203(0.0, ({ const Value t100488[] = {t_51638, D11_51636}; call(fuel2_51348, undefined, t100488, uint32_t(2)); }), clk2_51342, clamp65_51344, p_51634, R6_51639);
(void)f7203(90.0, Value((1.0 - num(({ const Value t100489[] = {t_51638}; call(oilP2_51345, undefined, t100489, uint32_t(1)); })))), clk2_51342, clamp65_51344, p_51634, R6_51639);
(void)({ const Value t100490 = p_51634; ({ const Value t100491[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100492[] = {t_51638}; call(oilT2_51346, undefined, t100492, uint32_t(1)); }), R6_51639}; invoke(t100490, NM(2752), SITE(66375), t100491, uint32_t(7)); }); });
if (less(get(v_51637, NM(1992), SITE(66376)), Value(0.5), 1)) {
{
if (!truthy(get(D11_51636, NM(1171), SITE(66377)))) {
(void)({ const double t100493 = 0.0; set(D11_51636, NM(2757), Value(t100493), SITE(66378)); t100493; });
}
(void)({ const Value t100494 = D11_51636; const Value t100496 = get(t100494, NM(2757), SITE(66379)); const Value t100497 = add(t100496, get(v_51637, NM(2647), SITE(66380))); set(t100494, NM(2757), t100497, SITE(66381)); t100497; });
}
}
(void)({ const bool t100498 = less(get(v_51637, NM(1992), SITE(66382)), Value(0.5), 1); set(D11_51636, NM(1171), Value(t100498), SITE(66383)); t100498; });
(void)({ const Value t100499 = p_51634; ({ const Value t100500[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t100501 = get(D11_51636, NM(2757), SITE(66384)); truthy(t100501) ? t100501 : Value(0.0); })) / 60.0), 1.0)), R6_51639}; invoke(t100499, NM(2752), SITE(66385), t100500, uint32_t(7)); }); });
(void)({ const Value t100502 = p_51634; ({ const Value t100503[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100504[] = {t_51638}; call(volt2_51350, undefined, t100504, uint32_t(1)); }), R6_51639}; invoke(t100502, NM(2752), SITE(66386), t100503, uint32_t(7)); }); });
(void)f7158(p_51634, get(v_51637, NM(1114), SITE(66387)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5694), undefined, SOFT11_51360);
(void)({ const Value t100505 = p_51634; ({ const Value t100506[] = {get(v_51637, NM(38), SITE(66388)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t100507 = v_51637; ({ const Value t100508[] = {TX(5694), TX(5708)}; invoke(t100507, NM(190), SITE(66389), t100508, uint32_t(2)); }); }), ({ Obj* t100509 = object(2); copyInto(t100509, SANS3_51356); t100509->put(NM(1961), Value(20.0)); Value{t100509}; })}; invoke(t100505, NM(2746), SITE(66390), t100506, uint32_t(6)); }); });
for (Walk t100510(listed({listed({Value((-11.0)), ({ const Value t100512[] = {Value(((-124.0) + (248.0 * num(f7163(v_51637, f7159(D11_51636, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t100512, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t100513 = p_51634; ({ const Value t100514[] = {S44_51635, get(v_51637, NM(0), SITE(66391))}; invoke(t100513, NM(1506), SITE(66392), t100514, uint32_t(2)); }); }), Value(49.0)})})); t100510.next();) { const Value t100511 = listOf(t100510.now()); Value x_51644 = element(t100511, 0.0); Value w_51645 = element(t100511, 1.0); Value L5_51646 = element(t100511, 2.0);
{
(void)({ const Value t100515 = p_51634; ({ const Value t100516[] = {x_51644, Value((-38.0)), w_51645, TX(5536), L5_51646, Value(4.0), R6_51639, Value(0.0)}; invoke(t100515, NM(1516), SITE(66393), t100516, uint32_t(8)); }); });
(void)({ const Value t100517 = p_51634; ({ const Value t100518[] = {x_51644, Value((-38.0)), Value(9.0), TX(5613)}; invoke(t100517, NM(349), SITE(66394), t100518, uint32_t(4)); }); });
(void)({ const Value t100519 = p_51634; ({ const Value t100520[] = {x_51644, Value((-38.0)), Value(9.0), Value(1.0), TX(4417)}; invoke(t100519, NM(48), SITE(66395), t100520, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2282
Value w7223(const Call& c) { (void)c;      
return Value(6000.0);
}
// function 2852
Value w7270(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51342 = c.fn->held_()[0]; const Value clamp65_51344 = c.fn->held_()[1]; const Value p_52141 = c.fn->held_()[2]; const Value N8_52146 = c.fn->held_()[3];  const Value t101830 = listOf(c[0]); Value f3_52149 = element(t101830, 0.0); Value i_52150 = element(t101830, 1.0); Value d_52151 = element(t101830, 2.0); 
const Value t101831 = listOf(element(get(self, NM(1257), SITE(67165)), i_52150)); Value X_52152 = element(t101831, 0.0); Value y_52153 = element(t101831, 1.0); Value w_52154 = ({ const Value t101832[] = {Value((num(d_52151) * (130.0 - (80.0 * num(({ const Value t101833[] = {f3_52149, Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t101833, uint32_t(3)); }))))))}; call(clk2_51342, undefined, t101832, uint32_t(1)); });
(void)({ const Value t101834 = p_52141; ({ const Value t101835[] = {N8_52146, Value(2.0), add(X_52152, Value((std::cos(num(w_52154)) * 5.0))), add(y_52153, Value((std::sin(num(w_52154)) * 5.0))), add(X_52152, Value((std::cos(num(w_52154)) * 23.0))), add(y_52153, Value((std::sin(num(w_52154)) * 23.0)))}; invoke(t101834, NM(49), SITE(67166), t101835, uint32_t(6)); }); });
return undefined;
}
// lin 4690
Value w7391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_52968 = c[0]; Value y02_52969 = c[1]; Value x12_52970 = c[2]; Value y12_52971 = c[3]; Value s2_52972 = restArgs(c, 4); 
Value g_52973 = ({ const Value t103578 = get(self, NM(7), SITE(68217)); ({ const Value t103579[] = {x02_52968, y02_52969, x12_52970, y12_52971}; invoke(t103578, NM(301), SITE(68218), t103579, uint32_t(4)); }); });
(void)({ const Value t103580 = s2_52972; ({ const Value t103581[] = {Value(function(w7392, "", 2, {g_52973, s2_52972}, 2))}; invoke(t103580, NM(21), SITE(68219), t103581, uint32_t(1)); }); });
return g_52973;
}
// live 5273
Value w7472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53343 = c[0]; Value S44_53344 = c[1]; Value D11_53345 = c[2]; Value v_53346 = c[3]; 
{ double i_53347 = 0.0;
for (; (i_53347 < 9.0); (i_53347 = (i_53347 + 1.0))) {
{
Value c2_53348 = ((i_53347 < 3.0) ? TX(6254) : ((i_53347 < 6.0) ? TX(6255) : TX(6256))); Value on14_53349 = ({ const bool t104458 = ({ Value t104457 = get(v_53346, NM(204), SITE(68794)); less(t104457, Value(((i_53347 + 0.5) / 9.0)), 1); }); t104458 ? Value(t104458) : get(v_53346, NM(224), SITE(68795)); });
(void)({ const Value t104459 = p_53343; ({ const Value t104460[] = {Value(((-72.0) + (i_53347 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on14_53349) ? c2_53348 : TX(6257))}; invoke(t104459, NM(349), SITE(68796), t104460, uint32_t(4)); }); });
if (truthy(on14_53349)) {
(void)({ const Value t104461 = p_53343; ({ const Value t104462[] = {Value(((-73.4) + (i_53347 * 18.0))), Value((-83.6)), Value(2.0), TX(783)}; invoke(t104461, NM(349), SITE(68797), t104462, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t104463 = TX(6258); set(get(p_53343, NM(7), SITE(68798)), NM(27), t104463, SITE(68799)); t104463; });
{ double i_53350 = 0.0;
for (; (i_53350 < 44.0); (i_53350 = (i_53350 + 1.0))) {
if (truthy(({ const Value t104465 = v_53346; ({ const Value t104466[] = {Value(({ double t104467 = ((i_53350 + 0.5) / 44.0); (t104467 * num(get(S44_53344, NM(130), SITE(68800)))); }))}; invoke(t104465, NM(66), SITE(68801), t104466, uint32_t(1)); }); }))) {
(void)({ const Value t104468 = get(p_53343, NM(7), SITE(68802)); ({ const Value t104469[] = {({ const Value t104470 = self; ({ const Value t104471[] = {Value((i_53350 / 44.0))}; invoke(t104470, NM(477), SITE(68803), t104471, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t104468, NM(46), SITE(68804), t104469, uint32_t(4)); }); });
}
} }
if (({ Value t104472 = get(p_53343, NM(152), SITE(68805)); less(t104472, Value(G.SMALL_184), 0); })) {
{
(void)({ const Value t104473 = p_53343; ({ const Value t104474[] = {get(v_53346, NM(38), SITE(68806)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t104475 = v_53346; ({ const Value t104476[] = {TX(6258), TX(6259)}; invoke(t104475, NM(190), SITE(68807), t104476, uint32_t(2)); }); }), TX(5968), made(SHAPE(1301), {Value(44.0)})}; invoke(t104473, NM(2753), SITE(68808), t104474, uint32_t(7)); }); });
if (truthy(get(p_53343, NM(2348), SITE(68809)))) {
(void)({ const Value t104477 = p_53343; ({ const Value t104478[] = {get(v_53346, NM(2774), SITE(68810)), Value((truthy(get(p_53343, NM(1891), SITE(68811))) ? 0.0 : (-34.0))), Value(3.0), Value(30.0), TX(6258), TX(5968), made(SHAPE(1302), {Value(5.0), Value((truthy(get(p_53343, NM(1891), SITE(68812))) ? 130.0 : 84.0))})}; invoke(t104477, NM(2753), SITE(68813), t104478, uint32_t(7)); }); });
} else {
(void)({ const Value t104479 = p_53343; ({ const Value t104480[] = {get(v_53346, NM(1114), SITE(68814)), Value((-36.0)), Value(3.0), Value(36.0), TX(6258), TX(5968), made(SHAPE(1302), {Value(3.0), Value(78.0)})}; invoke(t104479, NM(2753), SITE(68815), t104480, uint32_t(7)); }); });
}
return undefined;
}
}
(void)({ const Value t104481 = p_53343; ({ const Value t104482[] = {get(v_53346, NM(38), SITE(68816)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t104483 = v_53346; ({ const Value t104484[] = {TX(6258), TX(6259)}; invoke(t104483, NM(190), SITE(68817), t104484, uint32_t(2)); }); }), TX(5968), made(SHAPE(1301), {Value(44.0)})}; invoke(t104481, NM(2753), SITE(68818), t104482, uint32_t(7)); }); });
(void)({ const Value t104485 = p_53343; ({ const Value t104486[] = {get(v_53346, NM(1114), SITE(68819)), Value((-54.0)), Value(6.0), Value(30.0), TX(6258), TX(5968), made(SHAPE(1302), {Value(3.0), Value(54.0)})}; invoke(t104485, NM(2753), SITE(68820), t104486, uint32_t(7)); }); });
(void)({ const Value t104487 = p_53343; ({ const Value t104488[] = {get(v_53346, NM(2774), SITE(68821)), Value(54.0), Value(7.0), Value(21.0), TX(6258), TX(5968), made(SHAPE(1302), {Value(5.0), Value(54.0)})}; invoke(t104487, NM(2753), SITE(68822), t104488, uint32_t(7)); }); });
return undefined;
}
// side8 5854
Value f7512(double x02_53576, double y02_53577, double x12_53578, double y12_53579, double n3_53580, Value edge8_53572, Box* s2_53570) { Globals& G = *now_; 
{ double i_53581 = 0.0;
for (; (i_53581 < n3_53580); (i_53581 = (i_53581 + 1.0))) {
(void)({ const Value t105412 = edge8_53572; ({ const Value t105413[] = {({ Value t105415 = ({ const Value t105414[] = {Value(x02_53576), Value(x12_53578), Value((i_53581 / n3_53580))}; call(G.mix_138, undefined, t105414, uint32_t(3)); }); add(t105415, Value((f7511(s2_53570) * 5.0))); }), ({ Value t105417 = ({ const Value t105416[] = {Value(y02_53577), Value(y12_53579), Value((i_53581 / n3_53580))}; call(G.mix_138, undefined, t105416, uint32_t(3)); }); add(t105417, Value((f7511(s2_53570) * 5.0))); })}; invoke(t105412, NM(2), SITE(69393), t105413, uint32_t(2)); }); });
} }
return undefined;
}
// a2 7623
Value f7701(double f3_54500) { Globals& G = *now_; 
return ({ const Value t107805[] = {({ const Value t107806[] = {Value((-140.0)), Value(140.0), ({ const Value t107807[] = {Value(f3_54500)}; call(G.clamp3_188, undefined, t107807, uint32_t(1)); })}; call(G.mix2_189, undefined, t107806, uint32_t(3)); })}; call(G.rad_190, undefined, t107805, uint32_t(1)); });
}
// function 8043
Value w7748(const Call& c) { (void)c;     Value c3_54675 = c[0]; 
return Value((equal(get(c3_54675, NM(152), SITE(71655)), TX(5462)) && less(get(c3_54675, NM(61), SITE(71656)), Value(7.4), 3)));
}
// function 8799
Value w7838(const Call& c) { (void)c;   const Value G23_55078 = c.fn->held_()[0];  Value b_55093 = c[0]; Value i_55094 = c[1]; Value a2_55095 = c[2]; 
return lengthOf(({ const Value t109322 = G23_55078; ({ const Value t109323[] = {Value(function(w7839, "", 1, {b_55093, a2_55095, i_55094}, 2))}; invoke(t109322, NM(70), SITE(72828), t109323, uint32_t(1)); }); }), SITE(72829));
}
// function 8916
Value w7855(const Call& c) { (void)c;   const Value v_55137 = c.fn->held_()[0];  const Value t109436 = listOf(c[0]); Value w_55138 = element(t109436, 0.0); Value g_55139 = element(t109436, 1.0); Value i_55140 = c[1]; 
return listed({(equal(i_55140, Value(1.0)) ? TX(6823) : (equal(i_55140, Value(2.0)) ? TX(6824) : w_55138)), element(v_55137, i_55140), g_55139});
}
// off 8925
Value w7858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109441 = 0.0; set(self, NM(174), Value(t109441), SITE(72941)); t109441; });
(void)({ const double t109442 = 0.0; set(self, NM(152), Value(t109442), SITE(72942)); t109442; });
(void)({ const double t109443 = 0.0; set(self, NM(1639), Value(t109443), SITE(72943)); t109443; });
(void)({ const bool t109444 = false; set(self, NM(233), Value(t109444), SITE(72944)); t109444; });
(void)({ const double t109445 = 0.0; set(self, NM(780), Value(t109445), SITE(72945)); t109445; });
(void)({ const Value t109446 = TX(2); set(self, NM(39), t109446, SITE(72946)); t109446; });
return undefined;
}
// turnOf 9382
Value w7886(const Call& c) { (void)c;     Value l_55267 = c[0]; 
double a2_55268 = 0.0;
{ double i_55269 = 0.0; double j_55270 = (num(lengthOf(l_55267, SITE(73072))) - 1.0);
for (; ({ double t109696 = i_55269; less(Value(t109696), lengthOf(l_55267, SITE(73073)), 0); }); (void)(j_55270 = ({ const double t109694 = i_55269; i_55269 = (t109694 + 1.0); t109694; }))) {
(void)(a2_55268 = ({ double t109700 = a2_55268; (t109700 + ({ double t109699 = ({ Value t109697 = element(element(l_55267, j_55270), 0.0); (num(t109697) * num(element(element(l_55267, i_55269), 1.0))); }); (t109699 - ({ Value t109698 = element(element(l_55267, i_55269), 0.0); (num(t109698) * num(element(element(l_55267, j_55270), 1.0))); })); })); }));
} }
return Value(a2_55268);
}
// both 9851
Value w7920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_55403 = c[0]; Value k_55404 = c[1]; Value w_55405 = c[2]; Value at19_55406 = c[3]; Value len3_55407 = c[4]; Value dt_55408 = c[5]; 
double need3_55409 = ((equal(gap3_55403, null) || !truthy(get(self, NM(220), SITE(73327)))) ? 1.0 : (less(gap3_55403, Value(0.0), 1) ? ({ double t110047 = ((num(w_55405) * (1.0 - num(at19_55406))) - 14.0); (t110047 / Jmax(1.0, (num(gap3_55403) * num(k_55404)))); }) : ({ double t110048 = ((num(w_55405) * num(at19_55406)) - 14.0); (t110048 / Jmax(1.0, ((num(len3_55407) - num(gap3_55403)) * num(k_55404)))); }))); Value R6_55410 = ({ const Value t110050 = self; Value t110049 = get(t110050, NM(329), SITE(73328)); if (!truthy(t110049)) { t110049 = made(SHAPE(1413), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t110050, NM(329), t110049, SITE(73329)); } t110049; });
if ((need3_55409 < 0.5)) {
(void)({ const bool t110051 = false; set(R6_55410, NM(1572), Value(t110051), SITE(73330)); t110051; });
} else {
if ((need3_55409 > 0.66)) {
(void)({ const bool t110052 = true; set(R6_55410, NM(1572), Value(t110052), SITE(73331)); t110052; });
}
}
double goal_55411 = (((need3_55409 >= 1.0) || !truthy(get(R6_55410, NM(1572), SITE(73332)))) ? 1.0 : Jmax(0.62, need3_55409));
if (((less(Value(goal_55411), get(R6_55410, NM(428), SITE(73333)), 0) || less(Value(goal_55411), add(get(R6_55410, NM(428), SITE(73334)), Value(0.1)), 1)) || ((goal_55411 == 1.0) && ((need3_55409 > 1.12) || !truthy(get(R6_55410, NM(1572), SITE(73335))))))) {
(void)({ const double t110053 = goal_55411; set(R6_55410, NM(428), Value(t110053), SITE(73336)); t110053; });
}
Value to2_55412 = get(R6_55410, NM(428), SITE(73337));
if (!truthy(get(self, NM(220), SITE(73338)))) {
{
(void)({ const double t110054 = 1.0; set(get(self, NM(329), SITE(73339)), NM(7), Value(t110054), SITE(73340)); t110054; });
(void)({ const double t110055 = 0.0; set(get(self, NM(329), SITE(73341)), NM(296), Value(t110055), SITE(73342)); t110055; });
}
} else {
(void)({ const Value t110056[] = {get(self, NM(329), SITE(73343)), to2_55412, Value(1.8), ({ const Value t110057[] = {dt_55408, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t110057, uint32_t(3)); })}; call(G.spring_334, undefined, t110056, uint32_t(4)); });
}
return get(get(self, NM(329), SITE(73344)), NM(7), SITE(73345));
}
// g 10929
Value f8026(Value v_56048, Value s2_56042) { 
return listed({add(element(v_56048, 0.0), Value(1.6)), Value((num(element(v_56048, 1.0)) - 2.0)), Value((num(s2_56042) * (std::fabs(num(element(v_56048, 2.0))) - 2.2))), Value(1.5), Value(1.5)});
}
// I 11312
Value w8076(const Call& c) { (void)c;     Value a2_56231 = c[0]; Value b_56232 = c[1]; Value t_56233 = c[2]; 
return add(a2_56231, Value(((num(b_56232) - num(a2_56231)) * num(t_56233))));
}
// function 11353
Value w8089(const Call& c) { (void)c;     Value q2_56293 = c[0]; 
return ({ const Value t111592 = q2_56293; ({ const Value t111593[] = {TX(1)}; invoke(t111592, NM(17), SITE(74154), t111593, uint32_t(1)); }); });
}
// back 11566
Value w8102(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56346 = c[0]; 
(void)({ const Value t111664 = P15_56346; ({ const Value t111665[] = {({ const Value t111666[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx3_445, undefined, t111666, uint32_t(4)); }), TX(119)}; invoke(t111664, NM(116), SITE(74187), t111665, uint32_t(2)); }); });
(void)({ const Value t111667[] = {P15_56346, TX(6932), TX(6933)}; call(G.line_468, undefined, t111667, uint32_t(3)); });
(void)({ const Value t111668 = P15_56346; ({ const Value t111669[] = {({ const Value t111670[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111670, uint32_t(4)); }), TX(119)}; invoke(t111668, NM(129), SITE(74188), t111669, uint32_t(2)); }); });
(void)({ const Value t111671[] = {P15_56346, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(6934), Value(true), Value(0.8)}; call(G.lam_7253, undefined, t111671, uint32_t(5)); });
(void)({ const Value t111672 = P15_56346; ({ const Value t111673[] = {({ const Value t111674[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t111674, uint32_t(5)); }), TX(116)}; invoke(t111672, NM(116), SITE(74189), t111673, uint32_t(2)); }); });
return undefined;
}
// back 11742
Value w8114(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56365 = c[0]; 
(void)({ const Value t111809[] = {P15_56365, TX(6952)}; call(G.line_468, undefined, t111809, uint32_t(2)); });
(void)({ const Value t111810 = P15_56365; ({ const Value t111811[] = {({ const Value t111812[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t111812, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111810, NM(116), SITE(74229), t111811, uint32_t(3)); }); });
(void)({ const Value t111813 = P15_56365; ({ const Value t111814[] = {({ const Value t111815[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t111815, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111813, NM(116), SITE(74230), t111814, uint32_t(3)); }); });
(void)({ const Value t111816 = P15_56365; ({ const Value t111817[] = {({ const Value t111818[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx3_445, undefined, t111818, uint32_t(4)); }), TX(119), Value(0.85)}; invoke(t111816, NM(116), SITE(74231), t111817, uint32_t(3)); }); });
(void)({ const Value t111819[] = {P15_56365, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6953), Value(true), Value(2.2)}; call(G.lam_7253, undefined, t111819, uint32_t(5)); });
(void)({ const Value t111820 = P15_56365; ({ const Value t111821[] = {TX(287), ({ const Value t111822[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t111822, uint32_t(5)); })}; invoke(t111820, NM(133), SITE(74232), t111821, uint32_t(2)); }); });
(void)({ const Value t111823 = P15_56365; ({ const Value t111824[] = {({ const Value t111825[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t111825, uint32_t(5)); }), TX(6946)}; invoke(t111823, NM(129), SITE(74233), t111824, uint32_t(2)); }); });
return undefined;
}
// nose 12192
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56459 = c[0]; 
Value d_56460 = ({ const Value t112229[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan_447, undefined, t112229, uint32_t(7)); });
(void)({ const Value t112230 = P15_56459; ({ const Value t112231[] = {d_56460, TX(116)}; invoke(t112230, NM(116), SITE(74364), t112231, uint32_t(2)); }); });
(void)({ const Value t112232 = P15_56459; ({ const Value t112233[] = {d_56460, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t112232, NM(127), SITE(74365), t112233, uint32_t(4)); }); });
(void)({ const Value t112234[] = {P15_56459, ({ const Value t112235[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan_447, undefined, t112235, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole_470, undefined, t112234, uint32_t(4)); });
for (Walk t112236(listed({Value(80.5), Value(89.5)})); t112236.next();) { Value y_56461 = t112236.now();
(void)({ const Value t112237 = P15_56459; ({ const Value t112238[] = {glue({TX(6988), y_56461, TX(6989), y_56461}), Value(2.0), TX(116), Value(0.9)}; invoke(t112237, NM(117), SITE(74366), t112238, uint32_t(4)); }); });
}
{ double x_56462 = 9.0;
for (; (x_56462 < 54.0); (void)(x_56462 = (x_56462 + 9.0))) {
(void)({ const Value t112240 = P15_56459; ({ const Value t112241[] = {glue({TX(89), Value(x_56462), TX(6918), Value(x_56462), TX(6990)}), Value(0.7), TX(129), Value(0.8)}; invoke(t112240, NM(128), SITE(74367), t112241, uint32_t(4)); }); });
} }
(void)({ Value t112243 = ({ const Value t112242[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx3_445, undefined, t112242, uint32_t(5)); }); f97(P15_56459, t112243, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112244 = P15_56459; ({ const Value t112245[] = {TX(143), ({ const Value t112246[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_444, undefined, t112246, uint32_t(6)); })}; invoke(t112244, NM(133), SITE(74368), t112245, uint32_t(2)); }); });
(void)({ const Value t112247 = P15_56459; ({ const Value t112248[] = {({ const Value t112249[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t112249, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t112247, NM(129), SITE(74369), t112248, uint32_t(3)); }); });
(void)({ const Value t112250 = P15_56459; ({ const Value t112251[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t112250, NM(136), SITE(74370), t112251, uint32_t(4)); }); });
return undefined;
}
// nose 12794
Value w8190(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56550 = c[0]; 
(void)({ Value t112945 = ({ const Value t112944[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_444, undefined, t112944, uint32_t(4)); }); f97(P15_56550, t112945, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112946 = P15_56550; ({ const Value t112947[] = {TX(143), ({ const Value t112948[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_444, undefined, t112948, uint32_t(4)); })}; invoke(t112946, NM(133), SITE(74555), t112947, uint32_t(2)); }); });
Value d_56551 = ({ const Value t112949[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112949, uint32_t(7)); });
(void)({ const Value t112950[] = {P15_56550, d_56551, Value(74.0), Value(94.0)}; call(G.hole_470, undefined, t112950, uint32_t(4)); });
(void)({ const Value t112951[] = {P15_56550, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(116), Value(0.85), Value(2.0)}; call(G.slats_469, undefined, t112951, uint32_t(9)); });
(void)({ const Value t112952[] = {P15_56550, ({ const Value t112953[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t112953, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole_470, undefined, t112952, uint32_t(4)); });
(void)({ const Value t112954 = P15_56550; ({ const Value t112955[] = {({ const Value t112956[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112956, uint32_t(4)); }), TX(70)}; invoke(t112954, NM(129), SITE(74556), t112955, uint32_t(2)); }); });
(void)f107(P15_56550, 72.0, 52.0, 4.0);
return undefined;
}
// back 13314
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56638 = c[0]; 
(void)({ const Value t113588[] = {P15_56638, TX(7065)}; call(G.line_468, undefined, t113588, uint32_t(2)); });
(void)({ const Value t113589[] = {P15_56638, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(6936), Value(true), Value(1.4)}; call(G.lam_7253, undefined, t113589, uint32_t(5)); });
(void)({ const Value t113590 = P15_56638; ({ const Value t113591[] = {({ const Value t113592[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan_447, undefined, t113592, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113590, NM(116), SITE(74741), t113591, uint32_t(3)); }); });
(void)({ const Value t113593[] = {P15_56638, Value(74.0)}; call(G.keip_516, undefined, t113593, uint32_t(2)); });
(void)({ const Value t113594 = P15_56638; ({ const Value t113595[] = {({ const Value t113596[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113596, uint32_t(5)); }), TX(119)}; invoke(t113594, NM(116), SITE(74742), t113595, uint32_t(2)); }); });
(void)({ const Value t113597 = P15_56638; ({ const Value t113598[] = {TX(287), ({ const Value t113599[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx3_445, undefined, t113599, uint32_t(5)); })}; invoke(t113597, NM(133), SITE(74743), t113598, uint32_t(2)); }); });
return undefined;
}
// back 13389
Value w8238(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56646 = c[0]; 
(void)({ const Value t113661[] = {P15_56646, TX(7069)}; call(G.line_468, undefined, t113661, uint32_t(2)); });
(void)({ const Value t113662 = P15_56646; ({ const Value t113663[] = {({ const Value t113664[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan_447, undefined, t113664, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t113662, NM(116), SITE(74759), t113663, uint32_t(3)); }); });
(void)({ const Value t113665 = P15_56646; ({ const Value t113666[] = {({ const Value t113667[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx3_445, undefined, t113667, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t113665, NM(116), SITE(74760), t113666, uint32_t(3)); }); });
(void)({ const Value t113668[] = {P15_56646, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(7070), Value(true), Value(3.0), TX(6946)}; call(G.lam_7253, undefined, t113668, uint32_t(6)); });
(void)({ const Value t113669 = P15_56646; ({ const Value t113670[] = {TX(287), ({ const Value t113671[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx3_445, undefined, t113671, uint32_t(5)); })}; invoke(t113669, NM(133), SITE(74761), t113670, uint32_t(2)); }); });
(void)({ const Value t113672 = P15_56646; ({ const Value t113673[] = {({ const Value t113674[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx3_445, undefined, t113674, uint32_t(5)); }), TX(6946)}; invoke(t113672, NM(129), SITE(74762), t113673, uint32_t(2)); }); });
return undefined;
}
// back 13574
Value w8253(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56689 = c[0]; 
(void)({ const Value t113799 = P15_56689; ({ const Value t113800[] = {({ const Value t113801[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx3_445, undefined, t113801, uint32_t(5)); }), Value(3.0), TX(119), Value(0.9)}; invoke(t113799, NM(117), SITE(74792), t113800, uint32_t(4)); }); });
(void)f117(P15_56689, 119.0, 128.0, 386.0, made(SHAPE(1421), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t113802(listed({Value(368.0)})); t113802.next();) { Value y_56690 = t113802.now();
(void)({ const Value t113803 = P15_56689; ({ const Value t113804[] = {({ const Value t113805[] = {Value(30.0), y_56690, Value(90.0), add(y_56690, Value(8.0)), Value(1.5)}; call(G.bx3_445, undefined, t113805, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t113803, NM(129), SITE(74793), t113804, uint32_t(3)); }); });
}
(void)f118(P15_56689, 118.0, undefined);
(void)({ const Value t113806[] = {P15_56689, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_523, undefined, t113806, uint32_t(4)); });
(void)({ const Value t113807[] = {P15_56689, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_522, undefined, t113807, uint32_t(4)); });
(void)({ const Value t113808[] = {P15_56689, Value(120.0), Value(392.6)}; call(G.tops_524, undefined, t113808, uint32_t(3)); });
return undefined;
}
// first 14454
Value w8317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56847 = c[0]; 
(void)({ const Value t114603[] = {P15_56847, Value(118.0), Value(118.0), TX(129)}; call(G.deck_529, undefined, t114603, uint32_t(4)); });
Value O2_56848 = TX(7125);
(void)({ const Value t114604 = P15_56847; ({ const Value t114605[] = {O2_56848, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t114604, NM(116), SITE(75049), t114605, uint32_t(2)); }); });
(void)({ const Value t114606[] = {P15_56847, O2_56848, Value(function(w8318, "", 0, {P15_56847, O2_56848}, 2))}; call(G.inside3_452, undefined, t114606, uint32_t(3)); });
return undefined;
}
// hull 16261
Value w8464(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_57215 = c[0]; Value low9_57216 = c[1]; 
return ({ const Value t116716[] = {({ Value t116721 = add(low9_57216, TX(67)); add(t116721, ({ const Value t116719 = ({ const Value t116717 = sec7_57215; ({ const Value t116718[] = {Value(function(w8465, "", 1, {}, 2))}; invoke(t116717, NM(16), SITE(75777), t116718, uint32_t(1)); }); }); ({ const Value t116720[] = {TX(67)}; invoke(t116719, NM(17), SITE(75778), t116720, uint32_t(1)); }); })); })}; call(G.m_577, undefined, t116716, uint32_t(1)); });
}
// k 17141
Value f8494(Value q2_57431, Value x_57429) { Globals& G = *now_; 
return ({ const Value t118608[] = {Value((num(x_57429) * (0.94 + ((num(q2_57431) - 21.0) * 0.0019))))}; call(G.n2_574, undefined, t118608, uint32_t(1)); });
}
// rear 18152
Value w8525(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57686 = c[0]; 
Value B14_57687 = ({ const Value t120592[] = {G.S4_593, TX(8046)}; call(G.hull_578, undefined, t120592, uint32_t(2)); });
(void)({ const Value t120593 = P15_57686; ({ const Value t120594[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t120593, NM(150), SITE(77126), t120594, uint32_t(3)); }); });
(void)({ const Value t120595 = P15_57686; ({ const Value t120596[] = {({ const Value t120597[] = {TX(8047)}; call(G.m_577, undefined, t120597, uint32_t(1)); }), TX(70)}; invoke(t120595, NM(116), SITE(77127), t120596, uint32_t(2)); }); });
(void)({ const Value t120598 = P15_57686; ({ const Value t120599[] = {B14_57687}; invoke(t120598, NM(116), SITE(77128), t120599, uint32_t(1)); }); });
(void)({ const Value t120600[] = {P15_57686, B14_57687, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t120600, uint32_t(6)); });
(void)({ const Value t120601 = P15_57686; ({ const Value t120602[] = {({ const Value t120603[] = {TX(8048)}; call(G.s_576, undefined, t120603, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120601, NM(135), SITE(77129), t120602, uint32_t(4)); }); });
Value G23_57688 = ({ const Value t120604[] = {TX(8049)}; call(G.m_577, undefined, t120604, uint32_t(1)); });
(void)({ const Value t120605 = P15_57686; ({ const Value t120606[] = {G23_57688, TX(70)}; invoke(t120605, NM(116), SITE(77130), t120606, uint32_t(2)); }); });
(void)({ const Value t120607 = P15_57686; ({ const Value t120608[] = {({ const Value t120609[] = {TX(8050)}; call(G.m_577, undefined, t120609, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t120607, NM(127), SITE(77131), t120608, uint32_t(4)); }); });
(void)({ const Value t120610 = P15_57686; ({ const Value t120611[] = {TX(287), ({ const Value t120612[] = {TX(8051)}; call(G.m_577, undefined, t120612, uint32_t(1)); }), TX(6946)}; invoke(t120610, NM(133), SITE(77132), t120611, uint32_t(3)); }); });
(void)({ const Value t120613 = P15_57686; ({ const Value t120614[] = {({ const Value t120615[] = {TX(8052)}; call(G.s_576, undefined, t120615, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120613, NM(135), SITE(77133), t120614, uint32_t(4)); }); });
Value H7_57689 = ({ const Value t120616[] = {TX(8053)}; call(G.s_576, undefined, t120616, uint32_t(1)); });
(void)({ const Value t120617 = P15_57686; ({ const Value t120618[] = {H7_57689}; invoke(t120617, NM(129), SITE(77134), t120618, uint32_t(1)); }); });
(void)({ const Value t120619 = P15_57686; ({ const Value t120620[] = {H7_57689, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.95)})})}; invoke(t120619, NM(135), SITE(77135), t120620, uint32_t(4)); }); });
(void)({ const Value t120621 = P15_57686; ({ const Value t120622[] = {H7_57689, Value(0.35), TX(123), Value(0.4)}; invoke(t120621, NM(128), SITE(77136), t120622, uint32_t(4)); }); });
Value L5_57690 = ({ const Value t120623[] = {TX(8054)}; call(G.m_577, undefined, t120623, uint32_t(1)); });
(void)({ const Value t120624 = P15_57686; ({ const Value t120625[] = {L5_57690}; invoke(t120624, NM(116), SITE(77137), t120625, uint32_t(1)); }); });
(void)({ const Value t120626 = P15_57686; ({ const Value t120627[] = {L5_57690, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.55)}), listed({Value(0.72), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120626, NM(127), SITE(77138), t120627, uint32_t(4)); }); });
(void)({ const Value t120628 = P15_57686; ({ const Value t120629[] = {({ const Value t120630[] = {TX(8055)}; call(G.s_576, undefined, t120630, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120628, NM(117), SITE(77139), t120629, uint32_t(4)); }); });
(void)({ const Value t120631 = P15_57686; ({ const Value t120632[] = {TX(8056), Value(0.4), TX(123), Value(0.8)}; invoke(t120631, NM(128), SITE(77140), t120632, uint32_t(4)); }); });
(void)({ const Value t120633 = P15_57686; ({ const Value t120634[] = {({ const Value t120635[] = {TX(8057)}; call(G.s_576, undefined, t120635, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t120633, NM(117), SITE(77141), t120634, uint32_t(4)); }); });
for (Walk t120636(listed({listed({Value(73.6), Value(80.6), TX(143)}), listed({Value(58.4), Value(81.8), TX(144)})})); t120636.next();) { const Value t120637 = listOf(t120636.now()); Value x_57697 = element(t120637, 0.0); Value y_57698 = element(t120637, 1.0); Value k_57699 = element(t120637, 2.0);
{
(void)({ const Value t120638 = P15_57686; ({ const Value t120639[] = {({ const Value t120640[] = {x_57697, y_57698, Value(7.0)}; call(G.ring_579, undefined, t120640, uint32_t(3)); }), TX(70)}; invoke(t120638, NM(129), SITE(77142), t120639, uint32_t(2)); }); });
(void)({ const Value t120641 = P15_57686; ({ const Value t120642[] = {TX(60), ({ const Value t120643[] = {x_57697, y_57698, Value(6.3)}; call(G.ring_579, undefined, t120643, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t120641, NM(133), SITE(77143), t120642, uint32_t(3)); }); });
(void)({ const Value t120644 = P15_57686; ({ const Value t120645[] = {({ const Value t120646[] = {x_57697, y_57698, Value(3.7)}; call(G.ring_579, undefined, t120646, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t120644, NM(129), SITE(77144), t120645, uint32_t(2)); }); });
(void)({ const Value t120647 = P15_57686; ({ const Value t120648[] = {k_57699, ({ const Value t120649[] = {x_57697, y_57698, Value(2.6)}; call(G.ring_579, undefined, t120649, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t120647, NM(133), SITE(77145), t120648, uint32_t(3)); }); });
(void)({ const Value t120650 = P15_57686; ({ const Value t120651[] = {({ const Value t120652[] = {x_57697, y_57698, Value(3.5)}; call(G.ring_579, undefined, t120652, uint32_t(3)); }), Value((num(y_57698) - 3.5)), add(y_57698, Value(3.5)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t120650, NM(135), SITE(77146), t120651, uint32_t(4)); }); });
(void)({ const Value t120653 = P15_57686; ({ const Value t120654[] = {({ const Value t120655[] = {x_57697, y_57698, Value(2.6)}; call(G.ring_579, undefined, t120655, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t120653, NM(128), SITE(77147), t120654, uint32_t(4)); }); });
}
}
(void)({ const Value t120656 = P15_57686; ({ const Value t120657[] = {({ const Value t120658[] = {TX(8058)}; call(G.m_577, undefined, t120658, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.45), TX(281), Value(0.02)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t120656, NM(127), SITE(77148), t120657, uint32_t(4)); }); });
Value U2_57691 = ({ const Value t120659[] = {TX(8059)}; call(G.m_577, undefined, t120659, uint32_t(1)); });
(void)({ const Value t120660 = P15_57686; ({ const Value t120661[] = {U2_57691, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.86), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t120660, NM(127), SITE(77149), t120661, uint32_t(4)); }); });
(void)({ const Value t120662 = P15_57686; ({ const Value t120663[] = {({ const Value t120664[] = {TX(8060)}; call(G.s_576, undefined, t120664, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120662, NM(128), SITE(77150), t120663, uint32_t(4)); }); });
(void)({ const Value t120665 = P15_57686; ({ const Value t120666[] = {({ const Value t120667[] = {TX(8061)}; call(G.s_576, undefined, t120667, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t120665, NM(128), SITE(77151), t120666, uint32_t(4)); }); });
Value K2_57692 = ({ const Value t120668[] = {TX(8062)}; call(G.s_576, undefined, t120668, uint32_t(1)); });
(void)({ const Value t120669 = P15_57686; ({ const Value t120670[] = {K2_57692, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.34)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t120669, NM(135), SITE(77152), t120670, uint32_t(4)); }); });
(void)({ const Value t120671 = P15_57686; ({ const Value t120672[] = {({ const Value t120673[] = {TX(8063)}; call(G.s_576, undefined, t120673, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120671, NM(117), SITE(77153), t120672, uint32_t(4)); }); });
(void)({ const Value t120674 = P15_57686; ({ const Value t120675[] = {({ const Value t120676[] = {TX(8064)}; call(G.s_576, undefined, t120676, uint32_t(1)); }), Value(0.3), TX(123), Value(0.3)}; invoke(t120674, NM(128), SITE(77154), t120675, uint32_t(4)); }); });
(void)({ const Value t120677 = P15_57686; ({ const Value t120678[] = {({ const Value t120679[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box3_580, undefined, t120679, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t120677, NM(129), SITE(77155), t120678, uint32_t(3)); }); });
(void)({ const Value t120680 = P15_57686; ({ const Value t120681[] = {({ const Value t120682[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring_579, undefined, t120682, uint32_t(3)); }), TX(70)}; invoke(t120680, NM(116), SITE(77156), t120681, uint32_t(2)); }); });
(void)({ const Value t120683 = P15_57686; ({ const Value t120684[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t120683, NM(136), SITE(77157), t120684, uint32_t(4)); }); });
for (Walk t120685(listed({Value(43.0), Value(70.0)})); t120685.next();) { Value x_57700 = t120685.now();
(void)({ const Value t120686 = P15_57686; ({ const Value t120687[] = {({ const Value t120688[] = {x_57700, Value((less(x_57700, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring_579, undefined, t120688, uint32_t(3)); }), Value(0.25), TX(123), Value(0.7)}; invoke(t120686, NM(128), SITE(77158), t120687, uint32_t(4)); }); });
}
(void)({ const Value t120689 = P15_57686; ({ const Value t120690[] = {({ const Value t120691[] = {TX(8065)}; call(G.m_577, undefined, t120691, uint32_t(1)); }), TX(70)}; invoke(t120689, NM(116), SITE(77159), t120690, uint32_t(2)); }); });
Value D11_57693 = ({ const Value t120692[] = {TX(8066)}; call(G.m_577, undefined, t120692, uint32_t(1)); });
(void)({ const Value t120693 = P15_57686; ({ const Value t120694[] = {D11_57693, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t120693, NM(116), SITE(77160), t120694, uint32_t(2)); }); });
(void)({ const Value t120695 = P15_57686; ({ const Value t120696[] = {D11_57693, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t120695, NM(127), SITE(77161), t120696, uint32_t(4)); }); });
Value J4_57694 = ({ const Value t120697[] = {TX(8067)}; call(G.m_577, undefined, t120697, uint32_t(1)); });
(void)({ const Value t120698 = P15_57686; ({ const Value t120699[] = {J4_57694}; invoke(t120698, NM(116), SITE(77162), t120699, uint32_t(1)); }); });
(void)({ const Value t120700 = P15_57686; ({ const Value t120701[] = {J4_57694, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t120700, NM(127), SITE(77163), t120701, uint32_t(4)); }); });
(void)({ const Value t120702 = P15_57686; ({ const Value t120703[] = {J4_57694, Value(0.3), TX(123), Value(0.6)}; invoke(t120702, NM(117), SITE(77164), t120703, uint32_t(4)); }); });
(void)({ const Value t120704 = P15_57686; ({ const Value t120705[] = {({ const Value t120706[] = {TX(8068)}; call(G.s_576, undefined, t120706, uint32_t(1)); })}; invoke(t120704, NM(129), SITE(77165), t120705, uint32_t(1)); }); });
(void)({ const Value t120707 = P15_57686; ({ const Value t120708[] = {({ const Value t120709[] = {TX(8068)}; call(G.s_576, undefined, t120709, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t120707, NM(135), SITE(77166), t120708, uint32_t(4)); }); });
(void)({ const Value t120710 = P15_57686; ({ const Value t120711[] = {({ const Value t120712[] = {TX(8068)}; call(G.s_576, undefined, t120712, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t120710, NM(128), SITE(77167), t120711, uint32_t(4)); }); });
(void)({ const Value t120713 = P15_57686; ({ const Value t120714[] = {({ const Value t120715[] = {TX(8069)}; call(G.s_576, undefined, t120715, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120713, NM(129), SITE(77168), t120714, uint32_t(2)); }); });
Value E2_57695 = ({ const Value t120716[] = {TX(8070)}; call(G.s_576, undefined, t120716, uint32_t(1)); });
(void)({ const Value t120717 = P15_57686; ({ const Value t120718[] = {E2_57695, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t120717, NM(129), SITE(77169), t120718, uint32_t(2)); }); });
(void)({ const Value t120719 = P15_57686; ({ const Value t120720[] = {E2_57695, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t120719, NM(135), SITE(77170), t120720, uint32_t(4)); }); });
(void)({ const Value t120721 = P15_57686; ({ const Value t120722[] = {E2_57695, Value(0.4), TX(70), Value(0.7)}; invoke(t120721, NM(128), SITE(77171), t120722, uint32_t(4)); }); });
(void)({ const Value t120723 = P15_57686; ({ const Value t120724[] = {({ const Value t120725[] = {TX(8071)}; call(G.s_576, undefined, t120725, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t120723, NM(129), SITE(77172), t120724, uint32_t(2)); }); });
Value O2_57696 = ({ const Value t120726[] = {TX(8072)}; call(G.s_576, undefined, t120726, uint32_t(1)); });
(void)({ const Value t120727 = P15_57686; ({ const Value t120728[] = {O2_57696, TX(70)}; invoke(t120727, NM(129), SITE(77173), t120728, uint32_t(2)); }); });
{ double y_57701 = 29.2; double q2_57702 = 0.0;
for (; (y_57701 < 41.6); (void)(y_57701 = (y_57701 + 0.95)), (q2_57702 = (q2_57702 + 1.0))) {
{ double x_57703 = (54.6 + (Jmod(q2_57702, 2.0) * 0.6));
for (; (x_57703 < 80.0); (void)(x_57703 = (x_57703 + 1.2))) {
if ((({ double t120731 = x_57703; (t120731 > (54.0 + (Jmax(0.0, (35.0 - y_57701)) * 0.85))); }) && ({ double t120732 = x_57703; (t120732 < (79.6 - (Jmax(0.0, (34.0 - y_57701)) * 1.1))); }))) {
(void)({ const Value t120733 = P15_57686; ({ const Value t120734[] = {({ const Value t120735[] = {Value(x_57703), Value(y_57701), Value(0.3)}; call(G.ring_579, undefined, t120735, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t120733, NM(129), SITE(77174), t120734, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120736 = P15_57686; ({ const Value t120737[] = {O2_57696, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t120736, NM(128), SITE(77175), t120737, uint32_t(4)); }); });
for (Walk t120738(listed({Value(73.8), Value(61.8)})); t120738.next();) { Value x_57704 = t120738.now();
{
(void)({ const Value t120739 = P15_57686; ({ const Value t120740[] = {x_57704, Value(35.4), Value(5.3)}; invoke(t120739, NM(153), SITE(77176), t120740, uint32_t(3)); }); });
(void)({ const Value t120741 = P15_57686; ({ const Value t120742[] = {({ const Value t120743[] = {x_57704, Value(35.4), Value(5.0)}; call(G.ring_579, undefined, t120743, uint32_t(3)); }), Value(0.4), TX(116), Value(0.9)}; invoke(t120741, NM(128), SITE(77177), t120742, uint32_t(4)); }); });
(void)({ const Value t120744 = P15_57686; ({ const Value t120745[] = {({ const Value t120746[] = {x_57704, Value(35.4), Value(4.2)}; call(G.ring_579, undefined, t120746, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120744, NM(135), SITE(77178), t120745, uint32_t(4)); }); });
}
}
(void)({ const Value t120747 = P15_57686; ({ const Value t120748[] = {({ const Value t120749[] = {TX(8073)}; call(G.s_576, undefined, t120749, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120747, NM(128), SITE(77179), t120748, uint32_t(4)); }); });
return undefined;
}
// vent6 18301
Value f8529(double x_57734, double y_57735, double r4_57736, Value P15_57725) { Globals& G = *now_; 
(void)({ const Value t121035 = P15_57725; ({ const Value t121036[] = {({ const Value t121037[] = {Value(x_57734), Value(y_57735), Value((r4_57736 + 1.2))}; call(G.ring_579, undefined, t121037, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t121035, NM(116), SITE(77276), t121036, uint32_t(2)); }); });
(void)({ const Value t121038 = P15_57725; ({ const Value t121039[] = {({ const Value t121040[] = {Value(x_57734), Value(y_57735), Value((r4_57736 + 0.9))}; call(G.ring_579, undefined, t121040, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t121038, NM(117), SITE(77277), t121039, uint32_t(4)); }); });
(void)({ const Value t121041 = P15_57725; ({ const Value t121042[] = {({ const Value t121043[] = {Value(x_57734), Value(y_57735), Value((r4_57736 + 0.1))}; call(G.ring_579, undefined, t121043, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t121041, NM(116), SITE(77278), t121042, uint32_t(2)); }); });
(void)({ const Value t121044 = P15_57725; ({ const Value t121045[] = {({ const Value t121046[] = {Value(x_57734), Value(y_57735), Value((r4_57736 - 0.7))}; call(G.ring_579, undefined, t121046, uint32_t(3)); }), TX(152)}; invoke(t121044, NM(116), SITE(77279), t121045, uint32_t(2)); }); });
(void)({ const Value t121047 = P15_57725; ({ const Value t121048[] = {({ const Value t121049[] = {Value(x_57734), Value(y_57735), Value((r4_57736 - 1.4))}; call(G.ring_579, undefined, t121049, uint32_t(3)); }), TX(70)}; invoke(t121047, NM(116), SITE(77280), t121048, uint32_t(2)); }); });
{ double q2_57737 = 0.0;
for (; (q2_57737 < 5.0); (q2_57737 = (q2_57737 + 1.0))) {
{
double a2_57738 = (((q2_57737 * M_PI) * 0.4) + 0.3);
(void)({ const Value t121051 = P15_57725; ({ const Value t121052[] = {glue({TX(89), Value(x_57734), TX(1), Value(y_57735), TX(69), Value((x_57734 + (std::cos(a2_57738) * (r4_57736 - 1.6)))), TX(1), Value((y_57735 + (std::sin(a2_57738) * (r4_57736 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t121051, NM(117), SITE(77281), t121052, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 19997
Value w8601(const Call& c) { (void)c;     Value q2_57975 = c[0]; 
return Value(!equal(get(q2_57975, NM(271), SITE(77565)), Value(1.0)));
}
// PEAK 23848
Value w8650(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121867 = G.peak_698; if (t121867.none()) { t121867 = ({ const Value t121868[] = {TX(8169)}; call(G.make2_690, undefined, t121868, uint32_t(1)); }); G.peak_698 = t121867; } t121867; });
}
// function 23884
Value w8653(const Call& c) { (void)c;   const Value c2_58138 = c.fn->held_()[0];  const Value t121878 = listOf(c[0]); Value x_58148 = element(t121878, 0.0); Value y_58149 = element(t121878, 1.0); Value i_58150 = c[1]; 
return (truthy(i_58150) ? ({ const Value t121879 = c2_58138; ({ const Value t121880[] = {x_58148, y_58149}; invoke(t121879, NM(276), SITE(77711), t121880, uint32_t(2)); }); }) : ({ const Value t121881 = c2_58138; ({ const Value t121882[] = {x_58148, y_58149}; invoke(t121881, NM(326), SITE(77712), t121882, uint32_t(2)); }); }));
}
// dash 26845
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58603 = c[0]; 
(void)({ const Value t125195 = P15_58603; ({ const Value t125196[] = {({ const Value t125197[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t125197, uint32_t(5)); }), TX(70)}; invoke(t125195, NM(116), SITE(78879), t125196, uint32_t(2)); }); });
(void)({ const Value t125198 = P15_58603; ({ const Value t125199[] = {({ const Value t125200[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t125200, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t125198, NM(127), SITE(78880), t125199, uint32_t(4)); }); });
(void)({ const Value t125201 = P15_58603; ({ const Value t125202[] = {({ const Value t125203[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box4_742, undefined, t125203, uint32_t(4)); }), TX(70)}; invoke(t125201, NM(116), SITE(78881), t125202, uint32_t(2)); }); });
(void)({ const Value t125204 = P15_58603; ({ const Value t125205[] = {({ const Value t125206[] = {TX(8760)}; call(G.shut_739, undefined, t125206, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t125204, NM(127), SITE(78882), t125205, uint32_t(4)); }); });
(void)({ const Value t125207 = P15_58603; ({ const Value t125208[] = {({ const Value t125209[] = {TX(8761)}; call(G.shut_739, undefined, t125209, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t125207, NM(127), SITE(78883), t125208, uint32_t(4)); }); });
(void)({ const Value t125210 = P15_58603; ({ const Value t125211[] = {({ const Value t125212[] = {TX(8762)}; call(G.shut_739, undefined, t125212, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t125210, NM(127), SITE(78884), t125211, uint32_t(4)); }); });
(void)({ const Value t125213 = P15_58603; ({ const Value t125214[] = {({ const Value t125215[] = {TX(8763)}; call(G.shut_739, undefined, t125215, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t125213, NM(127), SITE(78885), t125214, uint32_t(4)); }); });
(void)({ const Value t125216 = P15_58603; ({ const Value t125217[] = {({ const Value t125218[] = {TX(8764)}; call(G.shut_739, undefined, t125218, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t125216, NM(127), SITE(78886), t125217, uint32_t(4)); }); });
(void)({ const Value t125219 = P15_58603; ({ const Value t125220[] = {({ const Value t125221[] = {TX(8765)}; call(G.run2_740, undefined, t125221, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t125219, NM(117), SITE(78887), t125220, uint32_t(4)); }); });
(void)({ const Value t125222 = P15_58603; ({ const Value t125223[] = {({ const Value t125224[] = {TX(8766)}; call(G.shut_739, undefined, t125224, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t125222, NM(127), SITE(78888), t125223, uint32_t(4)); }); });
(void)({ const Value t125225 = P15_58603; ({ const Value t125226[] = {({ const Value t125227[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t125227, uint32_t(3)); }), TX(70)}; invoke(t125225, NM(116), SITE(78889), t125226, uint32_t(2)); }); });
(void)({ const Value t125228 = P15_58603; ({ const Value t125229[] = {({ const Value t125230[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t125230, uint32_t(3)); }), TX(149)}; invoke(t125228, NM(116), SITE(78890), t125229, uint32_t(2)); }); });
for (Walk t125231(listed({Value((-28.4)), Value((-34.4))})); t125231.next();) { Value x_58604 = t125231.now();
{
(void)({ const Value t125232 = P15_58603; ({ const Value t125233[] = {({ const Value t125234[] = {x_58604, Value((-32.0)), Value(2.0)}; call(G.ov4_741, undefined, t125234, uint32_t(3)); }), TX(70)}; invoke(t125232, NM(116), SITE(78891), t125233, uint32_t(2)); }); });
(void)({ const Value t125235 = P15_58603; ({ const Value t125236[] = {({ const Value t125237[] = {x_58604, Value((-32.0)), Value(1.5)}; call(G.ov4_741, undefined, t125237, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t125235, NM(116), SITE(78892), t125236, uint32_t(2)); }); });
}
}
(void)({ const Value t125238 = P15_58603; ({ const Value t125239[] = {({ const Value t125240[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t125240, uint32_t(3)); }), TX(70)}; invoke(t125238, NM(116), SITE(78893), t125239, uint32_t(2)); }); });
(void)({ const Value t125241 = P15_58603; ({ const Value t125242[] = {({ const Value t125243[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t125243, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t125241, NM(116), SITE(78894), t125242, uint32_t(2)); }); });
for (Walk t125244(listed({Value((-54.0)), Value((-44.0))})); t125244.next();) { Value x_58605 = t125244.now();
{
(void)({ const Value t125245 = P15_58603; ({ const Value t125246[] = {({ const Value t125247[] = {x_58605, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125247, uint32_t(3)); }), TX(128)}; invoke(t125245, NM(116), SITE(78895), t125246, uint32_t(2)); }); });
(void)({ const Value t125248 = P15_58603; ({ const Value t125249[] = {({ const Value t125250[] = {x_58605, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125250, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t125248, NM(127), SITE(78896), t125249, uint32_t(4)); }); });
(void)({ const Value t125251 = P15_58603; ({ const Value t125252[] = {({ const Value t125253[] = {x_58605, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125253, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125251, NM(117), SITE(78897), t125252, uint32_t(4)); }); });
(void)({ const Value t125254 = P15_58603; ({ const Value t125255[] = {({ const Value t125256[] = {x_58605, Value((-32.6)), Value(2.2)}; call(G.ov4_741, undefined, t125256, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t125254, NM(117), SITE(78898), t125255, uint32_t(4)); }); });
}
}
(void)({ const Value t125257 = P15_58603; ({ const Value t125258[] = {({ const Value t125259[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125259, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t125257, NM(116), SITE(78899), t125258, uint32_t(2)); }); });
(void)({ const Value t125260 = P15_58603; ({ const Value t125261[] = {({ const Value t125262[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125262, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t125260, NM(117), SITE(78900), t125261, uint32_t(4)); }); });
for (Walk t125263(listed({Value(47.0), Value(61.0)})); t125263.next();) { Value x_58606 = t125263.now();
(void)({ const Value t125264 = P15_58603; ({ const Value t125265[] = {({ const Value t125266[] = {x_58606, Value((-40.0)), Value(1.5)}; call(G.ov4_741, undefined, t125266, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t125264, NM(116), SITE(78901), t125265, uint32_t(3)); }); });
}
(void)({ const Value t125267 = P15_58603; ({ const Value t125268[] = {({ const Value t125269[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box4_742, undefined, t125269, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t125267, NM(116), SITE(78902), t125268, uint32_t(3)); }); });
return undefined;
}
// front 27783
Value w8833(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58849 = c[0]; 
(void)({ const Value t126445[] = {P15_58849, glue({TX(8917)})}; call(G.draw_786, undefined, t126445, uint32_t(2)); });
{ double y_58850 = 72.0;
for (; (y_58850 < 90.0); (void)(y_58850 = (y_58850 + 2.0))) {
(void)({ const Value t126447 = P15_58849; ({ const Value t126448[] = {glue({TX(8918), Value(y_58850), TX(7340), ({ const Value t126449[] = {Value((12.6 + ((y_58850 - 72.0) * 0.15)))}; call(G.R2_778, undefined, t126449, uint32_t(1)); })}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t126447, NM(128), SITE(79357), t126448, uint32_t(4)); }); });
} }
(void)({ const Value t126450[] = {P15_58849, glue({TX(8919)})}; call(G.draw_786, undefined, t126450, uint32_t(2)); });
(void)({ const Value t126451[] = {P15_58849, Value(35.5), Value(8.4), Value(3.0)}; call(G.tyre2_788, undefined, t126451, uint32_t(4)); });
(void)({ const Value t126452[] = {P15_58849, Value(5.8), Value(35.5), Value(11.5)}; call(G.disc_791, undefined, t126452, uint32_t(4)); });
(void)({ const Value t126453[] = {P15_58849, glue({TX(8920)})}; call(G.draw_786, undefined, t126453, uint32_t(2)); });
{ double y_58851 = 59.0;
for (; (y_58851 < 90.0); (void)(y_58851 = (y_58851 + 2.3))) {
(void)({ const Value t126455 = P15_58849; ({ const Value t126456[] = {glue({TX(8921), ({ const Value t126457[] = {Value(y_58851)}; call(G.R2_778, undefined, t126457, uint32_t(1)); }), TX(8922)}), Value(0.6), TX(70), Value(0.5)}; invoke(t126455, NM(128), SITE(79358), t126456, uint32_t(4)); }); });
} }
(void)({ const Value t126458[] = {P15_58849, glue({TX(8923)})}; call(G.draw_786, undefined, t126458, uint32_t(2)); });
for (Walk t126459(listed({Value((-4.8)), Value((-2.4)), Value(0.0), Value(2.4), Value(4.8)})); t126459.next();) { Value x_58852 = t126459.now();
(void)({ const Value t126460 = P15_58849; ({ const Value t126461[] = {glue({TX(89), x_58852, TX(8924)}), Value(0.25), TX(119), Value(0.4)}; invoke(t126460, NM(117), SITE(79359), t126461, uint32_t(4)); }); });
}
(void)({ const Value t126462 = P15_58849; ({ const Value t126463[] = {({ const Value t126464[] = {TX(8925)}; call(G.half_737, undefined, t126464, uint32_t(1)); }), Value(105.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126462, NM(127), SITE(79360), t126463, uint32_t(4)); }); });
return undefined;
}
// front 29307
Value w8899(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59176 = c[0]; 
Value D11_59177 = ({ const Value t128587[] = {G.F22_826}; call(G.sym_803, undefined, t128587, uint32_t(1)); }); Value R6_59178 = ({ const Value t128588[] = {TX(9370)}; call(G.sym_803, undefined, t128588, uint32_t(1)); });
(void)({ const Value t128589 = P15_59176; ({ const Value t128590[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t128589, NM(150), SITE(80175), t128590, uint32_t(3)); }); });
(void)({ const Value t128591[] = {P15_59176, Value(123.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t128591, uint32_t(4)); });
(void)({ const Value t128592 = P15_59176; ({ const Value t128593[] = {D11_59177}; invoke(t128592, NM(116), SITE(80176), t128593, uint32_t(1)); }); });
(void)({ const Value t128594[] = {P15_59176, D11_59177, Value(86.0), Value(34.0), Value(182.0)}; call(G.round6_807, undefined, t128594, uint32_t(5)); });
(void)({ const Value t128595[] = {P15_59176, D11_59177, Value(88.0), Value(104.0), Value(126.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128595, uint32_t(7)); });
(void)({ const Value t128596 = P15_59176; ({ const Value t128597[] = {R6_59178, TX(165)}; invoke(t128596, NM(116), SITE(80177), t128597, uint32_t(2)); }); });
(void)({ const Value t128598 = P15_59176; ({ const Value t128599[] = {R6_59178, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128598, NM(127), SITE(80178), t128599, uint32_t(4)); }); });
(void)({ const Value t128600 = P15_59176; ({ const Value t128601[] = {TX(9371), Value(0.8), TX(123), Value(0.6)}; invoke(t128600, NM(117), SITE(80179), t128601, uint32_t(4)); }); });
Value W9_59179 = TX(9372);
(void)({ const Value t128602[] = {P15_59176, W9_59179, TX(9373), Value(133.0), Value(175.0)}; call(G.pane3_810, undefined, t128602, uint32_t(5)); });
(void)({ const Value t128603 = P15_59176; ({ const Value t128604[] = {W9_59179, Value(0.6), TX(152), Value(0.7)}; invoke(t128603, NM(117), SITE(80180), t128604, uint32_t(4)); }); });
(void)({ const Value t128605 = P15_59176; ({ const Value t128606[] = {W9_59179, Value(0.25), TX(123), Value(0.4)}; invoke(t128605, NM(117), SITE(80181), t128606, uint32_t(4)); }); });
(void)({ const Value t128607 = P15_59176; ({ const Value t128608[] = {TX(9374), Value(0.9), TX(152), Value(0.95)}; invoke(t128607, NM(117), SITE(80182), t128608, uint32_t(4)); }); });
(void)({ const Value t128609 = P15_59176; ({ const Value t128610[] = {TX(9375), Value(0.9), TX(152), Value(0.95)}; invoke(t128609, NM(117), SITE(80183), t128610, uint32_t(4)); }); });
for (Walk t128611(listed({Value(11.0), Value(57.0)})); t128611.next();) { Value x_59183 = t128611.now();
(void)({ const Value t128612 = P15_59176; ({ const Value t128613[] = {({ const Value t128614[] = {x_59183, Value(131.6), Value(1.3)}; call(G.ell_805, undefined, t128614, uint32_t(3)); }), TX(152)}; invoke(t128612, NM(116), SITE(80184), t128613, uint32_t(2)); }); });
}
(void)({ const Value t128615 = P15_59176; ({ const Value t128616[] = {TX(9376), Value(0.45), TX(123), Value(0.45)}; invoke(t128615, NM(128), SITE(80185), t128616, uint32_t(4)); }); });
(void)({ const Value t128617 = P15_59176; ({ const Value t128618[] = {TX(9377), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128617, NM(127), SITE(80186), t128618, uint32_t(4)); }); });
(void)({ const Value t128619 = P15_59176; ({ const Value t128620[] = {TX(9378), Value(0.45), TX(281), Value(0.6)}; invoke(t128619, NM(117), SITE(80187), t128620, uint32_t(4)); }); });
(void)({ const Value t128621 = P15_59176; ({ const Value t128622[] = {TX(9379), Value(0.4), TX(281), Value(0.55)}; invoke(t128621, NM(117), SITE(80188), t128622, uint32_t(4)); }); });
Value G23_59180 = TX(9380);
(void)({ const Value t128623 = P15_59176; ({ const Value t128624[] = {G23_59180}; invoke(t128623, NM(116), SITE(80189), t128624, uint32_t(1)); }); });
(void)({ const Value t128625 = P15_59176; ({ const Value t128626[] = {G23_59180, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t128625, NM(127), SITE(80190), t128626, uint32_t(4)); }); });
(void)({ const Value t128627 = P15_59176; ({ const Value t128628[] = {G23_59180, Value(0.8), TX(152), Value(0.8)}; invoke(t128627, NM(117), SITE(80191), t128628, uint32_t(4)); }); });
(void)({ const Value t128629 = P15_59176; ({ const Value t128630[] = {G23_59180, Value(0.3), TX(123), Value(0.5)}; invoke(t128629, NM(117), SITE(80192), t128630, uint32_t(4)); }); });
{ double x_59184 = 6.0;
for (; (x_59184 < 58.0); (void)(x_59184 = (x_59184 + 2.3))) {
(void)({ const Value t128632 = P15_59176; ({ const Value t128633[] = {glue({TX(89), Value(x_59184), TX(9381), Value(x_59184), TX(7067)}), Value(1.2), TX(70), Value(1.0)}; invoke(t128632, NM(128), SITE(80193), t128633, uint32_t(4)); }); });
} }
(void)({ const Value t128634 = P15_59176; ({ const Value t128635[] = {({ const Value t128636[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_805, undefined, t128636, uint32_t(3)); }), TX(281), Value(0.35)}; invoke(t128634, NM(116), SITE(80194), t128635, uint32_t(3)); }); });
(void)({ const Value t128637 = P15_59176; ({ const Value t128638[] = {({ const Value t128639[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_805, undefined, t128639, uint32_t(3)); })}; invoke(t128637, NM(116), SITE(80195), t128638, uint32_t(1)); }); });
(void)({ const Value t128640 = P15_59176; ({ const Value t128641[] = {({ const Value t128642[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_805, undefined, t128642, uint32_t(3)); }), Value(1.6), TX(152), Value(0.95)}; invoke(t128640, NM(117), SITE(80196), t128641, uint32_t(4)); }); });
(void)({ const Value t128643 = P15_59176; ({ const Value t128644[] = {({ const Value t128645[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_805, undefined, t128645, uint32_t(3)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t128643, NM(117), SITE(80197), t128644, uint32_t(4)); }); });
(void)({ const Value t128646 = P15_59176; ({ const Value t128647[] = {({ const Value t128648[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_805, undefined, t128648, uint32_t(4)); }), TX(281), Value(0.5)}; invoke(t128646, NM(129), SITE(80198), t128647, uint32_t(3)); }); });
(void)({ const Value t128649 = P15_59176; ({ const Value t128650[] = {({ const Value t128651[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128651, uint32_t(3)); }), TX(116)}; invoke(t128649, NM(129), SITE(80199), t128650, uint32_t(2)); }); });
(void)({ const Value t128652 = P15_59176; ({ const Value t128653[] = {({ const Value t128654[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128654, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128652, NM(128), SITE(80200), t128653, uint32_t(4)); }); });
(void)({ const Value t128655 = P15_59176; ({ const Value t128656[] = {({ const Value t128657[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_805, undefined, t128657, uint32_t(3)); }), TX(129)}; invoke(t128655, NM(129), SITE(80201), t128656, uint32_t(2)); }); });
(void)({ const Value t128658 = P15_59176; ({ const Value t128659[] = {TX(117), ({ const Value t128660[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_805, undefined, t128660, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t128658, NM(133), SITE(80202), t128659, uint32_t(3)); }); });
{ double x_59185 = 55.6;
for (; (x_59185 < 70.0); (void)(x_59185 = (x_59185 + 1.9))) {
(void)({ const Value t128662 = P15_59176; ({ const Value t128663[] = {glue({TX(89), Value(x_59185), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_59185 - 62.4), 2.0))))), TX(69), Value(x_59185), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_59185 - 62.4), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t128662, NM(128), SITE(80203), t128663, uint32_t(4)); }); });
} }
Value V5_59181 = ({ const Value t128664[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box5_806, undefined, t128664, uint32_t(5)); });
(void)({ const Value t128665 = P15_59176; ({ const Value t128666[] = {V5_59181, TX(152)}; invoke(t128665, NM(129), SITE(80204), t128666, uint32_t(2)); }); });
(void)({ const Value t128667 = P15_59176; ({ const Value t128668[] = {V5_59181, Value(0.35), TX(123), Value(0.7)}; invoke(t128667, NM(128), SITE(80205), t128668, uint32_t(4)); }); });
(void)({ const Value t128669 = P15_59176; ({ const Value t128670[] = {TX(143), ({ const Value t128671[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box5_806, undefined, t128671, uint32_t(5)); }), TX(149)}; invoke(t128669, NM(133), SITE(80206), t128670, uint32_t(3)); }); });
{ double x_59186 = 55.0;
for (; (x_59186 < 72.0); (void)(x_59186 = (x_59186 + 2.0))) {
(void)({ const Value t128673 = P15_59176; ({ const Value t128674[] = {glue({TX(89), Value(x_59186), TX(9382)}), Value(0.25), TX(123), Value(0.25)}; invoke(t128673, NM(128), SITE(80207), t128674, uint32_t(4)); }); });
} }
Value K2_59182 = ({ const Value t128675[] = {TX(9383)}; call(G.sym_803, undefined, t128675, uint32_t(1)); });
(void)({ const Value t128676 = P15_59176; ({ const Value t128677[] = {K2_59182, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128676, NM(116), SITE(80208), t128677, uint32_t(2)); }); });
(void)({ const Value t128678 = P15_59176; ({ const Value t128679[] = {K2_59182, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.68), TX(92), Value(0.5)}), listed({Value(0.82), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128678, NM(127), SITE(80209), t128679, uint32_t(4)); }); });
(void)({ const Value t128680 = P15_59176; ({ const Value t128681[] = {K2_59182, Value(0.4), TX(123), Value(0.7)}; invoke(t128680, NM(117), SITE(80210), t128681, uint32_t(4)); }); });
(void)({ const Value t128682 = P15_59176; ({ const Value t128683[] = {TX(9384), Value(0.4), TX(123), Value(0.6)}; invoke(t128682, NM(128), SITE(80211), t128683, uint32_t(4)); }); });
(void)({ const Value t128684 = P15_59176; ({ const Value t128685[] = {({ const Value t128686[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128686, uint32_t(5)); }), TX(70)}; invoke(t128684, NM(116), SITE(80212), t128685, uint32_t(2)); }); });
(void)({ const Value t128687 = P15_59176; ({ const Value t128688[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t128687, NM(136), SITE(80213), t128688, uint32_t(4)); }); });
return undefined;
}
// mir 29785
Value w8929(const Call& c) { (void)c;     Value d_59347 = c[0]; 
return ({ const Value t129418 = d_59347; ({ const Value t129419[] = {regex(TX(4860), "g"), Value(function(w8930, "", 3, {}, 2))}; invoke(t129418, NM(1659), SITE(80515), t129419, uint32_t(2)); }); });
}
// one2 29790
Value w8932(const Call& c) { (void)c;     Value P15_59356 = c[0]; Value kind3_59357 = c[1]; Value d_59358 = c[2]; Value col_59359 = c[3]; Value t129425 = c[4]; if (t129425.undef()) t129425 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow4_59360 = t129425; 
Value v_59361 = (equal(get(get(P15_59356, NM(171), SITE(80520)), NM(66), SITE(80521)), TX(8182)) ? Value(1.0) : ({ const Value t129429 = ({ Value t129427; t129427 = ({ const Value t129428 = get(get(P15_59356, NM(171), SITE(80518)), NM(66), SITE(80519)); if (t129428.none()) goto L129426; element(t129428, kind3_59357); }); L129426: t129427; }); truthy(t129429) ? t129429 : Value(0.0); }));
(void)({ const Value t129430 = P15_59356; ({ const Value t129431[] = {d_59358, col_59359}; invoke(t129430, NM(116), SITE(80522), t129431, uint32_t(2)); }); });
(void)({ const Value t129432 = P15_59356; ({ const Value t129433[] = {d_59358, Value(0.35), TX(70), Value(0.55)}; invoke(t129432, NM(117), SITE(80523), t129433, uint32_t(4)); }); });
if (less(v_59361, Value(0.01), 1)) {
{
(void)({ const Value t129434 = P15_59356; ({ const Value t129435[] = {d_59358, glow4_59360, v_59361}; invoke(t129434, NM(116), SITE(80524), t129435, uint32_t(3)); }); });
(void)({ const Value t129436 = P15_59356; ({ const Value t129437[] = {d_59358, TX(92), Value((0.3 * num(v_59361)))}; invoke(t129436, NM(116), SITE(80525), t129437, uint32_t(3)); }); });
}
}
return undefined;
}
// rear 32048
Value w9028(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59937 = c[0]; 
Value D11_59938 = ({ const Value t133263[] = {G.B38_882}; call(G.sym_803, undefined, t133263, uint32_t(1)); });
(void)({ const Value t133264 = P15_59937; ({ const Value t133265[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t133264, NM(150), SITE(82005), t133265, uint32_t(3)); }); });
(void)({ const Value t133266[] = {P15_59937, Value(106.0), Value(14.0), Value(40.0)}; call(G.under2_809, undefined, t133266, uint32_t(4)); });
for (Walk t133267(listed({Value((-11.0)), Value(11.0)})); t133267.next();) { Value x_59945 = t133267.now();
{
(void)({ const Value t133268 = P15_59937; ({ const Value t133269[] = {({ const Value t133270[] = {x_59945, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box5_806, undefined, t133270, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t133268, NM(127), SITE(82006), t133269, uint32_t(4)); }); });
}
}
(void)({ const Value t133271 = P15_59937; ({ const Value t133272[] = {D11_59938}; invoke(t133271, NM(116), SITE(82007), t133272, uint32_t(1)); }); });
(void)({ const Value t133273[] = {P15_59937, D11_59938, Value(82.8), Value(30.0), Value(122.2)}; call(G.round6_807, undefined, t133273, uint32_t(5)); });
(void)({ const Value t133274[] = {P15_59937, D11_59938, Value(62.0), Value(74.0), Value(84.0), TX(113), Value(0.34)}; call(G.band3_808, undefined, t133274, uint32_t(7)); });
(void)({ const Value t133275 = P15_59937; ({ const Value t133276[] = {TX(10296), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t133275, NM(135), SITE(82008), t133276, uint32_t(4)); }); });
(void)({ const Value t133277 = P15_59937; ({ const Value t133278[] = {TX(10297), Value(0.5), TX(281), Value(0.5)}; invoke(t133277, NM(128), SITE(82009), t133278, uint32_t(4)); }); });
(void)({ const Value t133279 = P15_59937; ({ const Value t133280[] = {TX(10298), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t133279, NM(129), SITE(82010), t133280, uint32_t(2)); }); });
(void)({ const Value t133281 = P15_59937; ({ const Value t133282[] = {TX(10299), Value(0.7), TX(116), Value(0.95)}; invoke(t133281, NM(128), SITE(82011), t133282, uint32_t(4)); }); });
Value K2_59939 = TX(10300);
(void)({ const Value t133283 = P15_59937; ({ const Value t133284[] = {({ const Value t133285[] = {K2_59939}; call(G.sym_803, undefined, t133285, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133283, NM(127), SITE(82012), t133284, uint32_t(4)); }); });
(void)({ const Value t133286 = P15_59937; ({ const Value t133287[] = {({ const Value t133288[] = {K2_59939}; call(G.sym_803, undefined, t133288, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t133286, NM(117), SITE(82013), t133287, uint32_t(4)); }); });
Value W9_59940 = ({ const Value t133289[] = {TX(10301)}; call(G.sym_803, undefined, t133289, uint32_t(1)); }); Value V5_59941 = ({ const Value t133290[] = {TX(10302)}; call(G.sym_803, undefined, t133290, uint32_t(1)); });
(void)({ const Value t133291[] = {P15_59937, W9_59940, V5_59941, Value(88.0), Value(107.0)}; call(G.pane3_810, undefined, t133291, uint32_t(5)); });
(void)({ const Value t133292 = P15_59937; ({ const Value t133293[] = {W9_59940, Value(0.9), TX(116), Value(0.95)}; invoke(t133292, NM(117), SITE(82014), t133293, uint32_t(4)); }); });
(void)({ const Value t133294 = P15_59937; ({ const Value t133295[] = {W9_59940, Value(0.25), TX(123), Value(0.5)}; invoke(t133294, NM(117), SITE(82015), t133295, uint32_t(4)); }); });
for (Walk t133296(listed({Value((-10.0)), Value(10.0)})); t133296.next();) { Value x_59946 = t133296.now();
(void)({ const Value t133297 = P15_59937; ({ const Value t133298[] = {({ const Value t133299[] = {x_59946, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box5_806, undefined, t133299, uint32_t(5)); }), TX(116), Value((less(x_59946, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t133297, NM(116), SITE(82016), t133298, uint32_t(3)); }); });
}
Value R6_59942 = TX(10303);
(void)({ const Value t133300 = P15_59937; ({ const Value t133301[] = {R6_59942, TX(70)}; invoke(t133300, NM(116), SITE(82017), t133301, uint32_t(2)); }); });
(void)({ const Value t133302 = P15_59937; ({ const Value t133303[] = {R6_59942, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(120), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t133302, NM(127), SITE(82018), t133303, uint32_t(4)); }); });
(void)({ const Value t133304 = P15_59937; ({ const Value t133305[] = {R6_59942, Value(0.4), TX(123), Value(0.7)}; invoke(t133304, NM(117), SITE(82019), t133305, uint32_t(4)); }); });
(void)({ const Value t133306 = P15_59937; ({ const Value t133307[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t133306, NM(136), SITE(82020), t133307, uint32_t(4)); }); });
(void)({ const Value t133308 = P15_59937; ({ const Value t133309[] = {({ const Value t133310[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box5_806, undefined, t133310, uint32_t(5)); }), TX(116)}; invoke(t133308, NM(116), SITE(82021), t133309, uint32_t(2)); }); });
(void)({ const Value t133311 = P15_59937; ({ const Value t133312[] = {TX(144), ({ const Value t133313[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box5_806, undefined, t133313, uint32_t(5)); })}; invoke(t133311, NM(133), SITE(82022), t133312, uint32_t(2)); }); });
Value L5_59943 = TX(10304);
(void)({ const Value t133314 = P15_59937; ({ const Value t133315[] = {L5_59943, TX(116)}; invoke(t133314, NM(129), SITE(82023), t133315, uint32_t(2)); }); });
(void)({ const Value t133316 = P15_59937; ({ const Value t133317[] = {L5_59943, Value(0.4), TX(123), Value(0.75)}; invoke(t133316, NM(128), SITE(82024), t133317, uint32_t(4)); }); });
(void)({ const Value t133318 = P15_59937; ({ const Value t133319[] = {TX(60), TX(10305), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t133318, NM(133), SITE(82025), t133319, uint32_t(3)); }); });
(void)({ const Value t133320 = P15_59937; ({ const Value t133321[] = {TX(143), TX(10306), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t133320, NM(133), SITE(82026), t133321, uint32_t(3)); }); });
(void)({ const Value t133322 = P15_59937; ({ const Value t133323[] = {({ const Value t133324[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t133324, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t133322, NM(129), SITE(82027), t133323, uint32_t(2)); }); });
(void)({ const Value t133325 = P15_59937; ({ const Value t133326[] = {({ const Value t133327[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_805, undefined, t133327, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t133325, NM(128), SITE(82028), t133326, uint32_t(4)); }); });
(void)({ const Value t133328 = P15_59937; ({ const Value t133329[] = {({ const Value t133330[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_805, undefined, t133330, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t133328, NM(129), SITE(82029), t133329, uint32_t(3)); }); });
{ double x_59947 = 44.0;
for (; (x_59947 < 63.0); (void)(x_59947 = (x_59947 + 1.5))) {
(void)({ const Value t133332 = P15_59937; ({ const Value t133333[] = {glue({TX(89), Value(x_59947), TX(10307), Value(x_59947), TX(10308)}), Value(0.18), TX(70), Value(0.3)}; invoke(t133332, NM(128), SITE(82030), t133333, uint32_t(4)); }); });
} }
Value U2_59944 = TX(10309);
(void)({ const Value t133334 = P15_59937; ({ const Value t133335[] = {U2_59944, TX(116)}; invoke(t133334, NM(129), SITE(82031), t133335, uint32_t(2)); }); });
(void)({ const Value t133336 = P15_59937; ({ const Value t133337[] = {U2_59944, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t133336, NM(135), SITE(82032), t133337, uint32_t(4)); }); });
(void)({ const Value t133338 = P15_59937; ({ const Value t133339[] = {U2_59944, Value(0.4), TX(123), Value(0.7)}; invoke(t133338, NM(128), SITE(82033), t133339, uint32_t(4)); }); });
(void)({ const Value t133340[] = {P15_59937, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_884, undefined, t133340, uint32_t(4)); });
(void)({ const Value t133341 = P15_59937; ({ const Value t133342[] = {TX(10310), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t133341, NM(135), SITE(82034), t133342, uint32_t(4)); }); });
for (Walk t133343(listed({Value((-11.0)), Value(11.0)})); t133343.next();) { Value x_59948 = t133343.now();
(void)({ const Value t133344 = P15_59937; ({ const Value t133345[] = {x_59948, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t133344, NM(153), SITE(82035), t133345, uint32_t(5)); }); });
}
return undefined;
}
// dash 32166
Value w9031(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59967 = c[0]; 
Value T6_59968 = TX(10343);
(void)({ const Value t133467 = P15_59967; ({ const Value t133468[] = {T6_59968, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t133467, NM(116), SITE(82087), t133468, uint32_t(2)); }); });
(void)({ const Value t133469 = P15_59967; ({ const Value t133470[] = {TX(10344), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t133469, NM(127), SITE(82088), t133470, uint32_t(4)); }); });
(void)({ const Value t133471 = P15_59967; ({ const Value t133472[] = {TX(10345), Value(0.35), TX(70), Value(0.8)}; invoke(t133471, NM(117), SITE(82089), t133472, uint32_t(4)); }); });
(void)({ const Value t133473 = P15_59967; ({ const Value t133474[] = {TX(10346), TX(152)}; invoke(t133473, NM(116), SITE(82090), t133474, uint32_t(2)); }); });
for (Walk t133475(listed({Value((-1.0)), Value(1.0)})); t133475.next();) { Value s2_59971 = t133475.now();
(void)({ const Value t133476 = P15_59967; ({ const Value t133477[] = {glue({TX(89), Value((num(s2_59971) * 2.2)), TX(10347), Value((num(s2_59971) * 5.4)), TX(10348), Value((num(s2_59971) * 2.2)), TX(10349)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t133476, NM(116), SITE(82091), t133477, uint32_t(2)); }); });
}
for (Walk t133478(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t133478.next();) { const Value t133479 = listOf(t133478.now()); Value x_59972 = element(t133479, 0.0); Value y_59973 = element(t133479, 1.0); Value c2_59974 = element(t133479, 2.0);
{
(void)({ const Value t133480 = P15_59967; ({ const Value t133481[] = {({ const Value t133482[] = {x_59972, y_59973, Value(1.9)}; call(G.ell_805, undefined, t133482, uint32_t(3)); }), TX(70)}; invoke(t133480, NM(116), SITE(82092), t133481, uint32_t(2)); }); });
(void)({ const Value t133483 = P15_59967; ({ const Value t133484[] = {({ const Value t133485[] = {x_59972, y_59973, Value(1.6)}; call(G.ell_805, undefined, t133485, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t133483, NM(117), SITE(82093), t133484, uint32_t(4)); }); });
(void)({ const Value t133486 = P15_59967; ({ const Value t133487[] = {({ const Value t133488[] = {x_59972, y_59973, Value(1.0)}; call(G.ell_805, undefined, t133488, uint32_t(3)); }), c2_59974}; invoke(t133486, NM(116), SITE(82094), t133487, uint32_t(2)); }); });
}
}
Value A3_59969 = TX(10350);
(void)({ const Value t133489 = P15_59967; ({ const Value t133490[] = {A3_59969, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t133489, NM(127), SITE(82095), t133490, uint32_t(4)); }); });
{
Value c2_59975 = get(P15_59967, NM(186), SITE(82096));
(void)({ const Value t133491 = c2_59975; invoke(t133491, NM(35), SITE(82097), nullptr, uint32_t(0)); });
(void)({ const Value t133492 = c2_59975; ({ const Value t133493[] = {({ const Value t133494[] = {A3_59969}; construct(global(NM(274), SITE(82098)), t133494, uint32_t(1)); })}; invoke(t133492, NM(121), SITE(82099), t133493, uint32_t(1)); }); });
{ double y_59976 = (-36.6); double i_59977 = 0.0;
for (; (y_59976 < (-21.0)); (void)(y_59976 = (y_59976 + 0.8)), (i_59977 = (i_59977 + 1.0))) {
(void)({ const Value t133496 = P15_59967; ({ const Value t133497[] = {glue({TX(10351), Value(y_59976), TX(10352), Value(y_59976)}), Value(0.22), (truthy(Jmod(i_59977, 2.0)) ? TX(92) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t133496, NM(117), SITE(82100), t133497, uint32_t(4)); }); });
} }
{ double x_59978 = 18.6;
for (; (x_59978 < 53.0); (void)(x_59978 = (x_59978 + 0.8))) {
(void)({ const Value t133499 = P15_59967; ({ const Value t133500[] = {glue({TX(89), Value(x_59978), TX(10353), Value(x_59978), TX(10354)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t133499, NM(117), SITE(82101), t133500, uint32_t(4)); }); });
} }
(void)({ const Value t133501 = c2_59975; invoke(t133501, NM(40), SITE(82102), nullptr, uint32_t(0)); });
}
(void)({ const Value t133502 = P15_59967; ({ const Value t133503[] = {A3_59969, Value(0.4), TX(70), Value(0.8)}; invoke(t133502, NM(117), SITE(82103), t133503, uint32_t(4)); }); });
(void)({ const Value t133504 = P15_59967; ({ const Value t133505[] = {({ const Value t133506[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_805, undefined, t133506, uint32_t(3)); }), TX(70)}; invoke(t133504, NM(116), SITE(82104), t133505, uint32_t(2)); }); });
(void)({ const Value t133507 = P15_59967; ({ const Value t133508[] = {({ const Value t133509[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_805, undefined, t133509, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t133507, NM(117), SITE(82105), t133508, uint32_t(4)); }); });
(void)({ const Value t133510 = P15_59967; ({ const Value t133511[] = {({ const Value t133512[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_805, undefined, t133512, uint32_t(3)); }), TX(152)}; invoke(t133510, NM(116), SITE(82106), t133511, uint32_t(2)); }); });
(void)({ const Value t133513 = P15_59967; ({ const Value t133514[] = {TX(10355), Value(0.9), TX(152), Value(1.0)}; invoke(t133513, NM(117), SITE(82107), t133514, uint32_t(4)); }); });
(void)({ const Value t133515 = P15_59967; ({ const Value t133516[] = {TX(10356), Value(0.25), TX(92), Value(0.8)}; invoke(t133515, NM(117), SITE(82108), t133516, uint32_t(4)); }); });
for (Walk t133517(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t133517.next();) { Value x_59979 = t133517.now();
{
(void)({ const Value t133518 = P15_59967; ({ const Value t133519[] = {({ const Value t133520[] = {x_59979, Value((-32.2)), Value(1.05)}; call(G.ell_805, undefined, t133520, uint32_t(3)); }), TX(152)}; invoke(t133518, NM(116), SITE(82109), t133519, uint32_t(2)); }); });
(void)({ const Value t133521 = P15_59967; ({ const Value t133522[] = {({ const Value t133523[] = {x_59979, Value((-32.2)), Value(1.05)}; call(G.ell_805, undefined, t133523, uint32_t(3)); }), Value(0.25), TX(123), Value(0.8)}; invoke(t133521, NM(117), SITE(82110), t133522, uint32_t(4)); }); });
(void)({ const Value t133524 = P15_59967; ({ const Value t133525[] = {glue({TX(89), Value((num(x_59979) - 0.5)), TX(10357), add(x_59979, Value(0.5)), TX(10357), add(x_59979, Value(0.9)), TX(10358), Value((num(x_59979) - 0.9)), TX(10359)}), TX(70)}; invoke(t133524, NM(116), SITE(82111), t133525, uint32_t(2)); }); });
(void)({ const Value t133526 = P15_59967; ({ const Value t133527[] = {glue({TX(89), Value((num(x_59979) - 0.3)), TX(10360), Value((num(x_59979) - 0.5)), TX(10361)}), Value(0.2), TX(129), Value(0.8)}; invoke(t133526, NM(117), SITE(82112), t133527, uint32_t(4)); }); });
}
}
(void)({ const Value t133528 = P15_59967; ({ const Value t133529[] = {({ const Value t133530[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_805, undefined, t133530, uint32_t(3)); }), TX(70)}; invoke(t133528, NM(116), SITE(82113), t133529, uint32_t(2)); }); });
(void)({ const Value t133531 = P15_59967; ({ const Value t133532[] = {({ const Value t133533[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_805, undefined, t133533, uint32_t(3)); }), Value(0.25), TX(152), Value(0.9)}; invoke(t133531, NM(117), SITE(82114), t133532, uint32_t(4)); }); });
(void)({ const Value t133534 = P15_59967; ({ const Value t133535[] = {({ const Value t133536[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_805, undefined, t133536, uint32_t(3)); }), TX(70)}; invoke(t133534, NM(116), SITE(82115), t133535, uint32_t(2)); }); });
(void)({ const Value t133537 = P15_59967; ({ const Value t133538[] = {({ const Value t133539[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_805, undefined, t133539, uint32_t(3)); }), Value(0.3), TX(152), Value(0.9)}; invoke(t133537, NM(117), SITE(82116), t133538, uint32_t(4)); }); });
(void)({ const Value t133540 = P15_59967; ({ const Value t133541[] = {({ const Value t133542[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_805, undefined, t133542, uint32_t(3)); }), TX(152)}; invoke(t133540, NM(116), SITE(82117), t133541, uint32_t(2)); }); });
(void)({ const Value t133543 = P15_59967; ({ const Value t133544[] = {({ const Value t133545[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_805, undefined, t133545, uint32_t(3)); }), Value(0.25), TX(123), Value(0.8)}; invoke(t133543, NM(117), SITE(82118), t133544, uint32_t(4)); }); });
(void)({ const Value t133546 = P15_59967; ({ const Value t133547[] = {TX(10362), Value(0.35), TX(70), Value(0.9)}; invoke(t133546, NM(117), SITE(82119), t133547, uint32_t(4)); }); });
(void)({ const Value t133548 = P15_59967; ({ const Value t133549[] = {TX(10363), TX(70)}; invoke(t133548, NM(116), SITE(82120), t133549, uint32_t(2)); }); });
(void)({ const Value t133550 = P15_59967; ({ const Value t133551[] = {({ const Value t133552[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box5_806, undefined, t133552, uint32_t(5)); }), TX(152)}; invoke(t133550, NM(116), SITE(82121), t133551, uint32_t(2)); }); });
(void)({ const Value t133553 = P15_59967; ({ const Value t133554[] = {({ const Value t133555[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box5_806, undefined, t133555, uint32_t(5)); }), Value(0.3), TX(123), Value(0.8)}; invoke(t133553, NM(117), SITE(82122), t133554, uint32_t(4)); }); });
(void)({ const Value t133556 = P15_59967; ({ const Value t133557[] = {({ const Value t133558[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box5_806, undefined, t133558, uint32_t(5)); }), TX(70)}; invoke(t133556, NM(116), SITE(82123), t133557, uint32_t(2)); }); });
(void)({ const Value t133559 = P15_59967; ({ const Value t133560[] = {({ const Value t133561[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t133561, uint32_t(5)); }), TX(116)}; invoke(t133559, NM(116), SITE(82124), t133560, uint32_t(2)); }); });
(void)({ const Value t133562 = P15_59967; ({ const Value t133563[] = {({ const Value t133564[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_805, undefined, t133564, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t133562, NM(116), SITE(82125), t133563, uint32_t(2)); }); });
Value G23_59970 = TX(10364);
(void)({ const Value t133565 = P15_59967; ({ const Value t133566[] = {G23_59970, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t133565, NM(127), SITE(82126), t133566, uint32_t(4)); }); });
(void)({ const Value t133567 = P15_59967; ({ const Value t133568[] = {G23_59970, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t133567, NM(117), SITE(82127), t133568, uint32_t(4)); }); });
(void)({ const Value t133569 = P15_59967; ({ const Value t133570[] = {TX(10365), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t133569, NM(116), SITE(82128), t133570, uint32_t(2)); }); });
(void)({ const Value t133571 = P15_59967; ({ const Value t133572[] = {TX(10365), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t133571, NM(127), SITE(82129), t133572, uint32_t(4)); }); });
(void)({ const Value t133573 = P15_59967; ({ const Value t133574[] = {({ const Value t133575[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t133575, uint32_t(5)); }), TX(116)}; invoke(t133573, NM(116), SITE(82130), t133574, uint32_t(2)); }); });
(void)({ const Value t133576 = P15_59967; ({ const Value t133577[] = {({ const Value t133578[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box5_806, undefined, t133578, uint32_t(5)); }), Value(0.3), TX(123), Value(0.8)}; invoke(t133576, NM(117), SITE(82131), t133577, uint32_t(4)); }); });
(void)({ const Value t133579 = P15_59967; ({ const Value t133580[] = {({ const Value t133581[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box5_806, undefined, t133581, uint32_t(5)); }), TX(70)}; invoke(t133579, NM(116), SITE(82132), t133580, uint32_t(2)); }); });
(void)({ const Value t133582 = P15_59967; ({ const Value t133583[] = {({ const Value t133584[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box5_806, undefined, t133584, uint32_t(5)); }), Value(0.4), TX(152), Value(0.9)}; invoke(t133582, NM(117), SITE(82133), t133583, uint32_t(4)); }); });
(void)({ const Value t133585 = P15_59967; ({ const Value t133586[] = {({ const Value t133587[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t133587, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t133585, NM(116), SITE(82134), t133586, uint32_t(2)); }); });
for (Walk t133588(listed({Value(28.6), Value(42.2)})); t133588.next();) { Value x_59980 = t133588.now();
(void)({ const Value t133589 = P15_59967; ({ const Value t133590[] = {({ const Value t133591[] = {x_59980, Value((-48.8)), Value(1.3)}; call(G.ell_805, undefined, t133591, uint32_t(3)); }), TX(152)}; invoke(t133589, NM(116), SITE(82135), t133590, uint32_t(2)); }); });
}
(void)({ const Value t133592[] = {P15_59967, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror_811, undefined, t133592, uint32_t(5)); });
return undefined;
}
// draw 33118
Value w9058(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60232 = c[0]; 
for (Walk t135138(listed({Value((-1.0)), Value(1.0)})); t135138.next();) { Value s2_60235 = t135138.now();
{
Value d_60236 = glue({TX(89), Value((num(s2_60235) * 9.6)), TX(10660), Value((num(s2_60235) * 13.4)), TX(10661), Value((num(s2_60235) * 14.4)), TX(10662), Value((num(s2_60235) * 11.6)), TX(10663)});
(void)({ const Value t135139 = P15_60232; ({ const Value t135140[] = {d_60236, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t135139, NM(116), SITE(82751), t135140, uint32_t(2)); }); });
(void)({ const Value t135141 = P15_60232; ({ const Value t135142[] = {d_60236, Value(0.3), TX(123), Value(0.8)}; invoke(t135141, NM(117), SITE(82752), t135142, uint32_t(4)); }); });
}
}
Value R6_60233 = TX(10664);
(void)({ const Value t135143 = P15_60232; ({ const Value t135144[] = {R6_60233, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t135143, NM(117), SITE(82753), t135144, uint32_t(4)); }); });
{
Value c2_60237 = get(P15_60232, NM(186), SITE(82754));
(void)({ const Value t135145 = c2_60237; invoke(t135145, NM(35), SITE(82755), nullptr, uint32_t(0)); });
(void)({ Value t135147; t135147 = ({ const Value t135148 = c2_60237; const Value t135149 = get(t135148, NM(445), SITE(82756)); if (t135149.none()) goto L135146; ({ const Value t135150[] = {listed({Value(0.55), Value(0.55)})}; call(t135149, t135148, t135150, uint32_t(1)); }); }); L135146: t135147; });
(void)({ const Value t135151 = P15_60232; ({ const Value t135152[] = {R6_60233, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t135151, NM(117), SITE(82757), t135152, uint32_t(4)); }); });
(void)({ const Value t135153 = c2_60237; invoke(t135153, NM(40), SITE(82758), nullptr, uint32_t(0)); });
}
(void)({ const Value t135154 = P15_60232; ({ const Value t135155[] = {TX(10665), Value(0.5), TX(92), Value(0.5)}; invoke(t135154, NM(117), SITE(82759), t135155, uint32_t(4)); }); });
for (Walk t135156(listed({Value((-1.0)), Value(1.0)})); t135156.next();) { Value s2_60238 = t135156.now();
{
Value G23_60240 = glue({TX(89), f9059(listed({listed({Value(11.0), Value(11.0)})}), s2_60238), TX(124), f9059(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_60238), TX(124), f9059(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_60238), TX(69), f9059(listed({listed({Value(12.6), Value((-7.4))})}), s2_60238), TX(124), f9059(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_60238), TX(124), f9059(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_60238), TX(124), f9059(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_60238), TX(91)});
(void)({ const Value t135157 = P15_60232; ({ const Value t135158[] = {G23_60240, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t135157, NM(116), SITE(82760), t135158, uint32_t(2)); }); });
(void)({ const Value t135159 = P15_60232; ({ const Value t135160[] = {G23_60240, Value(({ double t135161 = (num(s2_60238) * 8.0); Jmin(t135161, (num(s2_60238) * 18.5)); })), Value(({ double t135162 = (num(s2_60238) * 8.0); Jmax(t135162, (num(s2_60238) * 18.5)); })), (less(s2_60238, Value(0.0), 1) ? listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.4)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.4), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.3)})}))}; invoke(t135159, NM(131), SITE(82761), t135160, uint32_t(4)); }); });
(void)({ const Value t135163 = P15_60232; ({ const Value t135164[] = {G23_60240, Value(0.3), TX(70), Value(0.7)}; invoke(t135163, NM(117), SITE(82762), t135164, uint32_t(4)); }); });
}
}
Value F6_60234 = TX(10666);
(void)({ const Value t135165 = P15_60232; ({ const Value t135166[] = {F6_60234, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t135165, NM(127), SITE(82763), t135166, uint32_t(4)); }); });
(void)({ const Value t135167 = P15_60232; ({ const Value t135168[] = {F6_60234, Value(0.3), TX(123), Value(0.7)}; invoke(t135167, NM(117), SITE(82764), t135168, uint32_t(4)); }); });
(void)({ const Value t135169 = P15_60232; ({ const Value t135170[] = {({ const Value t135171[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t135171, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t135169, NM(116), SITE(82765), t135170, uint32_t(2)); }); });
(void)({ const Value t135172 = P15_60232; ({ const Value t135173[] = {({ const Value t135174[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_805, undefined, t135174, uint32_t(3)); }), TX(70)}; invoke(t135172, NM(116), SITE(82766), t135173, uint32_t(2)); }); });
(void)({ const Value t135175 = P15_60232; ({ const Value t135176[] = {({ const Value t135177[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t135177, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t135175, NM(116), SITE(82767), t135176, uint32_t(2)); }); });
(void)({ const Value t135178 = P15_60232; ({ const Value t135179[] = {({ const Value t135180[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t135180, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t135178, NM(127), SITE(82768), t135179, uint32_t(4)); }); });
(void)({ const Value t135181 = P15_60232; ({ const Value t135182[] = {({ const Value t135183[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_805, undefined, t135183, uint32_t(4)); }), TX(116)}; invoke(t135181, NM(116), SITE(82769), t135182, uint32_t(2)); }); });
(void)({ const Value t135184 = P15_60232; ({ const Value t135185[] = {({ const Value t135186[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_805, undefined, t135186, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t135184, NM(116), SITE(82770), t135185, uint32_t(2)); }); });
for (Walk t135187(listed({Value((-8.9)), Value(8.9)})); t135187.next();) { Value x_60244 = t135187.now();
{
(void)({ const Value t135188 = P15_60232; ({ const Value t135189[] = {({ const Value t135190[] = {x_60244, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t135190, uint32_t(3)); }), TX(70)}; invoke(t135188, NM(116), SITE(82771), t135189, uint32_t(2)); }); });
(void)({ const Value t135191 = P15_60232; ({ const Value t135192[] = {({ const Value t135193[] = {x_60244, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t135193, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t135191, NM(117), SITE(82772), t135192, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 35196
Value w9158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60833 = c[0]; Value L5_60834 = c[1]; Value X_60835 = c[2]; 
const Value t139117 = listOf(({ const Value t139116[] = {P15_60833, L5_60834, X_60835, made(SHAPE(1479), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap_926, undefined, t139116, uint32_t(4)); })); Value x_60836 = element(t139117, 0.0); Value y_60837 = element(t139117, 1.0);
(void)({ const Value t139118[] = {P15_60833, ({ const Value t139119[] = {Value((num(x_60836) * 0.62)), Value(0.0), Value((num(x_60836) * 0.34)), Value((num(y_60837) - 6.0)), Value(8.0)}; call(G.between_937, undefined, t139119, uint32_t(5)); }), Value(0.0), y_60837, Value(0.08)}; call(G.raise_929, undefined, t139118, uint32_t(5)); });
(void)({ const Value t139120[] = {P15_60833, ({ const Value t139121[] = {Value((num(x_60836) * 0.62)), Value(0.0), Value((num(x_60836) * 0.34)), Value((num(y_60837) - 6.0)), Value(8.0)}; call(G.two3_935, undefined, t139121, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_928, undefined, t139120, uint32_t(4)); });
(void)({ const Value t139122[] = {P15_60833, Value((num(x_60836) * 0.4)), Value(12.0)}; call(G.jets_934, undefined, t139122, uint32_t(3)); });
return undefined;
}
// base11 35747
Value w9251(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_61291 = c.fn->held_()[0];  Value u_61304 = c[0]; 
return Value((num(({ const Value t140105 = self; ({ const Value t140106[] = {Value(Jmax(num(uf_61291), num(u_61304)))}; invoke(t140105, NM(13), SITE(84356), t140106, uint32_t(1)); }); })) - 0.7));
}
// also 36388
Value w9298(const Call& c) { (void)c;     Value P15_61490 = c[0]; Value near14_61491 = c[1]; Value far8_61492 = c[2]; 
(void)({ const Value t140918 = P15_61490; ({ const Value t140919[] = {({ const Value t140920 = far8_61492; ({ const Value t140921[] = {TX(11429)}; invoke(t140920, NM(124), SITE(84773), t140921, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t140918, NM(116), SITE(84774), t140919, uint32_t(2)); }); });
(void)({ const Value t140922 = P15_61490; ({ const Value t140923[] = {({ const Value t140924 = far8_61492; ({ const Value t140925[] = {TX(11430)}; invoke(t140924, NM(124), SITE(84775), t140925, uint32_t(1)); }); }), TX(70)}; invoke(t140922, NM(116), SITE(84776), t140923, uint32_t(2)); }); });
{ double y_61493 = (-26.4);
for (; (y_61493 > (-33.0)); (void)(y_61493 = (y_61493 - 1.8))) {
(void)({ const Value t140927 = P15_61490; ({ const Value t140928[] = {({ const Value t140929 = far8_61492; ({ const Value t140930[] = {listed({listed({Value(69.0), Value(y_61493)}), listed({Value(76.2), Value((y_61493 - 0.4))})}), Value(false)}; invoke(t140929, NM(124), SITE(84777), t140930, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t140927, NM(117), SITE(84778), t140928, uint32_t(4)); }); });
} }
return undefined;
}
// door 36683
Value w9321(const Call& c) { (void)c;     Value D11_61562 = c[0]; 
(void)({ const Value t141320 = D11_61562; ({ const Value t141321[] = {({ const Value t141322 = D11_61562; ({ const Value t141323[] = {Value(0.0), Value(60.0)}; invoke(t141322, NM(1270), SITE(84967), t141323, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141320, NM(127), SITE(84968), t141321, uint32_t(2)); }); });
Value I2_61563 = TX(11484);
(void)({ const Value t141324 = D11_61562; ({ const Value t141325[] = {I2_61563, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t141324, NM(116), SITE(84969), t141325, uint32_t(2)); }); });
(void)({ const Value t141326 = D11_61562; ({ const Value t141327[] = {I2_61563, listed({listed({Value(0.0), TX(92), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t141326, NM(127), SITE(84970), t141327, uint32_t(2)); }); });
(void)({ const Value t141328 = D11_61562; ({ const Value t141329[] = {I2_61563, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t141328, NM(48), SITE(84971), t141329, uint32_t(4)); }); });
(void)({ const Value t141330 = D11_61562; ({ const Value t141331[] = {TX(11485), Value(0.5), TX(70), Value(0.7)}; invoke(t141330, NM(117), SITE(84972), t141331, uint32_t(4)); }); });
(void)({ const Value t141332 = D11_61562; ({ const Value t141333[] = {TX(11486), Value(0.5), TX(70), Value(0.5)}; invoke(t141332, NM(117), SITE(84973), t141333, uint32_t(4)); }); });
(void)({ const Value t141334 = D11_61562; ({ const Value t141335[] = {TX(11487), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t141334, NM(117), SITE(84974), t141335, uint32_t(4)); }); });
(void)({ const Value t141336 = D11_61562; ({ const Value t141337[] = {({ const Value t141338 = D11_61562; ({ const Value t141339[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t141338, NM(15), SITE(84975), t141339, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t141336, NM(116), SITE(84976), t141337, uint32_t(4)); }); });
(void)({ const Value t141340 = D11_61562; ({ const Value t141341[] = {TX(11488), Value(1.1), TX(128), Value(1.0), Value(2.0)}; invoke(t141340, NM(117), SITE(84977), t141341, uint32_t(5)); }); });
for (Walk t141342(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t141342.next();) { const Value t141343 = listOf(t141342.now()); Value b_61564 = element(t141343, 0.0); Value h4_61565 = element(t141343, 1.0);
(void)({ const Value t141344 = D11_61562; ({ const Value t141345[] = {({ const Value t141346 = D11_61562; ({ const Value t141347[] = {b_61564, h4_61565, Value(0.55)}; invoke(t141346, NM(15), SITE(84978), t141347, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t141344, NM(116), SITE(84979), t141345, uint32_t(2)); }); });
}
return undefined;
}
// peopleOf 37590
Value w9372(const Call& c) { Globals& G = *now_; (void)c;     Value land2_61770 = c[0]; Value type_61771 = c[1]; 
Value l_61772 = element(G.OF_984, land2_61770);
return ({ const Value t142264 = ({ const Value t142263 = ({ const Value t142262 = l_61772; !truthy(t142262) ? t142262 : element(l_61772, type_61771); }); truthy(t142263) ? t142263 : element(G.ALL_985, land2_61770); }); truthy(t142264) ? t142264 : TX(2); });
}
// homeAt 37827
Value w9406(const Call& c) { (void)c;     Value K2_61851 = c[0]; Value X_61852 = c[1]; Value t142374 = c[2]; if (t142374.undef()) t142374 = X_61852; Value X2_61853 = t142374; 
return ({ const Value t142375 = get(K2_61851, NM(450), SITE(85527)); ({ const Value t142376[] = {Value(function(w9407, "", 1, {K2_61851, X_61852, X2_61853}, 2))}; invoke(t142375, NM(208), SITE(85528), t142376, uint32_t(1)); }); });
}
// zn 38831
double f9504(Value X_62300, Value zb_62262, Value edge8_62278, Value o_62260) { 
return ({ double t143113 = (num(zb_62262) - 0.5); Jmax(t143113, ({ double t143112 = ({ Value t143111 = ({ const Value t143110[] = {X_62300}; call(edge8_62278, undefined, t143110, uint32_t(1)); }); (num(t143111) - num(get(o_62260, NM(550), SITE(86110)))); }); (t143112 - num(get(o_62260, NM(549), SITE(86111)))); })); });
}
// squares 41672
Value w9706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63312 = c[0]; 
for (Walk t145345(get(K2_63312, NM(450), SITE(87605))); t145345.next();) { Value i_63313 = t145345.now();
if (equal(get(i_63313, NM(83), SITE(87606)), TX(616))) {
{
if (equal(get(i_63313, NM(478), SITE(87607)), TX(545))) {
(void)({ const Value t145346[] = {K2_63312, i_63313, Value(63.0), Value(150.0)}; call(G.before_1256, undefined, t145346, uint32_t(4)); });
} else {
if (equal(get(i_63313, NM(478), SITE(87608)), TX(11615))) {
(void)({ const Value t145347[] = {K2_63312, i_63313, Value(63.0), Value(142.0), Value(function(w9707, "", 1, {K2_63312, i_63313}, 2))}; call(G.before_1256, undefined, t145347, uint32_t(5)); });
} else {
if (equal(get(i_63313, NM(478), SITE(87609)), TX(11616))) {
(void)({ const Value t145348[] = {K2_63312, i_63313, Value(63.0), Value(118.0), Value(function(w9709, "", 1, {i_63313, K2_63312}, 2))}; call(G.before_1256, undefined, t145348, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// function 41685
Value w9709(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63313 = c.fn->held_()[0]; const Value K2_63312 = c.fn->held_()[1];  Value z_63318 = c[0]; 
{ double e_63319 = 0.0;
for (; (e_63319 < 6.0); (e_63319 = (e_63319 + 1.0))) {
if (less(({ const Value t145381[] = {get(i_63313, NM(492), SITE(87632)), Value(e_63319), Value(3.0)}; call(G.hash_268, undefined, t145381, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t145382[] = {K2_63312, Value(({ double t145383 = (num(get(i_63313, NM(103), SITE(87633))) - 30.0); (t145383 + (e_63319 * 6.2)); })), z_63318, (truthy(double(i32(e_63319) & i32(1.0))) ? TX(139) : TX(187))}; call(G.cab_1257, undefined, t145382, uint32_t(4)); });
}
} }
return undefined;
}
// capColour 42146
Value w9756(const Call& c) { Globals& G = *now_; (void)c;     Value w_63564 = c[0]; Value i_63565 = c[1]; 
Value k_63566 = ({ const Value t146030[] = {get(get(w_63564, NM(104), SITE(88068)), NM(80), SITE(88069)), i_63565}; call(G.kindOf2_1303, undefined, t146030, uint32_t(2)); });
return ({ const Value t146039 = ({ const Value t146036 = ({ Value t146032; t146032 = ({ const Value t146034 = ({ const Value t146033 = element(G.SLABS_1268, k_63566); if (t146033.none()) goto L146031; get(t146033, NM(49), SITE(88070)); }); if (t146034.none()) goto L146031; element(t146034, 0.0); }); L146031: t146032; }); truthy(t146036) ? t146036 : ({ const Value t146035[] = {k_63566, i_63565}; call(G.ownColour_1287, undefined, t146035, uint32_t(2)); }); }); truthy(t146039) ? t146039 : (equal(k_63566, TX(558)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_63566, TX(557)) ? element(({ const Value t146037[] = {w_63564, get(i_63565, NM(103), SITE(88071))}; call(G.bandsOf_1310, undefined, t146037, uint32_t(2)); }), 0.0) : (equal(k_63566, TX(559)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t146038[] = {w_63564, i_63565}; call(G.inIndia_1312, undefined, t146038, uint32_t(2)); })) ? element(G.INDIA_1311, 0.0) : null)))); });
}
// under3 42288
Value w9794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63695 = c[0]; Value B14_63696 = c[1]; Value F6_63697 = c[2]; Value T6_63698 = c[3]; Value w_63699 = c[4]; Value y02_63700 = c[5]; Value y12_63701 = c[6]; Value col_63702 = c[7]; 
const Value t146316 = K2_63695; needObject(t146316); Value c2_63703 = get(t146316, NM(186), SITE(88265));
(void)({ const Value t146317 = c2_63703; invoke(t146317, NM(119), SITE(88266), nullptr, uint32_t(0)); });
(void)({ const Value t146318 = c2_63703; ({ const Value t146319[] = {({ const Value t146320 = B14_63696; ({ const Value t146321[] = {Value((-num(w_63699)))}; invoke(t146320, NM(477), SITE(88267), t146321, uint32_t(1)); }); }), ({ const Value t146322 = B14_63696; ({ const Value t146323[] = {y02_63700}; invoke(t146322, NM(560), SITE(88268), t146323, uint32_t(1)); }); })}; invoke(t146318, NM(326), SITE(88269), t146319, uint32_t(2)); }); });
(void)({ const Value t146324 = c2_63703; ({ const Value t146325[] = {({ const Value t146326 = B14_63696; ({ const Value t146327[] = {w_63699}; invoke(t146326, NM(477), SITE(88270), t146327, uint32_t(1)); }); }), ({ const Value t146328 = B14_63696; ({ const Value t146329[] = {y02_63700}; invoke(t146328, NM(560), SITE(88271), t146329, uint32_t(1)); }); })}; invoke(t146324, NM(276), SITE(88272), t146325, uint32_t(2)); }); });
(void)({ const Value t146330 = c2_63703; ({ const Value t146331[] = {({ const Value t146332 = F6_63697; ({ const Value t146333[] = {w_63699}; invoke(t146332, NM(477), SITE(88273), t146333, uint32_t(1)); }); }), ({ const Value t146334 = F6_63697; ({ const Value t146335[] = {y12_63701}; invoke(t146334, NM(560), SITE(88274), t146335, uint32_t(1)); }); })}; invoke(t146330, NM(276), SITE(88275), t146331, uint32_t(2)); }); });
(void)({ const Value t146336 = c2_63703; ({ const Value t146337[] = {({ const Value t146338 = F6_63697; ({ const Value t146339[] = {Value((-num(w_63699)))}; invoke(t146338, NM(477), SITE(88276), t146339, uint32_t(1)); }); }), ({ const Value t146340 = F6_63697; ({ const Value t146341[] = {y12_63701}; invoke(t146340, NM(560), SITE(88277), t146341, uint32_t(1)); }); })}; invoke(t146336, NM(276), SITE(88278), t146337, uint32_t(2)); }); });
(void)({ const Value t146342 = c2_63703; invoke(t146342, NM(277), SITE(88279), nullptr, uint32_t(0)); });
(void)({ const Value t146344 = ({ const Value t146343[] = {K2_63695, get(T6_63698, NM(876), SITE(88280)), col_63702}; call(G.below2_1332, undefined, t146343, uint32_t(3)); }); set(c2_63703, NM(27), t146344, SITE(88281)); t146344; });
(void)({ const Value t146345 = c2_63703; invoke(t146345, NM(204), SITE(88282), nullptr, uint32_t(0)); });
return undefined;
}
// face7 42448
Value f9815(Value a2_63813, Value b_63814, Value fill_63815, Value c2_63811, Value N8_63807, Value W9_63805, Value F6_63808) { 
(void)({ const Value t146711 = c2_63811; invoke(t146711, NM(119), SITE(88471), nullptr, uint32_t(0)); });
(void)({ const Value t146712 = c2_63811; ({ const Value t146713[] = {({ const Value t146714 = N8_63807; ({ const Value t146715[] = {get(W9_63805, NM(60), SITE(88472))}; invoke(t146714, NM(477), SITE(88473), t146715, uint32_t(1)); }); }), ({ const Value t146716 = N8_63807; ({ const Value t146717[] = {a2_63813}; invoke(t146716, NM(560), SITE(88474), t146717, uint32_t(1)); }); })}; invoke(t146712, NM(326), SITE(88475), t146713, uint32_t(2)); }); });
(void)({ const Value t146718 = c2_63811; ({ const Value t146719[] = {({ const Value t146720 = N8_63807; ({ const Value t146721[] = {get(W9_63805, NM(129), SITE(88476))}; invoke(t146720, NM(477), SITE(88477), t146721, uint32_t(1)); }); }), ({ const Value t146722 = N8_63807; ({ const Value t146723[] = {a2_63813}; invoke(t146722, NM(560), SITE(88478), t146723, uint32_t(1)); }); })}; invoke(t146718, NM(276), SITE(88479), t146719, uint32_t(2)); }); });
(void)({ const Value t146724 = c2_63811; ({ const Value t146725[] = {({ const Value t146726 = F6_63808; ({ const Value t146727[] = {get(W9_63805, NM(129), SITE(88480))}; invoke(t146726, NM(477), SITE(88481), t146727, uint32_t(1)); }); }), ({ const Value t146728 = F6_63808; ({ const Value t146729[] = {b_63814}; invoke(t146728, NM(560), SITE(88482), t146729, uint32_t(1)); }); })}; invoke(t146724, NM(276), SITE(88483), t146725, uint32_t(2)); }); });
(void)({ const Value t146730 = c2_63811; ({ const Value t146731[] = {({ const Value t146732 = F6_63808; ({ const Value t146733[] = {get(W9_63805, NM(60), SITE(88484))}; invoke(t146732, NM(477), SITE(88485), t146733, uint32_t(1)); }); }), ({ const Value t146734 = F6_63808; ({ const Value t146735[] = {b_63814}; invoke(t146734, NM(560), SITE(88486), t146735, uint32_t(1)); }); })}; invoke(t146730, NM(276), SITE(88487), t146731, uint32_t(2)); }); });
(void)({ const Value t146736 = c2_63811; invoke(t146736, NM(277), SITE(88488), nullptr, uint32_t(0)); });
(void)({ const Value t146737 = fill_63815; set(c2_63811, NM(27), t146737, SITE(88489)); t146737; });
(void)({ const Value t146738 = c2_63811; invoke(t146738, NM(204), SITE(88490), nullptr, uint32_t(0)); });
return undefined;
}
// function 42641
Value w9841(const Call& c) { (void)c;   const Value s2_63915 = c.fn->held_()[0];  Value i_63916 = c[0]; 
return ({ const Value t147036[] = {({ const Value t147037 = s2_63915; ({ const Value t147038[] = {i_63916, add(i_63916, Value(2.0))}; invoke(t147037, NM(74), SITE(88667), t147038, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(88666)), undefined, t147036, uint32_t(2)); });
}
// foot8 43231
double f9896(Value a2_64240, Value i_64214, Value K2_64213, double w_64224) { Globals& G = *now_; 
return (({ double t147871 = f9895(a2_64240, K2_64213, i_64214, w_64224); (t147871 + (1.5 * num(({ const Value t147870[] = {get(i_64214, NM(492), SITE(89253)), Value(7.0), Value((num(a2_64240) * 6.0))}; call(G.noise_269, undefined, t147870, uint32_t(3)); })))); }) - 1.0);
}
Value w9896(const Call& c) { (void)c; const Value i_64214 = c.fn->held_()[0]; const Value K2_64213 = c.fn->held_()[1]; const double w_64224 = num(c.fn->held_()[2]); return Value(f9896(c[0], i_64214, K2_64213, w_64224)); }
// launch 44888
Value w9979(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64906 = c[0]; Value i_64907 = c[1]; Value T6_64908 = c[2]; 
Value A3_64909 = ({ const Value t149954[] = {K2_64906, i_64907, T6_64908, Value(6.0), Value(620.0)}; call(G.afloat_1375, undefined, t149954, uint32_t(5)); });
if (!truthy(A3_64909)) {
return undefined;
}
Value P15_64910 = ({ Value t149955 = get(A3_64909, NM(790), SITE(90775)); f477(K2_64906, t149955, made(SHAPE(273), {get(A3_64909, NM(370), SITE(90776))})); }); bool f3_64911 = less(({ const Value t149956 = T6_64908; ({ const Value t149957[] = {Value(5.0)}; invoke(t149956, NM(61), SITE(90777), t149957, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t149958[] = {K2_64906, P15_64910, Value((-14.0)), Value(24.0)}; call(G.wake2_1374, undefined, t149958, uint32_t(4)); });
if (f3_64911) {
{
(void)({ const Value t149959 = P15_64910; ({ const Value t149960[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t149959, NM(562), SITE(90778), t149960, uint32_t(2)); }); });
(void)({ const Value t149961 = P15_64910; ({ const Value t149962[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149961, NM(476), SITE(90779), t149962, uint32_t(5)); }); });
(void)({ const Value t149963 = P15_64910; ({ const Value t149964[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t149963, NM(476), SITE(90780), t149964, uint32_t(5)); }); });
(void)({ const Value t149965 = P15_64910; ({ const Value t149966[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_64907, NM(492), SITE(90781)), made(SHAPE(514), {Value(1.0)})}; invoke(t149965, NM(569), SITE(90782), t149966, uint32_t(10)); }); });
(void)({ const Value t149967 = P15_64910; ({ const Value t149968[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t149967, NM(476), SITE(90783), t149968, uint32_t(5)); }); });
{ double e_64912 = 0.0;
for (; (e_64912 < 9.0); (e_64912 = (e_64912 + 1.0))) {
if (((less(({ const Value t149970 = T6_64908; ({ const Value t149971[] = {Value(6.0), Value(e_64912)}; invoke(t149970, NM(61), SITE(90784), t149971, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K2_64906, NM(501), SITE(90785)), NM(489), SITE(90786)), Value(0.1), 0)) && less(get(get(K2_64906, NM(207), SITE(90787)), NM(630), SITE(90788)), Value((-4.0)), 1))) {
(void)({ const Value t149972 = P15_64910; ({ const Value t149973[] = {Value(((-11.0) + (e_64912 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t149974 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t149974, Jmod(e_64912, 3.0)); }), Value(false)}; invoke(t149972, NM(476), SITE(90789), t149973, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t149975 = P15_64910; ({ const Value t149976[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t149975, NM(562), SITE(90790), t149976, uint32_t(2)); }); });
(void)({ const Value t149977 = P15_64910; ({ const Value t149978[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149977, NM(476), SITE(90791), t149978, uint32_t(5)); }); });
(void)({ const Value t149979 = P15_64910; ({ const Value t149980[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t149979, NM(562), SITE(90792), t149980, uint32_t(2)); }); });
(void)({ const Value t149981 = P15_64910; ({ const Value t149982[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_64907, NM(492), SITE(90793)), made(SHAPE(514), {Value(1.0)})}; invoke(t149981, NM(569), SITE(90794), t149982, uint32_t(10)); }); });
(void)({ const Value t149983 = P15_64910; ({ const Value t149984[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P15_64910, NM(190), SITE(90795)), Value(0.8)}; invoke(t149983, NM(210), SITE(90796), t149984, uint32_t(3)); }); });
}
}
(void)({ const Value t149985[] = {K2_64906, P15_64910, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror3_1168, undefined, t149985, uint32_t(5)); });
return undefined;
}
// onionchurch 45072
Value w9989(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65012 = c[0]; Value i_65013 = c[1]; Value T6_65014 = c[2]; 
(void)({ Value t150261 = get(T6_65014, NM(477), SITE(90959)); Value t150262 = add(get(T6_65014, NM(8), SITE(90960)), Value(1.0)); double t150263 = (num(get(T6_65014, NM(302), SITE(90961))) * 1.16); f589(K2_65012, t150261, t150262, Value(t150263), made(SHAPE(1565), {get(i_65013, NM(492), SITE(90962)), Value(true), get(T6_65014, NM(559), SITE(90963)), get(T6_65014, NM(49), SITE(90964))})); });
Value P15_65015 = f477(K2_65012, T6_65014, made(SHAPE(1531), {Value(1.0)}));
(void)({ const Value t150264 = P15_65015; ({ const Value t150265[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_1161, Value(1.5)}; invoke(t150264, NM(282), SITE(90965), t150265, uint32_t(8)); }); });
(void)({ const Value t150266 = P15_65015; ({ const Value t150267[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_65013, NM(492), SITE(90966))}; invoke(t150266, NM(569), SITE(90967), t150267, uint32_t(9)); }); });
(void)({ const Value t150268 = P15_65015; ({ const Value t150269[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t150268, NM(476), SITE(90968), t150269, uint32_t(5)); }); });
(void)({ const Value t150270 = P15_65015; ({ const Value t150271[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(225), Value(Jmod(num(get(i_65013, NM(492), SITE(90969))), 5.0))}; invoke(t150270, NM(574), SITE(90970), t150271, uint32_t(5)); }); });
(void)({ const Value t150272 = P15_65015; ({ const Value t150273[] = {Value(46.0), Value(0.0), Value(13.0), TX(225), Value(2.0)}; invoke(t150272, NM(574), SITE(90971), t150273, uint32_t(5)); }); });
return undefined;
}
// function 45318
Value w10006(const Call& c) { (void)c;   const double W9_65154 = num(c.fn->held_()[0]);  Value __65158 = c[0]; Value q2_65159 = c[1]; 
return listed({listed({Value(((-W9_65154) + ((num(q2_65159) * W9_65154) / 16.0))), Value(0.7)}), listed({Value((((-W9_65154) + 0.8) + ((num(q2_65159) * W9_65154) / 16.0))), Value(2.7)})});
}
// mesa 45897
Value w10051(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65489 = c[0]; Value X_65490 = c[1]; Value z_65491 = c[2]; 
return ({ const Value t151864[] = {({ Value t151867 = ({ const Value t151865[] = {sd_65489, Value((1660.0 + double(i32((num(z_65491) / 700.0)) | i32(0.0)))), Value((num(X_65490) / ((num(z_65491) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t151865, uint32_t(3)); }); add(t151867, Value((0.12 * num(({ const Value t151866[] = {sd_65489, Value(1661.0), Value((num(X_65490) / ((num(z_65491) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t151866, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_267, undefined, t151864, uint32_t(3)); });
}
// rhine 45930
Value w10057(const Call& c) { Globals& G = *now_; (void)c;     Value X_65529 = c[0]; Value z_65530 = c[1]; Value base11_65531 = c[2]; Value k_65532 = c[3]; Value sd_65533 = c[4]; Value w_65534 = c[5]; 
Value V5_65535 = get(G.LEVEL2_1385, NM(2933), SITE(91911)); Value B14_65536 = ({ const Value t151916[] = {w_65534, X_65529}; call(G.far3_1205, undefined, t151916, uint32_t(2)); }); Value R6_65537 = ({ const Value t151917[] = {sd_65533, add(Value(1430.0), k_65532), Value((num(X_65529) / ((num(z_65530) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151917, uint32_t(3)); }); Value q2_65538 = ({ const Value t151918[] = {sd_65533, add(Value(1440.0), k_65532), Value((num(X_65529) / ((num(z_65530) * 0.2) + 80.0)))}; call(G.noise_269, undefined, t151918, uint32_t(3)); });
if (less(z_65530, Value(62.0), 0)) {
return Value(({ double t151920 = ({ Value t151919 = add(V5_65535, Value(2.0)); Jmax(num(t151919), (num(base11_65531) - 6.5)); }); (t151920 + (0.5 * num(q2_65538))); }));
}
if (less(z_65530, Value(80.0), 0)) {
return ({ Value t151921 = add(V5_65535, Value(2.0)); add(t151921, Value((0.5 * num(q2_65538)))); });
}
if ((less(z_65530, Value(262.0), 0) && less(z_65530, B14_65536, 0))) {
return Value((num(V5_65535) - 4.0));
}
if (less(z_65530, Value(400.0), 0)) {
return ({ Value t151922 = add(V5_65535, Value(4.0)); add(t151922, Value((1.5 * num(q2_65538)))); });
}
if (less(z_65530, Value(700.0), 0)) {
return ({ Value t151923 = add(V5_65535, Value(9.0)); add(t151923, Value((2.0 * num(q2_65538)))); });
}
Value hill2_65539 = ({ const Value t151924[] = {sd_65533, Value(1462.0), Value((num(X_65529) / 1500.0))}; call(G.noise_269, undefined, t151924, uint32_t(3)); });
if (less(z_65530, Value(1200.0), 0)) {
return ({ Value t151926 = ({ Value t151925 = add(V5_65535, Value(118.0)); add(t151925, Value((46.0 * num(add(R6_65537, Value((num(hill2_65539) * 0.6))))))); }); add(t151926, Value((14.0 * num(q2_65538)))); });
}
if (less(z_65530, Value(2400.0), 0)) {
return ({ Value t151928 = ({ Value t151927 = add(V5_65535, Value(206.0)); add(t151927, Value((34.0 * num(R6_65537)))); }); add(t151928, Value((9.0 * num(q2_65538)))); });
}
return ({ Value t151930 = ({ Value t151929 = add(V5_65535, Value(300.0)); add(t151929, Value((40.0 * num(R6_65537)))); }); add(t151930, Value((9.0 * num(q2_65538)))); });
}
// sure 46262
Value w10094(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65773 = c.fn->held_()[0]; const Value zz_65790 = c.fn->held_()[1]; const Value G23_65791 = c.fn->held_()[2];  Value g_65793 = c[0]; 
return ({ const Value t152511[] = {K2_65773, zz_65790, g_65793, G23_65791}; call(G.kindAt_1233, undefined, t152511, uint32_t(4)); });
}
// function 46776
Value w10130(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65943 = c.fn->held_()[0];  Value K2_65944 = c[0]; Value i_65945 = c[1]; Value T6_65946 = c[2]; 
if (less(({ const Value t152774[] = {K2_65944, i_65945}; call(G.inPit_1430, undefined, t152774, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152775 = G.sights3_1378; const Value t152776 = element(t152775, k_65943); ({ const Value t152777[] = {K2_65944, i_65945, T6_65946}; call(t152776, t152775, t152777, uint32_t(3)); }); });
} else {
(void)({ const Value t152778 = G.sights3_1378; ({ Arr* t152779 = array(2); t152779->push(K2_65944); spread(t152779, ({ const Value t152780[] = {K2_65944, i_65945, T6_65946, Value((104.0 + (40.0 * num(({ const Value t152781 = T6_65946; ({ const Value t152782[] = {Value(40.0)}; invoke(t152781, NM(61), SITE(92486), t152782, uint32_t(1)); }); })))))}; call(G.move_1428, undefined, t152780, uint32_t(4)); })); const Value t152779r = invoke(t152778, NM(2940), SITE(92487), t152779->a, uint32_t(t152779->n)); keep(t152779); t152779r; }); });
}
return undefined;
}
// function 46988
Value w10148(const Call& c) { (void)c;     Value e_65967 = c[0]; 
return Value((less(get(e_65967, NM(614), SITE(92504)), Value(250.0), 1) && less(get(e_65967, NM(614), SITE(92505)), Value(285.0), 0)));
}
// function 47872
Value w10216(const Call& c) { (void)c;     Value a2_66372 = c[0]; 
return listed({listed({a2_66372, Value(0.0)}), listed({a2_66372, Value(1.1)})});
}
// species 48194
Value w10241(const Call& c) { (void)c;     Value r4_66506 = c[0]; 
return (less(r4_66506, Value(0.6), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_66506, Value(0.82), 0) ? listed({TX(537), Value(12.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// walk 49529
Value w10286(const Call& c) { (void)c;     Value o_66649 = c[0]; 
return Value((equal(get(o_66649, NM(152), SITE(93425)), TX(2164)) ? 2.0 : 4.0));
}
// soon2 50813
Value w10379(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_66900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_66905 = c[0]; Value f3_66906 = c[1]; 
return ({ const Value t154980 = get(self, NM(2176), SITE(93915)); ({ const Value t154981[] = {made(SHAPE(1614), {o_66905, Value(({ double t154983 = (0.45 + (1.3 * num(({ const Value t154982 = self; invoke(t154982, NM(1387), SITE(93916), nullptr, uint32_t(0)); })))); (t154983 + (num(n3_66900->v) * 0.5)); })), f3_66906})}; invoke(t154980, NM(2), SITE(93917), t154981, uint32_t(1)); }); });
}
// hear 51574
Value w10430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_67128 = c[0]; 
Value T6_67129 = get(self, NM(790), SITE(94529)); Value t_67130 = get(T6_67129, NM(502), SITE(94530));
if ((less(t_67130, get(self, NM(2130), SITE(94531)), 3) && ((num(t_67130) - num(get(self, NM(2130), SITE(94532)))) < 0.095))) {
return undefined;
}
(void)({ const Value t155567 = t_67130; set(self, NM(2130), t155567, SITE(94533)); t155567; });
Value L5_67131 = get(T6_67129, NM(117), SITE(94534)); Value S44_67132 = get(self, NM(2979), SITE(94535)); Value gone2_67134 = Value(array());
for (Walk t155568(S44_67132); t155568.next();) { const Value t155569 = listOf(t155568.now()); Value o_67138 = element(t155569, 0.0); Value id_67139 = element(t155569, 1.0);
if (truthy(({ const Value t155576 = ({ const Value t155573 = ({ const bool t155572 = !truthy(({ const Value t155570 = L5_67131; ({ const Value t155571[] = {o_67138}; invoke(t155570, NM(443), SITE(94536), t155571, uint32_t(1)); }); })); t155572 ? Value(t155572) : get(o_67138, NM(780), SITE(94537)); }); truthy(t155573) ? t155573 : Value(!truthy(get(o_67138, NM(1117), SITE(94538)))); }); truthy(t155576) ? t155576 : Value(({ double t155575 = std::fabs(({ Value t155574 = get(o_67138, NM(103), SITE(94539)); (num(t155574) - num(get(T6_67129, NM(103), SITE(94540)))); })); (t155575 > (f10431(o_67138) * 1.06)); })); }))) {
{
(void)({ const Value t155577 = S44_67132; ({ const Value t155578[] = {o_67138}; invoke(t155577, NM(115), SITE(94541), t155578, uint32_t(1)); }); });
(void)({ const Value t155579 = gone2_67134; ({ const Value t155580[] = {id_67139}; invoke(t155579, NM(2), SITE(94542), t155580, uint32_t(1)); }); });
}
}
}
Value want_67135 = ({ const Value t155583 = ({ const Value t155581 = L5_67131; ({ const Value t155582[] = {Value(function(w10432, "", 1, {S44_67132, T6_67129}, 2))}; invoke(t155581, NM(70), SITE(94543), t155582, uint32_t(1)); }); }); ({ const Value t155584[] = {Value(function(w10433, "", 2, {T6_67129}, 2))}; invoke(t155583, NM(78), SITE(94544), t155584, uint32_t(1)); }); });
for (Walk t155585(want_67135); t155585.next();) { Value o_67143 = t155585.now();
{
Value used_67144 = ({ const Value t155586[] = {({ Arr* t155587 = array(3); spread(t155587, ({ const Value t155588 = S44_67132; invoke(t155588, NM(1415), SITE(94545), nullptr, uint32_t(0)); })); spread(t155587, gone2_67134); spread(t155587, ({ const Value t155589 = get(self, NM(1171), SITE(94546)); ({ const Value t155590[] = {Value(function(w10434, "", 1, {}, 2))}; invoke(t155589, NM(16), SITE(94547), t155590, uint32_t(1)); }); })); Value{t155587}; })}; construct(global(NM(306), SITE(94548)), t155586, uint32_t(1)); });
Value id_67145 = ({ const Value t155591 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t155592[] = {Value(function(w10435, "", 1, {used_67144}, 2))}; invoke(t155591, NM(208), SITE(94549), t155592, uint32_t(1)); }); });
if (truthy(({ const bool t155593 = !truthy(id_67145); !t155593 ? Value(t155593) : get(o_67143, NM(822), SITE(94550)); }))) {
{
Value b_67148 = element(({ const Value t155598 = ({ const Value t155596 = ({ Arr* t155594 = array(1); spread(t155594, ({ const Value t155595 = S44_67132; invoke(t155595, NM(112), SITE(94551), nullptr, uint32_t(0)); })); Value{t155594}; }); ({ const Value t155597[] = {Value(function(w10436, "", 1, {}, 2))}; invoke(t155596, NM(70), SITE(94552), t155597, uint32_t(1)); }); }); ({ const Value t155599[] = {Value(function(w10437, "", 2, {T6_67129}, 2))}; invoke(t155598, NM(78), SITE(94553), t155599, uint32_t(1)); }); }), 0.0);
if (truthy(b_67148)) {
{
(void)({ const Value t155600 = gone2_67134; ({ const Value t155601[] = {({ const Value t155602 = S44_67132; ({ const Value t155603[] = {b_67148}; invoke(t155602, NM(75), SITE(94554), t155603, uint32_t(1)); }); })}; invoke(t155600, NM(2), SITE(94555), t155601, uint32_t(1)); }); });
(void)({ const Value t155604 = S44_67132; ({ const Value t155605[] = {b_67148}; invoke(t155604, NM(115), SITE(94556), t155605, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_67145)) {
(void)({ const Value t155606 = S44_67132; ({ const Value t155607[] = {o_67143, id_67145}; invoke(t155606, NM(76), SITE(94557), t155607, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155610 = ({ const Value t155608 = get(self, NM(1171), SITE(94558)); ({ const Value t155609[] = {Value(function(w10438, "", 1, {}, 2))}; invoke(t155608, NM(70), SITE(94559), t155609, uint32_t(1)); }); }); set(self, NM(1171), t155610, SITE(94560)); t155610; });
for (Walk t155611(gone2_67134); t155611.next();) { Value id_67153 = t155611.now();
(void)({ const Value t155612 = get(self, NM(1171), SITE(94561)); ({ const Value t155613[] = {made(SHAPE(1627), {id_67153, Value(3.0)})}; invoke(t155612, NM(2), SITE(94562), t155613, uint32_t(1)); }); });
}
Value out10_67136 = Value(array());
for (Walk t155614(S44_67132); t155614.next();) { const Value t155615 = listOf(t155614.now()); Value o_67154 = element(t155615, 0.0); Value id_67155 = element(t155615, 1.0);
{
double full_67156 = ({ Value t155616 = get(o_67154, NM(835), SITE(94563)); (num(t155616) / Jmax(5.0, num(get(o_67154, NM(296), SITE(94564))))); }); Value pull2_67157 = ({ Value t155619 = ({ const Value t155617 = get(o_67154, NM(60), SITE(94565)); truthy(t155617) ? t155617 : Value(0.0); }); add(t155619, Value((full_67156 * Jpow(({ Value t155618 = get(o_67154, NM(296), SITE(94566)); (num(t155618) / num(get(o_67154, NM(13), SITE(94567)))); }), 3.0)))); });
(void)({ const Value t155620 = out10_67136; ({ const Value t155621[] = {made(SHAPE(1628), {id_67155, get(o_67154, NM(1117), SITE(94568)), Value(({ Value t155622 = get(o_67154, NM(103), SITE(94569)); (num(t155622) - num(get(T6_67129, NM(103), SITE(94570)))); })), ({ const Value t155623 = get(T6_67129, NM(1450), SITE(94571)); ({ const Value t155624[] = {o_67154}; invoke(t155623, NM(271), SITE(94572), t155624, uint32_t(1)); }); }), Value(({ Value t155625 = get(o_67154, NM(296), SITE(94573)); (num(t155625) * num(get(o_67154, NM(370), SITE(94574)))); })), (truthy(get(o_67154, NM(822), SITE(94575))) ? Value(1.0) : ({ const Value t155626[] = {Value((num(pull2_67157) / full_67156)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t155626, uint32_t(3)); }))})}; invoke(t155620, NM(2), SITE(94576), t155621, uint32_t(1)); }); });
}
}
for (Walk t155627(get(self, NM(1171), SITE(94577))); t155627.next();) { Value q2_67158 = t155627.now();
(void)({ const Value t155628 = out10_67136; ({ const Value t155629[] = {made(SHAPE(1628), {get(q2_67158, NM(80), SITE(94578)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t155628, NM(2), SITE(94579), t155629, uint32_t(1)); }); });
}
(void)({ const Value t155630 = self; ({ const Value t155631[] = {out10_67136, t_67130}; invoke(t155630, NM(723), SITE(94580), t155631, uint32_t(2)); }); });
(void)({ const Value t155632 = out10_67136; set(T6_67129, NM(450), t155632, SITE(94581)); t155632; });
(void)({ st6_67128; undefined; });
return undefined;
}
// function 51614
Value w10443(const Call& c) { (void)c;   const Value T6_67161 = c.fn->held_()[0];  Value a2_67172 = c[0]; Value b_67173 = c[1]; 
return Value(({ double t155707 = f10440(a2_67172, T6_67161); (t155707 - f10440(b_67173, T6_67161)); }));
}
// rnd 51661
Value w10447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t155726 = get(self, NM(790), SITE(94667)); invoke(t155726, NM(1387), SITE(94668), nullptr, uint32_t(0)); });
}
// find 52532
Value w10523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67613 = c[0]; Value t_67614 = c[1]; Value me_67615 = c[2]; Value W9_67616 = c[3]; Value t156754 = c[4]; if (t156754.undef()) t156754 = ({ const Value t156755 = self; ({ const Value t156756[] = {o_67613, t_67614, me_67615, W9_67616}; invoke(t156755, NM(100), SITE(95783), t156756, uint32_t(4)); }); }); Value list5_67617 = t156754; 
Value E2_67618 = ({ const Value t156757 = self; ({ const Value t156758[] = {o_67613, W9_67616}; invoke(t156757, NM(1424), SITE(95784), t156758, uint32_t(2)); }); }); Value h4_67619 = ({ const Value t156759[] = {o_67613}; call(G.halfOf_1700, undefined, t156759, uint32_t(1)); }); Value z0_67620 = ({ const Value t156760 = self; ({ const Value t156761[] = {o_67613}; invoke(t156760, NM(493), SITE(95785), t156761, uint32_t(1)); }); }); Value lo_67621 = add(add(get(E2_67618, NM(319), SITE(95786)), h4_67619), Value(0.05)); double hi_67622 = ((num(get(E2_67618, NM(320), SITE(95787))) - num(h4_67619)) - 0.05);
if (less(Value(hi_67622), lo_67621, 0)) {
return null;
}
for (Walk t156762(listed({Value(G.GAP2_1701), Value(G.TIGHT2_1702)})); t156762.next();) { Value gap3_67623 = t156762.now();
{
Box* best2_67624 = box(null);
Value at19_67625 = Value(function(w10524, "at19", 2, {lo_67621, Value(hi_67622), o_67613, z0_67620, h4_67619, list5_67617, gap3_67623, E2_67618, me_67615, Value(reinterpret_cast<uint64_t>(best2_67624), 0), self}, 2));
{ double l_67631 = 0.0;
for (; ({ double t156764 = l_67631; (t156764 < std::floor(num(add(get(get(E2_67618, NM(806), SITE(95788)), NM(126), SITE(95789)), Value(0.02))))); }); (l_67631 = (l_67631 + 1.0))) {
(void)({ const Value t156765[] = {Value(({ double t156767 = G.OURS_289; (t156767 + ({ double t156766 = G.LANE_288; (t156766 * l_67631); })); })), Value(0.0)}; call(at19_67625, undefined, t156765, uint32_t(2)); });
} }
{ double l_67632 = 0.0;
for (; ({ double t156769 = l_67632; (t156769 < std::floor(num(add(get(get(E2_67618, NM(806), SITE(95790)), NM(302), SITE(95791)), Value(0.02))))); }); (l_67632 = (l_67632 + 1.0))) {
(void)({ const Value t156770[] = {({ Value t156773 = ({ const Value t156771[] = {get(E2_67618, NM(806), SITE(95792))}; call(G.base_295, undefined, t156771, uint32_t(1)); }); add(t156773, Value(({ double t156772 = G.LANE_288; (t156772 * l_67632); }))); }), Value(0.0)}; call(at19_67625, undefined, t156770, uint32_t(2)); });
} }
(void)({ const Value t156774[] = {z0_67620, Value(0.0)}; call(at19_67625, undefined, t156774, uint32_t(2)); });
(void)({ const Value t156775[] = {lo_67621, Value(0.2)}; call(at19_67625, undefined, t156775, uint32_t(2)); });
(void)({ const Value t156776[] = {Value(hi_67622), Value(0.2)}; call(at19_67625, undefined, t156776, uint32_t(2)); });
for (Walk t156777(list5_67617); t156777.next();) { Value e_67633 = t156777.now();
{
(void)({ const Value t156778[] = {Value(((num(get(e_67633, NM(60), SITE(95793))) - num(h4_67619)) - num(gap3_67623))), Value(0.12)}; call(at19_67625, undefined, t156778, uint32_t(2)); });
(void)({ const Value t156779[] = {add(add(get(e_67633, NM(129), SITE(95794)), h4_67619), gap3_67623), Value(0.12)}; call(at19_67625, undefined, t156779, uint32_t(2)); });
}
}
if (truthy(best2_67624->v)) {
return best2_67624->v;
}
}
}
return null;
}
// m3 52645
Value w10539(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r4_67709 = c.fn->held_()[0]; const Value o_67699 = c.fn->held_()[1]; const Value h4_67711 = c.fn->held_()[2];  Value k_67718 = c[0]; 
return made(SHAPE(1649), {Value(({ double t156954 = (num(get(r4_67709, NM(493), SITE(95946))) - num(k_67718)); Jmin(t156954, (num(({ const Value t156952 = self; ({ const Value t156953[] = {o_67699}; invoke(t156952, NM(493), SITE(95947), t156953, uint32_t(1)); }); })) - num(h4_67711))); })), Value(({ Value t156957 = add(get(r4_67709, NM(493), SITE(95948)), k_67718); Jmax(num(t156957), num(add(({ const Value t156955 = self; ({ const Value t156956[] = {o_67699}; invoke(t156955, NM(493), SITE(95949), t156956, uint32_t(1)); }); }), h4_67711))); }))});
}
// halt 52822
Value w10556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67811 = get(self, NM(790), SITE(96129)); double v_67812 = Jmax(0.0, num(get(T6_67811, NM(296), SITE(96130))));
if (truthy(({ const Value t157159 = ({ const Value t157158 = get(self, NM(484), SITE(96131)); truthy(t157158) ? t157158 : Value(!truthy(get(self, NM(220), SITE(96132)))); }); truthy(t157159) ? t157159 : Value(!less(get(T6_67811, NM(143), SITE(96133)), Value(0.0), 1)); }))) {
return null;
}
Value E2_67813 = ({ const Value t157160 = self; ({ const Value t157161[] = {get(T6_67811, NM(103), SITE(96134)), Value((12.0 + (v_67812 * 6.2)))}; invoke(t157160, NM(101), SITE(96135), t157161, uint32_t(2)); }); });
if (!truthy(E2_67813)) {
return null;
}
double m3_67814 = (({ Value t157162 = get(E2_67813, NM(64), SITE(96136)); (num(t157162) / G.LANE_288); }) + 0.1); double turn8_67815 = Jmax(10.0, (1.5 + (9.5 * m3_67814)));
if ((((!truthy(get(self, NM(3019), SITE(96137))) && !truthy(get(self, NM(2654), SITE(96138)))) && less(get(E2_67813, NM(550), SITE(96139)), Value(4.0), 1)) && ((v_67812 * ((m3_67814 / Jmax(0.2, Jmin(0.95, (v_67812 * 0.11)))) + 1.2)) < (num(add(get(E2_67813, NM(550), SITE(96140)), Value(10.0))) - turn8_67815)))) {
return null;
}
return made(SHAPE(1654), {Value(Jmax(1.1, (num(get(E2_67813, NM(550), SITE(96141))) - turn8_67815))), Value(0.0), get(E2_67813, NM(478), SITE(96142))});
}
// function 54243
Value w10654(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t159154 = self; invoke(t159154, NM(1387), SITE(98220), nullptr, uint32_t(0)); });
}
// near14 54303
Value f10666(Value o_68451, Value dir_68449, Value s2_68448) { Globals& G = *now_; 
return ({ const Value t159249 = ({ const bool t159247 = equal(get(o_68451, NM(370), SITE(98319)), dir_68449); !t159247 ? Value(t159247) : ({ const Value t159245 = G.FARM2_1752; ({ const Value t159246[] = {get(o_68451, NM(152), SITE(98320))}; invoke(t159245, NM(84), SITE(98321), t159246, uint32_t(1)); }); }); }); !truthy(t159249) ? t159249 : Value(({ double t159248 = std::fabs((num(get(o_68451, NM(103), SITE(98322))) - num(s2_68448))); (t159248 < G.APART2_1753); })); });
}
Value w10666(const Call& c) { (void)c; const Value dir_68449 = c.fn->held_()[0]; const Value s2_68448 = c.fn->held_()[1]; return Value(f10666(c[0], dir_68449, s2_68448)); }
// aims 54714
Value w10703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1931), SITE(99092))) ? Value((-1.0)) : (truthy(get(get(self, NM(1516), SITE(99090)), NM(220), SITE(99091))) ? (truthy(({ const bool t159915 = !equal(get(get(self, NM(1516), SITE(99084)), NM(152), SITE(99085)), null); !t159915 ? Value(t159915) : get(get(self, NM(1516), SITE(99086)), NM(3019), SITE(99087)); })) ? Value(99.0) : get(get(self, NM(1516), SITE(99082)), NM(776), SITE(99083))) : Value((truthy(({ const Value t159916 = get(self, NM(12), SITE(99088)); truthy(t159916) ? t159916 : Value(less(get(self, NM(1131), SITE(99089)), Value(0.0), 1)); })) ? 1.0 : 0.0))));
}
// function 54754
Value w10707(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_68669 = c.fn->held_()[0]; const Value v_68670 = c.fn->held_()[1];  Value o_68677 = c[0]; 
return Value(((less(get(o_68677, NM(370), SITE(99161)), Value(0.0), 0) && !truthy(get(o_68677, NM(780), SITE(99162)))) && ({ double t159965 = std::fabs((num(get(o_68677, NM(103), SITE(99163))) - num(s2_68669))); (t159965 < ({ double t159964 = (num(({ Value t159963 = get(o_68677, NM(85), SITE(99164)); add(t159963, get(self, NM(85), SITE(99165))); })) / 2.0); (t159964 + (num(add(Value(Jmax(0.0, num(v_68670))), get(o_68677, NM(296), SITE(99166)))) * 0.6)); })); })));
}
// free 55394
Value w10726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68909 = c[0]; 
Value r4_68910 = ({ const Value t160903 = self; ({ const Value t160904[] = {o_68909, Value(1.0), G.F25_1766}; invoke(t160903, NM(256), SITE(100408), t160904, uint32_t(3)); }); });
return Value((less(get(r4_68910, NM(149), SITE(100409)), Value(4.0), 1) && ({ Value t160906 = get(r4_68910, NM(158), SITE(100410)); less(t160906, Value((6.0 + (Jmax(0.0, ({ Value t160905 = get(r4_68910, NM(3085), SITE(100411)); (num(t160905) - num(get(o_68909, NM(296), SITE(100412)))); })) * 3.0))), 1); })));
}
// mouth 56417
Value w10834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_69421 = c[0]; Value S03_69422 = c[1]; Value line10_69423 = c[2]; Value area6_69424 = c[3]; 
Value w_69425 = get(self, NM(4), SITE(101156));
for (Walk t161989(get(N8_69421, NM(1154), SITE(101157))); t161989.next();) { Value i_69426 = t161989.now();
for (Walk t161990(listed({Value((-1.0)), Value(1.0)})); t161990.next();) { Value d_69427 = t161990.now();
{
Value e_69428 = ({ Value t161991 = get(i_69426, NM(103), SITE(101158)); add(t161991, Value((num(d_69427) * num(get(G.STOP_1480, NM(123), SITE(101159)))))); }); Value a2_69429 = ({ const Value t161992[] = {e_69428, Value((num(e_69428) - (num(d_69427) * 46.0)))}; call(G.min2_1822, undefined, t161992, uint32_t(2)); }); Value b_69430 = ({ const Value t161993[] = {e_69428, Value((num(e_69428) - (num(d_69427) * 46.0)))}; call(G.max2_1823, undefined, t161993, uint32_t(2)); });
if ((less(b_69430, S03_69422, 0) || less(a2_69429, add(S03_69422, Value(G.CELL6_1813)), 3))) {
continue;
}
Value p_69431 = Value(array());
{ Value X_69432 = ({ const Value t161995[] = {a2_69429, S03_69422}; call(G.max2_1823, undefined, t161995, uint32_t(2)); });
for (; ({ Value t161997 = X_69432; less(t161997, add(({ const Value t161996[] = {b_69430, add(S03_69422, Value(G.CELL6_1813))}; call(G.min2_1822, undefined, t161996, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_69432 = add(X_69432, Value(5.0)))) {
(void)({ const Value t161998 = p_69431; ({ const Value t161999[] = {listed({X_69432, Value((({ Value t162003 = ({ const Value t162000[] = {({ const Value t162001 = w_69425; ({ const Value t162002[] = {X_69432}; invoke(t162001, NM(497), SITE(101160), t162002, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t162000, uint32_t(1)); }); (num(t162003) - G.OURS_289); }) + 0.1))})}; invoke(t161998, NM(2), SITE(101161), t161999, uint32_t(1)); }); });
} }
(void)({ const Value t162004[] = {p_69431, Value(0.07), Value(0.5)}; call(line10_69423, undefined, t162004, uint32_t(3)); });
for (Walk t162005(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t162005.next();) { Value u_69433 = t162005.now();
for (Walk t162006(listed({Value(0.0), Value(0.55)})); t162006.next();) { Value v_69434 = t162006.now();
{
Value q2_69435 = Value(array());
{ Value X_69436 = ({ const Value t162008[] = {Value((num(a2_69429) - 24.0)), S03_69422}; call(G.max2_1823, undefined, t162008, uint32_t(2)); });
for (; ({ Value t162010 = X_69436; less(t162010, add(({ const Value t162009[] = {add(b_69430, Value(24.0)), add(S03_69422, Value(G.CELL6_1813))}; call(G.min2_1822, undefined, t162009, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_69436 = add(X_69436, Value(5.0)))) {
{
double o_69437 = (num(u_69433) - ({ Value t162014 = ({ const Value t162011[] = {Value(({ double t162013 = ({ Value t162012 = X_69436; (num(t162012) - ((num(v_69434) * 12.0) * num(d_69427))); }); (t162013 - num(get(i_69426, NM(103), SITE(101162)))); }))}; call(G.slip_1485, undefined, t162011, uint32_t(1)); }); (num(t162014) * num(get(G.STOP_1480, NM(442), SITE(101163)))); }));
if (((o_69437 > (({ Value t162018 = ({ const Value t162015[] = {({ const Value t162016 = w_69425; ({ const Value t162017[] = {X_69436}; invoke(t162016, NM(497), SITE(101164), t162017, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t162015, uint32_t(1)); }); (num(t162018) - G.OURS_289); }) + 0.15)) && less(({ const Value t162019[] = {Value(({ double t162021 = ({ Value t162020 = X_69436; (num(t162020) - ((num(v_69434) * 12.0) * num(d_69427))); }); (t162021 - num(get(i_69426, NM(103), SITE(101165)))); }))}; call(G.slip_1485, undefined, t162019, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t162022 = q2_69435; ({ const Value t162023[] = {listed({X_69436, Value(o_69437)})}; invoke(t162022, NM(2), SITE(101166), t162023, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t162024[] = {q2_69435, Value(0.34), Value(0.9), made(SHAPE(1692), {Value(1.0)})}; call(line10_69423, undefined, t162024, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// function 56510
Value w10853(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_69536 = c.fn->held_()[0]; const Value k_69537 = c.fn->held_()[1];   
Value out10_69538 = Value(array()); double S03_69539 = (num(j_69536) * G.CELL6_1813);
Value from4_69540 = null;
{ double s2_69541 = S03_69539;
for (; ({ double t162206 = s2_69541; (t162206 <= ((S03_69539 + G.CELL6_1813) + 0.01)); }); (void)(s2_69541 = (s2_69541 + 0.5))) {
{
bool gone2_69542 = (({ double t162207 = s2_69541; (t162207 < (S03_69539 + G.CELL6_1813)); }) && ({ Value t162212 = ({ const Value t162208[] = {Value(s2_69541), k_69537}; call(G.worn2_1834, undefined, t162208, uint32_t(2)); }); less(t162212, Value((1.0 - num(({ const Value t162209[] = {get(({ const Value t162210 = self; ({ const Value t162211[] = {Value(s2_69541)}; invoke(t162210, NM(256), SITE(101218), t162211, uint32_t(1)); }); }), NM(193), SITE(101219))}; call(G.lost_1835, undefined, t162209, uint32_t(1)); })))), 1); }));
if ((gone2_69542 && equal(from4_69540, null))) {
(void)(from4_69540 = Value(s2_69541));
}
if ((!gone2_69542 && !equal(from4_69540, null))) {
{
(void)({ const Value t162213 = out10_69538; ({ const Value t162214[] = {listed({from4_69540, Value(s2_69541)})}; invoke(t162213, NM(2), SITE(101220), t162214, uint32_t(1)); }); });
(void)(from4_69540 = null);
}
}
}
} }
return out10_69538;
}
// wait 56586
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value t_69610 = c[0]; 
return made(SHAPE(1695), {Value((0.03 * num(({ const Value t162320[] = {Value((num(t_69610) * 0.5))}; call(G.sin3_1842, undefined, t162320, uint32_t(1)); })))), Value((0.03 * num(({ const Value t162321[] = {Value((num(t_69610) * 0.35))}; call(G.sin3_1842, undefined, t162321, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1856, Value((0.12 * num(({ const Value t162322[] = {Value((num(t_69610) * 0.4))}; call(G.sin3_1842, undefined, t162322, uint32_t(1)); }))))});
}
// sitguitar 56692
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value t_69677 = c[0]; 
return made(SHAPE(1707), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t162442[] = {Value((num(t_69677) * 9.0))}; call(G.sin3_1842, undefined, t162442, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t162443[] = {Value((num(t_69677) * 2.0))}; call(G.sin3_1842, undefined, t162443, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t162444[] = {Value(0.0), ({ const Value t162445[] = {Value((num(t_69677) * 9.0))}; call(G.sin3_1842, undefined, t162445, uint32_t(1)); })}; call(G.max3_1845, undefined, t162444, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t162446[] = {Value((num(t_69677) * 4.5))}; call(G.sin3_1842, undefined, t162446, uint32_t(1)); })))))});
}
// spot 61120
Value w11104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_70231 = c[0]; Value side8_70232 = c[1]; Value town2_70233 = c[2]; 
return ({ const Value t163436[] = {({ Value t163438 = get(self, NM(365), SITE(101796)); element(t163438, ({ double t163437 = (less(side8_70232, Value(0.0), 1) ? 1.0 : 0.0); (t163437 + (truthy(town2_70233) ? 2.0 : 0.0)); })); }), n3_70231, Value(function(w11105, "", 0, {town2_70233, side8_70232, n3_70231, self}, 2))}; call(G.keep_2002, undefined, t163436, uint32_t(3)); });
}
// verge_ 61164
Value w11116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70274 = c[0]; Value side8_70275 = c[1]; 
Value v_70276 = ({ const Value t163520 = self; ({ const Value t163521[] = {s2_70274, side8_70275}; invoke(t163520, NM(3129), SITE(101849), t163521, uint32_t(2)); }); });
if (truthy(({ const Value t163522 = get(get(self, NM(4), SITE(101850)), NM(482), SITE(101851)); truthy(t163522) ? t163522 : Value(less(v_70276, Value(0.2), 2)); }))) {
return v_70276;
}
Value r4_70277 = ({ const Value t163523 = self; ({ const Value t163524[] = {Value((num(s2_70274) - 5.0)), add(s2_70274, Value(5.0)), side8_70275}; invoke(t163523, NM(2448), SITE(101852), t163524, uint32_t(3)); }); });
return (equal(r4_70277, null) ? v_70276 : Value(Jmax(0.2, Jmin(num(v_70276), (num(r4_70277) - 0.2)))));
}
// ask 61444
Value w11153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_70392 = c[0]; 
Value l_70393 = ({ const Value t163795[] = {get(self, NM(83), SITE(102040))}; call(G.choice_2015, undefined, t163795, uint32_t(1)); }); Value n3_70394 = ({ Value t163800 = ({ const Value t163796 = l_70393; ({ const Value t163797[] = {({ const Value t163798 = get(self, NM(2192), SITE(102041)); truthy(t163798) ? t163798 : get(self, NM(715), SITE(102042)); })}; invoke(t163796, NM(229), SITE(102043), t163797, uint32_t(1)); }); }); add(t163800, ({ const Value t163799[] = {side8_70392}; call(G.sign_2011, undefined, t163799, uint32_t(1)); })); });
if ((less(n3_70394, Value(0.0), 0) || less(n3_70394, lengthOf(l_70393, SITE(102044)), 3))) {
return Value(false);
}
(void)({ const Value t163802 = (({ Value t163801 = element(l_70393, n3_70394); equal(t163801, get(self, NM(715), SITE(102045))); }) ? null : element(l_70393, n3_70394)); set(self, NM(2192), t163802, SITE(102046)); t163802; });
(void)({ const double t163803 = G.WISH_2043; set(self, NM(12), Value(t163803), SITE(102047)); t163803; });
(void)({ const double t163804 = G.LATER_2044; set(self, NM(1768), Value(t163804), SITE(102048)); t163804; });
return Value(true);
}
// constructor 61607
Value w11174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_70463 = c[0]; Value spec2_70464 = c[1]; Value seed2_70465 = c[2]; 
(void)({ const Value t163961 = global(NM(50), SITE(102187)); ({ const Value t163962[] = {self, made(SHAPE(1753), {life_70463, spec2_70464, seed2_70465, f1185(spec2_70464, seed2_70465), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t163961, NM(55), SITE(102188), t163962, uint32_t(2)); }); });
return self;
}
// guest 61813
static Sleeper g11205(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70547 = c[0]; Value there2_70548 = c[1]; Value t164320 = c[2]; if (t164320.undef()) t164320 = Value(0.0); Value i_70549 = t164320; 
Value p_70550 = get(self, NM(124), SITE(102521));
Value a2_70551 = undefined;
if (truthy(there2_70548)) {
{
(void)(a2_70551 = ({ const Value t164321 = S44_70547; ({ const Value t164322[] = {({ const Value t164323 = S44_70547; ({ const Value t164324[] = {TX(1131)}; invoke(t164323, NM(425), SITE(102522), t164324, uint32_t(1)); }); }), ({ Value t164325 = get(p_70550, NM(1079), SITE(102523)); add(t164325, Value((truthy(double(i32(num(i_70549)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_2068, NM(149), SITE(102524))}; invoke(t164321, NM(716), SITE(102525), t164322, uint32_t(3)); }); }));
(void)({ const bool t164326 = true; set(a2_70551, NM(664), Value(t164326), SITE(102526)); t164326; });
if (equal(get(a2_70551, NM(84), SITE(102527)), TX(2561))) {
(void)({ Value t164328 = a2_70551; ({ const Value t164327 = ({ 0.0; undefined; }); set(t164328, NM(84), t164327, SITE(102528)); t164327; }); });
}
if (truthy(({ const Value t164335 = ({ const bool t164332 = !looseEqual(get(p_70550, NM(790), SITE(102529)), null); !t164332 ? Value(t164332) : ({ const bool t164331 = equal(i_70549, Value(0.0)); t164331 ? Value(t164331) : ({ const Value t164329 = S44_70547; ({ const Value t164330[] = {Value(0.35)}; invoke(t164329, NM(124), SITE(102530), t164330, uint32_t(1)); }); }); }); }); !truthy(t164335) ? t164335 : ({ const Value t164333 = get(self, NM(1169), SITE(102531)); ({ const Value t164334[] = {null}; invoke(t164333, NM(443), SITE(102532), t164334, uint32_t(1)); }); }); }))) {
{
(void)({ Value t164338 = a2_70551; ({ const Value t164337 = ({ Value t164336 = get(p_70550, NM(790), SITE(102533)); add(t164336, Value((truthy(element(get(self, NM(1169), SITE(102534)), 0.0)) ? 0.62 : (-0.62)))); }); set(t164338, NM(7), t164337, SITE(102535)); t164337; }); });
(void)({ Value t164340 = a2_70551; ({ const Value t164339 = add(get(G.IN_2068, NM(149), SITE(102536)), Value(0.3)); set(t164340, NM(493), t164339, SITE(102537)); t164339; }); });
(void)(co_await Each{({ const Value t164341 = self; ({ const Value t164342[] = {a2_70551, ({ const Value t164343 = S44_70547; ({ const Value t164344[] = {Value(20.0), Value(80.0)}; invoke(t164343, NM(126), SITE(102538), t164344, uint32_t(2)); }); })}; invoke(t164341, NM(244), SITE(102539), t164342, uint32_t(2)); }); })});
}
} else {
{
Value q2_70552 = ({ const Value t164345 = self; ({ const Value t164346[] = {S44_70547}; invoke(t164345, NM(1044), SITE(102540), t164346, uint32_t(1)); }); });
(void)({ Value t164348 = a2_70551; ({ const Value t164347 = get(q2_70552, NM(7), SITE(102541)); set(t164348, NM(7), t164347, SITE(102542)); t164347; }); });
(void)({ Value t164350 = a2_70551; ({ const Value t164349 = get(q2_70552, NM(493), SITE(102543)); set(t164350, NM(493), t164349, SITE(102544)); t164349; }); });
(void)(co_await Each{({ const Value t164351 = a2_70551; ({ const Value t164352[] = {({ const Value t164353 = S44_70547; ({ const Value t164354[] = {TX(117), TX(1442), TX(1209)}; invoke(t164353, NM(1132), SITE(102545), t164354, uint32_t(3)); }); }), ({ const Value t164355 = S44_70547; ({ const Value t164356[] = {Value(1.0), Value(5.0)}; invoke(t164355, NM(126), SITE(102546), t164356, uint32_t(2)); }); })}; invoke(t164351, NM(1135), SITE(102547), t164352, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_70551 = ({ const Value t164357 = S44_70547; ({ const Value t164358[] = {TX(1131), ({ const Value t164359 = S44_70547; ({ const Value t164360[] = {TX(13), TX(9)}; invoke(t164359, NM(1132), SITE(102548), t164360, uint32_t(2)); }); }), Value(23.7)}; invoke(t164357, NM(1133), SITE(102549), t164358, uint32_t(3)); }); }));
}
if (!truthy(there2_70548)) {
{
(void)(co_await Each{({ const Value t164361 = a2_70551; ({ const Value t164362[] = {get(p_70550, NM(1079), SITE(102550)), Value(24.2)}; invoke(t164361, NM(1131), SITE(102551), t164362, uint32_t(2)); }); })});
(void)({ const Value t164363 = S44_70547; ({ const Value t164364[] = {TX(1589), Value((-20.0)), a2_70551}; invoke(t164363, NM(1117), SITE(102552), t164364, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t164365 = self; ({ const Value t164366[] = {a2_70551, ({ const Value t164367 = S44_70547; ({ const Value t164368[] = {Value(9.0), Value(38.0)}; invoke(t164367, NM(126), SITE(102553), t164368, uint32_t(2)); }); })}; invoke(t164365, NM(2598), SITE(102554), t164366, uint32_t(2)); }); })});
if (truthy(({ const bool t164371 = !truthy(there2_70548); !t164371 ? Value(t164371) : ({ const Value t164369 = S44_70547; ({ const Value t164370[] = {Value(0.6)}; invoke(t164369, NM(124), SITE(102555), t164370, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t164372 = self; ({ const Value t164373[] = {a2_70551, ({ const Value t164374 = S44_70547; ({ const Value t164375[] = {Value(40.0), Value(150.0)}; invoke(t164374, NM(126), SITE(102556), t164375, uint32_t(2)); }); })}; invoke(t164372, NM(244), SITE(102557), t164373, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t164376 = a2_70551; ({ const Value t164377[] = {get(p_70550, NM(1079), SITE(102558)), Value(24.2)}; invoke(t164376, NM(1131), SITE(102559), t164377, uint32_t(2)); }); })});
(void)({ const Value t164378 = S44_70547; ({ const Value t164379[] = {TX(1589), Value((-22.0)), a2_70551}; invoke(t164378, NM(1117), SITE(102560), t164379, uint32_t(3)); }); });
if (truthy(({ const Value t164380 = S44_70547; ({ const Value t164381[] = {Value(0.25)}; invoke(t164380, NM(124), SITE(102561), t164381, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t164382 = a2_70551; ({ const Value t164383[] = {({ const Value t164384 = S44_70547; ({ const Value t164385[] = {TX(1121), TX(498), TX(1122), TX(1178)}; invoke(t164384, NM(1132), SITE(102562), t164385, uint32_t(4)); }); }), ({ const Value t164386 = S44_70547; ({ const Value t164387[] = {Value(3.0), Value(9.0)}; invoke(t164386, NM(126), SITE(102563), t164387, uint32_t(2)); }); }), made(SHAPE(182), {({ const Value t164388 = S44_70547; ({ const Value t164389[] = {TX(1074), TX(498), TX(1123)}; invoke(t164388, NM(1132), SITE(102564), t164389, uint32_t(3)); }); })})}; invoke(t164382, NM(1135), SITE(102565), t164383, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t164390 = a2_70551; ({ const Value t164391[] = {Value(0.0), made(SHAPE(561), {Value(23.7)})}; invoke(t164390, NM(143), SITE(102566), t164391, uint32_t(2)); }); })});
co_return undefined;
}
Value w11205(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11205(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx3 62645
Value w11249(const Call& c) { (void)c;     Value s2_70838 = c[0]; 
return ({ const Value t165231 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t165232[] = {Value(function(w11250, "", 1, {s2_70838}, 2))}; invoke(t165231, NM(16), SITE(102946), t165232, uint32_t(1)); }); });
}
// reach4 63610
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71141 = c[0]; Value name_71142 = c[1]; 
Value w_71143 = ({ const Value t166301 = G.WIDE4_2133; ({ const Value t166302[] = {element(S44_71141, name_71142)}; invoke(t166301, NM(75), SITE(103965), t166302, uint32_t(1)); }); });
if (({ Value t166303 = w_71143; equal(t166303, ({ 0.0; undefined; })); })) {
{
(void)(w_71143 = Value(0.6));
for (Walk t166304(listed({element(S44_71141, name_71142), element(S44_71141, add(name_71142, TX(536)))})); t166304.next();) { Value l_71144 = t166304.now();
for (Walk t166305(({ const Value t166306 = l_71144; truthy(t166306) ? t166306 : Value(array()); })); t166305.next();) { Value g_71145 = t166305.now();
for (Walk t166307((truthy(get(g_71145, NM(51), SITE(103967))) ? get(g_71145, NM(51), SITE(103966)) : listed({g_71145}))); t166307.next();) { Value q2_71146 = t166307.now();
for (Walk t166308(q2_71146); t166308.next();) { Value p_71147 = t166308.now();
(void)(w_71143 = Value(({ Value t166309 = w_71143; double t166310 = (std::fabs(num(element(p_71147, 0.0))) + 0.02); Jmax(Jmax(num(t166309), t166310), (less(lengthOf(p_71147, SITE(103968)), Value(2.0), 1) ? (std::fabs(num(element(p_71147, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t166311 = G.WIDE4_2133; ({ const Value t166312[] = {element(S44_71141, name_71142), w_71143}; invoke(t166311, NM(76), SITE(103969), t166312, uint32_t(2)); }); });
}
}
return w_71143;
}
// function 63810
Value w11334(const Call& c) { (void)c;   const Value S44_71178 = c.fn->held_()[0]; const Value v_71184 = c.fn->held_()[1];  Value c2_71194 = c[0]; 
return ({ const Value t166458 = Value(function(w11335, "", 0, {S44_71178, c2_71194, v_71184}, 0)); call(t166458, undefined, nullptr, uint32_t(0)); });
}
// function 68815
static Sleeper g11471(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71573 = c[0]; 
Value c2_71574 = ({ const Value t168882 = S44_71573; ({ const Value t168883[] = {TX(1720), null, made(SHAPE(296), {add(get(S44_71573, NM(7), SITE(105820)), Value(0.7)), Value((num(get(S44_71573, NM(493), SITE(105821))) - 0.05)), Value((-1.0))})}; invoke(t168882, NM(1134), SITE(105822), t168883, uint32_t(3)); }); }); Value a2_71575 = ({ const Value t168884 = S44_71573; ({ const Value t168885[] = {TX(1131), ({ const Value t168886 = S44_71573; ({ const Value t168887[] = {TX(13), TX(9)}; invoke(t168886, NM(1132), SITE(105823), t168887, uint32_t(2)); }); })}; invoke(t168884, NM(1133), SITE(105824), t168885, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168888 = a2_71575; ({ const Value t168889[] = {Value((num(get(S44_71573, NM(7), SITE(105825))) - 0.5)), get(S44_71573, NM(493), SITE(105826))}; invoke(t168888, NM(1131), SITE(105827), t168889, uint32_t(2)); }); })});
(void)({ const double t168890 = 1.0; set(a2_71575, NM(370), Value(t168890), SITE(105828)); t168890; });
(void)(co_await Each{({ const Value t168891 = a2_71575; ({ const Value t168892[] = {TX(1235), ({ const Value t168893 = S44_71573; ({ const Value t168894[] = {Value(5.0), Value(10.0)}; invoke(t168893, NM(126), SITE(105829), t168894, uint32_t(2)); }); })}; invoke(t168891, NM(1135), SITE(105830), t168892, uint32_t(2)); }); })});
(void)({ const Value t168895 = S44_71573; ({ const Value t168896[] = {TX(11931), Value((-22.0)), c2_71574}; invoke(t168895, NM(1117), SITE(105831), t168896, uint32_t(3)); }); });
(void)({ const double t168897 = 0.5; set(c2_71574, NM(990), Value(t168897), SITE(105832)); t168897; });
(void)(co_await Each{({ const Value t168898 = a2_71575; ({ const Value t168899[] = {TX(1235), Value(4.0)}; invoke(t168898, NM(1135), SITE(105833), t168899, uint32_t(2)); }); })});
if (truthy(({ const Value t168900 = S44_71573; ({ const Value t168901[] = {Value(0.25)}; invoke(t168900, NM(124), SITE(105834), t168901, uint32_t(1)); }); }))) {
{
(void)({ const Value t168902 = S44_71573; ({ const Value t168903[] = {TX(1585), Value((-18.0)), c2_71574}; invoke(t168902, NM(1117), SITE(105835), t168903, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168904 = a2_71575; ({ const Value t168905[] = {TX(1382), Value(1.4)}; invoke(t168904, NM(1135), SITE(105836), t168905, uint32_t(2)); }); })});
}
}
(void)({ const Value t168906 = TX(1366); set(c2_71574, NM(1156), t168906, SITE(105837)); t168906; });
(void)({ const Value t168907 = S44_71573; ({ const Value t168908[] = {({ const Value t168909 = Value(function(w11472, "", 0, {c2_71574, S44_71573}, 0)); call(t168909, undefined, nullptr, uint32_t(0)); })}; invoke(t168907, NM(453), SITE(105838), t168908, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168910 = a2_71575; invoke(t168910, NM(143), SITE(105839), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68874
Value w11478(const Call& c) { (void)c;     Value a2_71591 = c[0]; 
return Value(({ const double t169024 = 1.0; set(a2_71591, NM(370), Value(t169024), SITE(105911)); t169024; }));
}
// x 70088
Value w11546(const Call& c) { (void)c;   const Value g_71828 = c.fn->held_()[0]; const Value L5_71829 = c.fn->held_()[1];   
return Value(({ Value t169804 = get(g_71828, NM(103), SITE(106561)); (num(t169804) - num(get(get(L5_71829, NM(1140), SITE(106562)), NM(103), SITE(106563)))); }));
}
// way 70601
Value w11634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_72108 = box(c[0]); Box* z0_72109 = box(c[1]); Value x12_72110 = c[2]; Value z1_72111 = c[3]; Value a2_72112 = c[4]; Value into2_72113 = c[5]; 
Value R6_72114 = get(self, NM(673), SITE(107451));
if (truthy(({ const Value t170687 = R6_72114; !truthy(t170687) ? t170687 : ({ const Value t170686 = ({ Value t170684; t170684 = ({ const Value t170685 = a2_72112; if (t170685.none()) goto L170683; get(t170685, NM(664), SITE(107452)); }); L170683: t170684; }); truthy(t170686) ? t170686 : into2_72113; }); }))) {
{
Value D11_72122 = get(get(self, NM(1140), SITE(107453)), NM(1078), SITE(107454));
if (truthy(({ const Value t170688 = get(a2_72112, NM(664), SITE(107455)); !truthy(t170688) ? t170688 : into2_72113; }))) {
return ({ const Value t170689 = R6_72114; ({ const Value t170690[] = {x02_72108->v, z0_72109->v, x12_72110, z1_72111}; invoke(t170689, NM(314), SITE(107456), t170690, uint32_t(4)); }); });
}
if (truthy(get(a2_72112, NM(664), SITE(107457)))) {
return ({ Arr* t170691 = array(3); spread(t170691, ({ const Value t170692 = R6_72114; ({ const Value t170693[] = {x02_72108->v, z0_72109->v, D11_72122, get(G.IN_2068, NM(149), SITE(107458))}; invoke(t170692, NM(314), SITE(107459), t170693, uint32_t(4)); }); })); t170691->push(listed({D11_72122, Value(24.35)})); spread(t170691, ({ const Value t170694 = self; ({ const Value t170695[] = {D11_72122, Value(24.35), x12_72110, z1_72111}; invoke(t170694, NM(474), SITE(107460), t170695, uint32_t(4)); }); })); Value{t170691}; });
}
return ({ Arr* t170696 = array(3); spread(t170696, ({ const Value t170697 = self; ({ const Value t170698[] = {x02_72108->v, z0_72109->v, D11_72122, Value(24.35)}; invoke(t170697, NM(474), SITE(107461), t170698, uint32_t(4)); }); })); t170696->push(listed({D11_72122, get(G.IN_2068, NM(149), SITE(107462)), Value(true)})); spread(t170696, ({ const Value t170699 = R6_72114; ({ const Value t170700[] = {D11_72122, get(G.IN_2068, NM(149), SITE(107463)), x12_72110, z1_72111}; invoke(t170699, NM(314), SITE(107464), t170700, uint32_t(4)); }); })); Value{t170696}; });
}
}
Value B14_72115 = Value(array());
if (truthy(get(self, NM(1062), SITE(107465)))) {
(void)({ const Value t170701 = B14_72115; ({ const Value t170702[] = {listed({get(get(self, NM(1062), SITE(107466)), NM(493), SITE(107467)), Value((({ Value t170703 = get(get(self, NM(1062), SITE(107468)), NM(7), SITE(107469)); (num(t170703) - (num(get(get(self, NM(1062), SITE(107470)), NM(85), SITE(107471))) / 2.0)); }) - 0.5)), add(({ Value t170704 = get(get(self, NM(1062), SITE(107472)), NM(7), SITE(107473)); add(t170704, Value((num(get(get(self, NM(1062), SITE(107474)), NM(85), SITE(107475))) / 2.0))); }), Value(0.5))})}; invoke(t170701, NM(2), SITE(107476), t170702, uint32_t(1)); }); });
}
for (Walk t170705(get(get(self, NM(1520), SITE(107477)), NM(117), SITE(107478))); t170705.next();) { Value g_72123 = t170705.now();
if (((less(get(g_72123, NM(174), SITE(107479)), Value(0.0), 3) && !truthy(get(g_72123, NM(1139), SITE(107480)))) || less(get(g_72123, NM(296), SITE(107481)), Value(0.1), 0))) {
(void)({ const Value t170706 = B14_72115; ({ const Value t170707[] = {listed({Value((30.0 - num(get(g_72123, NM(442), SITE(107482))))), Value((({ double t170709 = ({ Value t170708 = get(g_72123, NM(103), SITE(107483)); (num(t170708) - num(get(get(self, NM(1140), SITE(107484)), NM(103), SITE(107485)))); }); (t170709 - (num(get(g_72123, NM(85), SITE(107486))) / 2.0)); }) - 0.45)), Value((({ double t170711 = ({ Value t170710 = get(g_72123, NM(103), SITE(107487)); (num(t170710) - num(get(get(self, NM(1140), SITE(107488)), NM(103), SITE(107489)))); }); (t170711 + (num(get(g_72123, NM(85), SITE(107490))) / 2.0)); }) + 0.45)), ({ const Value t170712[] = {Value(1.28), Value(((num(({ const Value t170713[] = {g_72123}; call(G.width_2027, undefined, t170713, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max9_2201, undefined, t170712, uint32_t(2)); })})}; invoke(t170706, NM(2), SITE(107491), t170707, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(1140), SITE(107492)), NM(621), SITE(107493)))) {
(void)({ const Value t170714 = B14_72115; ({ const Value t170715[] = {get(get(self, NM(1140), SITE(107494)), NM(621), SITE(107495))}; invoke(t170714, NM(2), SITE(107496), t170715, uint32_t(1)); }); });
}
{ double i_72124 = 0.0;
for (; ({ double t170717 = i_72124; less(Value(t170717), lengthOf(B14_72115, SITE(107497)), 0); }); (i_72124 = (i_72124 + 1.0))) {
{ double j_72125 = 0.0;
for (; ({ double t170719 = j_72125; less(Value(t170719), lengthOf(B14_72115, SITE(107498)), 0); }); (j_72125 = (j_72125 + 1.0))) {
{
Value p_72126 = element(B14_72115, i_72124); Value q2_72127 = element(B14_72115, j_72125);
if (((((({ double t170720 = i_72124; !(t170720 == j_72125); }) && less(({ const Value t170721[] = {Value(({ Value t170722 = element(p_72126, 0.0); (num(t170722) - num(element(q2_72127, 0.0))); }))}; call(G.abs8_2202, undefined, t170721, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t170723 = element(p_72126, 1.0); less(t170723, add(element(q2_72127, 2.0), Value(0.1)), 0); })) && ({ Value t170724 = element(q2_72127, 1.0); less(t170724, add(element(p_72126, 2.0), Value(0.1)), 0); })) && (({ Value t170725 = element(p_72126, 1.0); !equal(t170725, element(q2_72127, 1.0)); }) || ({ Value t170726 = element(p_72126, 2.0); !equal(t170726, element(q2_72127, 2.0)); })))) {
{
(void)({ double t170733 = i_72124; ({ const Value t170732 = listed({element(p_72126, 0.0), ({ const Value t170727[] = {element(p_72126, 1.0), element(q2_72127, 1.0)}; call(G.min9_2200, undefined, t170727, uint32_t(2)); }), ({ const Value t170728[] = {element(p_72126, 2.0), element(q2_72127, 2.0)}; call(G.max9_2201, undefined, t170728, uint32_t(2)); }), ({ const Value t170729[] = {({ const Value t170730 = element(p_72126, 3.0); truthy(t170730) ? t170730 : Value(1.28); }), ({ const Value t170731 = element(q2_72127, 3.0); truthy(t170731) ? t170731 : Value(1.28); })}; call(G.max9_2201, undefined, t170729, uint32_t(2)); })}); put(B14_72115, Value(t170733), t170732); t170732; }); });
(void)({ double t170735 = j_72125; ({ const Value t170734 = listed({element(q2_72127, 0.0), element(element(B14_72115, i_72124), 1.0), element(element(B14_72115, i_72124), 2.0), element(element(B14_72115, i_72124), 3.0)}); put(B14_72115, Value(t170735), t170734); t170734; }); });
(void)(i_72124 = (-1.0));
break;
}
}
}
} }
} }
Value out10_72116 = Value(array()); Value beside8_72117 = ({ const Value t170736 = B14_72115; ({ const Value t170737[] = {Value(function(w11635, "", 1, {Value(reinterpret_cast<uint64_t>(z0_72109), 0), Value(reinterpret_cast<uint64_t>(x02_72108), 0)}, 2))}; invoke(t170736, NM(208), SITE(107499), t170737, uint32_t(1)); }); }); Value nose2_72118 = (truthy(beside8_72117) ? null : ({ const Value t170738 = B14_72115; ({ const Value t170739[] = {Value(function(w11636, "", 1, {Value(reinterpret_cast<uint64_t>(z0_72109), 0), Value(reinterpret_cast<uint64_t>(x02_72108), 0), x12_72110}, 2))}; invoke(t170738, NM(208), SITE(107500), t170739, uint32_t(1)); }); }));
if (truthy(beside8_72117)) {
{
(void)(z0_72109->v = ({ Value t170744 = element(beside8_72117, 0.0); add(t170744, Value(({ double t170743 = ({ const double t170741 = Jsign(({ Value t170740 = z0_72109->v; (num(t170740) - num(element(beside8_72117, 0.0))); })); truthy(t170741) ? t170741 : 1.0; }); (t170743 * num(add(({ const Value t170742 = element(beside8_72117, 3.0); truthy(t170742) ? t170742 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t170745 = out10_72116; ({ const Value t170746[] = {listed({x02_72108->v, z0_72109->v})}; invoke(t170745, NM(2), SITE(107501), t170746, uint32_t(1)); }); });
}
}
if (truthy(nose2_72118)) {
{
const Value t170747 = listOf(nose2_72118); Value zb_72134 = element(t170747, 0.0); Value a3_72135 = element(t170747, 1.0); Value b_72136 = element(t170747, 2.0); Value t170748 = element(t170747, 3.0); if (t170748.undef()) t170748 = Value(1.28); Value h4_72137 = t170748; Value e_72138 = (less(x02_72108->v, a3_72135, 2) ? ({ const Value t170749[] = {x02_72108->v, a3_72135}; call(G.min9_2200, undefined, t170749, uint32_t(2)); }) : ({ const Value t170750[] = {x02_72108->v, b_72136}; call(G.max9_2201, undefined, t170750, uint32_t(2)); })); double sg_72139 = ({ const double t170751 = Jsign((num(z1_72111) - num(zb_72134))); truthy(t170751) ? t170751 : 1.0; });
(void)({ const Value t170752 = out10_72116; ({ const Value t170753[] = {listed({e_72138, add(zb_72134, Value((sg_72139 * num(h4_72137))))})}; invoke(t170752, NM(2), SITE(107502), t170753, uint32_t(1)); }); });
(void)(x02_72108->v = e_72138);
(void)(z0_72109->v = add(zb_72134, Value((sg_72139 * num(h4_72137)))));
}
}
Value cross6_72119 = ({ const Value t170756 = ({ const Value t170754 = B14_72115; ({ const Value t170755[] = {Value(function(w11637, "", 1, {Value(reinterpret_cast<uint64_t>(z0_72109), 0), z1_72111}, 2))}; invoke(t170754, NM(70), SITE(107503), t170755, uint32_t(1)); }); }); ({ const Value t170757[] = {Value(function(w11638, "", 2, {Value(reinterpret_cast<uint64_t>(z0_72109), 0)}, 2))}; invoke(t170756, NM(78), SITE(107504), t170757, uint32_t(1)); }); });
Box* x_72120 = box(x02_72108->v); Box* z_72121 = box(z0_72109->v);
for (Walk t170758(cross6_72119); t170758.next();) { const Value t170759 = listOf(t170758.now()); Value zb_72143 = element(t170759, 0.0); Value a3_72144 = element(t170759, 1.0); Value b_72145 = element(t170759, 2.0); Value t170760 = element(t170759, 3.0); if (t170760.undef()) t170760 = Value(1.28); Value h4_72146 = t170760;
{
Value U2_72148 = f11639(Value((num(zb_72143) - 0.65)), x_72120, x12_72110, z_72121, z1_72111); Value V5_72149 = f11639(add(zb_72143, Value(0.65)), x_72120, x12_72110, z_72121, z1_72111);
if ((less(({ const Value t170761[] = {U2_72148, V5_72149}; call(G.max9_2201, undefined, t170761, uint32_t(2)); }), a3_72144, 1) && less(({ const Value t170762[] = {U2_72148, V5_72149}; call(G.min9_2200, undefined, t170762, uint32_t(2)); }), b_72145, 0))) {
{
Value e_72151 = (({ Value t170769 = ({ Value t170765 = ({ const Value t170763[] = {Value((num(x_72120->v) - num(a3_72144)))}; call(G.abs8_2202, undefined, t170763, uint32_t(1)); }); add(t170765, ({ const Value t170764[] = {Value((num(x12_72110) - num(a3_72144)))}; call(G.abs8_2202, undefined, t170764, uint32_t(1)); })); }); less(t170769, ({ Value t170768 = ({ const Value t170766[] = {Value((num(x_72120->v) - num(b_72145)))}; call(G.abs8_2202, undefined, t170766, uint32_t(1)); }); add(t170768, ({ const Value t170767[] = {Value((num(x12_72110) - num(b_72145)))}; call(G.abs8_2202, undefined, t170767, uint32_t(1)); })); }), 0); }) ? a3_72144 : b_72145); double sg_72152 = Jsign((num(z1_72111) - num(z0_72109->v)));
(void)({ const Value t170770 = out10_72116; ({ const Value t170771[] = {listed({e_72151, Value((num(zb_72143) - (sg_72152 * num(h4_72146))))}), listed({e_72151, add(zb_72143, Value((sg_72152 * num(h4_72146))))})}; invoke(t170770, NM(2), SITE(107505), t170771, uint32_t(2)); }); });
(void)(x_72120->v = e_72151);
(void)(z_72121->v = add(zb_72143, Value((sg_72152 * num(h4_72146)))));
}
}
}
}
(void)({ const Value t170772 = out10_72116; ({ const Value t170773[] = {listed({x12_72110, z1_72111})}; invoke(t170772, NM(2), SITE(107506), t170773, uint32_t(1)); }); });
return ((equal(get(get(self, NM(1140), SITE(107507)), NM(83), SITE(107508)), TX(55)) && !truthy(get(self, NM(687), SITE(107509)))) ? ({ Value t170774 = x02_72108->v; f1912(t170774, z0_72109->v, out10_72116); }) : out10_72116);
}
// dirt 70873
Value w11682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72322 = c[0]; Value a2_72323 = c[1]; Value x_72324 = c[2]; Value y_72325 = c[3]; Value m3_72326 = c[4]; Value t_72327 = c[5]; Value line10_72328 = c[6]; 
Value P15_72329 = ({ const Value t171097[] = {K2_72322, a2_72323, x_72324, y_72325, m3_72326, line10_72328}; call(G.pen2_2224, undefined, t171097, uint32_t(6)); }); Value k_72330 = ({ const Value t171098 = get(a2_72323, NM(111), SITE(107710)); truthy(t171098) ? t171098 : Value(1.0); });
(void)({ const Value t171099 = P15_72329; ({ const Value t171100[] = {Value(0.0), Value((0.02 * num(k_72330))), Value((0.09 * num(k_72330))), Value((0.035 * num(k_72330))), ({ const Value t171101[] = {TX(11985)}; call(t_72327, undefined, t171101, uint32_t(1)); })}; invoke(t171099, NM(564), SITE(107711), t171100, uint32_t(5)); }); });
(void)({ const Value t171102 = P15_72329; ({ const Value t171103[] = {Value(0.01), Value((0.06 * num(k_72330))), Value((0.06 * num(k_72330))), Value((0.03 * num(k_72330))), ({ const Value t171104[] = {TX(11986)}; call(t_72327, undefined, t171104, uint32_t(1)); })}; invoke(t171102, NM(564), SITE(107712), t171103, uint32_t(5)); }); });
(void)({ const Value t171105 = P15_72329; ({ const Value t171106[] = {Value(0.0), Value((0.095 * num(k_72330))), Value((0.03 * num(k_72330))), Value((0.025 * num(k_72330))), ({ const Value t171107[] = {TX(11987)}; call(t_72327, undefined, t171107, uint32_t(1)); })}; invoke(t171105, NM(564), SITE(107713), t171106, uint32_t(5)); }); });
return undefined;
}
// robot 72824
Value w11853(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_2471;
}
// ink 74525
Value w11974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73883 = c[0]; 
const Value t174147 = get(q2_73883, NM(189), SITE(109612)); needObject(t174147); Value L5_73884 = get(t174147, NM(207), SITE(109613)); Value X_73885 = get(t174147, NM(477), SITE(109614)); Value t_73886 = get(t174147, NM(174), SITE(109615)); Value lay5_73887 = get(t174147, NM(1305), SITE(109616)); Value K2_73888 = get(t174147, NM(1199), SITE(109617)); Value grim_73889 = get(t174147, NM(1317), SITE(109618)); Value haze2_73890 = get(t174147, NM(641), SITE(109619)); Value k_73891 = get(q2_73883, NM(1057), SITE(109620)); Value el2_73892 = get(L5_73884, NM(605), SITE(109621)); const Value t174150 = listOf(({ const Value t174148 = L5_73884; ({ const Value t174149[] = {X_73885, Value((std::atan(num(t_73886)) / G.RAD5_2315)), lay5_73887}; invoke(t174148, NM(533), SITE(109622), t174149, uint32_t(3)); }); })); Value under13_73893 = element(t174150, 0.0); Value rim4_73894 = element(t174150, 1.0); Value sky3_73895 = ({ const Value t174151 = L5_73884; ({ const Value t174152[] = {X_73885, Value((std::atan(num(t_73886)) / G.RAD5_2315))}; invoke(t174151, NM(602), SITE(109623), t174152, uint32_t(2)); }); }); const Value t174153 = K2_73888; needObject(t174153); Value mixc18_73896 = get(t174153, NM(556), SITE(109624)); double cover3_73897 = ({ Value t174159 = ({ const Value t174154 = get(get(K2_73888, NM(501), SITE(109625)), NM(533), SITE(109626)); truthy(t174154) ? t174154 : Value(0.0); }); (num(t174159) * (1.0 - (0.5 * num(({ const Value t174155[] = {({ Value t174157; t174157 = ({ const Value t174158 = get(self, NM(329), SITE(109627)); if (t174158.none()) goto L174156; get(t174158, NM(60), SITE(109628)); }); L174156: t174157; })}; call(G.openOf_2311, undefined, t174155, uint32_t(1)); }))))); }); Value deck4_73898 = ({ const Value t174160[] = {Value(cover3_73897), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t174160, uint32_t(3)); });
(void)({ Value t174162 = get(self, NM(3173), SITE(109630)); ({ const Value t174161 = get(L5_73884, NM(126), SITE(109629)); set(t174162, NM(126), t174161, SITE(109631)); t174161; }); });
double sun_73899 = ({ double t174166 = ({ double t174165 = ({ Value t174164 = ({ const Value t174163[] = {el2_73892, Value(1.0), Value(15.0)}; call(G.ease_267, undefined, t174163, uint32_t(3)); }); (num(t174164) * (1.0 - num(get(L5_73884, NM(1250), SITE(109632))))); }); (t174165 * (1.0 - (0.62 * num(deck4_73898)))); }); (t174166 * (1.0 - (0.6 * num(grim_73889)))); }); double low9_73900 = ({ Value t174169 = ({ const Value t174167[] = {el2_73892, Value((-9.0)), Value((-2.0))}; call(G.ease_267, undefined, t174167, uint32_t(3)); }); (num(t174169) * (1.0 - num(({ const Value t174168[] = {el2_73892, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t174168, uint32_t(3)); })))); });
Value lit8_73901 = ({ const Value t174170[] = {rim4_73894, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_73891, NM(613), SITE(109633))) * sun_73899))}; call(mixc18_73896, undefined, t174170, uint32_t(3)); }); Value shade10_73902 = ({ const Value t174171[] = {({ const Value t174172[] = {under13_73893, sky3_73895, Value(0.35)}; call(mixc18_73896, undefined, t174172, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t174173 = ((0.34 * num(get(L5_73884, NM(576), SITE(109634)))) * (1.0 - low9_73900)); (t174173 * (equal(k_73891, get(G.LOOK6_2332, NM(3185), SITE(109635))) ? 0.3 : 1.0)); }))}; call(mixc18_73896, undefined, t174171, uint32_t(3)); }); Value mid6_73903 = ({ const Value t174174[] = {under13_73893, lit8_73901, Value(0.52)}; call(mixc18_73896, undefined, t174174, uint32_t(3)); });
if ((less(get(L5_73884, NM(607), SITE(109636)), Value(0.0), 1) && !equal(k_73891, get(G.LOOK6_2332, NM(3185), SITE(109637))))) {
(void)(shade10_73902 = ({ const Value t174175[] = {shade10_73902, get(L5_73884, NM(104), SITE(109638)), Value((0.42 * num(get(L5_73884, NM(607), SITE(109639)))))}; call(mixc18_73896, undefined, t174175, uint32_t(3)); }));
}
if (less(grim_73889, Value(0.0), 1)) {
{
(void)(shade10_73902 = ({ const Value t174176[] = {shade10_73902, ({ const Value t174177[] = {get(L5_73884, NM(104), SITE(109640)), get(L5_73884, NM(13), SITE(109641)), Value(0.5)}; call(mixc18_73896, undefined, t174177, uint32_t(3)); }), Value((0.62 * num(grim_73889)))}; call(mixc18_73896, undefined, t174176, uint32_t(3)); }));
(void)(mid6_73903 = ({ const Value t174178[] = {mid6_73903, shade10_73902, Value((0.55 * num(grim_73889)))}; call(mixc18_73896, undefined, t174178, uint32_t(3)); }));
(void)(lit8_73901 = ({ const Value t174179[] = {lit8_73901, mid6_73903, Value((0.3 * num(grim_73889)))}; call(mixc18_73896, undefined, t174179, uint32_t(3)); }));
}
}
if (equal(get(q2_73883, NM(83), SITE(109642)), TX(1806))) {
{
(void)(shade10_73902 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_73903 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit8_73901 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_73883, NM(83), SITE(109643)), TX(1798))) {
{
Value base11_73916 = ({ const Value t174180[] = {({ const Value t174181[] = {get(L5_73884, NM(579), SITE(109644)), get(L5_73884, NM(57), SITE(109645)), Value((0.4 * (1.0 - num(({ const Value t174182[] = {el2_73892, Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t174182, uint32_t(3)); })))))}; call(mixc18_73896, undefined, t174181, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L5_73884, NM(576), SITE(109646))))))}; call(mixc18_73896, undefined, t174180, uint32_t(3)); });
(void)(shade10_73902 = ({ const Value t174183[] = {base11_73916, get(L5_73884, NM(57), SITE(109647)), Value(0.35)}; call(mixc18_73896, undefined, t174183, uint32_t(3)); }));
(void)(mid6_73903 = base11_73916);
(void)(lit8_73901 = ({ const Value t174184[] = {base11_73916, rim4_73894, Value(0.3)}; call(mixc18_73896, undefined, t174184, uint32_t(3)); }));
}
}
if ((equal(k_73891, get(G.LOOK6_2332, NM(1805), SITE(109648))) && equal(lay5_73887, Value(0.0)))) {
{
double gone2_73917 = ({ Value t174187 = ({ const Value t174185[] = {Value((-num(el2_73892))), Value(0.3), Value(2.2)}; call(G.ease_267, undefined, t174185, uint32_t(3)); }); (num(t174187) * (1.0 - num(({ const Value t174186[] = {Value((-num(el2_73892))), Value(6.0), Value(10.0)}; call(G.ease_267, undefined, t174186, uint32_t(3)); })))); }); Value blue2_73918 = ({ const Value t174188[] = {({ const Value t174189[] = {sky3_73895, get(L5_73884, NM(13), SITE(109649)), Value(0.55)}; call(mixc18_73896, undefined, t174189, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc18_73896, undefined, t174188, uint32_t(3)); });
if ((gone2_73917 > 0.0)) {
{
(void)(shade10_73902 = ({ const Value t174190[] = {shade10_73902, blue2_73918, Value((0.82 * gone2_73917))}; call(mixc18_73896, undefined, t174190, uint32_t(3)); }));
(void)(mid6_73903 = ({ const Value t174191[] = {mid6_73903, blue2_73918, Value((0.7 * gone2_73917))}; call(mixc18_73896, undefined, t174191, uint32_t(3)); }));
(void)(lit8_73901 = ({ const Value t174192[] = {lit8_73901, blue2_73918, Value((0.34 * gone2_73917))}; call(mixc18_73896, undefined, t174192, uint32_t(3)); }));
}
}
}
}
if (equal(k_73891, get(G.LOOK6_2332, NM(3186), SITE(109650)))) {
{
double dusk5_73919 = (low9_73900 * (1.0 - num(get(L5_73884, NM(607), SITE(109651)))));
(void)(shade10_73902 = ({ const Value t174193[] = {({ const Value t174194[] = {sky3_73895, get(L5_73884, NM(13), SITE(109652)), Value(0.5)}; call(mixc18_73896, undefined, t174194, uint32_t(3)); }), ({ const Value t174195[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_73889), num(({ const Value t174196[] = {({ const Value t174197 = get(get(K2_73888, NM(501), SITE(109653)), NM(489), SITE(109654)); truthy(t174197) ? t174197 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t174196, uint32_t(3)); }))))}; call(mixc18_73896, undefined, t174195, uint32_t(3)); }), Value(({ double t174199 = ((0.84 * num(get(L5_73884, NM(576), SITE(109655)))) * (1.0 - (0.35 * dusk5_73919))); (t174199 * (1.0 - (0.55 * num(({ const Value t174198 = get(L5_73884, NM(561), SITE(109656)); truthy(t174198) ? t174198 : Value(0.0); }))))); }))}; call(mixc18_73896, undefined, t174193, uint32_t(3)); }));
if ((dusk5_73919 > 0.0)) {
(void)(shade10_73902 = ({ const Value t174200[] = {shade10_73902, ({ const Value t174201[] = {get(L5_73884, NM(13), SITE(109657)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc18_73896, undefined, t174201, uint32_t(3)); }), Value((0.7 * dusk5_73919))}; call(mixc18_73896, undefined, t174200, uint32_t(3)); }));
}
if (less(get(L5_73884, NM(607), SITE(109658)), Value(0.0), 1)) {
(void)(shade10_73902 = ({ const Value t174202[] = {shade10_73902, get(L5_73884, NM(104), SITE(109659)), Value((0.5 * num(get(L5_73884, NM(607), SITE(109660)))))}; call(mixc18_73896, undefined, t174202, uint32_t(3)); }));
}
(void)(lit8_73901 = ({ const Value t174203[] = {rim4_73894, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L5_73884, NM(576), SITE(109661)))) * (1.0 - dusk5_73919)))}; call(mixc18_73896, undefined, t174203, uint32_t(3)); }));
(void)(mid6_73903 = ({ const Value t174204[] = {shade10_73902, lit8_73901, Value(0.36)}; call(mixc18_73896, undefined, t174204, uint32_t(3)); }));
if (less(grim_73889, Value(0.0), 1)) {
{
(void)(mid6_73903 = ({ const Value t174205[] = {mid6_73903, shade10_73902, Value((0.4 * num(grim_73889)))}; call(mixc18_73896, undefined, t174205, uint32_t(3)); }));
(void)(lit8_73901 = ({ const Value t174206[] = {lit8_73901, mid6_73903, Value((0.55 * num(grim_73889)))}; call(mixc18_73896, undefined, t174206, uint32_t(3)); }));
}
}
}
}
if (equal(k_73891, get(G.LOOK6_2332, NM(1271), SITE(109662)))) {
{
Value dark5_73920 = ({ const Value t174207[] = {({ const Value t174208[] = {sky3_73895, get(L5_73884, NM(13), SITE(109663)), Value(0.5)}; call(mixc18_73896, undefined, t174208, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L5_73884, NM(576), SITE(109664)))) * (1.0 - (0.5 * low9_73900))))}; call(mixc18_73896, undefined, t174207, uint32_t(3)); });
(void)(shade10_73902 = (less(get(L5_73884, NM(607), SITE(109667)), Value(0.0), 1) ? ({ const Value t174209[] = {dark5_73920, get(L5_73884, NM(104), SITE(109665)), Value((0.5 * num(get(L5_73884, NM(607), SITE(109666)))))}; call(mixc18_73896, undefined, t174209, uint32_t(3)); }) : dark5_73920));
(void)(mid6_73903 = ({ const Value t174210[] = {shade10_73902, sky3_73895, Value(0.42)}; call(mixc18_73896, undefined, t174210, uint32_t(3)); }));
(void)(lit8_73901 = ({ const Value t174211[] = {sky3_73895, rim4_73894, Value((0.25 * num(get(L5_73884, NM(576), SITE(109668)))))}; call(mixc18_73896, undefined, t174211, uint32_t(3)); }));
}
}
if ((less(haze2_73890, Value(0.0), 1) && !equal(get(q2_73883, NM(83), SITE(109669)), TX(1806)))) {
{
(void)(shade10_73902 = ({ const Value t174212[] = {shade10_73902, sky3_73895, haze2_73890}; call(mixc18_73896, undefined, t174212, uint32_t(3)); }));
(void)(mid6_73903 = ({ const Value t174213[] = {mid6_73903, sky3_73895, haze2_73890}; call(mixc18_73896, undefined, t174213, uint32_t(3)); }));
(void)(lit8_73901 = ({ const Value t174214[] = {lit8_73901, sky3_73895, Value((num(haze2_73890) * 0.8))}; call(mixc18_73896, undefined, t174214, uint32_t(3)); }));
}
}
Value T6_73904 = get(self, NM(3176), SITE(109670)); double crisp_73905 = (sun_73899 * (equal(k_73891, get(G.LOOK6_2332, NM(1805), SITE(109673))) ? 0.55 : (equal(k_73891, get(G.LOOK6_2332, NM(136), SITE(109672))) ? 0.7 : (equal(k_73891, get(G.LOOK6_2332, NM(1268), SITE(109671))) ? 0.45 : 0.0))));
{ double i_73921 = 0.0;
for (; (i_73921 < 256.0); (i_73921 = (i_73921 + 1.0))) {
{
double u_73922 = (i_73921 / 255.0);
(void)(u_73922 = ({ double t174218 = u_73922; (t174218 + ((({ Value t174217 = ({ const Value t174216[] = {Value(u_73922), Value(0.16), Value(0.72)}; call(G.ease_267, undefined, t174216, uint32_t(3)); }); (num(t174217) - u_73922); }) * 0.85) * crisp_73905)); }));
double a2_73923 = ((u_73922 < 0.5) ? (u_73922 * 2.0) : ((u_73922 * 2.0) - 1.0)); Value p_73924 = ((u_73922 < 0.5) ? shade10_73902 : mid6_73903); Value r4_73925 = ((u_73922 < 0.5) ? mid6_73903 : lit8_73901);
{ double e2_73926 = 0.0;
for (; (e2_73926 < 3.0); (e2_73926 = (e2_73926 + 1.0))) {
(void)({ double t174224 = ({ double t174222 = (i_73921 * 3.0); (t174222 + e2_73926); }); ({ const Value t174223 = ({ Value t174221 = element(p_73924, e2_73926); add(t174221, Value((({ Value t174220 = element(r4_73925, e2_73926); (num(t174220) - num(element(p_73924, e2_73926))); }) * a2_73923))); }); put(T6_73904, Value(t174224), t174223); t174223; }); });
} }
}
} }
Value o_73906 = ((less(get(L5_73884, NM(607), SITE(109678)), Value(0.6), 1) && less(get(L5_73884, NM(606), SITE(109679)), Value(0.05), 1)) ? get(get(K2_73888, NM(602), SITE(109674)), NM(606), SITE(109675)) : get(get(K2_73888, NM(602), SITE(109676)), NM(575), SITE(109677))); double e_73907 = Jmax((-0.12), num(get(o_73906, NM(605), SITE(109680)))); double d_73908 = ({ double t174226 = ({ Value t174225 = get(o_73906, NM(608), SITE(109681)); (num(t174225) - num(get(K2_73888, NM(603), SITE(109682)))); }); (t174226 - num((truthy(get(get(K2_73888, NM(268), SITE(109683)), NM(15), SITE(109684))) ? X_73885 : Value(std::atan(num(X_73885)))))); }); double up6_73909 = std::sin(e_73907); Value fire4_73910 = (truthy(get(L5_73884, NM(1322), SITE(109686))) ? element(get(L5_73884, NM(1322), SITE(109685)), lay5_73887) : Value(0.0));
double lx2_73911 = ((std::sin(d_73908) * std::cos(e_73907)) * 1.1); double ly2_73912 = ({ double t174229 = ((up6_73909 * 1.15) + (0.24 * (1.0 - num(fire4_73910)))); (t174229 - ({ double t174228 = (0.1 * num(fire4_73910)); (t174228 * (1.0 - num(({ const Value t174227[] = {el2_73892, Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t174227, uint32_t(3)); })))); })); }); double lz_73913 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_73908))));
double l_73914 = ({ const double t174230 = Jhypot({lx2_73911, ly2_73912, lz_73913}); truthy(t174230) ? t174230 : 1.0; }); double flat12_73915 = (1.0 - (0.5 * num(deck4_73898)));
(void)({ const Value t174239 = made(SHAPE(1849), {({ const Value t174231 = get(get(q2_73883, NM(189), SITE(109687)), NM(265), SITE(109688)); !t174231.none() ? t174231 : Value(0.4); }), Value((lx2_73911 / l_73914)), Value((ly2_73912 / l_73914)), Value((lz_73913 / l_73914)), Value(({ Value t174233 = get(k_73891, NM(484), SITE(109689)); (num(t174233) * num(({ const Value t174232[] = {Value(1.0), Value(0.55), fire4_73910}; call(G.mix3_265, undefined, t174232, uint32_t(3)); }))); })), Value(({ Value t174234 = get(k_73891, NM(1247), SITE(109690)); (num(t174234) - (0.1 * num(grim_73889))); })), Value(({ double t174237 = (num(get(k_73891, NM(870), SITE(109691))) * flat12_73915); (t174237 * num(({ const Value t174235[] = {Value(0.45), Value(1.0), Value(({ Value t174236 = get(L5_73884, NM(576), SITE(109692)); Jmax(num(t174236), num(get(L5_73884, NM(606), SITE(109693)))); }))}; call(G.mix3_265, undefined, t174235, uint32_t(3)); }))); })), Value(({ double t174238 = (num(get(k_73891, NM(68), SITE(109694))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_73908))))); (t174238 * (1.0 - num(deck4_73898))); }))}); set(self, NM(1870), t174239, SITE(109695)); t174239; });
return undefined;
}
// dot4 77584
Value f12180(Value x_75423, Value y_75424, double r4_75425, Value c2_75385) { Globals& G = *now_; 
(void)({ const Value t178183 = c2_75385; ({ const Value t178184[] = {add(x_75423, Value(r4_75425)), y_75424}; invoke(t178183, NM(326), SITE(113029), t178184, uint32_t(2)); }); });
(void)({ const Value t178185 = c2_75385; ({ const Value t178186[] = {x_75423, y_75424, Value(r4_75425), Value(0.0), Value(G.TAU28_2401)}; invoke(t178185, NM(275), SITE(113030), t178186, uint32_t(5)); }); });
return undefined;
}
// extras 78555
Value w12292(const Call& c) { (void)c;      
return undefined;
}
// aero 78755
Value w12312(const Call& c) { (void)c;     Value p_75982 = c[0]; Value G23_75983 = c[1]; Value t179475 = c[2]; if (t179475.undef()) t179475 = Value(0.0); Value pitch_75984 = t179475; Value t179476 = c[3]; if (t179476.undef()) t179476 = Value(0.0); Value j_75985 = t179476; Value t179477 = c[4]; if (t179477.undef()) t179477 = Value(object()); Value o_75986 = t179477; 
return ({ const Value t179478 = p_75982; ({ const Value t179479[] = {Value(0.0), get(G23_75983, NM(61), SITE(113788)), Value(function(w12313, "", 1, {G23_75983, j_75985, o_75986}, 2)), pitch_75984}; invoke(t179478, NM(664), SITE(113789), t179479, uint32_t(4)); }); });
}
// function 79085
Value w12361(const Call& c) { (void)c;     Value p_76149 = c[0]; 
return Value(less(element(p_76149, 1.0), Value(0.55), 1));
}
// lago 88261
Value w12671(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78028 = c[0]; Value X_78029 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t184121[] = {sd_78028, Value(1421.0), Value((num(X_78029) / 3400.0))}; call(G.noise_269, undefined, t184121, uint32_t(3)); })))));
}
// has 88436
Value w12709(const Call& c) { (void)c;     Value R6_78212 = c[0]; 
return get(R6_78212, NM(3285), SITE(116803));
}
// washing 89013
Value w12766(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78399 = c[0]; Value q2_78400 = c[1]; Value T6_78401 = c[2]; 
Value P15_78402 = f477(K2_78399, T6_78401, undefined); Value w_78403 = ({ const Value t184714[] = {Value((num(({ const Value t184715 = get(get(K2_78399, NM(501), SITE(117029)), NM(600), SITE(117030)); truthy(t184715) ? t184715 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t184714, uint32_t(3)); });
(void)({ const Value t184716 = P15_78402; ({ const Value t184717[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t184716, NM(210), SITE(117031), t184717, uint32_t(3)); }); });
(void)({ const Value t184718 = P15_78402; ({ const Value t184719[] = {listed({({ const Value t184720 = global(NM(122), SITE(117032)); ({ const Value t184721[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w12767, "", 2, {}, 2))}; invoke(t184720, NM(123), SITE(117033), t184721, uint32_t(2)); }); })}), get(P15_78402, NM(190), SITE(117034)), Value(0.8)}; invoke(t184718, NM(210), SITE(117035), t184719, uint32_t(3)); }); });
if (truthy(({ const bool t184723 = (less(get(get(K2_78399, NM(501), SITE(117036)), NM(489), SITE(117037)), Value(0.1), 1) || less(get(get(K2_78399, NM(207), SITE(117038)), NM(630), SITE(117039)), Value(0.0), 0)); t184723 ? Value(t184723) : ({ const Value t184722[] = {K2_78399}; call(G.snowy3_2803, undefined, t184722, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_78406 = 0.0;
for (; (e_78406 < 7.0); (e_78406 = (e_78406 + 1.0))) {
{
double a2_78407 = ((-3.5) + (e_78406 * 1.02)); double b_78408 = (2.06 - (0.3 * std::sin((((e_78406 + 0.6) / 8.0) * M_PI)))); double s2_78409 = ({ double t184726 = ((0.12 * std::sin(({ double t184725 = (num(get(K2_78399, NM(502), SITE(117040))) * 2.0); (t184725 + e_78406); }))) * num(w_78403)); (t184726 + (0.3 * num(w_78403))); });
(void)({ const Value t184727 = P15_78402; ({ const Value t184728[] = {listed({listed({Value(a2_78407), Value(b_78408)}), listed({Value((a2_78407 + 0.75)), Value(b_78408)}), listed({Value(((a2_78407 + 0.75) + s2_78409)), Value((b_78408 - 0.85))}), listed({Value((a2_78407 + s2_78409)), Value((b_78408 - 0.85))})}), ({ Value t184729 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t184729, double(i32((e_78406 * 3.0)) & i32(3.0))); })}; invoke(t184727, NM(562), SITE(117041), t184728, uint32_t(2)); }); });
}
} }
return undefined;
}
// skirack 89381
Value w12803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78614 = c[0]; Value q2_78615 = c[1]; Value T6_78616 = c[2]; 
if (!truthy(({ const Value t185237[] = {K2_78614}; call(G.snowy3_2803, undefined, t185237, uint32_t(1)); }))) {
return undefined;
}
Value P15_78617 = f477(K2_78614, T6_78616, undefined);
(void)({ const Value t185238 = P15_78617; ({ const Value t185239[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t185238, NM(210), SITE(117356), t185239, uint32_t(3)); }); });
{ double e_78618 = 0.0;
for (; (e_78618 < 11.0); (e_78618 = (e_78618 + 1.0))) {
(void)({ const Value t185241 = P15_78617; ({ const Value t185242[] = {listed({listed({listed({Value(((-2.7) + (e_78618 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_78618 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_78618 * 0.5))), Value(1.85)})})}), ({ Value t185243 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t185243, double(i32(e_78618) & i32(3.0))); }), Value(1.6)}; invoke(t185241, NM(210), SITE(117357), t185242, uint32_t(3)); }); });
} }
if (truthy(({ const Value t185244[] = {K2_78614}; call(G.out4_2801, undefined, t185244, uint32_t(1)); }))) {
(void)({ const Value t185245[] = {K2_78614, q2_78615, Value(4.0), made(SHAPE(1597), {Value((-1.0)), TX(1078), Value(3.0), TX(11741)})}; call(G.one6_2804, undefined, t185245, uint32_t(4)); });
}
return undefined;
}
// pen4 89830
Value w12843(const Call& c) { (void)c;     Value K2_78724 = c[0]; Value x_78725 = c[1]; Value y_78726 = c[2]; Value m3_78727 = c[3]; Value ink2_78728 = c[4]; Value t185497 = c[5]; if (t185497.undef()) t185497 = Value(1.0); Value dir_78729 = t185497; 
const Value t185498 = K2_78724; needObject(t185498); Value c2_78730 = get(t185498, NM(186), SITE(117506)); Value X_78731 = Value(function(w12844, "X", 1, {x_78725, m3_78727, dir_78729}, 2)); Value Y_78732 = Value(function(w12845, "Y", 1, {y_78726, m3_78727}, 2));
return made(SHAPE(1924), {X_78731, Y_78732, m3_78727, ink2_78728, dir_78729, Value(function(w12846, "area", 2, {c2_78730, X_78731, Y_78732, ink2_78728, x_78725, m3_78727, dir_78729, y_78726}, 0)), Value(function(w12847, "lines", 3, {c2_78730, X_78731, Y_78732, ink2_78728, x_78725, m3_78727, dir_78729, y_78726}, 0)), Value(function(w12848, "box", 6, {}, 0)), Value(function(w12849, "disc", 5, {c2_78730, X_78731, Y_78732, m3_78727, ink2_78728, x_78725, dir_78729, y_78726}, 0)), Value(function(w12850, "text", 5, {m3_78727, K2_78724, c2_78730, X_78731, Y_78732, x_78725, dir_78729, y_78726}, 0))});
}
// paloverde 89954
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78838 = c[0]; 
Value m3_78839 = listed({({ const Value t185665[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2845, undefined, t185665, uint32_t(6)); }), ({ const Value t185666[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2845, undefined, t185666, uint32_t(6)); })});
{ double i_78840 = 0.0;
for (; (i_78840 < 6.0); (i_78840 = (i_78840 + 1.0))) {
{
double x_78841 = ((num(({ const Value t185668[] = {s2_78838, Value(i_78840)}; call(G.hash_268, undefined, t185668, uint32_t(2)); })) - 0.5) * 0.74); double y_78842 = ((0.5 + (0.3 * num(({ const Value t185669[] = {s2_78838, Value(i_78840), Value(2.0)}; call(G.hash_268, undefined, t185669, uint32_t(3)); })))) - (std::fabs(x_78841) * 0.3)); Value l_78843 = Value(array());
{ double e_78844 = 0.0;
for (; (e_78844 < 13.0); (e_78844 = (e_78844 + 1.0))) {
{
double a2_78845 = ({ double t185671 = (e_78844 / 13.0); (t185671 * G.TAU36_2829); }); double r4_78846 = (truthy(double(i32(e_78844) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t185672 = l_78843; ({ const Value t185673[] = {listed({Value((x_78841 + ((std::cos(a2_78845) * 0.24) * r4_78846))), Value((y_78842 + ((std::sin(a2_78845) * 0.15) * r4_78846)))})}; invoke(t185672, NM(2), SITE(117600), t185673, uint32_t(1)); }); });
}
} }
(void)({ const Value t185674 = m3_78839; ({ const Value t185675[] = {l_78843}; invoke(t185674, NM(2), SITE(117601), t185675, uint32_t(1)); }); });
}
} }
return ({ const Value t185676[] = {m3_78839}; call(G.many_2843, undefined, t185676, uint32_t(1)); });
}
// dogs 91207
Value w12968(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79445 = c[0]; Value q2_79446 = c[1]; Value T6_79447 = c[2]; 
Value P15_79448 = ({ const Value t187526[] = {K2_79445, q2_79446, T6_79447}; call(G.straight2_2876, undefined, t187526, uint32_t(3)); });
Value lies3_79449 = (less(({ const Value t187530 = T6_79447; ({ const Value t187531[] = {Value(1.0)}; invoke(t187530, NM(61), SITE(118751), t187531, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t187527[] = {K2_79445, ({ const Value t187528 = T6_79447; ({ const Value t187529[] = {Value(5.0)}; invoke(t187528, NM(61), SITE(118750), t187529, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2871, undefined, t187527, uint32_t(4)); }));
(void)({ const Value t187532[] = {K2_79445, lies3_79449, Value(function(w12969, "", 0, {K2_79445, P15_79448, q2_79446, T6_79447}, 2))}; call(G.shown_2872, undefined, t187532, uint32_t(3)); });
if (less(lies3_79449, Value(0.985), 0)) {
{
double u_79450 = Jmod(num(({ double t187535 = (num(get(K2_79445, NM(502), SITE(118752))) / 30.0); add(Value(t187535), ({ const Value t187533 = T6_79447; ({ const Value t187534[] = {Value(3.0)}; invoke(t187533, NM(61), SITE(118753), t187534, uint32_t(1)); }); })); })), 2.0); double go4_79451 = (((u_79450 < 1.0) ? u_79450 : (2.0 - u_79450)) * 34.0); double dir_79452 = ((u_79450 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t187536[] = {K2_79445, Value((1.0 - num(lies3_79449))), Value(function(w12970, "", 0, {K2_79445, q2_79446, Value(go4_79451), Value(dir_79452)}, 2))}; call(G.shown_2872, undefined, t187536, uint32_t(3)); });
}
}
return undefined;
}
// function 91353
Value w12986(const Call& c) { (void)c;     const Value t187913 = listOf(c[0]); Value a2_79566 = element(t187913, 0.0); Value b_79567 = element(t187913, 1.0); 
return listed({add(a2_79566, Value((num(b_79567) * 0.2))), b_79567});
}
// function 91439
Value w12994(const Call& c) { (void)c;   const Value k_79611 = c.fn->held_()[0];  Value q2_79617 = c[0]; 
return Value(equal(q2_79617, k_79611));
}
// function 91727
Value w13026(const Call& c) { (void)c;   const Value K2_79760 = c.fn->held_()[0]; const Value k_79761 = c.fn->held_()[1];  Value X_79762 = c[0]; 
return ({ const Value t188286 = get(K2_79760, NM(500), SITE(119206)); ({ const Value t188287[] = {X_79762, Value(function(w13027, "", 1, {k_79761}, 2))}; invoke(t188286, NM(267), SITE(119207), t188287, uint32_t(2)); }); });
}
// day5 93390
Value w13118(const Call& c) { (void)c;     Value e_80046 = c[0]; 
return Value(less(get(e_80046, NM(65), SITE(119446)), Value(0.6), 0));
}
// farmhouse 95009
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81006 = c[0]; Value i_81007 = c[1]; Value T6_81008 = c[2]; 
Value P15_81009 = ({ const Value t191282[] = {K2_81006, T6_81008, made(SHAPE(273), {Value((less(({ const Value t191283 = T6_81008; ({ const Value t191284[] = {Value(1.0)}; invoke(t191283, NM(61), SITE(120962), t191284, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t191282, uint32_t(3)); }); Value W9_81010 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t191285 = P15_81009; ({ const Value t191286[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_81010, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t191285, NM(568), SITE(120963), t191286, uint32_t(8)); }); });
(void)({ const Value t191287 = P15_81009; ({ const Value t191288[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_81010, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t191287, NM(282), SITE(120964), t191288, uint32_t(8)); }); });
(void)({ const Value t191289 = P15_81009; ({ const Value t191290[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_81007, NM(492), SITE(120965))}; invoke(t191289, NM(569), SITE(120966), t191290, uint32_t(9)); }); });
(void)({ const Value t191291 = P15_81009; ({ const Value t191292[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_81007, NM(492), SITE(120967)), Value(1.0))}; invoke(t191291, NM(569), SITE(120968), t191292, uint32_t(9)); }); });
(void)({ const Value t191293 = P15_81009; ({ const Value t191294[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_81007, NM(492), SITE(120969)), Value(2.0))}; invoke(t191293, NM(569), SITE(120970), t191294, uint32_t(9)); }); });
(void)({ const Value t191295 = P15_81009; ({ const Value t191296[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t191295, NM(562), SITE(120971), t191296, uint32_t(2)); }); });
(void)({ const Value t191297 = P15_81009; ({ const Value t191298[] = {({ const Value t191299 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t191300[] = {Value(function(w13278, "", 1, {}, 2))}; invoke(t191299, NM(16), SITE(120972), t191300, uint32_t(1)); }); }), W9_81010, Value(1.4)}; invoke(t191297, NM(210), SITE(120973), t191298, uint32_t(3)); }); });
(void)({ const Value t191301 = P15_81009; ({ const Value t191302[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t191301, NM(568), SITE(120974), t191302, uint32_t(8)); }); });
(void)({ const Value t191303 = P15_81009; ({ const Value t191304[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t191303, NM(476), SITE(120975), t191304, uint32_t(5)); }); });
(void)({ const Value t191305 = P15_81009; ({ const Value t191306[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_81010, Value(1.2)}; invoke(t191305, NM(210), SITE(120976), t191306, uint32_t(3)); }); });
(void)({ const Value t191307 = P15_81009; ({ const Value t191308[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t191307, NM(476), SITE(120977), t191308, uint32_t(5)); }); });
Value l_81011 = Value(array());
(void)({ const Value t191309 = P15_81009; ({ const Value t191310[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t191309, NM(210), SITE(120978), t191310, uint32_t(3)); }); });
Value w_81012 = ({ const Value t191311 = K2_81006; ({ const Value t191312[] = {TX(12872), Value((0.6 + (num(({ const Value t191313 = get(get(K2_81006, NM(501), SITE(120979)), NM(600), SITE(120980)); truthy(t191313) ? t191313 : Value(3.0); })) * 0.3)))}; invoke(t191311, NM(639), SITE(120981), t191312, uint32_t(2)); }); });
{ double e_81014 = 0.0;
for (; (e_81014 < 10.0); (e_81014 = (e_81014 + 1.0))) {
(void)({ const Value t191315 = l_81011; ({ const Value t191316[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_81012, Value((({ double t191317 = e_81014; (t191317 * G.TAU8_1155); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_81012, Value((({ double t191318 = e_81014; (t191318 * G.TAU8_1155); }) / 10.0))))))))})})}; invoke(t191315, NM(2), SITE(120982), t191316, uint32_t(1)); }); });
} }
(void)({ const Value t191319 = P15_81009; ({ const Value t191320[] = {l_81011, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t191319, NM(210), SITE(120983), t191320, uint32_t(3)); }); });
(void)({ const Value t191321 = P15_81009; ({ const Value t191322[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t191321, NM(562), SITE(120984), t191322, uint32_t(2)); }); });
for (Walk t191323(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t191323.next();) { const Value t191324 = listOf(t191323.now()); Value a2_81015 = element(t191324, 0.0); Value h4_81016 = element(t191324, 1.0);
(void)({ const Value t191325 = P15_81009; ({ const Value t191326[] = {a2_81015, Value((-0.4)), h4_81016, TX(225), Value(double(i32(num(a2_81015)) & i32(7.0)))}; invoke(t191325, NM(574), SITE(120985), t191326, uint32_t(5)); }); });
}
(void)({ const Value t191327[] = {K2_81006, i_81007, Value((num(get(i_81007, NM(493), SITE(120986))) - 1.0)), listed({listed({Value(4.0), TX(1735), ({ Value t191328 = G.PAINT_3000; element(t191328, Jmod(num(get(i_81007, NM(492), SITE(120987))), 7.0)); })})})}; call(G.cars2_2997, undefined, t191327, uint32_t(4)); });
if (truthy(({ const Value t191329[] = {K2_81006}; call(G.day6_2991, undefined, t191329, uint32_t(1)); }))) {
{
(void)({ const Value t191330 = K2_81006; ({ const Value t191331[] = {TX(966), Value((num(get(i_81007, NM(103), SITE(120988))) - 3.0)), Value((num(get(i_81007, NM(493), SITE(120989))) - 1.0)), made(SHAPE(1957), {Value((-1.0)), TX(12873), Value((num(get(K2_81006, NM(502), SITE(120990))) * 7.0))})}; invoke(t191330, NM(1156), SITE(120991), t191331, uint32_t(4)); }); });
{ double e_81017 = 0.0;
for (; (e_81017 < 5.0); (e_81017 = (e_81017 + 1.0))) {
(void)({ const Value t191333 = P15_81009; ({ const Value t191334[] = {Value((12.6 + (e_81017 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t191335 = (num(get(K2_81006, NM(502), SITE(120992))) * 2.0); (t191335 + e_81017); }))))), Value(0.8), Value(0.9), ({ Value t191336 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t191336, Jmod(e_81017, 3.0)); }), Value(false)}; invoke(t191333, NM(476), SITE(120993), t191334, uint32_t(6)); }); });
} }
(void)({ const Value t191337 = P15_81009; ({ const Value t191338[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P15_81009, NM(190), SITE(120994)), Value(0.8)}; invoke(t191337, NM(210), SITE(120995), t191338, uint32_t(3)); }); });
}
}
return undefined;
}
// weaver 95386
Value w13327(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81277 = c[0]; Value q2_81278 = c[1]; Value T6_81279 = c[2]; 
Value P15_81280 = f477(K2_81277, T6_81279, undefined);
(void)({ const Value t191899 = P15_81280; ({ const Value t191900[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t191899, NM(210), SITE(121399), t191900, uint32_t(3)); }); });
(void)({ const Value t191901 = P15_81280; ({ const Value t191902[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t191901, NM(562), SITE(121400), t191902, uint32_t(2)); }); });
(void)({ const Value t191903 = P15_81280; ({ const Value t191904[] = {({ const Value t191905 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t191906[] = {Value(function(w13328, "", 1, {}, 2))}; invoke(t191905, NM(16), SITE(121401), t191906, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t191903, NM(210), SITE(121402), t191904, uint32_t(3)); }); });
(void)({ const Value t191907 = P15_81280; ({ const Value t191908[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t191907, NM(476), SITE(121403), t191908, uint32_t(5)); }); });
(void)({ const Value t191909 = P15_81280; ({ const Value t191910[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t191909, NM(562), SITE(121404), t191910, uint32_t(3)); }); });
(void)({ const Value t191911 = P15_81280; ({ const Value t191912[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t191911, NM(562), SITE(121405), t191912, uint32_t(3)); }); });
if (truthy(({ const Value t191913[] = {K2_81277}; call(G.out5_3013, undefined, t191913, uint32_t(1)); }))) {
{
(void)({ const Value t191914[] = {K2_81277, q2_81278, Value(1.9), made(SHAPE(1970), {TX(1320), Value((-1.0)), TX(12887), TX(1424), TX(12888)})}; call(G.one7_3016, undefined, t191914, uint32_t(4)); });
(void)({ const Value t191915[] = {K2_81277, q2_81278, Value((-4.4)), made(SHAPE(273), {Value(1.0)}), Value(1.0)}; call(G.one7_3016, undefined, t191915, uint32_t(5)); });
(void)({ const Value t191916[] = {K2_81277, q2_81278, Value((-5.4)), made(SHAPE(277), {Value(1.0), TX(1075)}), Value(2.0)}; call(G.one7_3016, undefined, t191916, uint32_t(5)); });
}
}
return undefined;
}
// hoops 95632
Value w13354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81425 = c[0]; Value q2_81426 = c[1]; Value T6_81427 = c[2]; 
Value P15_81428 = f477(K2_81425, T6_81427, undefined); double u_81429 = Jmod((num(get(K2_81425, NM(502), SITE(121620))) * 0.5), 1.0); Value a2_81430 = ({ const Value t192239[] = {Value((-1.6)), Value(2.3), ({ const Value t192240[] = {Value(u_81429), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t192240, uint32_t(3)); })}; call(G.mix3_265, undefined, t192239, uint32_t(3)); }); double b_81431 = ((u_81429 < 0.5) ? (1.6 + ({ double t192243 = (7.4 * num(({ const Value t192241[] = {Value(u_81429), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t192241, uint32_t(3)); }))); (t192243 * (1.0 - (0.62 * num(({ const Value t192242[] = {Value(u_81429), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t192242, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_81429 - 0.5) * 9.0))) * 2.7) * (1.4 - u_81429)));
(void)({ const Value t192244 = P15_81428; ({ const Value t192245[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P15_81428, NM(190), SITE(121621)), Value(1.6)}; invoke(t192244, NM(210), SITE(121622), t192245, uint32_t(3)); }); });
(void)({ const Value t192246 = P15_81428; ({ const Value t192247[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t192246, NM(476), SITE(121623), t192247, uint32_t(5)); }); });
(void)({ const Value t192248 = P15_81428; ({ const Value t192249[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t192248, NM(210), SITE(121624), t192249, uint32_t(3)); }); });
(void)({ const Value t192250 = P15_81428; ({ const Value t192251[] = {a2_81430, Value(b_81431), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t192250, NM(349), SITE(121625), t192251, uint32_t(5)); }); });
(void)({ const Value t192252[] = {K2_81425, q2_81426, Value((-2.0)), made(SHAPE(1988), {Value(1.0), ((u_81429 < 0.3) ? TX(1413) : TX(500)), Value(0.9)})}; call(G.one7_3016, undefined, t192252, uint32_t(4)); });
(void)({ const Value t192253[] = {K2_81425, q2_81426, Value(0.6), made(SHAPE(1986), {Value((-1.0)), Value(0.86), TX(1076)}), Value(1.0)}; call(G.one7_3016, undefined, t192253, uint32_t(5)); });
return undefined;
}
// hot 97247
Value w13503(const Call& c) { (void)c;     Value e_82313 = c[0]; 
return Value((((less(get(e_82313, NM(65), SITE(123071)), Value(0.3), 0) && less(get(e_82313, NM(604), SITE(123072)), Value(22.0), 1)) && less(get(get(e_82313, NM(501), SITE(123073)), NM(490), SITE(123074)), Value(17.0), 1)) && less(get(get(e_82313, NM(501), SITE(123075)), NM(754), SITE(123076)), Value(0.2), 0)));
}
// vulturetree 98281
Value w13629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82831 = c[0]; Value q2_82832 = c[1]; Value T6_82833 = c[2]; 
Value P15_82834 = ({ const Value t195238[] = {K2_82831, q2_82832, T6_82833}; call(G.straight3_3109, undefined, t195238, uint32_t(3)); }); Value wood5_82835 = ({ const Value t195239 = T6_82833; ({ const Value t195240[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t195239, NM(204), SITE(123301), t195240, uint32_t(1)); }); }); double h4_82836 = 5.4;
(void)({ const Value t195241 = P15_82834; ({ const Value t195242[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_82836)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood5_82835, Value(Jmax(1.8, (0.16 * num(get(P15_82834, NM(302), SITE(123302))))))}; invoke(t195241, NM(210), SITE(123303), t195242, uint32_t(3)); }); });
(void)({ const Value t195243 = listed({listed({Value((-0.6)), Value(h4_82836)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t195244[] = {Value(function(w13630, "", 2, {T6_82833, K2_82831, q2_82832, P15_82834}, 2))}; invoke(t195243, NM(21), SITE(123304), t195244, uint32_t(1)); }); });
if ((std::fabs(({ Value t195245 = get(q2_82832, NM(103), SITE(123305)); (num(t195245) - num(get(K2_82831, NM(103), SITE(123306)))); })) < 90.0)) {
{
double u_82840 = Jmod(num(({ double t195248 = (num(get(K2_82831, NM(502), SITE(123307))) * 0.06); add(Value(t195248), ({ const Value t195246 = T6_82833; ({ const Value t195247[] = {Value(2.0)}; invoke(t195246, NM(61), SITE(123308), t195247, uint32_t(1)); }); })); })), 1.0); double a2_82841 = (u_82840 * G.TAU39_3096);
(void)({ const Value t195249 = get(K2_82831, NM(186), SITE(123309)); invoke(t195249, NM(119), SITE(123310), nullptr, uint32_t(0)); });
(void)({ const Value t195250 = K2_82831; ({ const Value t195251[] = {get(K2_82831, NM(186), SITE(123311)), ({ const Value t195252 = P15_82834; ({ const Value t195253[] = {Value((9.0 * std::cos(a2_82841)))}; invoke(t195252, NM(477), SITE(123312), t195253, uint32_t(1)); }); }), ({ const Value t195254 = P15_82834; ({ const Value t195255[] = {Value((11.0 + (1.5 * std::sin(a2_82841))))}; invoke(t195254, NM(560), SITE(123313), t195255, uint32_t(1)); }); }), Value((1.1 * num(get(P15_82834, NM(302), SITE(123314))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_82841))), Value(2.0)}; invoke(t195250, NM(1609), SITE(123315), t195251, uint32_t(8)); }); });
(void)({ Value t195259 = get(K2_82831, NM(186), SITE(123317)); ({ const Value t195258 = ({ const Value t195256 = K2_82831; ({ const Value t195257[] = {G.BLACK10_3099, Value(0.85)}; invoke(t195256, NM(555), SITE(123316), t195257, uint32_t(2)); }); }); set(t195259, NM(289), t195258, SITE(123318)); t195258; }); });
(void)({ Value t195261 = get(K2_82831, NM(186), SITE(123320)); ({ const double t195260 = Jmax(1.6, (0.16 * num(get(P15_82834, NM(302), SITE(123319))))); set(t195261, NM(290), Value(t195260), SITE(123321)); t195260; }); });
(void)({ const Value t195262 = get(K2_82831, NM(186), SITE(123322)); invoke(t195262, NM(291), SITE(123323), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sheepflock 98395
Value w13655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82943 = c[0]; Value q2_82944 = c[1]; Value T6_82945 = c[2]; 
(void)({ const Value t195454 = K2_82943; ({ const Value t195455[] = {q2_82944, TX(1685), made(SHAPE(1546), {({ const Value t195456[] = {T6_82945, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_3110, undefined, t195456, uint32_t(4)); }), Value(24.0)})}; invoke(t195454, NM(1575), SITE(123446), t195455, uint32_t(3)); }); });
return undefined;
}
// glow3 100823
Value w13916(const Call& c) { (void)c;     Value K2_84163 = c[0]; Value x_84164 = c[1]; Value y_84165 = c[2]; Value r4_84166 = c[3]; Value col_84167 = c[4]; Value a2_84168 = c[5]; 
if ((less(a2_84168, Value(0.02), 0) || less(r4_84166, Value(1.0), 0))) {
return undefined;
}
const Value t199264 = K2_84163; needObject(t199264); Value c2_84169 = get(t199264, NM(186), SITE(125914)); Value g_84170 = ({ const Value t199265 = c2_84169; ({ const Value t199266[] = {x_84164, y_84165, Value(0.0), x_84164, y_84165, r4_84166}; invoke(t199265, NM(44), SITE(125915), t199266, uint32_t(6)); }); });
(void)({ const Value t199267 = g_84170; ({ const Value t199268[] = {Value(0.0), ({ const Value t199269 = K2_84163; ({ const Value t199270[] = {col_84167, a2_84168}; invoke(t199269, NM(555), SITE(125916), t199270, uint32_t(2)); }); })}; invoke(t199267, NM(45), SITE(125917), t199268, uint32_t(2)); }); });
(void)({ const Value t199271 = g_84170; ({ const Value t199272[] = {Value(0.4), ({ const Value t199273 = K2_84163; ({ const Value t199274[] = {col_84167, Value((num(a2_84168) * 0.34))}; invoke(t199273, NM(555), SITE(125918), t199274, uint32_t(2)); }); })}; invoke(t199271, NM(45), SITE(125919), t199272, uint32_t(2)); }); });
(void)({ const Value t199275 = g_84170; ({ const Value t199276[] = {Value(1.0), ({ const Value t199277 = K2_84163; ({ const Value t199278[] = {col_84167, Value(0.0)}; invoke(t199277, NM(555), SITE(125920), t199278, uint32_t(2)); }); })}; invoke(t199275, NM(45), SITE(125921), t199276, uint32_t(2)); }); });
(void)({ const Value t199279 = g_84170; set(c2_84169, NM(27), t199279, SITE(125922)); t199279; });
(void)({ const Value t199280 = c2_84169; ({ const Value t199281[] = {Value((num(x_84164) - num(r4_84166))), Value((num(y_84165) - num(r4_84166))), Value((num(r4_84166) * 2.0)), Value((num(r4_84166) * 2.0))}; invoke(t199280, NM(46), SITE(125923), t199281, uint32_t(4)); }); });
return undefined;
}
// banana 101122
Value w13959(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199699[] = {Value(6.0), ({ const Value t199700[] = {G.banana2_3203}; call(G.mid3_3216, undefined, t199700, uint32_t(1)); })}; call(G.set7_3193, undefined, t199699, uint32_t(2)); });
}
// buffaloking 102797
Value w14062(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85240 = c[0]; Value q2_85241 = c[1]; Value T6_85242 = c[2]; 
(void)({ const Value t202062 = K2_85240; ({ const Value t202063[] = {TX(1559), get(q2_85241, NM(103), SITE(127594)), get(q2_85241, NM(493), SITE(127595)), made(SHAPE(2083), {Value(1.0), Value(0.1), TX(13145), get(K2_85240, NM(502), SITE(127596)), TX(13146)})}; invoke(t202062, NM(1156), SITE(127597), t202063, uint32_t(4)); }); });
Value P15_85243 = ({ const Value t202064[] = {K2_85240, get(T6_85242, NM(7), SITE(127598)), get(T6_85242, NM(8), SITE(127599)), get(T6_85242, NM(302), SITE(127600)), get(T6_85242, NM(190), SITE(127601))}; call(G.pen5_3186, undefined, t202064, uint32_t(5)); });
(void)({ const Value t202065 = P15_85243; ({ const Value t202066[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t202067 = T6_85242; ({ const Value t202068[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t202067, NM(204), SITE(127602), t202068, uint32_t(1)); }); })}; invoke(t202065, NM(747), SITE(127603), t202066, uint32_t(2)); }); });
(void)({ const Value t202069 = P15_85243; ({ const Value t202070[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t202071 = T6_85242; ({ const Value t202072[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t202071, NM(204), SITE(127604), t202072, uint32_t(1)); }); })}; invoke(t202069, NM(747), SITE(127605), t202070, uint32_t(3)); }); });
{ double e_85244 = 0.0;
for (; (e_85244 < 5.0); (e_85244 = (e_85244 + 1.0))) {
(void)({ const Value t202074 = K2_85240; ({ const Value t202075[] = {({ Value t202077 = get(q2_85241, NM(103), SITE(127606)); add(t202077, ({ Value t202076 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t202076, e_85244); })); }), Value((num(get(q2_85241, NM(493), SITE(127607))) - 0.5)), ({ Obj* t202078 = object(5); copyInto(t202078, ({ const Value t202079 = K2_85240; ({ const Value t202080[] = {({ Value t202081 = get(q2_85241, NM(495), SITE(127608)); add(t202081, Value(e_85244)); })}; invoke(t202079, NM(631), SITE(127609), t202080, uint32_t(1)); }); })); t202078->put(NM(370), Value(((e_85244 < 2.0) ? 1.0 : (-1.0)))); t202078->put(NM(361), ((e_85244 == 3.0) ? TX(500) : TX(1413))); t202078->put(NM(84), ((e_85244 == 3.0) ? TX(1075) : ({ 0.0; undefined; }))); t202078->put(NM(152), Value(((e_85244 == 4.0) ? 0.66 : 1.0))); Value{t202078}; })}; invoke(t202074, NM(505), SITE(127610), t202075, uint32_t(3)); }); });
} }
return undefined;
}
// function 106210
Value w14287(const Call& c) { (void)c;   const Value K2_86894 = c.fn->held_()[0]; const Value i_86895 = c.fn->held_()[1];   
{ double e_86907 = 0.0;
for (; (e_86907 < 3.0); (e_86907 = (e_86907 + 1.0))) {
(void)({ const Value t206781 = K2_86894; ({ const Value t206782[] = {Value(({ double t206783 = (num(get(i_86895, NM(103), SITE(130455))) - 8.0); (t206783 + (e_86907 * 1.6)); })), Value((num(get(i_86895, NM(493), SITE(130456))) - 1.6)), ({ Obj* t206784 = object(3); copyInto(t206784, ({ const Value t206785 = K2_86894; ({ const Value t206786[] = {({ Value t206787 = get(i_86895, NM(492), SITE(130457)); add(t206787, Value(e_86907)); })}; invoke(t206785, NM(631), SITE(130458), t206786, uint32_t(1)); }); })); t206784->put(NM(361), ((e_86907 == 1.0) ? TX(1076) : TX(500))); t206784->put(NM(370), Value((truthy(double(i32(e_86907) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t206784}; })}; invoke(t206781, NM(505), SITE(130459), t206782, uint32_t(3)); }); });
} }
return undefined;
}
// strawhat 106462
Value w14311(const Call& c) { (void)c;     Value K2_87069 = c[0]; Value P15_87070 = c[1]; Value x_87071 = c[2]; Value y_87072 = c[3]; 

(void)({ const Value t207384 = P15_87070; ({ const Value t207385[] = {listed({listed({Value((num(x_87071) - 0.3)), y_87072}), listed({Value((num(x_87071) - 0.06)), add(y_87072, Value(0.26))}), listed({x_87071, add(y_87072, Value(0.4))}), listed({add(x_87071, Value(0.06)), add(y_87072, Value(0.26))}), listed({add(x_87071, Value(0.3)), y_87072})}), f14312(listed({Value(206.0), Value(176.0), Value(114.0)}), K2_87069)}; invoke(t207384, NM(562), SITE(130843), t207385, uint32_t(2)); }); });
(void)({ const Value t207386 = P15_87070; ({ const Value t207387[] = {x_87071, add(y_87072, Value(0.42)), Value(0.05), f14312(listed({Value(150.0), Value(116.0), Value(72.0)}), K2_87069), Value(false)}; invoke(t207386, NM(349), SITE(130844), t207387, uint32_t(5)); }); });
return undefined;
}
// dry 107414
Value w14389(const Call& c) { Globals& G = *now_; (void)c;     Value d_87420 = c[0]; 
return Value(((0.22 * num(({ const Value t208042[] = {d_87420}; call(G.capeGreen_3356, undefined, t208042, uint32_t(1)); }))) - 0.06));
}
// P03 108388
Value w14467(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87623 = c[0]; Value T6_87624 = c[1]; Value i_87625 = c[2]; 
(void)({ const double t208582 = 0.9; set(get(K2_87623, NM(186), SITE(131558)), NM(290), Value(t208582), SITE(131559)); t208582; });
return ({ const Value t208583[] = {K2_87623, get(T6_87624, NM(477), SITE(131560)), add(({ const Value t208584 = K2_87623; ({ const Value t208585[] = {({ const Value t208586 = get(K2_87623, NM(500), SITE(131561)); ({ const Value t208587[] = {get(i_87625, NM(103), SITE(131562))}; invoke(t208586, NM(42), SITE(131563), t208587, uint32_t(1)); }); }), get(i_87625, NM(493), SITE(131564))}; invoke(t208584, NM(593), SITE(131565), t208585, uint32_t(2)); }); }), Value(1.0)), get(T6_87624, NM(302), SITE(131566)), get(T6_87624, NM(49), SITE(131567))}; call(G.pen5_3186, undefined, t208583, uint32_t(5)); });
}
// delta 108569
Value w14498(const Call& c) { Globals& G = *now_; (void)c;     Value X_87777 = c[0]; Value z_87778 = c[1]; Value base11_87779 = c[2]; Value k_87780 = c[3]; Value sd_87781 = c[4]; Value w_87782 = c[5]; 
Value q2_87783 = ({ const Value t208918[] = {sd_87781, add(Value(1440.0), k_87780), Value((num(X_87777) / ((num(z_87778) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t208918, uint32_t(3)); }); double up6_87784 = Jmax(0.0, (num(base11_87779) - 9.5)); double W9_87785 = (G.WATER2_3400 + up6_87784);
if (((up6_87784 > 1.0) && less(z_87778, Value(60.0), 1))) {
return Value(({ double t208919 = (num(base11_87779) - 2.0); (t208919 + (0.4 * num(q2_87783))); }));
}
if (less(z_87778, Value(60.0), 0)) {
return Value(({ double t208920 = Jmax((W9_87785 + 1.9), (num(base11_87779) - 1.6)); (t208920 + (0.3 * num(q2_87783))); }));
}
if (less(z_87778, Value(80.0), 0)) {
return Value(((W9_87785 + 1.7) + (0.4 * num(q2_87783))));
}
if (less(z_87778, Value(120.0), 0)) {
return Value((W9_87785 + (less(({ const Value t208921[] = {sd_87781, Value(1450.0), Value((num(X_87777) / 500.0))}; call(G.noise_269, undefined, t208921, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_87783))) : (-3.0))));
}
if (less(z_87778, Value(200.0), 0)) {
return Value((W9_87785 - 4.0));
}
if (less(z_87778, Value(300.0), 0)) {
return Value((less(({ const Value t208922[] = {w_87782, X_87777}; call(G.far3_1205, undefined, t208922, uint32_t(2)); }), Value(262.0), 0) ? ((W9_87785 + 1.4) + (0.6 * num(q2_87783))) : (W9_87785 - 4.0)));
}
return Value(({ double t208924 = ((W9_87785 + 2.0) + (num(q2_87783) * 0.8)); (t208924 + ({ double t208923 = (Jmax(0.0, (num(z_87778) - 6000.0)) * 0.0014); (t208923 * num(add(Value(1.0), q2_87783))); })); }));
}
// launch 110176
Value w14595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88173 = c[0]; Value i_88174 = c[1]; Value T6_88175 = c[2]; 
const Value t209748 = K2_88173; needObject(t209748); Value c2_88176 = get(t209748, NM(186), SITE(132206)); Value css12_88177 = get(t209748, NM(555), SITE(132207)); Value L5_88178 = get(t209748, NM(207), SITE(132208)); Value time_88179 = get(t209748, NM(502), SITE(132209)); Value z_88180 = get(i_88174, NM(493), SITE(132210)); double m3_88181 = (({ Value t209749 = get(K2_88173, NM(116), SITE(132211)); (num(t209749) / num(add(z_88180, get(K2_88173, NM(587), SITE(132212))))); }) * 1.9); Value P15_88182 = ({ const Value t209750[] = {K2_88173, get(T6_88175, NM(477), SITE(132213)), ({ const Value t209751 = K2_88173; ({ const Value t209752[] = {Value(3.0), z_88180}; invoke(t209751, NM(593), SITE(132214), t209752, uint32_t(2)); }); }), Value(m3_88181), get(T6_88175, NM(49), SITE(132215))}; call(G.pen5_3186, undefined, t209750, uint32_t(5)); }); double cyc2_88183 = Jmod(num(add(time_88179, Value(Jmod(num(get(i_88174, NM(492), SITE(132216))), 240.0)))), 240.0); double t_88184 = (cyc2_88183 - 96.0); Value grey2_88185 = ({ const Value t209753 = T6_88175; ({ const Value t209754[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t209753, NM(559), SITE(132217), t209754, uint32_t(1)); }); });
if ((({ Value t209755 = get(T6_88175, NM(477), SITE(132218)); less(t209755, Value((num(get(get(K2_88173, NM(476), SITE(132219)), NM(7), SITE(132220))) - 300.0)), 0); }) || ({ Value t209756 = get(T6_88175, NM(477), SITE(132221)); less(t209756, add(get(K2_88173, NM(595), SITE(132222)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t209757 = 0.8; set(c2_88176, NM(290), Value(t209757), SITE(132223)); t209757; });
(void)({ const Value t209758 = P15_88182; ({ const Value t209759[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t209760 = T6_88175; ({ const Value t209761[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t209760, NM(559), SITE(132224), t209761, uint32_t(1)); }); })}; invoke(t209758, NM(562), SITE(132225), t209759, uint32_t(2)); }); });
(void)({ const Value t209762 = P15_88182; ({ const Value t209763[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey2_88185}; invoke(t209762, NM(476), SITE(132226), t209763, uint32_t(5)); }); });
(void)({ const Value t209764 = P15_88182; ({ const Value t209765[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t209766 = T6_88175; ({ const Value t209767[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t209766, NM(559), SITE(132227), t209767, uint32_t(1)); }); })}; invoke(t209764, NM(476), SITE(132228), t209765, uint32_t(5)); }); });
(void)({ const Value t209768 = P15_88182; ({ const Value t209769[] = {({ Arr* t209770 = array(4); t209770->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t209770->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t209770, ({ const Value t209771 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t209772[] = {Value(function(w14596, "", 1, {}, 2))}; invoke(t209771, NM(16), SITE(132229), t209772, uint32_t(1)); }); })); t209770->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t209770}; }), ({ const Value t209773[] = {get(K2_88173, NM(49), SITE(132230)), Value(0.7)}; call(css12_88177, undefined, t209773, uint32_t(2)); })}; invoke(t209768, NM(210), SITE(132231), t209769, uint32_t(2)); }); });

if ((t_88184 < 0.0)) {
{
(void)f14597(1.0, ({ const Value t209774[] = {Value(cyc2_88183), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t209774, uint32_t(3)); }), MISSING, c2_88176, P15_88182, T6_88175);
if ((t_88184 > (-40.0))) {
{ double e_88197 = 0.0;
for (; (e_88197 < 4.0); (e_88197 = (e_88197 + 1.0))) {
{
Value u_88198 = f417(time_88179, 0.16, e_88197, Value(4.0), undefined);
(void)({ const Value t209776 = P15_88182; ({ const Value t209777[] = {Value(((-3.0) - (num(u_88198) * 14.0))), Value((7.0 + (num(u_88198) * 4.0))), Value((1.5 + (4.0 * num(u_88198)))), ({ const Value t209778[] = {({ const Value t209779 = K2_88173; ({ const Value t209780[] = {get(L5_88178, NM(579), SITE(132232)), G.WHITE17_3422, Value((0.4 * num(get(L5_88178, NM(576), SITE(132233)))))}; invoke(t209779, NM(556), SITE(132234), t209780, uint32_t(3)); }); }), Value(({ double t209782 = (0.3 * (1.0 - num(u_88198))); (t209782 * num(({ const Value t209781[] = {Value(t_88184), Value((-40.0)), Value((-20.0))}; call(G.ease_267, undefined, t209781, uint32_t(3)); }))); }))}; call(css12_88177, undefined, t209778, uint32_t(2)); }), Value(false)}; invoke(t209776, NM(349), SITE(132235), t209777, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t209783[] = {K2_88173, P15_88182, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE17_3422}; call(G.lampRow_3246, undefined, t209783, uint32_t(4)); });
return undefined;
}
}
double h4_88187 = ((2.2 * t_88184) * t_88184); double X_88188 = (((-t_88184) * t_88184) * 0.16); double live3_88189 = (1.0 - num(({ const Value t209784[] = {Value(t_88184), Value(16.0), Value(26.0)}; call(G.ease_267, undefined, t209784, uint32_t(3)); }))); double glow__88190 = Jmax(num(get(L5_88178, NM(65), SITE(132236))), 0.25); Value smoke6_88191 = ({ const Value t209785 = K2_88173; ({ const Value t209786[] = {get(L5_88178, NM(579), SITE(132237)), G.WHITE17_3422, Value((0.5 * num(get(L5_88178, NM(576), SITE(132238)))))}; invoke(t209785, NM(556), SITE(132239), t209786, uint32_t(3)); }); }); Value hot3_88192 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_88199 = 2.0; double e_88200 = 0.0;
for (; ((y_88199 < Jmin(h4_88187, 540.0)) && (e_88200 < 70.0)); (e_88200 = (e_88200 + 1.0))) {
{
double q2_88201 = std::sqrt((y_88199 / 2.2)); double age2_88202 = (t_88184 - q2_88201); double wide4_88203 = ({ double t209789 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_88202)))) * (1.0 + (y_88199 / 330.0))); (t209789 * (0.84 + (0.32 * num(({ const Value t209788[] = {get(i_88174, NM(492), SITE(132240)), Value(5.0), Value(e_88200)}; call(G.hash_268, undefined, t209788, uint32_t(3)); }))))); }); double wind_88204 = (0.55 + ({ double t209792 = (1.1 * std::sin(({ double t209790 = (y_88199 / 95.0); (t209790 + Jmod(num(get(i_88174, NM(492), SITE(132241))), 7.0)); }))); (t209792 * num(({ const Value t209791[] = {Value(y_88199), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t209791, uint32_t(3)); }))); })); double a2_88205 = ({ double t209798 = ({ double t209796 = (0.62 * (1.0 - num(({ const Value t209793[] = {Value(age2_88202), Value((24.0 + (40.0 * num(({ const Value t209794[] = {get(i_88174, NM(492), SITE(132242)), Value(7.0), Value(double(i32(e_88200) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t209794, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_267, undefined, t209793, uint32_t(3)); })))); (t209796 * (1.0 - num(({ const Value t209795[] = {Value(y_88199), Value(250.0), Value(540.0)}; call(G.ease_267, undefined, t209795, uint32_t(3)); })))); }); (t209798 * (1.0 - (0.45 * num(({ const Value t209797[] = {Value(wide4_88203), Value(8.0), Value(40.0)}; call(G.ease_267, undefined, t209797, uint32_t(3)); }))))); });
if ((a2_88205 > 0.01)) {
(void)({ Value t209807 = ({ const Value t209799 = P15_88182; ({ const Value t209800[] = {Value((((((-q2_88201) * q2_88201) * 0.16) + ((age2_88202 * wind_88204) * 0.8)) + ((wide4_88203 * 0.35) * (num(({ const Value t209801[] = {get(i_88174, NM(492), SITE(132243)), Value(6.0), Value(e_88200)}; call(G.hash_268, undefined, t209801, uint32_t(3)); })) - 0.5))))}; invoke(t209799, NM(477), SITE(132244), t209800, uint32_t(1)); }); }); Value t209808 = ({ const Value t209802 = P15_88182; ({ const Value t209803[] = {Value(y_88199)}; invoke(t209802, NM(560), SITE(132245), t209803, uint32_t(1)); }); }); double t209809 = (wide4_88203 * num(get(P15_88182, NM(302), SITE(132246)))); Value t209810 = ({ const Value t209804 = K2_88173; ({ const Value t209805[] = {smoke6_88191, hot3_88192, Value(((0.6 * live3_88189) * num(({ const Value t209806[] = {Value(y_88199), Value((h4_88187 - 90.0)), Value(h4_88187)}; call(G.ease_267, undefined, t209806, uint32_t(3)); }))))}; invoke(t209804, NM(556), SITE(132247), t209805, uint32_t(3)); }); }); f425(c2_88176, t209807, t209808, t209809, t209810, Value(a2_88205), Value(Jmod(e_88200, 3.0))); });
}
(void)(y_88199 = (y_88199 + (wide4_88203 * 0.62)));
}
} }
{
double old3_88206 = (1.0 - num(({ const Value t209811[] = {Value(t_88184), Value(40.0), Value(120.0)}; call(G.ease_267, undefined, t209811, uint32_t(3)); })));
{ double e_88207 = 0.0;
for (; (e_88207 < 9.0); (e_88207 = (e_88207 + 1.0))) {
(void)({ Value t209824 = ({ const Value t209813 = P15_88182; ({ const Value t209814[] = {Value((({ double t209816 = (e_88207 - 4.0); (t209816 * (4.0 + (6.0 * num(({ const Value t209815[] = {Value(t_88184), Value(0.0), Value(12.0)}; call(G.ease_267, undefined, t209815, uint32_t(3)); }))))); }) + (0.5 * t_88184)))}; invoke(t209813, NM(477), SITE(132248), t209814, uint32_t(1)); }); }); Value t209825 = ({ const Value t209817 = P15_88182; ({ const Value t209818[] = {Value(((3.0 + (4.0 * num(({ const Value t209819[] = {Value(e_88207), Value(3.0)}; call(G.hash_268, undefined, t209819, uint32_t(2)); })))) + (0.06 * t_88184)))}; invoke(t209817, NM(560), SITE(132249), t209818, uint32_t(1)); }); }); double t209826 = ({ double t209823 = ({ double t209822 = (6.0 + (10.0 * num(({ const Value t209820[] = {Value(t_88184), Value(0.0), Value(14.0)}; call(G.ease_267, undefined, t209820, uint32_t(3)); })))); (t209822 * (0.7 + (0.5 * num(({ const Value t209821[] = {Value(e_88207), Value(4.0)}; call(G.hash_268, undefined, t209821, uint32_t(2)); }))))); }); (t209823 * num(get(P15_88182, NM(302), SITE(132250)))); }); f425(c2_88176, t209824, t209825, t209826, smoke6_88191, Value((0.5 * old3_88206)), Value(Jmod(e_88207, 3.0))); });
} }
}
if ((live3_88189 > 0.01)) {
{
(void)f14597(h4_88187, Value(live3_88189), X_88188, c2_88176, P15_88182, T6_88175);
(void)({ const Value t209827 = c2_88176; invoke(t209827, NM(35), SITE(132251), nullptr, uint32_t(0)); });
(void)({ const double t209828 = live3_88189; set(c2_88176, NM(30), Value(t209828), SITE(132252)); t209828; });
(void)({ const Value t209829 = P15_88182; ({ const Value t209830[] = {listed({listed({Value((X_88188 - 2.0)), Value(h4_88187)}), listed({Value((X_88188 - 1.4)), Value(((h4_88187 - 16.0) - (6.0 * num(({ const Value t209831[] = {Value(double(i32((num(time_88179) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_268, undefined, t209831, uint32_t(2)); })))))}), listed({Value(X_88188), Value(((h4_88187 - 26.0) - (8.0 * num(({ const Value t209832[] = {Value(double(i32((num(time_88179) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_268, undefined, t209832, uint32_t(2)); })))))}), listed({Value((X_88188 + 1.4)), Value((h4_88187 - 16.0))}), listed({Value((X_88188 + 2.0)), Value(h4_88187)})}), ({ const Value t209833[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_88177, undefined, t209833, uint32_t(1)); }), Value(false)}; invoke(t209829, NM(562), SITE(132253), t209830, uint32_t(3)); }); });
(void)({ const Value t209834 = c2_88176; invoke(t209834, NM(40), SITE(132254), nullptr, uint32_t(0)); });
(void)({ const Value t209835[] = {K2_88173, ({ const Value t209836 = P15_88182; ({ const Value t209837[] = {Value(X_88188)}; invoke(t209836, NM(477), SITE(132255), t209837, uint32_t(1)); }); }), ({ const Value t209838 = P15_88182; ({ const Value t209839[] = {Value((h4_88187 - 6.0))}; invoke(t209838, NM(560), SITE(132256), t209839, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__88190))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_88189) * glow__88190))}; call(G.glow3_3187, undefined, t209835, uint32_t(6)); });
}
}
return undefined;
}
// blimp 110467
Value w14623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88379 = c[0]; Value i_88380 = c[1]; Value T6_88381 = c[2]; 
const Value t210522 = K2_88379; needObject(t210522); Value c2_88382 = get(t210522, NM(186), SITE(132630)); Value css12_88383 = get(t210522, NM(555), SITE(132631)); Value L5_88384 = get(t210522, NM(207), SITE(132632)); Value time_88385 = get(t210522, NM(502), SITE(132633)); Value z_88386 = get(i_88380, NM(493), SITE(132634)); const Value t210526 = listOf(({ const Value t210523[] = {add(time_88385, Value((num(({ const Value t210524 = T6_88381; ({ const Value t210525[] = {Value(2.0)}; invoke(t210524, NM(61), SITE(132635), t210525, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2984, undefined, t210523, uint32_t(4)); })); Value u_88387 = element(t210526, 0.0); Value off3_88388 = element(t210526, 1.0); Value h4_88389 = element(t210526, 2.0); double dir_88390 = (less(h4_88389, Value(0.0), 0) ? (-1.0) : 1.0); double m3_88391 = ({ Value t210528 = get(K2_88379, NM(116), SITE(132636)); (num(t210528) / num(({ Value t210527 = add(z_88386, off3_88388); add(t210527, get(K2_88379, NM(587), SITE(132637))); }))); }); Value x_88392 = ({ const Value t210529 = K2_88379; ({ const Value t210530[] = {add(get(i_88380, NM(103), SITE(132638)), u_88387), add(z_88386, off3_88388)}; invoke(t210529, NM(592), SITE(132639), t210530, uint32_t(2)); }); }); double calm2_88393 = (1.0 - num(({ const Value t210531[] = {get(get(K2_88379, NM(501), SITE(132640)), NM(600), SITE(132641)), Value(13.0), Value(15.0)}; call(G.ease_267, undefined, t210531, uint32_t(3)); }))); double y_88394 = ({ Value t210537 = add(get(get(K2_88379, NM(476), SITE(132642)), NM(8), SITE(132643)), Value(104.0)); Jmax(num(t210537), ({ Value t210536 = ({ const Value t210532 = K2_88379; ({ const Value t210533[] = {add(({ const Value t210534 = get(K2_88379, NM(500), SITE(132644)); ({ const Value t210535[] = {get(i_88380, NM(103), SITE(132645))}; invoke(t210534, NM(42), SITE(132646), t210535, uint32_t(1)); }); }), Value(10.0)), z_88386}; invoke(t210532, NM(593), SITE(132647), t210533, uint32_t(2)); }); }); (num(t210536) - ((0.062 * num(z_88386)) * m3_88391)); })); }); Value P15_88395 = ({ const Value t210538[] = {K2_88379, Value(0.0), Value(0.0), Value(Jmax((m3_88391 * 1.5), 1.0)), get(T6_88381, NM(49), SITE(132648)), Value(dir_88390)}; call(G.pen5_3186, undefined, t210538, uint32_t(6)); });
if (((less(x_88392, Value(({ Value t210539 = get(get(K2_88379, NM(476), SITE(132649)), NM(7), SITE(132650)); (num(t210539) - (40.0 * num(get(P15_88395, NM(302), SITE(132651))))); })), 0) || less(x_88392, ({ Value t210540 = get(K2_88379, NM(595), SITE(132652)); add(t210540, Value((40.0 * num(get(P15_88395, NM(302), SITE(132653)))))); }), 1)) || (calm2_88393 < 0.02))) {
return undefined;
}
(void)({ const Value t210541 = c2_88382; invoke(t210541, NM(35), SITE(132654), nullptr, uint32_t(0)); });
(void)({ const Value t210542 = c2_88382; ({ const Value t210543[] = {x_88392, Value((y_88394 + (2.0 * std::sin((num(time_88385) * 0.3)))))}; invoke(t210542, NM(187), SITE(132655), t210543, uint32_t(2)); }); });
(void)({ const Value t210544 = c2_88382; ({ const Value t210545[] = {Value(Jmax(0.3, std::fabs(num(h4_88389)))), Value(1.0)}; invoke(t210544, NM(188), SITE(132656), t210545, uint32_t(2)); }); });
(void)({ const double t210546 = calm2_88393; set(c2_88382, NM(30), Value(t210546), SITE(132657)); t210546; });
(void)({ const double t210547 = 0.9; set(c2_88382, NM(290), Value(t210547), SITE(132658)); t210547; });
for (Walk t210548(listed({Value((-1.0)), Value(1.0)})); t210548.next();) { Value d_88397 = t210548.now();
(void)({ const Value t210549 = P15_88395; ({ const Value t210550[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_88397)))}), listed({Value((-27.0)), Value((10.6 * num(d_88397)))}), listed({Value((-33.0)), Value((10.6 * num(d_88397)))}), listed({Value((-30.5)), Value((2.0 * num(d_88397)))}), listed({Value((-22.0)), Value((2.0 * num(d_88397)))})}), ({ const Value t210551 = T6_88381; ({ const Value t210552[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t210551, NM(559), SITE(132659), t210552, uint32_t(1)); }); })}; invoke(t210549, NM(562), SITE(132660), t210550, uint32_t(2)); }); });
}
(void)({ const Value t210553 = c2_88382; invoke(t210553, NM(119), SITE(132661), nullptr, uint32_t(0)); });
(void)({ const Value t210554 = c2_88382; ({ const Value t210555[] = {({ const Value t210556 = P15_88395; ({ const Value t210557[] = {Value(0.0)}; invoke(t210556, NM(477), SITE(132662), t210557, uint32_t(1)); }); }), ({ const Value t210558 = P15_88395; ({ const Value t210559[] = {Value(0.0)}; invoke(t210558, NM(560), SITE(132663), t210559, uint32_t(1)); }); }), Value((30.0 * num(get(P15_88395, NM(302), SITE(132664))))), Value((8.4 * num(get(P15_88395, NM(302), SITE(132665))))), Value(0.0), Value(0.0), Value(G.TAU44_3421)}; invoke(t210554, NM(324), SITE(132666), t210555, uint32_t(7)); }); });
Value g_88396 = ({ const Value t210560 = c2_88382; ({ const Value t210561[] = {Value(0.0), ({ const Value t210562 = P15_88395; ({ const Value t210563[] = {Value(8.0)}; invoke(t210562, NM(560), SITE(132667), t210563, uint32_t(1)); }); }), Value(0.0), ({ const Value t210564 = P15_88395; ({ const Value t210565[] = {Value((-8.0))}; invoke(t210564, NM(560), SITE(132668), t210565, uint32_t(1)); }); })}; invoke(t210560, NM(301), SITE(132669), t210561, uint32_t(4)); }); });
(void)({ const Value t210566 = g_88396; ({ const Value t210567[] = {Value(0.0), ({ const Value t210568 = T6_88381; ({ const Value t210569[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t210568, NM(559), SITE(132670), t210569, uint32_t(1)); }); })}; invoke(t210566, NM(45), SITE(132671), t210567, uint32_t(2)); }); });
(void)({ const Value t210570 = g_88396; ({ const Value t210571[] = {Value(1.0), ({ const Value t210572[] = {({ const Value t210573 = K2_88379; ({ const Value t210574[] = {({ const Value t210575 = L5_88384; ({ const Value t210576[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t210575, NM(193), SITE(132672), t210576, uint32_t(1)); }); }), get(L5_88384, NM(104), SITE(132673)), Value(0.25)}; invoke(t210573, NM(556), SITE(132674), t210574, uint32_t(3)); }); })}; call(css12_88383, undefined, t210572, uint32_t(1)); })}; invoke(t210570, NM(45), SITE(132675), t210571, uint32_t(2)); }); });
(void)({ const Value t210577 = g_88396; set(c2_88382, NM(27), t210577, SITE(132676)); t210577; });
(void)({ const Value t210578 = c2_88382; invoke(t210578, NM(204), SITE(132677), nullptr, uint32_t(0)); });
(void)({ const Value t210579 = get(P15_88395, NM(190), SITE(132678)); set(c2_88382, NM(289), t210579, SITE(132679)); t210579; });
(void)({ const Value t210580 = c2_88382; invoke(t210580, NM(291), SITE(132680), nullptr, uint32_t(0)); });
(void)({ const Value t210581 = P15_88395; ({ const Value t210582[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t210583 = T6_88381; ({ const Value t210584[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t210583, NM(559), SITE(132681), t210584, uint32_t(1)); }); })}; invoke(t210581, NM(476), SITE(132682), t210582, uint32_t(5)); }); });
(void)({ const Value t210585 = P15_88395; ({ const Value t210586[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t210587[] = {get(K2_88379, NM(49), SITE(132683)), Value(0.25)}; call(css12_88383, undefined, t210587, uint32_t(2)); }), Value(0.7)}; invoke(t210585, NM(210), SITE(132684), t210586, uint32_t(3)); }); });
if (less(get(L5_88384, NM(65), SITE(132685)), Value(0.1), 1)) {
(void)({ const Value t210588[] = {K2_88379, P15_88395, ({ Value t210590 = listed({TX(13361), TX(13362), TX(13363)}); element(t210590, Jmod(std::floor(num(({ double t210589 = (num(time_88385) / 6.0); add(Value(t210589), get(i_88380, NM(492), SITE(132686))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_3181, NM(1111), SITE(132687))}; call(G.neonText2_3189, undefined, t210588, uint32_t(7)); });
}
(void)({ const Value t210591[] = {K2_88379, P15_88395, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3246, undefined, t210591, uint32_t(4)); });
(void)({ const Value t210592 = c2_88382; invoke(t210592, NM(40), SITE(132688), nullptr, uint32_t(0)); });
return undefined;
}
// fruitstand 111273
Value w14699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88973 = c[0]; Value q2_88974 = c[1]; Value T6_88975 = c[2]; 
Value P15_88976 = ({ const Value t212344[] = {K2_88973, T6_88975}; call(G.small6_3434, undefined, t212344, uint32_t(2)); }); Value f3_88977 = get(T6_88975, NM(204), SITE(133809)); const Value t212345 = T6_88975; needObject(t212345); Value r4_88978 = get(t212345, NM(61), SITE(133810));
(void)({ const Value t212346 = T6_88975; ({ const Value t212347[] = {get(T6_88975, NM(7), SITE(133811)), get(T6_88975, NM(8), SITE(133812)), Value(3.0)}; invoke(t212346, NM(239), SITE(133813), t212347, uint32_t(3)); }); });
(void)({ const Value t212348 = P15_88976; ({ const Value t212349[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t212350[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_88977, undefined, t212350, uint32_t(1)); }), Value(1.6)}; invoke(t212348, NM(210), SITE(133814), t212349, uint32_t(3)); }); });
(void)({ const Value t212351 = P15_88976; ({ const Value t212352[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t212353[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_88977, undefined, t212353, uint32_t(1)); })}; invoke(t212351, NM(562), SITE(133815), t212352, uint32_t(2)); }); });
{ double e_88979 = 0.0;
for (; (e_88979 < 6.0); (e_88979 = (e_88979 + 1.0))) {
if (truthy(double(i32(e_88979) & i32(1.0)))) {
(void)({ const Value t212355 = P15_88976; ({ const Value t212356[] = {listed({listed({Value(((-2.9) + (e_88979 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_88979 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_88979 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_88979 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t212357[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_88977, undefined, t212357, uint32_t(1)); }), Value(false)}; invoke(t212355, NM(562), SITE(133816), t212356, uint32_t(3)); }); });
}
} }
(void)({ const Value t212358 = K2_88973; ({ const Value t212359[] = {add(get(q2_88974, NM(103), SITE(133817)), Value(0.4)), add(get(q2_88974, NM(493), SITE(133818)), Value(0.6)), ({ Obj* t212360 = object(3); copyInto(t212360, ({ const Value t212361 = K2_88973; ({ const Value t212362[] = {get(q2_88974, NM(495), SITE(133819))}; invoke(t212361, NM(631), SITE(133820), t212362, uint32_t(1)); }); })); t212360->put(NM(297), Value(2.0)); t212360->put(NM(469), TX(13433)); Value{t212360}; })}; invoke(t212358, NM(505), SITE(133821), t212359, uint32_t(3)); }); });
(void)({ const Value t212363 = P15_88976; ({ const Value t212364[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t212365[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_88977, undefined, t212365, uint32_t(1)); })}; invoke(t212363, NM(476), SITE(133822), t212364, uint32_t(5)); }); });
{ double e_88980 = 0.0;
for (; (e_88980 < 11.0); (e_88980 = (e_88980 + 1.0))) {
(void)({ const Value t212367 = P15_88976; ({ const Value t212368[] = {Value(((-2.05) + (e_88980 * 0.41))), Value((1.08 + (double(i32(e_88980) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t212369[] = {({ Value t212370 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t212370, Jmod(double(i32((e_88980 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_88977, undefined, t212369, uint32_t(1)); }), Value(false)}; invoke(t212367, NM(349), SITE(133823), t212368, uint32_t(5)); }); });
} }
(void)({ const Value t212371 = P15_88976; ({ const Value t212372[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t212373[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_88977, undefined, t212373, uint32_t(1)); })}; invoke(t212371, NM(476), SITE(133824), t212372, uint32_t(5)); }); });
(void)({ const Value t212374 = P15_88976; ({ const Value t212375[] = {({ Value t212377 = listed({TX(13434), TX(13435), TX(13436), TX(13437)}); element(t212377, double(i32((num(({ const Value t212376[] = {Value(1.0)}; call(r4_88978, undefined, t212376, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t212378 = K2_88973; ({ const Value t212379[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t212378, NM(555), SITE(133825), t212379, uint32_t(1)); }); })}; invoke(t212374, NM(39), SITE(133826), t212375, uint32_t(5)); }); });
(void)({ const Value t212380[] = {K2_88973, made(SHAPE(521), {TX(1735), Value((num(get(q2_88974, NM(103), SITE(133827))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t212381 = G.COATS5_3438; element(t212381, double(i32(num(get(q2_88974, NM(495), SITE(133828)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_88974, NM(493), SITE(133829))) - 0.4)), (less(get(q2_88974, NM(493), SITE(133832)), Value(52.0), 0) ? get(get(K2_88973, NM(500), SITE(133830)), NM(42), SITE(133831)) : Value(function(w14700, "", 1, {K2_88973, q2_88974}, 2)))}; call(G.park_3437, undefined, t212380, uint32_t(4)); });
return undefined;
}
// r4 111631
Value f14724(Value n3_89110, Value i_89100) { Globals& G = *now_; 
return ({ const Value t212802[] = {get(i_89100, NM(492), SITE(134129)), n3_89110}; call(G.hash_268, undefined, t212802, uint32_t(2)); });
}
Value w14724(const Call& c) { (void)c; const Value i_89100 = c.fn->held_()[0]; return Value(f14724(c[0], i_89100)); }
// low5 111848
Value w14745(const Call& c) { Globals& G = *now_; (void)c;     Value w_89212 = c[0]; Value X_89213 = c[1]; 
if (!truthy(({ Value t213002; t213002 = ({ const Value t213003 = w_89212; if (t213003.none()) goto L213001; get(t213003, NM(100), SITE(134255)); }); L213001: t213002; }))) {
return Value(0.0);
}
Value m3_89214 = ({ const Value t213004 = G.LOW6_3512; ({ const Value t213005[] = {w_89212}; invoke(t213004, NM(75), SITE(134256), t213005, uint32_t(1)); }); });
if (!truthy(m3_89214)) {
(void)({ const Value t213006 = G.LOW6_3512; ({ const Value t213007[] = {w_89212, (m3_89214 = construct(global(NM(679), SITE(134257)), nullptr, uint32_t(0)))}; invoke(t213006, NM(76), SITE(134258), t213007, uint32_t(2)); }); });
}
double k_89215 = std::floor((num(X_89213) / 2000.0));
Value l_89216 = ({ const Value t213008 = m3_89214; ({ const Value t213009[] = {Value(k_89215)}; invoke(t213008, NM(75), SITE(134259), t213009, uint32_t(1)); }); });
if (!truthy(l_89216)) {
{
if (less(get(m3_89214, NM(111), SITE(134260)), Value(60.0), 1)) {
(void)({ const Value t213010 = m3_89214; invoke(t213010, NM(530), SITE(134261), nullptr, uint32_t(0)); });
}
(void)({ const Value t213011 = m3_89214; ({ const Value t213012[] = {Value(k_89215), (l_89216 = ({ const Value t213017 = ({ const Value t213015 = ({ const Value t213013 = w_89212; ({ const Value t213014[] = {Value(((k_89215 * 2000.0) - 300.0)), Value(((k_89215 * 2000.0) + 2300.0)), TX(616)}; invoke(t213013, NM(100), SITE(134262), t213014, uint32_t(3)); }); }); ({ const Value t213016[] = {Value(function(w14746, "", 1, {}, 2))}; invoke(t213015, NM(70), SITE(134263), t213016, uint32_t(1)); }); }); ({ const Value t213018[] = {Value(function(w14747, "", 1, {}, 2))}; invoke(t213017, NM(16), SITE(134264), t213018, uint32_t(1)); }); }))}; invoke(t213011, NM(76), SITE(134265), t213012, uint32_t(2)); }); });
}
}
double o_89217 = 0.0;
for (Walk t213019(l_89216); t213019.next();) { const Value t213020 = listOf(t213019.now()); Value s2_89220 = element(t213020, 0.0); Value W9_89221 = element(t213020, 1.0);
(void)(o_89217 = ({ double t213022 = o_89217; Jmax(t213022, (1.0 - num(({ const Value t213021[] = {Value(std::fabs((num(X_89213) - num(s2_89220)))), W9_89221, add(W9_89221, Value(55.0))}; call(G.ease_267, undefined, t213021, uint32_t(3)); })))); }));
}
return Value(o_89217);
}
// trainingtrack 112944
Value w14804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89626 = c[0]; Value i_89627 = c[1]; Value T6_89628 = c[2]; 
Value P15_89629 = ({ const Value t214267[] = {K2_89626, T6_89628}; call(G.P04_3496, undefined, t214267, uint32_t(2)); }); const Value t214268 = T6_89628; needObject(t214268); Value mat5_89630 = get(t214268, NM(559), SITE(134896)); Value r4_89631 = get(t214268, NM(61), SITE(134897));
(void)({ const Value t214269 = P15_89629; ({ const Value t214270[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t214271[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_89630, undefined, t214271, uint32_t(1)); }), Value(false)}; invoke(t214269, NM(562), SITE(134898), t214270, uint32_t(3)); }); });
Value w_89632 = ({ const Value t214272[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_89630, undefined, t214272, uint32_t(1)); });
(void)({ const Value t214273 = P15_89629; ({ const Value t214274[] = {({ Arr* t214275 = array(2); t214275->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t214275, ({ const Value t214276[] = {P15_89629, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__3536, undefined, t214276, uint32_t(6)); })); Value{t214275}; }), w_89632, Value(1.1)}; invoke(t214273, NM(210), SITE(134899), t214274, uint32_t(3)); }); });
{ double e_89634 = 0.0;
for (; (e_89634 < 5.0); (e_89634 = (e_89634 + 1.0))) {
{
double x_89635 = ((-80.0) + (e_89634 * 40.0));
(void)({ const Value t214278 = P15_89629; ({ const Value t214279[] = {Value((x_89635 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_89632}; invoke(t214278, NM(476), SITE(134900), t214279, uint32_t(5)); }); });
(void)({ const Value t214280 = P15_89629; ({ const Value t214281[] = {Value((x_89635 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t214282[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89630, undefined, t214282, uint32_t(1)); }), Value(false)}; invoke(t214280, NM(476), SITE(134901), t214281, uint32_t(6)); }); });
(void)({ const Value t214283 = P15_89629; ({ const Value t214284[] = {Value((x_89635 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t214285[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89630, undefined, t214285, uint32_t(1)); }), Value(false)}; invoke(t214283, NM(476), SITE(134902), t214284, uint32_t(6)); }); });
}
} }
(void)({ const Value t214286 = P15_89629; ({ const Value t214287[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t214288[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_89630, undefined, t214288, uint32_t(1)); })}; invoke(t214286, NM(476), SITE(134903), t214287, uint32_t(5)); }); });
(void)({ const Value t214289 = P15_89629; ({ const Value t214290[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_89632, Value(1.3)}; invoke(t214289, NM(210), SITE(134904), t214290, uint32_t(3)); }); });
(void)({ const Value t214291 = P15_89629; ({ const Value t214292[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t214293[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_89630, undefined, t214293, uint32_t(1)); })}; invoke(t214291, NM(562), SITE(134905), t214292, uint32_t(2)); }); });
{ double e_89636 = 0.0;
for (; (e_89636 < 3.0); (e_89636 = (e_89636 + 1.0))) {
(void)({ const Value t214295[] = {K2_89626, P15_89629, Value(((-12.4) + (e_89636 * 2.6))), Value(5.4), ({ const Value t214296[] = {({ Value t214298 = G.SHADE_3429; element(t214298, Jmod(num(({ Value t214297 = get(i_89627, NM(492), SITE(134906)); add(t214297, Value(e_89636)); })), 6.0)); })}; call(mat5_89630, undefined, t214296, uint32_t(1)); }), ({ const Value t214299[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89630, undefined, t214299, uint32_t(1)); }), Value(0.0)}; call(G.body_3506, undefined, t214295, uint32_t(7)); });
} }
bool early3_89633 = (less(get(get(K2_89626, NM(268), SITE(134907)), NM(174), SITE(134908)), Value(6.0), 1) && less(get(get(K2_89626, NM(268), SITE(134909)), NM(174), SITE(134910)), Value(12.5), 0));
if ((early3_89633 || (less(get(get(K2_89626, NM(268), SITE(134911)), NM(174), SITE(134912)), Value(17.0), 0) && less(get(get(K2_89626, NM(268), SITE(134913)), NM(174), SITE(134914)), Value(14.0), 1)))) {
{
Value t_89637 = ({ Value t214301 = get(K2_89626, NM(502), SITE(134915)); add(t214301, Value((num(({ const Value t214300[] = {Value(1.0)}; call(r4_89631, undefined, t214300, uint32_t(1)); })) * 50.0))); });
{ double e_89638 = 2.0;
for (; (e_89638 >= 0.0); (e_89638 = (e_89638 - 1.0))) {
{
const Value t214304 = listOf(({ const Value t214303[] = {Value((num(t_89637) - (e_89638 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2984, undefined, t214303, uint32_t(4)); })); Value u_89639 = element(t214304, 0.0); Value off3_89640 = element(t214304, 1.0); Value h4_89641 = element(t214304, 2.0);
(void)({ Value t214309 = add(get(i_89627, NM(103), SITE(134916)), u_89639); double t214310 = ({ double t214306 = ({ double t214305 = (num(get(i_89627, NM(493), SITE(134917))) - 3.0); (t214305 - (e_89638 * 1.1)); }); (t214306 + (num(off3_89640) * 0.4)); }); Value t214311 = ({ Value t214307 = get(i_89627, NM(492), SITE(134918)); add(t214307, Value(e_89638)); }); double t214312 = (less(h4_89641, Value(0.0), 0) ? (-1.0) : 1.0); f3377(K2_89626, t214309, Value(t214310), t214311, t214312, ({ double t214308 = ((num(t_89637) * 12.0) * 0.55); (t214308 + e_89638); }), T6_89628, true); });
}
} }
}
}
(void)({ const Value t214313 = P15_89629; ({ const Value t214314[] = {({ Arr* t214315 = array(2); t214315->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t214315, ({ const Value t214316[] = {P15_89629, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__3536, undefined, t214316, uint32_t(6)); })); Value{t214315}; }), w_89632, Value(1.1)}; invoke(t214313, NM(210), SITE(134919), t214314, uint32_t(3)); }); });
return undefined;
}
// function 113308
Value w14843(const Call& c) { (void)c;     Value __89926 = c[0]; Value e_89927 = c[1]; 
return listed({add(Value(20.0), e_89927), Value((3.3 + (truthy(double(i32(num(e_89927)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// t 113482
Value f14862(Value x_90044, Value y_90045) { 
return listed({Value(({ double t215647 = (num(x_90044) * 0.998); (t215647 - (num(y_90045) * 0.05)); })), add(add(y_90045, Value((num(x_90044) * 0.05))), Value(3.4))});
}
// castnet 113717
Value w14887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90207 = c[0]; Value q2_90208 = c[1]; Value T6_90209 = c[2]; 
Value f3_90210 = get(T6_90209, NM(204), SITE(135887)); double t_90211 = Jmod(num(({ double t216119 = (num(get(K2_90207, NM(502), SITE(135888))) * 0.16); add(Value(t216119), ({ const Value t216117 = T6_90209; ({ const Value t216118[] = {Value(1.0)}; invoke(t216117, NM(61), SITE(135889), t216118, uint32_t(1)); }); })); })), 1.0); Value P15_90212 = ({ const Value t216120[] = {K2_90207, T6_90209}; call(G.S02_3538, undefined, t216120, uint32_t(2)); }); double d_90213 = (less(({ const Value t216121 = T6_90209; ({ const Value t216122[] = {Value(2.0)}; invoke(t216121, NM(61), SITE(135890), t216122, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far8_90215 = (less(get(q2_90208, NM(493), SITE(135891)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_90216 = less(({ const Value t216123 = get(K2_90207, NM(104), SITE(135892)); ({ const Value t216124[] = {add(get(q2_90208, NM(103), SITE(135893)), Value((5.0 * d_90213))), Value(far8_90215)}; invoke(t216123, NM(81), SITE(135894), t216124, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t216125 = K2_90207; ({ const Value t216126[] = {get(q2_90208, NM(103), SITE(135895)), get(q2_90208, NM(493), SITE(135896)), ({ Obj* t216127 = object(4); copyInto(t216127, ({ const Value t216128 = K2_90207; ({ const Value t216129[] = {get(q2_90208, NM(495), SITE(135897))}; invoke(t216128, NM(631), SITE(135898), t216129, uint32_t(1)); }); })); t216127->put(NM(361), ((t_90211 < 0.2) ? TX(1076) : ((t_90211 < 0.34) ? TX(1413) : TX(500)))); t216127->put(NM(370), Value(d_90213)); t216127->put(NM(297), Value(1.0)); Value{t216127}; })}; invoke(t216125, NM(505), SITE(135899), t216126, uint32_t(3)); }); });
Value u_90217 = ({ const Value t216130[] = {Value(t_90211), Value(0.14), Value(0.34)}; call(G.ease_267, undefined, t216130, uint32_t(3)); });
if (((wet7_90216 && (t_90211 > 0.14)) && (t_90211 < 0.5))) {
{
Value zz_90219 = ({ const Value t216131[] = {get(q2_90208, NM(493), SITE(135900)), Value(far8_90215), u_90217}; call(G.mix3_265, undefined, t216131, uint32_t(3)); }); Value Q6_90220 = ({ const Value t216132[] = {K2_90207, ({ const Value t216133 = K2_90207; ({ const Value t216134[] = {get(q2_90208, NM(103), SITE(135901)), zz_90219}; invoke(t216133, NM(592), SITE(135902), t216134, uint32_t(2)); }); }), ({ const Value t216135[] = {get(T6_90209, NM(8), SITE(135903)), ({ const Value t216136 = K2_90207; ({ const Value t216137[] = {Value(0.0), Value(far8_90215)}; invoke(t216136, NM(593), SITE(135904), t216137, uint32_t(2)); }); }), u_90217}; call(G.mix3_265, undefined, t216135, uint32_t(3)); }), Value(({ Value t216138 = get(K2_90207, NM(116), SITE(135905)); (num(t216138) / num(add(zz_90219, get(K2_90207, NM(587), SITE(135906))))); })), get(T6_90209, NM(190), SITE(135907))}; call(G.pen5_3186, undefined, t216132, uint32_t(5)); }); double r4_90221 = (0.3 + (1.7 * num(u_90217))); double h4_90222 = (({ double t216139 = (1.6 * (1.0 - num(u_90217))); (t216139 + (2.4 * std::sin((M_PI * num(u_90217))))); }) + 0.1); double g_90223 = (1.0 - num(({ const Value t216140[] = {Value(t_90211), Value(0.4), Value(0.5)}; call(G.ease_267, undefined, t216140, uint32_t(3)); }))); double cx_90224 = (1.0 + (4.0 * num(u_90217))); Value l_90225 = ({ const Value t216141 = global(NM(122), SITE(135908)); ({ const Value t216142[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14889, "", 2, {Value(cx_90224), Value(r4_90221), Value(h4_90222), Value(d_90213)}, 2))}; invoke(t216141, NM(123), SITE(135909), t216142, uint32_t(2)); }); });
(void)({ const Value t216143 = Q6_90220; ({ const Value t216144[] = {({ Arr* t216145 = array(2); t216145->push(l_90225); spread(t216145, ({ const Value t216146 = global(NM(122), SITE(135910)); ({ const Value t216147[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14890, "", 2, {Value(cx_90224), Value(h4_90222), Value(r4_90221), Value(d_90213)}, 2))}; invoke(t216146, NM(123), SITE(135911), t216147, uint32_t(2)); }); })); Value{t216145}; }), ({ const Value t216148 = K2_90207; ({ const Value t216149[] = {({ const Value t216150 = K2_90207; ({ const Value t216151[] = {({ const Value t216152 = get(K2_90207, NM(207), SITE(135912)); ({ const Value t216153[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t216152, NM(193), SITE(135913), t216153, uint32_t(1)); }); }), get(get(K2_90207, NM(207), SITE(135914)), NM(104), SITE(135915)), Value((0.2 * num(get(get(K2_90207, NM(207), SITE(135916)), NM(65), SITE(135917)))))}; invoke(t216150, NM(556), SITE(135918), t216151, uint32_t(3)); }); }), Value((0.8 * g_90223))}; invoke(t216148, NM(555), SITE(135919), t216149, uint32_t(2)); }); }), Value(0.9)}; invoke(t216143, NM(210), SITE(135920), t216144, uint32_t(3)); }); });
}
}
(void)({ const Value t216154 = P15_90212; ({ const Value t216155[] = {listed({listed({Value(f14888((-1.3), d_90213)), Value(0.0)}), listed({Value(f14888((-1.38), d_90213)), Value(0.42)}), listed({Value(f14888((-0.9), d_90213)), Value(0.42)}), listed({Value(f14888((-0.98), d_90213)), Value(0.0)})}), ({ const Value t216156[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_90210, undefined, t216156, uint32_t(1)); })}; invoke(t216154, NM(562), SITE(135921), t216155, uint32_t(2)); }); });
return undefined;
}
// function 114990
Value w14999(const Call& c) { (void)c;     Value e_90574 = c[0]; 
return Value(less(get(get(e_90574, NM(501), SITE(136392)), NM(489), SITE(136393)), Value(0.3), 0));
}
// q 115646
Value w15056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90767 = c[0]; Value a2_90768 = c[1]; 
return ({ const Value t217240[] = {(truthy(get(self, NM(126), SITE(136629))) ? listed({Value(((num(element(v_90767, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_90767, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_90767, 2.0)) * 0.25) + 17.0))}) : v_90767), a2_90768}; call(G.css3_3634, undefined, t217240, uint32_t(2)); });
}
// tree 116088
Value w15103(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91057 = c[0]; Value w_91058 = c[1]; Value h4_91059 = c[2]; Value sd_91060 = c[3]; 
double k_91062 = Jmod(num(sd_91060), 3.0); Value tr_91063 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t217785 = B14_91057; ({ const Value t217786[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f15104(1.0, sd_91060)) - 0.5)) * num(w_91058))), Value((num(h4_91059) * 0.5))})}), tr_91063, Value((num(h4_91059) * 0.045))}; invoke(t217785, NM(49), SITE(136876), t217786, uint32_t(3)); }); });
if ((k_91062 == 2.0)) {
{
{ double i_91065 = 0.0;
for (; (i_91065 < 7.0); (i_91065 = (i_91065 + 1.0))) {
{
double y_91066 = (num(h4_91059) * (0.2 + (0.11 * i_91065))); double W9_91067 = ({ double t217788 = (num(w_91058) * 0.42); (t217788 * (1.0 - (i_91065 / 8.0))); });
(void)({ const Value t217789 = B14_91057; ({ const Value t217790[] = {listed({listed({Value((-W9_91067)), Value(y_91066)}), listed({Value(((-W9_91067) * 0.3)), Value((y_91066 + (num(h4_91059) * 0.2)))}), listed({Value((W9_91067 * 0.3)), Value((y_91066 + (num(h4_91059) * 0.2)))}), listed({Value(W9_91067), Value(y_91066)})}), element(G.LEAFS_3642, 2.0), Value(0.16)}; invoke(t217789, NM(562), SITE(136877), t217790, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t217791(listed({Value((-0.2)), Value(0.22)})); t217791.next();) { Value x_91068 = t217791.now();
(void)({ const Value t217792 = B14_91057; ({ const Value t217793[] = {listed({listed({Value(0.0), Value((num(h4_91059) * 0.34))}), listed({Value((num(x_91068) * num(w_91058))), Value((num(h4_91059) * 0.6))})}), tr_91063, Value((num(h4_91059) * 0.025))}; invoke(t217792, NM(49), SITE(136878), t217793, uint32_t(3)); }); });
}
{ double e_91069 = 0.0;
for (; (e_91069 < 3.0); (e_91069 = (e_91069 + 1.0))) {
{
Value c2_91070 = get(B14_91057, NM(186), SITE(136879));
(void)({ const Value t217795 = c2_91070; invoke(t217795, NM(119), SITE(136880), nullptr, uint32_t(0)); });
{ double i_91071 = 0.0;
for (; (i_91071 < 9.0); (i_91071 = (i_91071 + 1.0))) {
{
double a2_91072 = ({ double t217797 = (i_91071 / 9.0); (t217797 * G.TAU47_3632); }); double R6_91073 = (num(w_91058) * (0.13 + (0.07 * num(f15104(({ double t217798 = i_91071; (t217798 + (e_91069 * 9.0)); }), sd_91060))))); double X_91074 = ({ double t217800 = ({ double t217799 = (std::cos(a2_91072) * num(w_91058)); (t217799 * (0.27 - (0.06 * e_91069))); }); (t217800 + (((e_91069 - 1.0) * 0.04) * num(w_91058))); }); double Y_91075 = ({ double t217802 = (num(h4_91059) * (0.66 + (0.03 * e_91069))); (t217802 + ({ double t217801 = (std::sin(a2_91072) * num(h4_91059)); (t217801 * (0.19 - (0.05 * e_91069))); })); });
(void)({ const Value t217803 = c2_91070; ({ const Value t217804[] = {Value((X_91074 + R6_91073)), Value(Y_91075)}; invoke(t217803, NM(326), SITE(136881), t217804, uint32_t(2)); }); });
(void)({ const Value t217805 = c2_91070; ({ const Value t217806[] = {Value(X_91074), Value(Y_91075), Value(R6_91073), Value(0.0), Value(G.TAU47_3632)}; invoke(t217805, NM(275), SITE(136882), t217806, uint32_t(5)); }); });
}
} }
(void)({ const Value t217811 = ({ const Value t217807 = B14_91057; ({ const Value t217808[] = {({ const Value t217809[] = {({ Value t217810 = G.LEAFS_3642; element(t217810, double(i32(num(add(sd_91060, Value(k_91062)))) & i32(3.0))); }), (truthy(e_91069) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_91069) ? (0.1 * e_91069) : 0.3))}; call(G.mixc4_3635, undefined, t217809, uint32_t(3)); })}; invoke(t217807, NM(806), SITE(136883), t217808, uint32_t(1)); }); }); set(c2_91070, NM(27), t217811, SITE(136884)); t217811; });
(void)({ const Value t217812 = c2_91070; invoke(t217812, NM(204), SITE(136885), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// man4 116302
Value f15128(Value x_91227, Value y_91228, double a2_91229, Value B14_91215, Value F6_91225) { if (missing(a2_91229)) a2_91229 = 0.0; 
(void)({ const Value t218164 = B14_91215; ({ const Value t218165[] = {x_91227, add(y_91228, Value(1.5)), Value(0.14), F6_91225}; invoke(t218164, NM(349), SITE(137030), t218165, uint32_t(4)); }); });
(void)({ const Value t218166 = B14_91215; ({ const Value t218167[] = {listed({listed({x_91227, add(y_91228, Value(1.35))}), listed({add(x_91227, Value((a2_91229 * 0.2))), add(y_91228, Value(0.7))})}), F6_91225, Value(0.26)}; invoke(t218166, NM(49), SITE(137031), t218167, uint32_t(3)); }); });
(void)({ const Value t218168 = B14_91215; ({ const Value t218169[] = {listed({listed({add(x_91227, Value((a2_91229 * 0.2))), add(y_91228, Value(0.7))}), listed({Value((num(x_91227) - 0.2)), y_91228})}), F6_91225, Value(0.13)}; invoke(t218168, NM(49), SITE(137032), t218169, uint32_t(3)); }); });
(void)({ const Value t218170 = B14_91215; ({ const Value t218171[] = {listed({listed({add(x_91227, Value((a2_91229 * 0.2))), add(y_91228, Value(0.7))}), listed({add(x_91227, Value(0.25)), add(y_91228, Value(0.05))})}), F6_91225, Value(0.13)}; invoke(t218170, NM(49), SITE(137033), t218171, uint32_t(3)); }); });
(void)({ const Value t218172 = B14_91215; ({ const Value t218173[] = {listed({listed({x_91227, add(y_91228, Value(1.25))}), listed({add(x_91227, Value(0.45)), add(add(y_91228, Value(1.5)), Value((a2_91229 * 0.2)))})}), F6_91225, Value(0.1)}; invoke(t218172, NM(49), SITE(137034), t218173, uint32_t(3)); }); });
return undefined;
}
// function 116838
Value w15197(const Call& c) { (void)c;   const Value e_91487 = c.fn->held_()[0];  Value q2_91489 = c[0]; 
return Value(equal(element(q2_91489, 0.0), e_91487));
}
// shuttlepad 121180
Value w15430(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92488 = c[0]; Value i_92489 = c[1]; Value T6_92490 = c[2]; 
Value P15_92491 = ({ const Value t221342[] = {K2_92488, i_92489, T6_92490}; call(G.begin2_3850, undefined, t221342, uint32_t(3)); }); Value mat5_92492 = ({ const Value t221343[] = {K2_92488, T6_92490}; call(G.matOf_3867, undefined, t221343, uint32_t(2)); }); const Value t221344 = K2_92488; needObject(t221344); Value L5_92493 = get(t221344, NM(207), SITE(138943)); Value c2_92494 = get(t221344, NM(186), SITE(138944)); Value time_92495 = get(t221344, NM(502), SITE(138945)); double C7_92496 = 74.0; double u_92497 = Jmod(num(add(time_92495, Value(Jmod(num(get(i_92489, NM(492), SITE(138946))), C7_92496)))), C7_92496); double y_92498 = (truthy(get(K2_92488, NM(780), SITE(138947))) ? 0.0 : ((u_92497 < 14.0) ? (300.0 * Jpow((1.0 - (u_92497 / 14.0)), 2.0)) : ((u_92497 < 52.0) ? 0.0 : ((1.6 * Jpow((u_92497 - 52.0), 2.0)) * 0.6)))); double burn2_92499 = (truthy(get(K2_92488, NM(780), SITE(138948))) ? 0.0 : ((u_92497 < 14.0) ? 1.0 : ((u_92497 > 51.0) ? 1.0 : 0.0))); double a2_92500 = ((y_92498 > 0.0) ? (1.0 - num(({ const Value t221345[] = {Value(y_92498), Value(200.0), Value(330.0)}; call(G.ease_267, undefined, t221345, uint32_t(3)); }))) : 1.0);
(void)({ const Value t221346 = P15_92491; ({ const Value t221347[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t221348[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_92492, undefined, t221348, uint32_t(1)); })}; invoke(t221346, NM(476), SITE(138949), t221347, uint32_t(5)); }); });
{ double e_92501 = (-22.0);
for (; (e_92501 <= 22.0); (void)(e_92501 = (e_92501 + 11.0))) {
(void)({ const Value t221350[] = {K2_92488, P15_92491, Value(e_92501), Value(2.6), G.AMBER3_3844, Value(((Jmod(({ double t221351 = (num(time_92495) * 1.4); (t221351 + (e_92501 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_3869, undefined, t221350, uint32_t(6)); });
} }
(void)({ const Value t221352 = P15_92491; ({ const Value t221353[] = {f3743(P15_92491, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t221352, NM(210), SITE(138950), t221353, uint32_t(3)); }); });
(void)({ const Value t221354[] = {K2_92488, P15_92491, Value(34.0), Value(35.0)}; call(G.blinker_3868, undefined, t221354, uint32_t(4)); });
(void)({ const Value t221355 = P15_92491; ({ const Value t221356[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t221357[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92492, undefined, t221357, uint32_t(1)); })}; invoke(t221355, NM(476), SITE(138951), t221356, uint32_t(5)); }); });
{ double e_92502 = 0.0;
for (; (e_92502 < 4.0); (e_92502 = (e_92502 + 1.0))) {
{
(void)({ const Value t221361 = ({ const Value t221359[] = {K2_92488, ({ const Value t221360[] = {get(i_92489, NM(492), SITE(138952)), Value(e_92502)}; call(G.hash_268, undefined, t221360, uint32_t(2)); })}; call(G.pane7_3185, undefined, t221359, uint32_t(2)); }); set(c2_92494, NM(27), t221361, SITE(138953)); t221361; });
(void)({ const Value t221362 = c2_92494; ({ const Value t221363[] = {({ const Value t221364 = P15_92491; ({ const Value t221365[] = {Value(((-49.0) + (e_92502 * 4.4)))}; invoke(t221364, NM(477), SITE(138954), t221365, uint32_t(1)); }); }), ({ const Value t221366 = P15_92491; ({ const Value t221367[] = {Value(5.0)}; invoke(t221366, NM(560), SITE(138955), t221367, uint32_t(1)); }); }), Value((2.4 * num(get(P15_92491, NM(302), SITE(138956))))), Value((2.0 * num(get(P15_92491, NM(302), SITE(138957)))))}; invoke(t221362, NM(46), SITE(138958), t221363, uint32_t(4)); }); });
}
} }
if ((a2_92500 > 0.01)) {
{
Value o_92503 = get(c2_92494, NM(30), SITE(138959));
(void)({ const double t221368 = (num(o_92503) * a2_92500); set(c2_92494, NM(30), Value(t221368), SITE(138960)); t221368; });
(void)({ const Value t221369 = c2_92494; invoke(t221369, NM(35), SITE(138961), nullptr, uint32_t(0)); });
(void)({ const Value t221370 = c2_92494; ({ const Value t221371[] = {Value(0.0), Value(((-y_92498) * num(get(P15_92491, NM(302), SITE(138962)))))}; invoke(t221370, NM(187), SITE(138963), t221371, uint32_t(2)); }); });
if (truthy(burn2_92499)) {
{
double f3_92504 = (10.0 + (3.0 * std::sin((num(time_92495) * 37.0))));
Value g_92505 = ({ const Value t221372 = c2_92494; ({ const Value t221373[] = {Value(0.0), ({ const Value t221374 = P15_92491; ({ const Value t221375[] = {Value(3.0)}; invoke(t221374, NM(560), SITE(138964), t221375, uint32_t(1)); }); }), Value(0.0), ({ const Value t221376 = P15_92491; ({ const Value t221377[] = {Value((3.0 - f3_92504))}; invoke(t221376, NM(560), SITE(138965), t221377, uint32_t(1)); }); })}; invoke(t221372, NM(301), SITE(138966), t221373, uint32_t(4)); }); });
(void)({ const Value t221378 = g_92505; ({ const Value t221379[] = {Value(0.0), ({ const Value t221380 = K2_92488; ({ const Value t221381[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t221380, NM(555), SITE(138967), t221381, uint32_t(2)); }); })}; invoke(t221378, NM(45), SITE(138968), t221379, uint32_t(2)); }); });
(void)({ const Value t221382 = g_92505; ({ const Value t221383[] = {Value(1.0), ({ const Value t221384 = K2_92488; ({ const Value t221385[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t221384, NM(555), SITE(138969), t221385, uint32_t(2)); }); })}; invoke(t221382, NM(45), SITE(138970), t221383, uint32_t(2)); }); });
(void)({ const Value t221386 = g_92505; set(c2_92494, NM(27), t221386, SITE(138971)); t221386; });
(void)({ const Value t221387 = c2_92494; invoke(t221387, NM(119), SITE(138972), nullptr, uint32_t(0)); });
(void)({ const Value t221388 = c2_92494; ({ const Value t221389[] = {({ const Value t221390 = P15_92491; ({ const Value t221391[] = {Value((-2.0))}; invoke(t221390, NM(477), SITE(138973), t221391, uint32_t(1)); }); }), ({ const Value t221392 = P15_92491; ({ const Value t221393[] = {Value(4.0)}; invoke(t221392, NM(560), SITE(138974), t221393, uint32_t(1)); }); })}; invoke(t221388, NM(326), SITE(138975), t221389, uint32_t(2)); }); });
(void)({ const Value t221394 = c2_92494; ({ const Value t221395[] = {({ const Value t221396 = P15_92491; ({ const Value t221397[] = {Value(2.0)}; invoke(t221396, NM(477), SITE(138976), t221397, uint32_t(1)); }); }), ({ const Value t221398 = P15_92491; ({ const Value t221399[] = {Value(4.0)}; invoke(t221398, NM(560), SITE(138977), t221399, uint32_t(1)); }); })}; invoke(t221394, NM(276), SITE(138978), t221395, uint32_t(2)); }); });
(void)({ const Value t221400 = c2_92494; ({ const Value t221401[] = {({ const Value t221402 = P15_92491; ({ const Value t221403[] = {Value(0.5)}; invoke(t221402, NM(477), SITE(138979), t221403, uint32_t(1)); }); }), ({ const Value t221404 = P15_92491; ({ const Value t221405[] = {Value((3.0 - f3_92504))}; invoke(t221404, NM(560), SITE(138980), t221405, uint32_t(1)); }); })}; invoke(t221400, NM(276), SITE(138981), t221401, uint32_t(2)); }); });
(void)({ const Value t221406 = c2_92494; ({ const Value t221407[] = {({ const Value t221408 = P15_92491; ({ const Value t221409[] = {Value((-0.5))}; invoke(t221408, NM(477), SITE(138982), t221409, uint32_t(1)); }); }), ({ const Value t221410 = P15_92491; ({ const Value t221411[] = {Value((3.0 - f3_92504))}; invoke(t221410, NM(560), SITE(138983), t221411, uint32_t(1)); }); })}; invoke(t221406, NM(276), SITE(138984), t221407, uint32_t(2)); }); });
(void)({ const Value t221412 = c2_92494; invoke(t221412, NM(204), SITE(138985), nullptr, uint32_t(0)); });
(void)({ const Value t221413[] = {K2_92488, ({ const Value t221414 = P15_92491; ({ const Value t221415[] = {Value(0.0)}; invoke(t221414, NM(477), SITE(138986), t221415, uint32_t(1)); }); }), ({ const Value t221416 = P15_92491; ({ const Value t221417[] = {Value(2.0)}; invoke(t221416, NM(560), SITE(138987), t221417, uint32_t(1)); }); }), Value((15.0 * num(get(P15_92491, NM(302), SITE(138988))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow3_3187, undefined, t221413, uint32_t(6)); });
}
}
(void)({ const Value t221418 = P15_92491; ({ const Value t221419[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t221418, NM(210), SITE(138989), t221419, uint32_t(3)); }); });
(void)({ const Value t221420 = P15_92491; ({ const Value t221421[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t221422[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92492, undefined, t221422, uint32_t(1)); })}; invoke(t221420, NM(747), SITE(138990), t221421, uint32_t(2)); }); });
(void)({ const Value t221423 = P15_92491; ({ const Value t221424[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t221425[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92492, undefined, t221425, uint32_t(1)); }), Value(false)}; invoke(t221423, NM(476), SITE(138991), t221424, uint32_t(6)); }); });
for (Walk t221426(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t221426.next();) { Value x_92506 = t221426.now();
(void)({ const Value t221427 = P15_92491; ({ const Value t221428[] = {x_92506, Value(13.4), Value(0.8), ({ const Value t221429 = K2_92488; ({ const Value t221430[] = {({ const Value t221431 = K2_92488; ({ const Value t221432[] = {({ const Value t221433 = mat5_92492; ({ const Value t221434[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t221433, NM(1754), SITE(138992), t221434, uint32_t(1)); }); }), G.WARM24_3839, Value((0.8 * num(get(L5_92493, NM(65), SITE(138993)))))}; invoke(t221431, NM(556), SITE(138994), t221432, uint32_t(3)); }); })}; invoke(t221429, NM(555), SITE(138995), t221430, uint32_t(1)); }); }), Value(true)}; invoke(t221427, NM(349), SITE(138996), t221428, uint32_t(5)); }); });
}
(void)({ const Value t221435 = c2_92494; invoke(t221435, NM(40), SITE(138997), nullptr, uint32_t(0)); });
(void)({ const Value t221436 = o_92503; set(c2_92494, NM(30), t221436, SITE(138998)); t221436; });
}
}
return undefined;
}
// S18 121699
Value w15473(const Call& c) { (void)c;     Value u_92787 = c[0]; 
return Value(({ double t222131 = (num(u_92787) * num(u_92787)); (t222131 * (3.0 - (2.0 * num(u_92787)))); }));
}
// sakura 121983
Value w15492(const Call& c) { Globals& G = *now_; (void)c;     Value d_92867 = c[0]; 
return ({ const Value t222238[] = {d_92867, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_3908, undefined, t222238, uint32_t(5)); });
}
// ume 121984
Value w15493(const Call& c) { Globals& G = *now_; (void)c;     Value d_92868 = c[0]; 
return ({ const Value t222239[] = {d_92868, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_3908, undefined, t222239, uint32_t(5)); });
}
// take 122275
Value w15549(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93159 = c[0]; 
Value m3_93160 = Value(array());
{ double i_93162 = 0.0;
for (; (i_93162 < 7.0); (i_93162 = (i_93162 + 1.0))) {
{
double u_93163 = (((i_93162 / 6.0) * 2.0) - 1.0); double L5_93164 = (0.8 + (0.2 * num(({ const Value t222741[] = {s2_93159, Value(i_93162), Value(2.0)}; call(G.hash_268, undefined, t222741, uint32_t(3)); })))); double a2_93165 = ((u_93163 * 0.1) + (0.05 * (num(({ const Value t222742[] = {s2_93159, Value(i_93162)}; call(G.hash_268, undefined, t222742, uint32_t(2)); })) - 0.5))); double x12_93166 = ((u_93163 * 0.13) + ((std::sin(a2_93165) * L5_93164) * 0.7)); double y12_93167 = (L5_93164 * 0.82); double x2_93168 = (x12_93166 + ((u_93163 >= 0.0) ? 0.1 : (-0.1))); double y2_93169 = L5_93164;
(void)({ const Value t222743 = m3_93160; ({ const Value t222744[] = {({ const Value t222745[] = {Value((u_93163 * 0.13)), Value(0.0), Value(x12_93166), Value(y12_93167), Value(0.007), Value(0.005)}; call(G.stick3_3196, undefined, t222745, uint32_t(6)); }), ({ const Value t222746[] = {Value(x12_93166), Value(y12_93167), Value(x2_93168), Value((y2_93169 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_3196, undefined, t222746, uint32_t(6)); })}; invoke(t222743, NM(2), SITE(139708), t222744, uint32_t(2)); }); });
{ double e_93170 = 0.0;
for (; (e_93170 < 6.0); (e_93170 = (e_93170 + 1.0))) {
{
double v_93171 = (0.42 + (0.11 * e_93170));
(void)({ const Value t222748 = m3_93160; ({ const Value t222749[] = {({ const Value t222750[] = {Value(({ double t222752 = ({ double t222751 = (num(s2_93159) * 9.0); (t222751 + (i_93162 * 7.0)); }); (t222752 + e_93170); })), ({ Value t222755 = ({ const Value t222753[] = {Value((u_93163 * 0.13)), Value(x12_93166), Value(v_93171)}; call(G.mix3_265, undefined, t222753, uint32_t(3)); }); add(t222755, Value((0.09 * (num(({ const Value t222754[] = {s2_93159, Value(i_93162), Value((e_93170 + 9.0))}; call(G.hash_268, undefined, t222754, uint32_t(3)); })) - 0.5)))); }), Value(((y12_93167 * v_93171) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_3199, undefined, t222750, uint32_t(7)); })}; invoke(t222748, NM(2), SITE(139709), t222749, uint32_t(1)); }); });
}
} }
(void)({ const Value t222756 = m3_93160; ({ const Value t222757[] = {({ const Value t222758[] = {Value(({ double t222759 = (num(s2_93159) * 7.0); (t222759 + i_93162); })), Value(x2_93168), Value((y2_93169 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_3199, undefined, t222758, uint32_t(7)); })}; invoke(t222756, NM(2), SITE(139710), t222757, uint32_t(1)); }); });
}
} }
Value g_93161 = ({ const Value t222760[] = {m3_93160}; call(G.many3_3195, undefined, t222760, uint32_t(1)); });
(void)({ const double t222761 = 16.0; set(g_93161, NM(56), Value(t222761), SITE(139711)); t222761; });
(void)({ const Value t222762 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_93161, NM(57), t222762, SITE(139712)); t222762; });
return g_93161;
}
// at19 122387
Value w15566(const Call& c) { (void)c;   const Value P15_93244 = c.fn->held_()[0]; const Value a2_93245 = c.fn->held_()[1]; const Value h4_93246 = c.fn->held_()[2]; const Value w_93251 = c.fn->held_()[3]; const Value y02_93250 = c.fn->held_()[4];  const Value t222924 = listOf(c[0]); Value x_93258 = element(t222924, 0.0); Value y_93259 = element(t222924, 1.0); 
return listed({({ const Value t222925 = P15_93244; ({ const Value t222926[] = {add(a2_93245, Value(((num(x_93258) * num(h4_93246)) * num(w_93251))))}; invoke(t222925, NM(477), SITE(139762), t222926, uint32_t(1)); }); }), ({ const Value t222927 = P15_93244; ({ const Value t222928[] = {add(y02_93250, Value((num(y_93259) * num(h4_93246))))}; invoke(t222927, NM(560), SITE(139763), t222928, uint32_t(1)); }); })});
}
// setHall 124053
Value w15632(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93543 = c[0]; 
(void)(G.hall2_4010 = f3_93543);
return undefined;
}
// function 125167
Value w15665(const Call& c) { (void)c;   const Value k_93793 = c.fn->held_()[0];  Value q2_93795 = c[0]; Value e_93796 = c[1]; 
return Value(((num(q2_93795) - ((num(k_93793) * (num(e_93796) - 15.0)) * 100.0)) - 2.0));
}
// sobaya 125231
Value w15671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93840 = c[0]; Value i_93841 = c[1]; Value T6_93842 = c[2]; 
Value P15_93843 = ({ const Value t223984[] = {K2_93840, T6_93842}; call(G.at10_4024, undefined, t223984, uint32_t(2)); }); Value f3_93844 = ({ const Value t223985[] = {K2_93840}; call(G.near6_3183, undefined, t223985, uint32_t(1)); }); Value s2_93845 = get(i_93841, NM(492), SITE(140320)); Value wood5_93846 = ({ const Value t223986[] = {({ Value t223988 = G.WOOD5_4013; element(t223988, ({ const Value t223987[] = {s2_93845, Value(3.0)}; call(G.mod2_3970, undefined, t223987, uint32_t(2)); })); })}; call(f3_93844, undefined, t223986, uint32_t(1)); }); Value t_93847 = ({ const Value t223989[] = {K2_93840}; call(G.hourOf_3905, undefined, t223989, uint32_t(1)); }); bool open11_93848 = (less(t_93847, Value(10.5), 1) && less(t_93847, Value(20.5), 0));
(void)({ const Value t223990 = P15_93843; ({ const Value t223991[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t223992[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_93844, undefined, t223992, uint32_t(1)); })}; invoke(t223990, NM(476), SITE(140321), t223991, uint32_t(5)); }); });
(void)({ const Value t223993[] = {K2_93840, P15_93843, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood5_93846, s2_93845}; call(G.lattice2_4017, undefined, t223993, uint32_t(8)); });
(void)({ const Value t223994[] = {K2_93840, P15_93843, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood5_93846, add(s2_93845, Value(1.0))}; call(G.lattice2_4017, undefined, t223994, uint32_t(8)); });
(void)({ const Value t223995 = P15_93843; ({ const Value t223996[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t223997 = K2_93840; ({ const Value t223998[] = {({ const Value t223999 = K2_93840; ({ const Value t224000[] = {({ const Value t224001 = get(K2_93840, NM(207), SITE(140322)); ({ const Value t224002[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t224001, NM(193), SITE(140323), t224002, uint32_t(1)); }); }), G.WARM25_3897, Value((open11_93848 ? ((0.85 * num(({ const Value t224003[] = {K2_93840}; call(G.eve3_3916, undefined, t224003, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t223999, NM(556), SITE(140324), t224000, uint32_t(3)); }); })}; invoke(t223997, NM(555), SITE(140325), t223998, uint32_t(1)); }); })}; invoke(t223995, NM(476), SITE(140326), t223996, uint32_t(5)); }); });
if (open11_93848) {
(void)({ const Value t224004[] = {K2_93840, P15_93843, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2403)}; call(G.noren_3930, undefined, t224004, uint32_t(8)); });
}
(void)({ const Value t224005[] = {K2_93840, P15_93843, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t224006[] = {(less(({ const Value t224009 = T6_93842; ({ const Value t224010[] = {Value(1.0)}; invoke(t224009, NM(61), SITE(140327), t224010, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH4_4039 : ({ Value t224008 = G.TILE5_4012; element(t224008, ({ const Value t224007[] = {s2_93845, Value(3.0)}; call(G.mod2_3970, undefined, t224007, uint32_t(2)); })); }))}; call(f3_93844, undefined, t224006, uint32_t(1)); }), made(SHAPE(2215), {Value(1.2), Value(less(({ const Value t224011 = T6_93842; ({ const Value t224012[] = {Value(1.0)}; invoke(t224011, NM(61), SITE(140328), t224012, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof4_3925, undefined, t224005, uint32_t(8)); });
(void)({ const Value t224013[] = {K2_93840, P15_93843, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2422), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(614), {Value((open11_93848 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate5_3922, undefined, t224013, uint32_t(9)); });
(void)({ const Value t224014[] = {K2_93840, P15_93843, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2403), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(625), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_93848 ? 1.0 : 0.1))})}; call(G.pole2_4030, undefined, t224014, uint32_t(9)); });
{ double e_93849 = 0.0;
for (; (e_93849 < 3.0); (e_93849 = (e_93849 + 1.0))) {
(void)({ double t224018 = ((-9.0) - (e_93849 * 1.3)); Value t224019 = ({ Value t224016 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t224016, e_93849); }); f3985(K2_93840, P15_93843, t224018, 2.9, t224019, ({ Value t224017 = listed({TX(2403), TX(13689), TX(13690)}); element(t224017, e_93849); }), undefined); });
} }
(void)f3844(K2_93840, P15_93843, Value(7.6), s2_93845, MISSING);
(void)({ const Value t224020[] = {K2_93840, P15_93843, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(13691), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_93848 ? 1.0 : 0.0))}; call(G.chochin_3929, undefined, t224020, uint32_t(10)); });
if (open11_93848) {
{
{ double e_93850 = 0.0;
for (; (e_93850 < 3.0); (e_93850 = (e_93850 + 1.0))) {
if (less(({ const Value t224022 = T6_93842; ({ const Value t224023[] = {Value((10.0 + e_93850))}; invoke(t224022, NM(61), SITE(140329), t224023, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t224024[] = {K2_93840, Value(({ double t224025 = (num(get(i_93841, NM(103), SITE(140330))) - 8.0); (t224025 + (e_93850 * 6.0)); })), Value((num(get(i_93841, NM(493), SITE(140331))) - 3.4)), ({ Value t224027 = listed({TX(2437), TX(2438), TX(2528), TX(137)}); element(t224027, ({ const Value t224026[] = {add(s2_93845, Value(e_93850)), Value(4.0)}; call(G.mod2_3970, undefined, t224026, uint32_t(2)); })); }), Value((truthy(double(i32(e_93850) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_93845, Value(e_93850))}; call(G.park3_4027, undefined, t224024, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// fire3 126002
Value w15743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94410 = c[0]; Value P15_94411 = c[1]; Value a2_94412 = c[2]; Value s2_94413 = c[3]; 
Value n3_94414 = ({ const Value t225731[] = {Value(double(i32(num(s2_94413)) & i32(63.0))), Value(5.0), Value((num(get(K2_94410, NM(502), SITE(141186))) * 4.0))}; call(G.noise_269, undefined, t225731, uint32_t(3)); });
Value n22_94415 = ({ const Value t225732[] = {Value(double(i32(num(s2_94413)) & i32(63.0))), Value(9.0), Value((num(get(K2_94410, NM(502), SITE(141187))) * 5.0))}; call(G.noise_269, undefined, t225732, uint32_t(3)); }); double t_94416 = (0.06 * num(({ const Value t225733[] = {Value(double(i32(num(s2_94413)) & i32(63.0))), Value(2.0), Value((num(get(K2_94410, NM(502), SITE(141188))) * 3.0))}; call(G.noise_269, undefined, t225733, uint32_t(3)); })));
(void)({ const Value t225734 = P15_94411; ({ const Value t225735[] = {listed({listed({Value((num(a2_94412) - 0.3)), Value(0.1)}), listed({Value((num(a2_94412) - 0.44)), Value(0.34), Value((num(a2_94412) - 0.2)), Value((0.56 + (0.12 * num(n22_94415))))}), listed({Value((num(a2_94412) - 0.2)), Value(0.4), Value((num(a2_94412) - 0.08)), Value(0.44)}), listed({Value((num(a2_94412) - 0.08)), Value(0.7), add(add(a2_94412, Value(0.04)), Value(t_94416)), Value((0.9 + (0.2 * num(n3_94414))))}), listed({add(a2_94412, Value(0.06)), Value(0.6), add(a2_94412, Value(0.16)), Value(0.46)}), listed({add(a2_94412, Value(0.24)), Value(0.5), add(a2_94412, Value(0.24)), Value((0.66 - (0.1 * num(n22_94415))))}), listed({add(a2_94412, Value(0.44)), Value(0.4), add(a2_94412, Value(0.3)), Value(0.1)})}), ({ const Value t225736 = K2_94410; ({ const Value t225737[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t225736, NM(555), SITE(141189), t225737, uint32_t(2)); }); }), Value(false)}; invoke(t225734, NM(747), SITE(141190), t225735, uint32_t(3)); }); });
(void)({ const Value t225738 = P15_94411; ({ const Value t225739[] = {listed({listed({Value((num(a2_94412) - 0.16)), Value(0.1)}), listed({Value((num(a2_94412) - 0.22)), Value(0.3), Value((num(a2_94412) - 0.02)), Value((0.5 + (0.1 * num(n3_94414))))}), listed({add(a2_94412, Value(0.2)), Value(0.32), add(a2_94412, Value(0.16)), Value(0.1)})}), ({ const Value t225740 = K2_94410; ({ const Value t225741[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t225740, NM(555), SITE(141191), t225741, uint32_t(2)); }); }), Value(false)}; invoke(t225738, NM(747), SITE(141192), t225739, uint32_t(3)); }); });
(void)({ const Value t225742 = P15_94411; ({ const Value t225743[] = {listed({listed({listed({Value((num(a2_94412) - 0.5)), Value(0.05)}), listed({add(a2_94412, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_94412) - 0.5)), Value(0.16)}), listed({add(a2_94412, Value(0.5)), Value(0.05)})})}), ({ const Value t225745 = ({ const Value t225744[] = {K2_94410}; call(G.near6_3183, undefined, t225744, uint32_t(1)); }); ({ const Value t225746[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t225745, undefined, t225746, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P15_94411, NM(302), SITE(141193))))))}; invoke(t225742, NM(210), SITE(141194), t225743, uint32_t(3)); }); });
(void)({ const Value t225747[] = {K2_94410, ({ const Value t225748 = P15_94411; ({ const Value t225749[] = {a2_94412}; invoke(t225748, NM(477), SITE(141195), t225749, uint32_t(1)); }); }), ({ const Value t225750 = P15_94411; ({ const Value t225751[] = {Value(0.5)}; invoke(t225750, NM(560), SITE(141196), t225751, uint32_t(1)); }); }), Value(({ double t225752 = (3.0 + (0.5 * num(n3_94414))); (t225752 * num(get(P15_94411, NM(302), SITE(141197)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t225753[] = {K2_94410}; call(G.eve3_3916, undefined, t225753, uint32_t(1)); })))))}; call(G.glow3_3187, undefined, t225747, uint32_t(6)); });
return undefined;
}
// function 126262
Value w15760(const Call& c) { Globals& G = *now_; (void)c;     Value v_94490 = c[0]; 
return ({ const Value t225876 = ({ const Value t225874 = Value(Jround(num(({ const Value t225873[] = {v_94490, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t225873, uint32_t(3)); })))); ({ const Value t225875[] = {Value(16.0)}; invoke(t225874, NM(1197), SITE(141283), t225875, uint32_t(1)); }); }); ({ const Value t225877[] = {Value(2.0), TX(10)}; invoke(t225876, NM(1198), SITE(141284), t225877, uint32_t(2)); }); });
}
// schoolkids 126478
Value w15788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94639 = c[0]; Value q2_94640 = c[1]; Value T6_94641 = c[2]; 
bool small11_94642 = less(({ const Value t226285 = T6_94641; ({ const Value t226286[] = {Value(5.0)}; invoke(t226285, NM(61), SITE(141498), t226286, uint32_t(1)); }); }), Value(0.45), 0); double n3_94643 = (2.0 + double(i32((num(({ const Value t226287 = T6_94641; ({ const Value t226288[] = {Value(3.0)}; invoke(t226287, NM(61), SITE(141499), t226288, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t226289[] = {K2_94639, q2_94640, T6_94641, Value(n3_94643), Value(60.0), Value((small11_94642 ? 0.95 : 1.25)), Value(function(w15789, "", 4, {K2_94639, q2_94640, Value(small11_94642)}, 2))}; call(G.walkers3_4067, undefined, t226289, uint32_t(7)); });
return undefined;
}
// foxshrine 127173
Value w15864(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95165 = c[0]; Value q2_95166 = c[1]; Value T6_95167 = c[2]; 
Value P15_95168 = ({ const Value t227876[] = {K2_95165, T6_95167}; call(G.at11_4063, undefined, t227876, uint32_t(2)); });
(void)({ const Value t227877 = T6_95167; ({ const Value t227878[] = {get(T6_95167, NM(7), SITE(142423)), get(T6_95167, NM(8), SITE(142424)), Value(1.6)}; invoke(t227877, NM(239), SITE(142425), t227878, uint32_t(3)); }); });
{ double e_95170 = 3.0;
for (; (e_95170 >= 0.0); (e_95170 = (e_95170 - 1.0))) {
(void)({ const Value t227880[] = {K2_95165, P15_95168, Value(((-0.9) + (e_95170 * 0.62))), Value((2.5 - (e_95170 * 0.14))), G.VERM_3901, Value(object())}; call(G.torii_3927, undefined, t227880, uint32_t(6)); });
} }
(void)({ const Value t227881[] = {K2_95165, P15_95168, Value(2.6), Value(1.0)}; call(G.foxes_4050, undefined, t227881, uint32_t(4)); });
Value f3_95169 = ({ const Value t227882[] = {K2_95165}; call(G.near6_3183, undefined, t227882, uint32_t(1)); });
(void)({ const Value t227883 = P15_95168; ({ const Value t227884[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t227885[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_95169, undefined, t227885, uint32_t(1)); })}; invoke(t227883, NM(476), SITE(142426), t227884, uint32_t(5)); }); });
(void)({ const Value t227886 = P15_95168; ({ const Value t227887[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t227888[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_95169, undefined, t227888, uint32_t(1)); })}; invoke(t227886, NM(476), SITE(142427), t227887, uint32_t(5)); }); });
(void)({ const Value t227889 = P15_95168; ({ const Value t227890[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t227891[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_95169, undefined, t227891, uint32_t(1)); })}; invoke(t227889, NM(562), SITE(142428), t227890, uint32_t(2)); }); });
return undefined;
}
// mat5 127496
Value f15896(Value q2_95354, Value K2_95341, Value T6_95344) { 
return ({ const Value t228408 = K2_95341; ({ const Value t228409[] = {({ const Value t228410 = T6_95344; ({ const Value t228411[] = {q2_95354}; invoke(t228410, NM(876), SITE(142706), t228411, uint32_t(1)); }); })}; invoke(t228408, NM(555), SITE(142707), t228409, uint32_t(1)); }); });
}
// city3 127763
Value w15924(const Call& c) { Globals& G = *now_; (void)c;     Value X_95437 = c[0]; Value z_95438 = c[1]; Value base11_95439 = c[2]; Value k_95440 = c[3]; Value sd_95441 = c[4]; 
return Value(({ double t228478 = (num(base11_95439) - 0.5); (t228478 + (less(z_95438, Value(9000.0), 1) ? (260.0 * num(({ const Value t228477[] = {sd_95441, add(k_95440, Value(100.0)), X_95437, Value((num(z_95438) * 0.3))}; call(G.ribs2_4115, undefined, t228477, uint32_t(4)); }))) : 0.0)); }));
}
// get 128641
Value w15973(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_95625 = c[0]; 
Value q2_95626 = ({ const Value t228891 = get(self, NM(1298), SITE(142953)); ({ const Value t228892[] = {j_95625}; invoke(t228891, NM(75), SITE(142954), t228892, uint32_t(1)); }); });
if (!truthy(q2_95626)) {
{
(void)(q2_95626 = listed({Value(0.0), Value(0.0)}));
double m3_95627 = (num(j_95625) * 10.0);
if (less(Value((m3_95627 + 260.0)), get(self, NM(126), SITE(142955)), 1)) {
(void)({ const Value t228893 = self; ({ const Value t228894[] = {Value((m3_95627 + 300.0))}; invoke(t228893, NM(1548), SITE(142956), t228894, uint32_t(1)); }); });
}
if (less(Value((m3_95627 - 240.0)), get(self, NM(302), SITE(142957)), 2)) {
(void)({ const Value t228895 = self; ({ const Value t228896[] = {Value((m3_95627 - 300.0))}; invoke(t228895, NM(158), SITE(142958), t228896, uint32_t(1)); }); });
}
{ double e_95628 = (-240.0);
for (; (e_95628 <= 240.0); (void)(e_95628 = (e_95628 + 2.0))) {
{
double k_95629 = ({ Value t228900 = ({ Value t228899 = get(self, NM(1199), SITE(142959)); element(t228899, ({ Value t228898 = add(get(self, NM(171), SITE(142960)), Value(m3_95627)); add(t228898, Value(e_95628)); })); }); (num(t228900) * (1.0 - (std::fabs(e_95628) / 270.0))); });
(void)({ Value t228902 = q2_95626; ({ const double t228901 = Jmax(num(element(q2_95626, 0.0)), (-k_95629)); put(t228902, Value(0.0), Value(t228901)); t228901; }); });
(void)({ Value t228904 = q2_95626; ({ const double t228903 = Jmax(num(element(q2_95626, 1.0)), k_95629); put(t228904, Value(1.0), Value(t228903)); t228903; }); });
}
} }
if (less(get(get(self, NM(1298), SITE(142961)), NM(111), SITE(142962)), Value(4000.0), 1)) {
(void)({ const Value t228905 = get(self, NM(1298), SITE(142963)); invoke(t228905, NM(530), SITE(142964), nullptr, uint32_t(0)); });
}
(void)({ const Value t228906 = get(self, NM(1298), SITE(142965)); ({ const Value t228907[] = {j_95625, q2_95626}; invoke(t228906, NM(76), SITE(142966), t228907, uint32_t(2)); }); });
}
}
return q2_95626;
}
// one 129114
Value w16036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95928 = c[0]; 
Value c2_95929 = get(get(self, NM(552), SITE(143369)), NM(186), SITE(143370)); double z_95930 = 150.0; double n3_95931 = 8.0; double T6_95932 = ({ double t229385 = G.TREE_4166; (t229385 * num(get(q2_95928, NM(111), SITE(143371)))); }); double high4_95933 = 10.0; double k_95934 = 2.0; double m3_95935 = ((T6_95932 / k_95934) / high4_95933); Value hour_95936 = get(self, NM(488), SITE(143372));
(void)({ const double t229386 = 12.4; set(self, NM(488), Value(t229386), SITE(143373)); t229386; });
(void)({ const Value t229387 = c2_95929; ({ const Value t229388[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229387, NM(118), SITE(143374), t229388, uint32_t(6)); }); });
(void)({ const Value t229389 = c2_95929; ({ const Value t229390[] = {Value(0.0), Value(0.0), Value(G.TREE_4166), Value(G.TREE_4166)}; invoke(t229389, NM(1928), SITE(143375), t229390, uint32_t(4)); }); });
(void)({ const Value t229391 = c2_95929; invoke(t229391, NM(35), SITE(143376), nullptr, uint32_t(0)); });
(void)({ const Value t229392 = Value(function(w16037, "", 0, {}, 2)); set(c2_95929, NM(121), t229392, SITE(143377)); t229392; });
{ Finally fin_229393([&] {
(void)eraseName(c2_95929, NM(121));
(void)({ const Value t229394 = c2_95929; invoke(t229394, NM(40), SITE(143378), nullptr, uint32_t(0)); });
(void)({ const Value t229395 = hour_95936; set(self, NM(488), t229395, SITE(143379)); t229395; });
});
try {
(void)({ const Value t229397 = self; ({ const Value t229398[] = {c2_95929, Value(1200.0), Value(100000.0), made(SHAPE(2243), {({ const Value t229399 = get(self, NM(81), SITE(143380)); !t229399.none() ? t229399 : Value(0.0); }), Value(((m3_95935 * z_95930) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w16038, "", 1, {c2_95929, Value(n3_95931), Value(z_95930), q2_95928, Value(high4_95933), Value(k_95934)}, 2))}; invoke(t229397, NM(2041), SITE(143381), t229398, uint32_t(5)); }); });
}
 catch (Thrown& t229396) { (void)t229396; Value e_95970 = t229396.v;
(void)({ const Value t229400 = global(NM(2509), SITE(143382)); ({ const Value t229401[] = {TX(691), get(q2_95928, NM(91), SITE(143383)), get(e_95970, NM(2830), SITE(143384))}; invoke(t229400, NM(32), SITE(143385), t229401, uint32_t(3)); }); });
} }
(void)({ const Value t229402 = get(self, NM(522), SITE(143386)); ({ const Value t229403[] = {get(self, NM(2865), SITE(143387)), get(c2_95929, NM(1623), SITE(143388)), Value(({ double t229404 = Jmod(num(get(q2_95928, NM(126), SITE(143389))), 8.0); (t229404 * G.TREE_4166); })), Value(({ double t229405 = double(i32(num(get(q2_95928, NM(126), SITE(143390)))) >> (u32(3.0) & 31)); (t229405 * G.TREE_4166); })), Value(false)}; invoke(t229402, NM(204), SITE(143391), t229403, uint32_t(5)); }); });
return undefined;
}
// function 131174
Value w16154(const Call& c) { (void)c;   const Value y_96496 = c.fn->held_()[0];   
return Value((num(y_96496) - 0.1));
}
// wheels2 131816
Value f16221(double h4_96878, Value L5_96872, double near14_96880, Value m3_96877, Value U2_96875, Value V5_96876) { Globals& G = *now_; 
for (Walk t230811(listed({Value(((-h4_96878) * 0.64)), Value((h4_96878 * 0.64))})); t230811.next();) { Value u_96921 = t230811.now();
(void)({ double t230812 = (num(u_96921) - 1.5); Value t230813 = add(u_96921, Value(1.5)); f16219(Value(t230812), t230813, 0.0, 1.0, 1.05, G.DARK9_4322, MISSING, MISSING, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876); });
}
(void)f16219(Value(((-h4_96878) * 0.9)), Value((h4_96878 * 0.9)), 0.55, 1.0, 1.2, f16217(G.DARK9_4322, 0.8), MISSING, MISSING, L5_96872, near14_96880, m3_96877, U2_96875, V5_96876);
return undefined;
}
// tent 132985
Value w16269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97196 = c[0]; Value d_97197 = c[1]; Value w_97198 = c[2]; Value c2_97199 = c[3]; Value t231165 = c[4]; if (t231165.undef()) t231165 = Value(3.0); Value deep4_97200 = t231165; 
(void)({ const Value t231166 = self; ({ const Value t231167[] = {X_97196, d_97197}; invoke(t231166, NM(81), SITE(144450), t231167, uint32_t(2)); }); });
for (Walk t231168(listed({add(X_97196, Value(0.05)), Value((num(add(X_97196, w_97198)) - 0.05))})); t231168.next();) { Value q2_97201 = t231168.now();
for (Walk t231169(listed({d_97197, add(d_97197, deep4_97200)})); t231169.next();) { Value e_97202 = t231169.now();
(void)({ const Value t231170 = self; ({ const Value t231171[] = {q2_97201, e_97202, Value(0.0), Value(2.15), Value(0.05), get(G.C2_4380, NM(1848), SITE(144451))}; invoke(t231170, NM(725), SITE(144452), t231171, uint32_t(6)); }); });
}
}
(void)({ const Value t231172 = self; ({ const Value t231173[] = {Value((num(X_97196) - 0.1)), add(add(X_97196, w_97198), Value(0.1)), Value((num(d_97197) - 0.1)), add(d_97197, Value((num(deep4_97200) / 2.0))), Value(2.15), Value(2.95), c2_97199}; invoke(t231172, NM(700), SITE(144453), t231173, uint32_t(7)); }); });
(void)({ const Value t231174 = self; ({ const Value t231175[] = {Value((num(X_97196) - 0.1)), add(add(X_97196, w_97198), Value(0.1)), add(add(d_97197, deep4_97200), Value(0.1)), add(d_97197, Value((num(deep4_97200) / 2.0))), Value(2.15), Value(2.95), ({ const Value t231176[] = {c2_97199, Value(0.8)}; call(G.dim10_4379, undefined, t231176, uint32_t(2)); })}; invoke(t231174, NM(700), SITE(144454), t231175, uint32_t(7)); }); });
(void)({ const Value t231177 = self; ({ const Value t231178[] = {Value((num(X_97196) - 0.1)), add(add(X_97196, w_97198), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_97197) - 0.1)), ({ const Value t231179[] = {c2_97199, Value(0.88)}; call(G.dim10_4379, undefined, t231179, uint32_t(2)); })}; invoke(t231177, NM(621), SITE(144455), t231178, uint32_t(6)); }); });
for (Walk t231180(listed({Value((num(X_97196) - 0.1)), add(add(X_97196, w_97198), Value(0.1))})); t231180.next();) { Value q2_97203 = t231180.now();
(void)({ const Value t231181 = self; ({ const Value t231182[] = {listed({listed({q2_97203, Value(2.15), Value((num(d_97197) - 0.1))}), listed({q2_97203, Value(2.15), add(add(d_97197, deep4_97200), Value(0.1))}), listed({q2_97203, Value(2.95), add(d_97197, Value((num(deep4_97200) / 2.0)))}), listed({q2_97203, Value(2.95), add(d_97197, Value((num(deep4_97200) / 2.0)))})}), ({ const Value t231183[] = {c2_97199, Value(0.7)}; call(G.dim10_4379, undefined, t231183, uint32_t(2)); })}; invoke(t231181, NM(169), SITE(144456), t231182, uint32_t(2)); }); });
}
return undefined;
}
// function 134254
Value w16384(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97951 = c.fn->held_()[0]; const Value PAINTS2_97961 = c.fn->held_()[1];  Value q2_98001 = c[0]; 
(void)({ const Value t233276 = K2_97951; ({ const Value t233277[] = {add(q2_98001, Value(1.0)), Value(3.0)}; invoke(t233276, NM(81), SITE(145443), t233277, uint32_t(2)); }); });
(void)({ const Value t233278 = K2_97951; ({ const Value t233279[] = {q2_98001, add(q2_98001, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t233280[] = {element(PAINTS2_97961, 1.0), Value(0.9)}; call(G.dim10_4379, undefined, t233280, uint32_t(2)); })}; invoke(t233278, NM(476), SITE(145444), t233279, uint32_t(7)); }); });
for (Walk t233281(listed({Value(0.2), Value(2.0)})); t233281.next();) { Value e_98002 = t233281.now();
(void)({ const Value t233282 = K2_97951; ({ const Value t233283[] = {Value((num(add(q2_98001, e_98002)) - 0.12)), add(add(q2_98001, e_98002), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t233282, NM(476), SITE(145445), t233283, uint32_t(7)); }); });
}
(void)({ const Value t233284 = K2_97951; ({ const Value t233285[] = {add(q2_98001, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t233284, NM(1782), SITE(145446), t233285, uint32_t(5)); }); });
(void)({ const Value t233286 = K2_97951; ({ const Value t233287[] = {add(q2_98001, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t233286, NM(1782), SITE(145447), t233287, uint32_t(5)); }); });
return undefined;
}
// function 134272
Value w16386(const Call& c) { (void)c;   const Value K2_97951 = c.fn->held_()[0];  Value a2_98005 = c[0]; 
return ({ const Value t233293 = K2_97951; ({ const Value t233294[] = {a2_98005, Value(5.4), Value(2.8), Value(3.0)}; invoke(t233293, NM(3420), SITE(145451), t233294, uint32_t(4)); }); });
}
// bay3 135355
Value w16426(const Call& c) { Globals& G = *now_; (void)c;     Value d_98182 = c[0]; 
return ({ const Value t233738[] = {Value((66.0 - num(({ const Value t233739[] = {d_98182}; call(G.abs9_4445, undefined, t233739, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t233738, uint32_t(3)); });
}
// function 136054
Value w16495(const Call& c) { (void)c;   const Value s2_98486 = c.fn->held_()[0];  Value q2_98488 = c[0]; 
return Value((less(s2_98486, Value((num(get(q2_98488, NM(60), SITE(146161))) - 2.0)), 1) && less(s2_98486, add(get(q2_98488, NM(129), SITE(146162)), Value(2.0)), 0)));
}
// function 136256
Value w16550(const Call& c) { (void)c;     Value f3_98716 = c[0]; 
return add(get(f3_98716, NM(1072), SITE(146411)), Value(1.36));
}
// function 136518
Value w16595(const Call& c) { (void)c;     Value i_99071 = c[0]; 
return Value((equal(get(i_99071, NM(83), SITE(146639)), TX(54)) || (equal(get(i_99071, NM(83), SITE(146640)), TX(55)) && ({ Value t235254 = get(i_99071, NM(492), SITE(146641)); !equal(t235254, ({ 0.0; undefined; })); }))));
}
// beams2 138675
Value w16833(const Call& c) { Globals& G = *now_; (void)c;     Value pos_100039 = c[0]; Value t236581 = c[1]; if (t236581.undef()) t236581 = Value(0.0); Value phase2_100040 = t236581; Value t236582 = c[2]; if (t236582.undef()) t236582 = Value(0.0); Value foul_100041 = t236582; 
return made(SHAPE(2299), {Value(((less(phase2_100040, Value(3.0), 0) && less(pos_100039, Value(({ double t236583 = G.FIRST3_4545; (t236583 - G.EARLY_4547); })), 3)) && less(pos_100039, Value(({ double t236584 = G.FIRST3_4545; (t236584 + G.WIDE10_4546); })), 0))), Value(((less(phase2_100040, Value(3.0), 0) && less(pos_100039, Value((-G.EARLY_4547)), 3)) && less(pos_100039, Value(G.WIDE10_4546), 0))), Value((less(foul_100041, Value(0.0), 1) || (equal(phase2_100040, Value(0.0)) && less(pos_100039, Value(G.WIDE10_4546), 3))))});
}
// put 140933
Value w16917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100340 = c[0]; Value col_100341 = c[1]; Value k_100342 = c[2]; Value t237317 = c[3]; if (t237317.undef()) t237317 = Value(0.0); Value w0_100343 = t237317; Value t237318 = c[4]; if (t237318.undef()) t237318 = Value(0.0); Value w1_100344 = t237318; Value t237319 = c[5]; if (t237319.undef()) t237319 = null; Value c2_100345 = t237319; Value t237320 = c[6]; if (t237320.undef()) t237320 = Value(0.0); Value s2_100346 = t237320; 
if (({ double t237321 = (num(add(get(self, NM(126), SITE(148265)), Value(1.0))) * 28.0); less(Value(t237321), get(get(self, NM(129), SITE(148266)), NM(3430), SITE(148267)), 1); })) {
{
Value b_100349 = ({ const Value t237322[] = {Value((num(get(get(self, NM(129), SITE(148268)), NM(3430), SITE(148269))) * 2.0))}; construct(global(NM(1906), SITE(148270)), t237322, uint32_t(1)); });
(void)({ const Value t237324 = ({ const Value t237323[] = {b_100349}; construct(global(NM(77), SITE(148271)), t237323, uint32_t(1)); }); ({ const Value t237325[] = {get(self, NM(125), SITE(148272))}; invoke(t237324, NM(76), SITE(148273), t237325, uint32_t(1)); }); });
(void)({ const Value t237326 = b_100349; set(self, NM(129), t237326, SITE(148274)); t237326; });
(void)({ const Value t237328 = ({ const Value t237327[] = {b_100349}; construct(global(NM(205), SITE(148275)), t237327, uint32_t(1)); }); set(self, NM(116), t237328, SITE(148276)); t237328; });
(void)({ const Value t237330 = ({ const Value t237329[] = {b_100349}; construct(global(NM(77), SITE(148277)), t237329, uint32_t(1)); }); set(self, NM(125), t237330, SITE(148278)); t237330; });
}
}
double i_100347 = (num(get(self, NM(126), SITE(148279))) * 7.0); double j_100348 = ((num(get(self, NM(126), SITE(148280))) * 28.0) + 12.0);
(void)({ Value t237332 = get(self, NM(116), SITE(148281)); ({ const Value t237331 = element(p_100340, 0.0); put(t237332, Value(i_100347), t237331); t237331; }); });
(void)({ Value t237334 = get(self, NM(116), SITE(148282)); ({ const Value t237333 = element(p_100340, 1.0); put(t237334, Value((i_100347 + 1.0)), t237333); t237333; }); });
(void)({ Value t237336 = get(self, NM(116), SITE(148283)); ({ const Value t237335 = element(p_100340, 2.0); put(t237336, Value((i_100347 + 2.0)), t237335); t237335; }); });
(void)({ Value t237339 = get(self, NM(125), SITE(148284)); ({ const Value t237338 = ({ const Value t237337[] = {element(col_100341, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237337, uint32_t(3)); }); put(t237339, Value(j_100348), t237338); t237338; }); });
(void)({ Value t237342 = get(self, NM(125), SITE(148285)); ({ const Value t237341 = ({ const Value t237340[] = {element(col_100341, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237340, uint32_t(3)); }); put(t237342, Value((j_100348 + 1.0)), t237341); t237341; }); });
(void)({ Value t237345 = get(self, NM(125), SITE(148286)); ({ const Value t237344 = ({ const Value t237343[] = {element(col_100341, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237343, uint32_t(3)); }); put(t237345, Value((j_100348 + 2.0)), t237344); t237344; }); });
(void)({ const Value t237346 = k_100342; put(get(self, NM(125), SITE(148287)), Value((j_100348 + 3.0)), t237346); t237346; });
(void)({ const Value t237347 = w0_100343; put(get(self, NM(116), SITE(148288)), Value((i_100347 + 4.0)), t237347); t237347; });
(void)({ const Value t237348 = w1_100344; put(get(self, NM(116), SITE(148289)), Value((i_100347 + 5.0)), t237348); t237348; });
if (truthy(c2_100345)) {
{
(void)({ Value t237351 = get(self, NM(125), SITE(148290)); ({ const Value t237350 = ({ const Value t237349[] = {element(c2_100345, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237349, uint32_t(3)); }); put(t237351, Value((j_100348 + 12.0)), t237350); t237350; }); });
(void)({ Value t237354 = get(self, NM(125), SITE(148291)); ({ const Value t237353 = ({ const Value t237352[] = {element(c2_100345, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237352, uint32_t(3)); }); put(t237354, Value((j_100348 + 13.0)), t237353); t237353; }); });
(void)({ Value t237357 = get(self, NM(125), SITE(148292)); ({ const Value t237356 = ({ const Value t237355[] = {element(c2_100345, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t237355, uint32_t(3)); }); put(t237357, Value((j_100348 + 14.0)), t237356); t237356; }); });
(void)({ Value t237360 = get(self, NM(125), SITE(148293)); ({ const double t237359 = ((num(({ const Value t237358[] = {s2_100346, Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t237358, uint32_t(3)); })) * 255.0) + 0.5); put(t237360, Value((j_100348 + 15.0)), Value(t237359)); t237359; }); });
}
} else {
{
(void)({ Value t237367 = get(self, NM(125), SITE(148297)); ({ const double t237366 = ({ Value t237365 = get(self, NM(125), SITE(148296)); ({ const double t237364 = ({ Value t237363 = get(self, NM(125), SITE(148295)); ({ const double t237362 = ({ const double t237361 = 0.0; put(get(self, NM(125), SITE(148294)), Value((j_100348 + 15.0)), Value(t237361)); t237361; }); put(t237363, Value((j_100348 + 14.0)), Value(t237362)); t237362; }); }); put(t237365, Value((j_100348 + 13.0)), Value(t237364)); t237364; }); }); put(t237367, Value((j_100348 + 12.0)), Value(t237366)); t237366; }); });
}
}
({ const Value t237368 = self; const Value t237370 = get(t237368, NM(126), SITE(148298)); const double t237371 = (num(t237370) + 1.0); set(t237368, NM(126), Value(t237371), SITE(148299)); t237371; });
return undefined;
}
// function 140982
Value w16921(const Call& c) { (void)c;     Value __100364 = c[0]; Value i_100365 = c[1]; 
return Value((num(i_100365) * 10.0));
}
// function 140995
Value w16925(const Call& c) { (void)c;   const Value stamps_100372 = c.fn->held_()[0];  Value K2_100374 = c[0]; 
(void)({ const Value t237451 = get(K2_100374, NM(104), SITE(148378)); set(stamps_100372, NM(104), t237451, SITE(148379)); t237451; });
(void)({ const Value t237452 = get(K2_100374, NM(580), SITE(148380)); set(stamps_100372, NM(3395), t237452, SITE(148381)); t237452; });
return Value(1.0);
}
// function 143502
Value w17287(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_102551 = c[0]; 
return Value((!equal(t2_102551, ({ Value t241993; t241993 = ({ const Value t241994 = element(get(self, NM(152), SITE(152737)), 0.0); if (t241994.none()) goto L241992; get(t241994, NM(174), SITE(152738)); }); L241992: t241993; })) && !equal(t2_102551, ({ Value t241996; t241996 = ({ const Value t241997 = element(get(self, NM(152), SITE(152739)), 1.0); if (t241997.none()) goto L241995; get(t241997, NM(174), SITE(152740)); }); L241995: t241996; }))));
}
// function 145262
Value w17372(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_102889 = c.fn->held_()[0];  Value q2_102892 = c[0]; 
return Value(less(({ const Value t242826[] = {q2_102892, n3_102889}; call(G.dot3_4760, undefined, t242826, uint32_t(2)); }), Value(0.98), 0));
}
// done 145976
Value w17472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103248 = c[0]; Value t243716 = c[1]; if (t243716.undef()) t243716 = Value(260.0); Value far8_103249 = t243716; 
{ double k_103250 = std::floor(((num(s2_103248) - 30.0) / 100.0));
for (; ({ double t243718 = k_103250; (t243718 < std::floor((num(add(s2_103248, far8_103249)) / 100.0))); }); (k_103250 = (k_103250 + 1.0))) {
{
Value q2_103251 = ({ const Value t243719 = get(self, NM(450), SITE(154269)); ({ const Value t243720[] = {Value(k_103250)}; invoke(t243719, NM(75), SITE(154270), t243720, uint32_t(1)); }); });
if (!truthy(q2_103251)) {
return Value(false);
}
double n3_103252 = 0.0;
for (Walk t243721(get(q2_103251, NM(663), SITE(154271))); t243721.next();) { Value i_103253 = t243721.now();
if (!equal(i_103253, ({ 0.0; undefined; }))) {
(n3_103252 = (n3_103252 + 1.0));
}
}
if (({ double t243723 = n3_103252; less(Value(t243723), ({ const Value t243722 = get(q2_103251, NM(126), SITE(154272)); truthy(t243722) ? t243722 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// side8 146329
Value f17524(double a2_103495, double b_103496, Value y03_103497, Value y13_103498, Value c2_103499, Value q2_103500, double o_103501, Value k_103481, Value L5_103466, double near14_103474, Value W9_103477, Value C7_103471, Value U2_103469, Value V5_103470) { if (missing(q2_103500)) q2_103500 = k_103481; if (missing(o_103501)) o_103501 = 0.0; 
return ({ const Value t244212 = L5_103466; ({ const Value t244213[] = {f17523(a2_103495, y03_103497, Value((near14_103474 * num(add(W9_103477, Value(o_103501))))), C7_103471, U2_103469, V5_103470), f17523(b_103496, y03_103497, Value((near14_103474 * num(add(W9_103477, Value(o_103501))))), C7_103471, U2_103469, V5_103470), f17523(b_103496, y13_103498, Value((near14_103474 * num(add(W9_103477, Value(o_103501))))), C7_103471, U2_103469, V5_103470), f17523(a2_103495, y13_103498, Value((near14_103474 * num(add(W9_103477, Value(o_103501))))), C7_103471, U2_103469, V5_103470), c2_103499, q2_103500}; invoke(t244212, NM(1069), SITE(154679), t244213, uint32_t(6)); }); });
}
// on14 146946
Value w17579(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_103884 = c.fn->held_()[0]; const Value st6_103883 = c.fn->held_()[1]; const Value len3_103889 = c.fn->held_()[2]; const Value v_103887 = c.fn->held_()[3];  Value x_103891 = c[0]; Value o_103892 = c[1]; 
double e_103893 = (num(x_103891) - num(s2_103884)); double g_103894 = (less(get(st6_103883, NM(296), SITE(155406)), Value(0.0), 0) ? (-e_103893) : e_103893);
(void)({ const double t245150 = ({ double t245149 = ({ Value t245142 = ({ const Value t245134 = get(st6_103883, NM(442), SITE(155407)); truthy(t245134) ? t245134 : Value(0.0); }); (num(t245142) * ((({ Value t245140 = ({ const Value t245139[] = {Value(e_103893)}; call(G.abs11_4827, undefined, t245139, uint32_t(1)); }); less(t245140, Value((num(len3_103889) / 2.0)), 0); }) || less(({ const Value t245141 = get(st6_103883, NM(442), SITE(155412)); truthy(t245141) ? t245141 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t245138 = ({ const Value t245135[] = {Value((num(x_103891) - num(get(get(self, NM(81), SITE(155408)), NM(103), SITE(155409))))), Value(14.1)}; call(G.lat_2020, undefined, t245135, uint32_t(2)); }); (num(t245138) / num(({ const Value t245136[] = {Value(1.0), ({ const Value t245137[] = {Value((num(s2_103884) - num(get(get(self, NM(81), SITE(155410)), NM(103), SITE(155411))))), Value(14.1)}; call(G.lat_2020, undefined, t245137, uint32_t(2)); })}; call(G.max11_4830, undefined, t245136, uint32_t(2)); }))); }))); }); (t245149 + ((({ Value t245147 = ({ const Value t245146[] = {Value(e_103893)}; call(G.abs11_4827, undefined, t245146, uint32_t(1)); }); less(t245147, Value((num(len3_103889) / 2.0)), 0); }) || less(({ const Value t245148 = get(st6_103883, NM(442), SITE(155417)); truthy(t245148) ? t245148 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t245145 = ({ const Value t245143[] = {Value((num(x_103891) - num(get(get(self, NM(81), SITE(155413)), NM(103), SITE(155414))))), Value(14.1)}; call(G.lat_2020, undefined, t245143, uint32_t(2)); }); (num(t245145) - num(({ const Value t245144[] = {Value((num(s2_103884) - num(get(get(self, NM(81), SITE(155415)), NM(103), SITE(155416))))), Value(14.1)}; call(G.lat_2020, undefined, t245144, uint32_t(2)); }))); }))); }); set(self, NM(776), Value(t245150), SITE(155418)); t245150; });
return Value((((g_103894 > (((-num(len3_103889)) / 2.0) - 0.4)) && (g_103894 < ({ double t245151 = ((num(len3_103889) / 2.0) + 1.2); (t245151 + (num(v_103887) * 2.5)); }))) && less(({ const Value t245152[] = {Value((num(o_103892) - num(get(self, NM(776), SITE(155419)))))}; call(G.abs11_4827, undefined, t245152, uint32_t(1)); }), Value(1.4), 0)));
}
// clamp14 147454
Value w17594(const Call& c) { (void)c;     Value x_104032 = c[0]; Value t245543 = c[1]; if (t245543.undef()) t245543 = Value(0.0); Value a2_104033 = t245543; Value t245544 = c[2]; if (t245544.undef()) t245544 = Value(1.0); Value b_104034 = t245544; 
return (less(x_104032, a2_104033, 0) ? a2_104033 : (less(x_104032, b_104034, 1) ? b_104034 : x_104032));
}
// step 147479
Value w17598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104035 = c[0]; 
(void)({ const Value t245572 = self; const Value t245574 = get(t245572, NM(502), SITE(155812)); const Value t245575 = add(t245574, dt_104035); set(t245572, NM(502), t245575, SITE(155813)); t245575; });
return undefined;
}
// bare6 148297
Value f17662(double X_104445, Value shut3_104437) { 
return ({ const Value t246690 = shut3_104437; ({ const Value t246691[] = {Value(function(w17663, "", 1, {Value(X_104445)}, 2))}; invoke(t246690, NM(73), SITE(156809), t246691, uint32_t(1)); }); });
}
// into 148963
Value w17711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_104667 = c[0]; Value s2_104668 = c[1]; Value st6_104669 = c[2]; Value dt_104670 = c[3]; Value jumped_104671 = c[4]; Value in__104672 = c[5]; Value cock_104673 = c[6]; 
Value T6_104674 = get(self, NM(1561), SITE(157148)); double v_104675 = std::fabs(num(({ const Value t247172 = get(st6_104669, NM(296), SITE(157149)); truthy(t247172) ? t247172 : Value(0.0); }))); double k_104676 = (12.0 + (0.35 * v_104675));
double a2_104677 = 0.0;
for (Walk t247173(listed({Value(1.0), Value(2.0), Value(3.0)})); t247173.next();) { Value d_104680 = t247173.now();
(void)(a2_104677 = ({ double t247177 = a2_104677; (t247177 + (({ Value t247176 = get(({ const Value t247174 = T6_104674; ({ const Value t247175[] = {add(s2_104668, Value((k_104676 * num(d_104680)))), G.PL_4958}; invoke(t247174, NM(81), SITE(157150), t247175, uint32_t(2)); }); }), NM(60), SITE(157151)); (num(t247176) - num(get(me_104667, NM(60), SITE(157152)))); }) / 3.0)); }));
}
Value go4_104678 = ({ const Value t247178[] = {Value(v_104675), Value(2.0), Value(12.0)}; call(G.ease_267, undefined, t247178, uint32_t(3)); }); double want_104679 = (num(({ const Value t247179[] = {Value(({ double t247184 = ({ double t247180 = a2_104677; (t247180 * (truthy(in__104672) ? 0.1 : 0.07)); }); (t247184 - (truthy(in__104672) ? 0.0 : ({ Value t247183 = get(me_104667, NM(60), SITE(157153)); (num(t247183) - num(get(({ const Value t247181 = T6_104674; ({ const Value t247182[] = {Value((num(s2_104668) - 14.0)), G.PL_4958}; invoke(t247181, NM(81), SITE(157154), t247182, uint32_t(2)); }); }), NM(60), SITE(157155)))); }))); })), Value((truthy(cock_104673) ? (-0.07) : (-0.11))), Value((truthy(cock_104673) ? 0.07 : 0.11))}; call(G.clamp4_264, undefined, t247179, uint32_t(3)); })) * num(go4_104678));
(void)({ const Value t247190 = (truthy(({ const Value t247189 = ({ const Value t247188 = jumped_104671; truthy(t247188) ? t247188 : Value(({ Value t247187 = get(self, NM(3640), SITE(157158)); equal(t247187, ({ 0.0; undefined; })); })); }); truthy(t247189) ? t247189 : Value(equal(get(self, NM(847), SITE(157159)), null)); })) ? Value(want_104679) : ({ Value t247186 = get(self, NM(3640), SITE(157156)); add(t247186, Value(({ double t247185 = (want_104679 - num(get(self, NM(3640), SITE(157157)))); (t247185 * (1.0 - std::exp(((-num(dt_104670)) * 2.2)))); }))); })); set(self, NM(3640), t247190, SITE(157160)); t247190; });
return ({ Value t247192 = get(self, NM(3640), SITE(157161)); add(t247192, Value((truthy(in__104672) ? ({ double t247191 = ((num(get(me_104667, NM(152), SITE(157162))) * v_104675) / 9.0); (t247191 + (truthy(get(st6_104669, NM(1015), SITE(157165))) ? (num(get(get(self, NM(1190), SITE(157163)), NM(639), SITE(157164))) * 0.5) : 0.0)); }) : 0.0))); });
}
// function 149513
Value w17767(const Call& c) { (void)c;     Value v_104961 = c[0]; 
return Value((num(v_104961) * 0.9));
}
// call_ 152558
Value f18014(double n3_106475) { Globals& G = *now_; 
return listed({({ const Value t252101[] = {TX(498)}; call(G.has6_5074, undefined, t252101, uint32_t(1)); }), ({ const Value t252102[] = {TX(498), Value(n3_106475)}; call(G.act_5071, undefined, t252102, uint32_t(2)); }), ({ const Value t252103[] = {TX(2)}; call(G.has6_5074, undefined, t252103, uint32_t(1)); })});
}
// function 152621
Value w18022(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106501 = c.fn->held_()[0];  Value q2_106504 = c[0]; 
(void)({ Value t252148 = get(self, NM(365), SITE(161328)); ({ const double t252147 = 0.0; put(t252148, add(i_106501, Value(9.0)), Value(t252147)); t252147; }); });
(void)({ const Value t252149 = TX(2784); set(q2_106504, NM(84), t252149, SITE(161329)); t252149; });
return undefined;
}
// laid 153021
Value w18041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106684 = c[0]; Value at19_106685 = c[1]; Value tone3_106686 = c[2]; Value w_106687 = c[3]; 
if (!truthy(get(self, NM(702), SITE(162044)))) {
return undefined;
}
Value M7_106688 = get(self, NM(1420), SITE(162045)); Value A3_106689 = get(self, NM(1506), SITE(162046));
(void)({ const Value t252931 = x_106684; invoke(t252931, NM(35), SITE(162047), nullptr, uint32_t(0)); });
(void)({ const Value t252932 = TX(241); set(x_106684, NM(325), t252932, SITE(162048)); t252932; });
(void)({ const Value t252933 = TX(225); set(x_106684, NM(303), t252933, SITE(162049)); t252933; });
{ double i_106690 = 0.0;
for (; ({ double t252935 = i_106690; (t252935 < G.NM3_4571); }); (i_106690 = (i_106690 + 1.0))) {
{
Value k_106691 = element(M7_106688, ((i_106690 * 4.0) + 3.0));
if (!truthy(k_106691)) {
continue;
}
Value s0_106692 = element(M7_106688, (i_106690 * 4.0)); Value s1_106693 = element(M7_106688, ((i_106690 * 4.0) + 1.0)); Value z0_106694 = element(A3_106689, (i_106690 * 2.0)); Value z1_106695 = element(A3_106689, ((i_106690 * 2.0) + 1.0)); Value a2_106696 = ({ const Value t252936[] = {s0_106692, z0_106694}; call(at19_106685, undefined, t252936, uint32_t(2)); }); Value b_106697 = ({ const Value t252937[] = {s1_106693, z1_106695}; call(at19_106685, undefined, t252937, uint32_t(2)); });
if ((less(element(b_106697, 0.0), Value((-4.0)), 0) || ({ Value t252938 = element(a2_106696, 0.0); less(t252938, add(w_106687, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t252939 = element(M7_106688, ((i_106690 * 4.0) + 2.0)); set(x_106684, NM(30), t252939, SITE(162050)); t252939; });
(void)({ const Value t252942 = ({ const Value t252940[] = {({ Value t252941 = G.MARKR_5088; element(t252941, (num(k_106691) - 1.0)); })}; call(tone3_106686, undefined, t252940, uint32_t(1)); }); set(x_106684, NM(289), t252942, SITE(162051)); t252942; });
(void)({ const double t252943 = (equal(k_106691, Value(2.0)) ? 1.5 : 2.0); set(x_106684, NM(290), Value(t252943), SITE(162052)); t252943; });
(void)({ const Value t252944 = x_106684; invoke(t252944, NM(119), SITE(162053), nullptr, uint32_t(0)); });
(void)({ const Value t252945 = x_106684; ({ const Value t252946[] = {element(a2_106696, 0.0), add(element(a2_106696, 1.0), Value(1.0))}; invoke(t252945, NM(326), SITE(162054), t252946, uint32_t(2)); }); });
double n3_106698 = Jmin(60.0, std::ceil(((num(s1_106693) - num(s0_106692)) / 4.0)));
{ double j_106699 = 1.0;
for (; (j_106699 < n3_106698); (j_106699 = (j_106699 + 1.0))) {
{
Value q2_106700 = ({ const Value t252948[] = {add(s0_106692, Value((({ double t252949 = (num(s1_106693) - num(s0_106692)); (t252949 * j_106699); }) / n3_106698))), add(z0_106694, Value((({ double t252950 = (num(z1_106695) - num(z0_106694)); (t252950 * j_106699); }) / n3_106698)))}; call(at19_106685, undefined, t252948, uint32_t(2)); });
(void)({ const Value t252951 = x_106684; ({ const Value t252952[] = {element(q2_106700, 0.0), add(element(q2_106700, 1.0), Value(1.0))}; invoke(t252951, NM(276), SITE(162055), t252952, uint32_t(2)); }); });
}
} }
(void)({ const Value t252953 = x_106684; ({ const Value t252954[] = {Value(({ Value t252955 = element(b_106697, 0.0); Jmax(num(t252955), num(add(element(a2_106696, 0.0), Value(1.0)))); })), add(element(b_106697, 1.0), Value(1.0))}; invoke(t252953, NM(276), SITE(162056), t252954, uint32_t(2)); }); });
(void)({ const Value t252956 = x_106684; invoke(t252956, NM(291), SITE(162057), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t252957 = x_106684; invoke(t252957, NM(40), SITE(162058), nullptr, uint32_t(0)); });
return undefined;
}
// car 153262
Value w18049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106798 = c[0]; Value v_106799 = c[1]; Value look7_106800 = c[2]; 
if (!truthy(get(self, NM(3459), SITE(162276)))) {
return undefined;
}
Value g_106801 = get(self, NM(3459), SITE(162277)); Value k_106802 = get(v_106799, NM(152), SITE(162278)); Value p_106803 = get(self, NM(2040), SITE(162279)); Value c2_106804 = get(self, NM(2209), SITE(162280)); bool on14_106805 = less(get(self, NM(702), SITE(162281)), Value(0.0), 1); Value ox_106806 = ({ const Value t253232 = v_106799; ({ const Value t253233[] = {get(self, NM(321), SITE(162282))}; invoke(t253232, NM(477), SITE(162283), t253233, uint32_t(1)); }); }); Value y_106807 = get(v_106799, NM(8), SITE(162284)); Value t_106808 = get(self, NM(219), SITE(162285)); Value o_106809 = get(self, NM(2068), SITE(162286));
(void)({ const Value t253234 = x_106798; invoke(t253234, NM(35), SITE(162287), nullptr, uint32_t(0)); });
if (on14_106805) {
{
if (less(get(p_106803, NM(376), SITE(162288)), Value(0.002), 1)) {
(void)f18050(Value(0.0), Value((-num(get(p_106803, NM(376), SITE(162289))))), x_106798, ox_106806, k_106802, y_106807);
}
if (less(get(p_106803, NM(882), SITE(162290)), Value(0.002), 1)) {
(void)({ Value t253236 = ({ Value t253235 = get(g_106801, NM(149), SITE(162291)); add(t253235, Value((num(get(g_106801, NM(3463), SITE(162292))) * 0.3))); }); f18050(t253236, get(p_106803, NM(882), SITE(162293)), x_106798, ox_106806, k_106802, y_106807); });
}
if (truthy(({ const Value t253237 = get(self, NM(2269), SITE(162294)); !truthy(t253237) ? t253237 : get(get(self, NM(2269), SITE(162295)), NM(145), SITE(162296)); }))) {
(void)({ Value t253238 = get(g_106801, NM(149), SITE(162297)); f18050(t253238, Value((num(get(get(self, NM(2269), SITE(162298)), NM(145), SITE(162299))) * 0.13)), x_106798, ox_106806, k_106802, y_106807); });
}
if (truthy(({ const Value t253239 = c2_106804; !truthy(t253239) ? t253239 : get(c2_106804, NM(2921), SITE(162300)); }))) {
{
(void)({ const Value t253240 = x_106798; ({ const Value t253241[] = {Value(0.0), y_106807}; invoke(t253240, NM(187), SITE(162301), t253241, uint32_t(2)); }); });
(void)({ const Value t253242 = x_106798; ({ const Value t253243[] = {Value(1.0), ({ const Value t253244[] = {Value(1.0), Value(0.42), get(c2_106804, NM(2921), SITE(162302))}; call(G.mix12_5018, undefined, t253244, uint32_t(3)); })}; invoke(t253242, NM(188), SITE(162303), t253243, uint32_t(2)); }); });
(void)({ const Value t253245 = x_106798; ({ const Value t253246[] = {Value(0.0), Value((-num(y_106807)))}; invoke(t253245, NM(187), SITE(162304), t253246, uint32_t(2)); }); });
}
}
}
}
double small11_106811 = ((((std::fabs(num(get(p_106803, NM(2449), SITE(162307)))) * num(k_106802)) < 0.35) && (std::fabs(num(get(p_106803, NM(2449), SITE(162308)))) > 0.0001)) ? (Jsign(num(get(p_106803, NM(2449), SITE(162305)))) * 0.35) : ((num(get(p_106803, NM(2449), SITE(162306))) * num(k_106802)) * 0.5)); double dy_106812 = (on14_106805 ? ((num(({ Value t253249 = ({ Value t253247 = get(p_106803, NM(3751), SITE(162309)); add(t253247, get(p_106803, NM(1038), SITE(162310))); }); add(t253249, ({ const Value t253248 = get(self, NM(3819), SITE(162311)); truthy(t253248) ? t253248 : Value(0.0); })); })) * num(k_106802)) + small11_106811) : 0.0);
(void)({ const double t253251 = (truthy(get(self, NM(2259), SITE(162317))) ? (truthy(get(get(self, NM(2259), SITE(162315)), NM(81), SITE(162316))) ? (num(lengthOf(get(({ Value t253250 = G.ART2_708; element(t253250, get(self, NM(495), SITE(162312))); }), NM(236), SITE(162313)), SITE(162314))) - 1.0) : 0.0) : (-1.0)); set(o_106809, NM(212), Value(t253251), SITE(162318)); t253251; });
Value J4_106813 = ({ const bool t253252 = (on14_106805 && !truthy(c2_106804)); !t253252 ? Value(t253252) : get(self, NM(3193), SITE(162319)); });
(void)({ const double t253255 = ({ double t253254 = (truthy(({ const Value t253253 = get(self, NM(2259), SITE(162321)); !truthy(t253253) ? t253253 : Value(on14_106805); })) ? (num(get(p_106803, NM(3752), SITE(162320))) * 0.5) : 0.0); (t253254 - num((truthy(J4_106813) ? get(J4_106813, NM(882), SITE(162322)) : Value(0.0)))); }); set(o_106809, NM(434), Value(t253255), SITE(162323)); t253255; });
(void)({ const Value t253262 = (!on14_106805 ? Value(0.0) : (truthy(c2_106804) ? Value((num(get(p_106803, NM(380), SITE(162324))) * 0.5)) : ({ Value t253261 = ({ Value t253260 = ({ Value t253257 = get(p_106803, NM(380), SITE(162325)); add(t253257, Value(({ Value t253256 = get(p_106803, NM(2449), SITE(162326)); (num(t253256) / num(get(self, NM(435), SITE(162327)))); }))); }); add(t253260, Value((truthy(get(self, NM(2259), SITE(162332))) ? ({ double t253259 = ({ double t253258 = (truthy(get(get(self, NM(2259), SITE(162328)), NM(81), SITE(162329))) ? (-1.0) : 1.0); (t253258 * num(get(p_106803, NM(3752), SITE(162330)))); }); (t253259 / num(get(self, NM(435), SITE(162331)))); }) : 0.0))); }); add(t253261, (truthy(J4_106813) ? get(J4_106813, NM(849), SITE(162333)) : Value(0.0))); }))); set(o_106809, NM(380), t253262, SITE(162334)); t253262; });
(void)({ const Value t253263 = get(p_106803, NM(374), SITE(162335)); set(o_106809, NM(374), t253263, SITE(162336)); t253263; });
(void)({ const Value t253264 = get(p_106803, NM(735), SITE(162337)); set(o_106809, NM(444), t253264, SITE(162338)); t253264; });
(void)({ const Value t253265 = get(self, NM(441), SITE(162339)); set(o_106809, NM(441), t253265, SITE(162340)); t253265; });
if (less(get(self, NM(441), SITE(162341)), Value(0.0), 1)) {
(void)({ const Value t253266 = o_106809; const Value t253268 = get(t253266, NM(380), SITE(162342)); const double t253269 = (num(t253268) - 0.055); set(t253266, NM(380), Value(t253269), SITE(162343)); t253269; });
}
(void)({ const Value t253270 = get(p_106803, NM(362), SITE(162344)); set(o_106809, NM(362), t253270, SITE(162345)); t253270; });
if ((((!truthy(get(self, NM(3820), SITE(162346))) || ({ Value t253271 = element(get(self, NM(3820), SITE(162347)), 0.0); !equal(t253271, get(self, NM(495), SITE(162348))); })) || ({ Value t253272 = element(get(self, NM(3820), SITE(162349)), 1.0); !equal(t253272, get(self, NM(1754), SITE(162350))); })) || ({ Value t253273 = element(get(self, NM(3820), SITE(162351)), 3.0); !equal(t253273, Value(!!truthy(get(self, NM(281), SITE(162352))))); }))) {
(void)({ const Value t253276 = listed({get(self, NM(495), SITE(162353)), get(self, NM(1754), SITE(162354)), ({ const Value t253274[] = {get(self, NM(495), SITE(162355)), get(self, NM(1754), SITE(162356)), ({ const Value t253275 = get(self, NM(1087), SITE(162357)); !truthy(t253275) ? t253275 : Value(!truthy(get(self, NM(281), SITE(162358)))); })}; call(G.racer_729, undefined, t253274, uint32_t(3)); }), Value(!!truthy(get(self, NM(281), SITE(162359))))}); set(self, NM(3820), t253276, SITE(162360)); t253276; });
}
(void)({ const Value t253277 = (truthy(get(self, NM(3814), SITE(162362))) ? G.DRIVES_730 : element(get(self, NM(3820), SITE(162361)), 2.0)); set(o_106809, NM(425), t253277, SITE(162363)); t253277; });
(void)({ const bool t253278 = less(get(t_106808, NM(392), SITE(162364)), Value(0.05), 1); set(o_106809, NM(392), Value(t253278), SITE(162365)); t253278; });
if (equal(get(self, NM(83), SITE(162366)), TX(558))) {
{
(void)({ const Value t253279 = get(p_106803, NM(411), SITE(162367)); set(o_106809, NM(411), t253279, SITE(162368)); t253279; });
(void)({ const Value t253282 = (truthy(c2_106804) ? Value(0.0) : ({ const Value t253280[] = {Value(((num(({ const Value t253281 = get(t_106808, NM(0), SITE(162369)); truthy(t253281) ? t253281 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp19_5017, undefined, t253280, uint32_t(1)); })); set(o_106809, NM(412), t253282, SITE(162370)); t253282; });
(void)({ const Value t253283 = get(self, NM(381), SITE(162371)); set(o_106809, NM(381), t253283, SITE(162372)); t253283; });
}
}
(void)({ const Value t253285 = ({ const Value t253284[] = {get(self, NM(425), SITE(162373))}; call(G.worn_383, undefined, t253284, uint32_t(1)); }); set(o_106809, NM(193), t253285, SITE(162374)); t253285; });
(void)({ const Value t253286 = null; set(o_106809, NM(372), t253286, SITE(162375)); t253286; });
if (truthy(look7_106800)) {
(void)({ const Value t253287 = global(NM(50), SITE(162376)); ({ const Value t253288[] = {o_106809, look7_106800}; invoke(t253287, NM(55), SITE(162377), t253288, uint32_t(2)); }); });
}
if (({ Value t253289 = get(o_106809, NM(723), SITE(162378)); !equal(t253289, ({ 0.0; undefined; })); })) {
{
Value w_106816 = ({ const Value t253290 = get(o_106809, NM(448), SITE(162379)); truthy(t253290) ? t253290 : Value(0.0); });
(void)({ const Value t253291 = (truthy(get(self, NM(2009), SITE(162381))) ? w_106816 : get(o_106809, NM(723), SITE(162380))); set(o_106809, NM(447), t253291, SITE(162382)); t253291; });
if (equal(get(self, NM(2009), SITE(162383)), Value(1.0))) {
(void)({ const Value t253292 = get(o_106809, NM(723), SITE(162384)); set(o_106809, NM(448), t253292, SITE(162385)); t253292; });
}
}
}
(void)({ const Value t253293 = get(get(o_106809, NM(193), SITE(162386)), NM(186), SITE(162387)); set(self, NM(1754), t253293, SITE(162388)); t253293; });
(void)({ const Value t253296 = (truthy(get(o_106809, NM(372), SITE(162394))) ? ({ const Value t253294 = o_106809; ({ const Value t253295[] = {get(get(o_106809, NM(193), SITE(162389)), NM(186), SITE(162390))}; invoke(t253294, NM(372), SITE(162391), t253295, uint32_t(1)); }); }) : get(get(o_106809, NM(193), SITE(162392)), NM(186), SITE(162393))); set(self, NM(1227), t253296, SITE(162395)); t253296; });
(void)({ const Value t253297 = get(o_106809, NM(372), SITE(162396)); set(self, NM(372), t253297, SITE(162397)); t253297; });
(void)({ const Value t253299 = ({ const Value t253298 = look7_106800; !truthy(t253298) ? t253298 : get(look7_106800, NM(49), SITE(162398)); }); set(self, NM(2782), t253299, SITE(162399)); t253299; });
(void)({ const Value t253303 = (truthy(({ const Value t253302 = ({ const bool t253301 = on14_106805; !t253301 ? Value(t253301) : get(self, NM(404), SITE(162401)); }); !truthy(t253302) ? t253302 : get(self, NM(257), SITE(162402)); })) ? ({ const Value t253300 = self; invoke(t253300, NM(403), SITE(162400), nullptr, uint32_t(0)); }) : null); set(o_106809, NM(403), t253303, SITE(162403)); t253303; });
if (truthy(get(self, NM(197), SITE(162404)))) {
{
Value q2_106817 = get(self, NM(197), SITE(162405));
(void)({ const bool t253304 = less(get(q2_106817, NM(392), SITE(162406)), Value(0.05), 1); set(o_106809, NM(392), Value(t253304), SITE(162407)); t253304; });
(void)({ const bool t253305 = (less(get(q2_106817, NM(433), SITE(162408)), Value(0.05), 1) || less(get(q2_106817, NM(227), SITE(162409)), Value(0.05), 1)); set(o_106809, NM(98), Value(t253305), SITE(162410)); t253305; });
(void)({ const bool t253311 = !!truthy(({ const Value t253310 = ({ const Value t253309 = ({ const Value t253308 = ({ const Value t253307 = ({ const bool t253306 = on14_106805; !t253306 ? Value(t253306) : get(self, NM(404), SITE(162411)); }); !truthy(t253307) ? t253307 : Value(!truthy(get(self, NM(257), SITE(162412)))); }); !truthy(t253308) ? t253308 : Value(less(get(get(self, NM(404), SITE(162413)), NM(174), SITE(162414)), Value(0.3), 1)); }); !truthy(t253309) ? t253309 : Value(less(get(get(self, NM(404), SITE(162415)), NM(174), SITE(162416)), Value(2.1), 0)); }); !truthy(t253310) ? t253310 : Value((Jmod((num(get(get(self, NM(404), SITE(162417)), NM(174), SITE(162418))) - 0.3), 0.6) < 0.3)); })); set(o_106809, NM(399), Value(t253311), SITE(162419)); t253311; });
if (truthy(get(o_106809, NM(399), SITE(162420)))) {
(void)({ const bool t253312 = true; set(o_106809, NM(98), Value(t253312), SITE(162421)); t253312; });
}
}
}
if (((((!truthy(c2_106804) || less(get(c2_106804, NM(116), SITE(162422)), Value(0.02), 0)) || equal(get(self, NM(83), SITE(162423)), TX(772))) || equal(get(self, NM(83), SITE(162424)), TX(558))) || equal(get(self, NM(83), SITE(162425)), TX(4197)))) {
{
if (truthy(({ Value t253313 = G.OUT2_2504; element(t253313, get(self, NM(425), SITE(162426))); }))) {
(void)({ const Value t253314 = self; ({ const Value t253315[] = {x_106798, ox_106806, Value((num(y_106807) - dy_106812)), k_106802, o_106809, look7_106800}; invoke(t253314, NM(3821), SITE(162427), t253315, uint32_t(6)); }); });
}
(void)({ Value t253316 = get(self, NM(495), SITE(162428)); f301(x_106798, t253316, ox_106806, Value((num(y_106807) - dy_106812)), k_106802, o_106809); });
}
} else {
(void)({ const Value t253317 = self; ({ const Value t253318[] = {x_106798, ox_106806, y_106807, k_106802, c2_106804, o_106809}; invoke(t253317, NM(1568), SITE(162429), t253318, uint32_t(6)); }); });
}
(void)({ const Value t253319 = x_106798; invoke(t253319, NM(40), SITE(162430), nullptr, uint32_t(0)); });
if (on14_106805) {
{
(void)({ const Value t253320 = x_106798; invoke(t253320, NM(35), SITE(162431), nullptr, uint32_t(0)); });
(void)({ const Value t253321 = self; ({ const Value t253322[] = {x_106798, v_106799, ox_106806, y_106807, k_106802}; invoke(t253321, NM(3822), SITE(162432), t253322, uint32_t(5)); }); });
(void)({ const Value t253323 = x_106798; invoke(t253323, NM(40), SITE(162433), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P15 154409
Value f18122(double u_107452, double v_107453, double w_107454, Value E12_107455, Value E2_107456, Value E32_107457, double dx_107427, double dy_107428, double dz_107429) { 
return listed({Value(({ double t254963 = ({ double t254962 = (dx_107427 + (num(element(E12_107455, 0.0)) * u_107452)); (t254962 + (num(element(E2_107456, 0.0)) * v_107453)); }); (t254963 + (num(element(E32_107457, 0.0)) * w_107454)); })), Value(({ double t254965 = ({ double t254964 = (dy_107428 + (num(element(E12_107455, 1.0)) * u_107452)); (t254964 + (num(element(E2_107456, 1.0)) * v_107453)); }); (t254965 + (num(element(E32_107457, 1.0)) * w_107454)); })), Value(({ double t254967 = ({ double t254966 = (dz_107429 + (num(element(E12_107455, 2.0)) * u_107452)); (t254966 + (num(element(E2_107456, 2.0)) * v_107453)); }); (t254967 + (num(element(E32_107457, 2.0)) * w_107454)); }))});
}
// constructor 154710
Value w18142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_107612 = c[0]; 
(void)({ const Value t255257 = tour2_107612; set(self, NM(174), t255257, SITE(164140)); t255257; });
(void)({ const Value t255258 = null; set(self, NM(1506), t255258, SITE(164141)); t255258; });
(void)({ const double t255259 = 0.0; set(self, NM(152), Value(t255259), SITE(164142)); t255259; });
(void)({ const Value t255261 = ({ const Value t255260[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t255260, uint32_t(2)); }); set(self, NM(746), t255261, SITE(164143)); t255261; });
(void)({ const double t255262 = 0.0; set(self, NM(1290), Value(t255262), SITE(164144)); t255262; });
(void)({ const double t255263 = 0.0; set(self, NM(1688), Value(t255263), SITE(164145)); t255263; });
(void)({ const Value t255264 = construct(G.Cab_4985, nullptr, uint32_t(0)); set(self, NM(1578), t255264, SITE(164146)); t255264; });
(void)({ const Value t255265 = construct(G.Glass2_4995, nullptr, uint32_t(0)); set(self, NM(228), t255265, SITE(164147)); t255265; });
(void)({ const double t255266 = 0.0; set(self, NM(654), Value(t255266), SITE(164148)); t255266; });
return self;
}
// three 155062
Value w18190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t255821; t255821 = ({ const Value t255822 = get(self, NM(3860), SITE(164748)); if (t255822.none()) goto L255820; get(t255822, NM(1850), SITE(164749)); }); L255820: t255821; })));
}
// function 155523
Value w18215(const Call& c) { Globals& G = *now_; (void)c;   const Value x_107996 = c.fn->held_()[0]; const Value X_108005 = c.fn->held_()[1]; const Value h4_107999 = c.fn->held_()[2];  Value q3_108016 = c[0]; Value i_108017 = c[1]; 
return ({ const Value t256797[] = {x_107996, q3_108016, add(X_108005, Value((num(i_108017) * 62.0))), Value((num(h4_107999) - 9.0)), Value(17.5)}; call(G.figure_105, undefined, t256797, uint32_t(5)); });
}
// function 155827
Value w18237(const Call& c) { (void)c;     Value c2_108128 = c[0]; 
return Value(equal(get(get(c2_108128, NM(1270), SITE(166042)), NM(3876), SITE(166043)), Value(2.0)));
}
// paste 155918
Value w18273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_108173 = c[0]; 
Value o_108174 = undefined;
{ try {
(void)(o_108174 = ({ const Value t257212 = global(NM(2614), SITE(166149)); ({ const Value t257213[] = {text2_108173}; invoke(t257212, NM(3879), SITE(166150), t257213, uint32_t(1)); }); }));
}
 catch (Thrown& t257211) { (void)t257211; 
return Value(false);
} }
if (((!equal(({ Value t257215; t257215 = ({ const Value t257216 = o_108174; if (t257216.none()) goto L257214; get(t257216, NM(3866), SITE(166151)); }); L257214: t257215; }), TX(14130)) || !truthy(get(o_108174, NM(235), SITE(166152)))) || !equal(Value(kindOf(get(o_108174, NM(235), SITE(166153)))), TX(193)))) {
return Value(false);
}
double id_108175 = ({ const Value t257217 = G.D8_5147; const double t257219 = num(get(t257217, NM(113), SITE(166154))); const double t257220 = (t257219 + 1.0); set(t257217, NM(113), Value(t257220), SITE(166155)); t257219; });
for (Walk t257221(({ const Value t257223 = global(NM(50), SITE(166156)); ({ const Value t257224[] = {get(o_108174, NM(235), SITE(166157))}; invoke(t257223, NM(71), SITE(166158), t257224, uint32_t(1)); }); })); t257221.next();) { const Value t257222 = listOf(t257221.now()); Value k_108176 = element(t257222, 0.0); Value v_108177 = element(t257222, 1.0);
if (truthy(({ const bool t257227 = equal(Value(kindOf(v_108177)), TX(523)); !t257227 ? Value(t257227) : ({ const Value t257225 = regex(TX(14131), ""); ({ const Value t257226[] = {k_108176}; invoke(t257225, NM(72), SITE(166159), t257226, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t257229 = global(NM(2614), SITE(166160)); ({ const Value t257230[] = {v_108177}; invoke(t257229, NM(3879), SITE(166161), t257230, uint32_t(1)); }); });
}
 catch (Thrown& t257228) { (void)t257228; 
continue;
} }
(void)({ const Value t257231 = global(NM(3877), SITE(166162)); ({ const Value t257232[] = {add(({ const Value t257233[] = {Value(id_108175)}; call(G.pre_5143, undefined, t257233, uint32_t(1)); }), k_108176), v_108177}; invoke(t257231, NM(3880), SITE(166163), t257232, uint32_t(2)); }); });
}
}
}
(void)({ const Value t257234 = get(G.D8_5147, NM(100), SITE(166164)); ({ const Value t257235[] = {made(SHAPE(2523), {Value(id_108175), ({ const Value t257237 = Value(toStr(({ const Value t257236 = get(o_108174, NM(91), SITE(166165)); truthy(t257236) ? t257236 : TX(14132); }))); ({ const Value t257238[] = {Value(0.0), Value(18.0)}; invoke(t257237, NM(74), SITE(166166), t257238, uint32_t(2)); }); }), ({ const Value t257239 = global(NM(768), SITE(166167)); invoke(t257239, NM(219), SITE(166168), nullptr, uint32_t(0)); })})}; invoke(t257234, NM(2), SITE(166169), t257235, uint32_t(1)); }); });
(void)({ const double t257240 = id_108175; set(G.D8_5147, NM(219), Value(t257240), SITE(166170)); t257240; });
(void)({ const Value t257241 = self; invoke(t257241, NM(35), SITE(166171), nullptr, uint32_t(0)); });
return Value(true);
}
// saw 156349
Value w18330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2067), SITE(166757)))) {
return undefined;
}
Value c2_108332 = ({ Value t257783 = get(get(self, NM(3866), SITE(166758)), NM(1512), SITE(166759)); element(t257783, get(self, NM(495), SITE(166760))); }); Value car3_108333 = ({ const Value t257784 = self; invoke(t257784, NM(1141), SITE(166761), nullptr, uint32_t(0)); });
(void)({ const Value t257785 = get(self, NM(2067), SITE(166762)); ({ const Value t257786[] = {car3_108333, get(car3_108333, NM(2026), SITE(166763)), get(car3_108333, NM(2068), SITE(166764)), get(({ Value t257787 = get(c2_108332, NM(1454), SITE(166765)); element(t257787, get(get(get(self, NM(3866), SITE(166766)), NM(3886), SITE(166767)), NM(1454), SITE(166768))); }), NM(2023), SITE(166769))}; invoke(t257785, NM(451), SITE(166770), t257786, uint32_t(4)); }); });
return undefined;
}
// hear 156923
Value w18372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slot_108428 = c[0]; Value a2_108429 = c[1]; 
Value H7_108430 = get(self, NM(542), SITE(166908));
if (!truthy(get(self, NM(450), SITE(166909)))) {
return undefined;
}
if (!truthy(H7_108430)) {
{
if ((less(slot_108428, Value(0.0), 0) && less(lengthOf(get(self, NM(2498), SITE(166910)), SITE(166911)), Value(200.0), 0))) {
(void)({ const Value t257968 = get(self, NM(2498), SITE(166912)); ({ const Value t257969[] = {a2_108429}; invoke(t257968, NM(2), SITE(166913), t257969, uint32_t(1)); }); });
}
return undefined;
}
}
if (less(slot_108428, Value(0.0), 3)) {
{
if (less(slot_108428, Value(3.0), 0)) {
(void)({ const Value t257970 = a2_108429; put(get(self, NM(1394), SITE(166914)), slot_108428, t257970); t257970; });
}
return undefined;
}
}
if (({ Value t257971 = element(a2_108429, 1.0); !equal(t257971, get(self, NM(80), SITE(166915))); })) {
return undefined;
}
Value S44_108431 = G.SAY4_5206; double other2_108432 = (1.0 - num(get(self, NM(1287), SITE(166916))));
if (({ Value t257972 = element(a2_108429, 0.0); equal(t257972, get(S44_108431, NM(3919), SITE(166917))); })) {
{
(void)({ Value t257974 = get(self, NM(1851), SITE(166918)); ({ const bool t257973 = equal(element(a2_108429, 2.0), Value(1.0)); put(t257974, Value(other2_108432), Value(t257973)); t257973; }); });
if (!equal(element(a2_108429, 2.0), Value(1.0))) {
(void)({ const Value t257975 = self; invoke(t257975, NM(1126), SITE(166919), nullptr, uint32_t(0)); });
}
}
} else {
if (({ Value t257976 = element(a2_108429, 0.0); equal(t257976, get(S44_108431, NM(3920), SITE(166920))); })) {
(void)({ const Value t257977 = self; ({ const Value t257978[] = {TX(13)}; invoke(t257977, NM(660), SITE(166921), t257978, uint32_t(1)); }); });
} else {
if ((({ Value t257979 = element(a2_108429, 0.0); equal(t257979, get(S44_108431, NM(3921), SITE(166922))); }) && !truthy(get(self, NM(2427), SITE(166923))))) {
{
Value c2_108433 = get(get(self, NM(153), SITE(166924)), NM(2226), SITE(166925)); Value go4_108434 = element(a2_108429, 2.0); Value first4_108435 = element(a2_108429, 3.0);
if (((less(go4_108434, Value((num(c2_108433) - 10000.0)), 1) && less(go4_108434, add(c2_108433, Value(30000.0)), 0)) && less(first4_108435, go4_108434, 2))) {
{
(void)({ const Value t257980 = go4_108434; set(self, NM(3912), t257980, SITE(166926)); t257980; });
(void)({ const Value t257981 = first4_108435; set(self, NM(123), t257981, SITE(166927)); t257981; });
}
}
}
} else {
if ((({ Value t257982 = element(a2_108429, 0.0); equal(t257982, get(S44_108431, NM(3918), SITE(166928))); }) && !truthy(get(self, NM(2427), SITE(166929))))) {
{
if ((!equal(get(get(H7_108430, NM(219), SITE(166930)), NM(1913), SITE(166931)), TX(2896)) && !equal(get(get(H7_108430, NM(219), SITE(166932)), NM(1913), SITE(166933)), TX(2895)))) {
(void)({ const Value t257983 = null; set(self, NM(3912), t257983, SITE(166934)); t257983; });
}
}
} else {
if (({ Value t257984 = element(a2_108429, 0.0); equal(t257984, get(S44_108431, NM(3922), SITE(166935))); })) {
{
Value b_108436 = ({ const Value t257985 = self; ({ const Value t257986[] = {element(a2_108429, 2.0)}; invoke(t257985, NM(425), SITE(166936), t257986, uint32_t(1)); }); });
if (truthy(({ const bool t257990 = (!truthy(({ Value t257988; t257988 = ({ const Value t257989 = b_108436; if (t257989.none()) goto L257987; get(t257989, NM(2039), SITE(166937)); }); L257987: t257988; })) || !equal(get(b_108436, NM(502), SITE(166938)), null)); t257990 ? Value(t257990) : get(b_108436, NM(143), SITE(166939)); }))) {
return undefined;
}
(void)({ const Value t257992 = ({ const Value t257991[] = {a2_108429, Value(4.0), Value(0.0), Value(60.0)}; call(G.num5_5224, undefined, t257991, uint32_t(4)); }); set(b_108436, NM(2087), t257992, SITE(166940)); t257992; });
(void)({ const Value t257994 = ({ const Value t257993[] = {a2_108429, Value(5.0), Value(0.0), Value(800.0)}; call(G.num5_5224, undefined, t257993, uint32_t(4)); }); set(b_108436, NM(13), t257994, SITE(166941)); t257994; });
(void)({ const Value t257996 = ({ const Value t257995[] = {a2_108429, Value(6.0), Value(0.0), Value(100.0)}; call(G.num5_5224, undefined, t257995, uint32_t(4)); }); set(b_108436, NM(2034), t257996, SITE(166942)); t257996; });
Value out10_108437 = ({ const Value t257998 = ({ Value t257997 = G.OUTS_5219; element(t257997, element(a2_108429, 7.0)); }); truthy(t257998) ? t257998 : TX(2); });
if (truthy(out10_108437)) {
{
(void)({ const Value t257999 = out10_108437; set(b_108436, NM(143), t257999, SITE(166943)); t257999; });
(void)({ const Value t258000 = get(get(H7_108430, NM(219), SITE(166944)), NM(174), SITE(166945)); set(b_108436, NM(3767), t258000, SITE(166946)); t258000; });
}
} else {
{
(void)({ const Value t258002 = ({ const Value t258001[] = {a2_108429, Value(3.0), Value(1.0), Value(36000.0), Value(10000.0)}; call(G.num5_5224, undefined, t258001, uint32_t(5)); }); set(b_108436, NM(502), t258002, SITE(166947)); t258002; });
(void)({ const Value t258003 = get(b_108436, NM(502), SITE(166948)); set(b_108436, NM(732), t258003, SITE(166949)); t258003; });
}
}
if (truthy(get(b_108436, NM(1611), SITE(166950)))) {
(void)({ const bool t258004 = true; set(self, NM(1755), Value(t258004), SITE(166951)); t258004; });
}
}
} else {
if (({ Value t258005 = element(a2_108429, 0.0); equal(t258005, get(S44_108431, NM(3923), SITE(166952))); })) {
(void)({ const Value t258006 = self; ({ const Value t258007[] = {H7_108430, a2_108429}; invoke(t258006, NM(1455), SITE(166953), t258007, uint32_t(2)); }); });
} else {
if (((((({ Value t258008 = element(a2_108429, 0.0); equal(t258008, get(S44_108431, NM(3924), SITE(166954))); }) && !truthy(get(self, NM(2427), SITE(166955)))) && less(element(a2_108429, 2.0), Value(0.0), 3)) && less(element(a2_108429, 2.0), Value(1000000.0), 0)) && less(lengthOf(a2_108429, SITE(166956)), Value(8.0), 1))) {
{
Value t_108438 = ({ const Value t258010 = ({ const Value t258009[] = {a2_108429, Value(8.0), Value(120.0)}; call(G.word4_5222, undefined, t258009, uint32_t(3)); }); ({ const Value t258011[] = {TX(254)}; invoke(t258010, NM(20), SITE(166957), t258011, uint32_t(1)); }); });
(void)({ const Value t258012 = get(H7_108430, NM(1190), SITE(166958)); ({ const Value t258013[] = {element(a2_108429, 2.0), made(SHAPE(2532), {({ const Value t258014 = self; ({ const Value t258015[] = {element(a2_108429, 3.0)}; invoke(t258014, NM(81), SITE(166959), t258015, uint32_t(1)); }); }), ({ const Value t258016[] = {a2_108429, Value(4.0), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5224, undefined, t258016, uint32_t(5)); }), ({ const Value t258017[] = {a2_108429, Value(5.0), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5224, undefined, t258017, uint32_t(5)); }), ({ const Value t258018[] = {a2_108429, Value(6.0), Value(0.5), Value(3.0), Value(100.0)}; call(G.num5_5224, undefined, t258018, uint32_t(5)); }), ({ const Value t258019[] = {a2_108429, Value(7.0), Value(200.0), Value(60000.0)}; call(G.num5_5224, undefined, t258019, uint32_t(4)); }), element(t_108438, 0.0), ({ const Value t258020 = element(t_108438, 1.0); truthy(t258020) ? t258020 : TX(2); }), element(t_108438, 2.0), element(t_108438, 3.0), ({ const Value t258021 = element(t_108438, 4.0); truthy(t258021) ? t258021 : TX(2); }), ({ const Value t258022 = element(t_108438, 5.0); truthy(t258022) ? t258022 : TX(2); })})}; invoke(t258012, NM(307), SITE(166960), t258013, uint32_t(2)); }); });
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
// carries2 157400
Value w18402(const Call& c) { Globals& G = *now_; (void)c;     Value curve9_108570 = c[0]; Value mu_108571 = c[1]; Value t258440 = c[2]; if (t258440.undef()) t258440 = Value(0.0); Value c2_108572 = t258440; Value t258441 = c[3]; if (t258441.undef()) t258441 = Value(0.82); Value share9_108573 = t258441; 
double A3_108574 = ({ double t258442 = (num(share9_108573) * num(mu_108571)); (t258442 * G.G20_5241); }); double d_108575 = (std::fabs(num(curve9_108570)) - (A3_108574 * num(c2_108572)));
return Value((((d_108575 * 1000000.0) < A3_108574) ? 1000.0 : std::sqrt((A3_108574 / d_108575))));
}
// KIND13 158291
Value w18470(const Call& c) { Globals& G = *now_; (void)c;     Value i_109000 = c[0]; 
return (truthy(({ const Value t259511 = f5449(i_109000); !truthy(t259511) ? t259511 : Value(!truthy(({ const Value t259510[] = {i_109000}; call(G.mayRace_5283, undefined, t259510, uint32_t(1)); }))); })) ? i_109000 : Value(0.0));
}
// start 159556
Value w18596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109390 = c[0]; 
if (((less(get(self, NM(3997), SITE(170095)), Value(0.5), 1) && !truthy(get(p_109390, NM(4011), SITE(170096)))) && less(get(p_109390, NM(4022), SITE(170097)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2378), SITE(170098)), Value(0.5), 1) && less(get(p_109390, NM(4022), SITE(170099)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t261187 = equal(get(p_109390, NM(4022), SITE(170100)), Value(0.0)); !t261187 ? Value(t261187) : lengthOf(get(self, NM(1478), SITE(170101)), SITE(170102)); }))) {
return undefined;
}
if (truthy(({ const Value t261194 = ({ const Value t261191 = ({ const Value t261188 = get(get(self, NM(219), SITE(170103)), NM(1322), SITE(170104)); !truthy(t261188) ? t261188 : Value(!truthy(get(get(self, NM(219), SITE(170105)), NM(2073), SITE(170106)))); }); !truthy(t261191) ? t261191 : Value(!truthy(({ const Value t261189 = G.SAD_5329; ({ const Value t261190[] = {get(get(p_109390, NM(186), SITE(170107)), NM(2341), SITE(170108))}; invoke(t261189, NM(84), SITE(170109), t261190, uint32_t(1)); }); }))); }); !truthy(t261194) ? t261194 : Value(!truthy(({ const Value t261192 = listed({TX(14408), TX(14410)}); ({ const Value t261193[] = {get(get(p_109390, NM(186), SITE(170110)), NM(2341), SITE(170111))}; invoke(t261192, NM(443), SITE(170112), t261193, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t261198 = ({ const Value t261195 = get(get(p_109390, NM(186), SITE(170113)), NM(425), SITE(170114)); !truthy(t261195) ? t261195 : Value(less(get(p_109390, NM(4022), SITE(170115)), Value(3.0), 0)); }); !truthy(t261198) ? t261198 : ({ const Value t261196 = self; ({ const Value t261197[] = {get(p_109390, NM(186), SITE(170116))}; invoke(t261196, NM(4036), SITE(170117), t261197, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t261202 = ({ const Value t261200 = ({ const Value t261199 = get(self, NM(4037), SITE(170118)); truthy(t261199) ? t261199 : Value(array()); }); ({ const Value t261201[] = {Value(function(w18597, "", 1, {self}, 2))}; invoke(t261200, NM(70), SITE(170119), t261201, uint32_t(1)); }); }); set(self, NM(4037), t261202, SITE(170120)); t261202; });
if ((less(get(p_109390, NM(4022), SITE(170121)), Value(2.0), 0) && ({ Value t261204 = lengthOf(get(self, NM(4037), SITE(170122)), SITE(170123)); less(t261204, ({ Value t261203 = listed({Value(9.0), Value(13.0)}); element(t261203, get(p_109390, NM(4022), SITE(170124))); }), 3); }))) {
return undefined;
}
Value many4_109391 = element(({ Value t261205 = G.KIND14_5327; element(t261205, get(get(p_109390, NM(186), SITE(170125)), NM(2341), SITE(170126))); }), 3.0); Value out10_109392 = Value(array()); bool shock_109393 = less(get(p_109390, NM(4022), SITE(170127)), Value(2.0), 1); Value young2_109394 = Value(function(w18598, "young2", 1, {Value(shock_109393), self}, 2)); Value same_109395 = ({ const Value t261208 = ({ const Value t261206 = get(self, NM(1478), SITE(170128)); ({ const Value t261207[] = {Value(function(w18599, "", 1, {many4_109391}, 2))}; invoke(t261206, NM(70), SITE(170129), t261207, uint32_t(1)); }); }); ({ const Value t261209[] = {Value(function(w18600, "", 2, {}, 2))}; invoke(t261208, NM(78), SITE(170130), t261209, uint32_t(1)); }); });
if (truthy(many4_109391)) {
for (Walk t261210(same_109395); t261210.next();) { Value v2_109402 = t261210.now();
{
if (({ Value t261215 = ({ const Value t261211 = G.SAD_5329; ({ const Value t261212[] = {get(v2_109402, NM(2341), SITE(170131))}; invoke(t261211, NM(84), SITE(170132), t261212, uint32_t(1)); }); }); !equal(t261215, ({ const Value t261213 = G.SAD_5329; ({ const Value t261214[] = {get(get(p_109390, NM(186), SITE(170133)), NM(2341), SITE(170134))}; invoke(t261213, NM(84), SITE(170135), t261214, uint32_t(1)); }); })); })) {
(void)({ const Value t261216 = out10_109392; ({ const Value t261217[] = {listed({v2_109402, Value(0.6)})}; invoke(t261216, NM(2), SITE(170136), t261217, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_109390, NM(1964), SITE(170137))) && ({ Value t261218 = get(v2_109402, NM(4022), SITE(170138)); less(t261218, get(p_109390, NM(4022), SITE(170139)), 0); }))) {
(void)({ const Value t261219 = out10_109392; ({ const Value t261220[] = {listed({v2_109402, Value((({ Value t261221 = get(v2_109402, NM(2341), SITE(170140)); equal(t261221, get(get(p_109390, NM(186), SITE(170141)), NM(2341), SITE(170142))); }) ? 0.95 : 0.7))})}; invoke(t261219, NM(2), SITE(170143), t261220, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t261223 = ({ Value t261222 = lengthOf(same_109395, SITE(170144)); (num(t261222) - num(lengthOf(out10_109392, SITE(170145)))); }); (t261223 >= (truthy(many4_109391) ? 3.0 : 2.0)); })) {
{
Value v2_109403 = ({ const Value t261224 = same_109395; ({ const Value t261225[] = {Value(function(w18601, "", 1, {out10_109392}, 2))}; invoke(t261224, NM(208), SITE(170146), t261225, uint32_t(1)); }); });
if (({ Value t261226 = get(v2_109403, NM(4022), SITE(170147)); less(t261226, get(p_109390, NM(4022), SITE(170148)), 1); })) {
return undefined;
}
(void)({ const Value t261227 = out10_109392; ({ const Value t261228[] = {listed({v2_109403, Value(0.5)})}; invoke(t261227, NM(2), SITE(170149), t261228, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t261229 = out10_109392; ({ const Value t261230[] = {Value(function(w18603, "", 1, {young2_109394}, 2))}; invoke(t261229, NM(73), SITE(170150), t261230, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t261233 = get(p_109390, NM(1964), SITE(170151)); truthy(t261233) ? t261233 : Value(less(({ const Value t261232 = add(({ const Value t261231 = get(p_109390, NM(1768), SITE(170152)); truthy(t261231) ? t261231 : Value(0.0); }), Value(1.0)); set(p_109390, NM(1768), t261232, SITE(170153)); t261232; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t261234 = add(get(self, NM(174), SITE(170154)), Value(0.7)); set(p_109390, NM(81), t261234, SITE(170155)); t261234; });
(void)({ const Value t261235 = get(self, NM(142), SITE(170156)); ({ const Value t261236[] = {p_109390}; invoke(t261235, NM(2), SITE(170157), t261236, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t261237(out10_109392); t261237.next();) { const Value t261238 = listOf(t261237.now()); Value v2_109407 = element(t261238, 0.0); Value f3_109408 = element(t261238, 1.0);
(void)({ const Value t261239 = self; ({ const Value t261240[] = {v2_109407, f3_109408}; invoke(t261239, NM(1126), SITE(170158), t261240, uint32_t(2)); }); });
}
Value v_109396 = made(SHAPE(2580), {get(get(p_109390, NM(186), SITE(170159)), NM(80), SITE(170160)), get(get(p_109390, NM(186), SITE(170161)), NM(2341), SITE(170162)), get(p_109390, NM(4022), SITE(170163)), many4_109391, get(self, NM(174), SITE(170164)), ({ Value t261243 = get(self, NM(174), SITE(170165)); add(t261243, Value(({ double t261242 = ({ Value t261241 = get(get(p_109390, NM(186), SITE(170166)), NM(85), SITE(170167)); (num(t261241) / num(get(p_109390, NM(1720), SITE(170168)))); }); Jmin(t261242, num(get(p_109390, NM(1127), SITE(170169)))); }))); }), p_109390});
(void)({ const Value t261244 = get(self, NM(1478), SITE(170170)); ({ const Value t261245[] = {v_109396}; invoke(t261244, NM(2), SITE(170171), t261245, uint32_t(1)); }); });
(void)({ const Value t261246 = get(self, NM(4037), SITE(170172)); ({ const Value t261247[] = {get(self, NM(174), SITE(170173))}; invoke(t261246, NM(2), SITE(170174), t261247, uint32_t(1)); }); });
(void)({ Value t261249 = get(self, NM(3994), SITE(170176)); Value t261250 = get(v_109396, NM(80), SITE(170177)); ({ const Value t261248 = get(self, NM(174), SITE(170175)); put(t261249, t261250, t261248); t261248; }); });
if (truthy(get(get(p_109390, NM(186), SITE(170178)), NM(425), SITE(170179)))) {
{
(void)({ const Value t261251 = get(self, NM(3995), SITE(170180)); ({ const Value t261252[] = {get(self, NM(174), SITE(170181))}; invoke(t261251, NM(2), SITE(170182), t261252, uint32_t(1)); }); });
(void)({ Value t261254 = get(self, NM(2252), SITE(170184)); Value t261255 = get(get(p_109390, NM(186), SITE(170185)), NM(1177), SITE(170186)); ({ const Value t261253 = get(self, NM(174), SITE(170183)); put(t261254, t261255, t261253); t261253; }); });
}
}
(void)({ Value t261257; t261257 = ({ const Value t261258 = self; const Value t261259 = get(t261258, NM(2103), SITE(170187)); if (t261259.none()) goto L261256; ({ const Value t261260[] = {made(SHAPE(2581), {get(self, NM(174), SITE(170188)), get(self, NM(617), SITE(170189)), get(v_109396, NM(80), SITE(170190)), get(v_109396, NM(2341), SITE(170191)), get(v_109396, NM(4022), SITE(170192)), get(get(p_109390, NM(186), SITE(170193)), NM(111), SITE(170194)), get(get(p_109390, NM(186), SITE(170195)), NM(110), SITE(170196)), Value(({ Value t261261 = get(v_109396, NM(428), SITE(170197)); (num(t261261) - num(get(v_109396, NM(123), SITE(170198)))); })), get(p_109390, NM(1118), SITE(170199)), get(self, NM(2874), SITE(170200)), get(self, NM(3997), SITE(170201)), get(self, NM(2378), SITE(170202)), get(p_109390, NM(1964), SITE(170203)), get(get(p_109390, NM(186), SITE(170204)), NM(425), SITE(170205)), get(get(p_109390, NM(186), SITE(170206)), NM(1177), SITE(170207)), get(p_109390, NM(971), SITE(170208)), get(p_109390, NM(57), SITE(170209))})}; call(t261259, t261258, t261260, uint32_t(1)); }); }); L261256: t261257; });
(void)({ const Value t261262 = self; ({ const Value t261263[] = {v_109396}; invoke(t261262, NM(2357), SITE(170210), t261263, uint32_t(1)); }); });
return undefined;
}
// function 159741
Value w18625(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109470 = c[0]; 
return ({ const Value t261494 = b_109470; !truthy(t261494) ? t261494 : ({ const Value t261493[] = {Value(function(w18626, "", 2, {b_109470, self}, 2))}; construct(global(NM(3253), SITE(170441)), t261493, uint32_t(1)); }); });
}
// function 159944
Value w18672(const Call& c) { (void)c;     Value e_109569 = c[0]; 
return Value(({ double t261982 = ({ double t261981 = ({ Value t261978 = ({ const Value t261974 = e_109569; ({ const Value t261975[] = {TX(2054)}; invoke(t261974, NM(81), SITE(170812), t261975, uint32_t(1)); }); }); (num(t261978) * num(({ const Value t261976 = e_109569; ({ const Value t261977[] = {Value(0.0), Value(5.0)}; invoke(t261976, NM(651), SITE(170813), t261977, uint32_t(2)); }); }))); }); (t261981 * (0.35 + (0.4 * num(({ const Value t261979 = e_109569; ({ const Value t261980[] = {Value(255.0), Value(310.0)}; invoke(t261979, NM(678), SITE(170814), t261980, uint32_t(2)); }); }))))); }); (t261982 * double(less(get(e_109569, NM(140), SITE(170815)), Value(1700.0), 0))); }));
}
// function 160029
Value w18751(const Call& c) { Globals& G = *now_; (void)c;     Value e_109648 = c[0]; 
return Value(({ Value t262505 = ({ const Value t262502[] = {e_109648, TX(1289), TX(622), TX(13263)}; call(G.at16_5343, undefined, t262502, uint32_t(4)); }); (num(t262505) * num(({ const Value t262503 = e_109648; ({ const Value t262504[] = {Value((-1.0)), Value(5.0)}; invoke(t262503, NM(651), SITE(171069), t262504, uint32_t(2)); }); }))); }));
}
// function 160145
Value w18852(const Call& c) { Globals& G = *now_; (void)c;     Value e_109752 = c[0]; 
return Value(({ Value t263194 = get(e_109752, NM(1063), SITE(171388)); (num(t263194) * num(({ const Value t263192 = ({ const Value t263191[] = {Value(14.5), Value(21.5)}; call(G.run6_5360, undefined, t263191, uint32_t(2)); }); ({ const Value t263193[] = {e_109752}; call(t263192, undefined, t263193, uint32_t(1)); }); }))); }));
}
// function 160290
Value w18944(const Call& c) { (void)c;     Value e_109849 = c[0]; 
return Value((({ double t263752 = ({ Value t263751 = ({ Value t263748 = get(e_109849, NM(607), SITE(171675)); add(t263748, Value((0.6 * num(get(e_109849, NM(426), SITE(171676)))))); }); (num(t263751) * num(({ const Value t263749 = e_109849; ({ const Value t263750[] = {TX(34), TX(628), TX(3653), TX(492)}; invoke(t263749, NM(81), SITE(171677), t263750, uint32_t(4)); }); }))); }); (t263752 * double(less(get(e_109849, NM(490), SITE(171678)), Value(18.0), 1))); }) * 1.4));
}
// function 160327
Value w18978(const Call& c) { (void)c;     Value e_109883 = c[0]; 
return Value((({ Value t263977 = ({ const Value t263973 = e_109883; ({ const Value t263974[] = {TX(646), TX(14445), TX(492)}; invoke(t263973, NM(81), SITE(171804), t263974, uint32_t(3)); }); }); (num(t263977) * num(({ const Value t263975 = e_109883; ({ const Value t263976[] = {Value(0.0), Value(5.0)}; invoke(t263975, NM(651), SITE(171805), t263976, uint32_t(2)); }); }))); }) * 0.7));
}
// hush 161566
Value w19158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t266311(({ Arr* t266312 = array(1); spread(t266312, get(self, NM(1478), SITE(173910))); Value{t266312}; })); t266311.next();) { Value v_110468 = t266311.now();
(void)({ const Value t266313 = self; ({ const Value t266314[] = {v_110468, Value(0.15)}; invoke(t266313, NM(1126), SITE(173911), t266314, uint32_t(2)); }); });
}
(void)({ const Value t266315 = Value(array()); set(self, NM(142), t266315, SITE(173912)); t266315; });
(void)({ const Value t266316 = self; ({ const Value t266317[] = {Value(0.15)}; invoke(t266316, NM(4119), SITE(173913), t266317, uint32_t(1)); }); });
for (Keys t266318(get(self, NM(588), SITE(173914))); t266318.next();) { Value k_110469 = t266318.now();
(void)({ const Value t266319 = self; ({ const Value t266320[] = {k_110469, Value(0.15)}; invoke(t266319, NM(4132), SITE(173915), t266320, uint32_t(2)); }); });
}
(void)({ const Value t266321 = null; set(self, NM(266), t266321, SITE(173916)); t266321; });
(void)({ const Value t266322 = null; set(self, NM(484), t266322, SITE(173917)); t266322; });
(void)({ const Value t266323 = get(self, NM(1512), SITE(173918)); invoke(t266323, NM(530), SITE(173919), nullptr, uint32_t(0)); });
(void)({ const Value t266324 = get(self, NM(4118), SITE(173920)); invoke(t266324, NM(530), SITE(173921), nullptr, uint32_t(0)); });
(void)({ const Value t266325 = null; set(self, NM(1290), t266325, SITE(173922)); t266325; });
(void)({ const double t266326 = 0.0; set(self, NM(489), Value(t266326), SITE(173923)); t266326; });
(void)({ Value t266328; t266328 = ({ const Value t266329 = self; const Value t266330 = get(t266329, NM(2103), SITE(173924)); if (t266330.none()) goto L266327; ({ const Value t266331[] = {made(SHAPE(2639), {get(self, NM(174), SITE(173925)), Value(true)})}; call(t266330, t266329, t266331, uint32_t(1)); }); }); L266327: t266328; });
return undefined;
}
// build 162288
Value w19228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110781 = c[0]; 
(void)({ const Value t267361 = c2_110781; set(self, NM(2219), t267361, SITE(174941)); t267361; });

(void)({ const Value t267362 = f19229(Value(1.0), c2_110781); set(self, NM(664), t267362, SITE(174942)); t267362; });
(void)({ const double t267363 = 1.0; set(get(self, NM(664), SITE(174943)), NM(4163), Value(t267363), SITE(174944)); t267363; });
(void)({ const Value t267364 = TX(14541); set(get(self, NM(664), SITE(174945)), NM(4164), t267364, SITE(174946)); t267364; });
Value w_110785 = ({ const Value t267365 = c2_110781; invoke(t267365, NM(4141), SITE(174947), nullptr, uint32_t(0)); }); Value l_110786 = ({ const Value t267366[] = {Value(513.0)}; construct(global(NM(205), SITE(174948)), t267366, uint32_t(1)); });
{ double i_110799 = 0.0;
for (; (i_110799 < 513.0); (i_110799 = (i_110799 + 1.0))) {
{
double x_110800 = ((i_110799 / 256.0) - 1.0);
(void)({ const double t267368 = (std::tanh((1.5 * (x_110800 + ((0.1 * x_110800) * x_110800)))) / 1.5); put(l_110786, Value(i_110799), Value(t267368)); t267368; });
}
} }
(void)({ const Value t267369 = l_110786; set(w_110785, NM(747), t267369, SITE(174949)); t267369; });
Value n3_110787 = get(self, NM(664), SITE(174950));
for (Walk t267370(listed({f19230(TX(14430), Value(260.0), MISSING, MISSING, c2_110781), f19230(TX(14430), Value(220.0), MISSING, MISSING, c2_110781), w_110785, f19230(TX(14537), Value(1500.0), 0.8, 4.0, c2_110781), f19230(TX(14429), Value(4600.0), MISSING, MISSING, c2_110781), f19230(TX(14429), Value(5600.0), MISSING, MISSING, c2_110781)})); t267370.next();) { Value f3_110801 = t267370.now();
{
(void)({ const Value t267371 = n3_110787; ({ const Value t267372[] = {f3_110801}; invoke(t267371, NM(4048), SITE(174951), t267372, uint32_t(1)); }); });
(void)(n3_110787 = f3_110801);
}
}
(void)({ const Value t267373 = f19229(Value(0.0), c2_110781); set(self, NM(143), t267373, SITE(174952)); t267373; });
Value lev_110788 = f19229(({ const Value t267374[] = {Value(G.LEVEL10_5393)}; call(G.db3_5396, undefined, t267374, uint32_t(1)); }), c2_110781);
(void)({ const Value t267376 = f19230(TX(14429), element(({ Value t267375 = G.PLACE3_5394; element(t267375, get(self, NM(956), SITE(174953))); }), 1.0), MISSING, MISSING, c2_110781); set(self, NM(621), t267376, SITE(174954)); t267376; });
(void)({ const Value t267377 = lev_110788; ({ const Value t267378[] = {get(self, NM(621), SITE(174955))}; invoke(t267377, NM(4048), SITE(174956), t267378, uint32_t(1)); }); });
(void)({ const Value t267379 = get(self, NM(621), SITE(174957)); ({ const Value t267380[] = {get(self, NM(143), SITE(174958))}; invoke(t267379, NM(4048), SITE(174959), t267380, uint32_t(1)); }); });
(void)({ const Value t267381 = get(self, NM(143), SITE(174960)); ({ const Value t267382[] = {get(c2_110781, NM(4046), SITE(174961))}; invoke(t267381, NM(4048), SITE(174962), t267382, uint32_t(1)); }); });
(void)({ const Value t267383 = f19231(n3_110787, Value((-0.45)), c2_110781); ({ const Value t267384[] = {lev_110788}; invoke(t267383, NM(4048), SITE(174963), t267384, uint32_t(1)); }); });
for (Walk t267385(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t267385.next();) { const Value t267386 = listOf(t267385.now()); Value s2_110802 = element(t267386, 0.0); Value g_110803 = element(t267386, 1.0); Value p_110804 = element(t267386, 2.0);
{
Value d_110805 = ({ const Value t267387 = c2_110781; ({ const Value t267388[] = {Value(0.2)}; invoke(t267387, NM(4053), SITE(174964), t267388, uint32_t(1)); }); }); Value f3_110806 = f19230(TX(14429), Value(2800.0), MISSING, MISSING, c2_110781); Value e_110807 = f19229(g_110803, c2_110781);
(void)({ const Value t267389 = s2_110802; set(get(d_110805, NM(4054), SITE(174965)), NM(114), t267389, SITE(174966)); t267389; });
(void)({ const Value t267390 = n3_110787; ({ const Value t267391[] = {d_110805}; invoke(t267390, NM(4048), SITE(174967), t267391, uint32_t(1)); }); });
(void)({ const Value t267392 = d_110805; ({ const Value t267393[] = {f3_110806}; invoke(t267392, NM(4048), SITE(174968), t267393, uint32_t(1)); }); });
(void)({ const Value t267394 = f3_110806; ({ const Value t267395[] = {e_110807}; invoke(t267394, NM(4048), SITE(174969), t267395, uint32_t(1)); }); });
(void)({ const Value t267396 = f19231(e_110807, p_110804, c2_110781); ({ const Value t267397[] = {lev_110788}; invoke(t267396, NM(4048), SITE(174970), t267397, uint32_t(1)); }); });
}
}
(void)({ const Value t267398 = self; ({ const Value t267399[] = {Value(0.01)}; invoke(t267398, NM(639), SITE(174971), t267399, uint32_t(1)); }); });
return undefined;
}
// function 162557
Value w19278(const Call& c) { (void)c;   const Value news2_110923 = c.fn->held_()[0];  Value q2_110938 = c[0]; 
return listed({q2_110938, ({ const Value t267822[] = {q2_110938}; call(news2_110923, undefined, t267822, uint32_t(1)); })});
}
// function 162670
Value w19316(const Call& c) { (void)c;     Value c2_111034 = c[0]; 
return get(c2_111034, NM(39), SITE(175504));
}
// constructor 162836
Value w19348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_111110 = c[0]; 
(void)({ const Value t268274 = (truthy(el2_111110) ? ({ const Value t268273[] = {el2_111110, null, null}; construct(G.Surface_53, t268273, uint32_t(3)); }) : null); set(self, NM(103), t268274, SITE(175627)); t268274; });
(void)({ const Value t268275 = construct(G.Scene3_5089, nullptr, uint32_t(0)); set(self, NM(2216), t268275, SITE(175628)); t268275; });
(void)({ Value t268278 = get(self, NM(2216), SITE(175631)); ({ const bool t268277 = ({ const bool t268276 = true; set(get(self, NM(2216), SITE(175629)), NM(1307), Value(t268276), SITE(175630)); t268276; }); set(t268278, NM(1087), Value(t268277), SITE(175632)); t268277; }); });
(void)({ const Value t268279 = made(SHAPE(2499), {Value(function(w19349, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(296), t268279, SITE(175633)); t268279; });
(void)({ const double t268280 = 0.0; set(self, NM(331), Value(t268280), SITE(175634)); t268280; });
(void)({ const double t268289 = ({ const double t268288 = ({ const double t268287 = ({ const double t268286 = ({ const double t268285 = ({ const double t268284 = ({ const double t268283 = ({ const double t268282 = ({ const double t268281 = 0.0; set(self, NM(4092), Value(t268281), SITE(175635)); t268281; }); set(self, NM(818), Value(t268282), SITE(175636)); t268282; }); set(self, NM(524), Value(t268283), SITE(175637)); t268283; }); set(self, NM(1797), Value(t268284), SITE(175638)); t268284; }); set(self, NM(756), Value(t268285), SITE(175639)); t268285; }); set(self, NM(474), Value(t268286), SITE(175640)); t268286; }); set(self, NM(502), Value(t268287), SITE(175641)); t268287; }); set(self, NM(786), Value(t268288), SITE(175642)); t268288; }); set(self, NM(81), Value(t268289), SITE(175643)); t268289; });
(void)({ const Value t268290 = Value(array()); set(self, NM(2052), t268290, SITE(175644)); t268290; });
(void)({ const Value t268291 = Value(array()); set(self, NM(1290), t268291, SITE(175645)); t268291; });
(void)({ const Value t268293 = ({ const Value t268292[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_59, t268292, uint32_t(3)); }); set(self, NM(989), t268293, SITE(175646)); t268293; });
(void)({ const Value t268294 = made(SHAPE(2660), {TX(1396), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1782), t268294, SITE(175647)); t268294; });
return self;
}
// hand7 163850
Value f19412(double u_111544, double l_111545, double w_111546, Value c2_111547, Value x_111536, Value a2_111537, Value b_111538, Value r4_111539) { Globals& G = *now_; if (missing(c2_111547)) c2_111547 = G.INK8_5421; 
(void)({ const Value t269646 = c2_111547; set(x_111536, NM(289), t269646, SITE(176775)); t269646; });
(void)({ const double t269647 = w_111546; set(x_111536, NM(290), Value(t269647), SITE(176776)); t269647; });
(void)({ const Value t269648 = x_111536; invoke(t269648, NM(119), SITE(176777), nullptr, uint32_t(0)); });
(void)({ const Value t269649 = x_111536; ({ const Value t269650[] = {a2_111537, b_111538}; invoke(t269649, NM(326), SITE(176778), t269650, uint32_t(2)); }); });
(void)({ const Value t269651 = x_111536; ({ const Value t269652[] = {add(a2_111537, Value(((std::sin((u_111544 * G.TAU66_5419)) * l_111545) * num(r4_111539)))), Value((num(b_111538) - ((std::cos((u_111544 * G.TAU66_5419)) * l_111545) * num(r4_111539))))}; invoke(t269651, NM(276), SITE(176779), t269652, uint32_t(2)); }); });
(void)({ const Value t269653 = x_111536; invoke(t269653, NM(291), SITE(176780), nullptr, uint32_t(0)); });
return undefined;
}
// function 164107
Value w19435(const Call& c) { (void)c;     Value v_111633 = c[0]; 
return ({ const Value t270043 = ({ const Value t270041 = Value(num(v_111633)); ({ const Value t270042[] = {Value(16.0)}; invoke(t270041, NM(1197), SITE(177139), t270042, uint32_t(1)); }); }); ({ const Value t270044[] = {Value(2.0), TX(10)}; invoke(t270043, NM(1198), SITE(177140), t270044, uint32_t(2)); }); });
}
// seen 164127
Value w19439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270067 = ({ Value t270065; t270065 = ({ const Value t270066 = get(self, NM(500), SITE(177160)); if (t270066.none()) goto L270064; get(t270066, NM(1192), SITE(177161)); }); L270064: t270065; }); truthy(t270067) ? t270067 : get(self, NM(500), SITE(177162)); });
}
// clear 165682
Value w19612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271952 = ({ const bool t271951 = ({ const bool t271950 = ({ const bool t271949 = false; set(self, NM(1590), Value(t271949), SITE(178892)); t271949; }); set(self, NM(1572), Value(t271950), SITE(178893)); t271950; }); set(self, NM(1892), Value(t271951), SITE(178894)); t271951; }); set(self, NM(220), Value(t271952), SITE(178895)); t271952; });
(void)({ const double t271953 = 0.0; set(self, NM(129), Value(t271953), SITE(178896)); t271953; });
(void)({ const double t271954 = 0.0; set(self, NM(127), Value(t271954), SITE(178897)); t271954; });
(void)({ const Value t271955 = null; set(self, NM(1309), t271955, SITE(178898)); t271955; });
(void)({ const double t271956 = 0.0; set(self, NM(2679), Value(t271956), SITE(178899)); t271956; });
(void)({ const double t271957 = 0.05; set(self, NM(152), Value(t271957), SITE(178900)); t271957; });
(void)({ const double t271958 = 0.5; set(self, NM(2070), Value(t271958), SITE(178901)); t271958; });
(void)({ const double t271959 = 0.0; set(self, NM(1074), Value(t271959), SITE(178902)); t271959; });
(void)({ const double t271960 = 0.0; set(self, NM(174), Value(t271960), SITE(178903)); t271960; });
(void)({ const Value t271961 = null; set(self, NM(4194), t271961, SITE(178904)); t271961; });
(void)({ const bool t271963 = ({ const bool t271962 = false; set(self, NM(1953), Value(t271962), SITE(178905)); t271962; }); set(self, NM(1312), Value(t271963), SITE(178906)); t271963; });
(void)({ const double t271967 = ({ const double t271966 = ({ const double t271965 = ({ const double t271964 = 0.0; set(self, NM(989), Value(t271964), SITE(178907)); t271964; }); set(self, NM(882), Value(t271965), SITE(178908)); t271965; }); set(self, NM(2025), Value(t271966), SITE(178909)); t271966; }); set(self, NM(1765), Value(t271967), SITE(178910)); t271967; });
(void)({ const bool t271969 = ({ const bool t271968 = false; set(self, NM(1159), Value(t271968), SITE(178911)); t271968; }); set(self, NM(3122), Value(t271969), SITE(178912)); t271969; });
(void)({ const Value t271970 = null; set(self, NM(407), t271970, SITE(178913)); t271970; });
return undefined;
}
// change 166443
Value w19664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value free4_112818 = c[0]; Value v_112819 = c[1]; 
Value W9_112820 = get(self, NM(150), SITE(179837));
(void)({ const Value t272948 = free4_112818; set(W9_112820, NM(735), t272948, SITE(179838)); t272948; });
(void)({ const Value t272949 = null; set(W9_112820, NM(639), t272949, SITE(179839)); t272949; });
(void)({ const double t272955 = ({ const double t272954 = ({ const double t272953 = ({ const double t272952 = ({ const double t272951 = ({ const double t272950 = 0.0; set(W9_112820, NM(1443), Value(t272950), SITE(179840)); t272950; }); set(W9_112820, NM(4), Value(t272951), SITE(179841)); t272951; }); set(W9_112820, NM(2076), Value(t272952), SITE(179842)); t272952; }); set(W9_112820, NM(394), Value(t272953), SITE(179843)); t272953; }); set(W9_112820, NM(268), Value(t272954), SITE(179844)); t272954; }); set(W9_112820, NM(125), Value(t272955), SITE(179845)); t272955; });
(void)({ const double t272956 = 1.0; set(W9_112820, NM(474), Value(t272956), SITE(179846)); t272956; });
(void)({ const bool t272957 = false; set(W9_112820, NM(245), Value(t272957), SITE(179847)); t272957; });
(void)({ const double t272959 = (truthy(({ const Value t272958 = free4_112818; !truthy(t272958) ? t272958 : Value((std::fabs(num(v_112819)) > 2.0)); })) ? (-std::atan2(num(get(W9_112820, NM(850), SITE(179848))), std::fabs(num(v_112819)))) : 0.0); set(W9_112820, NM(671), Value(t272959), SITE(179849)); t272959; });
(void)({ const double t272962 = (truthy(free4_112818) ? (num(v_112819) * num(({ const Value t272960 = self; ({ const Value t272961[] = {get(get(self, NM(3860), SITE(179850)), NM(1912), SITE(179851))}; invoke(t272960, NM(81), SITE(179852), t272961, uint32_t(1)); }); }))) : 0.0); set(W9_112820, NM(61), Value(t272962), SITE(179853)); t272962; });
(void)({ const Value t272963 = get(W9_112820, NM(671), SITE(179854)); set(W9_112820, NM(847), t272963, SITE(179855)); t272963; });
(void)({ const double t272964 = 0.0; set(get(self, NM(112), SITE(179856)), NM(7), Value(t272964), SITE(179857)); t272964; });
return undefined;
}
// guests 167705
Value w19777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(500), SITE(181695))) ? ({ const Value t274722 = ({ Value t274719; t274719 = ({ const Value t274721 = get(({ const Value t274720[] = {get(self, NM(500), SITE(181692))}; call(G.liveOf_2681, undefined, t274720, uint32_t(1)); }), NM(1520), SITE(181693)); if (t274721.none()) goto L274718; get(t274721, NM(117), SITE(181694)); }); L274718: t274719; }); truthy(t274722) ? t274722 : Value(array()); }) : Value(array()));
}
// drink 167719
Value w19780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113267 = c[0]; Value dt_113268 = c[1]; Value i_113269 = c[2]; 
double v_113270 = ({ const double t274732 = std::fabs(num(({ const Value t274731 = get(t_113267, NM(1523), SITE(181705)); !t274731.none() ? t274731 : Value((num(get(t_113267, NM(1992), SITE(181706))) / 3.6)); }))); truthy(t274732) ? t274732 : 0.0; }); Value f3_113271 = get(t_113267, NM(4222), SITE(181707));
if (!truthy(({ const Value t274733 = global(NM(305), SITE(181708)); ({ const Value t274734[] = {f3_113271}; invoke(t274733, NM(1339), SITE(181709), t274734, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_113272 = get(self, NM(4223), SITE(181710));
if ((!truthy(q2_113272) || !equal(get(q2_113272, NM(495), SITE(181711)), i_113269))) {
(void)(q2_113272 = ({ const Value t274735 = made(SHAPE(2747), {i_113269, f3_113271, Value(v_113270), f3_113271, Value(v_113270), Value(0.0), Value(false), TX(2), Value(false), Value(9.0), f3_113271, get(t_113267, NM(174), SITE(181712)), f3_113271}); set(self, NM(4223), t274735, SITE(181713)); t274735; }));
}
bool on14_113273 = less(get(t_113267, NM(2542), SITE(181714)), Value(0.0), 1); bool way4_113274 = (truthy(get(q2_113272, NM(474), SITE(181715))) ? ((v_113270 * 3.6) > 6.0) : ((v_113270 * 3.6) > 12.0)); double gone2_113275 = ({ Value t274736 = get(t_113267, NM(174), SITE(181716)); (num(t274736) - num(get(q2_113272, NM(81), SITE(181717)))); });
if (!((gone2_113275 >= 0.0) && (gone2_113275 < 1.0))) {
{
(void)({ Value t274738 = q2_113272; ({ const Value t274737 = get(t_113267, NM(174), SITE(181718)); set(t274738, NM(81), t274737, SITE(181719)); t274737; }); });
(void)({ Value t274741 = q2_113272; ({ const Value t274740 = ({ const Value t274739 = f3_113271; set(q2_113272, NM(219), t274739, SITE(181720)); t274739; }); set(t274741, NM(116), t274740, SITE(181721)); t274740; }); });
}
} else {
if ((gone2_113275 > 0.04)) {
{
(void)({ Value t274743 = q2_113272; ({ const double t274742 = Jmax(0.0, num(add(f3_113271, Value((((num(f3_113271) - num(get(q2_113272, NM(116), SITE(181722)))) / gone2_113275) * 5.0))))); set(t274743, NM(219), Value(t274742), SITE(181723)); t274742; }); });
(void)({ Value t274745 = q2_113272; ({ const Value t274744 = get(t_113267, NM(174), SITE(181724)); set(t274745, NM(81), t274744, SITE(181725)); t274744; }); });
(void)({ const Value t274746 = f3_113271; set(q2_113272, NM(116), t274746, SITE(181726)); t274746; });
}
}
}
if (truthy(({ const Value t274748 = ({ const bool t274747 = !way4_113274; !t274747 ? Value(t274747) : get(q2_113272, NM(474), SITE(181727)); }); truthy(t274748) ? t274748 : Value((on14_113273 && !truthy(get(q2_113272, NM(220), SITE(181728))))); }))) {
{
(void)({ const double t274749 = 0.0; set(q2_113272, NM(2054), Value(t274749), SITE(181729)); t274749; });
(void)({ const double t274750 = 1.0; set(q2_113272, NM(113), Value(t274750), SITE(181730)); t274750; });
}
}
(void)({ const bool t274751 = on14_113273; set(q2_113272, NM(220), Value(t274751), SITE(181731)); t274751; });
(void)({ const Value t274752 = q2_113272; const Value t274754 = get(t274752, NM(2054), SITE(181732)); const Value t274755 = add(t274754, dt_113268); set(t274752, NM(2054), t274755, SITE(181733)); t274755; });
Value l_113276 = (way4_113274 ? f3_113271 : get(q2_113272, NM(219), SITE(181734))); double k_113277 = (1.0 - std::exp(({ double t274756 = (-num(dt_113268)); (t274756 / (way4_113274 ? 3.2 : (less(get(q2_113272, NM(2054), SITE(181735)), Value(1.0), 0) ? 0.15 : 0.5))); })));
(void)({ const Value t274757 = q2_113272; const Value t274759 = get(t274757, NM(117), SITE(181736)); const Value t274760 = add(t274759, Value(((num(l_113276) - num(get(q2_113272, NM(117), SITE(181737)))) * k_113277))); set(t274757, NM(117), t274760, SITE(181738)); t274760; });
(void)({ const Value t274761 = q2_113272; const Value t274763 = get(t274761, NM(296), SITE(181739)); const Value t274764 = add(t274763, Value(((v_113270 - num(get(q2_113272, NM(296), SITE(181740)))) * k_113277))); set(t274761, NM(296), t274764, SITE(181741)); t274764; });
(void)({ const Value t274765 = q2_113272; const Value t274767 = get(t274765, NM(302), SITE(181742)); const Value t274768 = add(t274767, Value((({ Value t274769 = get(q2_113272, NM(117), SITE(181743)); (num(t274769) - num(get(q2_113272, NM(302), SITE(181744)))); }) * k_113277))); set(t274765, NM(302), t274768, SITE(181745)); t274768; });
(void)({ const Value t274770 = q2_113272; const Value t274772 = get(t274770, NM(4), SITE(181746)); const Value t274773 = add(t274772, Value((({ Value t274774 = get(q2_113272, NM(296), SITE(181747)); (num(t274774) - num(get(q2_113272, NM(4), SITE(181748)))); }) * k_113277))); set(t274770, NM(4), t274773, SITE(181749)); t274773; });
if (!equal(Value(way4_113274), get(q2_113272, NM(474), SITE(181750)))) {
{
(void)({ const bool t274775 = way4_113274; set(q2_113272, NM(474), Value(t274775), SITE(181751)); t274775; });
if (way4_113274) {
(void)({ const double t274776 = 0.0; set(q2_113272, NM(113), Value(t274776), SITE(181752)); t274776; });
}
}
}
if ((({ const Value t274777 = q2_113272; const Value t274779 = get(t274777, NM(113), SITE(181753)); const double t274780 = (num(t274779) - num(dt_113268)); set(t274777, NM(113), Value(t274780), SITE(181754)); t274780; }) > 0.0)) {
return undefined;
}
(void)({ const double t274781 = 1.0; set(q2_113272, NM(113), Value(t274781), SITE(181755)); t274781; });
(void)({ Value t274788 = q2_113272; ({ const Value t274787 = (way4_113274 ? ({ const Value t274782 = G.U_21; ({ const Value t274783[] = {Value(Jmin(999.0, (less(get(q2_113272, NM(302), SITE(181758)), Value(0.02), 0) ? 0.0 : (({ Value t274784 = get(q2_113272, NM(302), SITE(181756)); (num(t274784) / Jmax(1.5, (num(get(q2_113272, NM(4), SITE(181757))) * 3.6))); }) * 100.0))))}; invoke(t274782, NM(710), SITE(181759), t274783, uint32_t(1)); }); }) : (less(get(t_113267, NM(2542), SITE(181762)), Value(0.0), 1) ? glue({({ const Value t274785 = G.U_21; ({ const Value t274786[] = {TX(5323), get(q2_113272, NM(302), SITE(181760)), Value(1.0)}; invoke(t274785, NM(103), SITE(181761), t274786, uint32_t(3)); }); }), TX(14681)}) : TX(2))); set(t274788, NM(39), t274787, SITE(181763)); t274787; }); });
return undefined;
}
// function 168632
Value w19870(const Call& c) { (void)c;   const double y_113537 = num(c.fn->held_()[0]); const Value L0_113570 = c.fn->held_()[1]; const double e_113542 = num(c.fn->held_()[2]); const Value x_113515 = c.fn->held_()[3]; const Value at19_113746 = c.fn->held_()[4]; const Value soft9_113540 = c.fn->held_()[5]; const Value range3_113576 = c.fn->held_()[6]; Box* pour_113557 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113558 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113560 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value L5_113778 = c[0]; Value k_113779 = c[1]; 
return f19862((y_113537 + (num(k_113779) * 18.0)), L5_113778, undefined, L0_113570, e_113542, x_113515, at19_113746, soft9_113540, range3_113576, pour_113557, fuel2_113558, level2_113560);
}
// steer 169240
Value w19936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_114014 = c[0]; 
if ((!equal(get(self, NM(2139), SITE(184503)), Value(0.0)) || (!equal(get(self, NM(1225), SITE(184504)), TX(5129)) && !equal(get(self, NM(1225), SITE(184505)), TX(14822))))) {
return undefined;
}
Value n3_114015 = ({ const Value t277199[] = {add(get(self, NM(776), SITE(184506)), side8_114014), Value(0.0), Value(2.0)}; call(G.clamp37_5587, undefined, t277199, uint32_t(3)); });
if (equal(n3_114015, get(self, NM(776), SITE(184507)))) {
{
(void)({ const Value t277200 = side8_114014; set(self, NM(2783), t277200, SITE(184508)); t277200; });
if (equal(get(self, NM(1225), SITE(184509)), TX(5129))) {
(void)({ const Value t277201 = self; ({ const Value t277202[] = {TX(83)}; invoke(t277201, NM(2355), SITE(184510), t277202, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t277203 = n3_114015; set(self, NM(776), t277203, SITE(184511)); t277203; });
(void)({ const Value t277204 = self; const Value t277206 = get(t277204, NM(2791), SITE(184512)); const double t277207 = double(i32(num(t277206)) | i32((less(side8_114014, Value(0.0), 0) ? 1.0 : 2.0))); set(t277204, NM(2791), Value(t277207), SITE(184513)); t277207; });
if (equal(get(self, NM(1225), SITE(184514)), TX(5129))) {
(void)({ const Value t277208 = self; ({ const Value t277209[] = {(equal(get(self, NM(2791), SITE(184515)), Value(3.0)) ? TX(60) : TX(3020))}; invoke(t277208, NM(2355), SITE(184516), t277209, uint32_t(1)); }); });
}
return undefined;
}
// function 170751
Value w20055(const Call& c) { (void)c;     Value q3_114589 = c[0]; 
return get(q3_114589, NM(1752), SITE(186244));
}
// then 172057
Value w20193(const Call& c) { (void)c;     Value x_114843 = c[0]; Value k_114844 = c[1]; 
return ({ Arr* t279574 = array(2); spread(t279574, (equal(k_114844, TX(14993)) ? listed({listed({TX(2650), TX(15325), TX(6778)}), listed({TX(14928), TX(15326), TX(15327)})}) : listed({listed({TX(2), TX(15328)}), listed({TX(2650), TX(15329), TX(2575)})}))); t279574->push(listed({TX(2650), (truthy(get(get(x_114843, NM(116), SITE(186997)), NM(845), SITE(186998))) ? TX(15330) : TX(15331)), TX(4259)})); Value{t279574}; });
}
// log 172514
Value w20326(const Call& c) { (void)c;     Value x_114980 = c[0]; Value k_114981 = c[1]; 
return (equal(k_114981, TX(3231)) ? TX(15842) : (equal(k_114981, TX(2680)) ? TX(15843) : TX(15844)));
}
// out7 172620
Value w20363(const Call& c) { (void)c;     Value x_115003 = c[0]; Value id_115004 = c[1]; 
return Value(({ Value t279699 = ({ const Value t279698 = ({ Value t279696; t279696 = ({ const Value t279697 = element(get(get(x_115003, NM(103), SITE(187258)), NM(2180), SITE(187259)), id_115004); if (t279697.none()) goto L279695; get(t279697, NM(143), SITE(187260)); }); L279695: t279696; }); truthy(t279698) ? t279698 : Value(0.0); }); less(t279699, get(x_115003, NM(1459), SITE(187261)), 1); }));
}
// newPrice 173444
Value w20459(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115170 = c[0]; Value i_115171 = c[1]; 
return ({ const Value t279922[] = {Value((num(({ Value t279925 = ({ Value t279924 = get(element(G.CARS6_5739, i_115171), NM(2260), SITE(187405)); add(t279924, Value((0.14 * num(({ Value t279923 = get(element(G.CARS6_5739, i_115171), NM(2148), SITE(187406)); add(t279923, get(element(G.CARS6_5739, i_115171), NM(476), SITE(187407))); }))))); }); add(t279925, Value((0.2 * num(get(element(G.CARS6_5739, i_115171), NM(2278), SITE(187408)))))); })) * 1.28))}; call(G.round52_5729, undefined, t279922, uint32_t(1)); });
}
// function 173610
Value w20508(const Call& c) { Globals& G = *now_; (void)c;   const Value i_115269 = c.fn->held_()[0];  Value h4_115270 = c[0]; 
return ({ const bool t280106 = (!equal(get(h4_115270, NM(4332), SITE(187532)), Value(false)) && less(get(h4_115270, NM(743), SITE(187533)), Value(0.0), 1)); !t280106 ? Value(t280106) : ({ const Value t280102 = get(h4_115270, NM(3016), SITE(187534)); ({ const Value t280103[] = {({ const Value t280105 = ({ Value t280104 = made(SHAPE(932), {TX(15933), TX(766)}); element(t280104, get(element(G.CARS6_5739, i_115269), NM(83), SITE(187535))); }); truthy(t280105) ? t280105 : TX(2743); })}; invoke(t280102, NM(443), SITE(187536), t280103, uint32_t(1)); }); }); });
}
// dials 176006
Value w20808(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115818 = c[0]; Value c2_115819 = c[1]; 
Value l_115820 = ({ const Value t281806[] = {c2_115819}; call(G.tuneLimits_5954, undefined, t281806, uint32_t(1)); }); Value o_115821 = Value(array());
for (Walk t281807(listed({listed({TX(4820), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(2915)}), listed({TX(5227), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5400)})})); t281807.next();) { const Value t281808 = listOf(t281807.now()); Value k_115822 = element(t281808, 0.0); Value list5_115823 = element(t281808, 1.0); Value name_115824 = element(t281808, 2.0);
if (({ Value t281809 = element(element(l_115820, k_115822), 1.0); less(t281809, Value((equal(k_115822, TX(4820)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t281810(list5_115823); t281810.next();) { Value v_115825 = t281810.now();
if (!equal(({ const Value t281814 = ({ Value t281812; t281812 = ({ const Value t281813 = get(c2_115819, NM(76), SITE(188858)); if (t281813.none()) goto L281811; element(t281813, k_115822); }); L281811: t281812; }); !t281814.none() ? t281814 : Value((equal(k_115822, TX(4820)) ? 0.0 : 1.0)); }), v_115825)) {
(void)({ const Value t281815 = o_115821; ({ const Value t281816[] = {({ const Value t281817[] = {glue({name_115824, TX(67), ((equal(k_115822, TX(4820)) && !truthy(v_115825)) ? TX(3560) : add(Value(Jround((num(v_115825) * 100.0))), TX(5113)))}), listed({TX(3009), get(c2_115819, NM(80), SITE(188859)), k_115822, v_115825}), made(SHAPE(852), {(equal(k_115822, TX(4820)) ? (less(v_115825, Value(0.2), 1) ? TX(16249) : (truthy(v_115825) ? TX(16250) : TX(2))) : (less(v_115825, Value(1.1), 1) ? TX(16251) : TX(2)))})}; call(G.ch_5985, undefined, t281817, uint32_t(3)); })}; invoke(t281815, NM(2), SITE(188860), t281816, uint32_t(1)); }); });
}
}
}
}
}
return o_115821;
}
// function 176280
Value w20916(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116018 = c.fn->held_()[0];  Value t_116047 = c[0]; 
return ({ const Value t282935[] = {({ const Value t282936[] = {get(c2_116018, NM(495), SITE(190007)), t_116047}; call(G.tyreName_5759, undefined, t282936, uint32_t(2)); }), listed({TX(3302), get(c2_116018, NM(80), SITE(190008)), t_116047}), made(SHAPE(2889), {({ const Value t282937[] = {get(c2_116018, NM(495), SITE(190009)), t_116047, get(get(c2_116018, NM(798), SITE(190010)), NM(62), SITE(190011))}; call(G.tyrePrice_5921, undefined, t282937, uint32_t(3)); }), glue({get(element(G.TYRES2_5758, t_116047), NM(742), SITE(190012)), TX(16581), get(element(G.TYRES2_5758, t_116047), NM(1088), SITE(190013)), TX(16582)})})}; call(G.ch_5985, undefined, t282935, uint32_t(3)); });
}
// function 176336
Value w20956(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116108 = c.fn->held_()[0];  Value f3_116118 = c[0]; 
return get(({ const Value t283179[] = {f3_116118, get(c2_116108, NM(495), SITE(190289))}; call(G.faultOf_5771, undefined, t283179, uint32_t(2)); }), NM(186), SITE(190290));
}
// function 176476
Value w21014(const Call& c) { (void)c;   const Value h4_116219 = c.fn->held_()[0];  Value p_116225 = c[0]; Value k_116226 = c[1]; 
return listed({({ Value t283425; t283425 = ({ const Value t283426 = element(get(h4_116219, NM(2180), SITE(190581)), k_116226); if (t283426.none()) goto L283424; get(t283426, NM(91), SITE(190582)); }); L283424: t283425; }), ({ const Value t283427 = get(p_116225, NM(80), SITE(190583)); truthy(t283427) ? t283427 : TX(2); })});
}
// function 177384
Value w21096(const Call& c) { (void)c;     Value c2_116427 = c[0]; 
return ({ const Value t284060 = c2_116427; ({ const Value t284061[] = {TX(4102), Value(function(w21097, "", 1, {c2_116427}, 2))}; invoke(t284060, NM(2444), SITE(191380), t284061, uint32_t(2)); }); });
}
// function 177425
Value w21113(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116453 = c[0]; 
double a2_116454 = ({ double t284119 = (std::sin((num(get(c2_116453, NM(174), SITE(191454))) * 1.1)) * 0.05); (t284119 + (({ Value t284118 = ({ const Value t284117 = get(get(c2_116453, NM(103), SITE(191455)), NM(1852), SITE(191456)); truthy(t284117) ? t284117 : Value(0.0); }); (num(t284118) * std::sin((num(get(c2_116453, NM(174), SITE(191457))) * 5.0))); }) * 0.4)); }); double L5_116455 = 1.05; double top3_116456 = Jmax(0.0, ({ Value t284121 = get(get(c2_116453, NM(789), SITE(191458)), NM(481), SITE(191459)); (num(t284121) - ({ double t284120 = G.HIGH7_6021; (t284120 * num(get(get(c2_116453, NM(789), SITE(191460)), NM(152), SITE(191461)))); })); })); Value X0_116457 = ({ const Value t284122 = c2_116453; ({ const Value t284123[] = {get(get(c2_116453, NM(876), SITE(191462)), NM(1669), SITE(191463))}; invoke(t284122, NM(477), SITE(191464), t284123, uint32_t(1)); }); });
(void)({ const Value t284124 = get(c2_116453, NM(124), SITE(191465)); ({ const Value t284125[] = {X0_116457, Value(top3_116456), Value(function(w21114, "", 1, {Value(L5_116455), c2_116453, Value(a2_116454)}, 2))}; invoke(t284124, NM(81), SITE(191466), t284125, uint32_t(3)); }); });
(void)({ Value t284128 = get(c2_116453, NM(103), SITE(191473)); ({ const Value t284127 = listed({add(get(get(c2_116453, NM(876), SITE(191467)), NM(1669), SITE(191468)), Value((std::sin(a2_116454) * 1.2))), Value(((({ double t284126 = (num(get(get(c2_116453, NM(789), SITE(191469)), NM(481), SITE(191470))) - top3_116456); (t284126 / num(get(get(c2_116453, NM(789), SITE(191471)), NM(152), SITE(191472)))); }) - L5_116455) - 0.2))}); set(t284128, NM(4373), t284127, SITE(191474)); t284127; }); });
return undefined;
}
// function 177660
Value w21146(const Call& c) { (void)c;     Value p_116578 = c[0]; 
return element(p_116578, 0.0);
}
// function 177892
Value w21168(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116631 = c.fn->held_()[0];  Value p2_116633 = c[0]; 
return ({ const Value t284622[] = {p2_116633, made(SHAPE(2929), {get(c2_116631, NM(174), SITE(191939)), get(get(c2_116631, NM(103), SITE(191940)), NM(2492), SITE(191941))})}; call(G.plant2_2470, undefined, t284622, uint32_t(2)); });
}
// hauled 179053
Value w21341(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117043 = c[0]; Value b_117044 = c[1]; 
return ({ const Value t285554 = ({ const Value t285553[] = {a2_117043, b_117044}; call(G.tugs_6052, undefined, t285553, uint32_t(2)); }); ({ const Value t285555[] = {Value(function(w21342, "", 1, {}, 2))}; invoke(t285554, NM(16), SITE(192627), t285555, uint32_t(1)); }); });
}
// at 179119
Value w21347(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117055 = c.fn->held_()[0]; const Value t0_117057 = c.fn->held_()[1]; const Value x_117056 = c.fn->held_()[2];  Value t_117058 = c[0]; 
return made(SHAPE(2939), {({ const Value t285581 = w_117055; ({ const Value t285582[] = {t_117058}; invoke(t285581, NM(81), SITE(192645), t285582, uint32_t(1)); }); }), made(SHAPE(2940), {Value(less(t_117058, t0_117057, 0)), ({ const Value t285583[] = {t_117058, t0_117057, add(t0_117057, Value(2.4))}; call(G.on5_6078, undefined, t285583, uint32_t(3)); })}), (truthy(({ const Value t285584[] = {t_117058, t0_117057, add(t0_117057, Value(2.4))}; call(G.on5_6078, undefined, t285584, uint32_t(3)); })) ? listed({Value(function(w21348, "", 1, {x_117056, t_117058}, 2))}) : Value(array()))});
}
// still 179300
Value w21436(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_8371;
}
// function 179309
Value w21441(const Call& c) { Globals& G = *now_; (void)c;   const Value b_117154 = c.fn->held_()[0]; const Value u_117155 = c.fn->held_()[1];  Value q2_117156 = c[0]; Value i_117157 = c[1]; 
return Value(double(i32(num(({ const Value t285907[] = {q2_117156, element(b_117154, i_117157), u_117155}; call(G.mix22_6142, undefined, t285907, uint32_t(3)); }))) | i32(0.0)));
}
// function 179687
Value w21456(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117189 = c.fn->held_()[0];  Value p2_117192 = c[0]; 
return ({ const Value t286005[] = {p2_117192, made(SHAPE(1035), {q2_117189})}; call(G.mug_2453, undefined, t286005, uint32_t(2)); });
}
// things18 179818
Value w21477(const Call& c) { (void)c;      
return Value(array());
}
// at 180761
Value w21603(const Call& c) { (void)c;   const Value h4_117579 = c.fn->held_()[0]; const Value g_117578 = c.fn->held_()[1];  Value t_117581 = c[0]; 
return made(SHAPE(2949), {({ const Value t287176 = h4_117579; ({ const Value t287177[] = {t_117581}; invoke(t287176, NM(81), SITE(193819), t287177, uint32_t(1)); }); }), listed({({ const Value t287178 = g_117578; ({ const Value t287179[] = {t_117581}; invoke(t287178, NM(81), SITE(193820), t287179, uint32_t(1)); }); })})});
}
// function 181512
Value w21732(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117910 = c[0]; 
(void)({ const Value t288037 = p3_117910; ({ const Value t288038[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4748), G.INK14_6213, Value(0.06)}; invoke(t288037, NM(61), SITE(194318), t288038, uint32_t(7)); }); });
(void)({ const Value t288039 = p3_117910; ({ const Value t288040[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1913)}; invoke(t288039, NM(61), SITE(194319), t288040, uint32_t(5)); }); });
(void)({ const Value t288041 = p3_117910; ({ const Value t288042[] = {TX(17217), Value(0.0), TX(1913), Value(0.022)}; invoke(t288041, NM(550), SITE(194320), t288042, uint32_t(4)); }); });
(void)({ const Value t288043 = p3_117910; ({ const Value t288044[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4700), G.INK14_6213, Value(0.004)}; invoke(t288043, NM(61), SITE(194321), t288044, uint32_t(7)); }); });
(void)({ const Value t288045 = p3_117910; ({ const Value t288046[] = {TX(17218), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1913)}; invoke(t288045, NM(174), SITE(194322), t288046, uint32_t(5)); }); });
return undefined;
}
// function 183462
Value w21939(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_118468 = c.fn->held_()[0]; Box* kind3_118467 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_118470 = ({ const Value t289297 = x_118468; invoke(t289297, NM(4155), SITE(195323), nullptr, uint32_t(0)); }); Value h4_118471 = ({ Value t289298 = kind3_118467->v; f6661(t289298, get(x_118468, NM(4152), SITE(195324)), undefined); }); Value b_118472 = ({ const Value t289299 = x_118468; ({ const Value t289300[] = {Value(2.0), lengthOf(element(h4_118471, 0.0), SITE(195325)), get(x_118468, NM(4152), SITE(195326))}; invoke(t289299, NM(4153), SITE(195327), t289300, uint32_t(3)); }); });
(void)({ const Value t289301 = h4_118471; ({ const Value t289302[] = {Value(function(w21940, "", 2, {b_118472}, 2))}; invoke(t289301, NM(21), SITE(195328), t289302, uint32_t(1)); }); });
(void)({ const bool t289303 = false; set(c2_118470, NM(4156), Value(t289303), SITE(195329)); t289303; });
(void)({ const Value t289304 = b_118472; set(c2_118470, NM(1785), t289304, SITE(195330)); t289304; });
Value l_118473 = ({ const Value t289305 = x_118468; invoke(t289305, NM(4057), SITE(195331), nullptr, uint32_t(0)); });
(void)({ const Value t289306 = TX(14430); set(l_118473, NM(199), t289306, SITE(195332)); t289306; });
(void)({ const double t289307 = 160.0; set(get(l_118473, NM(4058), SITE(195333)), NM(114), Value(t289307), SITE(195334)); t289307; });
(void)({ const Value t289308 = l_118473; ({ const Value t289309[] = {c2_118470}; invoke(t289308, NM(4048), SITE(195335), t289309, uint32_t(1)); }); });
(void)({ const Value t289310 = c2_118470; ({ const Value t289311[] = {get(self, NM(829), SITE(195336))}; invoke(t289310, NM(4048), SITE(195337), t289311, uint32_t(1)); }); });
return l_118473;
}
// open 185386
Value w22245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_119296 = c[0]; Value done2_119297 = c[1]; 
Value F6_119298 = ({ Value t291888; t291888 = ({ const Value t291889 = G.FILMS4_6400; const Value t291890 = element(t291889, ({ Value t291892; t291892 = ({ const Value t291893 = f3_119296; if (t291893.none()) goto L291891; get(t291893, NM(80), SITE(197787)); }); L291891: t291892; })); if (t291890.none()) goto L291887; ({ const Value t291894[] = {get(f3_119296, NM(550), SITE(197788))}; call(t291890, t291889, t291894, uint32_t(1)); }); }); L291887: t291888; });
if ((!truthy(F6_119298) || !truthy(({ const Value t291899 = ({ Value t291896; t291896 = ({ const Value t291897 = get(self, NM(3866), SITE(197789)); const Value t291898 = get(t291897, NM(2583), SITE(197790)); if (t291898.none()) goto L291895; call(t291898, t291897, nullptr, uint32_t(0)); }); L291895: t291896; }); !t291899.none() ? t291899 : Value(2.0); })))) {
{
(void)({ Value t291901; t291901 = ({ const Value t291902 = done2_119297; if (t291902.none()) goto L291900; call(t291902, undefined, nullptr, uint32_t(0)); }); L291900: t291901; });
return Value(false);
}
}
(void)({ const Value t291903 = done2_119297; set(self, NM(1445), t291903, SITE(197791)); t291903; });
(void)({ Value t291905; t291905 = ({ const Value t291906 = get(self, NM(1117), SITE(197792)); if (t291906.none()) goto L291904; invoke(t291906, NM(4418), SITE(197793), nullptr, uint32_t(0)); }); L291904: t291905; });
(void)({ const Value t291908 = ({ const Value t291907 = get(F6_119298, NM(4404), SITE(197794)); invoke(t291907, NM(74), SITE(197795), nullptr, uint32_t(0)); }); set(self, NM(4404), t291908, SITE(197796)); t291908; });
(void)({ const Value t291911 = ({ const Value t291909 = get(self, NM(4404), SITE(197797)); ({ const Value t291910[] = {Value(function(w22246, "", 1, {self}, 2))}; invoke(t291909, NM(16), SITE(197798), t291910, uint32_t(1)); }); }); set(self, NM(1324), t291911, SITE(197799)); t291911; });
(void)({ const double t291912 = (-1.0); set(self, NM(2192), Value(t291912), SITE(197800)); t291912; });
(void)({ const Value t291913 = f3_119296; set(self, NM(116), t291913, SITE(197801)); t291913; });
(void)({ const bool t291914 = true; set(self, NM(220), Value(t291914), SITE(197802)); t291914; });
(void)({ Value t291918 = ({ const Value t291915 = get(self, NM(476), SITE(197804)); ({ const Value t291916[] = {TX(13985)}; invoke(t291915, NM(2585), SITE(197805), t291916, uint32_t(1)); }); }); ({ const Value t291917 = get(F6_119298, NM(107), SITE(197803)); set(t291918, NM(109), t291917, SITE(197806)); t291917; }); });
(void)({ const Value t291919 = get(self, NM(476), SITE(197807)); ({ const Value t291920[] = {TX(64), get(F6_119298, NM(107), SITE(197808))}; invoke(t291919, NM(106), SITE(197809), t291920, uint32_t(2)); }); });
(void)({ Value t291923 = get(self, NM(2337), SITE(197811)); ({ const Value t291922 = ({ const Value t291921 = get(F6_119298, NM(39), SITE(197810)); truthy(t291921) ? t291921 : TX(2); }); set(t291923, NM(109), t291922, SITE(197812)); t291922; }); });
(void)({ const Value t291924 = get(get(self, NM(605), SITE(197813)), NM(18), SITE(197814)); ({ const Value t291925[] = {TX(4924)}; invoke(t291924, NM(307), SITE(197815), t291925, uint32_t(1)); }); });
(void)({ const Value t291926 = get(self, NM(605), SITE(197816)); ({ const Value t291927[] = {get(self, NM(476), SITE(197817))}; invoke(t291926, NM(2564), SITE(197818), t291927, uint32_t(1)); }); });
(void)({ const Value t291930 = ({ const Value t291928 = get(self, NM(476), SITE(197819)); ({ const Value t291929[] = {TX(14142)}; invoke(t291928, NM(2585), SITE(197820), t291929, uint32_t(1)); }); }); ({ const Value t291931[] = {made(SHAPE(3055), {Value(true)})}; invoke(t291930, NM(3750), SITE(197821), t291931, uint32_t(1)); }); });
(void)({ const Value t291932 = self; invoke(t291932, NM(113), SITE(197822), nullptr, uint32_t(0)); });
return Value(true);
}
// car 185408
Value w22247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119300 = c[0]; 
return ({ const Value t291943 = ({ const Value t291937 = get(get(self, NM(3866), SITE(197825)), NM(1512), SITE(197826)); ({ const Value t291938[] = {Value(function(w22248, "", 1, {q2_119300}, 2))}; invoke(t291937, NM(208), SITE(197827), t291938, uint32_t(1)); }); }); truthy(t291943) ? t291943 : ({ Value t291940; t291940 = ({ const Value t291941 = get(get(self, NM(3866), SITE(197828)), NM(4442), SITE(197829)); if (t291941.none()) goto L291939; ({ const Value t291942[] = {Value(function(w22249, "", 1, {q2_119300}, 2))}; invoke(t291941, NM(208), SITE(197830), t291942, uint32_t(1)); }); }); L291939: t291940; }); });
}
// hen 185503
Value w22264(const Call& c) { Globals& G = *now_; (void)c;     Value p_119328 = c[0]; Value a2_119329 = c[1]; Value b_119330 = c[2]; Value o_119331 = c[3]; 
return ({ const Value t292052[] = {p_119328, a2_119329, b_119330, Value(function(w22265, "", 2, {o_119331}, 2))}; call(G.px2_6421, undefined, t292052, uint32_t(4)); });
}
// function 186820
Value w22417(const Call& c) { Globals& G = *now_; (void)c;     Value __120051 = c[0]; Value i_120052 = c[1]; 
return listed({({ const Value t294060[] = {Value(1.0), i_120052}; call(G.hash_268, undefined, t294060, uint32_t(2)); }), ({ const Value t294061[] = {Value(2.0), i_120052}; call(G.hash_268, undefined, t294061, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t294062[] = {Value(3.0), i_120052}; call(G.hash_268, undefined, t294062, uint32_t(2)); })), 2.4))))});
}
// function 187093
Value w22465(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_120275 = c[0]; 
return ({ const Value t294478 = self; ({ const Value t294479[] = {p2_120275, Value(true)}; invoke(t294478, NM(742), SITE(199705), t294479, uint32_t(2)); }); });
}
// function 187171
Value w22483(const Call& c) { (void)c;     Value a2_120341 = c[0]; Value b_120342 = c[1]; 
return Value(({ double t294574 = std::fabs(num(element(b_120342, 1.0))); (t294574 - std::fabs(num(element(a2_120341, 1.0)))); }));
}
// function 187171
Value w22486(const Call& c) { (void)c;     Value a2_120345 = c[0]; Value q2_120346 = c[1]; 
return add(a2_120345, element(q2_120346, 1.0));
}
// bake 187713
Value w22550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t295196 = listOf(({ const Value t295194 = self; ({ const Value t295195[] = {Value(G.HIGH13_6520), Value(G.LOW16_6521)}; invoke(t295194, NM(2809), SITE(200255), t295195, uint32_t(2)); }); })); Value b_120544 = element(t295196, 0.0); Value l_120545 = element(t295196, 1.0); Value d_120546 = element(t295196, 2.0); Value k_120547 = get(self, NM(152), SITE(200256)); Value x_120548 = ({ const Value t295197 = b_120544; ({ const Value t295198[] = {TX(20)}; invoke(t295197, NM(43), SITE(200257), t295198, uint32_t(1)); }); }); Value p_120549 = ({ const Value t295199[] = {x_120548, k_120547}; construct(G.Pen7_6515, t295199, uint32_t(2)); }); const Value t295200 = listOf(G.PANE3_6522); Value a2_120550 = element(t295200, 0.0); Value y02_120551 = element(t295200, 1.0); Value w_120552 = element(t295200, 2.0); Value h4_120553 = element(t295200, 3.0); double f3_120554 = 0.026; double g_120555 = 0.018;
(void)({ const bool t295201 = true; set(p_120549, NM(285), Value(t295201), SITE(200258)); t295201; });
(void)({ const Value t295202 = self; ({ const Value t295203[] = {x_120548, b_120544, d_120546}; invoke(t295202, NM(621), SITE(200259), t295203, uint32_t(3)); }); });
(void)({ const Value t295204 = p_120549; ({ const Value t295205[] = {Value(0.0), get(self, NM(368), SITE(200260)), Value(function(w22551, "", 1, {a2_120550, Value(f3_120554), Value(g_120555), y02_120551, w_120552, h4_120553, self}, 2))}; invoke(t295204, NM(81), SITE(200261), t295205, uint32_t(3)); }); });
(void)({ const Value t295206 = x_120548; ({ const Value t295207[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t295206, NM(118), SITE(200262), t295207, uint32_t(6)); }); });
(void)({ const Value t295208 = x_120548; ({ const Value t295209[] = {Value((num(a2_120550) * num(k_120547))), Value(({ Value t295210 = get(self, NM(368), SITE(200263)); (num(t295210) - (num(add(y02_120551, h4_120553)) * num(k_120547))); })), Value((num(w_120552) * num(k_120547))), Value((num(h4_120553) * num(k_120547)))}; invoke(t295208, NM(1928), SITE(200264), t295209, uint32_t(4)); }); });
Value y_120556 = ({ const Value t295211 = l_120545; ({ const Value t295212[] = {TX(20)}; invoke(t295211, NM(43), SITE(200265), t295212, uint32_t(1)); }); });
(void)({ const Value t295213 = TX(17792); set(y_120556, NM(27), t295213, SITE(200266)); t295213; });
(void)({ const Value t295214 = y_120556; ({ const Value t295215[] = {Value(0.0), Value(0.0), get(l_120545, NM(29), SITE(200267)), get(l_120545, NM(42), SITE(200268))}; invoke(t295214, NM(46), SITE(200269), t295215, uint32_t(4)); }); });
(void)({ const Value t295216 = TX(742); set(y_120556, NM(517), t295216, SITE(200270)); t295216; });
(void)({ double t295217 = (num(get(l_120545, NM(29), SITE(200271))) * 0.66); double t295218 = (num(get(l_120545, NM(42), SITE(200272))) * 0.1); double t295219 = (num(get(l_120545, NM(29), SITE(200273))) * 0.72); double t295220 = (num(get(l_120545, NM(42), SITE(200274))) * 1.1); f2044(y_120556, Value(t295217), Value(t295218), Value(t295219), Value(t295220), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t295221 = (num(get(l_120545, NM(29), SITE(200275))) * 0.74); double t295222 = (num(get(l_120545, NM(42), SITE(200276))) * 0.4); double t295223 = (num(get(l_120545, NM(29), SITE(200277))) * 0.4); double t295224 = (num(get(l_120545, NM(42), SITE(200278))) * 0.7); f2044(y_120556, Value(t295221), Value(t295222), Value(t295223), Value(t295224), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t295225 = TX(524); set(y_120556, NM(517), t295225, SITE(200279)); t295225; });
(void)({ const Value t295226 = TX(17793); set(y_120556, NM(27), t295226, SITE(200280)); t295226; });
(void)({ const Value t295227 = y_120556; ({ const Value t295228[] = {Value((num(a2_120550) * num(k_120547))), Value(({ Value t295229 = get(self, NM(368), SITE(200281)); (num(t295229) - (num(add(y02_120551, h4_120553)) * num(k_120547))); })), Value((num(w_120552) * num(k_120547))), Value((num(h4_120553) * num(k_120547)))}; invoke(t295227, NM(46), SITE(200282), t295228, uint32_t(4)); }); });
(void)({ const Value t295230 = self; invoke(t295230, NM(3230), SITE(200283), nullptr, uint32_t(0)); });
return undefined;
}
// live 188552
Value w22674(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121057 = c.fn->held_()[0]; const double a2_121061 = num(c.fn->held_()[1]); const Value b_121062 = c.fn->held_()[2]; const Value la_121058 = c.fn->held_()[3];  Value p_121068 = c[0]; Value t_121069 = c[1]; 
(void)({ const Value t296386[] = {p_121068, get(q2_121057, NM(1062), SITE(200834)), Value(a2_121061)}; call(G.auto_6553, undefined, t296386, uint32_t(3)); });
(void)({ const Value t296387[] = {p_121068, get(q2_121057, NM(2971), SITE(200835)), b_121062}; call(G.auto_6553, undefined, t296387, uint32_t(3)); });
double u_121070 = (less(t_121069, Value(3.2), 0) ? (-1.0) : (less(t_121069, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_121069, Value(1.8), 0)) {
(void)({ const Value t296388[] = {p_121068, t_121069, get(q2_121057, NM(80), SITE(200836)), listed({listed({Value(0.0), add(la_121058, Value(2.9))}), listed({Value(1.8), add(la_121058, Value(1.7))})})}; call(G.walk4_6550, undefined, t296388, uint32_t(4)); });
} else {
(void)({ const Value t296389[] = {p_121068, add(la_121058, Value(1.7)), get(q2_121057, NM(80), SITE(200837)), ({ Obj* t296390 = object(4); t296390->put(NM(174), t_121069); t296390->put(NM(370), Value(u_121070)); t296390->put(NM(361), (less(t_121069, Value(4.6), 0) ? TX(1209) : TX(925))); copyInto(t296390, (less(t_121069, Value(4.6), 1) ? made(SHAPE(1041), {made(SHAPE(1090), {listed({({ const Value t296391[] = {Value(0.1), Value(0.52), ({ const Value t296392[] = {t_121069, Value(4.6), Value(5.0)}; call(G.st5_6496, undefined, t296392, uint32_t(3)); })}; call(G.mix37_6541, undefined, t296391, uint32_t(3)); }), ({ const Value t296393[] = {Value((-0.4)), Value((-0.02)), ({ const Value t296394[] = {t_121069, Value(4.6), Value(5.0)}; call(G.st5_6496, undefined, t296394, uint32_t(3)); })}; call(G.mix37_6541, undefined, t296393, uint32_t(3)); })})})}) : Value(0.0))); Value{t296390}; })}; call(G.man2_6549, undefined, t296389, uint32_t(4)); });
}
return undefined;
}
// function 188894
Value w22727(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121212 = c[0]; 
return ({ const Value t296819[] = {p3_121212, Value(3.0)}; call(G.lying_2426, undefined, t296819, uint32_t(2)); });
}
// function 189390
Value w22816(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_121441 = c[0]; 
Value a2_121442 = ({ const Value t297503 = self; invoke(t297503, NM(270), SITE(201351), nullptr, uint32_t(0)); });
if (truthy(a2_121442)) {
(void)({ const Value t297504 = self; ({ const Value t297505[] = {p2_121441, a2_121442}; invoke(t297504, NM(214), SITE(201352), t297505, uint32_t(2)); }); });
}
return undefined;
}
// live 190420
Value w22957(const Call& c) { Globals& G = *now_; (void)c;     Value p_121885 = c[0]; Value t_121886 = c[1]; Value q2_121887 = c[2]; 
(void)({ const Value t298661 = q2_121887; ({ const Value t298662[] = {p_121885, t_121886, TX(15119), Value(0.72), made(SHAPE(3152), {Value(1.0), TX(1463), TX(1074)}), Value((-0.02))}; invoke(t298661, NM(2204), SITE(201882), t298662, uint32_t(6)); }); });
(void)({ const Value t298663 = q2_121887; ({ const Value t298664[] = {p_121885, t_121886, TX(15115), Value(2.68), made(SHAPE(3153), {Value((-1.0)), Value(1.0), TX(1320)})}; invoke(t298663, NM(2204), SITE(201883), t298664, uint32_t(5)); }); });
(void)({ const Value t298665[] = {p_121885, t_121886, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_6557, undefined, t298665, uint32_t(5)); });
(void)({ const Value t298666[] = {p_121885, t_121886, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_6557, undefined, t298666, uint32_t(5)); });
return undefined;
}
// railheld 190538
Value w22978(const Call& c) { (void)c;      
return f6789(1.0);
}
// back 190637
Value w22997(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121978 = c.fn->held_()[0];  Value p_121979 = c[0]; Value w_121980 = c[1]; Value h4_121981 = c[2]; 
(void)({ const Value t298943[] = {p_121979, w_121980, h4_121981, ({ Obj* t298944 = object(3); copyInto(t298944, G.NIGHTFIELD_6636); t298944->put(NM(2525), Value(0.9)); t298944->put(NM(2526), Value(0.26)); Value{t298944}; })}; call(G.strip3_6631, undefined, t298943, uint32_t(4)); });
(void)({ const Value t298945[] = {p_121979, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1195), {Value(!truthy(({ Value t298947; t298947 = ({ const Value t298949 = ({ const Value t298948 = get(q2_121978, NM(267), SITE(201995)); if (t298948.none()) goto L298946; get(t298948, NM(116), SITE(201996)); }); if (t298949.none()) goto L298946; get(t298949, NM(100), SITE(201997)); }); L298946: t298947; })))})}; call(G.rail2_6607, undefined, t298945, uint32_t(5)); });
(void)({ const Value t298950[] = {p_121979, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_6609, undefined, t298950, uint32_t(4)); });
for (Walk t298951(listed({Value(3.0), Value(3.22)})); t298951.next();) { Value a2_121982 = t298951.now();
(void)({ const Value t298952[] = {p_121979, a2_121982, Value(0.0), Value(0.0)}; call(G.hole4_6617, undefined, t298952, uint32_t(4)); });
}
return undefined;
}
// function 191665
Value w23192(const Call& c) { Globals& G = *now_; (void)c;     Value p_122586 = c[0]; Value w_122587 = c[1]; Value h4_122588 = c[2]; 
(void)({ const Value t300471[] = {p_122586, w_122587, h4_122588, TX(18586)}; call(G.boards11_6650, undefined, t300471, uint32_t(4)); });
return undefined;
}
// who 192328
Value w23315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_122930 = c[0]; Value k_122931 = c[1]; 
Value h4_122932 = get(self, NM(140), SITE(203641));
return glue({TX(18692), get(p_122930, NM(495), SITE(203642)), TX(18693), k_122931, TX(18694), ({ const Value t301507[] = {get(get(p_122930, NM(425), SITE(203643)), NM(91), SITE(203644))}; call(h4_122932, undefined, t301507, uint32_t(1)); }), TX(14814), ({ const Value t301508[] = {({ const Value t301509[] = {get(p_122930, NM(495), SITE(203645))}; call(G.carName_5745, undefined, t301509, uint32_t(1)); })}; call(h4_122932, undefined, t301508, uint32_t(1)); }), (truthy(get(p_122930, NM(742), SITE(203649))) ? glue({TX(2834), ({ const Value t301510[] = {({ const Value t301513 = ({ const Value t301511 = get(p_122930, NM(742), SITE(203646)); ({ const Value t301512[] = {TX(18695), TX(2)}; invoke(t301511, NM(1659), SITE(203647), t301512, uint32_t(2)); }); }); ({ const Value t301514[] = {TX(2876), TX(18696)}; invoke(t301513, NM(1659), SITE(203648), t301514, uint32_t(2)); }); })}; call(h4_122932, undefined, t301510, uint32_t(1)); })}) : TX(2)), TX(18697), ({ const Value t301515[] = {get(get(p_122930, NM(425), SITE(203650)), NM(49), SITE(203651))}; call(h4_122932, undefined, t301515, uint32_t(1)); }), TX(18698)});
}
// j 192837
double f23412(double a2_123297, double k_123298, Value t_123292) { Globals& G = *now_; if (missing(k_123298)) k_123298 = 1.0; 
return ((0.008 * k_123298) * num(({ const Value t302272[] = {Value(((num(t_123292) * 9.0) + a2_123297))}; call(G.sin13_6680, undefined, t302272, uint32_t(1)); })));
}
// perGal 193069
Value w23457(const Call& c) { Globals& G = *now_; (void)c;     Value t_123405 = c[0]; 
return (equal(element(get(get(G.U_21, NM(806), SITE(204215)), NM(2550), SITE(204216)), 1.0), TX(18872)) ? ({ const Value t302560 = t_123405; ({ const Value t302561[] = {regex(TX(18871), "g"), Value(function(w23458, "", 2, {}, 2))}; invoke(t302560, NM(1659), SITE(204214), t302561, uint32_t(2)); }); }) : t_123405);
}
// function 193737
Value w23615(const Call& c) { (void)c;      
return TX(2);
}
// function 193792
Value w23650(const Call& c) { Globals& G = *now_; (void)c;     Value r4_123793 = c[0]; 
return glue({TX(18724), (truthy(element(r4_123793, 3.0)) ? TX(1083) : TX(2)), TX(18725), element(r4_123793, 0.0), TX(2855), ({ const Value t304089[] = {element(r4_123793, 1.0)}; call(G.h3_6741, undefined, t304089, uint32_t(1)); }), TX(2855), element(r4_123793, 2.0), TX(2856)});
}
// mutedHere 194259
Value w23728(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6782, NM(603), SITE(206332)), TX(637)) && !truthy(get(G.S43_6782, NM(2556), SITE(206333)))));
}
// ruled2 195017
Value w23780(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t305155 = object(3); copyInto(t305155, get(G.S43_6782, NM(2547), SITE(206867))); t305155->put(NM(476), call(G.boxNow_6865, undefined, nullptr, uint32_t(0))); t305155->put(NM(680), Value(equal(get(G.S43_6782, NM(1225), SITE(206868)), TX(52)))); Value{t305155}; });
}
// function 195242
Value w23818(const Call& c) { Globals& G = *now_; (void)c;     Value k_124056 = c[0]; Value v_124057 = c[1]; 
return ({ const Value t305340 = G.host4_6763; ({ const Value t305341[] = {TX(3009), made(SHAPE(1211), {k_124056, v_124057})}; invoke(t305340, NM(2538), SITE(207032), t305341, uint32_t(2)); }); });
}
// function 195502
Value w23876(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6828();
if (equal(get(G.S43_6782, NM(1225), SITE(207235)), TX(52))) {
(void)f6848();
}
return undefined;
}
// togDemo 195726
Value w23896(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S43_6782, NM(1225), SITE(207420)), TX(3062))) {
{
Value t_124118 = get(G.host4_6763, NM(219), SITE(207421));
if (truthy(({ Value t305723; t305723 = ({ const Value t305724 = get(G.tour_7099, NM(2657), SITE(207422)); if (t305724.none()) goto L305722; get(t305724, NM(1312), SITE(207423)); }); L305722: t305723; }))) {
return ({ const Value t305725 = get(G.tour_7099, NM(2657), SITE(207424)); invoke(t305725, NM(530), SITE(207425), nullptr, uint32_t(0)); });
}
Value no_124119 = (less(get(t_124118, NM(2620), SITE(207426)), Value(0.0), 1) ? TX(2) : ({ const Value t305726[] = {t_124118}; call(G.noCruise_6984, undefined, t305726, uint32_t(1)); }));
if (truthy(no_124119)) {
return ({ const Value t305727[] = {no_124119, TX(2), Value(2400.0)}; call(G.say4_8482, undefined, t305727, uint32_t(3)); });
}
return ({ const Value t305728 = G.host4_6763; ({ const Value t305729[] = {TX(5219), made(SHAPE(119), {Value((less(get(t_124118, NM(2620), SITE(207430)), Value(0.0), 1) ? 0.0 : ({ Value t305732 = ({ const Value t305730 = G.U_21; ({ const Value t305731[] = {get(t_124118, NM(1992), SITE(207427))}; invoke(t305730, NM(296), SITE(207428), t305731, uint32_t(1)); }); }); (num(t305732) / num(get(G.U_21, NM(152), SITE(207429)))); })))})}; invoke(t305728, NM(2538), SITE(207431), t305729, uint32_t(2)); }); });
}
}
(void)({ Value t305734 = G.S43_6782; ({ const bool t305733 = !truthy(get(G.S43_6782, NM(2544), SITE(207432))); set(t305734, NM(2544), Value(t305733), SITE(207433)); t305733; }); });
if (truthy(({ const Value t305735 = get(G.S43_6782, NM(2544), SITE(207434)); !truthy(t305735) ? t305735 : Value(!less(get(get(G.host4_6763, NM(219), SITE(207435)), NM(2542), SITE(207436)), Value(0.0), 1)); }))) {
(void)({ const Value t305736 = G.host4_6763; ({ const Value t305737[] = {TX(3502), made(SHAPE(1212), {Value(false)})}; invoke(t305736, NM(2538), SITE(207437), t305737, uint32_t(2)); }); });
}
(void)({ const Value t305738 = G.host4_6763; ({ const Value t305739[] = {TX(3009), made(SHAPE(1211), {Value(2.0), Value(num(get(G.S43_6782, NM(2544), SITE(207438))))})}; invoke(t305738, NM(2538), SITE(207439), t305739, uint32_t(2)); }); });
(void)f6871();
return undefined;
}
// line9 195903
Value w23920(const Call& c) { Globals& G = *now_; (void)c;     Value k_124137 = c[0]; Value name_124138 = c[1]; Value right2_124139 = c[2]; Value t305806 = c[3]; if (t305806.undef()) t305806 = TX(2); Value note2_124140 = t305806; Value t305807 = c[4]; if (t305807.undef()) t305807 = TX(2); Value mark3_124141 = t305807; 
return glue({TX(19297), (equal(G.openK_7012, k_124137) ? TX(19298) : TX(2)), TX(19299), mark3_124141, TX(14158), name_124138, TX(66), (truthy(note2_124140) ? ({ const Value t305808[] = {k_124137, name_124138}; call(G.infoOf_7025, undefined, t305808, uint32_t(2)); }) : TX(2)), TX(18942), right2_124139, TX(2848), ({ const Value t305809[] = {k_124137, note2_124140}; call(G.noteOf_7026, undefined, t305809, uint32_t(2)); })});
}
// function 195929
Value w23938(const Call& c) { Globals& G = *now_; (void)c;   const Value v_124186 = c.fn->held_()[0];  Value e_124187 = c[0]; 
return ({ const Value t305880[] = {element(e_124187, 0.0), v_124186}; call(G.isOn_7023, undefined, t305880, uint32_t(2)); });
}
// function 196022
Value w23984(const Call& c) { (void)c;     Value a2_124258 = c[0]; 
return listed({element(a2_124258, 0.0), element(a2_124258, 1.0)});
}
// function 196171
Value w24036(const Call& c) { Globals& G = *now_; (void)c;     Value k_124329 = c[0]; 
return Value(({ Value t306506 = element(get(G.tour_7099, NM(76), SITE(208065)), k_124329); equal(t306506, element(G.TOUR_5563, k_124329)); }));
}
// function 196780
Value w24103(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_124395 = c.fn->held_()[0];  Value k_124396 = c[0]; Value v_124397 = c[1]; Value over25_124398 = c[2]; 
return (truthy(({ const Value t307019 = ({ const bool t307018 = equal(k_124396, TX(5199)); !t307018 ? Value(t307018) : get(G.onGrid2_6836, NM(1572), SITE(208510)); }); !truthy(t307019) ? t307019 : Value(!truthy(get(v_124397, NM(2245), SITE(208511)))); })) ? ({ 0.0; undefined; }) : (truthy(({ const bool t307017 = G.shut2_6797; !t307017 ? Value(t307017) : ({ const Value t307016 = ({ const Value t307005 = G.CAR3_7104; ({ const Value t307006[] = {k_124396}; invoke(t307005, NM(84), SITE(208506), t307006, uint32_t(1)); }); }); truthy(t307016) ? t307016 : Value((equal(k_124396, TX(3009)) && ((equal(({ Value t307008; t307008 = ({ const Value t307009 = v_124397; if (t307009.none()) goto L307007; get(t307009, NM(152), SITE(208507)); }); L307007: t307008; }), Value(6.0)) || equal(({ Value t307011; t307011 = ({ const Value t307012 = v_124397; if (t307012.none()) goto L307010; get(t307012, NM(152), SITE(208508)); }); L307010: t307011; }), Value(70.0))) || equal(({ Value t307014; t307014 = ({ const Value t307015 = v_124397; if (t307015.none()) goto L307013; get(t307015, NM(152), SITE(208509)); }); L307013: t307014; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t307004[] = {k_124396, v_124397, over25_124398}; call(send2_124395, undefined, t307004, uint32_t(3)); })));
}
// function 197346
Value w24250(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307585 = ({ const Value t307583 = ({ const Value t307580[] = {Value((-1.0))}; call(G.across3_7166, undefined, t307580, uint32_t(1)); }); truthy(t307583) ? t307583 : ({ const Value t307582 = call(G.still12_7165, undefined, nullptr, uint32_t(0)); !truthy(t307582) ? t307582 : ({ const Value t307581[] = {Value((-1.0))}; call(G.turn7_7167, undefined, t307581, uint32_t(1)); }); }); }); truthy(t307585) ? t307585 : ({ const bool t307584 = !equal(get(G.S43_6782, NM(1225), SITE(208962)), TX(52)); !t307584 ? Value(t307584) : call(G.cycBox_6987, undefined, nullptr, uint32_t(0)); }); });
}
// higher 197667
Value w24272(const Call& c) { Globals& G = *now_; (void)c;     Value t_124574 = c[0]; Value am_124575 = c[1]; 
return (less(get(t_124574, NM(38), SITE(209091)), Value(0.0), 0) ? TX(19798) : (truthy(am_124575) ? TX(5292) : (equal(get(t_124574, NM(38), SITE(209090)), Value(0.0)) ? TX(19800) : (truthy(call(G.pro_6867, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_6870, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t307785 = G.footOnly_6868; !truthy(t307785) ? t307785 : Value(less(get(G.S43_6782, NM(2151), SITE(209089)), Value(0.5), 1)); })) ? TX(19801) : TX(5160)) : TX(19802)) : TX(19667)))));
}
// go3 198519
Value w24326(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on13_7218 = false);
if ((!truthy(G.m2_7216) || ({ Value t308011 = G.open10_7217; less(t308011, Value(G.MOST25_7221), 1); }))) {
return undefined;
}
Value more8_124639 = Value(false);
{ try {
(void)(more8_124639 = ({ const Value t308013 = G.m2_7216; ({ const Value t308014[] = {Value(12.0), Value(4.0)}; invoke(t308013, NM(681), SITE(209382), t308014, uint32_t(2)); }); }));
}
 catch (Thrown& t308012) { (void)t308012; Value e_124640 = t308012.v;
(void)({ const Value t308015[] = {listed({listed({TX(13939), ({ Value t308019 = add(get(e_124640, NM(2830), SITE(209384)), TX(67)); add(t308019, ({ const Value t308017 = ({ const Value t308016 = get(e_124640, NM(1617), SITE(209385)); truthy(t308016) ? t308016 : TX(2); }); ({ const Value t308018[] = {Value(0.0), Value(500.0)}; invoke(t308017, NM(74), SITE(209386), t308018, uint32_t(2)); }); })); })})})}; call(global(NM(2818), SITE(209383)), undefined, t308015, uint32_t(1)); });
} }
(void)call(G.send_7223, undefined, nullptr, uint32_t(0));
if (truthy(more8_124639)) {
(void)call(G.wake6_7225, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f117, "traffic.js:331 doors"},
{(const void*)w159, "carlines.js:79 function"},
{(const void*)w219, "bones.js:91 function"},
{(const void*)w306, "carart.js:1515 function"},
{(const void*)f329, "carart.js:1572 body3"},
{(const void*)w355, "carart.js:1634 function"},
{(const void*)f397, "townfolk.js:50 h4"},
{(const void*)f439, "shadows.js:40 hull3"},
{(const void*)f458, "mould.js:32 note2"},
{(const void*)w468, "mould.js:37 ellipse"},
{(const void*)w470, "mould.js:39 fill"},
{(const void*)f497, "germanykit.js:26 l"},
{(const void*)w543, "germanyview.js:107 function"},
{(const void*)f579, "germanystation.js:116 chemist"},
{(const void*)w717, "road.js:144 function"},
{(const void*)w848, "roadfine.js:62 function"},
{(const void*)f856, "roadcars.js:75 on14"},
{(const void*)w997, "figure.js:210 hose"},
{(const void*)f1088, "fauna.js:196 necks"},
{(const void*)w1157, "nature.js:22 function"},
{(const void*)f1205, "stationroom.js:83 put7"},
{(const void*)f1224, "stationkinds.js:138 face7"},
{(const void*)w1230, "stationkinds.js:142 function"},
{(const void*)g1341, "stationlocal.js:51 function"}, {(const void*)w1341, "stationlocal.js:51 function"},
{(const void*)g1441, "stationlocal.js:114 function"}, {(const void*)w1441, "stationlocal.js:114 function"},
{(const void*)w1444, "stationlocal.js:115 function"},
{(const void*)w1510, "stationlocal.js:151 function"},
{(const void*)g1569, "stationwild.js:24 function"}, {(const void*)w1569, "stationwild.js:24 function"},
{(const void*)w1629, "stationwild.js:54 function"},
{(const void*)w1661, "stationwild.js:61 function"},
{(const void*)w1679, "stationwild.js:64 function"},
{(const void*)g1699, "stationrest.js:49 function"}, {(const void*)w1699, "stationrest.js:49 function"},
{(const void*)w1712, "stationrest.js:54 function"},
{(const void*)w1726, "stationrest.js:59 function"},
{(const void*)g1731, "stationrest.js:62 function"}, {(const void*)w1731, "stationrest.js:62 function"},
{(const void*)w1734, "stationrest.js:63 function"},
{(const void*)g1785, "stationmoonrest.js:31 function"}, {(const void*)w1785, "stationmoonrest.js:31 function"},
{(const void*)w1800, "stationmoonrest.js:38 function"},
{(const void*)w1975, "cloudpaint.js:30 function"},
{(const void*)f2030, "weather.js:241 fromReport"},
{(const void*)f2045, "weatherview.js:22 edge4"},
{(const void*)f2136, "roadpaint.js:22 kAt"},
{(const void*)w2181, "roadpaint.js:69 function"},
{(const void*)f2196, "roadpaint.js:76 wide4"},
{(const void*)w2237, "light.js:56 function"},
{(const void*)w2480, "roadview.js:679 function"},
{(const void*)f2520, "roadview.js:765 wallY"},
{(const void*)f2558, "roadview.js:834 headlamp"}, {(const void*)w2558, "roadview.js:834 headlamp"},
{(const void*)f2579, "roadview.js:893 H7"},
{(const void*)w2597, "roadview.js:204 function"},
{(const void*)f2611, "roadview.js:214 kit5"},
{(const void*)w2616, "roadview.js:218 time"},
{(const void*)w2866, "nevadaland.js:68 function"},
{(const void*)f2927, "nevadacanyon.js:36 piece2"},
{(const void*)f2928, "nevadacanyon.js:37 top3"},
{(const void*)w2969, "nevadacity.js:155 function"},
{(const void*)w3024, "africaview.js:91 X"},
{(const void*)w3057, "stalls.js:27 function"},
{(const void*)w3078, "africamarket.js:63 function"},
{(const void*)w3227, "asiaplaces.js:138 function"},
{(const void*)f3247, "africaplaces.js:75 hut6"}, {(const void*)w3247, "africaplaces.js:75 hut6"},
{(const void*)f3298, "floridaview.js:106 r4"},
{(const void*)w3706, "moonrest.js:31 function"},
{(const void*)f3723, "dreamview.js:39 el2"},
{(const void*)f3814, "japantokyo.js:47 put7"},
{(const void*)f3836, "japantokyo.js:92 shopfront2"},
{(const void*)f3993, "japansights.js:85 bigferry"}, {(const void*)w3993, "japansights.js:85 bigferry"},
{(const void*)w4158, "earth.js:75 function"},
{(const void*)w4169, "earth.js:82 function"},
{(const void*)w4204, "earth.js:102 function"},
{(const void*)f4371, "portal.js:32 mouth"},
{(const void*)w4373, "portal.js:33 at19"},
{(const void*)w4426, "fans.js:29 tone3"},
{(const void*)w4529, "canyon.js:28 function"},
{(const void*)w4674, "form3.js:134 function"},
{(const void*)w4752, "houses.js:36 at"},
{(const void*)f4902, "gate.js:26 at19"},
{(const void*)f4912, "gate.js:31 frame5"},
{(const void*)w5087, "solid.js:37 function"},
{(const void*)w5141, "solid.js:73 function"},
{(const void*)w5146, "solid.js:73 f3"},
{(const void*)f5208, "solid.js:116 leaf4"},
{(const void*)w5381, "crash.js:137 function"},
{(const void*)w5472, "stage.js:15 function"},
{(const void*)w5665, "builder.js:135 function"},
{(const void*)w5695, "story.js:532 function"},
{(const void*)w5710, "story.js:588 standing"},
{(const void*)f5761, "career.js:75 useCars2"},
{(const void*)f5783, "career.js:268 R6"},
{(const void*)w5807, "career.js:365 prace"},
{(const void*)w5844, "career.js:441 function"},
{(const void*)w5893, "career.js:724 function"},
{(const void*)f5924, "career.js:811 verdict2"},
{(const void*)w5958, "career.js:893 function"},
{(const void*)w6000, "career.js:942 function"},
{(const void*)w6030, "shopyard.js:29 wreck"},
{(const void*)w6124, "shopunder.js:28 function"},
{(const void*)w6202, "shopollie.js:129 function"},
{(const void*)w6318, "shophome.js:66 function"},
{(const void*)w6401, "shopshed.js:173 function"},
{(const void*)w6494, "shopshed.js:272 function"},
{(const void*)w6495, "shopshed.js:272 fx"},
{(const void*)w6541, "shoppaint.js:44 view"},
{(const void*)w6598, "shopacts.js:76 function"},
{(const void*)w6713, "shopdeal.js:114 function"},
{(const void*)w6736, "shopbig.js:34 function"},
{(const void*)w6782, "storynear.js:75 function"},
{(const void*)f6859, "main.js:344 roofed2"},
{(const void*)w6975, "draw.js:43 passOn"},
{(const void*)w7076, "draw.js:255 function"},
{(const void*)w7100, "draw.js:287 function"},
{(const void*)w7125, "draw.js:324 function"},
{(const void*)w7202, "dials2.js:100 live"},
{(const void*)w7223, "dials2.js:163 max"},
{(const void*)w7270, "dials2.js:288 function"},
{(const void*)w7391, "dials.js:85 lin"},
{(const void*)w7472, "dials.js:212 live"},
{(const void*)f7512, "dials.js:317 side8"},
{(const void*)f7701, "clocks.js:64 a2"},
{(const void*)w7748, "clocks.js:227 function"},
{(const void*)w7838, "report.js:42 function"},
{(const void*)w7855, "ready.js:12 function"},
{(const void*)w7858, "ready.js:16 off"},
{(const void*)w7886, "leafwork.js:72 turnOf"},
{(const void*)w7920, "motion.js:73 both"},
{(const void*)f8026, "stands.js:16 g"},
{(const void*)w8076, "traffic.js:7 I"},
{(const void*)w8089, "traffic.js:16 function"},
{(const void*)w8102, "traffic.js:74 back"},
{(const void*)w8114, "traffic.js:96 back"},
{(const void*)w8152, "traffic.js:174 nose"},
{(const void*)w8190, "traffic.js:254 nose"},
{(const void*)w8233, "traffic.js:312 back"},
{(const void*)w8238, "traffic.js:320 back"},
{(const void*)w8253, "traffic.js:357 back"},
{(const void*)w8317, "traffic.js:470 first"},
{(const void*)w8464, "eight.js:15 hull"},
{(const void*)f8494, "eight.js:344 k"},
{(const void*)w8525, "v12.js:15 rear"},
{(const void*)f8529, "v12.js:70 vent6"},
{(const void*)w8601, "dusk.js:23 function"},
{(const void*)w8650, "carart.js:1445 PEAK"},
{(const void*)w8653, "carart.js:1455 function"},
{(const void*)w8777, "young.js:531 dash"},
{(const void*)w8833, "bikes.js:283 front"},
{(const void*)w8899, "street.js:392 front"},
{(const void*)w8929, "icons.js:15 mir"},
{(const void*)w8932, "icons.js:17 one2"},
{(const void*)w9028, "cars3.js:168 rear"},
{(const void*)w9031, "cars3.js:200 dash"},
{(const void*)w9058, "cars3.js:456 draw"},
{(const void*)w9158, "hoods.js:44 draw"},
{(const void*)w9251, "room.js:50 base11"},
{(const void*)w9298, "eight.js:19 also"},
{(const void*)w9321, "icons.js:22 door"},
{(const void*)w9372, "peoples.js:10 peopleOf"},
{(const void*)w9406, "built.js:21 homeAt"},
{(const void*)f9504, "townside.js:85 zn"},
{(const void*)w9706, "germanydom.js:58 squares"},
{(const void*)w9709, "germanydom.js:58 function"},
{(const void*)w9756, "pumproofs.js:36 capColour"},
{(const void*)w9794, "germanystation.js:21 under3"},
{(const void*)f9815, "germanystation.js:67 face7"},
{(const void*)w9841, "alpsview.js:7 function"},
{(const void*)f9896, "alpsview.js:85 foot8"}, {(const void*)w9896, "alpsview.js:85 foot8"},
{(const void*)w9979, "germanysights.js:58 launch"},
{(const void*)w9989, "germanysights.js:75 onionchurch"},
{(const void*)w10006, "germanysights.js:99 function"},
{(const void*)w10051, "germanyland.js:8 mesa"},
{(const void*)w10057, "germanyland.js:18 rhine"},
{(const void*)w10094, "germanyland.js:67 sure"},
{(const void*)w10130, "germanyland.js:177 function"},
{(const void*)w10148, "germanyregions.js:34 function"},
{(const void*)w10216, "germanylittles.js:103 function"},
{(const void*)w10241, "europe.js:39 species"},
{(const void*)w10286, "roadlean.js:34 walk"},
{(const void*)w10379, "roadhorn.js:66 soon2"},
{(const void*)w10430, "roadfast.js:75 hear"},
{(const void*)w10443, "roadfast.js:82 function"},
{(const void*)w10447, "roadclose.js:11 rnd"},
{(const void*)w10523, "roadroom.js:43 find"},
{(const void*)w10539, "roadroom.js:68 m3"},
{(const void*)w10556, "roadhand.js:42 halt"},
{(const void*)w10654, "traffic.js:19 function"},
{(const void*)f10666, "traffic.js:33 near14"}, {(const void*)w10666, "traffic.js:33 near14"},
{(const void*)w10703, "traffic.js:128 aims"},
{(const void*)w10707, "traffic.js:136 function"},
{(const void*)w10726, "traffic.js:239 free"},
{(const void*)w10834, "roadage.js:143 mouth"},
{(const void*)w10853, "roadage.js:166 function"},
{(const void*)w10874, "figure.js:11 wait"},
{(const void*)w10921, "figure.js:60 sitguitar"},
{(const void*)w11104, "roadside.js:90 spot"},
{(const void*)w11116, "roadside.js:105 verge_"},
{(const void*)w11153, "roadyard.js:73 ask"},
{(const void*)w11174, "stationroom.js:20 constructor"},
{(const void*)g11205, "stationroom.js:62 guest"}, {(const void*)w11205, "stationroom.js:62 guest"},
{(const void*)w11249, "roadstop.js:11 hx3"},
{(const void*)w11326, "restplace.js:62 reach4"},
{(const void*)w11334, "stationlocal.js:10 function"},
{(const void*)g11471, "stationplays.js:123 function"}, {(const void*)w11471, "stationplays.js:123 function"},
{(const void*)w11478, "stationplays.js:127 function"},
{(const void*)w11546, "stationlife.js:106 x"},
{(const void*)w11634, "stationlife.js:207 way"},
{(const void*)w11682, "stationlife.js:260 dirt"},
{(const void*)w11853, "shopthings.js:1 robot"},
{(const void*)w11974, "clouds.js:194 ink"},
{(const void*)f12180, "weatherview.js:180 dot4"},
{(const void*)w12292, "shopwrecks.js:4 extras"},
{(const void*)w12312, "shopwrecks.js:77 aero"},
{(const void*)w12361, "cropforms.js:9 function"},
{(const void*)w12671, "alpsland.js:5 lago"},
{(const void*)w12709, "alpsland.js:44 has"},
{(const void*)w12766, "alpslittles.js:25 washing"},
{(const void*)w12803, "alpslittles.js:85 skirack"},
{(const void*)w12843, "nevadaview.js:12 pen4"},
{(const void*)w12864, "nevadaview.js:33 paloverde"},
{(const void*)w12968, "nevadaview.js:282 dogs"},
{(const void*)w12986, "nevadaview.js:301 function"},
{(const void*)w12994, "nevadaview.js:317 function"},
{(const void*)w13026, "nevadaland.js:23 function"},
{(const void*)w13118, "nevadathird.js:4 day5"},
{(const void*)w13277, "nevadasights.js:161 farmhouse"},
{(const void*)w13327, "nevadalittles.js:62 weaver"},
{(const void*)w13354, "nevadalittles.js:96 hoops"},
{(const void*)w13503, "nevada.js:4 hot"},
{(const void*)w13629, "africalittles.js:41 vulturetree"},
{(const void*)w13655, "africalittles.js:56 sheepflock"},
{(const void*)w13916, "asiaview.js:18 glow3"},
{(const void*)w13959, "asiaview.js:65 banana"},
{(const void*)w14062, "asiaview.js:370 buffaloking"},
{(const void*)w14287, "africaplaces.js:166 function"},
{(const void*)w14311, "africaplaces.js:198 strawhat"},
{(const void*)w14389, "africa.js:111 dry"},
{(const void*)w14467, "asiabazaar.js:63 P03"},
{(const void*)w14498, "asia.js:22 delta"},
{(const void*)w14595, "floridaview.js:156 launch"},
{(const void*)w14623, "floridaview.js:190 blimp"},
{(const void*)w14699, "floridaview.js:278 fruitstand"},
{(const void*)f14724, "floridaview.js:352 r4"}, {(const void*)w14724, "floridaview.js:352 r4"},
{(const void*)w14745, "floridaplaces.js:29 low5"},
{(const void*)w14804, "floridaplaces.js:190 trainingtrack"},
{(const void*)w14843, "floridaplaces.js:224 function"},
{(const void*)f14862, "floridaplaces.js:240 t"},
{(const void*)w14887, "floridaplaces.js:272 castnet"},
{(const void*)w14999, "florida.js:99 function"},
{(const void*)w15056, "moonstamp.js:11 q"},
{(const void*)w15103, "moonstamp.js:82 tree"},
{(const void*)f15128, "moontown.js:43 man4"},
{(const void*)w15197, "moontown.js:134 function"},
{(const void*)w15430, "dreamview.js:113 shuttlepad"},
{(const void*)w15473, "dream.js:6 S18"},
{(const void*)w15492, "japankit.js:15 sakura"},
{(const void*)w15493, "japankit.js:15 ume"},
{(const void*)w15549, "japankit.js:97 take"},
{(const void*)w15566, "japankit.js:116 at19"},
{(const void*)w15632, "japantokyo.js:235 setHall"},
{(const void*)w15665, "japanplaces.js:22 function"},
{(const void*)w15671, "japanplaces.js:30 sobaya"},
{(const void*)w15743, "japanplaces.js:100 fire3"},
{(const void*)w15760, "japanlittles.js:19 function"},
{(const void*)w15788, "japanlittles.js:61 schoolkids"},
{(const void*)w15864, "japanlittles.js:135 foxshrine"},
{(const void*)f15896, "japancars.js:43 mat5"},
{(const void*)w15924, "japan.js:11 city3"},
{(const void*)w15973, "track.js:38 get"},
{(const void*)w16036, "stamps.js:56 one"},
{(const void*)w16154, "roofs.js:78 function"},
{(const void*)f16221, "rails.js:77 wheels2"},
{(const void*)w16269, "sites.js:52 tent"},
{(const void*)w16384, "sites.js:228 function"},
{(const void*)w16386, "sites.js:229 function"},
{(const void*)w16426, "stop.js:9 bay3"},
{(const void*)w16495, "moon.js:26 function"},
{(const void*)w16550, "moon.js:76 function"},
{(const void*)w16595, "moon.js:126 function"},
{(const void*)w16833, "lineup.js:7 beams2"},
{(const void*)w16917, "scene.js:37 put"},
{(const void*)w16921, "scene.js:42 function"},
{(const void*)w16925, "scene.js:45 function"},
{(const void*)w17287, "sky.js:39 function"},
{(const void*)w17372, "out.js:17 function"},
{(const void*)w17472, "mirror.js:41 done"},
{(const void*)f17524, "moonview.js:19 side8"},
{(const void*)w17579, "yard.js:31 on14"},
{(const void*)w17594, "rubber.js:5 clamp14"},
{(const void*)w17598, "rubber.js:10 step"},
{(const void*)f17662, "rear.js:13 bare6"},
{(const void*)w17711, "view.js:38 into"},
{(const void*)w17767, "view.js:122 function"},
{(const void*)f18014, "scene.js:385 call_"},
{(const void*)w18022, "scene.js:404 function"},
{(const void*)w18041, "scene.js:520 laid"},
{(const void*)w18049, "scene.js:557 car"},
{(const void*)f18122, "crash.js:95 P15"},
{(const void*)w18142, "ride.js:9 constructor"},
{(const void*)w18190, "strip.js:19 three"},
{(const void*)w18215, "strip.js:89 function"},
{(const void*)w18237, "order.js:4 function"},
{(const void*)w18273, "profile.js:20 paste"},
{(const void*)w18330, "garage.js:89 saw"},
{(const void*)w18372, "link.js:25 hear"},
{(const void*)w18402, "wheel.js:21 carries2"},
{(const void*)w18470, "eveningroad.js:6 KIND13"},
{(const void*)w18596, "crowd.js:238 start"},
{(const void*)w18625, "crowd.js:278 function"},
{(const void*)w18672, "surroundlife.js:36 function"},
{(const void*)w18751, "surroundlife.js:119 function"},
{(const void*)w18852, "surroundlife.js:210 function"},
{(const void*)w18944, "surround.js:112 function"},
{(const void*)w18978, "surround.js:148 function"},
{(const void*)w19158, "station.js:148 hush"},
{(const void*)w19228, "radio.js:52 build"},
{(const void*)w19278, "announcer.js:70 function"},
{(const void*)w19316, "announcer.js:103 function"},
{(const void*)w19348, "stage.js:21 constructor"},
{(const void*)f19412, "stage.js:164 hand7"},
{(const void*)w19435, "venue.js:43 function"},
{(const void*)w19439, "venue.js:50 seen"},
{(const void*)w19612, "roadaid.js:11 clear"},
{(const void*)w19664, "reins.js:19 change"},
{(const void*)w19777, "tour.js:104 guests"},
{(const void*)w19780, "tour.js:109 drink"},
{(const void*)w19870, "tour.js:314 function"},
{(const void*)w19936, "hello.js:50 steer"},
{(const void*)w20055, "heat.js:37 function"},
{(const void*)w20193, "story.js:209 then"},
{(const void*)w20326, "story.js:426 log"},
{(const void*)w20363, "story.js:502 out7"},
{(const void*)w20459, "career.js:215 newPrice"},
{(const void*)w20508, "career.js:302 function"},
{(const void*)w20808, "career.js:896 dials"},
{(const void*)w20916, "career.js:1025 function"},
{(const void*)w20956, "career.js:1052 function"},
{(const void*)w21014, "careerrun.js:36 function"},
{(const void*)w21096, "shoprudy.js:66 function"},
{(const void*)w21113, "shoprudy.js:72 function"},
{(const void*)w21146, "shopcar.js:40 function"},
{(const void*)w21168, "shopmarta.js:40 function"},
{(const void*)w21341, "shopollie.js:150 hauled"},
{(const void*)w21347, "shopollie.js:177 at"},
{(const void*)w21436, "shopdrive.js:1 still"},
{(const void*)w21441, "shopdrive.js:6 function"},
{(const void*)w21456, "shopdrive.js:60 function"},
{(const void*)w21477, "shopdrive.js:70 things18"},
{(const void*)w21603, "shophome.js:140 at"},
{(const void*)w21732, "shopshed.js:177 function"},
{(const void*)w21939, "shopvoice.js:68 function"},
{(const void*)w22245, "shopfilm.js:40 open"},
{(const void*)w22247, "shopfilm.js:43 car"},
{(const void*)w22264, "firstplaces.js:12 hen"},
{(const void*)w22417, "firstevening.js:138 function"},
{(const void*)w22465, "firstevening.js:182 function"},
{(const void*)w22483, "tin.js:16 function"},
{(const void*)w22486, "tin.js:16 function"},
{(const void*)w22550, "lastweek.js:28 bake"},
{(const void*)w22674, "weekcard.js:114 live"},
{(const void*)w22727, "weekcard.js:147 function"},
{(const void*)w22816, "weekcard.js:214 function"},
{(const void*)w22957, "storyart.js:117 live"},
{(const void*)w22978, "storyart.js:125 railheld"},
{(const void*)w22997, "storyart.js:133 back"},
{(const void*)w23192, "storyart.js:220 function"},
{(const void*)w23315, "roadpages.js:45 who"},
{(const void*)f23412, "roadcards.js:87 j"},
{(const void*)w23457, "careerview.js:13 perGal"},
{(const void*)w23615, "careerview.js:230 function"},
{(const void*)w23650, "careerview.js:265 function"},
{(const void*)w23728, "main.js:99 mutedHere"},
{(const void*)w23780, "main.js:259 ruled2"},
{(const void*)w23818, "main.js:286 function"},
{(const void*)w23876, "main.js:316 function"},
{(const void*)w23896, "main.js:348 togDemo"},
{(const void*)w23920, "main.js:385 line9"},
{(const void*)w23938, "main.js:398 function"},
{(const void*)w23984, "main.js:434 function"},
{(const void*)w24036, "main.js:473 function"},
{(const void*)w24103, "main.js:546 function"},
{(const void*)w24250, "main.js:635 function"},
{(const void*)w24272, "main.js:682 higher"},
{(const void*)w24326, "makerwork.js:4 go3"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
