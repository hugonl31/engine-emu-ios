#include "game.hpp"
// cell3 446
Value f5(Value c2_8593, Value w_8587, Value x_8580) { 
return ((less(c2_8593, TX(10), 3) && less(c2_8593, TX(14), 2)) ? w_8587 : get(({ const Value t63 = x_8580; ({ const Value t64[] = {c2_8593}; invoke(t63, NM(28), SITE(53), t64, uint32_t(1)); }); }), NM(29), SITE(54)));
}
// function 9619
Value w51(const Call& c) { (void)c;   const Value seed2_9066 = c.fn->held_()[0]; const Value id_9067 = c.fn->held_()[1]; const Value top3_9062 = c.fn->held_()[2]; const Value L5_9068 = c.fn->held_()[3]; const Value out10_9070 = c.fn->held_()[4]; const Value land3_9063 = c.fn->held_()[5];  Value q2_9073 = c[0]; Value i_9074 = c[1]; 
Value end2_9076 = ({ const Value t660 = ({ Value t658; t658 = ({ const Value t659 = element(top3_9062, add(i_9074, Value(1.0))); if (t659.none()) goto L657; get(t659, NM(7), SITE(310)); }); L657: t658; }); !t660.none() ? t660 : L5_9068; });
if (((!equal(get(q2_9073, NM(91), SITE(311)), TX(43)) && !equal(get(q2_9073, NM(91), SITE(312)), TX(44))) && !equal(get(q2_9073, NM(91), SITE(313)), TX(45)))) {
{
(void)({ const Value t661 = out10_9070; ({ const Value t662[] = {q2_9073}; invoke(t661, NM(2), SITE(314), t662, uint32_t(1)); }); });
return undefined;
}
}
Value all6_9077 = (equal(get(q2_9073, NM(91), SITE(320)), TX(44)) ? listed({listed({TX(46), ({ const Value t663 = get(land3_9063, NM(94), SITE(315)); !t663.none() ? t663 : Value((equal(get(land3_9063, NM(80), SITE(318)), TX(49)) ? 0.6 : (equal(get(land3_9063, NM(80), SITE(317)), TX(48)) ? 0.5 : (equal(get(land3_9063, NM(80), SITE(316)), TX(47)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_9073, NM(91), SITE(319)), TX(43)) ? listed({listed({TX(50), Value(0.3)})}) : listed({listed({TX(51), Value(0.4)}), listed({TX(52), Value(0.3)}), listed({TX(53), Value(0.3)})})));
Value u_9078 = f52(0.0, seed2_9066, id_9067, i_9074); Value made5_9079 = (equal(get(q2_9073, NM(91), SITE(321)), TX(44)) ? TX(44) : TX(43));
for (Walk t664(all6_9077); t664.next();) { const Value t665 = listOf(t664.now()); Value k_9081 = element(t665, 0.0); Value p_9082 = element(t665, 1.0);
if (less((u_9078 = Value((num(u_9078) - num(p_9082)))), Value(0.0), 0)) {
{
(void)(made5_9079 = k_9081);
break;
}
}
}
(void)({ const Value t666 = out10_9070; ({ const Value t667[] = {({ Obj* t668 = object(3); copyInto(t668, q2_9073); t668->put(NM(93), made5_9079); t668->put(NM(92), ({ Value t669 = get(q2_9073, NM(92), SITE(322)); add(t669, Value((equal(made5_9079, TX(46)) ? 0.15 : (equal(made5_9079, TX(50)) ? (-0.08) : 0.0)))); })); Value{t668}; })}; invoke(t666, NM(2), SITE(323), t667, uint32_t(1)); }); });
if (equal(get(q2_9073, NM(91), SITE(324)), TX(43))) {
{ Value x_9083 = ({ Value t671 = add(get(q2_9073, NM(7), SITE(325)), Value(1200.0)); add(t671, Value((2500.0 * num(f52(1.0, seed2_9066, id_9067, i_9074))))); }); double k_9084 = 0.0;
for (; ({ Value t672 = x_9083; less(t672, Value((num(end2_9076) - 900.0)), 0); }); (k_9084 = (k_9084 + 1.0))) {
{
double len3_9085 = (180.0 + (700.0 * num(f52((10.0 + (2.0 * k_9084)), seed2_9066, id_9067, i_9074))));
if (less(f52((11.0 + (2.0 * k_9084)), seed2_9066, id_9067, i_9074), Value(0.45), 0)) {
(void)({ const Value t673 = out10_9070; ({ const Value t674[] = {made(SHAPE(5), {x_9083, TX(43), Value(0.14), TX(50)}), ({ Obj* t675 = object(5); t675->put(NM(7), add(x_9083, Value(len3_9085))); copyInto(t675, q2_9073); t675->put(NM(7), add(x_9083, Value(len3_9085))); t675->put(NM(93), made5_9079); t675->put(NM(92), get(q2_9073, NM(92), SITE(326))); Value{t675}; })}; invoke(t673, NM(2), SITE(327), t674, uint32_t(2)); }); });
}
(void)(x_9083 = ({ Value t676 = x_9083; add(t676, Value(((len3_9085 + 1800.0) + (3500.0 * num(f52((12.0 + (2.0 * k_9084)), seed2_9066, id_9067, i_9074)))))); }));
}
} }
}
return undefined;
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
// function 19933
Value w216(const Call& c) { (void)c;     Value h4_10216 = c[0]; Value v_10217 = c[1]; 
return Value((less(v_10217, Value(12.0), 1) || (std::fabs(num(h4_10216)) > 95.0)));
}
// tube3 20292
Value f234(Value c2_10340, Value q2_10341, Value A3_10342, Value tone3_10343, bool fine2_10344) { Globals& G = *now_; 
const Value t3206 = q2_10341; needObject(t3206); Value r4_10345 = get(t3206, NM(61), SITE(1577)); Value l_10346 = get(t3206, NM(117), SITE(1578)); Value M7_10347 = ({ Value t3207 = G.METAL_675; element(t3207, get(q2_10341, NM(83), SITE(1579))); }); Value n3_10348 = lengthOf(l_10346, SITE(1580));
(void)({ const Value t3208 = c2_10340; invoke(t3208, NM(35), SITE(1581), nullptr, uint32_t(0)); });
(void)({ const Value t3209 = A3_10342; set(c2_10340, NM(30), t3209, SITE(1582)); t3209; });
(void)({ const Value t3210 = TX(225); set(c2_10340, NM(303), t3210, SITE(1583)); t3210; });
(void)({ const Value t3211 = (equal(get(q2_10341, NM(83), SITE(1584)), TX(178)) ? TX(225) : TX(241)); set(c2_10340, NM(325), t3211, SITE(1585)); t3211; });

(void)({ double t3212 = (2.0 * num(r4_10345)); f236(0.0, t3212, element(M7_10347, 0.0), MISSING, A3_10342, c2_10340, tone3_10343, l_10346, n3_10348); });
(void)({ double t3213 = (num(r4_10345) * 0.22); double t3214 = (1.5 * num(r4_10345)); f236(t3213, t3214, element(M7_10347, 1.0), 0.55, A3_10342, c2_10340, tone3_10343, l_10346, n3_10348); });
(void)({ double t3215 = (num(r4_10345) * 0.34); double t3216 = (1.15 * num(r4_10345)); f236(t3215, t3216, element(M7_10347, 1.0), MISSING, A3_10342, c2_10340, tone3_10343, l_10346, n3_10348); });
(void)({ double t3217 = (num(r4_10345) * 0.5); double t3218 = (0.62 * num(r4_10345)); f236(t3217, t3218, element(M7_10347, 2.0), 0.55, A3_10342, c2_10340, tone3_10343, l_10346, n3_10348); });
(void)({ double t3219 = (num(r4_10345) * 0.54); double t3220 = (0.3 * num(r4_10345)); f236(t3219, t3220, element(M7_10347, 2.0), MISSING, A3_10342, c2_10340, tone3_10343, l_10346, n3_10348); });
if (fine2_10344) {
(void)({ double t3221 = ((-num(r4_10345)) * 0.74); double t3222 = (0.24 * num(r4_10345)); f236(t3221, t3222, element(M7_10347, 3.0), MISSING, A3_10342, c2_10340, tone3_10343, l_10346, n3_10348); });
}
if (!equal(get(q2_10341, NM(83), SITE(1586)), TX(178))) {
{
const Value t3223 = listOf(element(l_10346, (num(n3_10348) - 1.0))); Value x_10357 = element(t3223, 0.0); Value y_10358 = element(t3223, 1.0);
(void)({ const Value t3224 = A3_10342; set(c2_10340, NM(30), t3224, SITE(1587)); t3224; });
(void)({ const Value t3228 = ({ const Value t3225[] = {({ const Value t3226 = c2_10340; ({ const Value t3227[] = {Value(0.0), add(y_10358, Value((num(r4_10345) * 1.1))), Value(0.0), Value((num(y_10358) - (num(r4_10345) * 1.1)))}; invoke(t3226, NM(301), SITE(1588), t3227, uint32_t(4)); }); }), get(G.METAL_675, NM(323), SITE(1589)), tone3_10343}; call(G.round5_676, undefined, t3225, uint32_t(3)); }); set(c2_10340, NM(27), t3228, SITE(1590)); t3228; });
(void)({ const double t3229 = (num(A3_10342) * 0.8); set(c2_10340, NM(30), Value(t3229), SITE(1591)); t3229; });
(void)({ const Value t3230 = c2_10340; invoke(t3230, NM(119), SITE(1592), nullptr, uint32_t(0)); });
(void)({ const Value t3231 = c2_10340; ({ const Value t3232[] = {x_10357, y_10358, Value((num(r4_10345) * 0.34)), Value((num(r4_10345) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3231, NM(324), SITE(1593), t3232, uint32_t(7)); }); });
(void)({ const Value t3233 = c2_10340; invoke(t3233, NM(204), SITE(1594), nullptr, uint32_t(0)); });
(void)({ const Value t3234 = A3_10342; set(c2_10340, NM(30), t3234, SITE(1595)); t3234; });
(void)({ const Value t3236 = ({ const Value t3235[] = {TX(242)}; call(tone3_10343, undefined, t3235, uint32_t(1)); }); set(c2_10340, NM(27), t3236, SITE(1596)); t3236; });
(void)({ const Value t3237 = c2_10340; invoke(t3237, NM(119), SITE(1597), nullptr, uint32_t(0)); });
(void)({ const Value t3238 = c2_10340; ({ const Value t3239[] = {Value((num(x_10357) - (num(r4_10345) * 0.06))), y_10358, Value((num(r4_10345) * 0.22)), Value((num(r4_10345) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3238, NM(324), SITE(1598), t3239, uint32_t(7)); }); });
(void)({ const Value t3240 = c2_10340; invoke(t3240, NM(204), SITE(1599), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3241 = c2_10340; invoke(t3241, NM(40), SITE(1600), nullptr, uint32_t(0)); });
return undefined;
}
// bend4 23554
Value f255(Value s2_10518, double g_10519) { 
return (truthy(get(s2_10518, NM(336), SITE(1823))) ? ({ Value t3525 = get(s2_10518, NM(336), SITE(1820)); f253(s2_10518, t3525, ({ Value t3524 = get(s2_10518, NM(58), SITE(1821)); add(t3524, Value((g_10519 * num(get(s2_10518, NM(337), SITE(1822)))))); })); }) : null);
}
// function 24083
Value w306(const Call& c) { Globals& G = *now_; (void)c;   const Value g_10856 = c.fn->held_()[0]; const Value lum2_10798 = c.fn->held_()[1]; const Value fill_10797 = c.fn->held_()[2]; const Value pale2_10800 = c.fn->held_()[3]; const Value own9_10857 = c.fn->held_()[4];  Value t_10858 = c[0]; Value n3_10859 = c[1]; 
return ({ const Value t4336 = g_10856; ({ const Value t4337[] = {t_10858, (less(lum2_10798, Value(0.2), 0) ? (truthy(n3_10859) ? ({ const Value t4338[] = {fill_10797, TX(358), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_10859)}; call(G.mix4_712, undefined, t4338, uint32_t(3)); }) : ({ const Value t4339[] = {fill_10797, pale2_10800, Value(0.16)}; call(G.mix4_712, undefined, t4339, uint32_t(3)); })) : ({ const Value t4340[] = {own9_10857, TX(359), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_10859)}; call(G.mix4_712, undefined, t4340, uint32_t(3)); }))}; invoke(t4336, NM(45), SITE(2417), t4337, uint32_t(2)); }); });
}
// function 24175
Value w318(const Call& c) { (void)c;     Value h4_10916 = c[0]; 
return ({ const Value t4549[] = {h4_10916, Value(16.0)}; call(global(NM(414), SITE(2582)), undefined, t4549, uint32_t(2)); });
}
// grade 24494
Value f333(double r0_10998, double r12_10999, Value L5_11000, Value ctx_10777, Value tone3_10795) { 
Value g_11001 = ({ const Value t4918 = ctx_10777; ({ const Value t4919[] = {Value(0.0), Value(0.0), Value(r0_10998), Value(0.0), Value(0.0), Value(r12_10999)}; invoke(t4918, NM(44), SITE(2893), t4919, uint32_t(6)); }); });
for (Walk t4920(L5_11000); t4920.next();) { const Value t4921 = listOf(t4920.now()); Value t_11002 = element(t4921, 0.0); Value h4_11003 = element(t4921, 1.0);
(void)({ const Value t4922 = g_11001; ({ const Value t4923[] = {t_11002, ({ const Value t4924[] = {h4_11003}; call(tone3_10795, undefined, t4924, uint32_t(1)); })}; invoke(t4922, NM(45), SITE(2894), t4923, uint32_t(2)); }); });
}
return g_11001;
}
// poly2 37308
Value f369(Value kind3_11275, Value near14_11272, double s2_11271, Value far8_11273) { 
Value a2_11276 = ({ const Value t5769 = ({ const Value t5767 = near14_11272; ({ const Value t5768[] = {kind3_11275}; invoke(t5767, NM(452), SITE(3476), t5768, uint32_t(1)); }); }); ({ const Value t5770[] = {Value(function(w370, "", 1, {Value(s2_11271)}, 2))}; invoke(t5769, NM(16), SITE(3477), t5770, uint32_t(1)); }); }); Value b_11277 = (truthy(far8_11273) ? ({ const Value t5773 = ({ const Value t5771 = far8_11273; ({ const Value t5772[] = {kind3_11275}; invoke(t5771, NM(452), SITE(3478), t5772, uint32_t(1)); }); }); ({ const Value t5774[] = {Value(function(w371, "", 1, {Value(s2_11271)}, 2))}; invoke(t5773, NM(16), SITE(3479), t5774, uint32_t(1)); }); }) : listed({listed({Value(((-s2_11271) * 200.0)), Value(94.0)}), listed({Value(((-s2_11271) * 200.0)), Value((-120.0))})}));
return ({ const Value t5775[] = {add(({ const Value t5780 = ({ const Value t5778 = ({ Arr* t5776 = array(2); spread(t5776, a2_11276); spread(t5776, ({ const Value t5777 = b_11277; invoke(t5777, NM(59), SITE(3480), nullptr, uint32_t(0)); })); Value{t5776}; }); ({ const Value t5779[] = {Value(function(w372, "", 2, {}, 2))}; invoke(t5778, NM(16), SITE(3481), t5779, uint32_t(1)); }); }); ({ const Value t5781[] = {TX(67)}; invoke(t5780, NM(17), SITE(3482), t5781, uint32_t(1)); }); }), TX(91))}; construct(global(NM(274), SITE(3483)), t5775, uint32_t(1)); });
}
// go4 37818
Value f394(Value c2_11391, Value x_11392, Value y_11393, Value r4_11394, Box* cur_11378, Box* subs_11377, Box* M7_11376) { Globals& G = *now_; 
if (!truthy(cur_11378->v)) {
{
(void)({ const Value t5911 = subs_11377->v; ({ const Value t5912[] = {(cur_11378->v = Value(array()))}; invoke(t5911, NM(2), SITE(3578), t5912, uint32_t(1)); }); });
}
}
if (truthy(r4_11394)) {
(void)({ const double t5913 = 1.0; set(cur_11378->v, NM(15), Value(t5913), SITE(3579)); t5913; });
}
if (({ Value t5914 = lengthOf(cur_11378->v, SITE(3580)); less(t5914, Value(G.MOST3_1004), 0); })) {
(void)({ const Value t5915 = cur_11378->v; ({ const Value t5916[] = {f393(c2_11391, x_11392, y_11393, M7_11376)}; invoke(t5915, NM(2), SITE(3581), t5916, uint32_t(1)); }); });
} else {
(void)({ const double t5917 = 1.0; set(cur_11378->v, NM(474), Value(t5917), SITE(3582)); t5917; });
}
return undefined;
}
// function 37888
Value w404(const Call& c) { (void)c;   const Value t_11441 = c.fn->held_()[0]; const Value o_11438 = c.fn->held_()[1]; const Value m3_11439 = c.fn->held_()[2]; const Value e_11440 = c.fn->held_()[3];  Value i_11442 = c[0]; 
return Value(({ double t5996 = ({ double t5994 = ({ double t5991 = Jpow((1.0 - num(t_11441)), 2.0); (t5991 * num(element(o_11438, i_11442))); }); (t5994 + ({ double t5993 = ({ double t5992 = (2.0 * num(t_11441)); (t5992 * (1.0 - num(t_11441))); }); (t5993 * num(element(m3_11439, i_11442))); })); }); (t5996 + ({ double t5995 = (num(t_11441) * num(t_11441)); (t5995 * num(element(e_11440, i_11442))); })); }));
}
// function 37961
Value w416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_11387 = c.fn->held_()[0];  Value t_11507 = c[0]; Value q2_11508 = c[1]; 
if ((equal(Value(kindOf(q2_11508)), TX(495)) && (equal(q2_11508, TX(496)) || less(element(({ const Value t6066[] = {q2_11508}; call(G.colourOf_1008, undefined, t6066, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t6067 = G.SOFT_1006; ({ const Value t6068[] = {self}; invoke(t6067, NM(307), SITE(3658), t6068, uint32_t(1)); }); });
}
(void)({ const Value t6069 = stop2_11387; ({ const Value t6070[] = {self, t_11507, q2_11508}; invoke(t6069, NM(467), SITE(3659), t6070, uint32_t(3)); }); });
return undefined;
}
// area 38101
Value w425(const Call& c) { (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_11544 = c.fn->held_()[1]; const Value c2_11528 = c.fn->held_()[2]; const bool edge8_11542 = truthy(c.fn->held_()[3]); const Value ink2_11537 = c.fn->held_()[4]; const double w0_11541 = num(c.fn->held_()[5]); const Value mat5_11538 = c.fn->held_()[6];  Value l_11554 = c[0]; Value q2_11555 = c[1]; Value t6115 = c[2]; if (t6115.undef()) t6115 = Value(true); Value s2_11556 = t6115; 
(void)({ const Value t6116 = P15_11546->v; ({ const Value t6117[] = {l_11554}; invoke(t6116, NM(314), SITE(3695), t6117, uint32_t(1)); }); });
if (truthy(q2_11555)) {
{
(void)({ const Value t6118 = f422(q2_11555, mat5_11538); set(c2_11528, NM(27), t6118, SITE(3696)); t6118; });
(void)({ const Value t6119 = c2_11528; invoke(t6119, NM(204), SITE(3697), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6120 = s2_11556; !truthy(t6120) ? t6120 : Value((edge8_11542 || !truthy(q2_11555))); }))) {
{
(void)({ const Value t6121 = ink2_11537; set(c2_11528, NM(289), t6121, SITE(3698)); t6121; });
(void)({ const double t6122 = w0_11541; set(c2_11528, NM(290), Value(t6122), SITE(3699)); t6122; });
(void)({ const Value t6123 = c2_11528; invoke(t6123, NM(291), SITE(3700), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// line3 38525
Value f459(Value x_11845, Value y_11846) { Globals& G = *now_; 
if (!G.has2_1058) {
{
(void)(G.has2_1058 = true);
(void)(G.ax_1060 = x_11845);
(void)(G.ay_1061 = y_11846);
(void)({ const Value t6704 = get(G.P2_1043, NM(276), SITE(4036)); ({ const Value t6705[] = {G.c_1045, x_11845, y_11846}; invoke(t6704, NM(467), SITE(4037), t6705, uint32_t(3)); }); });
return undefined;
}
}
double u_11847 = (num(x_11845) - num(G.ax_1060)); double v_11848 = (num(y_11846) - num(G.ay_1061)); double d_11849 = ({ double t6708 = ({ double t6706 = u_11847; (t6706 * u_11847); }); (t6708 + ({ double t6707 = v_11848; (t6707 * v_11848); })); });
if (((G.held_1059 && !G.open_1069) && ((({ double t6709 = d_11849; (t6709 < G.far2_1068); }) || (({ double t6712 = ({ double t6710 = G.lx_1064; (t6710 * v_11848); }); (t6712 - ({ double t6711 = G.ly_1065; (t6711 * u_11847); })); }) < 0.0)) || (({ double t6715 = ({ double t6713 = u_11847; (t6713 * G.hy_1067); }); (t6715 - ({ double t6714 = v_11848; (t6714 * G.hx_1066); })); }) < 0.0)))) {
{
(void)({ const Value t6716 = get(G.P2_1043, NM(276), SITE(4038)); ({ const Value t6717[] = {G.c_1045, G.px_1062, G.py_1063}; invoke(t6716, NM(467), SITE(4039), t6717, uint32_t(3)); }); });
(void)(G.ax_1060 = G.px_1062);
(void)(G.ay_1061 = G.py_1063);
(void)(G.held_1059 = false);
(void)(u_11847 = (num(x_11845) - num(G.ax_1060)));
(void)(v_11848 = (num(y_11846) - num(G.ay_1061)));
(void)(d_11849 = ({ double t6720 = ({ double t6718 = u_11847; (t6718 * u_11847); }); (t6720 + ({ double t6719 = v_11848; (t6719 * v_11848); })); }));
}
}
double e_11850 = ({ double t6722 = G.THIN2_1057; (t6722 / ({ Value t6721 = (less(G.kx_1053, Value(0.0), 0) ? Value((-num(G.kx_1053))) : G.kx_1053); Jmax(num(t6721), num((less(G.ky_1054, Value(0.0), 0) ? Value((-num(G.ky_1054))) : G.ky_1054))); })); }); double q2_11851 = (e_11850 / ({ const double t6723 = std::sqrt(d_11849); truthy(t6723) ? t6723 : 1e-9; })); double a2_11852 = ({ double t6724 = u_11847; (t6724 + (q2_11851 * v_11848)); }); double b_11853 = ({ double t6725 = v_11848; (t6725 - (q2_11851 * u_11847)); }); double g_11854 = ({ double t6726 = u_11847; (t6726 - (q2_11851 * v_11848)); }); double h4_11855 = ({ double t6727 = v_11848; (t6727 + (q2_11851 * u_11847)); });
if ((!G.held_1059 || G.open_1069)) {
{
(void)(G.held_1059 = true);
(void)(G.open_1069 = (d_11849 <= (e_11850 * e_11850)));
(void)(G.lx_1064 = a2_11852);
(void)(G.ly_1065 = b_11853);
(void)(G.hx_1066 = g_11854);
(void)(G.hy_1067 = h4_11855);
}
} else {
{
if ((({ double t6728 = (G.lx_1064 * b_11853); (t6728 - (G.ly_1065 * a2_11852)); }) > 0.0)) {
{
(void)(G.lx_1064 = a2_11852);
(void)(G.ly_1065 = b_11853);
}
}
if ((({ double t6729 = (g_11854 * G.hy_1067); (t6729 - (h4_11855 * G.hx_1066)); }) > 0.0)) {
{
(void)(G.hx_1066 = g_11854);
(void)(G.hy_1067 = h4_11855);
}
}
}
}
(void)(G.far2_1068 = d_11849);
(void)(G.px_1062 = x_11845);
(void)(G.py_1063 = y_11846);
return undefined;
}
// bodies2 53045
Value f925(Value T6_15058, Value o_15059, Value out10_15060) { Globals& G = *now_; if (missing(out10_15060)) out10_15060 = Value(array()); 
(void)({ const double t12932 = 0.0; set(out10_15060, NM(82), Value(t12932), SITE(8411)); t12932; });
Value g_15061 = get(o_15059, NM(639), SITE(8412)); Value p_15062 = ({ const Value t12933[] = {o_15059}; call(G.partsOf_1790, undefined, t12933, uint32_t(1)); }); double y_15063 = (-(num(({ const Value t12934 = get(T6_15058, NM(4), SITE(8413)); ({ const Value t12935[] = {get(o_15059, NM(103), SITE(8414)), get(o_15059, NM(81), SITE(8415)), get(o_15059, NM(370), SITE(8416))}; invoke(t12934, NM(522), SITE(8417), t12935, uint32_t(3)); }); })) - 30.0)); Value w_15064 = ({ const Value t12936[] = {o_15059}; call(G.halfOf_1802, undefined, t12936, uint32_t(1)); });
if (!truthy(p_15062)) {
{
(void)({ const Value t12937 = out10_15060; ({ const Value t12938[] = {made(SHAPE(159), {get(o_15059, NM(103), SITE(8418)), Value(y_15063), (truthy(g_15061) ? get(g_15061, NM(857), SITE(8419)) : Value(0.0)), Value((num(get(o_15059, NM(85), SITE(8420))) / 2.0)), w_15064})}; invoke(t12937, NM(2), SITE(8421), t12938, uint32_t(1)); }); });
return out10_15060;
}
}
Value mid6_15065 = (less(lengthOf(p_15062, SITE(8427)), Value(1.0), 1) ? Value((({ Value t12941 = ({ Value t12940 = ({ Value t12939 = get(element(p_15062, 0.0), NM(81), SITE(8422)); add(t12939, Value((num(get(element(p_15062, 0.0), NM(85), SITE(8423))) / 2.0))); }); add(t12940, get(element(p_15062, 1.0), NM(81), SITE(8424))); }); (num(t12941) - (num(get(element(p_15062, 1.0), NM(85), SITE(8425))) / 2.0)); }) / 2.0)) : get(element(p_15062, 0.0), NM(81), SITE(8426)));
(void)({ const Value t12942 = p_15062; ({ const Value t12943[] = {Value(function(w926, "", 2, {out10_15060, o_15059, mid6_15065, Value(y_15063), g_15061, w_15064}, 2))}; invoke(t12942, NM(21), SITE(8428), t12943, uint32_t(1)); }); });
return out10_15060;
}
// plug 58494
Value w1071(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14613 = listed({listed({x_15593, Value((num(y_15594) - 0.02))}), listed({add(x_15593, Value(0.03)), add(y_15594, Value(0.07))})}); f992(t14613, 0.03, ({ const Value t14612[] = {TX(883)}; call(tint4_15585, undefined, t14612, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14615 = listed({listed({add(x_15593, Value(0.03)), add(y_15594, Value(0.07))}), listed({add(x_15593, Value(0.04)), add(y_15594, Value(0.1))})}); f992(t14615, 0.02, ({ const Value t14614[] = {TX(655)}; call(tint4_15585, undefined, t14614, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// mane 59211
Value f1108(bool far8_15916, Value other2_15699, Box* c2_15674, Value farLegs_15756, Value nearLegs_15757, bool young2_15685, double bob_15719, Value eat_15713, double tilt2_15724, double drop4_15721, bool fine2_15689, bool near14_15690, Value R6_15729, Value crest3_15743, Value C7_15736, Value N8_15741, Value ha_15742, double hs_15739) { Globals& G = *now_; 
(void)({ Value t15524 = c2_15674->v; ({ const Value t15523 = ({ const Value t15522[] = {other2_15699, TX(915), Value((far8_15916 ? 0.34 : 0.0))}; call(G.blend3_1968, undefined, t15522, uint32_t(3)); }); set(t15524, NM(27), t15523, SITE(9889)); t15523; }); });
for (Walk t15525((far8_15916 ? farLegs_15756 : nearLegs_15757)); t15525.next();) { Value l_15917 = t15525.now();
if (!truthy(get(l_15917, NM(1027), SITE(9890)))) {
{
const Value t15526 = listOf(listed({element(get(l_15917, NM(124), SITE(9891)), 0.0), element(get(l_15917, NM(124), SITE(9892)), 1.0), element(get(l_15917, NM(124), SITE(9893)), 2.0)})); Value a2_15918 = element(t15526, 0.0); Value b_15919 = element(t15526, 1.0); Value k2_15920 = element(t15526, 2.0); Value x2_15921 = ({ const Value t15527[] = {element(k2_15920, 0.0), element(element(get(l_15917, NM(124), SITE(9894)), 3.0), 0.0), Value(0.25)}; call(G.mix3_265, undefined, t15527, uint32_t(3)); }); Value y2_15922 = ({ const Value t15528[] = {element(k2_15920, 1.0), element(element(get(l_15917, NM(124), SITE(9895)), 3.0), 1.0), Value(0.25)}; call(G.mix3_265, undefined, t15528, uint32_t(3)); }); double w_15923 = (young2_15685 ? 0.7 : 1.0);
(void)({ const Value t15529 = c2_15674->v; invoke(t15529, NM(119), SITE(9896), nullptr, uint32_t(0)); });
(void)({ const Value t15530 = c2_15674->v; ({ const Value t15531[] = {element(a2_15918, 0.0), add(element(a2_15918, 1.0), Value(0.16))}; invoke(t15530, NM(326), SITE(9897), t15531, uint32_t(2)); }); });
(void)({ const Value t15532 = c2_15674->v; ({ const Value t15533[] = {Value((num(element(a2_15918, 0.0)) - 0.13)), add(element(a2_15918, 1.0), Value(0.12)), Value((num(element(b_15919, 0.0)) - (0.13 * w_15923))), element(b_15919, 1.0), Value((num(x2_15921) - (0.08 * w_15923))), add(y2_15922, Value(0.03))}; invoke(t15532, NM(338), SITE(9898), t15533, uint32_t(6)); }); });
(void)f1106(listed({listed({Value((num(x2_15921) - (0.08 * w_15923))), add(y2_15922, Value(0.03))}), listed({add(x2_15921, Value((0.075 * w_15923))), add(y2_15922, Value(0.03))})}), (0.07 * w_15923), 0.05, c2_15674);
(void)({ const Value t15534 = c2_15674->v; ({ const Value t15535[] = {add(element(b_15919, 0.0), Value((0.13 * w_15923))), element(b_15919, 1.0), add(element(a2_15918, 0.0), Value(0.13)), add(element(a2_15918, 1.0), Value(0.12)), element(a2_15918, 0.0), add(element(a2_15918, 1.0), Value(0.16))}; invoke(t15534, NM(338), SITE(9899), t15535, uint32_t(6)); }); });
(void)({ const Value t15536 = c2_15674->v; invoke(t15536, NM(277), SITE(9900), nullptr, uint32_t(0)); });
(void)({ const Value t15537 = c2_15674->v; invoke(t15537, NM(204), SITE(9901), nullptr, uint32_t(0)); });
}
}
}
if (far8_15916) {
return undefined;
}
(void)({ const Value t15538 = c2_15674->v; invoke(t15538, NM(35), SITE(9902), nullptr, uint32_t(0)); });
(void)({ const Value t15539 = c2_15674->v; ({ const Value t15540[] = {Value(0.0), Value(bob_15719)}; invoke(t15539, NM(187), SITE(9903), t15540, uint32_t(2)); }); });
(void)({ const Value t15541[] = {c2_15674->v, glue({TX(946), other2_15699, TX(254), ({ const Value t15542 = eat_15713; ({ const Value t15543[] = {Value(3.0)}; invoke(t15542, NM(437), SITE(9904), t15543, uint32_t(1)); }); }), TX(254), ({ const Value t15544 = Value(tilt2_15724); ({ const Value t15545[] = {Value(3.0)}; invoke(t15544, NM(437), SITE(9905), t15545, uint32_t(1)); }); }), TX(254), ({ const Value t15546 = Value(drop4_15721); ({ const Value t15547[] = {Value(2.0)}; invoke(t15546, NM(437), SITE(9906), t15547, uint32_t(1)); }); }), TX(254), Value(young2_15685), Value(fine2_15689), Value(near14_15690)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f1118(Value(function(w1109, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15674), 0), Value(bob_15719), other2_15699, R6_15729, Value(young2_15685), crest3_15743, C7_15736, Value(fine2_15689), Value(drop4_15721), Value(near14_15690), N8_15741, ha_15742, Value(hs_15739)}, 2)), c2_15674)}; call(G.still5_1974, undefined, t15541, uint32_t(4)); });
(void)({ const Value t15548 = c2_15674->v; invoke(t15548, NM(40), SITE(9907), nullptr, uint32_t(0)); });
return undefined;
}
// function 60190
Value w1139(const Call& c) { (void)c;   const Value q2_16040 = c.fn->held_()[0];   
return get(q2_16040, NM(126), SITE(10811));
}
// function 61626
Value w1180(const Call& c) { (void)c;   Box* day17_16603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_16604 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_16601 = c.fn->held_()[2]; const bool dry6_16602 = truthy(c.fn->held_()[3]);  Value d_16605 = c[0]; 
if ((!equal(d_16605, day17_16603->v) || !truthy(was_16604->v))) {
{
(void)(day17_16603->v = d_16605);
(void)(was_16604->v = f1178(({ const Value t18291[] = {d_16605}; call(q2_16601, undefined, t18291, uint32_t(1)); }), Value(dry6_16602)));
}
}
return was_16604->v;
}
// function 61741
Value w1193(const Call& c) { (void)c;     Value u2_16659 = c[0]; 
return Value(equal(get(u2_16659, NM(152), SITE(11675)), TX(567)));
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
// function 64545
static Sleeper g1408(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17630 = c[0]; 
Value l_17631 = ({ const Value t21291[] = {S44_17630, listed({TX(1210), TX(1445), TX(53)}), Value(3.0)}; call(G.group2_2157, undefined, t21291, uint32_t(3)); });
(void)(co_await Each{({ const Value t21292 = S44_17630; ({ Arr* t21293 = array(1); spread(t21293, ({ const Value t21294 = l_17631; ({ const Value t21295[] = {Value(function(w1409, "", 2, {S44_17630}, 2))}; invoke(t21294, NM(16), SITE(13460), t21295, uint32_t(1)); }); })); const Value t21293r = invoke(t21292, NM(292), SITE(13461), t21293->a, uint32_t(t21293->n)); keep(t21293); t21293r; }); })});
(void)({ const double t21296 = 1.0; set(element(l_17631, 0.0), NM(370), Value(t21296), SITE(13462)); t21296; });
(void)({ Value t21299 = element(l_17631, 1.0); ({ const double t21298 = ({ const double t21297 = (-1.0); set(element(l_17631, 2.0), NM(370), Value(t21297), SITE(13463)); t21297; }); set(t21299, NM(370), Value(t21298), SITE(13464)); t21298; }); });
{ double i_17634 = 0.0;
for (; (i_17634 < 4.0); (i_17634 = (i_17634 + 1.0))) {
{
(void)(co_await Each{({ const Value t21301 = S44_17630; ({ const Value t21302[] = {({ const Value t21303 = element(l_17631, 0.0); ({ const Value t21304[] = {TX(1213), ({ const Value t21305 = S44_17630; ({ const Value t21306[] = {Value(3.0), Value(6.0)}; invoke(t21305, NM(126), SITE(13465), t21306, uint32_t(2)); }); })}; invoke(t21303, NM(1140), SITE(13466), t21304, uint32_t(2)); }); }), ({ const Value t21307 = element(l_17631, 1.0); ({ const Value t21308[] = {({ const Value t21309 = S44_17630; ({ const Value t21310[] = {TX(929), TX(635), TX(1400)}; invoke(t21309, NM(1137), SITE(13467), t21310, uint32_t(3)); }); }), ({ const Value t21311 = S44_17630; ({ const Value t21312[] = {Value(3.0), Value(6.0)}; invoke(t21311, NM(126), SITE(13468), t21312, uint32_t(2)); }); })}; invoke(t21307, NM(1140), SITE(13469), t21308, uint32_t(2)); }); }), ({ const Value t21313 = element(l_17631, 2.0); ({ const Value t21314[] = {({ const Value t21315 = S44_17630; ({ const Value t21316[] = {TX(1446), TX(1400), TX(1125)}; invoke(t21315, NM(1137), SITE(13470), t21316, uint32_t(3)); }); }), ({ const Value t21317 = S44_17630; ({ const Value t21318[] = {Value(3.0), Value(6.0)}; invoke(t21317, NM(126), SITE(13471), t21318, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(({ const Value t21319 = S44_17630; ({ const Value t21320[] = {Value(0.4)}; invoke(t21319, NM(124), SITE(13472), t21320, uint32_t(1)); }); })) ? TX(1078) : ({ 0.0; undefined; }))})}; invoke(t21313, NM(1140), SITE(13473), t21314, uint32_t(3)); }); })}; invoke(t21301, NM(292), SITE(13474), t21302, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t21321 = S44_17630; ({ Arr* t21322 = array(1); spread(t21322, ({ const Value t21323 = l_17631; ({ const Value t21324[] = {Value(function(w1410, "", 1, {}, 2))}; invoke(t21323, NM(16), SITE(13475), t21324, uint32_t(1)); }); })); const Value t21322r = invoke(t21321, NM(292), SITE(13476), t21322->a, uint32_t(t21322->n)); keep(t21322); t21322r; }); })});
(void)({ const Value t21325 = S44_17630; ({ const Value t21326[] = {TX(1184), Value((-18.0)), element(l_17631, 0.0)}; invoke(t21325, NM(1122), SITE(13477), t21326, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21327 = S44_17630; ({ Arr* t21328 = array(1); spread(t21328, ({ const Value t21329 = l_17631; ({ const Value t21330[] = {Value(function(w1411, "", 1, {}, 2))}; invoke(t21329, NM(16), SITE(13478), t21330, uint32_t(1)); }); })); const Value t21328r = invoke(t21327, NM(292), SITE(13479), t21328->a, uint32_t(t21328->n)); keep(t21328); t21328r; }); })});
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64667
Value w1429(const Call& c) { (void)c;     Value S44_17668 = c[0]; 
return ({ Obj* t21587 = object(5); copyInto(t21587, ({ const Value t21588 = S44_17668; ({ const Value t21589[] = {TX(1169)}; invoke(t21588, NM(425), SITE(13652), t21589, uint32_t(1)); }); })); t21587->put(NM(590), Value(1.0)); t21587->put(NM(594), Value(1.0)); t21587->put(NM(282), Value((truthy(({ const Value t21590 = S44_17668; ({ const Value t21591[] = {Value(0.5)}; invoke(t21590, NM(124), SITE(13653), t21591, uint32_t(1)); }); })) ? 1.0 : 0.0))); t21587->put(NM(283), TX(1460)); Value{t21587}; });
}
// function 65467
static Sleeper g1567(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17956 = c[0]; 
Value o_17957 = ({ const Value t23408 = S44_17956; ({ const Value t23409[] = {TX(1135), TX(13)}; invoke(t23408, NM(1138), SITE(14865), t23409, uint32_t(2)); }); }); Value d_17958 = ({ const Value t23410 = S44_17956; ({ const Value t23411[] = {({ const Value t23412[] = {S44_17956}; call(G.breed_2178, undefined, t23412, uint32_t(1)); }), o_17957, made(SHAPE(274), {Value(false)})}; invoke(t23410, NM(1139), SITE(14866), t23411, uint32_t(3)); }); });
(void)({ const bool t23413 = true; set(d_17958, NM(710), Value(t23413), SITE(14867)); t23413; });
(void)({ const bool t23414 = true; set(d_17958, NM(1141), Value(t23414), SITE(14868)); t23414; });
(void)({ const Value t23415 = add(get(o_17957, NM(7), SITE(14869)), Value(5.0)); set(d_17958, NM(7), t23415, SITE(14870)); t23415; });
(void)({ const double t23416 = 1.0; set(d_17958, NM(370), Value(t23416), SITE(14871)); t23416; });
(void)({ const Value t23417 = TX(929); set(o_17957, NM(698), t23417, SITE(14872)); t23417; });
(void)({ const Value t23418 = S44_17956; ({ const Value t23419[] = {TX(1510), Value((-12.0)), o_17957}; invoke(t23418, NM(1122), SITE(14873), t23419, uint32_t(3)); }); });
{ Box* i_17959 = box(Value(0.0));
for (bool t23420 = false;; t23420 = true) { if (t23420) { i_17959 = box(i_17959->v); (i_17959->v = Value((num(i_17959->v) + 1.0)));
 } if (!less(i_17959->v, Value(4.0), 0)) break;
{
Value x_17960 = ({ Value t23424 = ({ Value t23421 = get(S44_17956, NM(7), SITE(14874)); add(t23421, Value((truthy(double(i32(num(i_17959->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t23424, ({ const Value t23422 = S44_17956; ({ const Value t23423[] = {Value((-1.0)), Value(1.0)}; invoke(t23422, NM(126), SITE(14875), t23423, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t23425 = S44_17956; ({ const Value t23426[] = {({ const Value t23427 = d_17958; ({ const Value t23428[] = {x_17960, Value((num(get(S44_17956, NM(522), SITE(14876))) - 0.1)), made(SHAPE(271), {Value(4.6)})}; invoke(t23427, NM(1136), SITE(14877), t23428, uint32_t(3)); }); }), ({ const Value t23429 = Value(function(w1568, "", 0, {S44_17956, o_17957, x_17960, Value(reinterpret_cast<uint64_t>(i_17959), 0)}, 0)); call(t23429, undefined, nullptr, uint32_t(0)); })}; invoke(t23425, NM(292), SITE(14878), t23426, uint32_t(2)); }); })});
(void)({ const Value t23430[] = {S44_17956, d_17958}; call(G.bark_2179, undefined, t23430, uint32_t(2)); });
(void)(co_await Each{({ const Value t23431 = o_17957; ({ const Value t23432[] = {TX(1498), Value(1.4)}; invoke(t23431, NM(1140), SITE(14879), t23432, uint32_t(2)); }); })});
}
} }
(void)({ const double t23433 = 0.0; set(o_17957, NM(698), Value(t23433), SITE(14880)); t23433; });
(void)(co_await Each{({ const Value t23434 = o_17957; ({ const Value t23435[] = {TX(1213), Value(2.0)}; invoke(t23434, NM(1140), SITE(14881), t23435, uint32_t(2)); }); })});
(void)({ const double t23437 = (({ Value t23436 = get(d_17958, NM(7), SITE(14882)); less(t23436, get(o_17957, NM(7), SITE(14883)), 1); }) ? 1.0 : (-1.0)); set(o_17957, NM(370), Value(t23437), SITE(14884)); t23437; });
(void)(co_await Each{({ const Value t23438 = o_17957; ({ const Value t23439[] = {TX(1239), Value(2.0), made(SHAPE(182), {TX(1127)})}; invoke(t23438, NM(1140), SITE(14885), t23439, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23440 = d_17958; ({ const Value t23441[] = {({ Value t23442 = get(o_17957, NM(7), SITE(14886)); add(t23442, Value((num(get(o_17957, NM(370), SITE(14887))) * 0.6))); }), Value((num(get(S44_17956, NM(522), SITE(14888))) - 0.1)), made(SHAPE(271), {Value(2.0)})}; invoke(t23440, NM(1136), SITE(14889), t23441, uint32_t(3)); }); })});
(void)({ const double t23443 = 0.3; set(d_17958, NM(1006), Value(t23443), SITE(14890)); t23443; });
(void)(co_await Each{({ const Value t23444 = o_17957; ({ const Value t23445[] = {TX(1239), Value(3.0)}; invoke(t23444, NM(1140), SITE(14891), t23445, uint32_t(2)); }); })});
(void)({ const double t23446 = 0.0; set(d_17958, NM(1006), Value(t23446), SITE(14892)); t23446; });
(void)({ const bool t23448 = ({ const bool t23447 = false; set(d_17958, NM(1141), Value(t23447), SITE(14893)); t23447; }); set(d_17958, NM(710), Value(t23448), SITE(14894)); t23448; });
(void)({ const bool t23449 = true; set(d_17958, NM(1143), Value(t23449), SITE(14895)); t23449; });
(void)(co_await Each{({ const Value t23450 = o_17957; invoke(t23450, NM(143), SITE(14896), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65753
Value w1592(const Call& c) { (void)c;   const Value S44_18028 = c.fn->held_()[0];  Value i_18033 = c[0]; 
return ({ const Value t24032 = S44_18028; ({ const Value t24033[] = {TX(1592), null, made(SHAPE(275), {Value(({ double t24034 = (num(element(get(S44_18028, NM(545), SITE(15310)), 0.0)) - 1.0); (t24034 - (num(i_18033) * 0.8)); })), Value((num(get(S44_18028, NM(522), SITE(15311))) - 0.06)), Value((truthy(i_18033) ? 0.75 : 1.0))})}; invoke(t24032, NM(1139), SITE(15312), t24033, uint32_t(3)); }); });
}
// function 65796
static Sleeper g1605(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18041 = c.fn->held_()[0]; const Value i_18060 = c.fn->held_()[1]; const Value a2_18059 = c.fn->held_()[2]; const Value D11_18043 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24245 = S44_18041; ({ const Value t24246[] = {Value((num(i_18060) * 0.5))}; invoke(t24245, NM(859), SITE(15441), t24246, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24247 = a2_18059; ({ const Value t24248[] = {D11_18043, get(G.Z_2175, NM(568), SITE(15442)), made(SHAPE(282), {Value(true)})}; invoke(t24247, NM(1136), SITE(15443), t24248, uint32_t(3)); }); })});
if (truthy(get(get(S44_18041, NM(1093), SITE(15444)), NM(647), SITE(15445)))) {
(void)(co_await Each{({ const Value t24249 = a2_18059; ({ const Value t24250[] = {Value(({ Value t24251 = get(get(get(get(S44_18041, NM(1093), SITE(15446)), NM(647), SITE(15447)), NM(124), SITE(15448)), NM(1085), SITE(15449)); (num(t24251) - ((num(get(get(get(get(S44_18041, NM(1093), SITE(15450)), NM(647), SITE(15451)), NM(124), SITE(15452)), NM(103), SITE(15453))) * num(i_18060)) * 0.8)); })), Value(26.4), made(SHAPE(328), {Value(true), Value(true)})}; invoke(t24249, NM(1136), SITE(15454), t24250, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1605(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1605(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66382
static Sleeper g1659(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18171 = c[0]; 
Value L5_18172 = get(get(S44_18171, NM(219), SITE(16212)), NM(104), SITE(16213)); Value b_18173 = ({ const Value t25303 = S44_18171; ({ const Value t25304[] = {(equal(L5_18172, TX(48)) ? TX(1613) : (equal(L5_18172, TX(487)) ? TX(1614) : TX(910))), null, made(SHAPE(332), {Value((num(element(get(S44_18171, NM(545), SITE(16214)), 0.0)) - 3.0)), get(S44_18171, NM(522), SITE(16215)), Value(3.0), ({ const Value t25305 = S44_18171; ({ const Value t25306[] = {TX(1615), TX(1616), TX(1438)}; invoke(t25305, NM(1137), SITE(16216), t25306, uint32_t(3)); }); })})}; invoke(t25303, NM(1139), SITE(16217), t25304, uint32_t(3)); }); }); Value l_18174 = ({ const Value t25307[] = {S44_18171, TX(1135), Value(3.0), TX(9)}; call(G.group3_2160, undefined, t25307, uint32_t(4)); });
(void)({ const Value t25308 = S44_18171; ({ const Value t25309[] = {TX(910), Value((-6.0)), b_18173}; invoke(t25308, NM(1122), SITE(16218), t25309, uint32_t(3)); }); });
(void)({ const Value t25310 = S44_18171; ({ const Value t25311[] = {({ const Value t25312 = S44_18171; ({ Arr* t25313 = array(1); spread(t25313, ({ const Value t25314 = l_18174; ({ const Value t25315[] = {Value(function(w1660, "", 2, {S44_18171}, 2))}; invoke(t25314, NM(16), SITE(16219), t25315, uint32_t(1)); }); })); const Value t25313r = invoke(t25312, NM(292), SITE(16220), t25313->a, uint32_t(t25313->n)); keep(t25313); t25313r; }); })}; invoke(t25310, NM(453), SITE(16221), t25311, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25316 = b_18173; ({ const Value t25317[] = {get(S44_18171, NM(7), SITE(16222)), get(S44_18171, NM(522), SITE(16223)), made(SHAPE(271), {Value(3.0)})}; invoke(t25316, NM(1136), SITE(16224), t25317, uint32_t(3)); }); })});
(void)({ const Value t25318 = S44_18171; ({ const Value t25319[] = {TX(1444), Value((-8.0)), element(l_18174, 0.0)}; invoke(t25318, NM(1122), SITE(16225), t25319, uint32_t(3)); }); });
(void)({ const Value t25320 = S44_18171; ({ const Value t25321[] = {({ const Value t25322 = S44_18171; ({ Arr* t25323 = array(1); spread(t25323, ({ const Value t25324 = l_18174; ({ const Value t25325[] = {Value(function(w1661, "", 1, {}, 2))}; invoke(t25324, NM(16), SITE(16226), t25325, uint32_t(1)); }); })); const Value t25323r = invoke(t25322, NM(292), SITE(16227), t25323->a, uint32_t(t25323->n)); keep(t25323); t25323r; }); })}; invoke(t25320, NM(453), SITE(16228), t25321, uint32_t(1)); }); });
(void)({ const double t25326 = 1.0; set(b_18173, NM(1006), Value(t25326), SITE(16229)); t25326; });
(void)(co_await Each{({ const Value t25327 = S44_18171; ({ const Value t25328[] = {Value(4.0)}; invoke(t25327, NM(859), SITE(16230), t25328, uint32_t(1)); }); })});
(void)({ const double t25329 = 0.0; set(b_18173, NM(1006), Value(t25329), SITE(16231)); t25329; });
Value m3_18175 = ({ const Value t25330 = S44_18171; ({ const Value t25331[] = {(equal(L5_18172, TX(48)) ? TX(1210) : TX(53)), TX(13)}; invoke(t25330, NM(1138), SITE(16232), t25331, uint32_t(2)); }); });
(void)({ const Value t25332 = (equal(L5_18172, TX(48)) ? TX(1131) : TX(1393)); set(m3_18175, NM(84), t25332, SITE(16233)); t25332; });
(void)(co_await Each{({ const Value t25333 = m3_18175; ({ const Value t25334[] = {Value((num(get(S44_18171, NM(7), SITE(16234))) - 3.0)), get(S44_18171, NM(522), SITE(16235)), made(SHAPE(282), {Value(true)})}; invoke(t25333, NM(1136), SITE(16236), t25334, uint32_t(3)); }); })});
(void)({ const Value t25335 = S44_18171; ({ const Value t25336[] = {TX(1189), Value((-10.0)), m3_18175}; invoke(t25335, NM(1122), SITE(16237), t25336, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25337 = m3_18175; ({ const Value t25338[] = {TX(286), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t25337, NM(1140), SITE(16238), t25338, uint32_t(3)); }); })});
{ double i_18179 = 0.0;
for (; (i_18179 < 2.0); (i_18179 = (i_18179 + 1.0))) {
{
(void)(co_await Each{({ const Value t25340 = b_18173; ({ const Value t25341[] = {add(get(S44_18171, NM(7), SITE(16239)), Value(3.6)), get(S44_18171, NM(522), SITE(16240)), made(SHAPE(271), {Value(2.6)})}; invoke(t25340, NM(1136), SITE(16241), t25341, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25342 = m3_18175; ({ const Value t25343[] = {Value((num(get(b_18173, NM(7), SITE(16242))) - 1.7)), get(S44_18171, NM(522), SITE(16243)), made(SHAPE(282), {Value(true)})}; invoke(t25342, NM(1136), SITE(16244), t25343, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25344 = b_18173; ({ const Value t25345[] = {Value((num(get(S44_18171, NM(7), SITE(16245))) - 1.0)), get(S44_18171, NM(522), SITE(16246)), made(SHAPE(271), {Value(2.0)})}; invoke(t25344, NM(1136), SITE(16247), t25345, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25346 = m3_18175; ({ const Value t25347[] = {TX(1386), Value(1.4)}; invoke(t25346, NM(1140), SITE(16248), t25347, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t25348 = m3_18175; ({ const Value t25349[] = {TX(1394), Value(1.2), made(SHAPE(273), {Value(1.0)})}; invoke(t25348, NM(1140), SITE(16249), t25349, uint32_t(3)); }); })});
(void)({ const Value t25350 = ({ 0.0; undefined; }); set(m3_18175, NM(84), t25350, SITE(16250)); t25350; });
(void)({ const Value t25351 = m3_18175; set(b_18173, NM(1172), t25351, SITE(16251)); t25351; });
(void)({ const bool t25352 = true; set(b_18173, NM(1143), Value(t25352), SITE(16252)); t25352; });
(void)({ const double t25353 = 1.9; set(b_18173, NM(1154), Value(t25353), SITE(16253)); t25353; });
(void)({ const double t25354 = 1.0; set(b_18173, NM(1173), Value(t25354), SITE(16254)); t25354; });
(void)(co_await Each{({ const Value t25355 = m3_18175; ({ const Value t25356[] = {TX(1133), Value(2.4)}; invoke(t25355, NM(1140), SITE(16255), t25356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25357 = m3_18175; ({ const Value t25358[] = {Value((-1.0)), made(SHAPE(271), {Value(1.0)})}; invoke(t25357, NM(143), SITE(16256), t25358, uint32_t(2)); }); })});
co_return undefined;
}
Value w1659(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1659(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67149
static Sleeper g1751(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18416 = c[0]; 
Value T6_18417 = ({ const Value t26837 = get(S44_18416, NM(1093), SITE(17193)); ({ const Value t26838[] = {S44_18416, get(S44_18416, NM(7), SITE(17194))}; invoke(t26837, NM(1174), SITE(17195), t26838, uint32_t(2)); }); });
if (!truthy(T6_18417)) {
co_return undefined;
}
Value L5_18418 = get(get(S44_18416, NM(219), SITE(17196)), NM(104), SITE(17197)); Value k_18419 = (equal(L5_18418, TX(487)) ? TX(1606) : (equal(L5_18418, TX(527)) ? TX(1495) : (equal(L5_18418, TX(47)) ? TX(1592) : (equal(L5_18418, TX(48)) ? TX(1227) : TX(918))))); const Value t26840 = listOf(({ const Value t26839[] = {T6_18417}; call(G.seats2_2163, undefined, t26839, uint32_t(1)); })); Value p_18420 = element(t26840, 0.0); Value q2_18421 = element(t26840, 1.0); Value a2_18422 = ({ const Value t26841 = S44_18416; ({ const Value t26842[] = {({ const Value t26843 = S44_18416; ({ const Value t26844[] = {TX(1123), TX(1346)}; invoke(t26843, NM(1137), SITE(17198), t26844, uint32_t(2)); }); }), TX(13)}; invoke(t26841, NM(1138), SITE(17199), t26842, uint32_t(2)); }); }); Value b_18423 = ({ const Value t26845 = S44_18416; ({ const Value t26846[] = {TX(1346), TX(13)}; invoke(t26845, NM(1138), SITE(17200), t26846, uint32_t(2)); }); });
(void)({ const Value t26847 = b_18423; const Value t26849 = get(t26847, NM(7), SITE(17201)); const double t26850 = (num(t26849) - 0.9); set(t26847, NM(7), Value(t26850), SITE(17202)); t26850; });
(void)(co_await Each{({ const Value t26851 = S44_18416; ({ const Value t26852[] = {({ const Value t26853 = a2_18422; ({ const Value t26854[] = {element(p_18420, 0.0), element(p_18420, 1.0)}; invoke(t26853, NM(1136), SITE(17203), t26854, uint32_t(2)); }); }), ({ const Value t26855 = b_18423; ({ const Value t26856[] = {element(q2_18421, 0.0), element(q2_18421, 1.0)}; invoke(t26855, NM(1136), SITE(17204), t26856, uint32_t(2)); }); })}; invoke(t26851, NM(292), SITE(17205), t26852, uint32_t(2)); }); })});
(void)({ const Value t26857 = element(p_18420, 2.0); set(a2_18422, NM(370), t26857, SITE(17206)); t26857; });
(void)({ const Value t26858 = element(q2_18421, 2.0); set(b_18423, NM(370), t26858, SITE(17207)); t26858; });
(void)({ const Value t26862 = ({ const Value t26861 = ({ const Value t26860 = ({ const Value t26859 = TX(1623); set(b_18423, NM(361), t26859, SITE(17208)); t26859; }); set(b_18423, NM(698), t26860, SITE(17209)); t26860; }); set(a2_18422, NM(361), t26861, SITE(17210)); t26861; }); set(a2_18422, NM(698), t26862, SITE(17211)); t26862; });
Value f3_18424 = ({ const Value t26863 = S44_18416; ({ const Value t26864[] = {TX(784), get(T6_18417, NM(7), SITE(17212)), Value((G.TZ_2130 - 0.06)), made(SHAPE(295), {Value(0.77), TX(1624)})}; invoke(t26863, NM(411), SITE(17213), t26864, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26865 = S44_18416; ({ const Value t26866[] = {({ const Value t26867 = a2_18422; ({ const Value t26868[] = {TX(1623), Value(9.0), made(SHAPE(185), {TX(1127), TX(1624)})}; invoke(t26867, NM(1140), SITE(17214), t26868, uint32_t(3)); }); }), ({ const Value t26869 = b_18423; ({ const Value t26870[] = {TX(1468), Value(9.0)}; invoke(t26869, NM(1140), SITE(17215), t26870, uint32_t(2)); }); })}; invoke(t26865, NM(292), SITE(17216), t26866, uint32_t(2)); }); })});
Value d_18425 = ({ const Value t26871 = S44_18416; ({ const Value t26872[] = {k_18419, null, made(SHAPE(288), {Value(Jmin(40.0, num(add(element(get(S44_18416, NM(545), SITE(17217)), 1.0), Value(2.0))))), get(G.Z_2175, NM(158), SITE(17218))})}; invoke(t26871, NM(1139), SITE(17219), t26872, uint32_t(3)); }); });
(void)({ const double t26873 = (-1.0); set(d_18425, NM(370), Value(t26873), SITE(17220)); t26873; });
(void)(co_await Each{({ const Value t26874 = d_18425; ({ const Value t26875[] = {add(get(T6_18417, NM(7), SITE(17221)), Value(3.0)), get(G.Z_2175, NM(158), SITE(17222)), made(SHAPE(271), {Value(1.2)})}; invoke(t26874, NM(1136), SITE(17223), t26875, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26876 = S44_18416; ({ const Value t26877[] = {Value(1.6)}; invoke(t26876, NM(859), SITE(17224), t26877, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26878 = d_18425; ({ const Value t26879[] = {add(get(T6_18417, NM(7), SITE(17225)), Value(0.5)), Value((G.TZ_2130 + 0.35)), made(SHAPE(271), {Value(3.4)})}; invoke(t26878, NM(1136), SITE(17226), t26879, uint32_t(3)); }); })});
(void)({ const bool t26880 = true; set(f3_18424, NM(1144), Value(t26880), SITE(17227)); t26880; });
(void)({ const double t26881 = 0.4; set(d_18425, NM(1006), Value(t26881), SITE(17228)); t26881; });
(void)({ const Value t26882 = S44_18416; ({ const Value t26883[] = {TX(1444), Value((-18.0)), b_18423}; invoke(t26882, NM(1122), SITE(17229), t26883, uint32_t(3)); }); });
(void)({ const double t26884 = 0.0; set(a2_18422, NM(698), Value(t26884), SITE(17230)); t26884; });
(void)({ const Value t26885 = TX(1324); set(b_18423, NM(698), t26885, SITE(17231)); t26885; });
(void)({ const Value t26886 = S44_18416; ({ const Value t26887[] = {({ const Value t26888 = b_18423; ({ const Value t26889[] = {TX(1468), Value(3.0)}; invoke(t26888, NM(1140), SITE(17232), t26889, uint32_t(2)); }); })}; invoke(t26886, NM(453), SITE(17233), t26887, uint32_t(1)); }); });
(void)({ const Value t26890 = S44_18416; ({ const Value t26891[] = {({ const Value t26892 = d_18425; ({ const Value t26893[] = {Value(1.0), made(SHAPE(271), {Value(5.0)})}; invoke(t26892, NM(143), SITE(17234), t26893, uint32_t(2)); }); })}; invoke(t26890, NM(453), SITE(17235), t26891, uint32_t(1)); }); });
(void)({ const Value t26894 = a2_18422; ({ const Value t26895[] = {TX(1510), Value((-16.0))}; invoke(t26894, NM(1182), SITE(17236), t26895, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26896 = a2_18422; ({ const Value t26897[] = {add(get(T6_18417, NM(7), SITE(17237)), Value(4.0)), Value(24.4), made(SHAPE(282), {Value(true)})}; invoke(t26896, NM(1136), SITE(17238), t26897, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26898 = a2_18422; ({ const Value t26899[] = {TX(1383), Value(2.0)}; invoke(t26898, NM(1140), SITE(17239), t26899, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26900 = a2_18422; ({ const Value t26901[] = {TX(1213), Value(2.0)}; invoke(t26900, NM(1140), SITE(17240), t26901, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26902 = a2_18422; ({ const Value t26903[] = {Value((num(get(T6_18417, NM(7), SITE(17241))) - 1.4)), Value(24.3)}; invoke(t26902, NM(1136), SITE(17242), t26903, uint32_t(2)); }); })});
(void)({ const Value t26904 = S44_18416; ({ const Value t26905[] = {TX(1492), Value((-20.0)), b_18423}; invoke(t26904, NM(1122), SITE(17243), t26905, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26906 = S44_18416; ({ const Value t26907[] = {({ const Value t26908 = b_18423; ({ const Value t26909[] = {TX(1468), Value(3.0)}; invoke(t26908, NM(1140), SITE(17244), t26909, uint32_t(2)); }); }), ({ const Value t26910 = a2_18422; ({ const Value t26911[] = {TX(1241), Value(3.0)}; invoke(t26910, NM(1140), SITE(17245), t26911, uint32_t(2)); }); })}; invoke(t26906, NM(292), SITE(17246), t26907, uint32_t(2)); }); })});
(void)({ const double t26912 = 0.0; set(b_18423, NM(698), Value(t26912), SITE(17247)); t26912; });
(void)({ const Value t26913 = TX(509); set(b_18423, NM(361), t26913, SITE(17248)); t26913; });
(void)(co_await Each{({ const Value t26914 = S44_18416; ({ const Value t26915[] = {({ const Value t26916 = a2_18422; ({ const Value t26917[] = {Value((-1.0))}; invoke(t26916, NM(143), SITE(17249), t26917, uint32_t(1)); }); }), ({ const Value t26918 = b_18423; ({ const Value t26919[] = {Value((-1.0))}; invoke(t26918, NM(143), SITE(17250), t26919, uint32_t(1)); }); })}; invoke(t26914, NM(292), SITE(17251), t26915, uint32_t(2)); }); })});
co_return undefined;
}
Value w1751(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1751(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67438
static Sleeper g1780(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18528 = c[0]; 
Value T6_18529 = ({ const Value t27446 = get(S44_18528, NM(1093), SITE(17589)); ({ const Value t27447[] = {S44_18528, get(S44_18528, NM(7), SITE(17590))}; invoke(t27446, NM(1174), SITE(17591), t27447, uint32_t(2)); }); });
if (!truthy(T6_18529)) {
co_return undefined;
}
Value a2_18530 = ({ const Value t27448 = S44_18528; ({ const Value t27449[] = {({ const Value t27450 = S44_18528; ({ const Value t27451[] = {TX(1123), TX(1372), TX(1169)}; invoke(t27450, NM(1137), SITE(17592), t27451, uint32_t(3)); }); }), TX(13)}; invoke(t27448, NM(1138), SITE(17593), t27449, uint32_t(2)); }); }); Value b_18531 = ({ const Value t27452 = S44_18528; ({ const Value t27453[] = {TX(1346), TX(13)}; invoke(t27452, NM(1138), SITE(17594), t27453, uint32_t(2)); }); }); const Value t27455 = listOf(({ const Value t27454[] = {T6_18529}; call(G.seats2_2163, undefined, t27454, uint32_t(1)); })); Value p_18532 = element(t27455, 0.0); Value q2_18533 = element(t27455, 1.0);
(void)({ const Value t27457 = ({ const Value t27456 = ({ 0.0; undefined; }); set(b_18531, NM(84), t27456, SITE(17595)); t27456; }); set(a2_18530, NM(84), t27457, SITE(17596)); t27457; });
(void)({ const Value t27458 = b_18531; const Value t27460 = get(t27458, NM(7), SITE(17597)); const double t27461 = (num(t27460) - 0.9); set(t27458, NM(7), Value(t27461), SITE(17598)); t27461; });
(void)(co_await Each{({ const Value t27462 = S44_18528; ({ const Value t27463[] = {({ const Value t27464 = a2_18530; ({ const Value t27465[] = {element(p_18532, 0.0), element(p_18532, 1.0), G.slow2_2169}; invoke(t27464, NM(1136), SITE(17599), t27465, uint32_t(3)); }); }), ({ const Value t27466 = b_18531; ({ const Value t27467[] = {element(q2_18533, 0.0), element(q2_18533, 1.0), G.slow2_2169}; invoke(t27466, NM(1136), SITE(17600), t27467, uint32_t(3)); }); })}; invoke(t27462, NM(292), SITE(17601), t27463, uint32_t(2)); }); })});
(void)({ const Value t27468 = element(p_18532, 2.0); set(a2_18530, NM(370), t27468, SITE(17602)); t27468; });
(void)({ const Value t27469 = element(q2_18533, 2.0); set(b_18531, NM(370), t27469, SITE(17603)); t27469; });
(void)({ const Value t27473 = ({ const Value t27472 = ({ const Value t27471 = ({ const Value t27470 = TX(1324); set(b_18531, NM(361), t27470, SITE(17604)); t27470; }); set(b_18531, NM(698), t27471, SITE(17605)); t27471; }); set(a2_18530, NM(361), t27472, SITE(17606)); t27472; }); set(a2_18530, NM(698), t27473, SITE(17607)); t27473; });
(void)(co_await Each{({ const Value t27474 = S44_18528; ({ const Value t27475[] = {({ const Value t27476 = a2_18530; ({ const Value t27477[] = {TX(1467), Value(8.0), made(SHAPE(182), {TX(1144)})}; invoke(t27476, NM(1140), SITE(17608), t27477, uint32_t(3)); }); }), ({ const Value t27478 = b_18531; ({ const Value t27479[] = {TX(1623), Value(8.0), made(SHAPE(182), {TX(1127)})}; invoke(t27478, NM(1140), SITE(17609), t27479, uint32_t(3)); }); })}; invoke(t27474, NM(292), SITE(17610), t27475, uint32_t(2)); }); })});
Value k_18534 = ({ const Value t27480 = S44_18528; ({ const Value t27481[] = {TX(1724), add(get(a2_18530, NM(7), SITE(17611)), Value(0.3)), Value((G.TZ_2130 - 0.1)), made(SHAPE(8), {Value(1.1)})}; invoke(t27480, NM(411), SITE(17612), t27481, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27482 = a2_18530; ({ const Value t27483[] = {TX(1468), Value(0.5), made(SHAPE(273), {Value(1.0)})}; invoke(t27482, NM(1140), SITE(17613), t27483, uint32_t(3)); }); })});
(void)({ const Value t27484 = S44_18528; ({ const Value t27485[] = {({ const Value t27486 = b_18531; ({ const Value t27487[] = {TX(1324), Value(6.0)}; invoke(t27486, NM(1140), SITE(17614), t27487, uint32_t(2)); }); })}; invoke(t27484, NM(453), SITE(17615), t27485, uint32_t(1)); }); });
double to2_18535 = ({ double t27488 = (num(element(get(S44_18528, NM(545), SITE(17616)), 1.0)) - 1.0); Jmin(t27488, (G.BIN_2133 + 4.5)); });
(void)(co_await Each{({ const Value t27489[] = {S44_18528, k_18534, Value(to2_18535), Value(0.0), Value(1.4)}; call(G.lob_7551, undefined, t27489, uint32_t(5)); })});
(void)({ const Value t27490 = S44_18528; ({ const Value t27491[] = {TX(1492), Value((-20.0)), b_18531}; invoke(t27490, NM(1122), SITE(17617), t27491, uint32_t(3)); }); });
(void)({ const double t27492 = 0.0; set(a2_18530, NM(698), Value(t27492), SITE(17618)); t27492; });
(void)({ const Value t27493 = S44_18528; ({ const Value t27494[] = {({ const Value t27495 = b_18531; ({ const Value t27496[] = {TX(1468), Value(6.0)}; invoke(t27495, NM(1140), SITE(17619), t27496, uint32_t(2)); }); })}; invoke(t27493, NM(453), SITE(17620), t27494, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27497 = a2_18530; ({ const Value t27498[] = {TX(1386), Value(1.6)}; invoke(t27497, NM(1140), SITE(17621), t27498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27499 = a2_18530; ({ const Value t27500[] = {Value((to2_18535 - 0.3)), Value(24.3), G.slow2_2169}; invoke(t27499, NM(1136), SITE(17622), t27500, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27501 = a2_18530; ({ const Value t27502[] = {TX(117), Value(1.6)}; invoke(t27501, NM(1140), SITE(17623), t27502, uint32_t(2)); }); })});
(void)({ const bool t27503 = true; set(k_18534, NM(1144), Value(t27503), SITE(17624)); t27503; });
(void)({ const Value t27504 = TX(1144); set(a2_18530, NM(84), t27504, SITE(17625)); t27504; });
(void)(co_await Each{({ const Value t27505 = a2_18530; ({ const Value t27506[] = {Value((G.BIN_2133 - 0.2)), Value(24.2), G.slow2_2169}; invoke(t27505, NM(1136), SITE(17626), t27506, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27507 = a2_18530; ({ const Value t27508[] = {TX(117), Value(1.6)}; invoke(t27507, NM(1140), SITE(17627), t27508, uint32_t(2)); }); })});
(void)({ const Value t27509 = ({ 0.0; undefined; }); set(a2_18530, NM(84), t27509, SITE(17628)); t27509; });
(void)(co_await Each{({ const Value t27510 = a2_18530; ({ const Value t27511[] = {TX(1265), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t27510, NM(1140), SITE(17629), t27511, uint32_t(3)); }); })});
(void)({ const double t27512 = 0.0; set(b_18531, NM(698), Value(t27512), SITE(17630)); t27512; });
(void)(co_await Each{({ const Value t27513 = S44_18528; ({ const Value t27514[] = {({ const Value t27515 = a2_18530; ({ const Value t27516[] = {Value(1.0), G.slow2_2169}; invoke(t27515, NM(143), SITE(17631), t27516, uint32_t(2)); }); }), ({ const Value t27517 = b_18531; ({ const Value t27518[] = {Value(1.0), G.slow2_2169}; invoke(t27517, NM(143), SITE(17632), t27518, uint32_t(2)); }); })}; invoke(t27513, NM(292), SITE(17633), t27514, uint32_t(2)); }); })});
co_return undefined;
}
Value w1780(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1780(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 67959
static Sleeper g1833(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18688 = c[0]; Value car3_18689 = c[1]; Value i_18690 = c[2]; Value driver3_18691 = c[3]; 
(void)(co_await Each{({ const Value t28457 = S44_18688; ({ const Value t28458[] = {({ Value t28463 = ({ const Value t28459 = S44_18688; ({ const Value t28460[] = {Value(2.0), Value(9.0)}; invoke(t28459, NM(126), SITE(18242), t28460, uint32_t(2)); }); }); add(t28463, Value((num(i_18690) * num(({ const Value t28461 = S44_18688; ({ const Value t28462[] = {Value(4.0), Value(12.0)}; invoke(t28461, NM(126), SITE(18243), t28462, uint32_t(2)); }); }))))); })}; invoke(t28457, NM(859), SITE(18244), t28458, uint32_t(1)); }); })});
Value a2_18692 = ({ const Value t28464 = car3_18689; ({ const Value t28465[] = {({ const Value t28466 = S44_18688; ({ const Value t28467[] = {TX(1346), TX(1123), TX(1169), TX(1403), TX(1172), TX(1403), TX(53), TX(1122)}; invoke(t28466, NM(1137), SITE(18245), t28467, uint32_t(8)); }); }), Value((0.5 + (num(i_18690) * 0.4)))}; invoke(t28464, NM(143), SITE(18246), t28465, uint32_t(2)); }); }); bool kid3_18693 = less(get(a2_18692, NM(152), SITE(18247)), Value(0.8), 0); Value z_18694 = ({ Value t28472 = get(car3_18689, NM(271), SITE(18248)); add(t28472, (less(get(car3_18689, NM(522), SITE(18251)), Value(18.0), 1) ? Value((-num(({ const Value t28468 = S44_18688; ({ const Value t28469[] = {Value(0.2), Value(0.8)}; invoke(t28468, NM(126), SITE(18249), t28469, uint32_t(2)); }); })))) : ({ const Value t28470 = S44_18688; ({ const Value t28471[] = {Value(0.2), Value(0.8)}; invoke(t28470, NM(126), SITE(18250), t28471, uint32_t(2)); }); }))); });
Value x_18695 = ({ Value t28475 = get(car3_18689, NM(7), SITE(18252)); add(t28475, ({ const Value t28473 = S44_18688; ({ const Value t28474[] = {Value((-3.5)), Value(3.5)}; invoke(t28473, NM(126), SITE(18253), t28474, uint32_t(2)); }); })); }); Value k_18696 = (kid3_18693 ? ({ const Value t28476 = S44_18688; ({ const Value t28477[] = {TX(1593), TX(1744), TX(1404), TX(1745), TX(1746), TX(597)}; invoke(t28476, NM(1137), SITE(18254), t28477, uint32_t(6)); }); }) : ({ const Value t28478 = S44_18688; ({ const Value t28479[] = {TX(1593), TX(636), TX(1182), TX(1214), TX(1075), TX(1747), TX(1667), TX(1126), TX(1745), TX(1748), TX(597)}; invoke(t28478, NM(1137), SITE(18255), t28479, uint32_t(11)); }); }));
if (equal(k_18696, TX(1593))) {
{
(void)(co_await Each{({ const Value t28480 = a2_18692; ({ const Value t28481[] = {({ const Value t28482 = S44_18688; ({ const Value t28483[] = {Value(10.0), Value(30.0)}; invoke(t28482, NM(126), SITE(18256), t28483, uint32_t(2)); }); })}; invoke(t28480, NM(606), SITE(18257), t28481, uint32_t(1)); }); })});
const Value t28485 = listOf(({ const Value t28484[] = {S44_18688}; call(G.snack_2183, undefined, t28484, uint32_t(1)); })); Value has10_18697 = element(t28485, 0.0); Value pose4_18698 = element(t28485, 1.0);
(void)({ const Value t28486 = has10_18697; set(a2_18692, NM(84), t28486, SITE(18258)); t28486; });
(void)(co_await Each{({ const Value t28487 = a2_18692; ({ const Value t28488[] = {x_18695, z_18694, Value(object())}; invoke(t28487, NM(1136), SITE(18259), t28488, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28489 = a2_18692; ({ const Value t28490[] = {pose4_18698, ({ const Value t28491 = S44_18688; ({ const Value t28492[] = {Value(6.0), Value(18.0)}; invoke(t28491, NM(126), SITE(18260), t28492, uint32_t(2)); }); }), made(SHAPE(280), {({ const Value t28493 = S44_18688; ({ const Value t28494[] = {TX(813), TX(891), TX(869), TX(899)}; invoke(t28493, NM(1137), SITE(18261), t28494, uint32_t(4)); }); })})}; invoke(t28489, NM(1140), SITE(18262), t28490, uint32_t(3)); }); })});
(void)({ const Value t28495 = ({ 0.0; undefined; }); set(a2_18692, NM(84), t28495, SITE(18263)); t28495; });
}
} else {
if (equal(k_18696, TX(1744))) {
{
(void)(co_await Each{({ const Value t28496 = a2_18692; ({ const Value t28497[] = {x_18695, z_18694}; invoke(t28496, NM(1136), SITE(18264), t28497, uint32_t(2)); }); })});
{ double n3_18699 = 0.0;
for (; (n3_18699 < 4.0); (n3_18699 = (n3_18699 + 1.0))) {
{
(void)(co_await Each{({ const Value t28499 = a2_18692; ({ const Value t28500[] = {TX(1408), ({ const Value t28501 = S44_18688; ({ const Value t28502[] = {Value(1.5), Value(4.0)}; invoke(t28501, NM(126), SITE(18265), t28502, uint32_t(2)); }); })}; invoke(t28499, NM(1140), SITE(18266), t28500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28503 = a2_18692; ({ const Value t28504[] = {add(x_18695, ({ const Value t28505 = S44_18688; ({ const Value t28506[] = {Value((-1.5)), Value(1.5)}; invoke(t28505, NM(126), SITE(18267), t28506, uint32_t(2)); }); })), z_18694, made(SHAPE(282), {({ const Value t28507 = S44_18688; ({ const Value t28508[] = {Value(0.5)}; invoke(t28507, NM(124), SITE(18268), t28508, uint32_t(1)); }); })})}; invoke(t28503, NM(1136), SITE(18269), t28504, uint32_t(3)); }); })});
if (truthy(({ const Value t28509 = S44_18688; ({ const Value t28510[] = {Value(0.2)}; invoke(t28509, NM(124), SITE(18270), t28510, uint32_t(1)); }); }))) {
(void)({ const Value t28511 = S44_18688; ({ const Value t28512[] = {TX(1416), Value((-20.0)), a2_18692}; invoke(t28511, NM(1122), SITE(18271), t28512, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_18696, TX(1404))) {
{
(void)(co_await Each{({ const Value t28513 = a2_18692; ({ const Value t28514[] = {x_18695, z_18694}; invoke(t28513, NM(1136), SITE(18272), t28514, uint32_t(2)); }); })});
Value b_18700 = ({ const Value t28515 = S44_18688; ({ const Value t28516[] = {TX(1404), add(get(a2_18692, NM(7), SITE(18273)), Value(0.4)), z_18694}; invoke(t28515, NM(411), SITE(18274), t28516, uint32_t(3)); }); });
{ double n3_18701 = 0.0;
for (; (n3_18701 < 5.0); (n3_18701 = (n3_18701 + 1.0))) {
{
(void)({ const double t28518 = 0.0; set(b_18700, NM(145), Value(t28518), SITE(18275)); t28518; });
(void)({ const Value t28519 = S44_18688; ({ const Value t28520[] = {TX(1404), Value((-24.0)), b_18700}; invoke(t28519, NM(1122), SITE(18276), t28520, uint32_t(3)); }); });
Value to2_18702 = ({ Value t28523 = get(a2_18692, NM(7), SITE(18277)); add(t28523, ({ const Value t28521 = S44_18688; ({ const Value t28522[] = {Value((-2.0)), Value(2.0)}; invoke(t28521, NM(126), SITE(18278), t28522, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t28524 = a2_18692; ({ const Value t28525[] = {TX(1216), Value(0.8)}; invoke(t28524, NM(1140), SITE(18279), t28525, uint32_t(2)); }); })});
(void)({ const Value t28526 = to2_18702; set(b_18700, NM(7), t28526, SITE(18280)); t28526; });
(void)(co_await Each{({ const Value t28527 = a2_18692; ({ const Value t28528[] = {Value((num(to2_18702) - 0.4)), z_18694, made(SHAPE(282), {Value(true)})}; invoke(t28527, NM(1136), SITE(18281), t28528, uint32_t(3)); }); })});
}
} }
(void)({ const bool t28529 = true; set(b_18700, NM(1144), Value(t28529), SITE(18282)); t28529; });
}
} else {
if (equal(k_18696, TX(1745))) {
{
(void)(co_await Each{({ const Value t28530 = a2_18692; ({ const Value t28531[] = {TX(1158), Value(1.2)}; invoke(t28530, NM(1140), SITE(18283), t28531, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28532 = a2_18692; ({ const Value t28533[] = {({ const Value t28534 = get(get(S44_18688, NM(1145), SITE(18284)), NM(1083), SITE(18285)); !t28534.none() ? t28534 : x_18695; }), get(G.Z_2175, NM(568), SITE(18286)), made(SHAPE(282), {Value(true)})}; invoke(t28532, NM(1136), SITE(18287), t28533, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28535 = a2_18692; ({ const Value t28536[] = {({ const Value t28537 = S44_18688; ({ const Value t28538[] = {Value(20.0), Value(45.0)}; invoke(t28537, NM(126), SITE(18288), t28538, uint32_t(2)); }); }), made(SHAPE(362), {Value(true)})}; invoke(t28535, NM(606), SITE(18289), t28536, uint32_t(2)); }); })});
}
} else {
if (equal(k_18696, TX(1746))) {
{
(void)(co_await Each{({ const Value t28539 = a2_18692; ({ const Value t28540[] = {x_18695, ((less(get(car3_18689, NM(522), SITE(18292)), Value(18.0), 1) && equal(get(get(S44_18688, NM(1145), SITE(18293)), NM(83), SITE(18294)), TX(55))) ? get(G.Z_2175, NM(784), SITE(18290)) : get(G.Z_2175, NM(1189), SITE(18291)))}; invoke(t28539, NM(1136), SITE(18295), t28540, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28541 = a2_18692; ({ const Value t28542[] = {TX(1083), ({ const Value t28543 = S44_18688; ({ const Value t28544[] = {Value(12.0), Value(35.0)}; invoke(t28543, NM(126), SITE(18296), t28544, uint32_t(2)); }); }), made(SHAPE(182), {TX(636)})}; invoke(t28541, NM(1140), SITE(18297), t28542, uint32_t(3)); }); })});
}
} else {
if (equal(k_18696, TX(1214))) {
{
(void)(co_await Each{({ const Value t28545 = a2_18692; ({ const Value t28546[] = {add(element(get(S44_18688, NM(545), SITE(18298)), 0.0), Value(2.0)), add(get(G.Z_2175, NM(1189), SITE(18299)), Value(0.3))}; invoke(t28545, NM(1136), SITE(18300), t28546, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28547[] = {S44_18688, a2_18692, ({ const Value t28548 = S44_18688; ({ const Value t28549[] = {Value(12.0), Value(26.0)}; invoke(t28548, NM(126), SITE(18301), t28549, uint32_t(2)); }); })}; call(G.smoker_7560, undefined, t28547, uint32_t(3)); })});
}
} else {
if (equal(k_18696, TX(1075))) {
{
(void)(co_await Each{({ const Value t28550 = a2_18692; ({ const Value t28551[] = {x_18695, z_18694}; invoke(t28550, NM(1136), SITE(18302), t28551, uint32_t(2)); }); })});
if (truthy(({ const Value t28554 = ({ const Value t28552 = S44_18688; ({ const Value t28553[] = {Value(0.5)}; invoke(t28552, NM(124), SITE(18303), t28553, uint32_t(1)); }); }); !truthy(t28554) ? t28554 : get(S44_18688, NM(1077), SITE(18304)); }))) {
{
(void)(co_await Each{({ const Value t28555 = a2_18692; ({ const Value t28556[] = {({ Value t28559 = get(get(S44_18688, NM(1077), SITE(18305)), NM(7), SITE(18306)); add(t28559, ({ const Value t28557 = S44_18688; ({ const Value t28558[] = {Value((-1.0)), Value(1.0)}; invoke(t28557, NM(126), SITE(18307), t28558, uint32_t(2)); }); })); }), Value((num(get(get(S44_18688, NM(1077), SITE(18308)), NM(522), SITE(18309))) - 1.8))}; invoke(t28555, NM(1136), SITE(18310), t28556, uint32_t(2)); }); })});
(void)({ const double t28562 = (truthy(({ const Value t28560 = S44_18688; ({ const Value t28561[] = {Value(0.5)}; invoke(t28560, NM(124), SITE(18311), t28561, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18692, NM(370), Value(t28562), SITE(18312)); t28562; });
}
}
(void)(co_await Each{({ const Value t28563 = a2_18692; ({ const Value t28564[] = {TX(1075), ({ const Value t28565 = S44_18688; ({ const Value t28566[] = {Value(2.0), Value(4.0)}; invoke(t28565, NM(126), SITE(18313), t28566, uint32_t(2)); }); }), made(SHAPE(182), {TX(1079)})}; invoke(t28563, NM(1140), SITE(18314), t28564, uint32_t(3)); }); })});
(void)({ const Value t28567 = S44_18688; ({ const Value t28568[] = {TX(1668), Value((-26.0)), a2_18692}; invoke(t28567, NM(1122), SITE(18315), t28568, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28569 = a2_18692; ({ const Value t28570[] = {TX(1449), ({ const Value t28571 = S44_18688; ({ const Value t28572[] = {Value(2.0), Value(5.0)}; invoke(t28571, NM(126), SITE(18316), t28572, uint32_t(2)); }); }), made(SHAPE(182), {TX(636)})}; invoke(t28569, NM(1140), SITE(18317), t28570, uint32_t(3)); }); })});
}
} else {
if (equal(k_18696, TX(1747))) {
{
(void)(co_await Each{({ const Value t28573 = a2_18692; ({ const Value t28574[] = {Value((num(get(car3_18689, NM(158), SITE(18318))) - 0.5)), get(car3_18689, NM(271), SITE(18319))}; invoke(t28573, NM(1136), SITE(18320), t28574, uint32_t(2)); }); })});
(void)({ const double t28575 = 1.0; set(a2_18692, NM(370), Value(t28575), SITE(18321)); t28575; });
(void)(co_await Each{({ const Value t28576 = a2_18692; ({ const Value t28577[] = {TX(117), ({ const Value t28578 = S44_18688; ({ const Value t28579[] = {Value(4.0), Value(9.0)}; invoke(t28578, NM(126), SITE(18322), t28579, uint32_t(2)); }); })}; invoke(t28576, NM(1140), SITE(18323), t28577, uint32_t(2)); }); })});
Value c2_18703 = ({ const Value t28580 = S44_18688; ({ const Value t28581[] = {({ const Value t28582 = S44_18688; ({ const Value t28583[] = {TX(568), TX(178), TX(1749), TX(784)}; invoke(t28582, NM(1137), SITE(18324), t28583, uint32_t(4)); }); }), Value((num(get(car3_18689, NM(158), SITE(18325))) - 1.0)), Value((num(get(car3_18689, NM(271), SITE(18326))) - 0.1))}; invoke(t28580, NM(411), SITE(18327), t28581, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28584 = a2_18692; ({ const Value t28585[] = {TX(1213), Value(2.0)}; invoke(t28584, NM(1140), SITE(18328), t28585, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28586 = a2_18692; ({ const Value t28587[] = {TX(1238), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t28586, NM(1140), SITE(18329), t28587, uint32_t(3)); }); })});
(void)({ const bool t28588 = true; set(c2_18703, NM(1144), Value(t28588), SITE(18330)); t28588; });
(void)(co_await Each{({ const Value t28589 = a2_18692; ({ const Value t28590[] = {TX(117), Value(2.5), made(SHAPE(273), {Value(1.0)})}; invoke(t28589, NM(1140), SITE(18331), t28590, uint32_t(3)); }); })});
(void)({ const Value t28591 = S44_18688; ({ const Value t28592[] = {TX(204), Value((-15.0)), a2_18692}; invoke(t28591, NM(1122), SITE(18332), t28592, uint32_t(3)); }); });
}
} else {
if (equal(k_18696, TX(1667))) {
{
(void)(co_await Each{({ const Value t28593 = a2_18692; ({ const Value t28594[] = {x_18695, z_18694}; invoke(t28593, NM(1136), SITE(18333), t28594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28595 = a2_18692; ({ const Value t28596[] = {TX(1385), ({ const Value t28597 = S44_18688; ({ const Value t28598[] = {Value(6.0), Value(14.0)}; invoke(t28597, NM(126), SITE(18334), t28598, uint32_t(2)); }); }), made(SHAPE(182), {TX(1667)})}; invoke(t28595, NM(1140), SITE(18335), t28596, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28599 = a2_18692; ({ const Value t28600[] = {TX(929), Value(2.0)}; invoke(t28599, NM(1140), SITE(18336), t28600, uint32_t(2)); }); })});
if (truthy(({ const Value t28601 = S44_18688; ({ const Value t28602[] = {Value(0.4)}; invoke(t28601, NM(124), SITE(18337), t28602, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28603 = a2_18692; ({ const Value t28604[] = {TX(1241), Value(2.5)}; invoke(t28603, NM(1140), SITE(18338), t28604, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_18696, TX(1126))) {
{
(void)(co_await Each{({ const Value t28605 = a2_18692; ({ const Value t28606[] = {x_18695, z_18694}; invoke(t28605, NM(1136), SITE(18339), t28606, uint32_t(2)); }); })});
const Value t28608 = listOf(({ const Value t28607[] = {S44_18688}; call(G.snack_2183, undefined, t28607, uint32_t(1)); })); Value has10_18704 = element(t28608, 0.0); Value pose4_18705 = element(t28608, 1.0);
(void)(co_await Each{({ const Value t28609 = a2_18692; ({ const Value t28610[] = {pose4_18705, ({ const Value t28611 = S44_18688; ({ const Value t28612[] = {Value(10.0), Value(25.0)}; invoke(t28611, NM(126), SITE(18340), t28612, uint32_t(2)); }); }), made(SHAPE(182), {has10_18704})}; invoke(t28609, NM(1140), SITE(18341), t28610, uint32_t(3)); }); })});
}
} else {
if (equal(k_18696, TX(1748))) {
{
(void)(co_await Each{({ const Value t28613 = a2_18692; ({ const Value t28614[] = {x_18695, z_18694}; invoke(t28613, NM(1136), SITE(18342), t28614, uint32_t(2)); }); })});
for (Walk t28615(listed({({ const Value t28616 = S44_18688; ({ const Value t28617[] = {TX(700), TX(1493), TX(1498)}; invoke(t28616, NM(1137), SITE(18343), t28617, uint32_t(3)); }); }), TX(1182), TX(1511)})); t28615.next();) { Value p_18706 = t28615.now();
(void)(co_await Each{({ const Value t28618 = a2_18692; ({ const Value t28619[] = {p_18706, Value(3.3)}; invoke(t28618, NM(1140), SITE(18344), t28619, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t28620 = equal(k_18696, TX(597)); !t28620 ? Value(t28620) : get(S44_18688, NM(1077), SITE(18345)); }))) {
{
(void)(co_await Each{({ const Value t28621 = a2_18692; ({ const Value t28622[] = {({ Value t28625 = get(get(S44_18688, NM(1077), SITE(18346)), NM(7), SITE(18347)); add(t28625, ({ const Value t28623 = S44_18688; ({ const Value t28624[] = {Value((-1.6)), Value(1.6)}; invoke(t28623, NM(126), SITE(18348), t28624, uint32_t(2)); }); })); }), ({ Value t28628 = get(get(S44_18688, NM(1077), SITE(18349)), NM(522), SITE(18350)); add(t28628, Value((truthy(({ const Value t28626 = S44_18688; ({ const Value t28627[] = {Value(0.5)}; invoke(t28626, NM(124), SITE(18351), t28627, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t28621, NM(1136), SITE(18352), t28622, uint32_t(2)); }); })});
(void)({ const Value t28629 = a2_18692; ({ const Value t28630[] = {get(S44_18688, NM(1077), SITE(18353))}; invoke(t28629, NM(256), SITE(18354), t28630, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28631 = a2_18692; ({ const Value t28632[] = {({ const Value t28633 = S44_18688; ({ const Value t28634[] = {TX(1213), TX(929), TX(1265), TX(1075)}; invoke(t28633, NM(1137), SITE(18355), t28634, uint32_t(4)); }); }), ({ const Value t28635 = S44_18688; ({ const Value t28636[] = {Value(2.0), Value(5.0)}; invoke(t28635, NM(126), SITE(18356), t28636, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t28631, NM(1140), SITE(18357), t28632, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28637[] = {S44_18688, a2_18692, ({ const Value t28638 = S44_18688; ({ const Value t28639[] = {Value(3.0), Value(9.0)}; invoke(t28638, NM(126), SITE(18358), t28639, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t28637, uint32_t(3)); })});
}
} else {
if (equal(k_18696, TX(1182))) {
{
(void)(co_await Each{({ const Value t28640 = a2_18692; ({ const Value t28641[] = {x_18695, z_18694}; invoke(t28640, NM(1136), SITE(18359), t28641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28642 = a2_18692; ({ const Value t28643[] = {TX(1182), Value(3.4)}; invoke(t28642, NM(1140), SITE(18360), t28643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28644 = a2_18692; ({ const Value t28645[] = {TX(1511), Value(3.0)}; invoke(t28644, NM(1140), SITE(18361), t28645, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28646[] = {S44_18688, a2_18692, ({ const Value t28647 = S44_18688; ({ const Value t28648[] = {Value(6.0), Value(20.0)}; invoke(t28647, NM(126), SITE(18362), t28648, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t28646, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t28649 = a2_18692; ({ const Value t28650[] = {x_18695, z_18694}; invoke(t28649, NM(1136), SITE(18363), t28650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28651[] = {S44_18688, a2_18692, ({ const Value t28652 = S44_18688; ({ const Value t28653[] = {Value(12.0), Value(40.0)}; invoke(t28652, NM(126), SITE(18364), t28653, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t28651, uint32_t(3)); })});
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
}
(void)(co_await Each{({ const Value t28654 = car3_18689; ({ const Value t28655[] = {a2_18692, Value(0.5)}; invoke(t28654, NM(1147), SITE(18365), t28655, uint32_t(2)); }); })});
co_return undefined;
}
Value w1833(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1833(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69395
Value w1882(const Call& c) { (void)c;     Value a2_18846 = c[0]; 
return ({ const Value t29479 = a2_18846; ({ const Value t29480[] = {TX(637), Value(4.0)}; invoke(t29479, NM(1140), SITE(18914), t29480, uint32_t(2)); }); });
}
// retire 73767
Value f1989(Value can5_19715, Value g_19716) { Globals& G = *now_; 
if (truthy(({ const Value t31430 = can5_19715; !truthy(t31430) ? t31430 : get(can5_19715, NM(29), SITE(20277)); }))) {
{
Value q2_19717 = made(SHAPE(377), {can5_19715, g_19716, call(G.now2_2311, undefined, nullptr, uint32_t(0))});
(void)({ const Value t31431 = G.old_2309; ({ const Value t31432[] = {q2_19717}; invoke(t31431, NM(2), SITE(20278), t31432, uint32_t(1)); }); });
(void)(G.held2_2310 = ({ Value t31434 = G.held2_2310; add(t31434, ({ const Value t31433[] = {q2_19717}; call(G.size_2312, undefined, t31433, uint32_t(1)); })); }));
}
}
return undefined;
}
// inside13 74779
bool f2005(double l_20076, Value r4_20077, Value stay_20034, Value carX_20027, double half0_20048, Value box11_20016, Value right3_20017) { 
return (truthy(stay_20034) ? (less(r4_20077, Value((num(carX_20027) - half0_20048)), 1) && less(Value(l_20076), add(carX_20027, Value(half0_20048)), 0)) : (less(r4_20077, get(box11_20016, NM(7), SITE(20767)), 1) && less(Value(l_20076), right3_20017, 0)));
}
// function 80398
Value w2211(const Call& c) { (void)c;   const Value Q6_21318 = c.fn->held_()[0];  Value i_21474 = c[0]; 
return Value(f2209(element(Q6_21318, i_21474)));
}
// laneSign 80575
Value f2237(Value K2_21613, Value e_21614, Value board10_21615, Value txt_21616, Value z_21617) { Globals& G = *now_; 
const Value t34871 = K2_21613; needObject(t34871); Value c2_21618 = get(t34871, NM(186), SITE(22480)); Value css12_21619 = get(t34871, NM(479), SITE(22481)); Value mixc18_21620 = get(t34871, NM(480), SITE(22482)); Value L5_21621 = get(t34871, NM(207), SITE(22483)); Value WHITE36_21622 = get(t34871, NM(1234), SITE(22484)); Value PX_21623 = get(t34871, NM(523), SITE(22485)); Value box11_21624 = get(t34871, NM(488), SITE(22486)); Value right3_21625 = get(t34871, NM(526), SITE(22487)); bool US3_21626 = equal(get(get(get(K2_21613, NM(515), SITE(22488)), NM(104), SITE(22489)), NM(1435), SITE(22490)), TX(623)); double A3_21627 = ({ Value t34872 = get(e_21614, NM(123), SITE(22491)); Jmax(num(t34872), num(get(e_21614, NM(428), SITE(22492)))); }); bool less2_21628 = ({ Value t34873 = get(e_21614, NM(428), SITE(22493)); less(t34873, get(e_21614, NM(123), SITE(22494)), 0); }); bool miles_21629 = equal(get(get(K2_21613, NM(268), SITE(22495)), NM(1087), SITE(22496)), TX(1110));
for (Walk t34874((less2_21628 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t34874.next();) { Value d_21630 = t34874.now();
{
double X_21631 = (num(get(e_21614, NM(103), SITE(22497))) - num(d_21630)); Value x_21632 = ({ const Value t34875[] = {Value(X_21631), z_21617}; call(PX_21623, undefined, t34875, uint32_t(2)); });
if ((less(x_21632, Value((num(get(box11_21624, NM(7), SITE(22498))) - 60.0)), 0) || less(x_21632, add(right3_21625, Value(60.0)), 1))) {
continue;
}
Value lum2_21633 = ({ const Value t34876[] = {Value(({ double t34878 = (0.55 + (0.45 * (1.0 - num(get(L5_21621, NM(549), SITE(22499)))))); (t34878 + (0.4 * num(({ const Value t34877 = get(K2_21613, NM(1436), SITE(22500)); truthy(t34877) ? t34877 : Value(0.0); })))); }))}; call(G.clamp12_2559, undefined, t34876, uint32_t(1)); }); const Value t34884 = listOf(({ const Value t34879[] = {Value(X_21631), z_21617, Value(1.8), Value((US3_21626 ? 12.0 : 28.0)), Value((US3_21626 ? 12.0 : 34.0)), ({ const Value t34880[] = {(US3_21626 ? ({ const Value t34881[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21633}; call(mixc18_21620, undefined, t34881, uint32_t(3)); }) : ({ const Value t34882[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_21633}; call(mixc18_21620, undefined, t34882, uint32_t(3)); }))}; call(css12_21619, undefined, t34880, uint32_t(1)); }), ({ const Value t34883[] = {(US3_21626 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE36_21622), Value(0.85)}; call(css12_21619, undefined, t34883, uint32_t(2)); })}; call(board10_21615, undefined, t34879, uint32_t(7)); })); Value cx_21634 = element(t34884, 0.0); Value cy_21635 = element(t34884, 1.0); Value ink2_21636 = ({ const Value t34885[] = {(US3_21626 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE36_21622), Value(0.95)}; call(css12_21619, undefined, t34885, uint32_t(2)); }); double w_21637 = (US3_21626 ? 5.0 : 6.0); double top3_21638 = (num(cy_21635) - (US3_21626 ? 9.0 : 13.0)); Value bot_21639 = add(cy_21635, Value((US3_21626 ? 9.0 : 7.0)));
if (US3_21626) {
{
(void)({ const Value t34886 = c2_21618; invoke(t34886, NM(119), SITE(22501), nullptr, uint32_t(0)); });
for (Walk t34887(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t34887.next();) { const Value t34888 = listOf(t34887.now()); Value i_21640 = element(t34888, 0.0); Value j_21641 = element(t34888, 1.0);
(void)({ const Value t34889 = c2_21618; ({ const Value t34890[] = {add(cx_21634, Value((num(i_21640) * 17.5))), add(cy_21635, Value((num(j_21641) * 17.5)))}; invoke(t34889, NM(276), SITE(22502), t34890, uint32_t(2)); }); });
}
(void)({ const Value t34891 = c2_21618; invoke(t34891, NM(277), SITE(22503), nullptr, uint32_t(0)); });
(void)({ const Value t34894 = ({ const Value t34892[] = {({ const Value t34893[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21633}; call(mixc18_21620, undefined, t34893, uint32_t(3)); })}; call(css12_21619, undefined, t34892, uint32_t(1)); }); set(c2_21618, NM(27), t34894, SITE(22504)); t34894; });
(void)({ const Value t34895 = c2_21618; invoke(t34895, NM(204), SITE(22505), nullptr, uint32_t(0)); });
(void)({ const Value t34897 = ({ const Value t34896[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_21619, undefined, t34896, uint32_t(2)); }); set(c2_21618, NM(289), t34897, SITE(22506)); t34897; });
(void)({ const double t34898 = 1.0; set(c2_21618, NM(290), Value(t34898), SITE(22507)); t34898; });
(void)({ const Value t34899 = c2_21618; invoke(t34899, NM(291), SITE(22508), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34900 = ink2_21636; set(c2_21618, NM(289), t34900, SITE(22509)); t34900; });
(void)({ const double t34901 = 1.7; set(c2_21618, NM(290), Value(t34901), SITE(22510)); t34901; });
(void)({ const Value t34902 = c2_21618; invoke(t34902, NM(119), SITE(22511), nullptr, uint32_t(0)); });
{ double l_21642 = 0.0;
for (; (l_21642 < A3_21627); (l_21642 = (l_21642 + 1.0))) {
{
Value x02_21643 = add(cx_21634, Value(((l_21642 - ((A3_21627 - 1.0) / 2.0)) * w_21637))); bool gone2_21644 = (l_21642 == 0.0);
if (!gone2_21644) {
{
(void)({ const Value t34904 = c2_21618; ({ const Value t34905[] = {x02_21643, bot_21639}; invoke(t34904, NM(326), SITE(22512), t34905, uint32_t(2)); }); });
(void)({ const Value t34906 = c2_21618; ({ const Value t34907[] = {x02_21643, Value(top3_21638)}; invoke(t34906, NM(276), SITE(22513), t34907, uint32_t(2)); }); });
(void)({ const Value t34908 = c2_21618; ({ const Value t34909[] = {Value((num(x02_21643) - 2.0)), Value((top3_21638 + 3.0))}; invoke(t34908, NM(326), SITE(22514), t34909, uint32_t(2)); }); });
(void)({ const Value t34910 = c2_21618; ({ const Value t34911[] = {x02_21643, Value(top3_21638)}; invoke(t34910, NM(276), SITE(22515), t34911, uint32_t(2)); }); });
(void)({ const Value t34912 = c2_21618; ({ const Value t34913[] = {add(x02_21643, Value(2.0)), Value((top3_21638 + 3.0))}; invoke(t34912, NM(276), SITE(22516), t34913, uint32_t(2)); }); });
}
} else {
if (less2_21628) {
{
(void)({ const Value t34914 = c2_21618; ({ const Value t34915[] = {x02_21643, bot_21639}; invoke(t34914, NM(326), SITE(22517), t34915, uint32_t(2)); }); });
(void)({ const Value t34916 = c2_21618; ({ const Value t34917[] = {x02_21643, cy_21635}; invoke(t34916, NM(276), SITE(22518), t34917, uint32_t(2)); }); });
(void)({ const Value t34918 = c2_21618; ({ const Value t34919[] = {add(x02_21643, Value((w_21637 * 0.8))), Value((num(cy_21635) - 4.0))}; invoke(t34918, NM(276), SITE(22519), t34919, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t34920 = c2_21618; ({ const Value t34921[] = {add(x02_21643, Value((w_21637 * 0.8))), Value((num(bot_21639) - 3.0))}; invoke(t34920, NM(326), SITE(22520), t34921, uint32_t(2)); }); });
(void)({ const Value t34922 = c2_21618; ({ const Value t34923[] = {x02_21643, cy_21635}; invoke(t34922, NM(276), SITE(22521), t34923, uint32_t(2)); }); });
(void)({ const Value t34924 = c2_21618; ({ const Value t34925[] = {x02_21643, Value(top3_21638)}; invoke(t34924, NM(276), SITE(22522), t34925, uint32_t(2)); }); });
(void)({ const Value t34926 = c2_21618; ({ const Value t34927[] = {Value((num(x02_21643) - 2.0)), Value((top3_21638 + 3.0))}; invoke(t34926, NM(326), SITE(22523), t34927, uint32_t(2)); }); });
(void)({ const Value t34928 = c2_21618; ({ const Value t34929[] = {x02_21643, Value(top3_21638)}; invoke(t34928, NM(276), SITE(22524), t34929, uint32_t(2)); }); });
(void)({ const Value t34930 = c2_21618; ({ const Value t34931[] = {add(x02_21643, Value(2.0)), Value((top3_21638 + 3.0))}; invoke(t34930, NM(276), SITE(22525), t34931, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t34932 = c2_21618; invoke(t34932, NM(291), SITE(22526), nullptr, uint32_t(0)); });
if (!US3_21626) {
(void)({ const Value t34933[] = {(less2_21628 ? (miles_21629 ? (equal(d_21630, Value(400.0)) ? TX(1965) : TX(1966)) : add(d_21630, TX(1967))) : TX(2)), cx_21634, add(cy_21635, Value(14.4)), ({ const Value t34934[] = {WHITE36_21622, Value(0.95)}; call(css12_21619, undefined, t34934, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_21616, undefined, t34933, uint32_t(6)); });
}
(void)({ const double t34935 = 1.0; set(c2_21618, NM(30), Value(t34935), SITE(22527)); t34935; });
}
}
return undefined;
}
// at19 83269
Value f2311(Value S44_22734, Value T7_22735, Value v2_22736) { Globals& G = *now_; 
return listed({({ const Value t37960[] = {element(S44_22734, 0.0), element(T7_22735, 0.0), v2_22736}; call(G.mix3_265, undefined, t37960, uint32_t(3)); }), ({ const Value t37961[] = {element(S44_22734, 1.0), element(T7_22735, 1.0), v2_22736}; call(G.mix3_265, undefined, t37961, uint32_t(3)); })});
}
// folk4 85280
Value f2465(Value X_23954, Value z_23955, Value o_23956, Box* note2_22285, Box* c2_22179, Box* PX_22215, Value box11_22180, Box* right3_22214, Box* WX_22238, Box* f3_22200, Box* dz_22192, Box* PY_22216, Value world_22181, Box* land3_22197, Box* tone3_22280, Box* L5_22237, Box* line10_22276, Box* airy2_22278, Box* time_22194, Box* carX_22210, Box* s2_22202, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* v_22189, Box* vel_22188, Box* k_22199, Box* H0_22209, Box* yh_22212, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
if (truthy(note2_22285->v)) {
return ({ ({ const Value t41059 = note2_22285->v; ({ const Value t41060[] = {listed({TX(2023), X_23954, z_23955, o_23956, get(c2_22179->v, NM(30), SITE(26029))})}; invoke(t41059, NM(2), SITE(26030), t41060, uint32_t(1)); }); }); undefined; });
}
Value x_23957 = f2590(X_23954, z_23955, carX_22210, s2_22202, f3_22200, dz_22192);
if ((less(x_23957, Value((num(get(box11_22180, NM(7), SITE(26031))) - 25.0)), 0) || less(x_23957, add(right3_22214->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t41063 = WX_22238->v; !truthy(t41063) ? t41063 : Value(!truthy((o_23956 = ({ const Value t41061 = WX_22238->v; ({ const Value t41062[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), X_23954, o_23956}; invoke(t41061, NM(1575), SITE(26032), t41062, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_23958 = ({ double t41064 = (num(f3_22200->v) / num(add(z_23955, dz_22192->v))); (t41064 * num(get(G.FINE_1949, NM(302), SITE(26033)))); }); double y_23959 = ({ double t41069 = f2591((less(z_23955, Value(52.0), 0) ? ({ const Value t41065 = world_22181; ({ const Value t41066[] = {X_23954}; invoke(t41065, NM(42), SITE(26034), t41066, uint32_t(1)); }); }) : ({ const Value t41067 = land3_22197->v; ({ const Value t41068[] = {X_23954, z_23955}; invoke(t41067, NM(81), SITE(26035), t41068, uint32_t(2)); }); })), z_23955, yh_22212, H0_22209, f3_22200, dz_22192); (t41069 + (less(z_23955, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L5_22237->v, NM(501), SITE(26036)), Value(0.05), 1)) {
{
(void)({ Value t41072 = c2_22179->v; ({ const Value t41071 = ({ const Value t41070[] = {G.BLACK8_2658, Value((0.28 * num(get(L5_22237->v, NM(501), SITE(26037)))))}; call(G.css2_2578, undefined, t41070, uint32_t(2)); }); set(t41072, NM(27), t41071, SITE(26038)); t41071; }); });
(void)({ const Value t41073 = c2_22179->v; invoke(t41073, NM(119), SITE(26039), nullptr, uint32_t(0)); });
(void)({ const Value t41074 = c2_22179->v; ({ const Value t41075[] = {x_23957, Value(y_23959), Value((0.35 * m3_23958)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU35_2641)}; invoke(t41074, NM(324), SITE(26040), t41075, uint32_t(7)); }); });
(void)({ const Value t41076 = c2_22179->v; invoke(t41076, NM(204), SITE(26041), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t41077 = get(o_23956, NM(818), SITE(26042)); !truthy(t41077) ? t41077 : Value((m3_23958 > 3.0)); }))) {
{
Value T7_23962 = ({ const Value t41079 = ({ Value t41078 = G.SEAT3_2687; element(t41078, get(o_23956, NM(818), SITE(26043))); }); truthy(t41079) ? t41079 : get(G.SEAT3_2687, NM(990), SITE(26044)); }); Value k2_23963 = ({ const Value t41080 = get(o_23956, NM(152), SITE(26045)); truthy(t41080) ? t41080 : Value(1.0); });
(void)({ Value t41086 = c2_22179->v; ({ const Value t41085 = ({ const Value t41081[] = {({ const Value t41082[] = {f2611(z_23955, ({ const Value t41083 = L5_22237->v; ({ const Value t41084[] = {element(T7_23962, 0.0)}; invoke(t41083, NM(193), SITE(26046), t41084, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(26047)), Value((0.3 * num(get(L5_22237->v, NM(65), SITE(26048)))))}; call(G.mixc3_2579, undefined, t41082, uint32_t(3)); })}; call(G.css2_2578, undefined, t41081, uint32_t(1)); }); set(t41086, NM(27), t41085, SITE(26049)); t41085; }); });
(void)({ Value t41089 = c2_22179->v; ({ const Value t41088 = ({ const Value t41087[] = {line10_22276->v, Value((0.6 * (1.0 - f2609(z_23955, st6_22182, here3_22207))))}; call(G.css2_2578, undefined, t41087, uint32_t(2)); }); set(t41089, NM(289), t41088, SITE(26050)); t41088; }); });
(void)({ const double t41090 = 0.8; set(c2_22179->v, NM(290), Value(t41090), SITE(26051)); t41090; });
(void)({ const Value t41091 = c2_22179->v; invoke(t41091, NM(119), SITE(26052), nullptr, uint32_t(0)); });
(void)({ const Value t41092 = c2_22179->v; ({ const Value t41093[] = {Value((num(x_23957) - ((num(element(T7_23962, 1.0)) * num(k2_23963)) * m3_23958))), Value((y_23959 - ((0.41 * num(k2_23963)) * m3_23958))), Value((((num(element(T7_23962, 1.0)) * 2.0) * num(k2_23963)) * m3_23958)), Value(((0.41 * num(k2_23963)) * m3_23958))}; invoke(t41092, NM(120), SITE(26053), t41093, uint32_t(4)); }); });
(void)({ const Value t41094 = c2_22179->v; invoke(t41094, NM(204), SITE(26054), nullptr, uint32_t(0)); });
(void)({ const Value t41095 = c2_22179->v; invoke(t41095, NM(291), SITE(26055), nullptr, uint32_t(0)); });
if (truthy(element(T7_23962, 2.0))) {
{
(void)({ const Value t41096 = c2_22179->v; invoke(t41096, NM(119), SITE(26056), nullptr, uint32_t(0)); });
(void)({ const Value t41097 = c2_22179->v; ({ const Value t41098[] = {Value((num(x_23957) - ((num(element(T7_23962, 1.0)) * num(k2_23963)) * m3_23958))), Value((y_23959 - ((0.2 * num(k2_23963)) * m3_23958)))}; invoke(t41097, NM(326), SITE(26057), t41098, uint32_t(2)); }); });
(void)({ const Value t41099 = c2_22179->v; ({ const Value t41100[] = {add(x_23957, Value(((num(element(T7_23962, 1.0)) * num(k2_23963)) * m3_23958))), Value((y_23959 - ((0.2 * num(k2_23963)) * m3_23958)))}; invoke(t41099, NM(276), SITE(26058), t41100, uint32_t(2)); }); });
(void)({ const Value t41101 = c2_22179->v; invoke(t41101, NM(291), SITE(26059), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t41109 = c2_22179->v; f1176(t41109, x_23957, Value(y_23959), Value(m3_23958), ({ Obj* t41102 = object(10); copyInto(t41102, o_23956); t41102->put(NM(1077), ({ const Value t41103[] = {o_23956}; call(G.own4_2052, undefined, t41103, uint32_t(1)); })); t41102->put(NM(507), time_22194->v); t41102->put(NM(588), f2466(({ const Value t41104 = get(o_23956, NM(588), SITE(26060)); truthy(t41104) ? t41104 : element(G.SHIRTS_2704, 0.0); }), tone3_22280, z_23955, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41102->put(NM(258), f2466(({ const Value t41105 = get(o_23956, NM(258), SITE(26061)); truthy(t41105) ? t41105 : element(G.TROUSERS_2705, 0.0); }), tone3_22280, z_23955, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41102->put(NM(283), f2466(get(o_23956, NM(283), SITE(26062)), tone3_22280, z_23955, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41102->put(NM(597), f2466(get(o_23956, NM(597), SITE(26063)), tone3_22280, z_23955, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41102->put(NM(284), f2466(({ const Value t41106 = get(o_23956, NM(284), SITE(26064)); truthy(t41106) ? t41106 : TX(374); }), tone3_22280, z_23955, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41102->put(NM(790), f2466(({ const Value t41107 = get(o_23956, NM(790), SITE(26065)); truthy(t41107) ? t41107 : TX(1422); }), tone3_22280, z_23955, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); t41102->put(NM(49), ({ const Value t41108[] = {line10_22276->v, Value((0.7 * (1.0 - f2609(z_23955, st6_22182, here3_22207))))}; call(G.css2_2578, undefined, t41108, uint32_t(2)); })); Value{t41102}; })); });
(void)({ Value t41111; t41111 = ({ const Value t41112 = WX_22238->v; if (t41112.none()) goto L41110; ({ const Value t41113[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), x_23957, Value(y_23959), Value(m3_23958), o_23956}; invoke(t41112, NM(1576), SITE(26066), t41113, uint32_t(5)); }); }); L41110: t41111; });
return undefined;
}
Value w2465(const Call& c) { (void)c; Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22180 = c.fn->held_()[3]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22181 = c.fn->held_()[9]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st6_22182 = c.fn->held_()[18]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2465(c[0], c[1], c[2], note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, WX_22238, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, line10_22276, airy2_22278, time_22194, carX_22210, s2_22202, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here3_22207, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)); }
// function 85891
Value w2517(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41967 = c2_22179->v; invoke(t41967, NM(204), SITE(26556), nullptr, uint32_t(0)); });
}
// function 87111
Value w2743(const Call& c) { (void)c;   const Value m4_25490 = c.fn->held_()[0]; const double half6_25487 = num(c.fn->held_()[1]);  Value q2_25491 = c[0]; 
return Value((std::fabs((num(q2_25491) - num(m4_25490))) < (half6_25487 + 9.0)));
}
// function 88144
Value w2747(const Call& c) { (void)c;     Value p_25512 = c[0]; 
return element(p_25512, 0.0);
}
// fronts3 88708
Value f2765(Value K2_25608) { Globals& G = *now_; 
(void)({ const Value t44496[] = {K2_25608}; call(G.squares2_2762, undefined, t44496, uint32_t(1)); });
const Value t44497 = K2_25608; needObject(t44497); Value world_25609 = get(t44497, NM(515), SITE(28225)); Value items_25610 = get(t44497, NM(450), SITE(28226)); Value f3_25611 = get(t44497, NM(116), SITE(28227)); Value dz_25612 = get(t44497, NM(517), SITE(28228)); double z_25613 = 60.0; double m3_25614 = (num(f3_25611) / num(add(Value(z_25613), dz_25612))); Value sd_25615 = get(world_25609, NM(516), SITE(28229)); double G23_25616 = 60.0; Value towns2_25617 = ({ const Value t44498 = items_25610; ({ const Value t44499[] = {Value(function(w2766, "", 1, {}, 2))}; invoke(t44498, NM(70), SITE(28230), t44499, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_25617, SITE(28231)))) {
return undefined;
}
Value looks_25618 = ({ const Value t44500 = towns2_25617; ({ const Value t44501[] = {Value(function(w2767, "", 1, {world_25609}, 2))}; invoke(t44500, NM(16), SITE(28232), t44501, uint32_t(1)); }); });
if (truthy(({ const Value t44502 = looks_25618; ({ const Value t44503[] = {Value(function(w2768, "", 1, {}, 2))}; invoke(t44502, NM(529), SITE(28233), t44503, uint32_t(1)); }); }))) {
{
if (!truthy(get(K2_25608, NM(634), SITE(28234)))) {
for (Walk t44504(towns2_25617); t44504.next();) { Value t_25624 = t44504.now();
(void)f2762(K2_25608, t_25624);
}
}
return ({ const Value t44505 = G.view2_1301; ({ const Value t44506[] = {K2_25608}; invoke(t44505, NM(1491), SITE(28235), t44506, uint32_t(1)); }); });
}
}
if (!truthy(get(K2_25608, NM(634), SITE(28236)))) {
for (Walk t44507(towns2_25617); t44507.next();) { Value t_25625 = t44507.now();
(void)f2762(K2_25608, t_25625);
}
}
double a2_25619 = std::floor(((({ Value t44509 = get(K2_25608, NM(103), SITE(28237)); (num(t44509) - (({ Value t44508 = get(K2_25608, NM(103), SITE(28238)); (num(t44508) - num(get(K2_25608, NM(613), SITE(28239)))); }) * 1.4)); }) - 40.0) / G23_25616)); double b_25620 = std::ceil((num(({ Value t44511 = get(K2_25608, NM(103), SITE(28240)); add(t44511, Value((({ Value t44510 = get(K2_25608, NM(614), SITE(28241)); (num(t44510) - num(get(K2_25608, NM(103), SITE(28242)))); }) * 1.4))); })) / G23_25616));
{ Box* g_25626 = box(Value(a2_25619));
for (bool t44512 = false;; t44512 = true) { if (t44512) { g_25626 = box(g_25626->v); (g_25626->v = Value((num(g_25626->v) + 1.0)));
 } if (!less(g_25626->v, Value(b_25620), 2)) break;
{
double A3_25627 = (num(g_25626->v) * G23_25616); Value j_25628 = ({ const Value t44513 = towns2_25617; ({ const Value t44514[] = {({ const Value t44515[] = {K2_25608, Value(A3_25627), Value((A3_25627 + G23_25616))}; call(G.homeAt_996, undefined, t44515, uint32_t(3)); })}; invoke(t44513, NM(229), SITE(28243), t44514, uint32_t(1)); }); }); Value t_25629 = element(towns2_25617, j_25628); Value look7_25630 = element(looks_25618, j_25628);
if ((!truthy(t_25629) || !truthy(({ const Value t44516 = K2_25608; ({ const Value t44517[] = {Value((A3_25627 + (G23_25616 / 2.0))), Value(46.0)}; invoke(t44516, NM(530), SITE(28244), t44517, uint32_t(2)); }); })))) {
continue;
}
Value ski_25632 = ({ const Value t44520 = get(({ Value t44518 = get(K2_25608, NM(619), SITE(28245)); element(t44518, get(K2_25608, NM(620), SITE(28246))); }), NM(1636), SITE(28247)); truthy(t44520) ? t44520 : get(({ Value t44519 = get(K2_25608, NM(619), SITE(28248)); element(t44519, get(K2_25608, NM(622), SITE(28249))); }), NM(1636), SITE(28250)); });
double mid6_25633 = Jround(((num(({ Value t44521 = get(t_25629, NM(103), SITE(28251)); add(t44521, get(t_25629, NM(101), SITE(28252))); })) / 2.0) / G23_25616)); bool dense_25634 = equal(look7_25630, TX(2077));
if ((!truthy(ski_25632) && equal(g_25626->v, Value(mid6_25633)))) {
continue;
}
double at19_25636 = (A3_25627 + (dense_25634 ? 0.0 : (3.0 * num(f2771(3.0, sd_25615, g_25626))))); Box* e_25637 = box(Value(0.0));
while ((at19_25636 < ((A3_25627 + G23_25616) - 7.0))) {
{
Value r4_25641 = Value(function(w2772, "r4", 1, {sd_25615, Value(reinterpret_cast<uint64_t>(g_25626), 0), Value(reinterpret_cast<uint64_t>(e_25637), 0)}, 2)); bool big4_25642 = equal(look7_25630, TX(2078)); double w_25643 = ({ double t44524 = ((A3_25627 + G23_25616) - at19_25636); Jmin(t44524, ({ double t44523 = (truthy(ski_25632) ? 10.0 : (big4_25642 ? 14.0 : (dense_25634 ? 7.6 : (equal(look7_25630, TX(2079)) ? 11.5 : 9.0)))); (t44523 + ({ double t44522 = ((big4_25642 && !truthy(ski_25632)) ? 8.0 : 4.6); (t44522 * num(f2772(Value(2.0), sd_25615, g_25626, e_25637))); })); })); }); Value x_25644 = ({ const Value t44525 = K2_25608; ({ const Value t44526[] = {Value(at19_25636), Value(z_25613)}; invoke(t44525, NM(523), SITE(28253), t44526, uint32_t(2)); }); }); Value y_25645 = add(({ const Value t44527 = K2_25608; ({ const Value t44528[] = {({ const Value t44529 = world_25609; ({ const Value t44530[] = {Value((at19_25636 + (w_25643 / 2.0)))}; invoke(t44529, NM(42), SITE(28254), t44530, uint32_t(1)); }); }), Value(z_25613)}; invoke(t44527, NM(524), SITE(28255), t44528, uint32_t(2)); }); }), Value(2.0));
if ((w_25643 < 6.4)) {
break;
}
(e_25637->v = Value((num(e_25637->v) + 1.0)));
double gap3_25646 = (dense_25634 ? (less(f2772(Value(3.0), sd_25615, g_25626, e_25637), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_25632) ? (0.9 + ({ double t44531 = (less(f2772(Value(3.0), sd_25615, g_25626, e_25637), Value(0.16), 0) ? 6.0 : 1.4); (t44531 * num(f2772(Value(4.0), sd_25615, g_25626, e_25637))); })) : (1.6 + (4.0 * num(f2772(Value(4.0), sd_25615, g_25626, e_25637)))))); Value seed2_25647 = add(Value(({ double t44532 = (num(g_25626->v) * 31.0); (t44532 + (num(e_25637->v) * 7.0)); })), sd_25615);
(void)(at19_25636 = (at19_25636 + (w_25643 + gap3_25646)));
if (truthy(({ const bool t44534 = (less(x_25644, add(get(K2_25608, NM(526), SITE(28256)), Value(10.0)), 1) || ({ Value t44533 = add(x_25644, Value(((w_25643 + 4.0) * m3_25614))); less(t44533, Value((num(get(get(K2_25608, NM(488), SITE(28257)), NM(7), SITE(28258))) - 10.0)), 0); })); t44534 ? Value(t44534) : f2769(((at19_25636 - gap3_25646) - (w_25643 / 2.0)), items_25610); }))) {
continue;
}

if (equal(look7_25630, TX(2079))) {
(void)({ const Value t44535[] = {K2_25608, x_25644, y_25645, Value(m3_25614), made(SHAPE(504), {Value(w_25643), seed2_25647, ({ double t44536 = (num(g_25626->v) * 5.0); add(Value(t44536), e_25637->v); }), Value(less(f2772(Value(8.0), sd_25615, g_25626, e_25637), Value(0.3), 0))})}; call(G.engadin_2790, undefined, t44535, uint32_t(5)); });
} else {
if (big4_25642) {
{
(void)f536(K2_25608, x_25644, y_25645, Value(m3_25614), made(SHAPE(74), {Value(w_25643), Value((2.0 + double(i32((num(f2772(Value(1.0), sd_25615, g_25626, e_25637)) * 2.6)) | i32(0.0)))), seed2_25647, Value(({ Value t44537 = f2772(Value(7.0), sd_25615, g_25626, e_25637); less(t44537, Value((truthy(ski_25632) ? 0.88 : 0.8)), 0); })), Value(less(f2772(Value(8.0), sd_25615, g_25626, e_25637), Value(0.6), 0))}));
if (less(f2772(Value(8.0), sd_25615, g_25626, e_25637), Value(0.6), 0)) {
{
Value l_25650 = get(get(G.DIALECT_1355, NM(1534), SITE(28259)), NM(1637), SITE(28260)); Value t2_25651 = element(l_25650, ({ Value t44541 = ({ double t44540 = ({ Value t44539 = ({ double t44538 = (num(g_25626->v) * 6.0); add(Value(t44538), e_25637->v); }); Jmod(num(t44539), num(lengthOf(l_25650, SITE(28261)))); }); add(Value(t44540), lengthOf(l_25650, SITE(28262))); }); Jmod(num(t44541), num(lengthOf(l_25650, SITE(28263)))); }));
(void)({ const Value t44542[] = {K2_25608, f2773(K2_25608, x_25644, y_25645, m3_25614, r4_25641), t2_25651, Value(w_25643), Value(2.5)}; call(G.sign2_2789, undefined, t44542, uint32_t(5)); });
if (truthy(({ const Value t44545 = ski_25632; !truthy(t44545) ? t44545 : ({ const Value t44543 = regex(TX(2080), ""); ({ const Value t44544[] = {t2_25651}; invoke(t44543, NM(72), SITE(28264), t44544, uint32_t(1)); }); }); }))) {
(void)({ const Value t44546[] = {K2_25608, f2773(K2_25608, x_25644, y_25645, m3_25614, r4_25641), Value(w_25643), r4_25641}; call(G.outside3_2763, undefined, t44546, uint32_t(4)); });
}
}
}
if ((less(get(get(K2_25608, NM(207), SITE(28265)), NM(65), SITE(28266)), Value(0.01), 1) && less(get(K2_25608, NM(559), SITE(28267)), Value(0.5), 1))) {
{
Value Q6_25652 = f2773(K2_25608, x_25644, y_25645, m3_25614, r4_25641);
{ double q2_25653 = 0.0;
for (; (q2_25653 <= 14.0); (q2_25653 = (q2_25653 + 1.0))) {
(void)({ const Value t44548 = Q6_25652; ({ const Value t44549[] = {Value(((w_25643 * q2_25653) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_25653 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t44548, NM(133), SITE(28268), t44549, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_25630, TX(25)) && less(f2772(Value(7.0), sd_25615, g_25626, e_25637), Value(0.45), 0))) {
{
Value Q6_25654 = f2773(K2_25608, x_25644, y_25645, m3_25614, r4_25641);
(void)({ const Value t44550 = Q6_25654; ({ const Value t44551[] = {Value(0.6), Value(0.9), Value((w_25643 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t44550, NM(488), SITE(28269), t44551, uint32_t(5)); }); });
for (Walk t44552(listed({Value(0.9), Value((w_25643 * 0.5)), Value((w_25643 - 1.2))})); t44552.next();) { Value u_25655 = t44552.now();
{
(void)({ const Value t44553 = Q6_25654; ({ const Value t44554[] = {Value((num(u_25655) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t44553, NM(488), SITE(28270), t44554, uint32_t(5)); }); });
(void)({ const Value t44555 = Q6_25654; ({ const Value t44556[] = {Value((num(u_25655) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t44555, NM(488), SITE(28271), t44556, uint32_t(5)); }); });
}
}
(void)({ const Value t44557 = Q6_25654; ({ const Value t44558[] = {({ const Value t44559 = global(NM(122), SITE(28272)); ({ const Value t44560[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w2774, "", 2, {Value(w_25643)}, 2))}; invoke(t44559, NM(123), SITE(28273), t44560, uint32_t(2)); }); }), ({ const Value t44561 = K2_25608; ({ const Value t44562[] = {G.BLACK3_1032, Value(0.3)}; invoke(t44561, NM(479), SITE(28274), t44562, uint32_t(2)); }); }), Value(0.6)}; invoke(t44557, NM(210), SITE(28275), t44558, uint32_t(3)); }); });
(void)({ const Value t44563 = Q6_25654; ({ const Value t44564[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_25643 / 2.0)), Value((6.0 + (w_25643 * 0.24)))}), listed({Value(w_25643), Value(6.0)}), listed({Value((w_25643 + 0.7)), Value(6.1)}), listed({Value((w_25643 / 2.0)), Value((6.8 + (w_25643 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t44565 = Q6_25654; ({ const Value t44566[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t44565, NM(491), SITE(28276), t44566, uint32_t(1)); }); })}; invoke(t44563, NM(487), SITE(28277), t44564, uint32_t(2)); }); });
(void)({ const Value t44567 = Q6_25654; ({ const Value t44568[] = {Value((w_25643 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_25643 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_25647}; invoke(t44567, NM(495), SITE(28278), t44568, uint32_t(9)); }); });
}
} else {
if (equal(look7_25630, TX(2081))) {
(void)f536(K2_25608, x_25644, y_25645, Value(m3_25614), made(SHAPE(505), {Value(w_25643), Value((1.0 + (less(f2772(Value(1.0), sd_25615, g_25626, e_25637), Value(0.5), 0) ? 1.0 : 0.0))), seed2_25647, Value(less(f2772(Value(7.0), sd_25615, g_25626, e_25637), Value(0.6), 0))}));
} else {
(void)f585(K2_25608, x_25644, y_25645, m3_25614, made(SHAPE(506), {(equal(look7_25630, TX(25)) ? TX(741) : look7_25630), Value((w_25643 - (dense_25634 ? 0.0 : 0.2))), Value((dense_25634 ? (3.0 + double(i32((num(f2772(Value(1.0), sd_25615, g_25626, e_25637)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2772(Value(1.0), sd_25615, g_25626, e_25637)) * 2.0)) | i32(0.0))))), seed2_25647, ({ double t44569 = (num(g_25626->v) * 7.0); add(Value(t44569), e_25637->v); }), ({ Value t44571 = element(made(SHAPE(507), {listed({TX(578), TX(2082), TX(578), TX(577)}), listed({TX(574), TX(2082), TX(575), TX(574)}), listed({TX(574), TX(2082)})}), look7_25630); element(t44571, double(i32(({ Value t44570 = f2772(Value(7.0), sd_25615, g_25626, e_25637); (num(t44570) * (equal(look7_25630, TX(25)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2772(Value(8.0), sd_25615, g_25626, e_25637), Value((dense_25634 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_25634 ? add(Value(1.5), f2772(Value(3.0), sd_25615, g_25626, e_25637)) : Value(0.0))}));
}
}
}
}
if (((gap3_25646 > 3.0) && less(f2772(Value(9.0), sd_25615, g_25626, e_25637), Value(0.7), 0))) {
{
Value Q6_25658 = ({ const Value t44572 = global(NM(50), SITE(28279)); ({ const Value t44573[] = {f2773(K2_25608, x_25644, y_25645, m3_25614, r4_25641), made(SHAPE(508), {K2_25608})}; invoke(t44572, NM(55), SITE(28280), t44573, uint32_t(2)); }); });
if (equal(look7_25630, TX(2077))) {
(void)({ const Value t44574[] = {Q6_25658, Value((w_25643 + (gap3_25646 / 2.0))), Value(0.0), Value(13.0), e_25637->v}; call(G.cypress_2726, undefined, t44574, uint32_t(5)); });
} else {
if ((equal(look7_25630, TX(2079)) || big4_25642)) {
(void)({ const Value t44575 = Q6_25658; ({ const Value t44576[] = {Value((w_25643 + (gap3_25646 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2772(Value(1.0), sd_25615, g_25626, e_25637))))), TX(499), e_25637->v}; invoke(t44575, NM(500), SITE(28281), t44576, uint32_t(5)); }); });
} else {
(void)({ const Value t44577 = Q6_25658; ({ const Value t44578[] = {Value((w_25643 + (gap3_25646 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2772(Value(1.0), sd_25615, g_25626, e_25637))))), TX(225), e_25637->v}; invoke(t44577, NM(500), SITE(28282), t44578, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2765(const Call& c) { (void)c;  return Value(f2765(c[0])); }
// porch 91606
Value f2835(double h4_26062, Value col_26063, Value P15_26035, double W9_26041, Value trim2_26044, Value mat5_26037, Value L5_26039, Value K2_26034, Value c2_26040) { Globals& G = *now_; 
(void)({ const Value t45547 = P15_26035; ({ const Value t45548[] = {listed({listed({Value((-0.4)), Value(h4_26062)}), listed({Value((-0.1)), Value((h4_26062 + 0.75))}), listed({Value((W9_26041 + 0.1)), Value((h4_26062 + 0.75))}), listed({Value((W9_26041 + 0.4)), Value(h4_26062)})}), col_26063}; invoke(t45547, NM(487), SITE(28864), t45548, uint32_t(2)); }); });
Value l_26064 = Value(array());
{ double e_26065 = 0.0;
for (; (e_26065 <= 3.0); (e_26065 = (e_26065 + 1.0))) {
(void)({ const Value t45550 = l_26064; ({ const Value t45551[] = {listed({listed({Value((0.15 + ((e_26065 * (W9_26041 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_26065 * (W9_26041 - 0.3)) / 3.0))), Value(h4_26062)})})}; invoke(t45550, NM(2), SITE(28865), t45551, uint32_t(1)); }); });
} }
(void)({ const Value t45552 = P15_26035; ({ const Value t45553[] = {l_26064, trim2_26044, Value(Jmax(1.3, (0.16 * num(get(P15_26035, NM(302), SITE(28866))))))}; invoke(t45552, NM(210), SITE(28867), t45553, uint32_t(3)); }); });
(void)({ const Value t45554 = P15_26035; ({ const Value t45555[] = {Value((-0.3)), Value(0.0), Value((W9_26041 + 0.6)), Value(0.26), ({ const Value t45556[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_26037, undefined, t45556, uint32_t(1)); })}; invoke(t45554, NM(488), SITE(28868), t45555, uint32_t(5)); }); });
if (less(get(L5_26039, NM(65), SITE(28869)), Value(0.01), 1)) {
{
(void)({ const Value t45559 = ({ const Value t45557 = K2_26034; ({ const Value t45558[] = {G.WARM12_2843, Value((0.1 * num(get(L5_26039, NM(65), SITE(28870)))))}; invoke(t45557, NM(479), SITE(28871), t45558, uint32_t(2)); }); }); set(c2_26040, NM(27), t45559, SITE(28872)); t45559; });
(void)({ const Value t45560 = c2_26040; ({ const Value t45561[] = {({ const Value t45562 = P15_26035; ({ const Value t45563[] = {Value(0.0)}; invoke(t45562, NM(481), SITE(28873), t45563, uint32_t(1)); }); }), ({ const Value t45564 = P15_26035; ({ const Value t45565[] = {Value(h4_26062)}; invoke(t45564, NM(485), SITE(28874), t45565, uint32_t(1)); }); }), Value((W9_26041 * num(get(P15_26035, NM(302), SITE(28875))))), Value((h4_26062 * num(get(P15_26035, NM(302), SITE(28876)))))}; invoke(t45560, NM(46), SITE(28877), t45561, uint32_t(4)); }); });
}
}
return undefined;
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
// function 92594
Value w2912(const Call& c) { (void)c;     Value __26606 = c[0]; Value e_26607 = c[1]; 
return listed({listed({Value((num(e_26607) * 1.05)), Value(3.1)}), listed({Value((num(e_26607) * 1.05)), Value(4.0)})});
}
// bottom 93460
Value f2943(Value K2_26832, Value z_26833, Value i0_26834, Value N8_26835, Value x02_26836, Value dx_26837) { Globals& G = *now_; 
if ((!equal(z_26833, Value(15000.0)) || !(equal(get(({ Value t47008 = get(K2_26832, NM(619), SITE(29685)); element(t47008, get(K2_26832, NM(620), SITE(29686))); }), NM(1641), SITE(29687)), TX(2140)) || equal(get(({ Value t47009 = get(K2_26832, NM(619), SITE(29688)); element(t47009, get(K2_26832, NM(622), SITE(29689))); }), NM(1641), SITE(29690)), TX(2140))))) {
return undefined;
}
const Value t47010 = K2_26832; needObject(t47010); Value c2_26838 = get(t47010, NM(186), SITE(29691)); Value css12_26839 = get(t47010, NM(479), SITE(29692)); Value L5_26840 = get(t47010, NM(207), SITE(29693)); Value on14_26841 = ({ const Value t47011[] = {K2_26832, TX(1975)}; call(G.share4_2983, undefined, t47011, uint32_t(2)); }); Value al_26842 = ({ const Value t47012[] = {get(K2_26832, NM(103), SITE(29694))}; call(on14_26841, undefined, t47012, uint32_t(1)); });
if (less(al_26842, Value(0.02), 0)) {
return undefined;
}
Value y02_26843 = ({ const Value t47013 = K2_26832; ({ const Value t47014[] = {Value(1700.0), z_26833}; invoke(t47013, NM(524), SITE(29695), t47014, uint32_t(2)); }); }); Value y12_26844 = ({ const Value t47015 = K2_26832; ({ const Value t47016[] = {Value(G.RIVER_2974), z_26833}; invoke(t47015, NM(524), SITE(29696), t47016, uint32_t(2)); }); }); Value g_26845 = ({ const Value t47017 = c2_26838; ({ const Value t47018[] = {Value(0.0), y02_26843, Value(0.0), y12_26844}; invoke(t47017, NM(301), SITE(29697), t47018, uint32_t(4)); }); });
(void)({ const Value t47019 = g_26845; ({ const Value t47020[] = {Value(0.0), ({ const Value t47021[] = {get(L5_26840, NM(506), SITE(29698)), Value(0.0)}; call(css12_26839, undefined, t47021, uint32_t(2)); })}; invoke(t47019, NM(45), SITE(29699), t47020, uint32_t(2)); }); });
(void)({ const Value t47022 = g_26845; ({ const Value t47023[] = {Value(1.0), ({ const Value t47024[] = {({ const Value t47025 = K2_26832; ({ const Value t47026[] = {get(L5_26840, NM(506), SITE(29700)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L5_26840, NM(502), SITE(29701)))))}; invoke(t47025, NM(480), SITE(29702), t47026, uint32_t(3)); }); }), Value((0.34 * num(al_26842)))}; call(css12_26839, undefined, t47024, uint32_t(2)); })}; invoke(t47022, NM(45), SITE(29703), t47023, uint32_t(2)); }); });
(void)({ const Value t47027 = g_26845; set(c2_26838, NM(27), t47027, SITE(29704)); t47027; });
(void)({ const Value t47028 = c2_26838; ({ const Value t47029[] = {get(get(K2_26832, NM(488), SITE(29705)), NM(7), SITE(29706)), y02_26843, Value(({ Value t47030 = get(K2_26832, NM(526), SITE(29707)); (num(t47030) - num(get(get(K2_26832, NM(488), SITE(29708)), NM(7), SITE(29709)))); })), Value((num(get(K2_26832, NM(521), SITE(29710))) - num(y02_26843)))}; invoke(t47028, NM(46), SITE(29711), t47029, uint32_t(4)); }); });
double m3_26846 = ({ Value t47031 = get(K2_26832, NM(116), SITE(29712)); (num(t47031) / num(add(z_26833, get(K2_26832, NM(517), SITE(29713))))); }); Value sd_26847 = get(get(K2_26832, NM(515), SITE(29714)), NM(516), SITE(29715)); double G23_26848 = 900.0;
(void)({ const Value t47032 = c2_26838; invoke(t47032, NM(119), SITE(29716), nullptr, uint32_t(0)); });
{ Box* j_26849 = box(Value((std::floor(((num(i0_26834) * num(dx_26837)) / G23_26848)) - 1.0)));
for (bool t47033 = false;; t47033 = true) { if (t47033) { j_26849 = box(j_26849->v); (j_26849->v = Value((num(j_26849->v) + 1.0)));
 } if (!({ Value t47034 = j_26849->v; less(t47034, Value((((num(add(i0_26834, N8_26835)) * num(dx_26837)) / G23_26848) + 1.0)), 2); })) break;
{

if (less(f2944(0.0, sd_26847, j_26849), Value(0.42), 1)) {
continue;
}
double X_26851 = (num(({ Value t47035 = j_26849->v; add(t47035, f2944(1.0, sd_26847, j_26849)); })) * G23_26848); Value x_26852 = ({ const Value t47036 = K2_26832; ({ const Value t47037[] = {Value(X_26851), z_26833}; invoke(t47036, NM(523), SITE(29717), t47037, uint32_t(2)); }); }); double w_26853 = ((200.0 + (500.0 * num(f2944(2.0, sd_26847, j_26849)))) * m3_26846); Value y_26854 = ({ const Value t47038 = K2_26832; ({ const Value t47039[] = {Value(({ double t47040 = (G.RIVER_2974 - 40.0); (t47040 + (90.0 * num(f2944(3.0, sd_26847, j_26849)))); })), z_26833}; invoke(t47038, NM(524), SITE(29718), t47039, uint32_t(2)); }); });
(void)({ const Value t47041 = c2_26838; ({ const Value t47042[] = {Value((num(x_26852) - (w_26853 / 2.0))), y_26854}; invoke(t47041, NM(326), SITE(29719), t47042, uint32_t(2)); }); });
(void)({ const Value t47043 = c2_26838; ({ const Value t47044[] = {x_26852, Value((num(y_26854) - 1.3)), add(x_26852, Value((w_26853 / 2.0))), add(y_26854, Value(0.4))}; invoke(t47043, NM(327), SITE(29720), t47044, uint32_t(4)); }); });
(void)({ const Value t47045 = c2_26838; ({ const Value t47046[] = {x_26852, add(y_26854, Value(1.0)), Value((num(x_26852) - (w_26853 / 2.0))), y_26854}; invoke(t47045, NM(327), SITE(29721), t47046, uint32_t(4)); }); });
}
} }
(void)({ const Value t47050 = ({ const Value t47047[] = {({ const Value t47048 = K2_26832; ({ const Value t47049[] = {get(L5_26840, NM(506), SITE(29722)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L5_26840, NM(502), SITE(29723)))))}; invoke(t47048, NM(480), SITE(29724), t47049, uint32_t(3)); }); }), Value((0.6 * num(al_26842)))}; call(css12_26839, undefined, t47047, uint32_t(2)); }); set(c2_26838, NM(27), t47050, SITE(29725)); t47050; });
(void)({ const Value t47051 = c2_26838; invoke(t47051, NM(204), SITE(29726), nullptr, uint32_t(0)); });
return undefined;
}
// r4 103392
Value f3168(Value n3_28539, Value world_28516, Box* i_28535) { Globals& G = *now_; 
return ({ const Value t50680[] = {get(world_28516, NM(516), SITE(31943)), add(Value(2100.0), n3_28539), i_28535->v}; call(G.hash_268, undefined, t50680, uint32_t(3)); });
}
Value w3168(const Call& c) { (void)c; const Value world_28516 = c.fn->held_()[0]; Box* i_28535 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3168(c[0], world_28516, i_28535)); }
// dress4 111574
Value f3310(Value K2_29940, Value o_29941, Value z_29942, Value H7_29943) { Globals& G = *now_; 
if ((f2780(K2_29940, o_29941, z_29942, H7_29943) || !truthy(({ const Value t53655 = G.DRESSED2_3492; ({ const Value t53656[] = {get(o_29941, NM(152), SITE(33597))}; invoke(t53655, NM(84), SITE(33598), t53656, uint32_t(1)); }); })))) {
return undefined;
}
const Value t53657 = K2_29940; needObject(t53657); Value L5_29944 = get(t53657, NM(207), SITE(33599)); double id_29945 = std::fabs(num(({ const Value t53658 = get(o_29941, NM(80), SITE(33600)); truthy(t53658) ? t53658 : Value(0.0); })));
if (equal(get(o_29941, NM(152), SITE(33601)), TX(2244))) {
(void)f3311(1.0, Value(function(w3314, "", 3, {Value(id_29945)}, 2)), K2_29940, o_29941, z_29942, H7_29943);
} else {
if (equal(get(o_29941, NM(152), SITE(33602)), TX(2245))) {
(void)f3311(1.0, Value(function(w3315, "", 3, {}, 2)), K2_29940, o_29941, z_29942, H7_29943);
} else {
(void)f3311(0.0, Value(function(w3316, "", 3, {o_29941, Value(id_29945), L5_29944, z_29942, K2_29940}, 2)), K2_29940, o_29941, z_29942, H7_29943);
}
}
return undefined;
}
Value w3310(const Call& c) { (void)c;  return Value(f3310(c[0], c[1], c[2], c[3])); }
// function 117515
Value w3475(const Call& c) { (void)c;     Value v_31306 = c[0]; 
return Value((num(v_31306) * 0.35));
}
// function 117849
Value w3526(const Call& c) { (void)c;   const Value K2_31487 = c.fn->held_()[0]; const Value Q6_31488 = c.fn->held_()[1]; const Value U2_31489 = c.fn->held_()[2]; const double X_31494 = num(c.fn->held_()[3]); const Value i_31492 = c.fn->held_()[4];   
return f3532(K2_31487, Q6_31488, U2_31489, Value(X_31494), i_31492);
}
// t 118293
Value f3566(Value q2_31801, Value K2_31785) { 
return ({ const Value t58127 = K2_31785; ({ const Value t58128[] = {({ const Value t58129 = K2_31785; ({ const Value t58130[] = {({ const Value t58131 = get(K2_31785, NM(207), SITE(36201)); ({ const Value t58132[] = {q2_31801}; invoke(t58131, NM(193), SITE(36202), t58132, uint32_t(1)); }); }), get(get(K2_31785, NM(207), SITE(36203)), NM(104), SITE(36204)), Value(0.1)}; invoke(t58129, NM(480), SITE(36205), t58130, uint32_t(3)); }); })}; invoke(t58127, NM(479), SITE(36206), t58128, uint32_t(1)); }); });
}
// flash2 119211
Value f3656(Value K2_32437) { Globals& G = *now_; 
const Value t59408 = K2_32437; needObject(t59408); Value w_32438 = get(t59408, NM(515), SITE(37076)); Value time_32439 = get(t59408, NM(507), SITE(37077)); Value s2_32440 = get(t59408, NM(103), SITE(37078)); Value c2_32441 = get(t59408, NM(186), SITE(37079)); Value L5_32442 = get(t59408, NM(207), SITE(37080)); Value f3_32443 = get(t59408, NM(116), SITE(37081)); Value dz_32444 = get(t59408, NM(517), SITE(37082)); Value e_32445 = f3636(get(w_32438, NM(516), SITE(37083)), TX(2355), time_32439);
if (!truthy(e_32445)) {
return undefined;
}
Value m3_32446 = ({ const Value t59409 = G.kept10_3767; ({ const Value t59410[] = {w_32438}; invoke(t59409, NM(75), SITE(37084), t59410, uint32_t(1)); }); });
if (!truthy(m3_32446)) {
(void)({ const Value t59411 = G.kept10_3767; ({ const Value t59412[] = {w_32438, (m3_32446 = Value(object()))}; invoke(t59411, NM(76), SITE(37085), t59412, uint32_t(2)); }); });
}
if (({ Value t59416 = ({ Value t59414; t59414 = ({ const Value t59415 = get(m3_32446, NM(399), SITE(37086)); if (t59415.none()) goto L59413; get(t59415, NM(126), SITE(37087)); }); L59413: t59414; }); !equal(t59416, get(e_32445, NM(126), SITE(37088))); })) {
(void)({ Value t59420 = m3_32446; ({ const Value t59419 = made(SHAPE(588), {get(e_32445, NM(126), SITE(37089)), add(s2_32440, Value(((num(({ const Value t59417 = e_32445; ({ const Value t59418[] = {Value(4.0)}; invoke(t59417, NM(61), SITE(37090), t59418, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t59420, NM(399), t59419, SITE(37091)); t59419; }); });
}
Value X_32447 = get(get(m3_32446, NM(399), SITE(37092)), NM(481), SITE(37093)); double z_32448 = 3300.0; Value x_32449 = ({ const Value t59421 = K2_32437; ({ const Value t59422[] = {X_32447, Value(z_32448)}; invoke(t59421, NM(523), SITE(37094), t59422, uint32_t(2)); }); }); Value y_32450 = ({ const Value t59423 = K2_32437; ({ const Value t59424[] = {({ const Value t59425 = get(K2_32437, NM(104), SITE(37095)); ({ const Value t59426[] = {X_32447, Value(z_32448)}; invoke(t59425, NM(81), SITE(37096), t59426, uint32_t(2)); }); }), Value(z_32448)}; invoke(t59423, NM(524), SITE(37097), t59424, uint32_t(2)); }); }); double k_32451 = (num(f3_32443) / num(add(Value(z_32448), dz_32444))); Value t_32452 = get(e_32445, NM(174), SITE(37098));
if ((std::fabs((num(X_32447) - num(s2_32440))) > 5000.0)) {
return undefined;
}
if (less(t_32452, Value(0.5), 0)) {
{
double a2_32456 = (less(t_32452, Value(0.06), 0) ? (num(t_32452) / 0.06) : std::exp(((-(num(t_32452) - 0.06)) * 8.0)));
(void)({ const Value t59427[] = {c2_32441, x_32449, Value((num(y_32450) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_32456)}; call(G.lamp6_3769, undefined, t59427, uint32_t(6)); });
(void)({ const Value t59428[] = {c2_32441, x_32449, Value((num(y_32450) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32456)}; call(G.dot2_3770, undefined, t59428, uint32_t(6)); });
}
}
Value col_32453 = ({ const Value t59429[] = {({ const Value t59430 = L5_32442; ({ const Value t59431[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t59430, NM(193), SITE(37099), t59431, uint32_t(1)); }); }), get(L5_32442, NM(104), SITE(37100)), Value(0.1)}; call(G.mixc3_2579, undefined, t59429, uint32_t(3)); }); double V5_32454 = (34.0 + (16.0 * num(({ const Value t59432 = e_32445; ({ const Value t59433[] = {Value(5.0)}; invoke(t59432, NM(61), SITE(37101), t59433, uint32_t(1)); }); })))); double g_32455 = 1.62;
{ Box* i_32457 = box(Value(0.0));
for (bool t59434 = false;; t59434 = true) { if (t59434) { i_32457 = box(i_32457->v); (i_32457->v = Value((num(i_32457->v) + 1.0)));
 } if (!less(i_32457->v, Value(60.0), 0)) break;
{
double v_32459 = (V5_32454 * (0.35 + (0.65 * num(f3657(1.0, w_32438, e_32445, i_32457))))); double a2_32460 = (0.72 + (0.24 * (num(f3657(2.0, w_32438, e_32445, i_32457)) - 0.5))); double d_32461 = (truthy(double(i32(num(i_32457->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_32462 = ({ double t59435 = ((v_32459 * std::sin(a2_32460)) * num(t_32452)); (t59435 - (((g_32455 / 2.0) * num(t_32452)) * num(t_32452))); });
if ((h4_32462 < 0.0)) {
continue;
}
double o_32463 = ({ double t59436 = (((v_32459 * std::cos(a2_32460)) * num(t_32452)) * d_32461); (t59436 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3657(3.0, w_32438, e_32445, i_32457)), 2.0)))))); });
(void)({ const Value t59438 = ({ const Value t59437[] = {col_32453, Value((0.5 * (1.0 - ((0.5 * num(t_32452)) / 60.0))))}; call(G.css2_2578, undefined, t59437, uint32_t(2)); }); set(c2_32441, NM(27), t59438, SITE(37102)); t59438; });
double q2_32464 = (1.1 + (num(t_32452) * 0.03));
(void)({ const Value t59439 = c2_32441; ({ const Value t59440[] = {Value((num(add(x_32449, Value((o_32463 * k_32451)))) - (q2_32464 / 2.0))), Value(((num(y_32450) - (h4_32462 * k_32451)) - (q2_32464 / 2.0))), Value(q2_32464), Value(q2_32464)}; invoke(t59439, NM(46), SITE(37103), t59440, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 119535
Value f3661(Value K2_32511, Value q2_32512, Value S44_32513, Value i_32514, Value k_32515, Value X_32516, Value x_32517, Value y_32518, double m3_32519, Value p_32520, Value T6_32521) { Globals& G = *now_; 
Value P15_32522 = ({ const Value t59574[] = {K2_32511, x_32517, y_32518, Value(m3_32519), ({ const Value t59575 = K2_32511; ({ const Value t59576[] = {G.BLACK18_3776, Value(0.5)}; invoke(t59575, NM(479), SITE(37164), t59576, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t59574, uint32_t(5)); }); const Value t59577 = K2_32511; needObject(t59577); Value c2_32523 = get(t59577, NM(186), SITE(37165)); Value time_32524 = get(t59577, NM(507), SITE(37166)); Value d_32525 = element(get(S44_32513, NM(473), SITE(37167)), i_32514); bool pump_32526 = (std::fabs(num(d_32525)) > 0.012); double h4_32527 = Jround((1013.0 * num(p_32520)));
(void)({ const double t59578 = 0.8; set(c2_32523, NM(290), Value(t59578), SITE(37168)); t59578; });
if (equal(k_32515, TX(2357))) {
{
bool on14_32528 = ((pump_32526 && (Jmod((num(time_32524) * 2.0), 1.0) < 0.7)) || !pump_32526); Value u_32529 = ({ const Value t59579[] = {q2_32512, i_32514}; call(G.role_3783, undefined, t59579, uint32_t(2)); }); Value t1_32530 = (truthy(get(q2_32512, NM(271), SITE(37169))) ? add(Value(h4_32527), TX(2294)) : TX(2359)); Value t2_32531 = (truthy(get(q2_32512, NM(271), SITE(37171))) ? (pump_32526 ? (less(d_32525, Value(0.0), 1) ? TX(2360) : TX(2361)) : (less(p_32520, Value(0.97), 1) ? TX(2362) : (less(p_32520, Value(0.06), 0) ? TX(2363) : TX(2364)))) : (less(element(get(S44_32513, NM(1725), SITE(37170)), i_32514), Value(0.3), 1) ? TX(2365) : TX(2364)));
(void)({ const Value t59580 = P15_32522; ({ const Value t59581[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t59582 = K2_32511; ({ const Value t59583[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t59582, NM(479), SITE(37172), t59583, uint32_t(2)); }); }), Value(true)}; invoke(t59580, NM(488), SITE(37173), t59581, uint32_t(6)); }); });
if (on14_32528) {
(void)({ const Value t59584 = P15_32522; ({ const Value t59585[] = {t2_32531, Value(3.15), Value(2.1), Value(0.56), ({ const Value t59586 = K2_32511; ({ const Value t59587[] = {T6_32521}; invoke(t59586, NM(479), SITE(37174), t59587, uint32_t(1)); }); })}; invoke(t59584, NM(39), SITE(37175), t59585, uint32_t(5)); }); });
}
(void)({ const Value t59588 = P15_32522; ({ const Value t59589[] = {t1_32530, Value(3.15), Value(3.45), Value(0.86), ({ const Value t59590 = K2_32511; ({ const Value t59591[] = {({ const Value t59592 = K2_32511; ({ const Value t59593[] = {T6_32521, G.WHITE21_3775, Value(0.4)}; invoke(t59592, NM(480), SITE(37176), t59593, uint32_t(3)); }); })}; invoke(t59590, NM(479), SITE(37177), t59591, uint32_t(1)); }); })}; invoke(t59588, NM(39), SITE(37178), t59589, uint32_t(5)); }); });
double w_32532 = 3.7;
(void)({ const Value t59594 = P15_32522; ({ const Value t59595[] = {Value(1.3), Value(3.0), Value(w_32532), Value(0.18), ({ const Value t59596 = K2_32511; ({ const Value t59597[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t59596, NM(479), SITE(37179), t59597, uint32_t(1)); }); }), Value(false)}; invoke(t59594, NM(488), SITE(37180), t59595, uint32_t(6)); }); });
(void)({ const Value t59598 = P15_32522; ({ const Value t59599[] = {Value(1.3), Value(3.0), Value((w_32532 * num(({ const Value t59600[] = {p_32520}; call(G.clamp4_264, undefined, t59600, uint32_t(1)); })))), Value(0.18), ({ const Value t59601 = K2_32511; ({ const Value t59602[] = {T6_32521}; invoke(t59601, NM(479), SITE(37181), t59602, uint32_t(1)); }); }), Value(false)}; invoke(t59598, NM(488), SITE(37182), t59599, uint32_t(6)); }); });
(void)({ u_32529; undefined; });
Value dark5_32534 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far8_32535 = (less(get(q2_32512, NM(271), SITE(37183)), Value(0.0), 0) ? ({ const Value t59603[] = {K2_32511, q2_32512}; call(G.nextAir_3797, undefined, t59603, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t59605 = less(({ const Value t59604[] = {q2_32512, i_32514}; call(G.role_3783, undefined, t59604, uint32_t(2)); }), Value(2.0), 0); !t59605 ? Value(t59605) : get(q2_32512, NM(271), SITE(37184)); }))) {
(void)f3662((less(get(q2_32512, NM(271), SITE(37187)), Value(0.0), 1) ? ({ const Value t59606 = get(q2_32512, NM(91), SITE(37185)); invoke(t59606, NM(1697), SITE(37186), nullptr, uint32_t(0)); }) : ({ const Value t59607 = far8_32535; truthy(t59607) ? t59607 : TX(2366); })), 0.6, dark5_32534, P15_32522, K2_32511);
} else {
(void)f3662((less(get(q2_32512, NM(271), SITE(37195)), Value(0.0), 0) ? (equal(u_32529, Value(3.0)) ? TX(2367) : TX(2366)) : (truthy(get(q2_32512, NM(271), SITE(37194))) ? add(TX(2368), ({ const Value t59608 = get(q2_32512, NM(91), SITE(37188)); invoke(t59608, NM(1697), SITE(37189), nullptr, uint32_t(0)); })) : (equal(({ Value t59614; t59614 = ({ const Value t59615 = get(q2_32512, NM(1717), SITE(37192)); if (t59615.none()) goto L59613; get(t59615, NM(83), SITE(37193)); }); L59613: t59614; }), TX(1995)) ? TX(2369) : add(TX(2370), ({ Value t59612 = made(SHAPE(589), {TX(2371), TX(2372), TX(2373)}); element(t59612, ({ Value t59610; t59610 = ({ const Value t59611 = get(q2_32512, NM(1717), SITE(37190)); if (t59611.none()) goto L59609; get(t59611, NM(83), SITE(37191)); }); L59609: t59610; })); }))))), 0.54, dark5_32534, P15_32522, K2_32511);
}
}
} else {
if (equal(k_32515, TX(2374))) {
{
double a2_32539 = (M_PI * (1.25 - (1.5 * num(({ const Value t59616[] = {Value((num(p_32520) * 1.013))}; call(G.clamp4_264, undefined, t59616, uint32_t(1)); }))))); double sh4_32540 = (pump_32526 ? (0.012 * std::sin((num(time_32524) * 31.0))) : 0.0);
(void)({ const Value t59617 = P15_32522; ({ const Value t59618[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_32539)))), Value((3.2 - (0.25 * std::sin(a2_32539))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_32539 + sh4_32540))))), Value((3.2 + (1.18 * std::sin((a2_32539 + sh4_32540)))))})})}), ({ const Value t59619 = K2_32511; ({ const Value t59620[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t59619, NM(479), SITE(37196), t59620, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_32519)))}; invoke(t59617, NM(210), SITE(37197), t59618, uint32_t(3)); }); });
(void)({ const Value t59621 = P15_32522; ({ const Value t59622[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t59623 = K2_32511; ({ const Value t59624[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t59623, NM(479), SITE(37198), t59624, uint32_t(1)); }); }), Value(false)}; invoke(t59621, NM(349), SITE(37199), t59622, uint32_t(5)); }); });
for (Walk t59625(listed({listed({Value(0.0), Value(less(p_32520, Value(0.1), 0)), G.RED16_3777}), listed({Value(1.0), Value(pump_32526), G.AMBER_3652}), listed({Value(2.0), Value(less(p_32520, Value(0.95), 1)), G.GREEN6_3778})})); t59625.next();) { const Value t59626 = listOf(t59625.now()); Value e_32541 = element(t59626, 0.0); Value on14_32542 = element(t59626, 1.0); Value q__32543 = element(t59626, 2.0);
{
(void)({ const Value t59627 = P15_32522; ({ const Value t59628[] = {add(Value(2.2), e_32541), Value(3.9), Value(0.22), ({ const Value t59629 = K2_32511; ({ const Value t59630[] = {q__32543, Value((truthy(on14_32542) ? 1.0 : 0.22))}; invoke(t59629, NM(479), SITE(37200), t59630, uint32_t(2)); }); }), Value(false)}; invoke(t59627, NM(349), SITE(37201), t59628, uint32_t(5)); }); });
if (truthy(on14_32542)) {
(void)({ const Value t59631[] = {K2_32511, ({ const Value t59632 = P15_32522; ({ const Value t59633[] = {add(Value(2.2), e_32541)}; invoke(t59632, NM(481), SITE(37202), t59633, uint32_t(1)); }); }), ({ const Value t59634 = P15_32522; ({ const Value t59635[] = {Value(3.9)}; invoke(t59634, NM(485), SITE(37203), t59635, uint32_t(1)); }); }), Value((1.1 * m3_32519)), q__32543, Value(0.5)}; call(G.glow3_3199, undefined, t59631, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_32515, TX(2375))) {
for (Walk t59636(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t59636.next();) { Value e_32544 = t59636.now();
{
Value a2_32545 = add(Value((num(time_32524) * (pump_32526 ? 16.0 : 1.2))), e_32544);
(void)({ const Value t59637 = P15_32522; ({ const Value t59638[] = {listed({listed({listed({Value((num(e_32544) - (0.5 * std::cos(num(a2_32545))))), Value((2.5 - (0.5 * std::sin(num(a2_32545)))))}), listed({add(e_32544, Value((0.5 * std::cos(num(a2_32545))))), Value((2.5 + (0.5 * std::sin(num(a2_32545)))))})})}), ({ const Value t59639 = K2_32511; ({ const Value t59640[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t59639, NM(479), SITE(37204), t59640, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_32519)))}; invoke(t59637, NM(210), SITE(37205), t59638, uint32_t(3)); }); });
}
}
} else {
if (equal(k_32515, TX(2376))) {
{
Value id_32546 = add(Value((num(({ const Value t59641[] = {q2_32512}; call(G.sum2_3795, undefined, t59641, uint32_t(1)); })) * 7.0)), i_32514); bool near14_32547 = (std::fabs((num(get(K2_32511, NM(1077), SITE(37206))) - num(X_32516))) < 16.0); Value L5_32548 = f3460(id_32546);
(void)({ const Value t59642 = c2_32523; invoke(t59642, NM(35), SITE(37207), nullptr, uint32_t(0)); });
(void)({ const Value t59643 = c2_32523; invoke(t59643, NM(119), SITE(37208), nullptr, uint32_t(0)); });
(void)({ const Value t59644 = c2_32523; ({ const Value t59645[] = {({ const Value t59646 = P15_32522; ({ const Value t59647[] = {Value((-4.2))}; invoke(t59646, NM(481), SITE(37209), t59647, uint32_t(1)); }); }), ({ const Value t59648 = P15_32522; ({ const Value t59649[] = {Value(4.3)}; invoke(t59648, NM(485), SITE(37210), t59649, uint32_t(1)); }); }), Value((8.4 * m3_32519)), Value((2.86 * m3_32519))}; invoke(t59644, NM(120), SITE(37211), t59645, uint32_t(4)); }); });
(void)({ const Value t59650 = c2_32523; invoke(t59650, NM(121), SITE(37212), nullptr, uint32_t(0)); });
(void)({ Value t59658 = ({ const Value t59651 = P15_32522; ({ const Value t59652[] = {Value((-0.7))}; invoke(t59651, NM(481), SITE(37213), t59652, uint32_t(1)); }); }); Value t59659 = ({ const Value t59653 = P15_32522; ({ const Value t59654[] = {Value(0.62)}; invoke(t59653, NM(485), SITE(37214), t59654, uint32_t(1)); }); }); f959(c2_32523, t59658, t59659, Value(m3_32519), ({ Obj* t59655 = object(9); copyInto(t59655, L5_32548); t59655->put(NM(152), Value(1.0)); t59655->put(NM(370), Value(1.0)); t59655->put(NM(361), (near14_32547 ? TX(1417) : TX(1125))); t59655->put(NM(84), (near14_32547 ? ({ 0.0; undefined; }) : TX(1078))); t59655->put(NM(168), Value(function(w3663, "tint", 1, {K2_32511}, 2))); t59655->put(NM(49), ({ const Value t59656 = K2_32511; ({ const Value t59657[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t59656, NM(479), SITE(37215), t59657, uint32_t(2)); }); })); t59655->put(NM(174), add(time_32524, id_32546)); t59655->put(NM(507), add(time_32524, id_32546)); Value{t59655}; })); });
(void)({ const Value t59660 = c2_32523; invoke(t59660, NM(40), SITE(37216), nullptr, uint32_t(0)); });
if (less(({ const Value t59661[] = {id_32546, Value(3.0)}; call(G.hash_268, undefined, t59661, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t59666 = ({ const Value t59662 = P15_32522; ({ const Value t59663[] = {Value(2.9)}; invoke(t59662, NM(481), SITE(37217), t59663, uint32_t(1)); }); }); f3468(K2_32511, t59666, (num(({ const Value t59664 = P15_32522; ({ const Value t59665[] = {Value(1.44)}; invoke(t59664, NM(485), SITE(37218), t59665, uint32_t(1)); }); })) - (0.8 * m3_32519)), m3_32519, id_32546); });
}
}
} else {
if ((equal(k_32515, TX(2377)) && pump_32526)) {
for (Walk t59667(listed({Value((-2.6)), Value(2.4)})); t59667.next();) { Value e_32550 = t59667.now();
(void)({ const Value t59668 = P15_32522; ({ const Value t59669[] = {Value((num(e_32550) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t59670 = K2_32511; ({ const Value t59671[] = {G.AMBER_3652, Value(((Jmod((num(time_32524) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t59670, NM(479), SITE(37219), t59671, uint32_t(2)); }); }), Value(false)}; invoke(t59668, NM(488), SITE(37220), t59669, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// r 121074
Value w3736(const Call& c) { Globals& G = *now_; (void)c;   const Value o_33073 = c.fn->held_()[0];  Value n3_33096 = c[0]; Value q2_33097 = c[1]; 
return ({ const Value t60885[] = {({ const Value t60886 = get(o_33073, NM(80), SITE(37951)); truthy(t60886) ? t60886 : Value(5.0); }), q2_33097, n3_33096}; call(G.hash_268, undefined, t60885, uint32_t(3)); });
}
// function 122849
Value w3793(const Call& c) { (void)c;     Value q2_33547 = c[0]; 
return ({ const Value t61917 = get(q2_33547, NM(1118), SITE(38547)); truthy(t61917) ? t61917 : Value(0.0); });
}
// function 123199
Value w3823(const Call& c) { (void)c;   const Value c2_33757 = c.fn->held_()[0]; const double top3_33771 = num(c.fn->held_()[1]); const Value K2_33748 = c.fn->held_()[2]; const Value mixc18_33760 = c.fn->held_()[3]; const Value tone3_33761 = c.fn->held_()[4]; const Value z_33749 = c.fn->held_()[5]; const Value L5_33758 = c.fn->held_()[6]; const double dim15_33767 = num(c.fn->held_()[7]); const Value css12_33759 = c.fn->held_()[8];  Value q2_33777 = c[0]; 
Value g_33778 = ({ const Value t62299 = c2_33757; ({ const Value t62300[] = {Value(0.0), Value(top3_33771), Value(0.0), get(K2_33748, NM(872), SITE(38832))}; invoke(t62299, NM(301), SITE(38833), t62300, uint32_t(4)); }); });
Value b_33779 = ({ const Value t62301[] = {({ const Value t62302[] = {z_33749, ({ const Value t62303 = L5_33758; ({ const Value t62304[] = {q2_33777}; invoke(t62303, NM(193), SITE(38834), t62304, uint32_t(1)); }); })}; call(tone3_33761, undefined, t62302, uint32_t(2)); }), get(L5_33758, NM(104), SITE(38835)), Value(dim15_33767)}; call(mixc18_33760, undefined, t62301, uint32_t(3)); });
(void)({ const Value t62305 = g_33778; ({ const Value t62306[] = {Value(0.0), ({ const Value t62307[] = {({ const Value t62308[] = {b_33779, get(L5_33758, NM(13), SITE(38836)), Value(((0.5 * num(get(L5_33758, NM(502), SITE(38837)))) + 0.06))}; call(mixc18_33760, undefined, t62308, uint32_t(3)); })}; call(css12_33759, undefined, t62307, uint32_t(1)); })}; invoke(t62305, NM(45), SITE(38838), t62306, uint32_t(2)); }); });
(void)({ const Value t62309 = g_33778; ({ const Value t62310[] = {Value(0.7), ({ const Value t62311[] = {({ const Value t62312[] = {b_33779, get(L5_33758, NM(506), SITE(38839)), Value(((0.34 * num(get(L5_33758, NM(502), SITE(38840)))) + 0.05))}; call(mixc18_33760, undefined, t62312, uint32_t(3)); })}; call(css12_33759, undefined, t62311, uint32_t(1)); })}; invoke(t62309, NM(45), SITE(38841), t62310, uint32_t(2)); }); });
(void)({ const Value t62313 = g_33778; ({ const Value t62314[] = {Value(1.0), ({ const Value t62315[] = {({ const Value t62316[] = {b_33779, get(L5_33758, NM(506), SITE(38842)), Value(((0.5 * num(get(L5_33758, NM(502), SITE(38843)))) + 0.08))}; call(mixc18_33760, undefined, t62316, uint32_t(3)); })}; call(css12_33759, undefined, t62315, uint32_t(1)); })}; invoke(t62313, NM(45), SITE(38844), t62314, uint32_t(2)); }); });
return g_33778;
}
// function 123407
Value w3839(const Call& c) { (void)c;   const Value a2_33915 = c.fn->held_()[0]; const double w_33916 = num(c.fn->held_()[1]);  Value __33930 = c[0]; Value e_33931 = c[1]; 
return listed({listed({a2_33915, Value((0.3 + (num(e_33931) * 0.34)))}), listed({add(a2_33915, Value(w_33916)), Value((0.3 + (num(e_33931) * 0.34)))})});
}
// function 123746
Value w3877(const Call& c) { (void)c;     Value v_34150 = c[0]; 
return Value((num(v_34150) * 0.94));
}
// signal 124693
Value f3965(Value K2_34749, Value P15_34750, double a2_34751, double kind3_34752, Value s2_34753) { Globals& G = *now_; 
Value f3_34754 = ({ const Value t64865[] = {K2_34749}; call(G.near6_3195, undefined, t64865, uint32_t(1)); }); Value st6_34755 = ({ const Value t64871 = ({ Value t64867; t64867 = ({ const Value t64868 = get(K2_34749, NM(515), SITE(40001)); const Value t64869 = get(t64868, NM(1781), SITE(40002)); if (t64869.none()) goto L64866; ({ const Value t64870[] = {get(K2_34749, NM(103), SITE(40003)), s2_34753}; call(t64869, t64868, t64870, uint32_t(2)); }); }); L64866: t64867; }); !t64871.none() ? t64871 : Value(0.0); });
if (!truthy(kind3_34752)) {
{
(void)({ const Value t64872 = P15_34750; ({ const Value t64873[] = {listed({listed({listed({Value(a2_34751), Value(0.0)}), listed({Value(a2_34751), Value(5.7)})}), listed({listed({Value(a2_34751), Value(5.5)}), listed({Value((a2_34751 + 2.6)), Value(5.7)})})}), ({ const Value t64874[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34754, undefined, t64874, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P15_34750, NM(302), SITE(40004))))))}; invoke(t64872, NM(210), SITE(40005), t64873, uint32_t(3)); }); });
(void)({ const Value t64875 = P15_34750; ({ const Value t64876[] = {Value((a2_34751 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t64877[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34754, undefined, t64877, uint32_t(1)); })}; invoke(t64875, NM(488), SITE(40006), t64876, uint32_t(5)); }); });
(void)({ const Value t64878 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t64879[] = {Value(function(w3966, "", 2, {Value(a2_34751), st6_34755, P15_34750, K2_34749, f3_34754}, 2))}; invoke(t64878, NM(21), SITE(40007), t64879, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t64880 = P15_34750; ({ const Value t64881[] = {listed({listed({listed({Value(a2_34751), Value(0.0)}), listed({Value(a2_34751), Value(3.3)})})}), ({ const Value t64882[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34754, undefined, t64882, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_34750, NM(302), SITE(40008))))))}; invoke(t64880, NM(210), SITE(40009), t64881, uint32_t(3)); }); });
(void)({ const Value t64883 = P15_34750; ({ const Value t64884[] = {Value((a2_34751 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t64885[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34754, undefined, t64885, uint32_t(1)); })}; invoke(t64883, NM(488), SITE(40010), t64884, uint32_t(5)); }); });
bool go4_34760 = equal(st6_34755, Value(0.0));
(void)({ const Value t64886 = P15_34750; ({ const Value t64887[] = {Value((a2_34751 - 0.15)), Value((go4_34760 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t64888 = K2_34749; ({ const Value t64889[] = {(go4_34760 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t64888, NM(479), SITE(40011), t64889, uint32_t(1)); }); }), Value(false)}; invoke(t64886, NM(488), SITE(40012), t64887, uint32_t(6)); }); });
(void)({ const Value t64890[] = {K2_34749, ({ const Value t64891 = P15_34750; ({ const Value t64892[] = {Value(a2_34751)}; invoke(t64891, NM(481), SITE(40013), t64892, uint32_t(1)); }); }), ({ const Value t64893 = P15_34750; ({ const Value t64894[] = {Value((go4_34760 ? 2.7 : 3.1))}; invoke(t64893, NM(485), SITE(40014), t64894, uint32_t(1)); }); }), Value((1.1 * num(get(P15_34750, NM(302), SITE(40015))))), (go4_34760 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t64895[] = {K2_34749}; call(G.eve3_3928, undefined, t64895, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t64890, uint32_t(6)); });
}
}
return undefined;
}
// function 127687
Value w4041(const Call& c) { Globals& G = *now_; (void)c;   const Value z_35432 = c.fn->held_()[0]; const Value K2_35430 = c.fn->held_()[1]; const Value n3_35431 = c.fn->held_()[2]; const Value i0_35433 = c.fn->held_()[3]; const Value N8_35434 = c.fn->held_()[4]; const Value x02_35435 = c.fn->held_()[5]; const Value dx_35436 = c.fn->held_()[6]; const Value SP_35437 = c.fn->held_()[7]; const Value Y_35438 = c.fn->held_()[8]; const Value A3_35439 = c.fn->held_()[9]; const Value B14_35440 = c.fn->held_()[10];   
if (truthy(({ const bool t66784 = equal(z_35432, Value(15000.0)); !t66784 ? Value(t66784) : ({ const Value t66783 = f4040(TX(2560), A3_35439, B14_35440); truthy(t66783) ? t66783 : f4040(TX(2561), A3_35439, B14_35440); }); }))) {
(void)f3767(K2_35430);
}
if (truthy(({ const bool t66785 = (less(z_35432, Value(1800.0), 2) && less(z_35432, Value(480.0), 1)); !t66785 ? Value(t66785) : f4040(TX(2562), A3_35439, B14_35440); }))) {
(void)f3791(K2_35430, n3_35431, z_35432, i0_35433, N8_35434, x02_35435, dx_35436, SP_35437, Y_35438);
}
if (truthy(({ const Value t66788 = ({ const Value t66787 = element(G.FIELD4_4106, z_35432); truthy(t66787) ? t66787 : Value((equal(z_35432, Value(53.0)) && less(({ const Value t66786[] = {get(K2_35430, NM(515), SITE(41006)), get(K2_35430, NM(103), SITE(41007)), Value((-1.0))}; call(G.tarAt_1495, undefined, t66786, uint32_t(3)); }), Value(40.0), 0))); }); !truthy(t66788) ? t66788 : f4040(TX(2184), A3_35439, B14_35440); }))) {
(void)f3775(K2_35430, n3_35431, z_35432, i0_35433, N8_35434, x02_35435, dx_35436, SP_35437, Y_35438);
}
if (truthy(({ const Value t66789 = element(G.FIELD4_4106, z_35432); !truthy(t66789) ? t66789 : f4040(TX(1293), A3_35439, B14_35440); }))) {
(void)f3782(K2_35430, n3_35431, z_35432, i0_35433, N8_35434, x02_35435, dx_35436, SP_35437, Y_35438);
}
return undefined;
}
// function 129629
Value w4084(const Call& c) { (void)c;     Value R7_35806 = c[0]; 
return get(R7_35806, NM(454), SITE(41269));
}
// function 129857
Value w4115(const Call& c) { (void)c;     Value t_36047 = c[0]; 
return get(t_36047, NM(140), SITE(41448));
}
// function 130116
Value w4152(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36295 = c[0]; 
return ({ const Value t68191 = get(e_36295, NM(1204), SITE(41935)); Value t68190 = get(t68191, NM(806), SITE(41933)); if (t68190.none()) { t68190 = ({ const Value t68192[] = {({ const Value t68193 = sc_36278; ({ const Value t68194[] = {({ const Value t68195[] = {get(get(e_36295, NM(1204), SITE(41936)), NM(186), SITE(41937)), get(get(e_36295, NM(1204), SITE(41938)), NM(566), SITE(41939)), Value(0.42)}; call(G.mixc7_4214, undefined, t68195, uint32_t(3)); }), Value(0.9)}; invoke(t68193, NM(512), SITE(41940), t68194, uint32_t(2)); }); }), get(get(e_36295, NM(1204), SITE(41941)), NM(259), SITE(41942))}; call(G.dim6_4215, undefined, t68192, uint32_t(2)); }); set(t68191, NM(806), t68190, SITE(41934)); } t68190; });
}
// function 130515
Value w4234(const Call& c) { (void)c;   const Value r4_36700 = c.fn->held_()[0]; Box* m3_36762 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36681 = c.fn->held_()[2]; Box* i_36699 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36695 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36697 = c.fn->held_()[5];  Value e_36764 = c[0]; 
return f4232(add(e_36764, Value((40.0 * num(m3_36762->v)))), sd_36681, i_36699, j_36695, side8_36697);
}
// want 130899
bool f4320(Value X_37356, Value w_37349) { 
return less(({ const Value t69969 = w_37349; ({ const Value t69970[] = {X_37356, Value(function(w4321, "", 1, {}, 2))}; invoke(t69969, NM(267), SITE(43262), t69970, uint32_t(2)); }); }), Value(0.75), 1);
}
// function 130979
Value w4329(const Call& c) { (void)c;   const Value D11_37444 = c.fn->held_()[0]; const double wide4_37445 = num(c.fn->held_()[1]); const double X_37442 = num(c.fn->held_()[2]);  Value q2_37465 = c[0]; 
return Value(((equal(get(q2_37465, NM(83), SITE(43315)), TX(587)) && ({ Value t70074 = get(q2_37465, NM(522), SITE(43316)); less(t70074, add(add(D11_37444, Value(wide4_37445)), Value(60.0)), 0); })) && (std::fabs((num(get(q2_37465, NM(103), SITE(43317))) - X_37442)) < (wide4_37445 + 40.0))));
}
// sheet2 132875
Value f4443(Value c2_38479, double w_38480, Value tone3_38481, Value set8_38482) { Globals& G = *now_; if (missing(set8_38482)) set8_38482 = null; 
{ double n3_38483 = 0.0;
for (; ({ double t71582 = n3_38483; (t71582 < G.FANS_4370); }); (n3_38483 = (n3_38483 + 1.0))) {
{ double f3_38484 = 0.0;
for (; ({ double t71584 = f3_38484; (t71584 < G.FRAMES_4371); }); (f3_38484 = (f3_38484 + 1.0))) {
{
(void)({ const Value t71585 = c2_38479; invoke(t71585, NM(35), SITE(44097), nullptr, uint32_t(0)); });
(void)({ const Value t71586 = c2_38479; ({ const Value t71587[] = {Value((w_38480 / num(element(G.CELL14_4372, 0.0)))), Value(0.0), Value(0.0), Value(((-w_38480) / num(element(G.CELL14_4372, 0.0)))), Value(((n3_38483 + 0.5) * w_38480)), Value(((((f3_38484 + 1.0) * 2.0) * w_38480) - (w_38480 * 0.02)))}; invoke(t71586, NM(118), SITE(44098), t71587, uint32_t(6)); }); });
(void)({ const Value t71588 = c2_38479; invoke(t71588, NM(119), SITE(44099), nullptr, uint32_t(0)); });
(void)({ const Value t71589 = c2_38479; ({ const Value t71590[] = {Value((((-num(element(G.CELL14_4372, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL14_4372, 0.0)) - 0.024)), Value((num(element(G.CELL14_4372, 1.0)) - 0.012))}; invoke(t71589, NM(120), SITE(44100), t71590, uint32_t(4)); }); });
(void)({ const Value t71591 = c2_38479; invoke(t71591, NM(121), SITE(44101), nullptr, uint32_t(0)); });
(void)({ double t71592 = n3_38483; f4427(c2_38479, t71592, f3_38484, tone3_38481, set8_38482); });
(void)({ const Value t71593 = c2_38479; invoke(t71593, NM(40), SITE(44102), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 134915
Value w4473(const Call& c) { (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value out10_38548 = c.fn->held_()[1];  Value i_38661 = c[0]; Value X_38662 = c[1]; Value h4_38663 = c[2]; 
if (less(({ const Value t71967[] = {Value(0.0)}; call(h4_38663, undefined, t71967, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38664 = ({ Value t71969 = add(L5_38549, Value(1.0)); add(t71969, Value((8.0 * num(({ const Value t71968[] = {Value(1.0)}; call(h4_38663, undefined, t71968, uint32_t(1)); }))))); }); Value p_38665 = Value(array());
{ double k_38666 = 0.0;
for (; (k_38666 < 5.0); (k_38666 = (k_38666 + 1.0))) {
(void)({ const Value t71971 = p_38665; ({ const Value t71972[] = {listed({add(X_38662, Value(({ double t71974 = k_38666; (t71974 * (0.7 + (1.1 * num(({ const Value t71973[] = {Value(2.0)}; call(h4_38663, undefined, t71973, uint32_t(1)); }))))); }))), add(o_38664, Value(((num(({ const Value t71975[] = {Value(3.0), Value(k_38666)}; call(h4_38663, undefined, t71975, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t71971, NM(2), SITE(44244), t71972, uint32_t(1)); }); });
} }
(void)({ const Value t71976 = out10_38548; ({ const Value t71977[] = {made(SHAPE(681), {p_38665, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t71976, NM(2), SITE(44245), t71977, uint32_t(1)); }); });
if (less(({ const Value t71978[] = {Value(4.0)}; call(h4_38663, undefined, t71978, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t71979 = out10_38548; ({ const Value t71980[] = {made(SHAPE(681), {listed({element(p_38665, 2.0), listed({add(element(element(p_38665, 2.0), 0.0), Value(0.5)), ({ Value t71982 = element(element(p_38665, 2.0), 1.0); add(t71982, Value((1.2 * (less(({ const Value t71981[] = {Value(5.0)}; call(h4_38663, undefined, t71981, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_38665, 2.0), 0.0), Value(1.2)), ({ Value t71984 = element(element(p_38665, 2.0), 1.0); add(t71984, Value((1.9 * (less(({ const Value t71983[] = {Value(5.0)}; call(h4_38663, undefined, t71983, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t71979, NM(2), SITE(44246), t71980, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 135165
Value w4511(const Call& c) { (void)c;   const Value f3_38870 = c.fn->held_()[0];  Value v_38888 = c[0]; Value i_38889 = c[1]; 
return Value(std::sqrt((num(v_38888) * num(element(f3_38870, i_38889)))));
}
// dim15 135615
Value f4555(Value c2_39360, double k_39361) { 
return listed({Value((num(element(c2_39360, 0.0)) * k_39361)), Value((num(element(c2_39360, 1.0)) * k_39361)), Value((num(element(c2_39360, 2.0)) * k_39361))});
}
// function 137945
Value w4623(const Call& c) { (void)c;     Value q2_39759 = c[0]; 
return element(q2_39759, 0.0);
}
// fan2 138045
Value f4659(Value l_39941, double k_39942, Value c2_39943, Value n3_39944, Value uv_39945, Value w_39946, Value V5_39747, Box* at19_39771) { Globals& G = *now_; 
{ double i_39947 = 1.0;
for (; ({ double t74260 = (i_39947 + 1.0); less(Value(t74260), lengthOf(l_39941, SITE(45930)), 0); }); (i_39947 = (i_39947 + 1.0))) {
for (Walk t74261(listed({element(l_39941, 0.0), element(l_39941, i_39947), element(l_39941, (i_39947 + 1.0))})); t74261.next();) { Value q2_39948 = t74261.now();
(void)({ const Value t74262 = V5_39747; ({ const Value t74263[] = {({ Arr* t74264 = array(1); spread(t74264, q2_39948); const Value t74264r = call(at19_39771->v, undefined, t74264->a, uint32_t(t74264->n)); keep(t74264); t74264r; }), (truthy(uv_39945) ? ({ Arr* t74265 = array(1); spread(t74265, q2_39948); const Value t74265r = call(uv_39945, undefined, t74265->a, uint32_t(t74265->n)); keep(t74265); t74265r; }) : G.NIL_4540), c2_39943, Value(k_39942), n3_39944, w_39946}; invoke(t74262, NM(691), SITE(45931), t74263, uint32_t(6)); }); });
}
} }
return undefined;
}
// hash3 139162
double f4792(double q2_40766) { 
double s2_40767 = (std::sin(((q2_40766 * 91.7) + 3.1)) * 43758.5453);
return (s2_40767 - std::floor(s2_40767));
}
// P15 140375
Value f4896(Value o_41424, Value g_41425, Value w_41422) { 
return listed({({ Value t76870 = element(o_41424, 0.0); add(t76870, Value((num(element(w_41422, 0.0)) * num(g_41425)))); }), element(o_41424, 1.0), ({ Value t76871 = element(o_41424, 2.0); add(t76871, Value((num(element(w_41422, 2.0)) * num(g_41425)))); })});
}
// room5 140405
Value f4898(Value w_41433, Value g_41434, Value s2_41435) { Globals& G = *now_; 
Value q2_41436 = ({ const Value t76873 = w_41433; ({ const Value t76874[] = {s2_41435}; invoke(t76873, NM(661), SITE(47818), t76874, uint32_t(1)); }); }); double l_41437 = (truthy(({ const Value t76879 = get(g_41434, NM(629), SITE(47820)); !truthy(t76879) ? t76879 : Value(less(get(q2_41436, NM(740), SITE(47821)), Value(0.5), 0)); })) ? ({ double t76876 = G.OURS_289; (t76876 - num(({ const Value t76875[] = {q2_41436}; call(G.farOf_299, undefined, t76875, uint32_t(1)); }))); }) : ({ double t76878 = (-G.HALF_290); (t76878 - ({ double t76877 = G.LANE_288; (t76877 * (num(get(q2_41436, NM(126), SITE(47819))) - 1.0)); })); })); Value r4_41438 = ({ double t76880 = G.HALF_290; add(Value(t76880), get(q2_41436, NM(203), SITE(47822))); }); bool apart4_41439 = (!truthy(get(g_41434, NM(629), SITE(47823))) || less(get(q2_41436, NM(740), SITE(47824)), Value(0.5), 1));
return made(SHAPE(728), {Value(l_41437), r4_41438, Value((l_41437 - (apart4_41439 ? 0.45 : 0.8))), add(r4_41438, Value(0.8)), Value((num(add(Value((l_41437 + 0.2)), r4_41438)) / 2.0)), Value(apart4_41439)});
}
// front 144154
Value w5014(const Call& c) { (void)c;   const Value front7_42164 = c.fn->held_()[0]; const Value base11_42153 = c.fn->held_()[1]; const double N8_42157 = num(c.fn->held_()[2]);  Value y_42186 = c[0]; 
return f5007(front7_42164, y_42186, base11_42153, N8_42157);
}
// function 144209
Value w5034(const Call& c) { Globals& G = *now_; (void)c;   const Value l_42278 = c.fn->held_()[0]; const Value have3_42280 = c.fn->held_()[1]; const double r4_42279 = num(c.fn->held_()[2]);  Value e_42284 = c[0]; 
Box* h4_42285 = box(Value(0.0));
return ({ const Value t78068[] = {({ const Value t78069 = l_42278; ({ const Value t78070[] = {Value(function(w5035, "", 2, {Value(reinterpret_cast<uint64_t>(h4_42285), 0), have3_42280, l_42278, e_42284}, 2))}; invoke(t78069, NM(16), SITE(48494), t78070, uint32_t(1)); }); }), Value(r4_42279)}; call(G.blur2_4760, undefined, t78068, uint32_t(2)); });
}
// X 144537
double f5092(Value v_42629, double x_42621, double tw_42566, double kE_42568) { 
return ((x_42621 + (tw_42566 / 2.0)) + (num(v_42629) * kE_42568));
}
// function 144822
Value w5134(const Call& c) { (void)c;   const double g_42896 = num(c.fn->held_()[0]);  Value t_42897 = c[0]; 
return Value(((-num(t_42897)) / g_42896));
}
// function 144907
Value w5160(const Call& c) { (void)c;     Value v_42985 = c[0]; Value q2_42986 = c[1]; 
return add(v_42985, element(get(q2_42986, NM(124), SITE(49408)), 1.0));
}
// wide 144967
Value w5180(const Call& c) { (void)c;   const Value X__42830 = c.fn->held_()[0]; const Value skin4_42831 = c.fn->held_()[1]; const Value W9_42804 = c.fn->held_()[2]; const Value E2_42547 = c.fn->held_()[3]; const Value len3_42562 = c.fn->held_()[4];  Value y_43041 = c[0]; 
return f5152(y_43041, ({ const Value t79701 = skin4_42831; ({ const Value t79702[] = {y_43041}; invoke(t79701, NM(148), SITE(49463), t79702, uint32_t(1)); }); }), W9_42804, E2_42547, len3_42562);
}
// tex3 145050
Value f5200(Value v_43173, double kS_42564, double S44_42556, double sideY_42565, double TT_42558) { 
return ({ Value t79767 = element(v_43173, 2.0); f5115(t79767, element(v_43173, 1.0), kS_42564, S44_42556, sideY_42565, TT_42558); });
}
Value w5200(const Call& c) { (void)c; const double kS_42564 = num(c.fn->held_()[0]); const double S44_42556 = num(c.fn->held_()[1]); const double sideY_42565 = num(c.fn->held_()[2]); const double TT_42558 = num(c.fn->held_()[3]); return Value(f5200(c[0], kS_42564, S44_42556, sideY_42565, TT_42558)); }
// V32 145273
Value f5237(Value p_43492, Value from4_43479) { 
return listed({element(p_43492, 2.0), element(p_43492, 1.0), Value((num(element(p_43492, 0.0)) - num(from4_43479)))});
}
Value w5237(const Call& c) { (void)c; const Value from4_43479 = c.fn->held_()[0]; return Value(f5237(c[0], from4_43479)); }
// most2 146190
double f5285(Value l_43699, Value pad3_43700, double room9_43688) { 
return Jmax(1.0, ({ Value t80128 = lengthOf(l_43699, SITE(49668)); Jmin(num(t80128), std::floor(((room9_43688 + 6.0) / num(add(add(({ const Value t80124 = global(NM(14), SITE(49669)); ({ Arr* t80125 = array(1); spread(t80125, ({ const Value t80126 = l_43699; ({ const Value t80127[] = {Value(function(w5286, "", 1, {}, 2))}; invoke(t80126, NM(16), SITE(49670), t80127, uint32_t(1)); }); })); const Value t80125r = invoke(t80124, NM(130), SITE(49671), t80125->a, uint32_t(t80125->n)); keep(t80125); t80125r; }); }), pad3_43700), Value(6.0)))))); }));
}
// function 148640
Value w5325(const Call& c) { (void)c;     Value a2_44054 = c[0]; Value b2_44055 = c[1]; 
return Value(({ Value t80823 = get(b2_44055, NM(473), SITE(50175)); (num(t80823) - num(get(a2_44054, NM(473), SITE(50176)))); }));
}
// tone3 154838
Value f5373(double v_44513, Value light5_44499, Value c2_44507) { 
return ({ const Value t81840 = light5_44499; ({ const Value t81841[] = {({ const Value t81842 = c2_44507; ({ const Value t81843[] = {Value(function(w5374, "", 1, {Value(v_44513)}, 2))}; invoke(t81842, NM(16), SITE(50875), t81843, uint32_t(1)); }); })}; invoke(t81840, NM(193), SITE(50876), t81841, uint32_t(1)); }); });
}
// at19 156099
Value f5395(Value v_44639) { Globals& G = *now_; 
return (truthy(v_44639) ? glue({TX(2861), ({ const Value t82116[] = {v_44639}; call(G.th_5146, undefined, t82116, uint32_t(1)); }), TX(2829)}) : TX(2));
}
// wide4 156242
Value f5411(double cx_44684, double cy_44685, double rx_44686, double ry_44687, Value list5_44688, Value x_44667) { 
(void)({ const Value t82210 = x_44667; invoke(t82210, NM(35), SITE(51127), nullptr, uint32_t(0)); });
(void)({ const Value t82211 = x_44667; ({ const Value t82212[] = {Value(cx_44684), Value(cy_44685)}; invoke(t82211, NM(187), SITE(51128), t82212, uint32_t(2)); }); });
(void)({ const Value t82213 = x_44667; ({ const Value t82214[] = {Value(1.0), Value((ry_44687 / rx_44686))}; invoke(t82213, NM(188), SITE(51129), t82214, uint32_t(2)); }); });
Value g2_44689 = ({ const Value t82215 = x_44667; ({ const Value t82216[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_44686)}; invoke(t82215, NM(44), SITE(51130), t82216, uint32_t(6)); }); });
for (Walk t82217(list5_44688); t82217.next();) { const Value t82218 = listOf(t82217.now()); Value t_44690 = element(t82218, 0.0); Value c3_44691 = element(t82218, 1.0);
(void)({ const Value t82219 = g2_44689; ({ const Value t82220[] = {t_44690, c3_44691}; invoke(t82219, NM(45), SITE(51131), t82220, uint32_t(2)); }); });
}
(void)({ const Value t82221 = g2_44689; set(x_44667, NM(27), t82221, SITE(51132)); t82221; });
(void)({ const Value t82222 = x_44667; ({ const Value t82223[] = {Value((-rx_44686)), Value((-rx_44686)), Value((2.0 * rx_44686)), Value((2.0 * rx_44686))}; invoke(t82222, NM(46), SITE(51133), t82223, uint32_t(4)); }); });
(void)({ const Value t82224 = x_44667; invoke(t82224, NM(40), SITE(51134), nullptr, uint32_t(0)); });
return undefined;
}
// lasts 157048
Value f5443(Value m3_44915, Value o_44916) { Globals& G = *now_; 
if (truthy(get(m3_44915, NM(2035), SITE(51356)))) {
{
{ double i_44917 = 0.0;
for (; (i_44917 < 3.0); (i_44917 = (i_44917 + 1.0))) {
if ((equal(({ Value t82601 = get(m3_44915, NM(2035), SITE(51357)); element(t82601, i_44917); }), o_44916) && ({ double t82604 = ({ Value t82603 = G.T4_5224; (num(t82603) - num(({ Value t82602 = get(m3_44915, NM(2036), SITE(51358)); element(t82602, i_44917); }))); }); (t82604 < G.ONCE2_5218); }))) {
(void)({ Value t82606 = get(m3_44915, NM(2036), SITE(51359)); double t82607 = i_44917; ({ const Value t82605 = G.T4_5224; put(t82606, Value(t82607), t82605); t82605; }); });
}
} }
}
}
return undefined;
}
// function 162465
Value w5466(const Call& c) { (void)c;   Box* n3_45187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_45190 = c[0]; 
return Value((((((num(n3_45187->v) - num(g2_45190)) == 0.0) || ((num(n3_45187->v) - num(g2_45190)) == 3.0)) || ((num(n3_45187->v) - num(g2_45190)) == 4.0)) || ((num(n3_45187->v) - num(g2_45190)) > 5.0)));
}
// function 162471
Value w5470(const Call& c) { (void)c;   const Value said2_45174 = c.fn->held_()[0];  Value a2_45198 = c[0]; Value b_45199 = c[1]; 
return Value(({ Value t83157 = f5467(a2_45198, said2_45174); (num(t83157) - num(f5467(b_45199, said2_45174))); }));
}
// level 173310
Value w5711(const Call& c) { (void)c;   Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46078 = c.fn->held_()[1];  Value s2_46217 = c[0]; 
return Value((!!truthy(({ Value t85326; t85326 = get(({ const Value t85327 = get(s2_46217, NM(2212), SITE(53914)); if (t85327.none()) goto L85325; get(t85327, NM(116), SITE(53915)); }), NM(677), SITE(53916)); L85325: t85326; })) || (f5694(s2_46217, D11_46078) > 8.0)));
}
// day17 173384
Value f5728(Value s2_46286, Value stamp3_46223) { 
return (({ Value t85401 = ({ Value t85398; t85398 = ({ const Value t85399 = get(s2_46286, NM(2090), SITE(53992)); if (t85399.none()) goto L85397; get(t85399, NM(501), SITE(53993)); }); L85397: t85398; }); equal(t85401, ({ const Value t85400[] = {s2_46286}; call(stamp3_46223, undefined, t85400, uint32_t(1)); })); }) ? TX(3293) : TX(3294));
}
Value w5728(const Call& c) { (void)c; const Value stamp3_46223 = c.fn->held_()[0]; return Value(f5728(c[0], stamp3_46223)); }
// function 176081
Value w5924(const Call& c) { (void)c;   const Value car3_46995 = c.fn->held_()[0];  Value x_47012 = c[0]; 
return Value(!equal(x_47012, car3_46995));
}
// function 177661
Value w6043(const Call& c) { (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47452 = c[0]; 
return f6078(p2_47452);
}
// outBelow 178647
Value f6143(Value c2_47755, Value what_47756, Value ACTS3_47757) { Globals& G = *now_; 
const Value t90161 = c2_47755; needObject(t90161); Value G23_47758 = get(t90161, NM(678), SITE(58223)); Value i1_47759 = ({ const Value t90162 = get(c2_47755, NM(2432), SITE(58224)); !t90162.none() ? t90162 : get(G23_47758, NM(532), SITE(58225)); }); Value i2_47760 = ({ const Value t90163 = get(c2_47755, NM(2433), SITE(58226)); !t90163.none() ? t90163 : get(G23_47758, NM(532), SITE(58227)); }); bool swap4_47761 = equal(what_47756, TX(3020)); double H7_47762 = ({ Value t90166 = element(({ const Value t90164[] = {i1_47759}; call(G.engineSize_2449, undefined, t90164, uint32_t(1)); }), 1.0); Jmax(num(t90166), num((swap4_47761 ? element(({ const Value t90165[] = {i2_47760}; call(G.engineSize_2449, undefined, t90165, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_47763 = ({ const Value t90167[] = {G23_47758, Value(H7_47762)}; call(G.highFor_6098, undefined, t90167, uint32_t(2)); }); Value X_47764 = get(G23_47758, NM(2149), SITE(58228)); Value y02_47765 = add(up6_47763, Value(0.2)); double y12_47766 = 0.18; double end2_47767 = (num(get(G23_47758, NM(394), SITE(58229))) - 0.62); double mx_47768 = ((num(get(G23_47758, NM(394), SITE(58230))) - 0.62) - 0.86); Value a2_47769 = (swap4_47761 ? ({ const Value t90168 = ACTS3_47757; ({ const Value t90169[] = {({ Obj* t90170 = object(2); copyInto(t90170, c2_47755); t90170->put(NM(425), TX(3155)); Value{t90170}; })}; invoke(t90168, NM(1997), SITE(58231), t90169, uint32_t(1)); }); }) : null); double T1_47770 = (swap4_47761 ? 3.75 : 9.0);
Value at19_47771 = Value(function(w6144, "at19", 1, {Value(T1_47770), y02_47765, Value(y12_47766), Value(swap4_47761), X_47764, Value(end2_47767), c2_47755, Value(mx_47768), up6_47763, i1_47759, i2_47760}, 2));
if (!swap4_47761) {
return made(SHAPE(1009), {TX(1567), listed({add(get(G23_47758, NM(394), SITE(58232)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t90171 = get(c2_47755, NM(1481), SITE(58233)); truthy(t90171) ? t90171 : get(c2_47755, NM(425), SITE(58234)); }), TX(1567)})}), listed({listed({Value(0.02), TX(4242)}), listed({Value(0.96), TX(4243), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(4249), Value(0.0), Value(0.5), Value(4.4)})}), at19_47771});
}
return ({ Obj* t90172 = object(6); copyInto(t90172, a2_47769); t90172->put(NM(2427), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t90172->put(NM(210), ({ const Value t90173 = get(a2_47769, NM(210), SITE(58235)); ({ const Value t90174[] = {Value(function(w6148, "", 1, {c2_47755}, 2))}; invoke(t90173, NM(16), SITE(58236), t90174, uint32_t(1)); }); })); t90172->put(NM(545), Value(function(w6149, "view", 1, {G23_47758, a2_47769}, 2))); t90172->put(NM(2425), ({ const Value t90175 = get(a2_47769, NM(2425), SITE(58237)); ({ const Value t90176[] = {Value(function(w6150, "", 1, {}, 2))}; invoke(t90175, NM(70), SITE(58238), t90176, uint32_t(1)); }); })); t90172->put(NM(81), Value(function(w6151, "at", 1, {at19_47771, a2_47769, c2_47755, Value(T1_47770), y02_47765, Value(y12_47766), Value(swap4_47761), X_47764, Value(end2_47767), Value(mx_47768), up6_47763, i1_47759, i2_47760}, 2))); Value{t90172}; });
}
// function 179020
Value w6173(const Call& c) { (void)c;   const Value p2_47882 = c.fn->held_()[0];  const Value t90443 = listOf(c[0]); Value a2_47883 = element(t90443, 0.0); Value w2_47884 = element(t90443, 1.0); Value h5_47885 = element(t90443, 2.0); Value q3_47886 = element(t90443, 3.0); Value n3_47887 = c[1]; 
(void)({ const Value t90444 = p2_47882; ({ const Value t90445[] = {a2_47883, Value(0.0), w2_47884, h5_47885, TX(4319), TX(4320), Value(0.02)}; invoke(t90444, NM(61), SITE(58374), t90445, uint32_t(7)); }); });
(void)({ const Value t90446 = p2_47882; ({ const Value t90447[] = {add(a2_47883, Value(0.008)), Value(0.006), Value((num(w2_47884) - 0.016)), Value((num(h5_47885) * (0.35 + (0.1 * Jmod((num(n3_47887) * 3.0), 5.0))))), element(listed({TX(4321), TX(4148), TX(4058), TX(4322), TX(4323), TX(4321), TX(4324)}), n3_47887), Value(0.0)}; invoke(t90446, NM(61), SITE(58375), t90447, uint32_t(6)); }); });
(void)({ const Value t90448 = p2_47882; ({ const Value t90449[] = {Value((num(a2_47883) - 0.004)), Value((num(h5_47885) - 0.015)), add(w2_47884, Value(0.008)), Value(0.022), ({ Value t90450 = listed({TX(1835), TX(1843), TX(1837)}); element(t90450, Jmod(num(n3_47887), 3.0)); })}; invoke(t90448, NM(61), SITE(58376), t90449, uint32_t(5)); }); });
(void)({ const Value t90451 = p2_47882; ({ const Value t90452[] = {add(a2_47883, Value(0.012)), Value((num(h5_47885) * 0.3)), Value((num(w2_47884) - 0.024)), Value(0.042), TX(4308), Value(0.0)}; invoke(t90451, NM(61), SITE(58377), t90452, uint32_t(6)); }); });
(void)({ const Value t90453 = p2_47882; ({ const Value t90454[] = {q3_47886, add(a2_47883, Value((num(w2_47884) / 2.0))), Value(((num(h5_47885) * 0.3) + 0.01)), Value(0.026), TX(4310)}; invoke(t90453, NM(174), SITE(58378), t90454, uint32_t(5)); }); });
return undefined;
}
// function 179061
Value w6177(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47897 = c[0]; 
(void)({ const Value t90514 = p2_47897; ({ const Value t90515[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4340)}; invoke(t90514, NM(61), SITE(58407), t90515, uint32_t(5)); }); });
(void)({ const Value t90516 = p2_47897; ({ const Value t90517[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4341), Value(0.008)}; invoke(t90516, NM(117), SITE(58408), t90517, uint32_t(3)); }); });
Box* a2_47898 = box(Value(0.07));
(void)({ const Value t90520 = ({ const Value t90518 = G.SIZES2_6135; ({ const Value t90519[] = {listed({Value(0.112)})}; invoke(t90518, NM(358), SITE(58409), t90519, uint32_t(1)); }); }); ({ const Value t90521[] = {Value(function(w6178, "", 2, {Value(reinterpret_cast<uint64_t>(a2_47898), 0), p2_47897}, 2))}; invoke(t90520, NM(21), SITE(58410), t90521, uint32_t(1)); }); });
return undefined;
}
// function 181824
Value w6365(const Call& c) { (void)c;   const Value t_48485 = c.fn->held_()[0]; const Value X_48480 = c.fn->held_()[1]; const Value u_48486 = c.fn->held_()[2];  Value p_48490 = c[0]; 
if (less(t_48485, Value(12.9), 1)) {
(void)({ const Value t92342 = p_48490; ({ const Value t92343[] = {add(X_48480, Value(1.35)), Value(0.0), Value(function(w6366, "", 1, {}, 2))}; invoke(t92342, NM(638), SITE(59353), t92343, uint32_t(3)); }); });
} else {
(void)({ const Value t92344 = p_48490; ({ const Value t92345[] = {X_48480, Value(0.122), Value(function(w6367, "", 1, {u_48486, t_48485}, 2))}; invoke(t92344, NM(638), SITE(59354), t92345, uint32_t(3)); }); });
}
return undefined;
}
// mostly 182296
Value f6509(Value c2_48901, Value d_48902) { 
const Value t93109 = c2_48901; needObject(t93109); Value P15_48903 = get(t93109, NM(892), SITE(59872)); Value G23_48904 = get(t93109, NM(678), SITE(59873)); bool v_48905 = !equal(get(d_48902, NM(152), SITE(59874)), TX(770)); Value X_48906 = add(get(P15_48903, NM(61), SITE(59875)), Value(0.15)); double len3_48907 = 11.2;
return made(SHAPE(1043), {Value(len3_48907), (v_48905 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w6510, "view", 1, {Value(v_48905), X_48906}, 2)), ({ Arr* t93110 = array(3); t93110->push(listed({Value(0.4), TX(3052), TX(4745)})); spread(t93110, (v_48905 ? listed({listed({Value(4.5), TX(3052), TX(4746)})}) : Value(array()))); t93110->push(listed({Value((v_48905 ? 8.0 : 5.0)), TX(3071), TX(4747)})); Value{t93110}; }), listed({listed({Value(3.6), TX(1409), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(1409), Value(2.0), Value(0.6)})}), Value(function(w6511, "at", 1, {X_48906, Value(v_48905), d_48902, G23_48904}, 0))});
}
// function 182654
Value w6570(const Call& c) { Globals& G = *now_; (void)c;   const double R6_49173 = num(c.fn->held_()[0]);  Value p2_49186 = c[0]; 
return ({ const Value t93684[] = {p2_49186, made(SHAPE(1123), {Value(R6_49173), null})}; call(G.hub_2441, undefined, t93684, uint32_t(2)); });
}
// at 182860
Value w6627(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49369 = c.fn->held_()[0]; const double mx_49374 = num(c.fn->held_()[1]); const Value X_49372 = c.fn->held_()[2]; const double y_49373 = num(c.fn->held_()[3]);  Value t_49375 = c[0]; 
Value m3_49376 = ({ Value t93985 = get(c2_49369, NM(425), SITE(60394)); Value t93986 = listed({listed({Value(0.0), Value(mx_49374), TX(2329)}), listed({Value(3.4), Value(mx_49374), TX(2329)})}); f6115(t_49375, t93985, t93986, made(SHAPE(273), {Value(1.0)})); }); Value a2_49377 = add(X_49372, Value((0.085 * std::cos(({ double t93987 = ((num(t_49375) - num(element(G.RUB2_6311, 0.0))) * M_PI); (t93987 / num(element(G.RUB2_6311, 1.0))); }))))); bool w_49378 = less(t_49375, Value(3.3), 0);
if (w_49378) {
(void)f6116(m3_49376, Value((num(a2_49377) - 0.02)), Value(y_49373), undefined);
} else {
(void)f6116(m3_49376, Value((num(X_49372) - 0.12)), Value((y_49373 + 0.18)), undefined);
}
return made(SHAPE(1127), {Value(object()), listed({m3_49376}), listed({Value(function(w6628, "", 1, {X_49372, Value(y_49373), t_49375, Value(w_49378), a2_49377}, 2))})});
}
// fx 182898
Value w6632(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49388 = c.fn->held_()[0]; const Value wux_49390 = c.fn->held_()[1]; const Value wy_49385 = c.fn->held_()[2]; const Value t_49387 = c.fn->held_()[3]; const Value gr_49392 = c.fn->held_()[4]; const Value gx_49393 = c.fn->held_()[5];  Value x_49396 = c[0]; Value V5_49397 = c[1]; Value X_49398 = c[2]; 
if (truthy(arc2_49388)) {
(void)({ const Value t94024[] = {x_49396, ({ const Value t94025[] = {wux_49390}; call(X_49398, undefined, t94025, uint32_t(1)); }), Value(({ Value t94026 = get(V5_49397, NM(8), SITE(60411)); (num(t94026) - (num(wy_49385) * num(get(V5_49397, NM(152), SITE(60412))))); })), get(V5_49397, NM(152), SITE(60413)), t_49387, Value(22.0), Value(0.7)}; call(G.sparks2_6062, undefined, t94024, uint32_t(7)); });
}
if (truthy(gr_49392)) {
(void)({ const Value t94027[] = {x_49396, ({ const Value t94028[] = {gx_49393}; call(X_49398, undefined, t94028, uint32_t(1)); }), Value(({ Value t94030 = get(V5_49397, NM(8), SITE(60414)); (num(t94030) - ({ Value t94029 = add(wy_49385, Value(0.045)); (num(t94029) * num(get(V5_49397, NM(152), SITE(60415)))); })); })), get(V5_49397, NM(152), SITE(60416)), t_49387, wy_49385}; call(G.stream5_6312, undefined, t94027, uint32_t(6)); });
}
return undefined;
}
// street8 185559
Value f6723(Value c2_49796, Value d_49797) { Globals& G = *now_; 
const Value t94778 = c2_49796; needObject(t94778); Value P15_49798 = get(t94778, NM(892), SITE(60980)); Value G23_49799 = get(t94778, NM(678), SITE(60981)); Value e_49800 = ({ const Value t94783 = ({ Value t94780; t94780 = ({ const Value t94782 = get(({ Value t94781 = G.ART2_708; element(t94781, get(G23_49799, NM(532), SITE(60982))); }), NM(313), SITE(60983)); if (t94782.none()) goto L94779; element(t94782, 0.0); }); L94779: t94780; }); truthy(t94783) ? t94783 : made(SHAPE(33), {get(G23_49799, NM(394), SITE(60984)), Value(0.3)}); }); Value a2_49801 = ({ const Value t94784[] = {P15_49798, Value(1.9)}; call(G.spot6_6418, undefined, t94784, uint32_t(2)); }); Value b_49802 = ({ const Value t94786 = get(d_49797, NM(1520), SITE(60985)); truthy(t94786) ? t94786 : ({ const Value t94785[] = {get(d_49797, NM(647), SITE(60986))}; call(G.HOST_6373, undefined, t94785, uint32_t(1)); }); }); double cut3_49803 = 1.9; double len3_49804 = 6.4;
return made(SHAPE(1052), {Value(len3_49804), listed({Value(cut3_49803)}), listed({Value(0.62)}), Value((len3_49804 - 0.1)), Value(function(w6724, "view", 1, {Value(cut3_49803), e_49800, G23_49799, a2_49801}, 2)), listed({listed({Value((cut3_49803 + 0.9)), TX(4645), TX(4717)})}), listed({listed({Value((cut3_49803 + 0.3)), TX(4685), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1423), Value(0.0), Value(0.1)})}), Value(function(w6725, "at", 1, {a2_49801, b_49802, Value(cut3_49803), e_49800}, 0))});
}
// applyCar 194558
Value f6823(Value load_50205) { Globals& G = *now_; if (missing(load_50205)) load_50205 = Value(true); 
{
Value k_50207 = call(G.seated2_6828, undefined, nullptr, uint32_t(0));
if ((!equal(k_50207, ({ 0.0; undefined; })) && !equal(get(G.S43_6810, NM(532), SITE(61617)), k_50207))) {
{
(void)({ const Value t95607 = k_50207; set(G.S43_6810, NM(532), t95607, SITE(61618)); t95607; });
(void)({ const Value t95608[] = {TX(5046), TX(2), Value(3000.0)}; call(G.say4_8514, undefined, t95608, uint32_t(3)); });
return undefined;
}
}
}
(void)f6817();
(void)call(G.mineNow_6827, undefined, nullptr, uint32_t(0));
if (truthy(load_50205)) {
(void)f6883();
}
Value car3_50206 = ({ Value t95611 = G.S43_6810; ({ const Value t95610 = ({ Value t95609 = get(G.S43_6810, NM(532), SITE(61619)); f6820(t95609, get(G.S43_6810, NM(1230), SITE(61620))); }); set(t95611, NM(1146), t95610, SITE(61621)); t95610; }); });
(void)({ Value t95615 = G.S43_6810; ({ const Value t95614 = ({ const Value t95612 = G.BIKE_6906; ({ const Value t95613[] = {get(G.S43_6810, NM(532), SITE(61622))}; invoke(t95612, NM(443), SITE(61623), t95613, uint32_t(1)); }); }); set(t95615, NM(1905), t95614, SITE(61624)); t95614; }); });
if (!truthy(get(G.S43_6810, NM(654), SITE(61625)))) {
(void)({ const Value t95616 = G.store4_5170; ({ const Value t95617[] = {TX(2744), get(G.S43_6810, NM(532), SITE(61626))}; invoke(t95616, NM(76), SITE(61627), t95617, uint32_t(2)); }); });
}
(void)({ const Value t95618 = G.U_21; ({ const Value t95619[] = {get(get(G.S43_6810, NM(233), SITE(61628)), NM(1087), SITE(61629)), ({ Value t95620 = G.cars5_6788; element(t95620, get(G.S43_6810, NM(532), SITE(61630))); })}; invoke(t95618, NM(76), SITE(61631), t95619, uint32_t(2)); }); });
(void)({ Value t95622 = G.mini_6798; ({ const Value t95621 = call(G.sideWant_7026, undefined, nullptr, uint32_t(0)); set(t95622, NM(2537), t95621, SITE(61632)); t95621; }); });
for (Walk t95623(listed({G.tach_6796, G.mini_6798, G.chan_6797, G.traces2_6799, G.cyl_6800})); t95623.next();) { Value g_50208 = t95623.now();
(void)({ const Value t95624 = g_50208; ({ const Value t95625[] = {car3_50206, get(get(car3_50206, NM(2359), SITE(61633)), NM(2007), SITE(61634))}; invoke(t95624, NM(2538), SITE(61635), t95625, uint32_t(2)); }); });
}
(void)({ Value t95627 = G.chan_6797; ({ const Value t95626 = (truthy(get(get(G.mini_6798, NM(103), SITE(61637)), NM(4), SITE(61638))) ? get(G.mini_6798, NM(112), SITE(61636)) : null); set(t95627, NM(432), t95626, SITE(61639)); t95626; }); });
(void)({ const Value t95628 = G.curve8_6801; ({ const Value t95629[] = {car3_50206, get(car3_50206, NM(2066), SITE(61640)), get(car3_50206, NM(2102), SITE(61641))}; invoke(t95628, NM(76), SITE(61642), t95629, uint32_t(3)); }); });
(void)({ const Value t95630 = G.strip5_6802; ({ const Value t95631[] = {get(G.S43_6810, NM(532), SITE(61643)), car3_50206, get(car3_50206, NM(1565), SITE(61644))}; invoke(t95630, NM(2538), SITE(61645), t95631, uint32_t(3)); }); });
(void)({ const Value t95632 = G.stage_6803; ({ const Value t95633[] = {get(G.S43_6810, NM(532), SITE(61646)), car3_50206}; invoke(t95632, NM(2538), SITE(61647), t95633, uint32_t(2)); }); });
(void)({ Value t95636 = ({ const Value t95634[] = {TX(5047)}; call(G.__6783, undefined, t95634, uint32_t(1)); }); ({ const Value t95635 = get(car3_50206, NM(91), SITE(61648)); set(t95636, NM(109), t95635, SITE(61649)); t95635; }); });
(void)({ Value t95641 = ({ const Value t95639[] = {TX(5048)}; call(G.__6783, undefined, t95639, uint32_t(1)); }); ({ const Value t95640 = (truthy(({ const Value t95638 = get(G.S43_6810, NM(654), SITE(61654)); !truthy(t95638) ? t95638 : Value(!truthy(get(get(G.S43_6810, NM(654), SITE(61655)), NM(2194), SITE(61656)))); })) ? ({ const Value t95637 = G.runs4_7137; invoke(t95637, NM(107), SITE(61650), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6810, NM(1230), SITE(61652)), TX(3063)) || equal(get(G.S43_6810, NM(1230), SITE(61653)), TX(52))) ? TX(2) : get(car3_50206, NM(1994), SITE(61651)))); set(t95641, NM(109), t95640, SITE(61657)); t95640; }); });
(void)({ const Value t95642 = get(G.body2_6784, NM(18), SITE(61658)); ({ const Value t95643[] = {TX(5049), Value(!!truthy(get(G.S43_6810, NM(654), SITE(61659))))}; invoke(t95642, NM(19), SITE(61660), t95643, uint32_t(2)); }); });
(void)({ const Value t95644 = get(G.body2_6784, NM(18), SITE(61661)); ({ const Value t95645[] = {TX(5050), Value(!truthy(get(get(G.S43_6810, NM(233), SITE(61662)), NM(91), SITE(61663))))}; invoke(t95644, NM(19), SITE(61664), t95645, uint32_t(2)); }); });
if (({ Value t95646 = G.wasCar_7028; !equal(t95646, get(G.S43_6810, NM(532), SITE(61665))); })) {
{
if (less(G.wasCar_7028, Value(0.0), 3)) {
(void)call(G.showName_7029, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_7028 = get(G.S43_6810, NM(532), SITE(61666)));
}
}
if ((!equal(get(G.S43_6810, NM(1230), SITE(61667)), TX(3063)) && G.handSelf_6912)) {
{
(void)(G.handSelf_6912 = false);
(void)({ const Value t95647[] = {Value(false)}; call(G.hand6_6913, undefined, t95647, uint32_t(1)); });
}
}
if (truthy(load_50205)) {
{
(void)f6825(car3_50206);
(void)call(G.parkIt_6928, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t95648 = G.host4_6791; ({ const Value t95649[] = {TX(3303), made(SHAPE(1208), {get(get(car3_50206, NM(2359), SITE(61668)), NM(995), SITE(61669)), get(get(car3_50206, NM(2359), SITE(61670)), NM(62), SITE(61671))})}; invoke(t95648, NM(2539), SITE(61672), t95649, uint32_t(2)); }); });
(void)({ const Value t95650 = G.host4_6791; ({ const Value t95651[] = {TX(5051), made(SHAPE(1209), {get(car3_50206, NM(2359), SITE(61673)), get(car3_50206, NM(2069), SITE(61674))})}; invoke(t95650, NM(2539), SITE(61675), t95651, uint32_t(2)); }); });
}
}
(void)f6831();
(void)f6839();
(void)f6873();
return undefined;
}
Value w6823(const Call& c) { (void)c;  return Value(f6823(c[0])); }
// tempOf 194603
Value f6824(Value i_50209) { Globals& G = *now_; 
if (truthy(get(G.S43_6810, NM(654), SITE(61676)))) {
return ({ const Value t95652 = get(get(G.S43_6810, NM(654), SITE(61677)), NM(2540), SITE(61678)); !t95652.none() ? t95652 : Value(18.0); });
}
Value w_50210 = element(get(G.S43_6810, NM(2541), SITE(61679)), i_50209);
return Value((truthy(w_50210) ? (18.0 + ({ double t95655 = (num(element(w_50210, 0.0)) - 18.0); (t95655 * std::exp(((-({ Value t95654 = ({ const Value t95653 = global(NM(745), SITE(61680)); invoke(t95653, NM(219), SITE(61681), nullptr, uint32_t(0)); }); (num(t95654) - num(element(w_50210, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 194725
Value w6832(const Call& c) { Globals& G = *now_; (void)c;     const Value t95764 = listOf(c[0]); Value k_50225 = element(t95764, 0.0); Value v_50226 = element(t95764, 1.0); 
return ({ const Value t95765 = G.host4_6791; ({ const Value t95766[] = {TX(3010), made(SHAPE(1211), {k_50225, Value((truthy(({ const Value t95769 = ({ const Value t95767 = G.MUTE_6838; ({ const Value t95768[] = {k_50225}; invoke(t95767, NM(84), SITE(61857), t95768, uint32_t(1)); }); }); !truthy(t95769) ? t95769 : call(G.mutedHere_6839, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_50226)))})}; invoke(t95765, NM(2539), SITE(61858), t95766, uint32_t(2)); }); });
}
// chief 24
Value w6945(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_236;
}
// function 792
Value w7047(const Call& c) { (void)c;   const Value but_50881 = c.fn->held_()[0];  Value c2_50883 = c[0]; 
return Value(!truthy(({ Value t98791; t98791 = ({ const Value t98792 = but_50881; if (t98792.none()) goto L98790; ({ const Value t98793[] = {element(c2_50883, 0.0)}; invoke(t98792, NM(443), SITE(65058), t98793, uint32_t(1)); }); }); L98790: t98791; })));
}
// topOf2 1510
Value f7164(Value km_51450, Value U2_51413) { 
return (f7163(U2_51413) ? Value((std::ceil((((num(km_51450) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_51450);
}
// back 3205
Value w7303(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_52429 = c[0]; Value S44_52430 = c[1]; Value D11_52431 = c[2]; 
Value W9_52432 = TX(6043); Value st6_52433 = made(SHAPE(1271), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t102435 = p_52429; ({ const Value t102436[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t102437 = p_52429; ({ const Value t102438[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(6044), TX(6045), TX(5806)}; invoke(t102437, NM(335), SITE(67519), t102438, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t102435, NM(509), SITE(67520), t102436, uint32_t(5)); }); });
(void)({ const Value t102439 = p_52429; ({ const Value t102440[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4853), TX(5543), Value(1.0)}; invoke(t102439, NM(509), SITE(67521), t102440, uint32_t(5)); }); });
(void)({ const Value t102441 = p_52429; ({ const Value t102442[] = {S44_52430, get(S44_52430, NM(24), SITE(67522)), get(S44_52430, NM(130), SITE(67523)), Value(53.6), Value(3.8), TX(5951)}; invoke(t102441, NM(1121), SITE(67524), t102442, uint32_t(6)); }); });
(void)({ const Value t102443 = p_52429; ({ const Value t102444[] = {S44_52430, Value(56.0), made(SHAPE(1326), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52432, W9_52432, TX(5952)}), Value(5.0), TX(5795)})}; invoke(t102443, NM(2748), SITE(67525), t102444, uint32_t(3)); }); });
(void)({ const Value t102445 = p_52429; ({ const Value t102446[] = {S44_52430, Value(40.6), Value(11.2), W9_52432, made(SHAPE(1298), {st6_52433, TX(5795)})}; invoke(t102445, NM(2749), SITE(67526), t102446, uint32_t(5)); }); });
(void)({ const Value t102447 = p_52429; ({ const Value t102448[] = {add(add(TX(5534), get(S44_52430, NM(2750), SITE(67527))), TX(2829)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5950), made(SHAPE(1301), {Value(44.0)})}; invoke(t102447, NM(440), SITE(67528), t102448, uint32_t(6)); }); });
(void)({ const Value t102449[] = {p_52429, Value(58.0), Value(6.0), Value(56.0), f7161(D11_52431, TOP17_51424, bodyOf3_51414), made(SHAPE(1325), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st6_52433, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_51432, undefined, t102449, uint32_t(6)); });
(void)({ const Value t102450 = p_52429; ({ const Value t102451[] = {get(U2_51413, NM(126), SITE(67529)), Value(58.0), Value((-16.0)), Value(6.4), TX(5950)}; invoke(t102450, NM(440), SITE(67530), t102451, uint32_t(5)); }); });
for (Walk t102452(get(self, NM(1262), SITE(67531))); t102452.next();) { const Value t102453 = listOf(t102452.now()); Value X_52434 = element(t102453, 0.0); Value y_52435 = element(t102453, 1.0); Value n3_52436 = element(t102453, 2.0); Value a2_52437 = element(t102453, 3.0); Value b_52438 = element(t102453, 4.0);
{
{ double k_52439 = 0.0;
for (; (k_52439 <= 8.0); (k_52439 = (k_52439 + 1.0))) {
{
Value w_52440 = ({ const Value t102455[] = {Value(((-120.0) + (30.0 * k_52439)))}; call(clk2_51402, undefined, t102455, uint32_t(1)); }); double c2_52441 = std::cos(num(w_52440)); double s2_52442 = std::sin(num(w_52440)); bool q2_52443 = (Jmod(k_52439, 4.0) == 0.0);
(void)({ const Value t102456 = p_52429; ({ const Value t102457[] = {((equal(n3_52436, TX(5492)) ? (k_52439 == 8.0) : (k_52439 == 0.0)) ? TX(5954) : W9_52432), Value((q2_52443 ? 1.9 : 1.0)), add(X_52434, Value((c2_52441 * 26.0))), add(y_52435, Value((s2_52442 * 26.0))), add(X_52434, Value((c2_52441 * (q2_52443 ? 20.0 : 22.6)))), add(y_52435, Value((s2_52442 * (q2_52443 ? 20.0 : 22.6))))}; invoke(t102456, NM(49), SITE(67532), t102457, uint32_t(6)); }); });
}
} }
for (Walk t102458(listed({listed({a2_52437, Value((-14.0))}), listed({b_52438, Value(14.0)})})); t102458.next();) { const Value t102459 = listOf(t102458.now()); Value q2_52444 = element(t102459, 0.0); Value u_52445 = element(t102459, 1.0);
if (truthy(({ const Value t102460[] = {q2_52444}; call(global(NM(344), SITE(67533)), undefined, t102460, uint32_t(1)); }))) {
(void)({ const Value t102461 = p_52429; ({ const Value t102462[] = {q2_52444, add(X_52434, u_52445), add(y_52435, Value(17.0)), Value(7.0), W9_52432, made(SHAPE(186), {Value(5.0)})}; invoke(t102461, NM(440), SITE(67534), t102462, uint32_t(6)); }); });
} else {
(void)({ const Value t102463 = p_52429; ({ const Value t102464[] = {q2_52444, add(X_52434, u_52445), add(y_52435, Value(17.0)), Value(6.4), W9_52432, st6_52433}; invoke(t102463, NM(2747), SITE(67535), t102464, uint32_t(6)); }); });
}
}
(void)({ const Value t102465 = p_52429; ({ const Value t102466[] = {n3_52436, X_52434, add(y_52435, Value(25.0)), Value(5.4), TX(5950), made(SHAPE(1316), {Value(26.0), Value(5.0)})}; invoke(t102465, NM(440), SITE(67536), t102466, uint32_t(6)); }); });
}
}
return undefined;
}
// major 5804
Value w7507(const Call& c) { (void)c;     Value r4_53608 = c[0]; 
return Value((less(r4_53608, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// back 6516
Value w7577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53949 = c[0]; Value S44_53950 = c[1]; 
(void)({ const Value t106384 = p_53949; ({ const Value t106385[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5756), TX(6304), Value(1.4)}; invoke(t106384, NM(509), SITE(70032), t106385, uint32_t(5)); }); });
(void)({ const Value t106386 = p_53949; ({ const Value t106387[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t106388 = p_53949; ({ const Value t106389[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6591), TX(6592)}; invoke(t106388, NM(335), SITE(70033), t106389, uint32_t(6)); }); }), TX(6593)}; invoke(t106386, NM(509), SITE(70034), t106387, uint32_t(4)); }); });
for (Walk t106390(listed({Value((-1.0)), Value(1.0)})); t106390.next();) { Value m3_53953 = t106390.now();
(void)({ const Value t106391 = p_53949; ({ const Value t106392[] = {listed({Value((num(m3_53953) * 128.0)), Value((-80.0)), Value((num(m3_53953) * 104.0)), Value((-62.0)), Value((num(m3_53953) * 112.0)), Value(72.0), Value((num(m3_53953) * 118.0)), Value(90.0), Value((num(m3_53953) * 140.0)), Value(66.0)}), Value(0.0), TX(6594), TX(6595), Value(1.2)}; invoke(t106391, NM(509), SITE(70035), t106392, uint32_t(5)); }); });
}
(void)({ const Value t106393 = p_53949; ({ const Value t106394[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6596), TX(6595), Value(1.2)}; invoke(t106393, NM(509), SITE(70036), t106394, uint32_t(5)); }); });
(void)({ const Value t106395 = p_53949; ({ const Value t106396[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6597), TX(6595), Value(1.2)}; invoke(t106395, NM(509), SITE(70037), t106396, uint32_t(5)); }); });
(void)({ const Value t106397[] = {Value(40.0), Value(function(w7578, "", 2, {p_53949, S44_53950, self}, 2))}; call(G.rowOf_175, undefined, t106397, uint32_t(2)); });
double n3_53951 = ({ Value t106398 = get(S44_53950, NM(130), SITE(70038)); (num(t106398) / num(get(S44_53950, NM(2770), SITE(70039)))); }); Value e_53952 = ({ const Value t106399 = p_53949; ({ const Value t106400[] = {S44_53950, Value((192.0 / n3_53951)), Value(8.0)}; invoke(t106399, NM(529), SITE(70040), t106400, uint32_t(3)); }); });
{ Value i_53956 = Value(0.0);
for (; less(i_53956, Value(n3_53951), 2); (void)(i_53956 = add(i_53956, e_53952))) {
{
double f3_53957 = (num(i_53956) / n3_53951);
(void)({ const Value t106402 = p_53949; ({ const Value t106403[] = {Value(({ double t106405 = ({ Value t106404 = i_53956; (num(t106404) * num(get(S44_53950, NM(2770), SITE(70041)))); }); (t106405 / num(get(S44_53950, NM(2750), SITE(70042)))); })), ({ const Value t106406 = self; ({ const Value t106407[] = {Value(f3_53957)}; invoke(t106406, NM(481), SITE(70043), t106407, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t106409 = ({ Value t106408 = i_53956; (num(t106408) * num(get(S44_53950, NM(2770), SITE(70044)))); }); less(Value(t106409), get(S44_53950, NM(24), SITE(70045)), 3); }) ? TX(6598) : TX(6599)), ({ Obj* t106410 = object(2); copyInto(t106410, G.SQUARE_169); t106410->put(NM(174), Value(0.12)); Value{t106410}; })}; invoke(t106402, NM(2747), SITE(70046), t106403, uint32_t(6)); }); });
}
} }
(void)({ const Value t106411 = p_53949; ({ const Value t106412[] = {add(TX(5534), get(S44_53950, NM(2750), SITE(70047))), Value(84.0), Value(21.0), Value(8.0), TX(6600)}; invoke(t106411, NM(440), SITE(70048), t106412, uint32_t(5)); }); });
return undefined;
}
// icon 7544
Value w7692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54515 = c[0]; Value x_54516 = c[1]; Value y_54517 = c[2]; Value h4_54518 = c[3]; Value c2_54519 = c[4]; 
if (((num(h4_54518) * num(get(self, NM(2789), SITE(71341)))) < 6.5)) {
return undefined;
}
(void)({ Value t107805 = get(self, NM(7), SITE(71344)); ({ const Value t107804 = ({ const Value t107803 = TX(225); set(get(self, NM(7), SITE(71342)), NM(303), t107803, SITE(71343)); t107803; }); set(t107805, NM(325), t107804, SITE(71345)); t107804; }); });
(void)({ const Value t107806 = c2_54519; set(get(self, NM(7), SITE(71346)), NM(289), t107806, SITE(71347)); t107806; });
(void)({ Value t107809 = get(self, NM(7), SITE(71349)); ({ const double t107808 = ({ double t107807 = (num(h4_54518) * 0.1); Jmax(t107807, (0.7 / num(get(self, NM(2789), SITE(71348))))); }); set(t107809, NM(290), Value(t107808), SITE(71350)); t107808; }); });
(void)({ const Value t107810 = G.icons_145; const Value t107811 = element(t107810, k_54515); ({ const Value t107812[] = {self, x_54516, y_54517, h4_54518, c2_54519, Value(({ double t107813 = (num(h4_54518) * 0.1); Jmax(t107813, (0.7 / num(get(self, NM(2789), SITE(71351))))); }))}; call(t107811, t107810, t107812, uint32_t(6)); }); });
(void)({ const Value t107814 = TX(241); set(get(self, NM(7), SITE(71352)), NM(325), t107814, SITE(71353)); t107814; });
(void)({ const Value t107815 = TX(1792); set(get(self, NM(7), SITE(71354)), NM(303), t107815, SITE(71355)); t107815; });
return undefined;
}
// function 8007
Value w7740(const Call& c) { (void)c;     Value c2_54695 = c[0]; 
return Value(equal(element(c2_54695, 0.0), TX(5464)));
}
// size2 8326
double f7784(Value s2_54912, Value far8_54891, Value c2_54866, Box* h4_54888) { 
return ({ double t108684 = (({ double t108683 = (num(lengthOf(s2_54912, SITE(72155))) * num(far8_54891)); (t108683 - num(({ const Value t108682 = get(get(c2_54866, NM(268), SITE(72156)), NM(359), SITE(72157)); !t108682.none() ? t108682 : Value(0.24); }))); }) + 0.1); (t108684 * num(h4_54888->v)); });
}
// way 8615
Value w7811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(288), SITE(72596))) ? TX(6798) : (truthy(({ const Value t109098 = ({ const Value t109097 = ({ const Value t109093 = regex(TX(6800), ""); ({ const Value t109094[] = {get(global(NM(2815), SITE(72588)), NM(636), SITE(72589))}; invoke(t109093, NM(72), SITE(72590), t109094, uint32_t(1)); }); }); !truthy(t109097) ? t109097 : ({ const Value t109095 = get(global(NM(2815), SITE(72591)), NM(2816), SITE(72592)); ({ const Value t109096[] = {TX(6801)}; invoke(t109095, NM(201), SITE(72593), t109096, uint32_t(1)); }); }); }); !truthy(t109098) ? t109098 : Value(!equal(get(global(NM(2815), SITE(72594)), NM(2817), SITE(72595)), TX(6802))); })) ? TX(6799) : (truthy(get(global(NM(421), SITE(72586)), NM(2814), SITE(72587))) ? TX(3554) : TX(2))));
}
// function 10457
Value w7967(const Call& c) { (void)c;   const Value g_55865 = c.fn->held_()[0];  const Value t110811 = listOf(c[0]); Value c2_55866 = element(t110811, 0.0); Value p_55867 = element(t110811, 1.0); 
return ({ const Value t110812 = g_55865; ({ const Value t110813[] = {p_55867, c2_55866}; invoke(t110812, NM(45), SITE(73942), t110813, uint32_t(2)); }); });
}
// draw 10529
Value w7977(const Call& c) { (void)c;     Value x_55918 = c[0]; Value w_55919 = c[1]; Value h4_55920 = c[2]; 
Value g_55921 = ({ const Value t110899 = x_55918; ({ const Value t110900[] = {Value(0.0), Value(0.0), Value(0.0), h4_55920}; invoke(t110899, NM(301), SITE(73986), t110900, uint32_t(4)); }); });
(void)({ const Value t110901 = g_55921; ({ const Value t110902[] = {Value(0.0), TX(6891)}; invoke(t110901, NM(45), SITE(73987), t110902, uint32_t(2)); }); });
(void)({ const Value t110903 = g_55921; ({ const Value t110904[] = {Value(1.0), TX(6892)}; invoke(t110903, NM(45), SITE(73988), t110904, uint32_t(2)); }); });
(void)({ const Value t110905 = g_55921; set(x_55918, NM(27), t110905, SITE(73989)); t110905; });
(void)({ const Value t110906 = x_55918; ({ const Value t110907[] = {Value(0.0), Value(0.0), w_55919, h4_55920}; invoke(t110906, NM(46), SITE(73990), t110907, uint32_t(4)); }); });
(void)({ const double t110908 = 1.6; set(x_55918, NM(290), Value(t110908), SITE(73991)); t110908; });
(void)({ const Value t110909 = TX(6893); set(x_55918, NM(289), t110909, SITE(73992)); t110909; });
(void)({ const Value t110910 = x_55918; invoke(t110910, NM(119), SITE(73993), nullptr, uint32_t(0)); });
{ double i_55922 = (-14.0);
for (; (i_55922 <= 28.0); (i_55922 = (i_55922 + 1.0))) {
{
(void)({ const Value t110912 = x_55918; ({ const Value t110913[] = {Value(({ double t110914 = (num(w_55919) * 0.5); (t110914 + (((i_55922 - 7.0) * num(w_55919)) * 0.03)); })), Value((num(h4_55920) * 0.5))}; invoke(t110912, NM(326), SITE(73994), t110913, uint32_t(2)); }); });
(void)({ const Value t110915 = x_55918; ({ const Value t110916[] = {Value(({ double t110917 = (num(w_55919) * 0.5); (t110917 + (((i_55922 - 7.0) * num(w_55919)) * 0.13)); })), h4_55920}; invoke(t110915, NM(276), SITE(73995), t110916, uint32_t(2)); }); });
}
} }
{ double i_55923 = 0.0;
for (; (i_55923 < 9.0); (i_55923 = (i_55923 + 1.0))) {
{
double y_55924 = (num(h4_55920) * (0.5 + (0.5 * Jpow((i_55923 / 8.0), 1.8))));
(void)({ const Value t110919 = x_55918; ({ const Value t110920[] = {Value(0.0), Value(y_55924)}; invoke(t110919, NM(326), SITE(73996), t110920, uint32_t(2)); }); });
(void)({ const Value t110921 = x_55918; ({ const Value t110922[] = {w_55919, Value(y_55924)}; invoke(t110921, NM(276), SITE(73997), t110922, uint32_t(2)); }); });
}
} }
(void)({ const Value t110923 = x_55918; invoke(t110923, NM(291), SITE(73998), nullptr, uint32_t(0)); });
(void)({ const Value t110924 = TX(6894); set(x_55918, NM(289), t110924, SITE(73999)); t110924; });
(void)({ const double t110925 = 2.4; set(x_55918, NM(290), Value(t110925), SITE(74000)); t110925; });
(void)({ const Value t110926 = x_55918; invoke(t110926, NM(119), SITE(74001), nullptr, uint32_t(0)); });
(void)({ const Value t110927 = x_55918; ({ const Value t110928[] = {Value(0.0), Value((num(h4_55920) * 0.5))}; invoke(t110927, NM(326), SITE(74002), t110928, uint32_t(2)); }); });
(void)({ const Value t110929 = x_55918; ({ const Value t110930[] = {w_55919, Value((num(h4_55920) * 0.5))}; invoke(t110929, NM(276), SITE(74003), t110930, uint32_t(2)); }); });
(void)({ const Value t110931 = x_55918; invoke(t110931, NM(291), SITE(74004), nullptr, uint32_t(0)); });
return undefined;
}
// again2 10647
Value w7995(const Call& c) { Globals& G = *now_; (void)c;     Value o_55979 = c[0]; Value others_55980 = c[1]; 
Value l_55981 = ({ const Value t111009[] = {o_55979}; call(G.carried_394, undefined, t111009, uint32_t(1)); });
return ({ const bool t111012 = !!truthy(element(G.RARE_392, l_55981)); !t111012 ? Value(t111012) : ({ const Value t111010 = others_55980; ({ const Value t111011[] = {Value(function(w7996, "", 1, {o_55979, l_55981}, 2))}; invoke(t111010, NM(73), SITE(74033), t111011, uint32_t(1)); }); }); });
}
// g 10929
Value f8028(Value v_56108, Value s2_56102) { 
return listed({add(element(v_56108, 0.0), Value(1.6)), Value((num(element(v_56108, 1.0)) - 2.0)), Value((num(s2_56102) * (std::fabs(num(element(v_56108, 2.0))) - 2.2))), Value(1.5), Value(1.5)});
}
// function 11197
Value w8063(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56247 = c.fn->held_()[0];  Value s2_56263 = c[0]; 
return ({ const Value t111476[] = {K2_56247, listed({Value(100.0), Value(21.0), Value((num(s2_56263) * 7.0))}), listed({Value(94.0), Value(48.0), Value((num(s2_56263) * 7.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111476, uint32_t(5)); });
}
// function 11282
Value w8075(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56278 = c.fn->held_()[0];  Value s2_56284 = c[0]; 
double a2_56285 = (less(s2_56284, Value(0.0), 1) ? 58.0 : (-62.0)); double b_56286 = (less(s2_56284, Value(0.0), 1) ? 62.0 : (-58.0));
(void)({ const Value t111556[] = {K2_56278, Value((-170.0)), Value(50.0), Value(a2_56285), Value((-98.0)), Value(96.0), Value(b_56286), TX(120)}; call(G.box2_432, undefined, t111556, uint32_t(8)); });
(void)({ const Value t111557[] = {K2_56278, Value((-30.0)), Value(50.0), Value(a2_56285), Value(40.0), Value(96.0), Value(b_56286), TX(120)}; call(G.box2_432, undefined, t111557, uint32_t(8)); });
(void)({ const Value t111558[] = {K2_56278, Value((-170.0)), Value(90.0), Value((less(s2_56284, Value(0.0), 1) ? 62.0 : (-63.0))), Value((-98.0)), Value(95.0), Value((less(s2_56284, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111558, uint32_t(8)); });
(void)({ const Value t111559[] = {K2_56278, Value((-30.0)), Value(90.0), Value((less(s2_56284, Value(0.0), 1) ? 62.0 : (-63.0))), Value(40.0), Value(95.0), Value((less(s2_56284, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111559, uint32_t(8)); });
(void)({ const Value t111560[] = {K2_56278, Value((-92.0)), Value(60.0), Value((less(s2_56284, Value(0.0), 1) ? 58.0 : (-72.0))), Value((-40.0)), Value(64.0), Value((less(s2_56284, Value(0.0), 1) ? 72.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111560, uint32_t(8)); });
return undefined;
}
// I 11312
Value w8078(const Call& c) { (void)c;     Value a2_56291 = c[0]; Value b_56292 = c[1]; Value t_56293 = c[2]; 
return add(a2_56291, Value(((num(b_56292) - num(a2_56291)) * num(t_56293))));
}
// ov3 11326
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value x_56310 = c[0]; Value y_56311 = c[1]; Value a2_56312 = c[2]; Value t111588 = c[3]; if (t111588.undef()) t111588 = a2_56312; Value b_56313 = t111588; 
return glue({TX(89), ({ const Value t111589[] = {Value((num(x_56310) - num(a2_56312)))}; call(G.N2_442, undefined, t111589, uint32_t(1)); }), TX(1), ({ const Value t111590[] = {y_56311}; call(G.N2_442, undefined, t111590, uint32_t(1)); }), TX(6931), ({ const Value t111591[] = {a2_56312}; call(G.N2_442, undefined, t111591, uint32_t(1)); }), TX(1), ({ const Value t111592[] = {b_56313}; call(G.N2_442, undefined, t111592, uint32_t(1)); }), TX(2758), ({ const Value t111593[] = {Value((2.0 * num(a2_56312)))}; call(G.N2_442, undefined, t111593, uint32_t(1)); }), TX(6932), ({ const Value t111594[] = {a2_56312}; call(G.N2_442, undefined, t111594, uint32_t(1)); }), TX(1), ({ const Value t111595[] = {b_56313}; call(G.N2_442, undefined, t111595, uint32_t(1)); }), TX(2758), ({ const Value t111596[] = {Value(((-2.0) * num(a2_56312)))}; call(G.N2_442, undefined, t111596, uint32_t(1)); }), TX(6905)});
}
// function 13164
Value w8222(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56677 = c.fn->held_()[0];   
for (Walk t113527(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t113527.next();) { Value x_56679 = t113527.now();
(void)({ const Value t113528 = P15_56677; ({ const Value t113529[] = {({ const Value t113530[] = {Value((num(x_56679) - 15.0)), Value(120.0), add(x_56679, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx3_445, undefined, t113530, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t113528, NM(116), SITE(74766), t113529, uint32_t(3)); }); });
}
(void)({ const Value t113531 = P15_56677; ({ const Value t113532[] = {({ const Value t113533[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx3_445, undefined, t113533, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t113531, NM(116), SITE(74767), t113532, uint32_t(3)); }); });
return undefined;
}
// nose 15348
Value w8379(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57097 = c[0]; 
Value c2_57098 = ({ const Value t115893[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_444, undefined, t115893, uint32_t(6)); });
(void)({ const Value t115894 = P15_57097; ({ const Value t115895[] = {({ const Value t115896[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115896, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t115894, NM(116), SITE(75567), t115895, uint32_t(2)); }); });
(void)({ const Value t115897 = P15_57097; ({ const Value t115898[] = {c2_57098, TX(120)}; invoke(t115897, NM(116), SITE(75568), t115898, uint32_t(2)); }); });
(void)({ const Value t115899 = P15_57097; ({ const Value t115900[] = {c2_57098, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t115899, NM(127), SITE(75569), t115900, uint32_t(4)); }); });
(void)({ const Value t115901 = P15_57097; ({ const Value t115902[] = {c2_57098, Value(0.6), TX(123), Value(0.7)}; invoke(t115901, NM(117), SITE(75570), t115902, uint32_t(4)); }); });
(void)f115(P15_57097, listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}), undefined);
Value h4_57099 = ({ const Value t115903[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t115903, uint32_t(7)); });
(void)({ const Value t115904 = P15_57097; ({ const Value t115905[] = {h4_57099, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.3), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t115904, NM(127), SITE(75571), t115905, uint32_t(4)); }); });
(void)({ const Value t115906 = P15_57097; ({ const Value t115907[] = {h4_57099, Value(0.5), TX(123), Value(0.6)}; invoke(t115906, NM(117), SITE(75572), t115907, uint32_t(4)); }); });
(void)({ Value t115909 = ({ const Value t115908[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_444, undefined, t115908, uint32_t(4)); }); f97(P15_57097, t115909, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t115910 = P15_57097; ({ const Value t115911[] = {TX(143), ({ const Value t115912[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_444, undefined, t115912, uint32_t(4)); })}; invoke(t115910, NM(133), SITE(75573), t115911, uint32_t(2)); }); });
Value g_57100 = ({ const Value t115913[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan_447, undefined, t115913, uint32_t(5)); });
(void)({ const Value t115914[] = {P15_57097, g_57100, Value(63.0), Value(78.0)}; call(G.hole_470, undefined, t115914, uint32_t(4)); });
(void)({ const Value t115915[] = {P15_57097, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(116), Value(0.9), Value(1.8)}; call(G.slats_469, undefined, t115915, uint32_t(9)); });
(void)({ const Value t115916 = P15_57097; ({ const Value t115917[] = {g_57100, Value(1.0), TX(116), Value(0.9)}; invoke(t115916, NM(117), SITE(75574), t115917, uint32_t(4)); }); });
(void)({ const Value t115918[] = {P15_57097, Value(40.0), Value(56.0), TX(116), Value(87.0), Value(82.0)}; call(G.bump_7286, undefined, t115918, uint32_t(6)); });
(void)({ const Value t115919[] = {P15_57097, Value(48.0), TX(53)}; call(G.plate_7287, undefined, t115919, uint32_t(3)); });
(void)({ const Value t115920 = P15_57097; ({ const Value t115921[] = {({ const Value t115922[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx3_445, undefined, t115922, uint32_t(5)); }), TX(165)}; invoke(t115920, NM(116), SITE(75575), t115921, uint32_t(2)); }); });
(void)({ const Value t115923 = P15_57097; ({ const Value t115924[] = {({ const Value t115925[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx3_445, undefined, t115925, uint32_t(5)); }), TX(120)}; invoke(t115923, NM(116), SITE(75576), t115924, uint32_t(2)); }); });
return undefined;
}
// lid 15854
Value w8420(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57197 = c[0]; 
(void)f146(P15_57197);
(void)({ const Value t116405 = P15_57197; ({ const Value t116406[] = {({ const Value t116407[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t116407, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116405, NM(116), SITE(75726), t116406, uint32_t(3)); }); });
return undefined;
}
// back 16174
Value w8453(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57254 = c[0]; 
for (Walk t116737(listed({Value(0.0), Value(46.0), Value(92.0)})); t116737.next();) { Value x_57255 = t116737.now();
{
Value d_57256 = ({ const Value t116738[] = {listed({Value((num(x_57255) - (truthy(x_57255) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57255, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57255) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116739 = (num(x_57255) * 1.24); (t116739 - (truthy(x_57255) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116738, uint32_t(4)); });
(void)({ const Value t116740 = P15_57254; ({ const Value t116741[] = {d_57256, TX(281)}; invoke(t116740, NM(129), SITE(75817), t116741, uint32_t(2)); }); });
(void)({ const Value t116742 = P15_57254; ({ const Value t116743[] = {glue({TX(89), add(x_57255, Value(5.5)), TX(7095), ({ const Value t116744[] = {Value(((num(x_57255) * 1.24) + 5.5))}; call(G.N2_442, undefined, t116744, uint32_t(1)); }), TX(7250)}), Value(0.8), TX(70), Value(0.5)}; invoke(t116742, NM(128), SITE(75818), t116743, uint32_t(4)); }); });
}
}
(void)({ const Value t116745 = P15_57254; ({ const Value t116746[] = {({ const Value t116747[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116747, uint32_t(5)); }), TX(113)}; invoke(t116745, NM(116), SITE(75819), t116746, uint32_t(2)); }); });
(void)({ const Value t116748 = P15_57254; ({ const Value t116749[] = {({ const Value t116750[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116750, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t116748, NM(117), SITE(75820), t116749, uint32_t(4)); }); });
(void)({ const Value t116751 = P15_57254; ({ const Value t116752[] = {({ const Value t116753[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan_447, undefined, t116753, uint32_t(5)); }), TX(281)}; invoke(t116751, NM(116), SITE(75821), t116752, uint32_t(2)); }); });
(void)({ const Value t116754[] = {P15_57254, ({ const Value t116755[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_444, undefined, t116755, uint32_t(4)); }), Value(function(w8454, "", 0, {P15_57254}, 2))}; call(G.inside3_452, undefined, t116754, uint32_t(3)); });
(void)({ const Value t116756[] = {P15_57254, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_569, undefined, t116756, uint32_t(5)); });
(void)({ const Value t116757[] = {P15_57254, Value(116.0), Value(92.0)}; call(G.moontail_567, undefined, t116757, uint32_t(3)); });
return undefined;
}
// ARM 19713
Value w8567(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57943 = c[0]; 
return listed({({ const Value t121418[] = {get(a2_57943, NM(259), SITE(77464)), Value(6.4), Value(6.0)}; call(G.st_636, undefined, t121418, uint32_t(3)); }), ({ const Value t121419[] = {({ const Value t121420[] = {get(a2_57943, NM(259), SITE(77465)), get(a2_57943, NM(547), SITE(77466)), Value(0.3)}; call(G.at2_635, undefined, t121420, uint32_t(3)); }), Value(6.1), Value(5.8)}; call(G.st_636, undefined, t121419, uint32_t(3)); }), ({ const Value t121421[] = {({ const Value t121422[] = {get(a2_57943, NM(259), SITE(77467)), get(a2_57943, NM(547), SITE(77468)), Value(0.75)}; call(G.at2_635, undefined, t121422, uint32_t(3)); }), Value(5.0), Value(5.0)}; call(G.st_636, undefined, t121421, uint32_t(3)); }), ({ const Value t121423[] = {({ const Value t121424[] = {get(a2_57943, NM(259), SITE(77469)), get(a2_57943, NM(547), SITE(77470)), Value(0.96)}; call(G.at2_635, undefined, t121424, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t121423, uint32_t(3)); }), ({ const Value t121425[] = {({ const Value t121426[] = {get(a2_57943, NM(547), SITE(77471)), get(a2_57943, NM(2893), SITE(77472)), Value(0.12)}; call(G.at2_635, undefined, t121426, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_636, undefined, t121425, uint32_t(3)); }), ({ const Value t121427[] = {({ const Value t121428[] = {get(a2_57943, NM(547), SITE(77473)), get(a2_57943, NM(2893), SITE(77474)), Value(0.4)}; call(G.at2_635, undefined, t121428, uint32_t(3)); }), Value(4.6), Value(4.5)}; call(G.st_636, undefined, t121427, uint32_t(3)); }), ({ const Value t121429[] = {({ const Value t121430[] = {get(a2_57943, NM(547), SITE(77475)), get(a2_57943, NM(2893), SITE(77476)), Value(0.97)}; call(G.at2_635, undefined, t121430, uint32_t(3)); }), Value(3.4), Value(3.4)}; call(G.st_636, undefined, t121429, uint32_t(3)); })});
}
// FOOT 19720
Value w8571(const Call& c) { Globals& G = *now_; (void)c;     Value l_57948 = c[0]; 

return listed({({ const Value t121463[] = {f8572((-16.5), 5.2, l_57948), Value(4.6), Value(3.8)}; call(G.st_636, undefined, t121463, uint32_t(3)); }), ({ const Value t121464[] = {f8572((-11.5), 5.8, l_57948), Value(5.8), Value(4.4)}; call(G.st_636, undefined, t121464, uint32_t(3)); }), ({ const Value t121465[] = {f8572((-4.0), 4.9, l_57948), Value(4.9), Value(4.8)}; call(G.st_636, undefined, t121465, uint32_t(3)); }), ({ const Value t121466[] = {f8572(3.0, 3.5, l_57948), Value(3.5), Value(4.9)}; call(G.st_636, undefined, t121466, uint32_t(3)); }), ({ const Value t121467[] = {f8572(7.5, 3.0, l_57948), Value(2.7), Value(3.9)}; call(G.st_636, undefined, t121467, uint32_t(3)); })});
}
// function 20213
Value w8630(const Call& c) { (void)c;     Value q2_58107 = c[0]; 
return ({ const Value t121781 = q2_58107; ({ const Value t121782[] = {TX(243)}; invoke(t121781, NM(20), SITE(77698), t121782, uint32_t(1)); }); });
}
// function 20214
Value w8633(const Call& c) { (void)c;     Value q2_58110 = c[0]; 
return ({ const Value t121791 = ({ const Value t121789 = q2_58110; ({ const Value t121790[] = {TX(1)}; invoke(t121789, NM(20), SITE(77702), t121790, uint32_t(1)); }); }); ({ const Value t121792[] = {global(NM(305), SITE(77703))}; invoke(t121791, NM(16), SITE(77704), t121792, uint32_t(1)); }); });
}
// LIT2 25488
Value w8731(const Call& c) { (void)c;     Value P15_58434 = c[0]; 
return Value((equal(get(get(P15_58434, NM(171), SITE(77992)), NM(66), SITE(77993)), TX(8183)) || less(({ Value t122400; t122400 = ({ const Value t122401 = get(get(P15_58434, NM(171), SITE(77994)), NM(66), SITE(77995)); if (t122401.none()) goto L122399; get(t122401, NM(433), SITE(77996)); }); L122399: t122400; }), Value(0.25), 1)));
}
// rear 26470
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58612 = c[0]; 
(void)({ const Value t124443 = P15_58612; ({ const Value t124444[] = {({ const Value t124445[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124445, uint32_t(4)); }), TX(70)}; invoke(t124443, NM(116), SITE(78671), t124444, uint32_t(2)); }); });
(void)({ const Value t124446 = P15_58612; ({ const Value t124447[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t124446, NM(150), SITE(78672), t124447, uint32_t(3)); }); });
(void)({ const Value t124448 = P15_58612; ({ const Value t124449[] = {({ const Value t124450[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box4_742, undefined, t124450, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t124448, NM(135), SITE(78673), t124449, uint32_t(4)); }); });
(void)({ const Value t124451 = P15_58612; ({ const Value t124452[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t124451, NM(153), SITE(78674), t124452, uint32_t(4)); }); });
(void)({ const Value t124453[] = {P15_58612, ({ const Value t124454[] = {G.E59r_767}; call(G.half_737, undefined, t124454, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint_744, undefined, t124453, uint32_t(6)); });
(void)({ const Value t124455 = P15_58612; ({ const Value t124456[] = {({ const Value t124457[] = {TX(8584)}; call(G.run2_740, undefined, t124457, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124455, NM(128), SITE(78675), t124456, uint32_t(4)); }); });
(void)({ const Value t124458[] = {P15_58612, ({ const Value t124459[] = {TX(8585)}; call(G.half_737, undefined, t124459, uint32_t(1)); }), ({ const Value t124460[] = {TX(8586)}; call(G.half_737, undefined, t124460, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane2_746, undefined, t124458, uint32_t(5)); });
for (Walk t124461(listed({Value(14.0), Value(28.0), Value(42.0)})); t124461.next();) { Value x_58614 = t124461.now();
(void)({ const Value t124462 = P15_58612; ({ const Value t124463[] = {glue({TX(89), x_58614, TX(8587), Value((num(x_58614) * 1.22)), TX(6909)}), Value(0.7), TX(70), Value(0.35)}; invoke(t124462, NM(128), SITE(78676), t124463, uint32_t(4)); }); });
}
(void)({ const Value t124464 = P15_58612; ({ const Value t124465[] = {({ const Value t124466[] = {TX(8588)}; call(G.half_737, undefined, t124466, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124464, NM(127), SITE(78677), t124465, uint32_t(4)); }); });
(void)({ const Value t124467 = P15_58612; ({ const Value t124468[] = {({ const Value t124469[] = {TX(8589)}; call(G.run2_740, undefined, t124469, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t124467, NM(128), SITE(78678), t124468, uint32_t(4)); }); });
(void)({ const Value t124470 = P15_58612; ({ const Value t124471[] = {({ const Value t124472[] = {TX(8590)}; call(G.arch_738, undefined, t124472, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t124470, NM(117), SITE(78679), t124471, uint32_t(4)); }); });
(void)({ const Value t124473 = P15_58612; ({ const Value t124474[] = {({ const Value t124475[] = {TX(8591)}; call(G.half_737, undefined, t124475, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t124473, NM(127), SITE(78680), t124474, uint32_t(4)); }); });
Value w_58613 = ({ const Value t124476[] = {TX(8592)}; call(G.half_737, undefined, t124476, uint32_t(1)); });
(void)({ const Value t124477 = P15_58612; ({ const Value t124478[] = {w_58613}; invoke(t124477, NM(116), SITE(78681), t124478, uint32_t(1)); }); });
(void)({ const Value t124479 = P15_58612; ({ const Value t124480[] = {w_58613, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.45), TX(1974), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(0.86), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124479, NM(127), SITE(78682), t124480, uint32_t(4)); }); });
(void)({ const Value t124481 = P15_58612; ({ const Value t124482[] = {w_58613, Value(0.4), TX(123), Value(0.6)}; invoke(t124481, NM(117), SITE(78683), t124482, uint32_t(4)); }); });
(void)({ const Value t124483 = P15_58612; ({ const Value t124484[] = {({ const Value t124485[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t124485, uint32_t(5)); }), TX(70)}; invoke(t124483, NM(116), SITE(78684), t124484, uint32_t(2)); }); });
(void)({ const Value t124486 = P15_58612; ({ const Value t124487[] = {TX(287), ({ const Value t124488[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124488, uint32_t(5)); }), TX(6947)}; invoke(t124486, NM(133), SITE(78685), t124487, uint32_t(3)); }); });
(void)({ const Value t124489 = P15_58612; ({ const Value t124490[] = {({ const Value t124491[] = {TX(8593)}; call(G.half_737, undefined, t124491, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124489, NM(127), SITE(78686), t124490, uint32_t(4)); }); });
(void)({ const Value t124492 = P15_58612; ({ const Value t124493[] = {TX(60), ({ const Value t124494[] = {TX(8594)}; call(G.shut_739, undefined, t124494, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124492, NM(133), SITE(78687), t124493, uint32_t(3)); }); });
(void)({ const Value t124495 = P15_58612; ({ const Value t124496[] = {TX(143), ({ const Value t124497[] = {TX(8595)}; call(G.shut_739, undefined, t124497, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124495, NM(133), SITE(78688), t124496, uint32_t(3)); }); });
(void)({ const Value t124498[] = {P15_58612, ({ const Value t124499[] = {TX(8595)}; call(G.shut_739, undefined, t124499, uint32_t(1)); })}; call(G.redTurn_753, undefined, t124498, uint32_t(2)); });
(void)({ const Value t124500 = P15_58612; ({ const Value t124501[] = {TX(144), ({ const Value t124502[] = {TX(8596)}; call(G.shut_739, undefined, t124502, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t124500, NM(133), SITE(78689), t124501, uint32_t(3)); }); });
for (Walk t124503(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t124503.next();) { Value y_58615 = t124503.now();
{
(void)({ const Value t124504 = P15_58612; ({ const Value t124505[] = {({ const Value t124506[] = {glue({TX(8597), y_58615, TX(8598), add(y_58615, Value(1.4)), TX(7305), Value((81.2 - ((num(y_58615) - 60.0) * 0.09))), TX(1), add(y_58615, Value(1.4)), TX(7305), Value((81.3 - ((num(y_58615) - 60.0) * 0.09))), TX(1), y_58615, TX(253)})}; call(G.shut_739, undefined, t124506, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124504, NM(129), SITE(78690), t124505, uint32_t(2)); }); });
(void)({ const Value t124507 = P15_58612; ({ const Value t124508[] = {({ const Value t124509[] = {glue({TX(8597), y_58615, TX(8598), add(y_58615, Value(1.4)), TX(7305), Value((81.2 - ((num(y_58615) - 60.0) * 0.09))), TX(1), add(y_58615, Value(1.4)), TX(7305), Value((81.3 - ((num(y_58615) - 60.0) * 0.09))), TX(1), y_58615, TX(253)})}; call(G.shut_739, undefined, t124509, uint32_t(1)); }), y_58615, add(y_58615, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t124507, NM(135), SITE(78691), t124508, uint32_t(4)); }); });
}
}
(void)({ const Value t124510 = P15_58612; ({ const Value t124511[] = {({ const Value t124512[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124512, uint32_t(4)); }), TX(70)}; invoke(t124510, NM(129), SITE(78692), t124511, uint32_t(2)); }); });
(void)({ const Value t124513 = P15_58612; ({ const Value t124514[] = {({ const Value t124515[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124515, uint32_t(4)); }), TX(70)}; invoke(t124513, NM(129), SITE(78693), t124514, uint32_t(2)); }); });
(void)({ const Value t124516 = P15_58612; ({ const Value t124517[] = {({ const Value t124518[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box4_742, undefined, t124518, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(1974)})})}; invoke(t124516, NM(127), SITE(78694), t124517, uint32_t(4)); }); });
(void)({ const Value t124519 = P15_58612; ({ const Value t124520[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t124519, NM(136), SITE(78695), t124520, uint32_t(4)); }); });
(void)({ const Value t124521 = P15_58612; ({ const Value t124522[] = {({ const Value t124523[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov4_741, undefined, t124523, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t124521, NM(116), SITE(78696), t124522, uint32_t(3)); }); });
(void)({ const Value t124524 = P15_58612; ({ const Value t124525[] = {({ const Value t124526[] = {TX(8599)}; call(G.half_737, undefined, t124526, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.85), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124524, NM(127), SITE(78697), t124525, uint32_t(4)); }); });
(void)({ const Value t124527 = P15_58612; ({ const Value t124528[] = {({ const Value t124529[] = {TX(8600)}; call(G.arch_738, undefined, t124529, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124527, NM(117), SITE(78698), t124528, uint32_t(4)); }); });
for (Walk t124530(listed({Value(55.4), Value(52.0), Value(48.6)})); t124530.next();) { Value y_58616 = t124530.now();
(void)({ const Value t124531 = P15_58612; ({ const Value t124532[] = {({ const Value t124533[] = {glue({TX(8485), y_58616, TX(8601), y_58616, TX(8602), Value((num(y_58616) - 1.0))})}; call(G.arch_738, undefined, t124533, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124531, NM(117), SITE(78699), t124532, uint32_t(4)); }); });
}
(void)({ const Value t124534 = P15_58612; ({ const Value t124535[] = {({ const Value t124536[] = {TX(8603)}; call(G.arch_738, undefined, t124536, uint32_t(1)); }), Value(0.3), TX(123), Value(0.25)}; invoke(t124534, NM(117), SITE(78700), t124535, uint32_t(4)); }); });
(void)({ const Value t124537 = P15_58612; ({ const Value t124538[] = {({ const Value t124539[] = {TX(8604)}; call(G.arch_738, undefined, t124539, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124537, NM(117), SITE(78701), t124538, uint32_t(4)); }); });
(void)({ const Value t124540 = P15_58612; ({ const Value t124541[] = {({ const Value t124542[] = {TX(8605)}; call(G.half_737, undefined, t124542, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t124540, NM(127), SITE(78702), t124541, uint32_t(4)); }); });
(void)({ const Value t124543 = P15_58612; ({ const Value t124544[] = {({ const Value t124545[] = {TX(8606)}; call(G.run2_740, undefined, t124545, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124543, NM(128), SITE(78703), t124544, uint32_t(4)); }); });
return undefined;
}
// rear 27568
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58897 = c[0]; 
(void)({ const Value t126426[] = {P15_58897, glue({TX(8896)})}; call(G.draw_786, undefined, t126426, uint32_t(2)); });
(void)({ const Value t126427 = P15_58897; ({ const Value t126428[] = {G.wing_794, TX(128)}; invoke(t126427, NM(129), SITE(79393), t126428, uint32_t(2)); }); });
(void)({ const Value t126429 = P15_58897; ({ const Value t126430[] = {G.wing_794, Value(97.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126429, NM(135), SITE(79394), t126430, uint32_t(4)); }); });
(void)({ const Value t126431[] = {P15_58897, glue({TX(8897)})}; call(G.draw_786, undefined, t126431, uint32_t(2)); });
(void)({ const Value t126432[] = {P15_58897, Value((-13.7)), Value(22.4), Value(48.4)}; call(G.chain_792, undefined, t126432, uint32_t(4)); });
(void)({ const Value t126433[] = {P15_58897, Value(32.0), Value(19.5)}; call(G.tyre2_788, undefined, t126433, uint32_t(3)); });
(void)({ const Value t126434[] = {P15_58897, glue({TX(8898)})}; call(G.draw_786, undefined, t126434, uint32_t(2)); });
(void)({ const Value t126435 = P15_58897; ({ const Value t126436[] = {Value(0.0), Value(69.0), Value(18.0), Value(12.6)}; invoke(t126435, NM(136), SITE(79395), t126436, uint32_t(4)); }); });
return undefined;
}
// oct 31570
Value w9008(const Call& c) { (void)c;     Value x_59841 = c[0]; Value y_59842 = c[1]; Value w_59843 = c[2]; Value h4_59844 = c[3]; Value c2_59845 = c[4]; 
return glue({TX(89), add(Value((num(x_59841) - (num(w_59843) / 2.0))), c2_59845), TX(1), Value((num(y_59842) - (num(h4_59844) / 2.0))), TX(2726), Value((num(w_59843) - (2.0 * num(c2_59845)))), TX(155), c2_59845, TX(1), c2_59845, TX(2727), Value((num(h4_59844) - (2.0 * num(c2_59845)))), TX(155), Value((-num(c2_59845))), TX(1), c2_59845, TX(2726), Value(((2.0 * num(c2_59845)) - num(w_59843))), TX(155), Value((-num(c2_59845))), TX(1), Value((-num(c2_59845))), TX(2727), Value(((2.0 * num(c2_59845)) - num(h4_59844))), TX(91)});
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
// door 35906
Value w9274(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61472 = c[0]; 
(void)({ const Value t140428 = D11_61472; ({ const Value t140429[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t140428, NM(117), SITE(84570), t140429, uint32_t(4)); }); });
(void)({ const Value t140430 = D11_61472; ({ const Value t140431[] = {({ const Value t140432 = D11_61472; ({ const Value t140433[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140432, NM(488), SITE(84571), t140433, uint32_t(5)); }); }), TX(70)}; invoke(t140430, NM(116), SITE(84572), t140431, uint32_t(2)); }); });
(void)({ const Value t140434 = D11_61472; ({ const Value t140435[] = {({ const Value t140436 = D11_61472; ({ const Value t140437[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140436, NM(488), SITE(84573), t140437, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t140434, NM(48), SITE(84574), t140435, uint32_t(4)); }); });
(void)({ const Value t140438 = D11_61472; ({ const Value t140439[] = {({ const Value t140440 = D11_61472; ({ const Value t140441[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t140440, NM(488), SITE(84575), t140441, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140438, NM(116), SITE(84576), t140439, uint32_t(4)); }); });
(void)({ const Value t140442 = D11_61472; ({ const Value t140443[] = {({ const Value t140444 = D11_61472; ({ const Value t140445[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t140444, NM(488), SITE(84577), t140445, uint32_t(5)); }); }), TX(59), Value(0.8), Value(1.2)}; invoke(t140442, NM(116), SITE(84578), t140443, uint32_t(4)); }); });
(void)({ const Value t140446 = D11_61472; ({ const Value t140447[] = {TX(11345), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t140446, NM(117), SITE(84579), t140447, uint32_t(5)); }); });
(void)({ const Value t140448 = D11_61472; ({ const Value t140449[] = {TX(11346), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t140448, NM(117), SITE(84580), t140449, uint32_t(5)); }); });
(void)({ const Value t140450 = D11_61472; ({ const Value t140451[] = {TX(11347), Value(0.4), TX(70), Value(0.7)}; invoke(t140450, NM(48), SITE(84581), t140451, uint32_t(4)); }); });
(void)({ const Value t140452[] = {D11_61472, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_952, undefined, t140452, uint32_t(4)); });
return undefined;
}
// two4 37399
Value w9355(const Call& c) { (void)c;     Value d_61728 = c[0]; Value t142171 = c[1]; if (t142171.undef()) t142171 = d_61728; Value p_61729 = t142171; Value t142172 = c[2]; if (t142172.undef()) t142172 = Value(object()); Value more8_61730 = t142172; 
return ({ Obj* t142173 = object(4); t142173->put(NM(126), Value(2.0)); t142173->put(NM(473), d_61728); t142173->put(NM(124), p_61729); copyInto(t142173, more8_61730); Value{t142173}; });
}
// one3 37400
Value w9356(const Call& c) { (void)c;     Value d_61731 = c[0]; Value t142174 = c[1]; if (t142174.undef()) t142174 = Value(object()); Value more8_61732 = t142174; 
return ({ Obj* t142175 = object(3); t142175->put(NM(126), Value(1.0)); t142175->put(NM(473), d_61731); copyInto(t142175, more8_61732); Value{t142175}; });
}
// fits3 37541
Value w9372(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value arm3_61817 = c.fn->held_()[0]; const Value u_61811 = c.fn->held_()[1]; const double w_61816 = num(c.fn->held_()[2]);  Value a3_61821 = c[0]; 
Value r4_61822 = get(arm3_61817, NM(1684), SITE(85502));
return Value(less(({ const Value t142335 = self; ({ const Value t142336[] = {add(u_61811, Value((std::cos(num(a3_61821)) * num(r4_61822)))), Value((w_61816 + (std::sin(num(a3_61821)) * num(r4_61822))))}; invoke(t142335, NM(647), SITE(85503), t142336, uint32_t(2)); }); }), Value(2.5), 1));
}
// burg 39400
Value w9484(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62273 = c[0]; Value i_62274 = c[1]; Value T6_62275 = c[2]; 
const Value t143080 = T6_62275; needObject(t143080); Value r4_62276 = get(t143080, NM(61), SITE(86127)); double m3_62277 = (Jmax(num(get(T6_62275, NM(302), SITE(86128))), 0.4) * 1.45); double flip4_62278 = (less(({ const Value t143081[] = {Value(1.0)}; call(r4_62276, undefined, t143081, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P15_62279 = ({ const Value t143082[] = {K2_62273, get(T6_62275, NM(481), SITE(86129)), add(get(T6_62275, NM(8), SITE(86130)), Value(3.0)), Value(m3_62277), get(T6_62275, NM(49), SITE(86131)), Value(flip4_62278)}; call(G.pen_1102, undefined, t143082, uint32_t(6)); }); Value stone3_62280 = listed({({ const Value t143083 = T6_62275; ({ const Value t143084[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t143083, NM(484), SITE(86132), t143084, uint32_t(1)); }); }), ({ const Value t143085 = K2_62273; ({ const Value t143086[] = {G.WARM4_1099, Value((0.32 * num(({ const Value t143087 = get(K2_62273, NM(207), SITE(86133)); ({ const Value t143088[] = {({ const Value t143089[] = {Value(8.0)}; call(r4_62276, undefined, t143089, uint32_t(1)); })}; invoke(t143087, NM(503), SITE(86134), t143088, uint32_t(1)); }); }))))}; invoke(t143085, NM(479), SITE(86135), t143086, uint32_t(2)); }); })}); Value slate_62281 = (less(get(K2_62273, NM(559), SITE(86138)), Value(0.4), 1) ? ({ const Value t143090 = T6_62275; ({ const Value t143091[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143090, NM(484), SITE(86136), t143091, uint32_t(1)); }); }) : ({ const Value t143092 = T6_62275; ({ const Value t143093[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t143092, NM(484), SITE(86137), t143093, uint32_t(1)); }); }));
(void)({ const double t143094 = 0.8; set(get(K2_62273, NM(186), SITE(86139)), NM(290), Value(t143094), SITE(86140)); t143094; });
(void)({ const Value t143095 = P15_62279; ({ const Value t143096[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T6_62275, NM(1413), SITE(86141))}; invoke(t143095, NM(487), SITE(86142), t143096, uint32_t(2)); }); });
(void)({ const Value t143097 = P15_62279; ({ const Value t143098[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_62280}; invoke(t143097, NM(487), SITE(86143), t143098, uint32_t(2)); }); });
(void)({ const Value t143099 = P15_62279; ({ const Value t143100[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_62280}; invoke(t143099, NM(488), SITE(86144), t143100, uint32_t(5)); }); });
(void)({ const Value t143101 = P15_62279; ({ const Value t143102[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_62281}; invoke(t143101, NM(487), SITE(86145), t143102, uint32_t(2)); }); });
(void)({ const Value t143103 = P15_62279; ({ const Value t143104[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_62280}; invoke(t143103, NM(488), SITE(86146), t143104, uint32_t(5)); }); });
(void)({ const Value t143105 = P15_62279; ({ const Value t143106[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_62281}; invoke(t143105, NM(487), SITE(86147), t143106, uint32_t(2)); }); });
(void)({ const Value t143107 = P15_62279; ({ const Value t143108[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_62280}; invoke(t143107, NM(488), SITE(86148), t143108, uint32_t(5)); }); });
for (Walk t143109(listed({Value((-9.3)), Value(0.6)})); t143109.next();) { Value a2_62282 = t143109.now();
{
(void)({ const Value t143110 = P15_62279; ({ const Value t143111[] = {a2_62282, Value(29.0), Value(3.2), Value(6.5), stone3_62280}; invoke(t143110, NM(488), SITE(86149), t143111, uint32_t(5)); }); });
(void)({ const Value t143112 = P15_62279; ({ const Value t143113[] = {listed({listed({Value((num(a2_62282) - 0.4)), Value(35.5)}), listed({add(a2_62282, Value(1.6)), Value(42.5)}), listed({add(a2_62282, Value(3.6)), Value(35.5)})}), slate_62281}; invoke(t143112, NM(487), SITE(86150), t143113, uint32_t(2)); }); });
}
}
(void)({ const Value t143114 = P15_62279; ({ const Value t143115[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_62281}; invoke(t143114, NM(487), SITE(86151), t143115, uint32_t(2)); }); });
(void)({ const Value t143116 = P15_62279; ({ const Value t143117[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_62280}; invoke(t143116, NM(488), SITE(86152), t143117, uint32_t(5)); }); });
(void)({ const Value t143118 = P15_62279; ({ const Value t143119[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_62281}; invoke(t143118, NM(487), SITE(86153), t143119, uint32_t(2)); }); });
(void)({ Value t143132 = get(K2_62273, NM(186), SITE(86163)); ({ const Value t143131 = ({ const Value t143120 = K2_62273; ({ const Value t143121[] = {({ const Value t143122 = K2_62273; ({ const Value t143123[] = {({ const Value t143124 = K2_62273; ({ const Value t143125[] = {({ const Value t143126 = get(K2_62273, NM(207), SITE(86154)); ({ const Value t143127[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t143126, NM(193), SITE(86155), t143127, uint32_t(1)); }); }), get(get(K2_62273, NM(207), SITE(86156)), NM(104), SITE(86157)), Value(0.4)}; invoke(t143124, NM(480), SITE(86158), t143125, uint32_t(3)); }); }), G.WARM4_1099, Value((0.8 * num(({ const Value t143128 = get(K2_62273, NM(207), SITE(86159)); ({ const Value t143129[] = {({ const Value t143130[] = {Value(9.0)}; call(r4_62276, undefined, t143130, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t143128, NM(220), SITE(86160), t143129, uint32_t(4)); }); }))))}; invoke(t143122, NM(480), SITE(86161), t143123, uint32_t(3)); }); })}; invoke(t143120, NM(479), SITE(86162), t143121, uint32_t(1)); }); }); set(t143132, NM(27), t143131, SITE(86164)); t143131; }); });
for (Walk t143133(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t143133.next();) { const Value t143134 = listOf(t143133.now()); Value a2_62283 = element(t143134, 0.0); Value b_62284 = element(t143134, 1.0);
(void)({ const Value t143135 = get(K2_62273, NM(186), SITE(86165)); ({ const Value t143136[] = {({ const Value t143137 = P15_62279; ({ const Value t143138[] = {a2_62283}; invoke(t143137, NM(481), SITE(86166), t143138, uint32_t(1)); }); }), ({ const Value t143139 = P15_62279; ({ const Value t143140[] = {b_62284}; invoke(t143139, NM(485), SITE(86167), t143140, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_62277))), Value(Jmax(1.1, (1.5 * m3_62277)))}; invoke(t143135, NM(46), SITE(86168), t143136, uint32_t(4)); }); });
}
return undefined;
}
// frisian 39541
Value w9490(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62373 = c[0]; Value i_62374 = c[1]; Value T6_62375 = c[2]; 
const Value t143450 = T6_62375; needObject(t143450); Value r4_62376 = get(t143450, NM(61), SITE(86362)); Value m3_62377 = get(T6_62375, NM(302), SITE(86363)); Value P15_62378 = ({ const Value t143451[] = {K2_62373, get(T6_62375, NM(481), SITE(86364)), add(get(T6_62375, NM(8), SITE(86365)), Value(1.0)), m3_62377, get(T6_62375, NM(49), SITE(86366)), Value((less(({ const Value t143452[] = {Value(1.0)}; call(r4_62376, undefined, t143452, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1102, undefined, t143451, uint32_t(6)); }); Value brick2_62379 = ({ const Value t143453 = T6_62375; ({ const Value t143454[] = {(less(({ const Value t143455[] = {Value(2.0)}; call(r4_62376, undefined, t143455, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t143453, NM(484), SITE(86367), t143454, uint32_t(1)); }); }); Value reed3_62380 = (less(get(K2_62373, NM(559), SITE(86370)), Value(0.4), 1) ? ({ const Value t143456 = T6_62375; ({ const Value t143457[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143456, NM(484), SITE(86368), t143457, uint32_t(1)); }); }) : ({ const Value t143458 = T6_62375; ({ const Value t143459[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t143458, NM(484), SITE(86369), t143459, uint32_t(1)); }); })); double w_62381 = 19.0;
(void)({ Value t143461 = get(K2_62373, NM(186), SITE(86371)); ({ const double t143460 = (less(m3_62377, Value(2.5), 1) ? 1.0 : 0.8); set(t143461, NM(290), Value(t143460), SITE(86372)); t143460; }); });
(void)({ const Value t143462 = P15_62378; ({ const Value t143463[] = {Value(0.0), Value((-0.3)), Value(w_62381), Value(3.0), brick2_62379}; invoke(t143462, NM(488), SITE(86373), t143463, uint32_t(5)); }); });
(void)({ const Value t143464[] = {K2_62373, P15_62378, Value(0.0), Value(w_62381), Value(2.5), Value(8.6), Value(2.6), reed3_62380, Value(0.0)}; call(G.longRoof_1104, undefined, t143464, uint32_t(9)); });
(void)({ const Value t143465 = P15_62378; ({ const Value t143466[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_62379}; invoke(t143465, NM(487), SITE(86374), t143466, uint32_t(2)); }); });
(void)({ const Value t143467 = P15_62378; ({ const Value t143468[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_62380}; invoke(t143467, NM(487), SITE(86375), t143468, uint32_t(2)); }); });
if (less(m3_62377, Value(0.9), 1)) {
{
(void)({ const Value t143469 = P15_62378; ({ const Value t143470[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t143471 = T6_62375; ({ const Value t143472[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t143471, NM(484), SITE(86376), t143472, uint32_t(1)); }); })}; invoke(t143469, NM(488), SITE(86377), t143470, uint32_t(5)); }); });
for (Walk t143473(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t143473.next();) { Value a2_62382 = t143473.now();
(void)({ const Value t143474 = P15_62378; ({ const Value t143475[] = {a2_62382, Value(0.9), Value(1.4), Value(1.2), ({ const Value t143476[] = {K2_62373, ({ const Value t143477[] = {Value(double(i32((num(a2_62382) * 9.0)) | i32(0.0)))}; call(r4_62376, undefined, t143477, uint32_t(1)); })}; call(G.pane5_1103, undefined, t143476, uint32_t(2)); })}; invoke(t143474, NM(488), SITE(86378), t143475, uint32_t(5)); }); });
}
(void)({ const Value t143478 = P15_62378; ({ const Value t143479[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t143480[] = {K2_62373, ({ const Value t143481[] = {Value(40.0)}; call(r4_62376, undefined, t143481, uint32_t(1)); })}; call(G.pane5_1103, undefined, t143480, uint32_t(2)); })}; invoke(t143478, NM(488), SITE(86379), t143479, uint32_t(5)); }); });
}
}
(void)({ const Value t143482 = P15_62378; ({ const Value t143483[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_62379}; invoke(t143482, NM(488), SITE(86380), t143483, uint32_t(5)); }); });
if (less(({ const Value t143484[] = {Value(6.0)}; call(r4_62376, undefined, t143484, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t143485 = K2_62373; needObject(t143485); Value c2_62383 = get(t143485, NM(186), SITE(86381));
(void)({ const Value t143490 = ({ const Value t143486 = T6_62375; ({ const Value t143487[] = {({ const Value t143488 = K2_62373; ({ const Value t143489[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t143488, NM(512), SITE(86382), t143489, uint32_t(2)); }); })}; invoke(t143486, NM(484), SITE(86383), t143487, uint32_t(1)); }); }); set(c2_62383, NM(27), t143490, SITE(86384)); t143490; });
(void)({ const Value t143491 = c2_62383; invoke(t143491, NM(119), SITE(86385), nullptr, uint32_t(0)); });
{ double e_62384 = 0.0;
for (; (e_62384 < 6.0); (e_62384 = (e_62384 + 1.0))) {
(void)({ const Value t143493 = c2_62383; ({ const Value t143494[] = {({ const Value t143495 = P15_62378; ({ const Value t143496[] = {Value(((-3.0) - (e_62384 * 2.3)))}; invoke(t143495, NM(481), SITE(86386), t143496, uint32_t(1)); }); }), ({ const Value t143497 = P15_62378; ({ const Value t143498[] = {add(Value(1.6), ({ const Value t143499[] = {Value((20.0 + e_62384))}; call(r4_62376, undefined, t143499, uint32_t(1)); }))}; invoke(t143497, NM(485), SITE(86387), t143498, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t143500[] = {Value((30.0 + e_62384))}; call(r4_62376, undefined, t143500, uint32_t(1)); }))) * num(m3_62377))), Value(0.0), Value(G.TAU10_1097)}; invoke(t143493, NM(275), SITE(86388), t143494, uint32_t(5)); }); });
} }
(void)({ const Value t143501 = c2_62383; invoke(t143501, NM(204), SITE(86389), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tri 39934
Value w9526(const Call& c) { (void)c;     Value P15_62595 = c[0]; Value a2_62596 = c[1]; Value b_62597 = c[2]; Value w_62598 = c[3]; Value h4_62599 = c[4]; Value q2_62600 = c[5]; Value t143932 = c[6]; if (t143932.undef()) t143932 = Value(0.5); Value ov5_62601 = t143932; 
return ({ const Value t143933 = P15_62595; ({ const Value t143934[] = {listed({listed({Value((num(a2_62596) - num(ov5_62601))), Value((num(b_62597) - 0.3))}), listed({add(a2_62596, Value((num(w_62598) / 2.0))), add(b_62597, h4_62599)}), listed({add(add(a2_62596, w_62598), ov5_62601), Value((num(b_62597) - 0.3))})}), ({ const Value t143935 = P15_62595; ({ const Value t143936[] = {q2_62600}; invoke(t143935, NM(491), SITE(86719), t143936, uint32_t(1)); }); })}; invoke(t143933, NM(487), SITE(86720), t143934, uint32_t(2)); }); });
}
// regions 40815
Value w9608(const Call& c) { Globals& G = *now_; (void)c;     Value town2_63091 = c[0]; 
return made(SHAPE(1528), {made(SHAPE(1529), {TX(11630), Value(true), Value((G.LEVEL_1147 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(41)}), Value(70.0), Value(18.0), TX(486), Value((G.LEVEL_1147 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1226), {Value(G.LEVEL_1147)}), G.bank_1151, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(11631), Value(3.0)}), listed({TX(11632), Value(2.0)}), listed({TX(11633), Value(1.6)}), listed({TX(11634), Value(1.4)}), listed({TX(2032), Value(1.0)})}), Value(array()), listed({listed({TX(11635), Value(242.0), Value(246.0)}), listed({TX(11636), Value(130.0), Value(165.0)}), listed({TX(11637), Value(79.0), Value(80.0)}), listed({TX(11638), Value(120.0), Value(150.0)}), listed({TX(11636), Value(140.0), Value(170.0)}), listed({TX(11635), Value(242.0), Value(246.0)}), listed({TX(11637), Value(79.0), Value(80.0)}), listed({TX(11639), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape4_1152, Value(0.0), Value(0.0), Value(0.0), Value(function(w9609, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(11640), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(2018), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(2021), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(1075), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(11641), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(2016), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11642), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(189), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11643), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11644), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11645), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1526), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1170}), listed({TX(11646), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_1169}), listed({TX(2399), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1170}), listed({TX(11647), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_1170})})}), ({ const Value t145258[] = {made(SHAPE(1530), {TX(11648), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(511), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(11649), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11608), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(11650), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(11607), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(11649), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(2004), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(11641), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11644), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11643), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(2016), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11645), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(189), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11642), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11651), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11652), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11646), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(11653), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(11647), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1526), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2314), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2399), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1155), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_63091, undefined, t145258, uint32_t(1)); })});
}
// wideOf 41007
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value t_63148 = c[0]; 
Value k_63149 = ({ const Value t145329 = ({ Value t145328 = G.EM_1202; element(t145328, ({ const Value t145327[] = {t_63148}; call(G.script_1200, undefined, t145327, uint32_t(1)); })); }); truthy(t145329) ? t145329 : Value(0.54); });
Value n3_63150 = Value(0.0);
{ double i_63151 = 0.0;
for (; ({ double t145331 = i_63151; less(Value(t145331), lengthOf(t_63148, SITE(87549)), 0); }); (i_63151 = (i_63151 + 1.0))) {
if (!truthy(({ const Value t145332[] = {({ const Value t145333 = t_63148; ({ const Value t145334[] = {Value(i_63151)}; invoke(t145333, NM(738), SITE(87550), t145334, uint32_t(1)); }); })}; call(G.mark_1199, undefined, t145332, uint32_t(1)); }))) {
(void)(n3_63150 = ({ Value t145337 = n3_63150; add(t145337, (less(({ const Value t145335 = t_63148; ({ const Value t145336[] = {Value(i_63151)}; invoke(t145335, NM(738), SITE(87551), t145336, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_63149)); }));
}
} }
return n3_63150;
}
// set2 41127
Value w9651(const Call& c) { (void)c;     Value l_63176 = c[0]; 
return ({ const Value t145373[] = {({ const Value t145374 = l_63176; ({ const Value t145375[] = {TX(67)}; invoke(t145374, NM(20), SITE(87582), t145375, uint32_t(1)); }); })}; construct(global(NM(306), SITE(87583)), t145373, uint32_t(1)); });
}
// swept 41216
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63229 = c[0]; Value i_63230 = c[1]; Value B14_63231 = c[2]; Value T6_63232 = c[3]; Value box11_63233 = c[4]; 
const Value t145486 = K2_63229; needObject(t145486); Value L5_63234 = get(t145486, NM(207), SITE(87652)); Value S44_63235 = G.SWEPT_1243; Value F6_63236 = ({ const Value t145487[] = {Value(24.2)}; call(box11_63233, undefined, t145487, uint32_t(1)); }); Value P15_63237 = get(T6_63232, NM(892), SITE(87653)); Value xs_63239 = get(S44_63235, NM(1820), SITE(87654)); Value lo_63240 = ({ const Value t145488 = xs_63239; ({ const Value t145489[] = {Value(function(w9690, "", 1, {S44_63235}, 2))}; invoke(t145488, NM(16), SITE(87655), t145489, uint32_t(1)); }); }); Value hi_63241 = ({ const Value t145490 = xs_63239; ({ const Value t145491[] = {Value(function(w9691, "", 1, {S44_63235}, 2))}; invoke(t145490, NM(16), SITE(87656), t145491, uint32_t(1)); }); }); Value c2_63242 = get(K2_63229, NM(186), SITE(87657));
Value leg3_63243 = Value(function(w9692, "leg3", 6, {c2_63242, F6_63236, K2_63229, P15_63237}, 2));
Value a2_63244 = listed({Value((-16.0)), Value(0.0), Value((-17.6)), ({ const Value t145492 = S44_63235; ({ const Value t145493[] = {Value((-17.6)), Value(7.0)}; invoke(t145492, NM(140), SITE(87658), t145493, uint32_t(2)); }); })}); Value b_63245 = listed({Value((-14.9)), Value(0.0), Value((-15.4)), ({ const Value t145494 = S44_63235; ({ const Value t145495[] = {Value((-15.4)), Value(7.0)}; invoke(t145494, NM(140), SITE(87659), t145495, uint32_t(2)); }); })});
{ double e_63258 = 0.0;
for (; (e_63258 < 6.0); (e_63258 = (e_63258 + 1.0))) {
{
double u_63259 = (e_63258 / 6.0); double v_63260 = ((e_63258 + 1.0) / 6.0); Value p_63261 = (truthy(double(i32(e_63258) & i32(1.0))) ? a2_63244 : b_63245); Value q3_63262 = (truthy(double(i32(e_63258) & i32(1.0))) ? b_63245 : a2_63244);
(void)({ const Value t145497[] = {({ const Value t145498[] = {element(p_63261, 0.0), element(p_63261, 2.0), Value(u_63259)}; call(G.mix3_265, undefined, t145498, uint32_t(3)); }), ({ const Value t145499[] = {Value(0.0), element(p_63261, 3.0), Value(u_63259)}; call(G.mix3_265, undefined, t145499, uint32_t(3)); }), ({ const Value t145500[] = {element(q3_63262, 0.0), element(q3_63262, 2.0), Value(v_63260)}; call(G.mix3_265, undefined, t145500, uint32_t(3)); }), ({ const Value t145501[] = {Value(0.0), element(q3_63262, 3.0), Value(v_63260)}; call(G.mix3_265, undefined, t145501, uint32_t(3)); }), Value(0.07), listed({Value(206.0), Value(200.0), Value(184.0)})}; call(leg3_63243, undefined, t145497, uint32_t(6)); });
}
} }
(void)({ Arr* t145502 = array(3); spread(t145502, a2_63244); t145502->push(Value(0.2)); t145502->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t145502r = call(leg3_63243, undefined, t145502->a, uint32_t(t145502->n)); keep(t145502); t145502r; });
(void)({ Arr* t145503 = array(3); spread(t145503, b_63245); t145503->push(Value(0.2)); t145503->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t145503r = call(leg3_63243, undefined, t145503->a, uint32_t(t145503->n)); keep(t145503); t145503r; });
(void)({ const Value t145504 = c2_63242; invoke(t145504, NM(119), SITE(87660), nullptr, uint32_t(0)); });
(void)({ const Value t145505 = lo_63240; ({ const Value t145506[] = {Value(function(w9693, "", 2, {c2_63242, B14_63231}, 2))}; invoke(t145505, NM(21), SITE(87661), t145506, uint32_t(1)); }); });
for (Walk t145507(({ const Value t145510 = ({ Arr* t145509 = array(1); spread(t145509, hi_63241); Value{t145509}; }); invoke(t145510, NM(59), SITE(87662), nullptr, uint32_t(0)); })); t145507.next();) { const Value t145508 = listOf(t145507.now()); Value x_63266 = element(t145508, 0.0); Value y2_63267 = element(t145508, 1.0);
(void)({ const Value t145511 = c2_63242; ({ const Value t145512[] = {({ const Value t145513 = F6_63236; ({ const Value t145514[] = {x_63266}; invoke(t145513, NM(481), SITE(87663), t145514, uint32_t(1)); }); }), ({ const Value t145515 = F6_63236; ({ const Value t145516[] = {y2_63267}; invoke(t145515, NM(485), SITE(87664), t145516, uint32_t(1)); }); })}; invoke(t145511, NM(276), SITE(87665), t145512, uint32_t(2)); }); });
}
(void)({ const Value t145517 = c2_63242; invoke(t145517, NM(277), SITE(87666), nullptr, uint32_t(0)); });
(void)({ const Value t145520 = ({ const Value t145518 = K2_63229; ({ const Value t145519[] = {f9689(listed({Value(206.0), Value(200.0), Value(184.0)}), K2_63229, P15_63237, L5_63234)}; invoke(t145518, NM(479), SITE(87667), t145519, uint32_t(1)); }); }); set(c2_63242, NM(27), t145520, SITE(87668)); t145520; });
(void)({ const Value t145521 = c2_63242; invoke(t145521, NM(204), SITE(87669), nullptr, uint32_t(0)); });
(void)({ const double t145522 = 1.0; set(c2_63242, NM(290), Value(t145522), SITE(87670)); t145522; });
(void)({ const Value t145523 = get(T6_63232, NM(190), SITE(87671)); set(c2_63242, NM(289), t145523, SITE(87672)); t145523; });
(void)({ const Value t145524 = c2_63242; invoke(t145524, NM(291), SITE(87673), nullptr, uint32_t(0)); });

(void)({ const Value t145532 = ({ const Value t145525 = K2_63229; ({ const Value t145526[] = {({ const Value t145527 = K2_63229; ({ const Value t145528[] = {({ const Value t145529[] = {listed({Value(244.0), Value(240.0), Value(224.0)})}; call(P15_63237, undefined, t145529, uint32_t(1)); }), listed({Value(255.0), Value(238.0), Value(196.0)}), ({ const Value t145530 = L5_63234; ({ const Value t145531[] = {Value(0.4), Value(1.6), Value((-2.0)), Value(1.0)}; invoke(t145530, NM(220), SITE(87674), t145531, uint32_t(4)); }); })}; invoke(t145527, NM(480), SITE(87675), t145528, uint32_t(3)); }); })}; invoke(t145525, NM(479), SITE(87676), t145526, uint32_t(1)); }); }); set(c2_63242, NM(289), t145532, SITE(87677)); t145532; });
(void)({ const double t145533 = Jmax(1.2, (0.1 * num(get(F6_63236, NM(302), SITE(87678))))); set(c2_63242, NM(290), Value(t145533), SITE(87679)); t145533; });
for (Walk t145534(listed({Value(0.2), Value(0.45), Value(0.7)})); t145534.next();) { Value u_63275 = t145534.now();
{
(void)({ const Value t145535 = c2_63242; invoke(t145535, NM(119), SITE(87680), nullptr, uint32_t(0)); });
(void)({ const Value t145536 = xs_63239; ({ const Value t145537[] = {Value(function(w9696, "", 2, {c2_63242, F6_63236, B14_63231, u_63275, hi_63241, lo_63240}, 2))}; invoke(t145536, NM(21), SITE(87681), t145537, uint32_t(1)); }); });
(void)({ const Value t145538 = c2_63242; invoke(t145538, NM(291), SITE(87682), nullptr, uint32_t(0)); });
}
}
(void)({ const double t145539 = 1.0; set(c2_63242, NM(290), Value(t145539), SITE(87683)); t145539; });
(void)({ const Value t145540 = get(T6_63232, NM(190), SITE(87684)); set(c2_63242, NM(289), t145540, SITE(87685)); t145540; });
(void)f9694(F6_63236, hi_63241, c2_63242, S44_63235, K2_63229, P15_63237, L5_63234);
(void)f9694(B14_63231, lo_63240, c2_63242, S44_63235, K2_63229, P15_63237, L5_63234);
Value q2_63247 = ({ Value t145541 = get(K2_63229, NM(515), SITE(87686)); f526(t145541, i_63230, get(T6_63232, NM(1089), SITE(87687))); }); Value y_63248 = ({ Value t145544 = ({ const Value t145542 = S44_63235; ({ const Value t145543[] = {Value(3.0), Value(19.4)}; invoke(t145542, NM(140), SITE(87688), t145543, uint32_t(2)); }); }); add(t145544, get(S44_63235, NM(68), SITE(87689))); });
if (truthy(q2_63247)) {
{
for (Walk t145545(listed({Value(1.4), Value(4.5)})); t145545.next();) { Value x_63278 = t145545.now();
(void)({ const Value t145546 = B14_63231; ({ const Value t145547[] = {x_63278, Value((num(y_63248) - 0.1)), Value(0.12), Value(0.5), ({ const Value t145548[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63237, undefined, t145548, uint32_t(1)); })}; invoke(t145546, NM(120), SITE(87690), t145547, uint32_t(5)); }); });
}
(void)f527(K2_63229, made(SHAPE(1532), {Value(function(w9697, "rect", 6, {B14_63231, y_63248}, 2)), Value(function(w9698, "text", 7, {B14_63231, y_63248}, 2))}), q2_63247);
}
}
return undefined;
}
// foot8 42088
double f9785(double X_63720, Value K2_63689, Value z_63697) { 
return (num(({ const Value t146858 = get(K2_63689, NM(104), SITE(88532)); ({ const Value t146859[] = {Value(X_63720), z_63697}; invoke(t146858, NM(81), SITE(88533), t146859, uint32_t(2)); }); })) - 1.0);
}
// land_ 42474
Value w9826(const Call& c) { (void)c;     Value K2_63965 = c[0]; Value z_63966 = c[1]; Value q2_63967 = c[2]; Value t147438 = c[3]; if (t147438.undef()) t147438 = Value(1.0); Value a2_63968 = t147438; 
return ({ const Value t147439 = K2_63965; ({ const Value t147440[] = {({ const Value t147441 = K2_63965; ({ const Value t147442[] = {z_63966, ({ const Value t147443 = K2_63965; ({ const Value t147444[] = {({ const Value t147445 = get(K2_63965, NM(207), SITE(88917)); ({ const Value t147446[] = {q2_63967}; invoke(t147445, NM(193), SITE(88918), t147446, uint32_t(1)); }); }), a2_63968}; invoke(t147443, NM(512), SITE(88919), t147444, uint32_t(2)); }); })}; invoke(t147441, NM(372), SITE(88920), t147442, uint32_t(2)); }); })}; invoke(t147439, NM(479), SITE(88921), t147440, uint32_t(1)); }); });
}
// altfarm 44047
Value w9904(const Call& c) { (void)c;     Value K2_64617 = c[0]; Value i_64618 = c[1]; Value T6_64619 = c[2]; 
Value P15_64620 = f419(K2_64617, T6_64619, made(SHAPE(1556), {Value(0.2), Value((less(({ const Value t149567 = T6_64619; ({ const Value t149568[] = {Value(5.0)}; invoke(t149567, NM(61), SITE(90442), t149568, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_64621 = 12.4; double H7_64622 = 3.1; double H22_64623 = 6.2; Value reed3_64624 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_64625 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t149569 = P15_64620; ({ const Value t149570[] = {Value((w_64621 * 0.5)), Value((-0.3)), Value(27.0), Value((H7_64622 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_64624, Value(4.0)}; invoke(t149569, NM(282), SITE(90443), t149570, uint32_t(8)); }); });
(void)({ const Value t149571 = P15_64620; ({ const Value t149572[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_64618, NM(516), SITE(90444)), made(SHAPE(67), {white2_64625})}; invoke(t149571, NM(495), SITE(90445), t149572, uint32_t(10)); }); });
(void)({ const Value t149573 = P15_64620; ({ const Value t149574[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_64623)}), listed({Value((w_64621 / 2.0)), Value(13.4)}), listed({Value(w_64621), Value(H22_64623)}), listed({Value(w_64621), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t149573, NM(487), SITE(90446), t149574, uint32_t(2)); }); });
Value l_64626 = Value(array());
{ double e_64627 = 0.0;
for (; (e_64627 <= 8.0); (e_64627 = (e_64627 + 1.0))) {
{
double a2_64628 = ((e_64627 * w_64621) / 8.0); double top3_64629 = (H22_64623 + ((1.0 - (std::fabs((a2_64628 - (w_64621 / 2.0))) / (w_64621 / 2.0))) * 7.2));
(void)({ const Value t149576 = l_64626; ({ const Value t149577[] = {listed({listed({Value(a2_64628), Value(0.0)}), listed({Value(a2_64628), Value(top3_64629)})})}; invoke(t149576, NM(2), SITE(90447), t149577, uint32_t(1)); }); });
}
} }
for (Walk t149578(listed({Value(0.0), Value(1.1), Value(2.2), Value(H7_64622), Value(4.2), Value(5.2), Value(H22_64623), Value(7.8), Value(9.4), Value(11.0)})); t149578.next();) { Value b_64630 = t149578.now();
{
double q2_64631 = (less(b_64630, Value(H22_64623), 1) ? ((((num(b_64630) - H22_64623) / 7.2) * w_64621) / 2.0) : 0.0);
(void)({ const Value t149579 = l_64626; ({ const Value t149580[] = {listed({listed({Value(q2_64631), b_64630}), listed({Value((w_64621 - q2_64631)), b_64630})})}; invoke(t149579, NM(2), SITE(90448), t149580, uint32_t(1)); }); });
}
}
(void)({ const Value t149581 = P15_64620; ({ const Value t149582[] = {l_64626, white2_64625, Value(Jmax(0.8, (0.2 * num(get(T6_64619, NM(302), SITE(90449))))))}; invoke(t149581, NM(210), SITE(90450), t149582, uint32_t(3)); }); });
(void)({ const Value t149583 = P15_64620; ({ const Value t149584[] = {listed({listed({Value((-0.7)), Value((H22_64623 - 0.8))}), listed({Value((w_64621 / 2.0)), Value(13.4)}), listed({Value((w_64621 + 0.7)), Value((H22_64623 - 0.8))}), listed({Value((w_64621 + 0.8)), Value((H22_64623 - 0.2))}), listed({Value((w_64621 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_64623 - 0.2))})}), ({ const Value t149585 = P15_64620; ({ const Value t149586[] = {reed3_64624}; invoke(t149585, NM(491), SITE(90451), t149586, uint32_t(1)); }); })}; invoke(t149583, NM(487), SITE(90452), t149584, uint32_t(2)); }); });
(void)({ const Value t149587 = P15_64620; ({ const Value t149588[] = {listed({listed({listed({Value((w_64621 / 2.0)), Value(14.2)}), listed({Value(((w_64621 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_64621 / 2.0)), Value(14.2)}), listed({Value(((w_64621 / 2.0) + 1.1)), Value(15.4)})})}), white2_64625, Value(Jmax(1.0, (0.2 * num(get(T6_64619, NM(302), SITE(90453))))))}; invoke(t149587, NM(210), SITE(90454), t149588, uint32_t(3)); }); });
(void)({ const Value t149589 = P15_64620; ({ const Value t149590[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_64618, NM(516), SITE(90455)), Value(1.0)), made(SHAPE(67), {white2_64625})}; invoke(t149589, NM(495), SITE(90456), t149590, uint32_t(10)); }); });
(void)({ const Value t149591 = P15_64620; ({ const Value t149592[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_64618, NM(516), SITE(90457)), Value(2.0)), made(SHAPE(67), {white2_64625})}; invoke(t149591, NM(495), SITE(90458), t149592, uint32_t(10)); }); });
(void)({ const Value t149593 = P15_64620; ({ const Value t149594[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t149593, NM(488), SITE(90459), t149594, uint32_t(5)); }); });
(void)({ const Value t149595 = P15_64620; ({ const Value t149596[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_64625}; invoke(t149595, NM(488), SITE(90460), t149596, uint32_t(5)); }); });
(void)({ const Value t149597 = P15_64620; ({ const Value t149598[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_64625}; invoke(t149597, NM(488), SITE(90461), t149598, uint32_t(5)); }); });
(void)({ const Value t149599 = P15_64620; ({ const Value t149600[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_64625}; invoke(t149599, NM(487), SITE(90462), t149600, uint32_t(2)); }); });
if (less(get(T6_64619, NM(302), SITE(90463)), Value(1.2), 1)) {
(void)({ const Value t149601 = P15_64620; ({ const Value t149602[] = {({ const Value t149603 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t149604[] = {Value(function(w9905, "", 1, {}, 2))}; invoke(t149603, NM(16), SITE(90464), t149604, uint32_t(1)); }); }), white2_64625, Value(1.0)}; invoke(t149601, NM(210), SITE(90465), t149602, uint32_t(3)); }); });
}
(void)({ const Value t149605 = P15_64620; ({ const Value t149606[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(225), Value(Jmod(num(get(i_64618, NM(516), SITE(90466))), 5.0))}; invoke(t149605, NM(500), SITE(90467), t149606, uint32_t(5)); }); });
(void)({ const Value t149607 = P15_64620; ({ const Value t149608[] = {Value(37.0), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64618, NM(516), SITE(90468))), 7.0))}; invoke(t149607, NM(500), SITE(90469), t149608, uint32_t(5)); }); });
return undefined;
}
// behind 45270
Value w10001(const Call& c) { (void)c;     Value name_65383 = c[0]; 
return Value(function(w10002, "", 3, {name_65383}, 2));
}
// q2 46315
Value f10085(Value u_65670, Value K2_65662) { Globals& G = *now_; 
return ({ const Value t152272 = K2_65662; ({ const Value t152273[] = {({ const Value t152274 = K2_65662; ({ const Value t152275[] = {({ const Value t152276 = get(K2_65662, NM(207), SITE(92099)); ({ const Value t152277[] = {u_65670}; invoke(t152276, NM(193), SITE(92100), t152277, uint32_t(1)); }); }), G.WARM3_1031, Value((0.5 * num(({ const Value t152278 = get(K2_65662, NM(207), SITE(92101)); ({ const Value t152279[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152278, NM(220), SITE(92102), t152279, uint32_t(4)); }); }))))}; invoke(t152274, NM(480), SITE(92103), t152275, uint32_t(3)); }); }), Value(0.75)}; invoke(t152272, NM(479), SITE(92104), t152273, uint32_t(2)); }); });
}
// function 47563
Value w10173(const Call& c) { (void)c;   const Value r4_66168 = c.fn->held_()[0]; const Value a2_66164 = c.fn->held_()[1]; const Value b_66165 = c.fn->held_()[2]; const Value c2_66166 = c.fn->held_()[3]; Box* n3_66167 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_66169 = c[0]; Value y_66170 = c[1]; 
return add(x_66169, Value(({ double t153639 = (num(y_66170) - num(x_66169)); (t153639 * num(f10172(a2_66164, b_66165, c2_66166, n3_66167))); })));
}
// kitOf3 48297
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value land3_66188 = c[0]; Value type_66189 = c[1]; 
return ({ const Value t153654 = ({ const Value t153653 = ({ const bool t153651 = equal(get(land3_66188, NM(80), SITE(92944)), TX(56)); !t153651 ? Value(t153651) : element(G.ALPS_1431, type_66189); }); truthy(t153653) ? t153653 : ({ Value t153652 = G.LAND_1432; element(t153652, get(land3_66188, NM(80), SITE(92945))); }); }); truthy(t153654) ? t153654 : TX(1118); });
}
// whiteAt 48512
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value w_66225 = c[0]; Value X_66226 = c[1]; 
return Value(less(({ const Value t153724[] = {get(w_66225, NM(516), SITE(93000)), Value(4831.0), Value(std::floor((num(X_66226) / 1400.0)))}; call(G.hash_268, undefined, t153724, uint32_t(3)); }), Value(0.5), 0));
}
// grow3 48850
Value f10228(Value v2_66347, double r4_66348, bool on14_66349) { 
return ({ const Value t153920 = v2_66347; ({ const Value t153921[] = {Value(function(w10229, "", 2, {Value(r4_66348), v2_66347, Value(on14_66349)}, 2))}; invoke(t153920, NM(16), SITE(93149), t153921, uint32_t(1)); }); });
}
// function 49087
Value w10269(const Call& c) { (void)c;   const Value s2_66522 = c.fn->held_()[0];  Value X_66537 = c[0]; 
return Value((std::fabs((num(X_66537) - num(s2_66522))) < 7.0));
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
// lie 49716
Value w10323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_66825 = c[0]; Value X_66826 = c[1]; 
const Value t154879 = get(self, NM(81), SITE(93765)); needObject(t154879); Value X0_66827 = get(t154879, NM(613), SITE(93766)); Value dX_66828 = get(t154879, NM(1422), SITE(93767)); Value M7_66829 = get(t154879, NM(1424), SITE(93768)); double u_66830 = ((num(X_66826) - num(X0_66827)) / num(dX_66828));
if ((u_66830 <= 0.0)) {
return element(A3_66825, 0.0);
}
if (less(Value(u_66830), M7_66829, 3)) {
return element(A3_66825, M7_66829);
}
double i_66831 = double(i32(u_66830) | i32(0.0));
return ({ Value t154881 = element(A3_66825, i_66831); add(t154881, Value((({ Value t154880 = element(A3_66825, (i_66831 + 1.0)); (num(t154880) - num(element(A3_66825, i_66831))); }) * (u_66830 - i_66831)))); });
}
// hairOf 50425
Value w10382(const Call& c) { Globals& G = *now_; (void)c;     Value look7_67160 = c[0]; Value id_67161 = c[1]; 
return ({ const Value t155349[] = {((equal(look7_67160, TX(487)) || equal(look7_67160, TX(527))) ? G.DARK7_1639 : G.HAIR2_1633), id_67161, Value(3.0)}; call(G.of_1631, undefined, t155349, uint32_t(3)); });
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
// function 52096
Value w10504(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P15_67522 = c.fn->held_()[0];  Value o_67551 = c[0]; 
(void)({ const Value t156353 = self; ({ const Value t156354[] = {o_67551}; invoke(t156353, NM(909), SITE(94984), t156354, uint32_t(1)); }); });
(void)({ const Value t156355 = TX(764); set(o_67551, NM(765), t156355, SITE(94985)); t156355; });
(void)({ const bool t156356 = true; set(o_67551, NM(838), Value(t156356), SITE(94986)); t156356; });
(void)({ const Value t156357 = get(P15_67522, NM(838), SITE(94987)); set(o_67551, NM(1122), t156357, SITE(94988)); t156357; });
return undefined;
}
// function 52219
Value w10520(const Call& c) { (void)c;   const Value S44_67611 = c.fn->held_()[0]; const Value T6_67608 = c.fn->held_()[1];  Value o_67619 = c[0]; 
return ({ const Value t156579 = ({ const Value t156576 = ({ const Value t156573 = get(o_67619, NM(1122), SITE(95219)); !truthy(t156573) ? t156573 : Value(!truthy(get(o_67619, NM(757), SITE(95220)))); }); !truthy(t156576) ? t156576 : Value(!truthy(({ const Value t156574 = S44_67611; ({ const Value t156575[] = {o_67619}; invoke(t156574, NM(84), SITE(95221), t156575, uint32_t(1)); }); }))); }); !truthy(t156579) ? t156579 : Value(({ double t156578 = std::fabs(({ Value t156577 = get(o_67619, NM(103), SITE(95222)); (num(t156577) - num(get(T6_67608, NM(103), SITE(95223)))); })); (t156578 < f10519(o_67619)); })); });
}
// slope 52294
Value w10544(const Call& c) { Globals& G = *now_; (void)c;     Value d_67676 = c[0]; Value u_67677 = c[1]; 
return Value(std::atan(({ Value t156691 = ({ const Value t156689[] = {add(d_67676, Value(0.5)), u_67677}; call(G.lat_1751, undefined, t156689, uint32_t(2)); }); (num(t156691) - num(({ const Value t156690[] = {Value((num(d_67676) - 0.5)), u_67677}; call(G.lat_1751, undefined, t156690, uint32_t(2)); }))); })));
}
// function 52421
Value w10554(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_67707 = c.fn->held_()[0];  Value q2_67709 = c[0]; Value n3_67710 = c[1]; 
return (truthy(n3_67710) ? q2_67709 : made(SHAPE(157), {({ const Value t156740[] = {mid6_67707, Value(11.8), Value(33.6), Value(1.7)}; call(G.box8_1759, undefined, t156740, uint32_t(4)); }), Value(true)}));
}
// halts 52891
Value w10603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67955 = c[0]; Value back6_67956 = c[1]; Value R6_67957 = c[2]; Value time_67958 = c[3]; 
Value T6_67959 = get(self, NM(807), SITE(96048)); Value w_67960 = get(T6_67959, NM(4), SITE(96049)); Value l_67961 = ({ const Value t157378 = ({ const Value t157376 = w_67960; ({ const Value t157377[] = {Value((num(s2_67955) - num(back6_67956))), add(s2_67955, R6_67957), TX(616)}; invoke(t157376, NM(100), SITE(96050), t157377, uint32_t(3)); }); }); set(self, NM(117), t157378, SITE(96051)); t157378; }); Value out10_67962 = Value(array());
for (Walk t157379(l_67961); t157379.next();) { Value i_67963 = t157379.now();
{
const Value t157380 = listOf(f58(i_67963, time_67958, get(w_67960, NM(104), SITE(96052)))); Value c2_67964 = element(t157380, 0.0); Value left_67965 = element(t157380, 1.0);
Value F6_67966 = ({ const Value t157381 = get(self, NM(710), SITE(96053)); ({ const Value t157382[] = {get(i_67963, NM(103), SITE(96054))}; invoke(t157381, NM(75), SITE(96055), t157382, uint32_t(1)); }); });
if (!truthy(F6_67966)) {
{
if (less(get(get(self, NM(710), SITE(96056)), NM(111), SITE(96057)), Value(30.0), 1)) {
(void)({ const Value t157383 = get(self, NM(710), SITE(96058)); invoke(t157383, NM(478), SITE(96059), nullptr, uint32_t(0)); });
}
(void)({ const Value t157384 = get(self, NM(710), SITE(96060)); ({ const Value t157385[] = {get(i_67963, NM(103), SITE(96061)), (F6_67966 = construct(global(NM(306), SITE(96062)), nullptr, uint32_t(0)))}; invoke(t157384, NM(76), SITE(96063), t157385, uint32_t(2)); }); });
}
}
if (equal(c2_67964, TX(57))) {
{
(void)({ const Value t157386 = F6_67966; invoke(t157386, NM(478), SITE(96064), nullptr, uint32_t(0)); });
(void)({ const bool t157387 = false; set(F6_67966, NM(24), Value(t157387), SITE(96065)); t157387; });
continue;
}
}
if (!truthy(get(F6_67966, NM(24), SITE(96066)))) {
{
(void)({ const bool t157388 = true; set(F6_67966, NM(24), Value(t157388), SITE(96067)); t157388; });
for (Walk t157389(get(T6_67959, NM(117), SITE(96068))); t157389.next();) { Value o_67967 = t157389.now();
{
double x_67968 = ({ double t157392 = (({ double t157391 = ({ Value t157390 = get(i_67963, NM(103), SITE(96069)); (num(t157390) - num(get(o_67967, NM(103), SITE(96070)))); }); (t157391 * num(get(o_67967, NM(370), SITE(96071)))); }) - 7.5); (t157392 - (num(get(o_67967, NM(85), SITE(96072))) / 2.0)); });
if (((x_67968 > (-2.0)) && (((({ Value t157393 = get(o_67967, NM(296), SITE(96073)); (num(t157393) * num(get(o_67967, NM(296), SITE(96074)))); }) / 2.0) / Jmax(0.1, (x_67968 - 1.0))) > 2.6))) {
(void)({ const Value t157394 = F6_67966; ({ const Value t157395[] = {o_67967}; invoke(t157394, NM(307), SITE(96075), t157395, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t157396 = out10_67962; ({ const Value t157397[] = {made(SHAPE(1648), {get(i_67963, NM(103), SITE(96076)), Value(1.0), Value(true), Value(true), F6_67966, Value(true), left_67965})}; invoke(t157396, NM(2), SITE(96077), t157397, uint32_t(1)); }); });
}
}
return out10_67962;
}
// ours 53145
Value w10620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_68027 = c[0]; 
Value T6_68028 = get(self, NM(807), SITE(96262)); Value H7_68029 = get(T6_68028, NM(1520), SITE(96263));
if (truthy(get(H7_68029, NM(220), SITE(96264)))) {
{
Value a2_68030 = get(H7_68029, NM(1565), SITE(96265));
return Value(({ double t157575 = (-G.LANE3_1794); (t157575 * num(element(a2_68030, ({ double t157574 = (num(lengthOf(a2_68030, SITE(96266))) - 1.0); Jmin(t157574, Jmax(0.0, Jround((num(t_68027) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t157576[] = {get(T6_68028, NM(707), SITE(96267)), ({ Value t157578 = get(T6_68028, NM(143), SITE(96268)); add(t157578, ({ const Value t157577[] = {Value((num(get(T6_68028, NM(1592), SITE(96269))) * num(t_68027))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t157577, uint32_t(3)); })); })}; call(G.oursAt_297, undefined, t157576, uint32_t(2)); }))));
}
// may 54575
Value w10737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68797 = c[0]; Value c2_68798 = c[1]; Value gap3_68799 = c[2]; Value push_68800 = c[3]; Value top3_68801 = c[4]; 
Value T6_68802 = get(self, NM(807), SITE(98309)); Value dir_68803 = get(o_68797, NM(370), SITE(98310)); Value e_68804 = ({ const Value t159618 = self; ({ const Value t159619[] = {c2_68798, dir_68803}; invoke(t159618, NM(1294), SITE(98311), t159619, uint32_t(2)); }); }); double up6_68805 = Jmin((num(top3_68801) - num(get(c2_68798, NM(296), SITE(98312)))), 8.0);
if (((up6_68805 < 1.5) || less(push_68800, Value(0.25), 0))) {
return Value(false);
}
double D11_68806 = (({ double t159622 = (({ Value t159620 = get(e_68804, NM(103), SITE(98313)); (num(t159620) - num(get(o_68797, NM(103), SITE(98314)))); }) * num(dir_68803)); (t159622 + (num(({ Value t159621 = get(e_68804, NM(85), SITE(98315)); add(t159621, get(o_68797, NM(85), SITE(98316))); })) / 2.0)); }) + 3.0); Value u0_68807 = ({ const Value t159623[] = {Value(({ Value t159624 = get(o_68797, NM(296), SITE(98317)); (num(t159624) - num(get(c2_68798, NM(296), SITE(98318)))); })), Value(0.0), Value(up6_68805)}; call(G.clamp4_264, undefined, t159623, uint32_t(3)); }); double t1_68808 = ((up6_68805 - num(u0_68807)) / num(push_68800)); double x12_68809 = ((num(add(Value(up6_68805), u0_68807)) / 2.0) * t1_68808); double t_68810 = ((x12_68809 > D11_68806) ? ((std::sqrt(({ double t159625 = (num(u0_68807) * num(u0_68807)); (t159625 + ((2.0 * num(push_68800)) * D11_68806)); })) - num(u0_68807)) / num(push_68800)) : (t1_68808 + ((D11_68806 - x12_68809) / up6_68805))); double way4_68811 = ((num(get(c2_68798, NM(296), SITE(98319))) * t_68810) + D11_68806); double from4_68812 = ((Jmax(0.0, (num(gap3_68799) - 9.0)) / Jmax(1.0, up6_68805)) - 0.5);
Value L5_68813 = ({ const Value t159626 = get(T6_68802, NM(762), SITE(98320)); ({ const Value t159627[] = {({ Value t159628 = get(o_68797, NM(103), SITE(98321)); add(t159628, Value((num(dir_68803) * (way4_68811 + 40.0)))); })}; invoke(t159626, NM(81), SITE(98322), t159627, uint32_t(1)); }); }); double meet2_68814 = ({ double t159630 = ((num(({ const Value t159629 = get(L5_68813, NM(708), SITE(98323)); truthy(t159629) ? t159629 : Value(90.0); })) / 3.6) * 1.05); Jmin(t159630, (less(get(L5_68813, NM(722), SITE(98325)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L5_68813, NM(722), SITE(98324))))) : 99.0)); });
if (less(Value((way4_68811 + (meet2_68814 * (t_68810 + 0.8)))), ({ const Value t159631 = self; ({ const Value t159632[] = {get(o_68797, NM(103), SITE(98326)), dir_68803, ((less(dir_68803, Value(0.0), 1) && !equal(o_68797, T6_68802)) ? Value(Jmax(60.0, ({ Value t159634 = get(T6_68802, NM(57), SITE(98327)); (num(t159634) - ({ Value t159633 = get(o_68797, NM(103), SITE(98328)); (num(t159633) - num(get(T6_68802, NM(103), SITE(98329)))); })); }))) : get(T6_68802, NM(57), SITE(98330)))}; invoke(t159631, NM(2429), SITE(98331), t159632, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t159635(get(T6_68802, NM(3008), SITE(98332))); t159635.next();) { Value h4_68815 = t159635.now();
if (truthy(({ const Value t159640 = ({ const Value t159637 = (less(dir_68803, Value(0.0), 1) ? get(h4_68815, NM(783), SITE(98333)) : get(h4_68815, NM(1727), SITE(98334))); !truthy(t159637) ? t159637 : Value(((({ Value t159636 = get(h4_68815, NM(103), SITE(98335)); (num(t159636) - num(get(o_68797, NM(103), SITE(98336)))); }) * num(dir_68803)) > (-5.0))); }); !truthy(t159640) ? t159640 : Value((({ double t159639 = (({ Value t159638 = get(h4_68815, NM(103), SITE(98337)); (num(t159638) - num(get(o_68797, NM(103), SITE(98338)))); }) * num(dir_68803)); (t159639 - num(get(h4_68815, NM(295), SITE(98339)))); }) < (way4_68811 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t159641(get(T6_68802, NM(117), SITE(98340))); t159641.next();) { Value q2_68816 = t159641.now();
{
if (truthy(({ const bool t159644 = (equal(q2_68816, o_68797) || equal(q2_68816, c2_68798)); t159644 ? Value(t159644) : ({ const Value t159643 = get(q2_68816, NM(757), SITE(98341)); !truthy(t159643) ? t159643 : Value((std::fabs(({ Value t159642 = get(q2_68816, NM(103), SITE(98342)); (num(t159642) - num(get(o_68797, NM(103), SITE(98343)))); })) > (way4_68811 + 30.0))); }); }))) {
continue;
}
double d_68817 = (({ Value t159645 = get(q2_68816, NM(103), SITE(98344)); (num(t159645) - num(get(o_68797, NM(103), SITE(98345)))); }) * num(dir_68803)); double half6_68818 = (num(({ Value t159646 = get(q2_68816, NM(85), SITE(98346)); add(t159646, get(o_68797, NM(85), SITE(98347))); })) / 2.0);
if (!equal(get(q2_68816, NM(370), SITE(98348)), dir_68803)) {
{
if (truthy(({ const bool t159648 = (d_68817 < (-half6_68818)); t159648 ? Value(t159648) : ({ const Value t159647[] = {q2_68816}; call(G.slow_1823, undefined, t159647, uint32_t(1)); }); }))) {
continue;
}
double tm_68819 = ((d_68817 - half6_68818) / Jmax(1.0, num(({ Value t159650 = ({ Value t159649 = get(o_68797, NM(296), SITE(98349)); add(t159649, Value((num(u0_68807) / 2.0))); }); add(t159650, get(q2_68816, NM(296), SITE(98350))); }))));
if (((tm_68819 > from4_68812) && (((d_68817 - half6_68818) - 4.0) < (way4_68811 + ((Jmax(3.0, num(get(q2_68816, NM(296), SITE(98351)))) * 1.1) * (t_68810 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t159651[] = {q2_68816}; call(G.slow_1823, undefined, t159651, uint32_t(1)); }))) {
{
if (((d_68817 > ((({ Value t159652 = get(e_68804, NM(103), SITE(98352)); (num(t159652) - num(get(o_68797, NM(103), SITE(98353)))); }) * num(dir_68803)) + 1.0)) && ((d_68817 - half6_68818) < ((way4_68811 + 12.0) + (({ Value t159653 = get(e_68804, NM(296), SITE(98354)); (num(t159653) - num(get(q2_68816, NM(296), SITE(98355)))); }) * t_68810))))) {
return Value(false);
}
}
} else {
if (((d_68817 > 0.0) && less(({ const Value t159654 = self; ({ const Value t159655[] = {q2_68816}; invoke(t159654, NM(81), SITE(98356), t159655, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t159656 = get(q2_68816, NM(103), SITE(98357)); (num(t159656) - num(get(e_68804, NM(103), SITE(98358)))); }) * num(dir_68803)) > (-2.0)) && ({ double t159662 = ({ double t159661 = ({ double t159659 = (({ Value t159657 = get(q2_68816, NM(103), SITE(98359)); (num(t159657) - num(get(e_68804, NM(103), SITE(98360)))); }) * num(dir_68803)); (t159659 - (num(({ Value t159658 = get(q2_68816, NM(85), SITE(98361)); add(t159658, get(e_68804, NM(85), SITE(98362))); })) / 2.0)); }); (t159661 + (({ Value t159660 = get(q2_68816, NM(296), SITE(98363)); (num(t159660) - num(get(e_68804, NM(296), SITE(98364)))); }) * t_68810)); }); less(Value(t159662), add(get(o_68797, NM(85), SITE(98365)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_68817 <= 0.0) && ((less(get(q2_68816, NM(753), SITE(98366)), Value(0.0), 1) || less(({ const Value t159663 = self; ({ const Value t159664[] = {q2_68816}; invoke(t159663, NM(81), SITE(98367), t159664, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t159665 = self; ({ const Value t159666[] = {o_68797}; invoke(t159665, NM(81), SITE(98368), t159666, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_68817) - half6_68818) < (6.0 + (Jmax(0.0, ({ Value t159667 = get(q2_68816, NM(296), SITE(98369)); (num(t159667) - num(get(o_68797, NM(296), SITE(98370)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_68797, T6_68802) && !equal(get(T6_68802, NM(3046), SITE(98371)), null))) {
{
double d_68820 = (({ Value t159668 = get(T6_68802, NM(103), SITE(98372)); (num(t159668) - num(get(o_68797, NM(103), SITE(98373)))); }) * num(dir_68803)); double half6_68821 = (num(({ Value t159669 = get(T6_68802, NM(85), SITE(98374)); add(t159669, get(o_68797, NM(85), SITE(98375))); })) / 2.0); double v_68822 = (num(get(T6_68802, NM(296), SITE(98376))) * num(dir_68803));
if (less(dir_68803, Value(0.0), 0)) {
{
if (((d_68820 > (-half6_68821)) && (((d_68820 - half6_68821) - 4.0) < (way4_68811 + ((Jmax(3.0, num(get(T6_68802, NM(296), SITE(98377)))) * 1.1) * (t_68810 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_68820 > 0.0) ? Value(((({ Value t159670 = get(T6_68802, NM(103), SITE(98378)); (num(t159670) - num(get(e_68804, NM(103), SITE(98379)))); }) > (-2.0)) && ({ double t159675 = ({ double t159674 = ({ double t159673 = ({ Value t159671 = get(T6_68802, NM(103), SITE(98380)); (num(t159671) - num(get(e_68804, NM(103), SITE(98381)))); }); (t159673 - (num(({ Value t159672 = get(T6_68802, NM(85), SITE(98382)); add(t159672, get(e_68804, NM(85), SITE(98383))); })) / 2.0)); }); (t159674 + ((v_68822 - num(get(e_68804, NM(296), SITE(98384)))) * t_68810)); }); less(Value(t159675), add(get(o_68797, NM(85), SITE(98385)), Value(7.0)), 0); }))) : ({ const Value t159681 = ({ const Value t159680 = ({ const Value t159679 = ({ const bool t159676 = less(get(T6_68802, NM(143), SITE(98386)), Value(0.15), 1); t159676 ? Value(t159676) : get(self, NM(425), SITE(98387)); }); truthy(t159679) ? t159679 : Value(less(({ const Value t159677 = self; ({ const Value t159678[] = {o_68797}; invoke(t159677, NM(81), SITE(98388), t159678, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t159680) ? t159680 : Value((((-d_68820) - half6_68821) < (6.0 + (Jmax(0.0, (v_68822 - num(get(o_68797, NM(296), SITE(98389))))) * 4.0)))); }); truthy(t159681) ? t159681 : Value((less(Value(v_68822), add(get(o_68797, NM(296), SITE(98390)), Value(3.0)), 1) && ((((-d_68820) - half6_68821) / (v_68822 - num(get(o_68797, NM(296), SITE(98391))))) < t_68810))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// strips 57010
Value w10896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69686 = c[0]; Value b_69687 = c[1]; 
Value out10_69688 = Value(array()); Value w_69689 = get(self, NM(4), SITE(101746));
if (truthy(get(w_69689, NM(457), SITE(101747)))) {
return out10_69688;
}
for (Walk t162575(({ const Value t162577 = self; ({ const Value t162578[] = {a2_69686, b_69687}; invoke(t162577, NM(578), SITE(101751), t162578, uint32_t(2)); }); })); t162575.next();) { const Value t162576 = t162575.now(); needObject(t162576); Value x02_69699 = get(t162576, NM(60), SITE(101748)); Value x12_69700 = get(t162576, NM(129), SITE(101749)); Value k_69701 = get(t162576, NM(152), SITE(101750));
{
if ((equal(get(k_69701, NM(83), SITE(101752)), TX(42)) || equal(get(k_69701, NM(83), SITE(101753)), TX(613)))) {
continue;
}
Value Q6_69702 = ({ const Value t162579 = w_69689; ({ const Value t162580[] = {Value((num(add(x02_69699, x12_69700)) / 2.0))}; invoke(t162579, NM(661), SITE(101754), t162580, uint32_t(1)); }); }); Value h4_69703 = Value(function(w10898, "h4", 1, {k_69701, self}, 2)); bool tar5_69704 = (!equal(get(k_69701, NM(83), SITE(101755)), TX(46)) && !equal(get(k_69701, NM(83), SITE(101756)), TX(1960))); Value younger_69705 = ({ const Value t162581 = element(get(get(self, NM(807), SITE(101757)), NM(1398), SITE(101758)), 0.0); ({ const Value t162582[] = {Value(function(w10899, "", 2, {k_69701}, 2))}; invoke(t162581, NM(16), SITE(101759), t162582, uint32_t(1)); }); });
bool half6_69706 = (equal(get(k_69701, NM(83), SITE(101760)), TX(52)) || (((tar5_69704 && less(get(Q6_69702, NM(126), SITE(101761)), Value(1.9), 1)) && equal(get(k_69701, NM(83), SITE(101762)), TX(11866))) && less(({ const Value t162583[] = {Value(0.0)}; call(h4_69703, undefined, t162583, uint32_t(1)); }), Value(0.5), 0)));
if (half6_69706) {
{
(void)({ Value t162586 = Value(function(w10900, "", 1, {w_69689}, 2)); Value t162587 = Value(function(w10901, "", 0, {}, 2)); Value t162588 = ({ const Value t162584 = younger_69705; ({ const Value t162585[] = {Value(function(w10902, "", 1, {}, 2))}; invoke(t162584, NM(16), SITE(101763), t162585, uint32_t(1)); }); }); f10897(x02_69699, x12_69700, t162586, t162587, t162588, made(SHAPE(1690), {Value(1.0)}), a2_69686, b_69687, out10_69688); });
}
}
if (less(get(Q6_69702, NM(740), SITE(101764)), Value(0.5), 1)) {
{
for (Walk t162589(({ const Value t162591 = self; ({ const Value t162592[] = {x02_69699, x12_69700, Value((-1.0))}; invoke(t162591, NM(578), SITE(101768), t162592, uint32_t(3)); }); })); t162589.next();) { const Value t162590 = t162589.now(); needObject(t162590); Value y02_69712 = get(t162590, NM(60), SITE(101765)); Value y12_69713 = get(t162590, NM(129), SITE(101766)); Value t_69714 = get(t162590, NM(152), SITE(101767));
if ((!equal(get(t_69714, NM(83), SITE(101769)), TX(42)) && !equal(get(t_69714, NM(83), SITE(101770)), TX(613)))) {
(void)({ Value t162595 = Value(function(w10903, "", 1, {w_69689}, 2)); Value t162596 = Value(function(w10904, "", 1, {w_69689}, 2)); Value t162597 = ({ const Value t162593 = get(t_69714, NM(168), SITE(101771)); ({ const Value t162594[] = {Value(function(w10905, "", 2, {k_69701}, 2))}; invoke(t162593, NM(16), SITE(101772), t162594, uint32_t(1)); }); }); f10897(y02_69712, y12_69713, t162595, t162596, t162597, made(SHAPE(386), {Value(1.0)}), a2_69686, b_69687, out10_69688); });
}
}
}
}
}
}
{ Value K2_69719 = ({ const Value t162599[] = {Value(((num(a2_69686) - 60.0) / 1000.0))}; call(G.floor_1910, undefined, t162599, uint32_t(1)); });
for (; ({ double t162600 = (num(K2_69719) * 1000.0); less(Value(t162600), add(b_69687, Value(60.0)), 0); }); (K2_69719 = Value((num(K2_69719) + 1.0)))) {
for (Walk t162601(get(({ const Value t162602 = self; ({ const Value t162603[] = {Value(((num(K2_69719) * 1000.0) + 1.0))}; invoke(t162602, NM(1485), SITE(101773), t162603, uint32_t(1)); }); }), NM(98), SITE(101774))); t162601.next();) { Value i_69720 = t162601.now();
if ((({ Value t162604 = get(i_69720, NM(103), SITE(101775)); less(t162604, Value((num(K2_69719) * 1000.0)), 3); }) && ({ Value t162605 = get(i_69720, NM(103), SITE(101776)); less(t162605, Value(((num(K2_69719) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_69721 = ({ const Value t162606 = w_69689; ({ const Value t162607[] = {get(i_69720, NM(103), SITE(101777))}; invoke(t162606, NM(661), SITE(101778), t162607, uint32_t(1)); }); }); double g_69722 = (0.55 + (0.45 * num(({ const Value t162608 = self; ({ const Value t162609[] = {Value(46.0), ({ const Value t162610[] = {get(i_69720, NM(103), SITE(101779))}; call(G.round7_1911, undefined, t162610, uint32_t(1)); })}; invoke(t162608, NM(140), SITE(101780), t162609, uint32_t(2)); }); }))));
for (Walk t162611(listed({Value(1.0), Value((-1.0))})); t162611.next();) { Value side8_69723 = t162611.now();
{ double l_69724 = 0.0;
for (; ({ double t162614 = l_69724; less(Value(t162614), ({ const Value t162613[] = {q2_69721, side8_69723}; call(G.lanesOf_300, undefined, t162613, uint32_t(2)); }), 0); }); (l_69724 = (l_69724 + 1.0))) {
{
Value o_69725 = ({ const Value t162615 = self; ({ const Value t162616[] = {get(i_69720, NM(103), SITE(101781)), side8_69723, Value(l_69724)}; invoke(t162615, NM(753), SITE(101782), t162616, uint32_t(3)); }); });
if (equal(o_69725, null)) {
continue;
}
double e_69726 = ({ Value t162617 = get(i_69720, NM(103), SITE(101783)); (num(t162617) - (num(side8_69723) * 8.8)); }); double f3_69727 = ({ Value t162621 = get(i_69720, NM(103), SITE(101784)); (num(t162621) - (num(side8_69723) * (34.0 + (22.0 * num(({ const Value t162618 = self; ({ const Value t162619[] = {Value(47.0), ({ const Value t162620[] = {get(i_69720, NM(103), SITE(101785))}; call(G.round7_1911, undefined, t162620, uint32_t(1)); }), side8_69723}; invoke(t162618, NM(140), SITE(101786), t162619, uint32_t(3)); }); })))))); }); Value p_69728 = ({ const Value t162622[] = {Value(e_69726), Value(f3_69727)}; call(G.min3_1912, undefined, t162622, uint32_t(2)); }); Value r4_69729 = ({ const Value t162623[] = {Value(e_69726), Value(f3_69727)}; call(G.max3_1913, undefined, t162623, uint32_t(2)); }); double fa_69730 = (less(side8_69723, Value(0.0), 1) ? 0.0 : 1.0); double fb2_69731 = (1.0 - fa_69730);
for (Walk t162624(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t162624.next();) { Value u_69732 = t162624.now();
(void)({ Value t162625 = Value(function(w10906, "", 0, {o_69725, u_69732}, 2)); Value t162626 = Value(function(w10907, "", 0, {o_69725, u_69732}, 2)); Value t162627 = listed({Value((1.0 - (0.2 * g_69722))), Value((1.0 - (0.2 * g_69722))), Value((1.0 - (0.19 * g_69722)))}); f10897(p_69728, r4_69729, t162625, t162626, t162627, made(SHAPE(1691), {Value(fa_69730), Value(fb2_69731), p_69728, r4_69729, add(add(get(i_69720, NM(103), SITE(101787)), TX(2290)), side8_69723)}), a2_69686, b_69687, out10_69688); });
}
(void)({ Value t162628 = Value(function(w10908, "", 0, {o_69725}, 2)); Value t162629 = Value(function(w10909, "", 0, {o_69725}, 2)); Value t162630 = listed({Value((1.0 - (0.11 * g_69722))), Value((1.0 - (0.12 * g_69722))), Value((1.0 - (0.13 * g_69722)))}); f10897(p_69728, r4_69729, t162628, t162629, t162630, made(SHAPE(1691), {Value(fa_69730), Value(fb2_69731), p_69728, r4_69729, add(add(get(i_69720, NM(103), SITE(101788)), TX(245)), side8_69723)}), a2_69686, b_69687, out10_69688); });
}
} }
}
}
}
}
} }
return out10_69688;
}
// cross 57431
Value w10991(const Call& c) { Globals& G = *now_; (void)c;     Value t_70181 = c[0]; 
return made(SHAPE(1706), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t163457[] = {Value((num(t_70181) * 0.6))}; call(G.sin4_1932, undefined, t163457, uint32_t(1)); }))))});
}
// tint 62940
Value w11268(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71021 = c[0]; Value i_71022 = c[1]; Value look7_71023 = c[2]; Value ink2_71024 = c[3]; 
const Value t165524 = K2_71021; needObject(t165524); Value css12_71025 = get(t165524, NM(479), SITE(103116)); Value mixc18_71026 = get(t165524, NM(480), SITE(103117)); Value L5_71027 = get(t165524, NM(207), SITE(103118)); Value P15_71028 = Value(function(w11269, "P15", 1, {mixc18_71026, L5_71027}, 2));
return made(SHAPE(176), {P15_71028, ink2_71024, Value(function(w11270, "glow", 0, {css12_71025, L5_71027}, 2)), get(L5_71027, NM(65), SITE(103119)), Value(function(w11271, "r", 1, {i_71022}, 2)), ({ const Value t165525[] = {get(K2_71021, NM(515), SITE(103120)), i_71022, ({ const Value t165526 = get(look7_71023, NM(1101), SITE(103121)); truthy(t165526) ? t165526 : G.ACCENT_2106; })}; call(G.accentOf_1252, undefined, t165525, uint32_t(3)); })});
}
// put 63494
Value w11325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71268 = c[0]; Value U2_71269 = c[1]; Value go4_71270 = c[2]; Value v_71271 = c[3]; Value i_71272 = c[4]; Value things21_71273 = c[5]; Value dt_71274 = c[6]; 
double m3_71275 = (less(get(g_71268, NM(858), SITE(104022)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_71276 = made(SHAPE(1765), {get(g_71268, NM(103), SITE(104023)), get(g_71268, NM(442), SITE(104024)), get(g_71268, NM(857), SITE(104025)), ({ 0.0; undefined; }), get(g_71268, NM(85), SITE(104026)), ({ const Value t166485[] = {g_71268}; call(G.width_1758, undefined, t166485, uint32_t(1)); })});
(void)({ Value t166489 = get(g_71268, NM(85), SITE(104027)); Value t166490 = ({ 0.0; undefined; }); f919(o_71276, U2_71269, go4_71270, v_71271, t166489, t166490, ({ Value t166487; t166487 = ({ const Value t166488 = get(g_71268, NM(610), SITE(104028)); if (t166488.none()) goto L166486; get(t166488, NM(2059), SITE(104029)); }); L166486: t166487; })); });
Value b_71277 = ({ const Value t166491[] = {o_71276, get(i_71272, NM(103), SITE(104030))}; call(G.bodyOf2_1772, undefined, t166491, uint32_t(2)); });
for (Walk t166492(things21_71273); t166492.next();) { Value t_71278 = t166492.now();
for (Walk t166493((truthy(get(t_71278, NM(211), SITE(104031))) ? listed({Value(m3_71275), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t166493.next();) { Value e_71279 = t166493.now();
if ((f918(b_71277, get(t_71278, NM(488), SITE(104032)), e_71279, undefined) && !({ Value t166494 = get(g_71268, NM(488), SITE(104033)); f918(t166494, get(t_71278, NM(488), SITE(104034)), e_71279, undefined); }))) {
{
if (truthy(get(t_71278, NM(60), SITE(104035)))) {
(void)({ Value t166496; t166496 = ({ const Value t166497 = self; const Value t166498 = get(t166497, NM(2467), SITE(104036)); if (t166498.none()) goto L166495; ({ const Value t166499[] = {get(t_71278, NM(60), SITE(104037)), Value((30.0 - num(({ const Value t166500[] = {Value(({ Value t166501 = get(g_71268, NM(103), SITE(104038)); (num(t166501) - num(get(i_71272, NM(103), SITE(104039)))); })), get(g_71268, NM(442), SITE(104040))}; call(G.lat_1751, undefined, t166500, uint32_t(2)); })))), dt_71274, Value(true)}; call(t166498, t166497, t166499, uint32_t(4)); }); }); L166495: t166496; });
}
return Value(false);
}
}
}
}
(void)({ const Value t166502 = get(o_71276, NM(103), SITE(104041)); set(g_71268, NM(103), t166502, SITE(104042)); t166502; });
(void)({ const Value t166503 = get(o_71276, NM(125), SITE(104043)); set(g_71268, NM(442), t166503, SITE(104044)); t166503; });
(void)({ const Value t166504 = get(o_71276, NM(857), SITE(104045)); set(g_71268, NM(857), t166504, SITE(104046)); t166504; });
(void)({ const Value t166505 = g_71268; const Value t166507 = get(t166505, NM(374), SITE(104047)); const Value t166508 = add(t166507, go4_71270); set(t166505, NM(374), t166508, SITE(104048)); t166508; });
(void)({ const Value t166509 = b_71277; set(g_71268, NM(488), t166509, SITE(104049)); t166509; });
return Value(true);
}
// function 63988
Value w11356(const Call& c) { (void)c;   const Value S44_71378 = c.fn->held_()[0];  Value q2_71384 = c[0]; 
return ((equal(get(get(S44_71378, NM(219), SITE(104307)), NM(104), SITE(104308)), TX(48)) && (std::fabs(num(q2_71384)) < 5.0)) ? Value(({ double t166834 = (less(q2_71384, Value(0.0), 0) ? (-1.0) : 1.0); (t166834 * num(({ const Value t166832 = S44_71378; ({ const Value t166833[] = {Value(5.5), Value(10.0)}; invoke(t166832, NM(126), SITE(104306), t166833, uint32_t(2)); }); }))); })) : q2_71384);
}
// function 64138
Value w11379(const Call& c) { (void)c;   const Value S44_71441 = c.fn->held_()[0]; const Value who3_71442 = c.fn->held_()[1]; const Value from4_71444 = c.fn->held_()[2]; const Value gap3_71445 = c.fn->held_()[3];  Value __71446 = c[0]; Value i_71447 = c[1]; 
Value a2_71448 = ({ const Value t167180 = S44_71441; ({ const Value t167181[] = {(truthy(({ const Value t167185 = global(NM(122), SITE(104558)); ({ const Value t167186[] = {who3_71442}; invoke(t167185, NM(773), SITE(104559), t167186, uint32_t(1)); }); })) ? ({ const Value t167182 = S44_71441; ({ const Value t167183[] = {who3_71442}; invoke(t167182, NM(1137), SITE(104557), t167183, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71442)), TX(505)) ? ({ const Value t167184[] = {S44_71441, i_71447}; call(who3_71442, undefined, t167184, uint32_t(2)); }) : who3_71442)), from4_71444}; invoke(t167180, NM(1138), SITE(104560), t167181, uint32_t(2)); }); });
(void)({ const Value t167187 = a2_71448; const Value t167189 = get(t167187, NM(7), SITE(104561)); const double t167190 = (num(t167189) - ((num(get(a2_71448, NM(370), SITE(104562))) * num(i_71447)) * num(gap3_71445))); set(t167187, NM(7), Value(t167190), SITE(104563)); t167190; });
return a2_71448;
}
// function 70156
Value w11546(const Call& c) { Globals& G = *now_; (void)c;   Box* X_71967 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P15_71966 = c.fn->held_()[1]; const Value z_71963 = c.fn->held_()[2];  Value g_71972 = c[0]; 
return ({ const Value t170013[] = {g_71972, ({ Value t170014 = X_71967->v; add(t170014, get(P15_71966, NM(103), SITE(106656))); }), z_71963, Value(((num(({ const Value t170015[] = {g_71972}; call(G.width_1758, undefined, t170015, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near4_2230, undefined, t170013, uint32_t(5)); });
}
// trip 70483
Value w11591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_72107 = c[0]; 
if (truthy(({ const Value t170523 = ({ const Value t170519 = get(self, NM(1892), SITE(107149)); truthy(t170519) ? t170519 : Value(!truthy(get(self, NM(1077), SITE(107150)))); }); truthy(t170523) ? t170523 : Value(!equal(({ Value t170521; t170521 = ({ const Value t170522 = get(self, NM(1145), SITE(107151)); if (t170522.none()) goto L170520; get(t170522, NM(83), SITE(107152)); }); L170520: t170521; }), TX(55))); }))) {
return Value(false);
}
Value S44_72108 = ({ const Value t170525 = ({ const Value t170524[] = {self, made(SHAPE(1798), {TX(1087), Value((-1.0)), Value(true)}), made(SHAPE(288), {get(get(self, NM(1077), SITE(107153)), NM(7), SITE(107154)), get(get(self, NM(1077), SITE(107155)), NM(522), SITE(107156))})}; construct(G.Scene_2228, t170524, uint32_t(3)); }); set(self, NM(1892), t170525, SITE(107157)); t170525; });
(void)({ const Value t170526 = kind3_72107; set(S44_72108, NM(83), t170526, SITE(107158)); t170526; });
(void)({ const Value t170527 = self; ({ const Value t170528[] = {S44_72108, ({ const Value t170529[] = {S44_72108, kind3_72107}; call(G.trip2_7548, undefined, t170529, uint32_t(2)); })}; invoke(t170527, NM(563), SITE(107159), t170528, uint32_t(2)); }); });
return Value(true);
}
// function 70709
Value w11645(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72268 = c.fn->held_()[0]; const Value P15_72260 = c.fn->held_()[1]; const Value b_72269 = c.fn->held_()[2];  const Value t170941 = c[0]; needObject(t170941); Value e_72270 = get(t170941, NM(488), SITE(107585)); 
double X_72271 = ({ Value t170942 = add(a2_72268, P15_72260); (num(t170942) - num(get(e_72270, NM(7), SITE(107586)))); }); double Y_72272 = ({ double t170943 = (30.0 - num(b_72269)); (t170943 - num(get(e_72270, NM(8), SITE(107587)))); });
return Value((({ Value t170946 = ({ const Value t170944[] = {Value(({ double t170945 = (X_72271 * num(get(e_72270, NM(186), SITE(107588)))); (t170945 + (Y_72272 * num(get(e_72270, NM(103), SITE(107589))))); }))}; call(G.abs8_2214, undefined, t170944, uint32_t(1)); }); less(t170946, add(get(e_72270, NM(60), SITE(107590)), Value(0.25)), 0); }) && ({ Value t170949 = ({ const Value t170947[] = {Value(({ double t170948 = (Y_72272 * num(get(e_72270, NM(186), SITE(107591)))); (t170948 - (X_72271 * num(get(e_72270, NM(103), SITE(107592))))); }))}; call(G.abs8_2214, undefined, t170947, uint32_t(1)); }); less(t170949, add(get(e_72270, NM(129), SITE(107593)), Value(0.25)), 0); })));
}
// box 70887
Value w11680(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72375 = c.fn->held_()[0]; const Value X_72377 = c.fn->held_()[1]; const Value Y_72378 = c.fn->held_()[2]; const Value m3_72373 = c.fn->held_()[3]; const Value line10_72374 = c.fn->held_()[4]; const Value x_72371 = c.fn->held_()[5]; const Value d_72376 = c.fn->held_()[6]; const Value y_72372 = c.fn->held_()[7];  Value u_72381 = c[0]; Value v_72382 = c[1]; Value w_72383 = c[2]; Value h4_72384 = c[3]; Value col_72385 = c[4]; Value t171200 = c[5]; if (t171200.undef()) t171200 = Value(true); Value ink2_72386 = t171200; 
(void)({ const Value t171201 = c2_72375; invoke(t171201, NM(119), SITE(107788), nullptr, uint32_t(0)); });
(void)({ const Value t171202 = c2_72375; ({ const Value t171203[] = {({ const Value t171204[] = {f11678(u_72381, x_72371, m3_72373, d_72376), f11678(add(u_72381, w_72383), x_72371, m3_72373, d_72376)}; call(G.min9_2212, undefined, t171204, uint32_t(2)); }), Value(f11679(add(v_72382, h4_72384), y_72372, m3_72373)), Value((num(({ const Value t171205[] = {w_72383}; call(G.abs8_2214, undefined, t171205, uint32_t(1)); })) * num(m3_72373))), Value((num(h4_72384) * num(m3_72373)))}; invoke(t171202, NM(120), SITE(107789), t171203, uint32_t(4)); }); });
(void)({ const Value t171206 = col_72385; set(c2_72375, NM(27), t171206, SITE(107790)); t171206; });
(void)({ const Value t171207 = c2_72375; invoke(t171207, NM(204), SITE(107791), nullptr, uint32_t(0)); });
if (truthy(ink2_72386)) {
{
(void)({ const Value t171208 = line10_72374; set(c2_72375, NM(289), t171208, SITE(107792)); t171208; });
(void)({ const double t171209 = 0.8; set(c2_72375, NM(290), Value(t171209), SITE(107793)); t171209; });
(void)({ const Value t171210 = c2_72375; invoke(t171210, NM(291), SITE(107794), nullptr, uint32_t(0)); });
}
}
return undefined;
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
// paraglider 71513
Value w11762(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72977 = c[0]; Value x_72978 = c[1]; Value y_72979 = c[2]; Value m3_72980 = c[3]; Value d_72981 = c[4]; Value o_72982 = c[5]; 
double k_72983 = Jmax(num(m3_72980), 0.55); double R6_72984 = (5.0 * k_72983);
(void)({ const Value t172184 = ({ const Value t172181 = o_72982; ({ const Value t172182[] = {({ Value t172183 = G.HUES_2243; element(t172183, double(i32((num(get(o_72982, NM(1206), SITE(108391))) * 5.0)) | i32(0.0))); })}; invoke(t172181, NM(178), SITE(108392), t172182, uint32_t(1)); }); }); set(c2_72977, NM(27), t172184, SITE(108393)); t172184; });
(void)({ const Value t172185 = get(o_72982, NM(190), SITE(108394)); set(c2_72977, NM(289), t172185, SITE(108395)); t172185; });
(void)({ const double t172186 = 0.6; set(c2_72977, NM(290), Value(t172186), SITE(108396)); t172186; });
(void)({ const Value t172187 = c2_72977; invoke(t172187, NM(119), SITE(108397), nullptr, uint32_t(0)); });
(void)({ const Value t172188 = c2_72977; ({ const Value t172189[] = {Value((num(x_72978) - R6_72984)), Value((num(y_72979) - (5.2 * k_72983)))}; invoke(t172188, NM(326), SITE(108398), t172189, uint32_t(2)); }); });
(void)({ const Value t172190 = c2_72977; ({ const Value t172191[] = {x_72978, Value((num(y_72979) - (10.4 * k_72983))), add(x_72978, Value(R6_72984)), Value((num(y_72979) - (5.2 * k_72983)))}; invoke(t172190, NM(327), SITE(108399), t172191, uint32_t(4)); }); });
(void)({ const Value t172192 = c2_72977; ({ const Value t172193[] = {x_72978, Value((num(y_72979) - (8.4 * k_72983))), Value((num(x_72978) - R6_72984)), Value((num(y_72979) - (5.2 * k_72983)))}; invoke(t172192, NM(327), SITE(108400), t172193, uint32_t(4)); }); });
(void)({ const Value t172194 = c2_72977; invoke(t172194, NM(204), SITE(108401), nullptr, uint32_t(0)); });
(void)({ const Value t172195 = c2_72977; invoke(t172195, NM(119), SITE(108402), nullptr, uint32_t(0)); });
for (Walk t172196(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t172196.next();) { Value e_72985 = t172196.now();
{
(void)({ const Value t172197 = c2_72977; ({ const Value t172198[] = {add(x_72978, Value((num(e_72985) * R6_72984))), Value((num(y_72979) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_72985))))) * k_72983)))}; invoke(t172197, NM(326), SITE(108403), t172198, uint32_t(2)); }); });
(void)({ const Value t172199 = c2_72977; ({ const Value t172200[] = {x_72978, y_72979}; invoke(t172199, NM(276), SITE(108404), t172200, uint32_t(2)); }); });
}
}
(void)({ const double t172201 = 0.5; set(c2_72977, NM(30), Value(t172201), SITE(108405)); t172201; });
(void)({ const Value t172202 = c2_72977; invoke(t172202, NM(291), SITE(108406), nullptr, uint32_t(0)); });
(void)({ const double t172203 = 1.0; set(c2_72977, NM(30), Value(t172203), SITE(108407)); t172203; });
(void)({ const Value t172204 = get(o_72982, NM(190), SITE(108408)); set(c2_72977, NM(27), t172204, SITE(108409)); t172204; });
(void)({ const Value t172205 = c2_72977; invoke(t172205, NM(119), SITE(108410), nullptr, uint32_t(0)); });
(void)({ const Value t172206 = c2_72977; ({ const Value t172207[] = {x_72978, Value((num(y_72979) - (0.3 * k_72983))), Value(Jmax(0.6, (0.17 * k_72983))), Value(0.0), Value(G.TAU21_2242)}; invoke(t172206, NM(275), SITE(108411), t172207, uint32_t(5)); }); });
(void)({ const Value t172208 = c2_72977; ({ const Value t172209[] = {Value((num(x_72978) - ((num(d_72981) * 0.1) * k_72983))), add(y_72979, Value((0.25 * k_72983))), Value(Jmax(0.7, (0.28 * k_72983))), Value(Jmax(1.0, (0.42 * k_72983))), Value(0.0), Value(0.0), Value(G.TAU21_2242)}; invoke(t172208, NM(324), SITE(108412), t172209, uint32_t(7)); }); });
(void)({ const Value t172210 = c2_72977; ({ const Value t172211[] = {x_72978, add(y_72979, Value((0.35 * k_72983))), Value(((num(d_72981) * 0.75) * k_72983)), Value(Jmax(0.6, (0.18 * k_72983)))}; invoke(t172210, NM(120), SITE(108413), t172211, uint32_t(4)); }); });
(void)({ const Value t172212 = c2_72977; invoke(t172212, NM(204), SITE(108414), nullptr, uint32_t(0)); });
return undefined;
}
// function 72696
Value w11803(const Call& c) { (void)c;   const Value K2_73216 = c.fn->held_()[0]; const double X_73219 = num(c.fn->held_()[1]); const Value g_73218 = c.fn->held_()[2];   
return f1964(K2_73216, X_73219, g_73218);
}
// blown 72898
Value w11807(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_7625;
}
// boxstand 72928
Value w11832(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_2440;
}
// side4 74222
Value w11962(const Call& c) { Globals& G = *now_; (void)c;     Value v_73924 = c[0]; Value most2_73925 = c[1]; 
(void)(v_73924 = Value(Jmin(num(v_73924), num(most2_73925))));
for (Walk t173859(G.SIDES2_2346); t173859.next();) { Value q2_73926 = t173859.now();
if (less(q2_73926, v_73924, 3)) {
return q2_73926;
}
}
return Value(640.0);
}
// function 75205
Value w11997(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_74124 = c[0]; Value s2_74125 = c[1]; Value t_74126 = c[2]; 
return ({ const Value t174605 = self; ({ const Value t174606[] = {o_74124, s2_74125, t_74126}; invoke(t174605, NM(732), SITE(109942), t174606, uint32_t(3)); }); });
}
// gritted 75760
Value w12041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_74366 = get(self, NM(515), SITE(110757)); Value s2_74367 = get(self, NM(103), SITE(110758));
return (truthy(({ const Value t175529 = ({ const Value t175526 = get(self, NM(294), SITE(110761)); truthy(t175526) ? t175526 : Value(!truthy(({ Value t175524; t175524 = ({ const Value t175525 = w_74366; if (t175525.none()) goto L175523; get(t175525, NM(42), SITE(110762)); }); L175523: t175524; }))); }); truthy(t175529) ? t175529 : Value(!truthy(({ const Value t175527 = global(NM(305), SITE(110763)); ({ const Value t175528[] = {s2_74367}; invoke(t175527, NM(1343), SITE(110764), t175528, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t175517[] = {Value((std::fabs(({ Value t175522 = ({ const Value t175518 = w_74366; ({ const Value t175519[] = {add(s2_74367, Value(20.0))}; invoke(t175518, NM(42), SITE(110759), t175519, uint32_t(1)); }); }); (num(t175522) - num(({ const Value t175520 = w_74366; ({ const Value t175521[] = {Value((num(s2_74367) - 20.0))}; invoke(t175520, NM(42), SITE(110760), t175521, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_267, undefined, t175517, uint32_t(3)); }));
}
// tell 75765
Value w12042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_74368 = c[0]; Value t175530 = c[1]; if (t175530.undef()) t175530 = Value(object()); const Value t175531 = t175530; needObject(t175531); Value t175532 = get(t175531, NM(491), SITE(110765)); if (t175532.undef()) t175532 = Value(0.0); Value roof6_74369 = t175532; Value t175533 = get(t175531, NM(3067), SITE(110766)); if (t175533.undef()) t175533 = Value(false); Value easy2_74370 = t175533; Value volume_74371 = get(t175531, NM(2550), SITE(110767)); Value t175534 = get(t175531, NM(2407), SITE(110768)); if (t175534.undef()) t175534 = null; Value as_74372 = t175534; 
Value o_74373 = ({ const Value t175535 = as_74372; truthy(t175535) ? t175535 : get(self, NM(1294), SITE(110769)); });
if (!truthy(o_74373)) {
return undefined;
}
Value g_74374 = (truthy(as_74372) ? Value(0.0) : ({ const Value t175536 = self; invoke(t175536, NM(3223), SITE(110770), nullptr, uint32_t(0)); })); Value L5_74375 = listed({listed({Value(90.0), Value(({ Value t175538 = ({ const Value t175537 = get(o_74373, NM(1393), SITE(110771)); truthy(t175537) ? t175537 : Value(0.0); }); (num(t175538) * (1.0 - (0.45 * num(g_74374)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t175540 = ({ const Value t175539 = get(o_74373, NM(3189), SITE(110772)); truthy(t175539) ? t175539 : Value(0.0); }); (num(t175540) * (1.0 - (0.8 * num(g_74374)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t175541 = (truthy(as_74372) ? get(as_74372, NM(2018), SITE(110773)) : get(self, NM(3219), SITE(110774))); truthy(t175541) ? t175541 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t175544 = ({ const Value t175542 = get(o_74373, NM(542), SITE(110775)); truthy(t175542) ? t175542 : Value(0.0); }); (num(t175544) * (1.0 - num(({ const Value t175543 = get(o_74373, NM(1111), SITE(110776)); truthy(t175543) ? t175543 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t175545 = get(o_74373, NM(1376), SITE(110777)); truthy(t175545) ? t175545 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t175546 = get(o_74373, NM(564), SITE(110778)); truthy(t175546) ? t175546 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t175547 = get(o_74373, NM(271), SITE(110779)); truthy(t175547) ? t175547 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t175548[] = {Value(({ Value t175552 = ({ const Value t175549 = get(o_74373, NM(1377), SITE(110780)); truthy(t175549) ? t175549 : Value(0.0); }); (num(t175552) * num(({ const Value t175550[] = {Value((num(({ const Value t175551 = get(o_74373, NM(541), SITE(110781)); truthy(t175551) ? t175551 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_264, undefined, t175550, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t175548, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_74373, NM(695), SITE(110782))) ? Value(1.0) : roof6_74369), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_74370) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_74372) ? Value(0.0) : ({ const Value t175553 = self; invoke(t175553, NM(3222), SITE(110783), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t175556 = ({ const Value t175554 = get(o_74373, NM(542), SITE(110784)); truthy(t175554) ? t175554 : Value(0.0); }); (num(t175556) * num(({ const Value t175555 = get(o_74373, NM(1111), SITE(110785)); truthy(t175555) ? t175555 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(294), SITE(110787))) ? Value(0.0) : ({ const Value t175557 = get(o_74373, NM(541), SITE(110786)); truthy(t175557) ? t175557 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_74372) ? Value(0.0) : ({ const Value t175558 = get(self, NM(432), SITE(110788)); truthy(t175558) ? t175558 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_74372) ? Value(0.0) : ({ const Value t175559 = get(self, NM(3221), SITE(110789)); truthy(t175559) ? t175559 : Value(0.0); })), Value(0.04)})});
if (truthy(as_74372)) {
(void)({ const Value t175560 = L5_74375; ({ const Value t175561[] = {listed({Value(102.0), ({ const Value t175562 = get(as_74372, NM(255), SITE(110790)); truthy(t175562) ? t175562 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t175563 = get(as_74372, NM(732), SITE(110791)); !t175563.none() ? t175563 : Value(20.0); }), Value(0.5)})}; invoke(t175560, NM(2), SITE(110792), t175561, uint32_t(2)); }); });
}
if (!equal(volume_74371, ({ 0.0; undefined; }))) {
(void)({ const Value t175564 = L5_74375; ({ const Value t175565[] = {listed({Value(98.0), volume_74371, Value(0.01)})}; invoke(t175564, NM(2), SITE(110793), t175565, uint32_t(1)); }); });
}
for (Walk t175566(L5_74375); t175566.next();) { const Value t175567 = listOf(t175566.now()); Value k_74376 = element(t175567, 0.0); Value v_74377 = element(t175567, 1.0); Value e_74378 = element(t175567, 2.0);
if (((({ Value t175568 = element(G.TOLD2_2388, k_74376); equal(t175568, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_2388, k_74376)) - num(v_74377)))), e_74378, 3)) || (equal(v_74377, Value(0.0)) && !equal(element(G.TOLD2_2388, k_74376), Value(0.0))))) {
{
(void)({ const Value t175569 = v_74377; put(G.TOLD2_2388, k_74376, t175569); t175569; });
(void)({ const Value t175570[] = {k_74376, Value(num(({ const Value t175571 = v_74377; ({ const Value t175572[] = {Value(3.0)}; invoke(t175571, NM(437), SITE(110794), t175572, uint32_t(1)); }); })))}; call(send2_74368, undefined, t175570, uint32_t(2)); });
}
}
}
return undefined;
}
// function 77431
Value w12179(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K2_75227 = c.fn->held_()[0]; const double X_75264 = num(c.fn->held_()[1]);   
const Value t177901 = K2_75227; needObject(t177901); Value c3_75265 = get(t177901, NM(186), SITE(112714)); Value was_75266 = get(c3_75265, NM(30), SITE(112715));
(void)({ const double t177903 = (num(was_75266) * num(({ const Value t177902[] = {get(get(get(self, NM(1013), SITE(112716)), NM(611), SITE(112717)), NM(493), SITE(112718)), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t177902, uint32_t(3)); }))); set(c3_75265, NM(30), Value(t177903), SITE(112719)); t177903; });
(void)({ const Value t177904 = self; ({ const Value t177905[] = {K2_75227, Value(X_75264)}; invoke(t177904, NM(626), SITE(112720), t177905, uint32_t(2)); }); });
(void)({ const Value t177906 = was_75266; set(c3_75265, NM(30), t177906, SITE(112721)); t177906; });
return undefined;
}
// in 77905
Value w12206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75739 = c[0]; Value b_75740 = c[1]; Value f3_75741 = c[2]; Value t178638 = c[3]; if (t178638.undef()) t178638 = Value(0.0); Value rot_75742 = t178638; Value t178639 = c[4]; if (t178639.undef()) t178639 = Value(1.0); Value sx_75743 = t178639; Value t178640 = c[5]; if (t178640.undef()) t178640 = sx_75743; Value sy_75744 = t178640; 
Value x_75745 = get(self, NM(7), SITE(113324));
(void)({ const Value t178641 = x_75745; invoke(t178641, NM(35), SITE(113325), nullptr, uint32_t(0)); });
(void)({ const Value t178642 = x_75745; ({ const Value t178643[] = {a2_75739, b_75740}; invoke(t178642, NM(187), SITE(113326), t178643, uint32_t(2)); }); });
if (truthy(rot_75742)) {
(void)({ const Value t178644 = x_75745; ({ const Value t178645[] = {rot_75742}; invoke(t178644, NM(279), SITE(113327), t178645, uint32_t(1)); }); });
}
if ((!equal(sx_75743, Value(1.0)) || !equal(sy_75744, Value(1.0)))) {
(void)({ const Value t178646 = x_75745; ({ const Value t178647[] = {sx_75743, sy_75744}; invoke(t178646, NM(188), SITE(113328), t178647, uint32_t(2)); }); });
}
Value was_75746 = get(self, NM(152), SITE(113329));
(void)({ const Value t178648 = self; const Value t178650 = get(t178648, NM(152), SITE(113330)); const double t178651 = (num(t178650) * std::fabs(num(sx_75743))); set(t178648, NM(152), Value(t178651), SITE(113331)); t178651; });
(void)({ const Value t178652[] = {self}; call(f3_75741, undefined, t178652, uint32_t(1)); });
(void)({ const Value t178653 = was_75746; set(self, NM(152), t178653, SITE(113332)); t178653; });
(void)({ const Value t178654 = x_75745; invoke(t178654, NM(40), SITE(113333), nullptr, uint32_t(0)); });
return undefined;
}
// bottles 78355
Value w12254(const Call& c) { Globals& G = *now_; (void)c;     Value p_75944 = c[0]; 
(void)({ const Value t179107 = p_75944; ({ const Value t179108[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t179107, NM(239), SITE(113601), t179108, uint32_t(3)); }); });
for (Walk t179109(listed({listed({Value((-0.13)), Value(1.3), TX(1837)}), listed({Value(0.12), Value(1.12), TX(4133)})})); t179109.next();) { const Value t179110 = listOf(t179109.now()); Value a2_75945 = element(t179110, 0.0); Value h4_75946 = element(t179110, 1.0); Value c2_75947 = element(t179110, 2.0);
{
(void)({ const Value t179111 = p_75944; ({ const Value t179112[] = {Value((num(a2_75945) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_75946) - 0.25)), ({ const Value t179113 = p_75944; ({ const Value t179114[] = {Value((num(a2_75945) - 0.1)), Value(0.0), add(a2_75945, Value(0.1)), Value(0.0), listed({Value(0.0), TX(12114)}), listed({Value(0.35), c2_75947}), listed({Value(1.0), TX(12115)})}; invoke(t179113, NM(127), SITE(113602), t179114, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t179111, NM(61), SITE(113603), t179112, uint32_t(7)); }); });
(void)({ const Value t179115 = p_75944; ({ const Value t179116[] = {Value((num(a2_75945) - 0.03)), Value((num(h4_75946) - 0.15)), Value(0.06), Value(0.1), TX(4148)}; invoke(t179115, NM(61), SITE(113604), t179116, uint32_t(5)); }); });
(void)({ const Value t179117 = p_75944; ({ const Value t179118[] = {add(a2_75945, Value(0.05)), Value((num(h4_75946) - 0.08)), Value(0.035), TX(798)}; invoke(t179117, NM(171), SITE(113605), t179118, uint32_t(4)); }); });
}
}
(void)({ const Value t179119 = p_75944; ({ const Value t179120[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5932), Value(0.04)}; invoke(t179119, NM(496), SITE(113606), t179120, uint32_t(3)); }); });
(void)({ const Value t179121 = p_75944; ({ const Value t179122[] = {Value(0.24), Value(0.1), Value(0.1), TX(661)}; invoke(t179121, NM(171), SITE(113607), t179122, uint32_t(4)); }); });
(void)({ const Value t179123 = p_75944; ({ const Value t179124[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1838), Value(0.02)}; invoke(t179123, NM(117), SITE(113608), t179124, uint32_t(3)); }); });
(void)({ const Value t179125 = p_75944; ({ const Value t179126[] = {TX(12116), Value(0.0), G.RED8_2436, Value(0.018)}; invoke(t179125, NM(473), SITE(113609), t179126, uint32_t(4)); }); });
(void)({ const Value t179127 = p_75944; ({ const Value t179128[] = {TX(12117), Value(0.0), TX(4285), Value(0.018)}; invoke(t179127, NM(473), SITE(113610), t179128, uint32_t(4)); }); });
return undefined;
}
// television 78447
Value w12265(const Call& c) { Globals& G = *now_; (void)c;     Value p_75980 = c[0]; Value s2_75981 = c[1]; 
(void)({ const Value t179250 = p_75980; ({ const Value t179251[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(4024)}; invoke(t179250, NM(61), SITE(113678), t179251, uint32_t(5)); }); });
(void)({ const Value t179252 = p_75980; ({ const Value t179253[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t179254 = p_75980; ({ const Value t179255[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(12145)}), listed({Value(1.0), TX(12146)})}; invoke(t179254, NM(127), SITE(113679), t179255, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t179252, NM(61), SITE(113680), t179253, uint32_t(7)); }); });
(void)({ const Value t179256 = p_75980; ({ const Value t179257[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5909), Value(1.0), Value(0.04)}; invoke(t179256, NM(61), SITE(113681), t179257, uint32_t(7)); }); });
for (Walk t179258(listed({Value(0.37), Value(0.28)})); t179258.next();) { Value y_75982 = t179258.now();
{
(void)({ const Value t179259 = p_75980; ({ const Value t179260[] = {Value(0.53), y_75982, Value(0.026), TX(12147)}; invoke(t179259, NM(171), SITE(113682), t179260, uint32_t(4)); }); });
(void)({ const Value t179261 = p_75980; ({ const Value t179262[] = {listed({listed({Value(0.53), y_75982}), listed({Value(0.53), add(y_75982, Value(0.02))})}), G.BLACK6_2435, Value(0.008)}; invoke(t179261, NM(117), SITE(113683), t179262, uint32_t(3)); }); });
}
}
{ double n3_75983 = 0.0;
for (; (n3_75983 < 5.0); (n3_75983 = (n3_75983 + 1.0))) {
(void)({ const Value t179264 = p_75980; ({ const Value t179265[] = {listed({listed({Value(0.495), Value((0.1 + (n3_75983 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_75983 * 0.025)))})}), TX(4024), Value(0.008)}; invoke(t179264, NM(117), SITE(113684), t179265, uint32_t(3)); }); });
} }
for (Walk t179266(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t179266.next();) { Value e_75984 = t179266.now();
{
(void)({ const Value t179267 = p_75980; ({ const Value t179268[] = {listed({listed({Value(0.31), Value(0.47)}), e_75984}), TX(12148), Value(0.01)}; invoke(t179267, NM(117), SITE(113685), t179268, uint32_t(3)); }); });
(void)({ const Value t179269 = p_75980; ({ Arr* t179270 = array(4); spread(t179270, e_75984); t179270->push(Value(0.01)); t179270->push(TX(12148)); t179270->push(Value(0.0)); const Value t179270r = invoke(t179269, NM(171), SITE(113686), t179270->a, uint32_t(t179270->n)); keep(t179270); t179270r; }); });
}
}
if (truthy(get(s2_75981, NM(442), SITE(113687)))) {
{
(void)({ const Value t179271 = p_75980; ({ const Value t179272[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(12149), Value(0.02)}; invoke(t179271, NM(117), SITE(113688), t179272, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t179273 = p_75980; ({ const Value t179274[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w12266, "", 1, {s2_75981}, 2)), Value(0.035)}; invoke(t179273, NM(121), SITE(113689), t179274, uint32_t(6)); }); });
(void)({ const Value t179275 = p_75980; ({ const Value t179276[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1855), Value(0.008)}; invoke(t179275, NM(117), SITE(113690), t179276, uint32_t(3)); }); });
return undefined;
}
// plume 79738
Value w12399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76407 = c[0]; Value X_76408 = c[1]; Value z_76409 = c[2]; Value v_76410 = c[3]; Value ds_76411 = c[4]; Value much2_76412 = c[5]; Value col_76413 = c[6]; Value dir_76414 = c[7]; Value wide4_76415 = c[8]; Value first4_76416 = c[9]; 
Value rnd5_76417 = get(self, NM(1391), SITE(114158)); double a2_76418 = std::fabs(num(v_76410)); double q2_76419 = (num(({ const Value t180187[] = {Value(((a2_76418 - 2.0) / 13.0))}; call(G.clamp11_2547, undefined, t180187, uint32_t(1)); })) * num(much2_76412)); Value e_76420 = ({ const Value t180190 = ({ const Value t180188 = get(self, NM(3025), SITE(114159)); ({ const Value t180189[] = {add(TX(2594), who3_76407)}; invoke(t180188, NM(75), SITE(114160), t180189, uint32_t(1)); }); }); truthy(t180190) ? t180190 : listed({call(rnd5_76417, undefined, nullptr, uint32_t(0)), call(rnd5_76417, undefined, nullptr, uint32_t(0))}); });
if ((q2_76419 <= 0.0)) {
return undefined;
}
(void)({ const Value t180191 = e_76420; const Value t180192 = Value(0.0); const Value t180193 = element(t180191, t180192); const Value t180194 = add(t180193, Value(((3.2 * num(ds_76411)) * q2_76419))); put(t180191, t180192, t180194); t180194; });
(void)({ const Value t180195 = e_76420; const Value t180196 = Value(1.0); const Value t180197 = element(t180195, t180196); const Value t180198 = add(t180197, Value((((0.42 + (6.0 / Jmax(12.0, a2_76418))) * num(ds_76411)) * q2_76419))); put(t180195, t180196, t180198); t180198; });
(void)({ const Value t180199 = get(self, NM(3025), SITE(114161)); ({ const Value t180200[] = {add(TX(2594), who3_76407), e_76420}; invoke(t180199, NM(76), SITE(114162), t180200, uint32_t(2)); }); });
Value put7_76422 = Value(function(w12401, "put7", 1, {X_76408, dir_76414, rnd5_76417, ds_76411, col_76413, self}, 2));
{ double n3_76426 = f12400(0.0, e_76420, rnd5_76417);
for (; (({ const double t180202 = n3_76426; n3_76426 = (t180202 - 1.0); t180202; }) > 0.0); ) {
(void)({ const Value t180203[] = {made(SHAPE(1879), {add(z_76409, Value(({ double t180204 = ((less(call(rnd5_76417, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76415)); (t180204 * (0.8 + (0.5 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76410) * (0.1 + (0.25 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))))), Value(({ double t180206 = (0.5 + (0.9 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))); (t180206 * num(({ const Value t180205[] = {Value((a2_76418 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp11_2547, undefined, t180205, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_76418)) * (0.7 + (0.5 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_76418)), Value(1.6)})}; call(put7_76422, undefined, t180203, uint32_t(1)); });
} }
if (!truthy(first4_76416)) {
{ double n3_76427 = f12400(1.0, e_76420, rnd5_76417);
for (; (({ const double t180208 = n3_76427; n3_76427 = (t180208 - 1.0); t180208; }) > 0.0); ) {
(void)({ const Value t180209[] = {made(SHAPE(1879), {add(z_76409, Value((((num(call(rnd5_76417, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_76415)) * 2.4))), Value((num(v_76410) * (0.12 + (0.2 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_76418)), Value((2.0 + (1.2 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))))})}; call(put7_76422, undefined, t180209, uint32_t(1)); });
} }
}
return undefined;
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
// seaShare 81775
Value w12509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77078 = c[0]; Value z_77079 = c[1]; Value t181539 = c[2]; if (t181539.undef()) t181539 = ({ const Value t181540 = get(self, NM(4), SITE(115065)); ({ const Value t181541[] = {X_77078}; invoke(t181540, NM(658), SITE(115066), t181541, uint32_t(1)); }); }); Value b_77080 = t181539; 
Value G23_77081 = get(self, NM(619), SITE(115067));
if (({ Value t181542 = get(self, NM(3273), SITE(115068)); equal(t181542, ({ 0.0; undefined; })); })) {
(void)({ const Value t181548 = ({ const bool t181547 = !truthy(get(get(get(self, NM(4), SITE(115069)), NM(104), SITE(115070)), NM(64), SITE(115071))); !t181547 ? Value(t181547) : ({ const Value t181545 = ({ const Value t181543 = global(NM(50), SITE(115072)); ({ const Value t181544[] = {G23_77081}; invoke(t181543, NM(1419), SITE(115073), t181544, uint32_t(1)); }); }); ({ const Value t181546[] = {Value(function(w12510, "", 1, {}, 2))}; invoke(t181545, NM(73), SITE(115074), t181546, uint32_t(1)); }); }); }); set(self, NM(3273), t181548, SITE(115075)); t181548; });
}
if (!truthy(get(self, NM(3273), SITE(115076)))) {
return ({ double t181549 = (truthy(get(element(G23_77081, element(b_77080, 0.0)), NM(699), SITE(115077))) ? (1.0 - num(element(b_77080, 2.0))) : 0.0); add(Value(t181549), (truthy(get(element(G23_77081, element(b_77080, 1.0)), NM(699), SITE(115078))) ? element(b_77080, 2.0) : Value(0.0))); });
}
if (less(z_77079, Value(150.0), 1)) {
{
Value u_77083 = ({ const Value t181550[] = {z_77079, Value(150.0), Value(1100.0)}; call(G.ease_267, undefined, t181550, uint32_t(3)); });
(void)(b_77080 = ({ const Value t181551 = get(self, NM(4), SITE(115079)); ({ const Value t181552[] = {add(X_77078, Value((num(u_77083) * ({ double t181557 = ({ double t181555 = (560.0 * num(({ const Value t181553[] = {get(get(self, NM(4), SITE(115080)), NM(516), SITE(115081)), Value(623.0), Value((num(z_77079) / 760.0))}; call(G.noise_269, undefined, t181553, uint32_t(3)); }))); (t181555 + (260.0 * num(({ const Value t181554[] = {get(get(self, NM(4), SITE(115082)), NM(516), SITE(115083)), Value(624.0), Value((num(z_77079) / 210.0))}; call(G.noise_269, undefined, t181554, uint32_t(3)); })))); }); (t181557 + (70.0 * num(({ const Value t181556[] = {get(get(self, NM(4), SITE(115084)), NM(516), SITE(115085)), Value(628.0), Value((num(z_77079) / 60.0))}; call(G.noise_269, undefined, t181556, uint32_t(3)); })))); }))))}; invoke(t181551, NM(658), SITE(115086), t181552, uint32_t(1)); }); }));
}
}
return ({ double t181558 = (truthy(get(element(G23_77081, element(b_77080, 0.0)), NM(699), SITE(115087))) ? (1.0 - num(element(b_77080, 2.0))) : 0.0); add(Value(t181558), (truthy(get(element(G23_77081, element(b_77080, 1.0)), NM(699), SITE(115088))) ? element(b_77080, 2.0) : Value(0.0))); });
}
// watercastle 87422
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77606 = c[0]; Value i_77607 = c[1]; Value T6_77608 = c[2]; 
Value R6_77609 = ({ const Value t182702[] = {K2_77606}; call(G.river3_2717, undefined, t182702, uint32_t(1)); });
if (!truthy(R6_77609)) {
return undefined;
}
Value B14_77610 = ({ const Value t182703[] = {get(K2_77606, NM(515), SITE(115737)), get(i_77607, NM(103), SITE(115738))}; call(G.far3_1114, undefined, t182703, uint32_t(2)); }); Value z_77611 = ({ const Value t182704[] = {Value((150.0 + (230.0 * num(({ const Value t182705 = T6_77608; ({ const Value t182706[] = {Value(6.0)}; invoke(t182705, NM(61), SITE(115739), t182706, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B14_77610) - 60.0)))}; call(G.clamp4_264, undefined, t182704, uint32_t(3)); });
if ((less(B14_77610, Value(200.0), 0) || ({ Value t182709 = ({ const Value t182707 = get(K2_77606, NM(104), SITE(115740)); ({ const Value t182708[] = {get(i_77607, NM(103), SITE(115741)), z_77611}; invoke(t182707, NM(81), SITE(115742), t182708, uint32_t(2)); }); }); less(t182709, Value((num(get(R6_77609, NM(677), SITE(115743))) - 0.6)), 1); }))) {
return undefined;
}
double m3_77612 = ({ Value t182710 = get(K2_77606, NM(116), SITE(115744)); (num(t182710) / num(add(z_77611, get(K2_77606, NM(517), SITE(115745))))); }); Value P15_77613 = ({ Value t182718 = ({ Obj* t182711 = object(4); copyInto(t182711, T6_77608); t182711->put(NM(481), ({ const Value t182712 = K2_77606; ({ const Value t182713[] = {get(i_77607, NM(103), SITE(115746)), z_77611}; invoke(t182712, NM(523), SITE(115747), t182713, uint32_t(2)); }); })); t182711->put(NM(8), ({ const Value t182714 = K2_77606; ({ const Value t182715[] = {get(R6_77609, NM(677), SITE(115748)), z_77611}; invoke(t182714, NM(524), SITE(115749), t182715, uint32_t(2)); }); })); t182711->put(NM(302), Value(m3_77612)); Value{t182711}; }); f419(K2_77606, t182718, made(SHAPE(273), {Value((less(({ const Value t182716 = T6_77608; ({ const Value t182717[] = {Value(1.0)}; invoke(t182716, NM(61), SITE(115750), t182717, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_77614 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile2_77615 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t182719 = P15_77613; ({ const Value t182720[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_2720}; invoke(t182719, NM(487), SITE(115751), t182720, uint32_t(2)); }); });
(void)({ const Value t182721 = P15_77613; ({ const Value t182722[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_77614}; invoke(t182721, NM(488), SITE(115752), t182722, uint32_t(5)); }); });
(void)({ const Value t182723 = P15_77613; ({ const Value t182724[] = {listed({({ const Value t182725 = global(NM(122), SITE(115753)); ({ const Value t182726[] = {made(SHAPE(6), {Value(67.0)}), Value(function(w12590, "", 2, {}, 2))}; invoke(t182725, NM(123), SITE(115754), t182726, uint32_t(2)); }); })}), s2_77614, Value(Jmax(1.0, (0.7 * m3_77612)))}; invoke(t182723, NM(210), SITE(115755), t182724, uint32_t(3)); }); });
(void)({ const Value t182727 = P15_77613; ({ const Value t182728[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_77607, NM(516), SITE(115756)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182727, NM(495), SITE(115757), t182728, uint32_t(10)); }); });
(void)({ const Value t182729 = P15_77613; ({ const Value t182730[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77607, NM(516), SITE(115758)), Value(5.0)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182729, NM(495), SITE(115759), t182730, uint32_t(10)); }); });
(void)({ const Value t182731 = P15_77613; ({ const Value t182732[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77607, NM(516), SITE(115760)), Value(6.0)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182731, NM(495), SITE(115761), t182732, uint32_t(10)); }); });
for (Walk t182733(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t182733.next();) { const Value t182734 = listOf(t182733.now()); Value a2_77618 = element(t182734, 0.0); Value w_77619 = element(t182734, 1.0); Value h4_77620 = element(t182734, 2.0);
{
(void)({ const Value t182735 = P15_77613; ({ const Value t182736[] = {a2_77618, Value(1.0), w_77619, h4_77620, s2_77614}; invoke(t182735, NM(496), SITE(115762), t182736, uint32_t(5)); }); });
(void)({ const Value t182737 = P15_77613; ({ const Value t182738[] = {listed({listed({Value((num(a2_77618) - 1.0)), add(h4_77620, Value(1.0))}), listed({add(a2_77618, Value((num(w_77619) / 2.0))), add(h4_77620, Value(9.0))}), listed({add(add(a2_77618, w_77619), Value(1.0)), add(h4_77620, Value(1.0))})}), ({ const Value t182739 = P15_77613; ({ const Value t182740[] = {tile2_77615}; invoke(t182739, NM(491), SITE(115763), t182740, uint32_t(1)); }); })}; invoke(t182737, NM(487), SITE(115764), t182738, uint32_t(2)); }); });
}
}
(void)({ const Value t182741 = P15_77613; ({ const Value t182742[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_77614}; invoke(t182741, NM(488), SITE(115765), t182742, uint32_t(5)); }); });
(void)({ const Value t182743 = P15_77613; ({ const Value t182744[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t182745 = P15_77613; ({ const Value t182746[] = {tile2_77615}; invoke(t182745, NM(491), SITE(115766), t182746, uint32_t(1)); }); })}; invoke(t182743, NM(487), SITE(115767), t182744, uint32_t(2)); }); });
(void)({ const Value t182747 = P15_77613; ({ const Value t182748[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_77614, tile2_77615, Value(2.0), Value(0.6)}; invoke(t182747, NM(282), SITE(115768), t182748, uint32_t(9)); }); });
(void)({ const Value t182749 = P15_77613; ({ const Value t182750[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_77614, tile2_77615, Value(1.0), Value(0.6)}; invoke(t182749, NM(282), SITE(115769), t182750, uint32_t(9)); }); });
for (Walk t182751(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t182751.next();) { const Value t182752 = listOf(t182751.now()); Value a2_77621 = element(t182752, 0.0); Value b_77622 = element(t182752, 1.0);
(void)({ const Value t182753 = P15_77613; ({ const Value t182754[] = {a2_77621, b_77622, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_77607, NM(516), SITE(115770)), a2_77621), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182753, NM(495), SITE(115771), t182754, uint32_t(10)); }); });
}
(void)({ const Value t182755 = P15_77613; ({ const Value t182756[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_77607, NM(516), SITE(115772)), Value(2.0))}; invoke(t182755, NM(495), SITE(115773), t182756, uint32_t(9)); }); });
(void)({ const Value t182757 = P15_77613; ({ const Value t182758[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_77612)))}; invoke(t182757, NM(210), SITE(115774), t182758, uint32_t(3)); }); });
(void)({ const Value t182759 = P15_77613; ({ const Value t182760[] = {({ const Value t182761 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t182762[] = {Value(function(w12591, "", 1, {}, 2))}; invoke(t182761, NM(16), SITE(115775), t182762, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_77612)))}; invoke(t182759, NM(210), SITE(115776), t182760, uint32_t(3)); }); });
(void)({ const Value t182763 = P15_77613; ({ const Value t182764[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t182763, NM(487), SITE(115777), t182764, uint32_t(2)); }); });
(void)({ const Value t182765 = P15_77613; ({ const Value t182766[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t182765, NM(493), SITE(115778), t182766, uint32_t(3)); }); });
(void)({ const Value t182767 = P15_77613; ({ const Value t182768[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P15_77613, NM(190), SITE(115779)), Value(0.9)}; invoke(t182767, NM(210), SITE(115780), t182768, uint32_t(3)); }); });
(void)({ const Value t182769 = P15_77613; ({ const Value t182770[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t182769, NM(487), SITE(115781), t182770, uint32_t(3)); }); });
(void)({ const Value t182771[] = {K2_77606, P15_77613, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror3_1042, undefined, t182771, uint32_t(5)); });
return undefined;
}
// has 88550
Value w12718(const Call& c) { (void)c;     Value R6_78369 = c[0]; 
return get(R6_78369, NM(1986), SITE(116970));
}
// function 91088
Value w12944(const Call& c) { (void)c;   const Value P15_79405 = c.fn->held_()[0]; const Value K2_79397 = c.fn->held_()[1]; const Value L5_79402 = c.fn->held_()[2];  Value d_79415 = c[0]; Value share9_79416 = c[1]; 
return ({ const Value t187214 = P15_79405; ({ const Value t187215[] = {(less(d_79415, Value(0.0), 1) ? listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}) : listed({listed({Value(52.0), Value(6.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(21.0), Value(40.0)}), listed({Value(25.0), Value(24.0)}), listed({Value(25.0), Value(8.0)}), listed({Value(34.0), Value(3.0)})})), ({ const Value t187216 = K2_79397; ({ const Value t187217[] = {({ const Value t187218 = get(K2_79397, NM(207), SITE(118454)); ({ const Value t187219[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t187218, NM(193), SITE(118455), t187219, uint32_t(1)); }); }), Value(((0.5 * (0.3 + (0.7 * num(get(L5_79402, NM(501), SITE(118456)))))) * num(share9_79416)))}; invoke(t187216, NM(479), SITE(118457), t187217, uint32_t(2)); }); }), Value(false)}; invoke(t187214, NM(487), SITE(118458), t187215, uint32_t(3)); }); });
}
// function 91812
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79858 = c[0]; Value i_79859 = c[1]; 
return ({ const Value t188523[] = {q2_79858, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_79859), Value(0.6)}; call(G.mix3_265, undefined, t188523, uint32_t(3)); });
}
// function 92496
Value w13090(const Call& c) { Globals& G = *now_; (void)c;   const Value x_80121 = c.fn->held_()[0]; const Value y_80122 = c.fn->held_()[1]; const double m3_80111 = num(c.fn->held_()[2]); const Value ink2_80116 = c.fn->held_()[3]; const Value r4_80120 = c.fn->held_()[4];  Value K3_80128 = c[0]; 
return ({ const Value t188870 = global(NM(50), SITE(119545)); ({ const Value t188871[] = {f419(K3_80128, made(SHAPE(76), {x_80121, y_80122, Value(m3_80111), ({ const Value t188872[] = {K3_80128}; call(G.near5_2847, undefined, t188872, uint32_t(1)); }), ink2_80116, r4_80120}), undefined), made(SHAPE(1943), {K3_80128, ({ const Value t188873[] = {K3_80128, x_80121, y_80122, Value(m3_80111), ink2_80116}; call(G.pen4_2849, undefined, t188873, uint32_t(5)); })})}; invoke(t188870, NM(55), SITE(119546), t188871, uint32_t(2)); }); });
}
// snowy5 92698
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value e_80148 = c[0]; 
return ({ const bool t188913 = less(get(e_80148, NM(559), SITE(119575)), Value(0.4), 1); !t188913 ? Value(t188913) : ({ const Value t188912[] = {e_80148}; call(G.day4_2960, undefined, t188912, uint32_t(1)); }); });
}
// blimphall 94871
Value w13262(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80996 = c[0]; Value i_80997 = c[1]; Value T6_80998 = c[2]; 
Value P15_80999 = ({ const Value t191054[] = {K2_80996, T6_80998, made(SHAPE(1560), {({ const Value t191055 = K2_80996; ({ const Value t191056[] = {Value(0.5), get(T6_80998, NM(302), SITE(120846))}; invoke(t191055, NM(34), SITE(120847), t191056, uint32_t(2)); }); }), Value((less(({ const Value t191057 = T6_80998; ({ const Value t191058[] = {Value(1.0)}; invoke(t191057, NM(61), SITE(120848), t191058, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191054, uint32_t(3)); }); Value l_81000 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_81003 = 0.0;
for (; (e_81003 <= 16.0); (e_81003 = (e_81003 + 1.0))) {
{
double a2_81004 = (M_PI * (1.0 - (e_81003 / 16.0)));
(void)({ const Value t191060 = l_81000; ({ const Value t191061[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_81004)))), Value((56.0 * Jpow(std::sin(a2_81004), 0.8)))})}; invoke(t191060, NM(2), SITE(120849), t191061, uint32_t(1)); }); });
}
} }
(void)({ const Value t191062 = l_81000; ({ const Value t191063[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t191062, NM(2), SITE(120850), t191063, uint32_t(1)); }); });
(void)({ const Value t191064 = P15_80999; ({ const Value t191065[] = {l_81000, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t191064, NM(487), SITE(120851), t191065, uint32_t(2)); }); });
(void)({ const Value t191066 = P15_80999; ({ const Value t191067[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t191066, NM(210), SITE(120852), t191067, uint32_t(3)); }); });
(void)({ const Value t191068 = P15_80999; ({ const Value t191069[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t191068, NM(487), SITE(120853), t191069, uint32_t(2)); }); });
(void)({ const Value t191070 = P15_80999; ({ const Value t191071[] = {({ const Value t191072 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t191073[] = {Value(function(w13263, "", 1, {}, 2))}; invoke(t191072, NM(16), SITE(120854), t191073, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t191070, NM(210), SITE(120855), t191071, uint32_t(3)); }); });
double b_81001 = (20.0 + (1.2 * std::sin((num(get(K2_80996, NM(507), SITE(120856))) * 0.3)))); double a0_81002 = 112.0;
(void)({ const Value t191074 = P15_80999; ({ const Value t191075[] = {Value(a0_81002), Value(b_81001), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t191074, NM(490), SITE(120857), t191075, uint32_t(5)); }); });
(void)({ const Value t191076 = P15_80999; ({ const Value t191077[] = {listed({listed({Value((a0_81002 - 28.0)), Value((b_81001 - 2.0))}), listed({Value(a0_81002), Value((b_81001 - 8.2))}), listed({Value((a0_81002 + 28.0)), Value((b_81001 - 2.0))}), listed({Value((a0_81002 + 20.0)), Value((b_81001 - 5.6))}), listed({Value(a0_81002), Value((b_81001 - 8.4))}), listed({Value((a0_81002 - 20.0)), Value((b_81001 - 5.6))})}), Value(0.2)}; invoke(t191076, NM(215), SITE(120858), t191077, uint32_t(2)); }); });
(void)({ const Value t191078 = P15_80999; ({ const Value t191079[] = {Value((a0_81002 - 5.0)), Value((b_81001 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t191078, NM(488), SITE(120859), t191079, uint32_t(5)); }); });
(void)({ const Value t191080 = P15_80999; ({ const Value t191081[] = {listed({listed({Value((a0_81002 + 22.0)), Value((b_81001 + 4.0))}), listed({Value((a0_81002 + 29.0)), Value((b_81001 + 10.0))}), listed({Value((a0_81002 + 34.0)), Value((b_81001 + 10.0))}), listed({Value((a0_81002 + 30.0)), Value((b_81001 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t191080, NM(487), SITE(120860), t191081, uint32_t(2)); }); });
(void)({ const Value t191082 = P15_80999; ({ const Value t191083[] = {listed({listed({listed({Value((a0_81002 - 34.0)), Value((-6.0))}), listed({Value((a0_81002 - 34.0)), Value((b_81001 + 1.0))}), listed({Value((a0_81002 - 29.0)), Value(b_81001)})})}), get(P15_80999, NM(190), SITE(120861)), Value(1.2)}; invoke(t191082, NM(210), SITE(120862), t191083, uint32_t(3)); }); });
(void)({ const Value t191084 = P15_80999; ({ const Value t191085[] = {Value((a0_81002 - 34.0)), Value((b_81001 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191084, NM(133), SITE(120863), t191085, uint32_t(4)); }); });
return undefined;
}
// day7 95265
Value w13306(const Call& c) { (void)c;     Value K2_81248 = c[0]; 
return Value(less(get(get(K2_81248, NM(207), SITE(121263)), NM(577), SITE(121264)), Value((-2.0)), 1));
}
// r 95351
Value w13325(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_81355 = c.fn->held_()[0]; Box* e_81359 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_81360 = c[0]; 
return ({ const Value t191953[] = {get(q2_81355, NM(532), SITE(121404)), e_81359->v, add(k_81360, Value(40.0))}; call(G.hash_268, undefined, t191953, uint32_t(3)); });
}
// canalpalace 96782
Value w13481(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82241 = c[0]; Value i_82242 = c[1]; Value T6_82243 = c[2]; 
Value P15_82244 = ({ const Value t194186[] = {K2_82241, T6_82243}; call(G.kit4_3044, undefined, t194186, uint32_t(2)); }); Value d_82245 = get(get(K2_82241, NM(207), SITE(122791)), NM(65), SITE(122792)); Value W9_82246 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R6_82247 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t194187 = P15_82244; ({ const Value t194188[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t194187, NM(488), SITE(122793), t194188, uint32_t(5)); }); });
(void)({ const Value t194189 = P15_82244; ({ const Value t194190[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_82242, NM(516), SITE(122794))}; invoke(t194189, NM(495), SITE(122795), t194190, uint32_t(9)); }); });
(void)({ const Value t194191 = P15_82244; ({ const Value t194192[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t194191, NM(488), SITE(122796), t194192, uint32_t(5)); }); });
(void)({ const Value t194193[] = {K2_82241, P15_82244, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_3049, undefined, t194193, uint32_t(5)); });
(void)({ const Value t194194 = P15_82244; ({ const Value t194195[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R6_82247}; invoke(t194194, NM(488), SITE(122797), t194195, uint32_t(5)); }); });
(void)({ const Value t194196 = P15_82244; ({ const Value t194197[] = {({ const Value t194198 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t194199[] = {Value(function(w13482, "", 1, {}, 2))}; invoke(t194198, NM(16), SITE(122798), t194199, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t194196, NM(210), SITE(122799), t194197, uint32_t(3)); }); });
(void)({ const Value t194200 = P15_82244; ({ const Value t194201[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_82246}; invoke(t194200, NM(488), SITE(122800), t194201, uint32_t(5)); }); });
{ double e_82252 = 0.0;
for (; (e_82252 < 4.0); (e_82252 = (e_82252 + 1.0))) {
(void)({ const Value t194203 = P15_82244; ({ const Value t194204[] = {listed({listed({Value((37.0 + (e_82252 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_82252 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_82252 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_82252 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_82252 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t194203, NM(487), SITE(122801), t194204, uint32_t(3)); }); });
} }
(void)({ const Value t194205 = P15_82244; ({ const Value t194206[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_82246}; invoke(t194205, NM(488), SITE(122802), t194206, uint32_t(5)); }); });
(void)({ const Value t194207 = P15_82244; ({ const Value t194208[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t194209 = P15_82244; ({ const Value t194210[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t194209, NM(491), SITE(122803), t194210, uint32_t(1)); }); })}; invoke(t194207, NM(487), SITE(122804), t194208, uint32_t(2)); }); });
(void)({ const Value t194211[] = {K2_82241, P15_82244, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_3049, undefined, t194211, uint32_t(5)); });
(void)({ const Value t194212 = P15_82244; ({ const Value t194213[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_82246}; invoke(t194212, NM(488), SITE(122805), t194213, uint32_t(5)); }); });
(void)({ const Value t194214 = P15_82244; ({ const Value t194215[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t194214, NM(488), SITE(122806), t194215, uint32_t(5)); }); });
{ double e_82253 = 0.0;
for (; (e_82253 < 13.0); (e_82253 = (e_82253 + 1.0))) {
{
double a2_82254 = ((-32.6) + (e_82253 * 4.7));
(void)({ const Value t194217 = P15_82244; ({ const Value t194218[] = {listed({listed({Value(a2_82254), Value(1.0)}), listed({Value(a2_82254), Value(5.4)}), listed({Value((a2_82254 + 1.7)), Value(7.6)}), listed({Value((a2_82254 + 3.4)), Value(5.4)}), listed({Value((a2_82254 + 3.4)), Value(1.0)})}), ({ const Value t194219 = K2_82241; ({ const Value t194220[] = {({ const Value t194221 = K2_82241; ({ const Value t194222[] = {({ const Value t194223 = get(K2_82241, NM(207), SITE(122807)); ({ const Value t194224[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t194223, NM(193), SITE(122808), t194224, uint32_t(1)); }); }), G.WARM3_1031, Value((0.74 * num(({ const Value t194225 = get(K2_82241, NM(207), SITE(122809)); ({ const Value t194226[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t194225, NM(220), SITE(122810), t194226, uint32_t(4)); }); }))))}; invoke(t194221, NM(480), SITE(122811), t194222, uint32_t(3)); }); })}; invoke(t194219, NM(479), SITE(122812), t194220, uint32_t(1)); }); }), Value(false)}; invoke(t194217, NM(487), SITE(122813), t194218, uint32_t(3)); }); });
if (truthy(Jmod(e_82253, 2.0))) {
(void)({ const Value t194227 = P15_82244; ({ const Value t194228[] = {listed({listed({Value((a2_82254 + 0.4)), Value(11.0)}), listed({Value((a2_82254 + 0.4)), Value(14.4)}), listed({Value((a2_82254 + 1.7)), Value(16.4)}), listed({Value((a2_82254 + 3.0)), Value(14.4)}), listed({Value((a2_82254 + 3.0)), Value(11.0)})}), ({ const Value t194229 = K2_82241; ({ const Value t194230[] = {({ const Value t194231 = K2_82241; ({ const Value t194232[] = {({ const Value t194233 = get(K2_82241, NM(207), SITE(122814)); ({ const Value t194234[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t194233, NM(193), SITE(122815), t194234, uint32_t(1)); }); }), G.WARM3_1031, Value((0.6 * num(({ const Value t194235 = get(K2_82241, NM(207), SITE(122816)); ({ const Value t194236[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t194235, NM(220), SITE(122817), t194236, uint32_t(4)); }); }))))}; invoke(t194231, NM(480), SITE(122818), t194232, uint32_t(3)); }); })}; invoke(t194229, NM(479), SITE(122819), t194230, uint32_t(1)); }); })}; invoke(t194227, NM(487), SITE(122820), t194228, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t194237 = P15_82244; ({ const Value t194238[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t194237, NM(210), SITE(122821), t194238, uint32_t(3)); }); });
{ double e_82255 = 0.0;
for (; (e_82255 < 21.0); (e_82255 = (e_82255 + 1.0))) {
(void)({ const Value t194240 = P15_82244; ({ const Value t194241[] = {listed({listed({Value(((-34.0) + (e_82255 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_82255 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_82255 * 3.0))), Value(19.0)})}), W9_82246, Value(false)}; invoke(t194240, NM(487), SITE(122822), t194241, uint32_t(3)); }); });
} }
(void)({ const Value t194242[] = {K2_82241, P15_82244, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_3049, undefined, t194242, uint32_t(5)); });
(void)({ const Value t194243[] = {K2_82241, P15_82244, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_3054, undefined, t194243, uint32_t(5)); });
(void)({ const Value t194244 = P15_82244; ({ const Value t194245[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_82246}; invoke(t194244, NM(487), SITE(122823), t194245, uint32_t(2)); }); });
(void)({ const Value t194246 = P15_82244; ({ const Value t194247[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_82246}; invoke(t194246, NM(488), SITE(122824), t194247, uint32_t(5)); }); });
{ double e_82256 = 0.0;
for (; (e_82256 < 3.0); (e_82256 = (e_82256 + 1.0))) {
(void)({ const Value t194249 = P15_82244; ({ const Value t194250[] = {listed({listed({Value((8.8 + (e_82256 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_82256 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_82256 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_82256 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_82256 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t194249, NM(487), SITE(122825), t194250, uint32_t(3)); }); });
} }
(void)({ const Value t194251 = P15_82244; ({ const Value t194252[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t194253 = P15_82244; ({ const Value t194254[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t194253, NM(491), SITE(122826), t194254, uint32_t(1)); }); })}; invoke(t194251, NM(487), SITE(122827), t194252, uint32_t(2)); }); });
{ double e_82257 = 0.0;
for (; (e_82257 < 8.0); (e_82257 = (e_82257 + 1.0))) {
(void)({ const Value t194256 = P15_82244; ({ const Value t194257[] = {listed({listed({listed({Value(((-46.0) + (e_82257 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_82257 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_82257) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t194256, NM(210), SITE(122828), t194257, uint32_t(3)); }); });
} }
Value g_82248 = ({ const Value t194258[] = {K2_82241, Value(30.0), Value(0.8), Value((num(({ const Value t194259 = T6_82243; ({ const Value t194260[] = {Value(4.0)}; invoke(t194259, NM(61), SITE(122829), t194260, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t194258, uint32_t(4)); }); double x_82249 = ((-8.0) + (num(get(g_82248, NM(7), SITE(122830))) * 0.8)); Value s2_82250 = ({ const Value t194261 = get(g_82248, NM(370), SITE(122831)); truthy(t194261) ? t194261 : Value(1.0); });
(void)({ const Value t194262 = P15_82244; ({ const Value t194263[] = {listed({listed({Value((x_82249 - (5.6 * num(s2_82250)))), Value(2.0)}), listed({Value((x_82249 - (5.0 * num(s2_82250)))), Value(0.9)}), listed({Value((x_82249 + (4.6 * num(s2_82250)))), Value(0.9)}), listed({Value((x_82249 + (5.8 * num(s2_82250)))), Value(2.6)}), listed({Value((x_82249 + (5.2 * num(s2_82250)))), Value(1.5)}), listed({Value((x_82249 - (4.6 * num(s2_82250)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t194262, NM(487), SITE(122832), t194263, uint32_t(2)); }); });
if (truthy(({ const bool t194265 = less(get(P15_82244, NM(302), SITE(122833)), Value(1.6), 1); !t194265 ? Value(t194265) : ({ const Value t194264[] = {K2_82241}; call(G.day8_3045, undefined, t194264, uint32_t(1)); }); }))) {
{
(void)({ const Value t194266 = K2_82241; ({ const Value t194267[] = {({ Value t194269 = get(i_82242, NM(103), SITE(122834)); add(t194269, Value(({ double t194268 = (x_82249 - (4.2 * num(s2_82250))); (t194268 * num(get(P15_82244, NM(370), SITE(122835)))); }))); }), Value((num(get(i_82242, NM(522), SITE(122836))) - 1.0)), made(SHAPE(1975), {s2_82250, TX(12919), TX(12974), Value(2.0), TX(11775)})}; invoke(t194266, NM(579), SITE(122837), t194267, uint32_t(3)); }); });
}
}
(void)({ const Value t194270[] = {K2_82241, i_82242, Value((num(get(i_82242, NM(522), SITE(122838))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(277), {Value(1.0), TX(1079)})}), listed({Value((-28.0)), made(SHAPE(273), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(273), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1574), {Value(1.0), TX(1417)})})})}; call(G.people4_3047, undefined, t194270, uint32_t(4)); });
for (Walk t194271(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t194271.next();) { Value a2_82258 = t194271.now();
(void)({ const Value t194272[] = {P15_82244, a2_82258, Value(0.0), Value(11.0), Value(double(i32(num(a2_82258)) & i32(15.0)))}; call(G.palm2_2727, undefined, t194272, uint32_t(5)); });
}
return undefined;
}
// dep 96821
double f13485(double e_82279) { 
return (1.0 - (1.0 / (1.0 + (e_82279 * 0.62))));
}
// h4 97066
Value f13505(double q2_82442, Value i_82423, Box* e_82434, Value z_82429) { Globals& G = *now_; 
return ({ const Value t194801[] = {get(i_82423, NM(516), SITE(123151)), e_82434->v, add(Value(q2_82442), z_82429)}; call(G.hash_268, undefined, t194801, uint32_t(3)); });
}
// at19 97930
Value f13561(double u_82710, double x_82702, double bend4_82704, double t_82703) { 
return listed({Value((x_82702 + ((bend4_82704 * u_82710) * u_82710))), Value((t_82703 * u_82710))});
}
// fig 98028
Value w13581(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195243[] = {Value(5.0), Value(function(w13582, "", 1, {}, 2))}; call(G.set6_3077, undefined, t195243, uint32_t(2)); });
}
// function 98028
Value w13584(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82806 = c[0]; 
return ({ const Value t195246[] = {add(s2_82806, Value(60.0)), made(SHAPE(2017), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round9_3086, undefined, t195246, uint32_t(2)); });
}
// picnic 98869
Value w13715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83375 = c[0]; Value q2_83376 = c[1]; Value T6_83377 = c[2]; 
Value P15_83378 = ({ const Value t196603[] = {K2_83375, q2_83376, T6_83377}; call(G.straight3_3121, undefined, t196603, uint32_t(3)); }); Value stone3_83379 = ({ const Value t196604 = T6_83377; ({ const Value t196605[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t196604, NM(204), SITE(124140), t196605, uint32_t(1)); }); });
(void)({ double t196606 = (num(get(q2_83376, NM(103), SITE(124141))) - 1.4); Value t196607 = add(get(q2_83376, NM(522), SITE(124142)), Value(1.0)); Value t196608 = get(q2_83376, NM(532), SITE(124143)); f3001(K2_83375, TX(2230), Value(t196606), t196607, Value(4.6), t196608, Value(function(w13716, "", 1, {T6_83377}, 2)), undefined, undefined); });
(void)({ const Value t196609 = P15_83378; ({ const Value t196610[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone3_83379}; invoke(t196609, NM(488), SITE(124144), t196610, uint32_t(5)); }); });
(void)({ const Value t196611 = P15_83378; ({ const Value t196612[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone3_83379}; invoke(t196611, NM(488), SITE(124145), t196612, uint32_t(5)); }); });
for (Walk t196613(listed({Value((-1.5)), Value(1.1)})); t196613.next();) { Value a2_83381 = t196613.now();
(void)({ const Value t196614 = P15_83378; ({ const Value t196615[] = {a2_83381, Value(0.0), Value(0.5), Value(0.42), stone3_83379}; invoke(t196614, NM(488), SITE(124146), t196615, uint32_t(5)); }); });
}
if (less(({ const Value t196616 = T6_83377; ({ const Value t196617[] = {Value(2.0)}; invoke(t196616, NM(61), SITE(124147), t196617, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t196618[] = {K2_83375, ({ const Value t196619[] = {K2_83375, get(q2_83376, NM(532), SITE(124148)), Value((-0.6))}; call(G.day10_3104, undefined, t196619, uint32_t(3)); }), Value(function(w13717, "", 0, {K2_83375, q2_83376, T6_83377}, 2))}; call(G.show_3106, undefined, t196618, uint32_t(3)); });
}
(void)({ const Value t196620 = P15_83378; ({ const Value t196621[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t196622 = T6_83377; ({ const Value t196623[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t196622, NM(204), SITE(124149), t196623, uint32_t(1)); }); })}; invoke(t196620, NM(488), SITE(124150), t196621, uint32_t(5)); }); });
return undefined;
}
// X 99056
double f13737(double e_83503, double n3_83495, Value T6_83494) { 
return (((e_83503 - ((n3_83495 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t196913 = T6_83494; ({ const Value t196914[] = {Value((20.0 + e_83503))}; invoke(t196913, NM(61), SITE(124345), t196914, uint32_t(1)); }); }))));
}
// function 99123
Value w13747(const Call& c) { (void)c;   const Value K2_83526 = c.fn->held_()[0]; const Value i_83527 = c.fn->held_()[1];   
{ double j_83537 = 0.0;
for (; (j_83537 < 7.0); (j_83537 = (j_83537 + 1.0))) {
{
double u_83538 = ({ double t197019 = (num(get(K2_83526, NM(507), SITE(124423))) * 0.22); (t197019 + (j_83537 * 1.9)); });
(void)({ const Value t197020 = K2_83526; ({ const Value t197021[] = {add(add(get(i_83527, NM(103), SITE(124424)), Value(6.0)), Value((13.0 * std::sin(u_83538)))), Value(({ double t197022 = (num(get(i_83527, NM(522), SITE(124425))) - 6.0); (t197022 + (j_83537 * 0.4)); })), ({ Obj* t197023 = object(6); copyInto(t197023, ({ const Value t197024 = K2_83526; ({ const Value t197025[] = {Value(Jmod(num(({ Value t197026 = get(i_83527, NM(516), SITE(124426)); add(t197026, Value(j_83537)); })), 89.0))}; invoke(t197024, NM(578), SITE(124427), t197025, uint32_t(1)); }); })); t197023->put(NM(152), Value(0.7)); t197023->put(NM(588), TX(13046)); t197023->put(NM(258), TX(13047)); t197023->put(NM(370), Value(((std::cos(u_83538) > 0.0) ? 1.0 : (-1.0)))); t197023->put(NM(784), Value(({ double t197027 = (num(get(K2_83526, NM(507), SITE(124428))) * 7.0); (t197027 + j_83537); }))); Value{t197023}; })}; invoke(t197020, NM(579), SITE(124429), t197021, uint32_t(3)); }); });
}
} }
return undefined;
}
// market 99365
Value w13775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83685 = c[0]; Value i_83686 = c[1]; Value T6_83687 = c[2]; 
if (!truthy(({ const Value t197585[] = {K2_83685, i_83686, Value((-26.0)), Value(26.0)}; call(G.wide2_3142, undefined, t197585, uint32_t(4)); }))) {
return undefined;
}
Value wood5_83688 = ({ const Value t197586 = T6_83687; ({ const Value t197587[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t197586, NM(484), SITE(124851), t197587, uint32_t(1)); }); }); Value on14_83689 = ({ const Value t197588[] = {K2_83685, get(i_83686, NM(516), SITE(124852)), Value((-2.0))}; call(G.day10_3104, undefined, t197588, uint32_t(3)); }); Value nite_83690 = ({ const Value t197589[] = {K2_83685, get(i_83686, NM(516), SITE(124853))}; call(G.lamp4_3105, undefined, t197589, uint32_t(2)); });
for (Walk t197590(listed({Value((-23.0)), Value(24.0)})); t197590.next();) { Value a2_83691 = t197590.now();
(void)({ Value t197591 = add(get(i_83686, NM(103), SITE(124854)), a2_83691); Value t197592 = add(get(i_83686, NM(522), SITE(124855)), Value(1.0)); Value t197593 = add(get(i_83686, NM(516), SITE(124856)), a2_83691); f3001(K2_83685, TX(2178), t197591, t197592, Value(8.0), t197593, get(T6_83687, NM(484), SITE(124857)), undefined, undefined); });
}
{ Box* e_83692 = box(Value(0.0));
for (bool t197594 = false;; t197594 = true) { if (t197594) { e_83692 = box(e_83692->v); (e_83692->v = Value((num(e_83692->v) + 1.0)));
 } if (!less(e_83692->v, Value(7.0), 0)) break;
{
Value P15_83693 = ({ const Value t197595[] = {K2_83685, i_83686, T6_83687, Value(((-18.0) + (num(e_83692->v) * 5.6)))}; call(G.at9_3141, undefined, t197595, uint32_t(4)); }); double h4_83694 = (2.0 + (0.5 * num(({ const Value t197596 = T6_83687; ({ const Value t197597[] = {e_83692->v}; invoke(t197596, NM(61), SITE(124858), t197597, uint32_t(1)); }); })))); Value cl_83695 = ({ Value t197599 = G.STRONG_3112; element(t197599, Jmod(num(({ Value t197598 = get(i_83686, NM(516), SITE(124859)); add(t197598, Value((num(e_83692->v) * 4.0))); })), 9.0)); });
(void)({ const Value t197600 = P15_83693; ({ const Value t197601[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_83694)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_83694 + 0.2))})})}), wood5_83688, Value(Jmax(1.1, (0.08 * num(get(P15_83693, NM(302), SITE(124860))))))}; invoke(t197600, NM(210), SITE(124861), t197601, uint32_t(3)); }); });
if (truthy(double(i32(num(e_83692->v)) & i32(1.0)))) {
{
Value l_83696 = listed({listed({Value((-2.6)), Value((h4_83694 - 0.1))}), listed({Value(0.0), Value((h4_83694 + 0.9))}), listed({Value(2.7), Value((h4_83694 + 0.1))})});
{ double q2_83697 = 6.0;
for (; (q2_83697 >= 0.0); (q2_83697 = (q2_83697 - 1.0))) {
(void)({ const Value t197603 = l_83696; ({ const Value t197604[] = {listed({Value(((-2.6) + (q2_83697 * 0.88))), Value(((h4_83694 - 0.3) + (truthy(double(i32(q2_83697) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t197603, NM(2), SITE(124862), t197604, uint32_t(1)); }); });
} }
(void)({ const Value t197605 = P15_83693; ({ const Value t197606[] = {l_83696, ({ const Value t197607 = T6_83687; ({ const Value t197608[] = {cl_83695}; invoke(t197607, NM(484), SITE(124863), t197608, uint32_t(1)); }); })}; invoke(t197605, NM(487), SITE(124864), t197606, uint32_t(2)); }); });
}
} else {
(void)({ const Value t197609 = P15_83693; ({ const Value t197610[] = {listed({listed({Value((-2.5)), Value((h4_83694 - 0.15))}), listed({Value((-2.3)), Value((h4_83694 + 0.15))}), listed({Value(2.4), Value((h4_83694 + 0.35))}), listed({Value(2.6), Value(h4_83694)})}), ({ const Value t197611 = T6_83687; ({ const Value t197612[] = {cl_83695}; invoke(t197611, NM(484), SITE(124865), t197612, uint32_t(1)); }); })}; invoke(t197609, NM(487), SITE(124866), t197610, uint32_t(2)); }); });
}
(void)({ const Value t197613[] = {K2_83685, on14_83689, Value(function(w13776, "", 0, {P15_83693, wood5_83688, T6_83687, Value(reinterpret_cast<uint64_t>(e_83692), 0)}, 2))}; call(G.show_3106, undefined, t197613, uint32_t(3)); });
if (less(nite_83690, Value(0.01), 1)) {
{
(void)({ const Value t197614 = P15_83693; ({ const Value t197615[] = {Value(0.0), Value((h4_83694 - 0.3)), Value(0.09), ({ const Value t197616 = K2_83685; ({ const Value t197617[] = {G.WARM13_3110, Value((0.95 * num(nite_83690)))}; invoke(t197616, NM(479), SITE(124867), t197617, uint32_t(2)); }); })}; invoke(t197614, NM(349), SITE(124868), t197615, uint32_t(4)); }); });
(void)({ const Value t197618[] = {K2_83685, ({ const Value t197619 = P15_83693; ({ const Value t197620[] = {Value(0.0)}; invoke(t197619, NM(481), SITE(124869), t197620, uint32_t(1)); }); }), ({ const Value t197621 = P15_83693; ({ const Value t197622[] = {Value((h4_83694 - 0.4))}; invoke(t197621, NM(485), SITE(124870), t197622, uint32_t(1)); }); }), Value((2.4 * num(get(P15_83693, NM(302), SITE(124871))))), G.WARM13_3110, Value((0.4 * num(nite_83690)))}; call(G.glow2_2850, undefined, t197618, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t197623[] = {K2_83685, on14_83689, Value(function(w13777, "", 0, {K2_83685, i_83686}, 2))}; call(G.show_3106, undefined, t197623, uint32_t(3)); });
return undefined;
}
// behind4 100756
Value w13906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84251 = c[0]; 
return f3072(K2_84251, made(SHAPE(2075), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w13907, "kinds", 1, {}, 2)), G.draw3_3179}));
}
// soil 102034
double f14014(double a2_84773, Value K2_84742, Value i_84743) { 
return ({ Value t200368 = ({ const Value t200364 = get(K2_84742, NM(104), SITE(126457)); ({ const Value t200365[] = {add(get(i_84743, NM(103), SITE(126458)), Value(a2_84773)), get(i_84743, NM(522), SITE(126459))}; invoke(t200364, NM(81), SITE(126460), t200365, uint32_t(2)); }); }); (num(t200368) - num(({ const Value t200366 = get(K2_84742, NM(104), SITE(126461)); ({ const Value t200367[] = {get(i_84743, NM(103), SITE(126462)), get(i_84743, NM(522), SITE(126463))}; invoke(t200366, NM(81), SITE(126464), t200367, uint32_t(2)); }); }))); });
}
// longhouses 102173
Value w14022(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84853 = c[0]; Value i_84854 = c[1]; Value T6_84855 = c[2]; 
const Value t200549 = T6_84855; needObject(t200549); Value r4_84856 = get(t200549, NM(61), SITE(126585)); Value P15_84857 = ({ const Value t200550[] = {K2_84853, get(T6_84855, NM(481), SITE(126586)), add(get(T6_84855, NM(8), SITE(126587)), Value(1.0)), get(T6_84855, NM(302), SITE(126588)), get(T6_84855, NM(49), SITE(126589))}; call(G.pen5_3198, undefined, t200550, uint32_t(5)); }); double n3_84858 = (2.0 + double(i32((num(({ const Value t200551[] = {Value(1.0)}; call(r4_84856, undefined, t200551, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t200552 = 0.9; set(get(K2_84853, NM(186), SITE(126590)), NM(290), Value(t200552), SITE(126591)); t200552; });
{ double j_84859 = 0.0;
for (; (j_84859 < n3_84858); (j_84859 = (j_84859 + 1.0))) {
{
double a2_84860 = ({ double t200555 = ((j_84859 - (n3_84858 / 2.0)) * 17.0); (t200555 + (5.0 * num(({ const Value t200554[] = {Value((4.0 + j_84859))}; call(r4_84856, undefined, t200554, uint32_t(1)); })))); }); double w_84861 = (9.0 + (4.0 * num(({ const Value t200556[] = {Value((8.0 + j_84859))}; call(r4_84856, undefined, t200556, uint32_t(1)); })))); double up6_84862 = 1.7; double y_84863 = (1.5 * double(i32(j_84859) & i32(1.0))); Value wood5_84864 = ({ const Value t200557 = T6_84855; ({ const Value t200558[] = {({ Value t200560 = G.TEAK_3245; element(t200560, double(i32((num(({ const Value t200559[] = {Value((12.0 + j_84859))}; call(r4_84856, undefined, t200559, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t200557, NM(484), SITE(126592), t200558, uint32_t(1)); }); }); Value l_84865 = Value(array());
{ double e_84866 = 0.0;
for (; (e_84866 <= 5.0); (e_84866 = (e_84866 + 1.0))) {
(void)({ const Value t200562 = l_84865; ({ const Value t200563[] = {listed({listed({Value((a2_84860 + ((w_84861 * e_84866) / 5.0))), Value((y_84863 - 1.0))}), listed({Value((a2_84860 + ((w_84861 * e_84866) / 5.0))), Value((y_84863 + up6_84862))})})}; invoke(t200562, NM(2), SITE(126593), t200563, uint32_t(1)); }); });
} }
(void)({ const Value t200564 = P15_84857; ({ const Value t200565[] = {l_84865, ({ const Value t200566 = T6_84855; ({ const Value t200567[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t200566, NM(484), SITE(126594), t200567, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T6_84855, NM(302), SITE(126595))))))}; invoke(t200564, NM(210), SITE(126596), t200565, uint32_t(3)); }); });
(void)({ const Value t200568 = P15_84857; ({ const Value t200569[] = {Value(a2_84860), Value((y_84863 + up6_84862)), Value(w_84861), Value(2.1), wood5_84864}; invoke(t200568, NM(488), SITE(126597), t200569, uint32_t(5)); }); });
(void)({ const Value t200570 = P15_84857; ({ const Value t200571[] = {Value((a2_84860 + (w_84861 * 0.4))), Value((y_84863 + up6_84862)), Value(0.9), Value(1.7), ({ const Value t200572[] = {K2_84853, ({ const Value t200573[] = {Value((16.0 + j_84859))}; call(r4_84856, undefined, t200573, uint32_t(1)); }), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t200572, uint32_t(3)); })}; invoke(t200570, NM(488), SITE(126598), t200571, uint32_t(5)); }); });
(void)({ const Value t200574 = P15_84857; ({ const Value t200575[] = {listed({listed({Value((a2_84860 - 1.5)), Value(((y_84863 + up6_84862) + 1.3))}), listed({Value((a2_84860 + 1.1)), Value(((y_84863 + up6_84862) + 4.9))}), listed({Value(((a2_84860 + w_84861) - 1.1)), Value(((y_84863 + up6_84862) + 4.9))}), listed({Value(((a2_84860 + w_84861) + 1.5)), Value(((y_84863 + up6_84862) + 1.3))})}), ({ const Value t200576 = T6_84855; ({ const Value t200577[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t200576, NM(484), SITE(126599), t200577, uint32_t(1)); }); })}; invoke(t200574, NM(487), SITE(126600), t200575, uint32_t(2)); }); });
if (less(get(T6_84855, NM(302), SITE(126601)), Value(2.2), 1)) {
(void)({ const Value t200578 = P15_84857; ({ const Value t200579[] = {({ const Value t200580 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t200581[] = {Value(function(w14023, "", 1, {Value(a2_84860), Value(w_84861), Value(y_84863), Value(up6_84862)}, 2))}; invoke(t200580, NM(16), SITE(126602), t200581, uint32_t(1)); }); }), ({ const Value t200582 = K2_84853; ({ const Value t200583[] = {G.BLACK12_3190, Value(0.16)}; invoke(t200582, NM(479), SITE(126603), t200583, uint32_t(2)); }); }), Value(0.6)}; invoke(t200578, NM(210), SITE(126604), t200579, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// netmenders 103190
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85616 = c[0]; Value q2_85617 = c[1]; Value T6_85618 = c[2]; 
Value P15_85619 = ({ const Value t202884[] = {K2_85616, get(T6_85618, NM(7), SITE(128180)), get(T6_85618, NM(8), SITE(128181)), get(T6_85618, NM(302), SITE(128182)), get(T6_85618, NM(190), SITE(128183))}; call(G.pen5_3198, undefined, t202884, uint32_t(5)); });
(void)({ const Value t202885 = P15_85619; ({ const Value t202886[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t202887 = T6_85618; ({ const Value t202888[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t202887, NM(204), SITE(128184), t202888, uint32_t(1)); }); })}; invoke(t202885, NM(722), SITE(128185), t202886, uint32_t(2)); }); });
if (less(get(T6_85618, NM(302), SITE(128186)), Value(3.0), 1)) {
{
Value l_85620 = Value(array());
{ double e_85624 = 1.0;
for (; (e_85624 < 14.0); (e_85624 = (e_85624 + 1.0))) {
{
double a2_85625 = ((-1.6) + (e_85624 * 0.243)); Value b_85626 = ({ const Value t202890[] = {Value((a2_85625 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202890, uint32_t(3)); }); Value d_85627 = ({ const Value t202891[] = {Value((a2_85625 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202891, uint32_t(3)); });
(void)({ const Value t202892 = l_85620; ({ const Value t202893[] = {listed({listed({Value(a2_85625), Value(0.1)}), listed({Value((num(add(Value(a2_85625), b_85626)) / 2.0)), Value(Jmin(f14099((num(add(Value(a2_85625), b_85626)) / 2.0)), 0.55))})}), listed({listed({Value(a2_85625), Value(0.1)}), listed({Value((num(add(Value(a2_85625), d_85627)) / 2.0)), Value(Jmin(f14099((num(add(Value(a2_85625), d_85627)) / 2.0)), 0.55))})})}; invoke(t202892, NM(2), SITE(128187), t202893, uint32_t(2)); }); });
}
} }
(void)({ const Value t202894 = P15_85619; ({ const Value t202895[] = {l_85620, ({ const Value t202896 = K2_85616; ({ const Value t202897[] = {G.BLACK12_3190, Value(0.22)}; invoke(t202896, NM(479), SITE(128188), t202897, uint32_t(2)); }); }), Value(0.6)}; invoke(t202894, NM(210), SITE(128189), t202895, uint32_t(3)); }); });
}
}
for (Walk t202898(listed({Value((-2.2)), Value(2.3)})); t202898.next();) { Value a2_85628 = t202898.now();
(void)({ const Value t202899[] = {K2_85616, add(get(q2_85617, NM(103), SITE(128190)), a2_85628), get(q2_85617, NM(522), SITE(128191)), ({ Value t202900 = get(q2_85617, NM(532), SITE(128192)); add(t202900, Value((less(a2_85628, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(124), {TX(1324), Value((less(a2_85628, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3251, undefined, t202899, uint32_t(5)); });
}
return undefined;
}
// function 106124
Value w14280(const Call& c) { (void)c;     Value __86912 = c[0]; Value e_86913 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_86913) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_86913) * 8.0))), Value(2.6)})});
}
// nightfood 106496
Value w14318(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87188 = c[0]; Value i_87189 = c[1]; Value T6_87190 = c[2]; 
Value P15_87191 = ({ const Value t207428[] = {K2_87188, i_87189, T6_87190}; call(G.PT2_3315, undefined, t207428, uint32_t(3)); }); const Value t207429 = K2_87188; needObject(t207429); Value L5_87192 = get(t207429, NM(207), SITE(130860)); Value c2_87193 = get(t207429, NM(186), SITE(130861)); Value time_87194 = get(t207429, NM(507), SITE(130862)); double t_87196 = Jmod((Jmod(num(get(get(K2_87188, NM(268), SITE(130863)), NM(174), SITE(130864))), 24.0) + 24.0), 24.0); Value eve6_87197 = ({ Value t207432 = ({ const Value t207430[] = {Value(t_87196), Value(16.8), Value(18.6)}; call(G.ease_267, undefined, t207430, uint32_t(3)); }); add(t207432, Value(((t_87196 < 6.0) ? (1.0 - num(({ const Value t207431[] = {Value(t_87196), Value(0.0), Value(1.4)}; call(G.ease_267, undefined, t207431, uint32_t(3)); }))) : 0.0))); });
{ double e_87201 = 0.0;
for (; (e_87201 < 9.0); (e_87201 = (e_87201 + 1.0))) {
{
double a2_87202 = ((-22.0) + (e_87201 * 5.0));
(void)({ const Value t207434 = P15_87191; ({ const Value t207435[] = {listed({listed({listed({Value((a2_87202 + 1.9)), Value(0.8)}), listed({Value((a2_87202 + 1.9)), Value(2.7)})})}), ({ const Value t207436 = T6_87190; ({ const Value t207437[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t207436, NM(484), SITE(130865), t207437, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_87190, NM(302), SITE(130866))))))}; invoke(t207434, NM(210), SITE(130867), t207435, uint32_t(3)); }); });
(void)({ const Value t207438 = P15_87191; ({ const Value t207439[] = {listed({listed({Value((a2_87202 - 0.1)), Value(2.3)}), listed({Value((a2_87202 + 0.5)), Value(2.75)}), listed({Value((a2_87202 + 1.9)), Value(2.95)}), listed({Value((a2_87202 + 3.3)), Value(2.75)}), listed({Value((a2_87202 + 3.9)), Value(2.3)})}), ({ const Value t207440 = T6_87190; ({ const Value t207441[] = {({ Value t207442 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t207442, Jmod(e_87201, 4.0)); })}; invoke(t207440, NM(484), SITE(130868), t207441, uint32_t(1)); }); })}; invoke(t207438, NM(487), SITE(130869), t207439, uint32_t(2)); }); });
(void)({ const Value t207443 = P15_87191; ({ const Value t207444[] = {Value(a2_87202), Value(0.0), Value(3.8), Value(0.85), ({ const Value t207445 = T6_87190; ({ const Value t207446[] = {({ Value t207447 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t207447, Jmod(e_87201, 3.0)); })}; invoke(t207445, NM(484), SITE(130870), t207446, uint32_t(1)); }); })}; invoke(t207443, NM(488), SITE(130871), t207444, uint32_t(5)); }); });
if (less(eve6_87197, Value(0.3), 1)) {
{ double k_87203 = 0.0;
for (; (k_87203 < 8.0); (k_87203 = (k_87203 + 1.0))) {
(void)({ const Value t207449 = P15_87191; ({ const Value t207450[] = {Value(((a2_87202 + 0.3) + (k_87203 * 0.45))), Value(1.0), Value(0.16), ({ const Value t207451 = T6_87190; ({ const Value t207452[] = {({ Value t207454 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t207454, Jmod(({ double t207453 = e_87201; (t207453 + k_87203); }), 3.0)); })}; invoke(t207451, NM(484), SITE(130872), t207452, uint32_t(1)); }); }), Value(false)}; invoke(t207449, NM(349), SITE(130873), t207450, uint32_t(5)); }); });
} }
}
if (less(eve6_87197, Value(0.05), 1)) {
{
(void)({ const Value t207455 = P15_87191; ({ const Value t207456[] = {listed({listed({listed({Value((a2_87202 + 0.2)), Value(0.85)}), listed({Value((a2_87202 + 0.2)), Value(2.0)})})}), get(T6_87190, NM(49), SITE(130874)), Value(0.9)}; invoke(t207455, NM(210), SITE(130875), t207456, uint32_t(3)); }); });
(void)({ Value t207461 = add(add(get(i_87189, NM(103), SITE(130876)), Value(a2_87202)), Value(2.0)); Value t207462 = add(get(i_87189, NM(522), SITE(130877)), Value(0.5)); f14319(t207461, t207462, ({ Obj* t207457 = object(3); copyInto(t207457, ({ const Value t207458 = K2_87188; ({ const Value t207459[] = {({ Value t207460 = get(i_87189, NM(516), SITE(130878)); add(t207460, Value(e_87201)); })}; invoke(t207458, NM(578), SITE(130879), t207459, uint32_t(1)); }); })); t207457->put(NM(370), Value((truthy(double(i32(e_87201) & i32(1.0))) ? 1.0 : (-1.0)))); t207457->put(NM(588), TX(12930)); Value{t207457}; }), c2_87193, P15_87191, K2_87188); });
{ double q2_87204 = 0.0;
for (; (q2_87204 < 4.0); (q2_87204 = (q2_87204 + 1.0))) {
{
Value u_87205 = ({ double t207464 = q2_87204; f379(time_87194, 0.2, t207464, Value(4.0), Value((e_87201 * 0.13))); });
if ((Jmod(e_87201, 2.0) == 0.0)) {
(void)({ Value t207473 = ({ const Value t207465 = P15_87191; ({ const Value t207466[] = {add(Value((a2_87202 + 1.5)), u_87205)}; invoke(t207465, NM(481), SITE(130880), t207466, uint32_t(1)); }); }); Value t207474 = ({ const Value t207467 = P15_87191; ({ const Value t207468[] = {Value((1.2 + (4.6 * num(u_87205))))}; invoke(t207467, NM(485), SITE(130881), t207468, uint32_t(1)); }); }); double t207475 = ({ double t207469 = (0.3 + (1.3 * num(u_87205))); (t207469 * num(get(T6_87190, NM(302), SITE(130882)))); }); Value t207476 = ({ const Value t207470 = K2_87188; ({ const Value t207471[] = {get(L5_87192, NM(506), SITE(130883)), G.WARM17_3310, Value((0.4 * num(get(L5_87192, NM(65), SITE(130884)))))}; invoke(t207470, NM(480), SITE(130885), t207471, uint32_t(3)); }); }); double t207477 = ({ double t207472 = (0.36 * num(eve6_87197)); (t207472 * (1.0 - num(u_87205))); }); f417(c2_87193, t207473, t207474, t207475, t207476, Value(t207477), Value(q2_87204)); });
}
}
} }
}
}
}
} }
{ double e_87206 = 0.0;
for (; (e_87206 < 8.0); (e_87206 = (e_87206 + 1.0))) {
if ((less(eve6_87197, Value(0.3), 1) || (e_87206 < 2.0))) {
(void)({ double t207488 = ({ double t207481 = ({ double t207479 = (num(get(i_87189, NM(103), SITE(130886))) - 20.0); (t207479 + (e_87206 * 5.6)); }); (t207481 + (1.6 * std::sin(({ double t207480 = (num(time_87194) * 0.15); (t207480 + (e_87206 * 2.0)); })))); }); double t207489 = (num(get(i_87189, NM(522), SITE(130887))) - 1.8); f14319(Value(t207488), Value(t207489), ({ Obj* t207482 = object(3); copyInto(t207482, ({ const Value t207483 = K2_87188; ({ const Value t207484[] = {Value(({ double t207485 = Jmod(num(get(i_87189, NM(516), SITE(130888))), 50.0); (t207485 + e_87206); }))}; invoke(t207483, NM(578), SITE(130889), t207484, uint32_t(1)); }); })); t207482->put(NM(370), Value(((std::cos(({ double t207486 = (num(time_87194) * 0.15); (t207486 + (e_87206 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t207482->put(NM(784), (truthy(Jmod(e_87206, 3.0)) ? Value(({ double t207487 = (num(time_87194) * 2.4); (t207487 + e_87206); })) : ({ 0.0; undefined; }))); Value{t207482}; }), c2_87193, P15_87191, K2_87188); });
}
} }
for (Walk t207490(listed({Value((-26.0)), Value(25.0)})); t207490.next();) { Value a2_87207 = t207490.now();
(void)({ Value t207493 = add(get(i_87189, NM(103), SITE(130890)), a2_87207); Value t207494 = get(i_87189, NM(522), SITE(130891)); double t207495 = double(i32(num(a2_87207)) & i32(7.0)); Value t207496 = get(T6_87190, NM(484), SITE(130892)); Value t207497 = ({ 0.0; undefined; }); f3001(K2_87188, TX(2241), t207493, t207494, Value(10.0), Value(t207495), t207496, t207497, ({ const Value t207491 = P15_87191; ({ const Value t207492[] = {Value(0.0)}; invoke(t207491, NM(485), SITE(130893), t207492, uint32_t(1)); }); })); });
}
if (less(get(L5_87192, NM(65), SITE(130894)), Value(0.01), 1)) {
{
(void)({ const Value t207498[] = {K2_87188, P15_87191, ({ const Value t207499 = global(NM(122), SITE(130895)); ({ const Value t207500[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14320, "", 2, {}, 2))}; invoke(t207499, NM(123), SITE(130896), t207500, uint32_t(2)); }); }), G.OIL_3313, eve6_87197, Value(2.4)}; call(G.lampRow_3258, undefined, t207498, uint32_t(6)); });
(void)({ const Value t207501[] = {K2_87188, ({ const Value t207502 = P15_87191; ({ const Value t207503[] = {Value(0.0)}; invoke(t207502, NM(481), SITE(130897), t207503, uint32_t(1)); }); }), ({ const Value t207504 = P15_87191; ({ const Value t207505[] = {Value(2.0)}; invoke(t207504, NM(485), SITE(130898), t207505, uint32_t(1)); }); }), Value((25.0 * num(get(T6_87190, NM(302), SITE(130899))))), G.OIL_3313, Value(({ double t207506 = (0.3 * num(eve6_87197)); (t207506 * num(get(L5_87192, NM(65), SITE(130900)))); }))}; call(G.glow3_3199, undefined, t207501, uint32_t(6)); });
}
}
return undefined;
}
// function 106870
Value w14360(const Call& c) { Globals& G = *now_; (void)c;   const Value b_87463 = c.fn->held_()[0]; const Value t_87464 = c.fn->held_()[1];  Value q2_87465 = c[0]; Value i_87466 = c[1]; 
return ({ const Value t208212[] = {q2_87465, element(b_87463, i_87466), t_87464}; call(G.mix3_265, undefined, t208212, uint32_t(3)); });
}
// function 106931
Value w14382(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87572 = c.fn->held_()[0]; const Value b_87573 = c.fn->held_()[1]; const Value most2_87574 = c.fn->held_()[2];  Value d_87575 = c[0]; 
return ({ const Value t208328[] = {a2_87572, b_87573, Value((num(({ const Value t208329[] = {d_87575}; call(G.capeGreen_3368, undefined, t208329, uint32_t(1)); })) * num(most2_87574)))}; call(G.rgb8_3349, undefined, t208328, uint32_t(3)); });
}
// species 107580
Value w14406(const Call& c) { (void)c;     Value r4_87602 = c[0]; 
return (less(r4_87602, Value(0.36), 0) ? listed({TX(1983), Value(7.0), Value(13.0)}) : (less(r4_87602, Value(0.6), 0) ? listed({TX(13083), Value(12.0), Value(22.0)}) : (less(r4_87602, Value(0.72), 0) ? listed({TX(13213), Value(1.0), Value(2.2)}) : (less(r4_87602, Value(0.9), 0) ? listed({TX(24), Value(1.0), Value(2.4)}) : listed({TX(13073), Value(1.2), Value(2.4)})))));
}
// function 108634
Value w14493(const Call& c) { (void)c;   const double x_87870 = num(c.fn->held_()[0]); const double y_87872 = num(c.fn->held_()[1]);  Value __87875 = c[0]; Value k_87876 = c[1]; 
return listed({listed({Value((x_87870 + (num(k_87876) * 0.52))), Value(y_87872)}), listed({Value((x_87870 + (num(k_87876) * 0.52))), Value((y_87872 + 2.2))})});
}
// function 109722
Value w14586(const Call& c) { (void)c;     Value c2_88147 = c[0]; Value a2_88148 = c[1]; Value b_88149 = c[2]; Value y_88150 = c[3]; 
(void)({ const Value t209510 = c2_88147; ({ const Value t209511[] = {Value((num(a2_88148) - 0.3)), add(y_88150, Value(0.14))}; invoke(t209510, NM(326), SITE(132040), t209511, uint32_t(2)); }); });
(void)({ const Value t209512 = c2_88147; ({ const Value t209513[] = {Value((num(add(a2_88148, b_88149)) / 2.0)), add(y_88150, Value(0.3)), add(b_88149, Value(0.5)), add(y_88150, Value(0.22))}; invoke(t209512, NM(327), SITE(132041), t209513, uint32_t(4)); }); });
(void)({ const Value t209514 = c2_88147; ({ const Value t209515[] = {Value((num(add(a2_88148, b_88149)) / 2.0)), add(y_88150, Value(0.1)), Value((num(a2_88148) - 0.3)), add(y_88150, Value(0.14))}; invoke(t209514, NM(327), SITE(132042), t209515, uint32_t(4)); }); });
return Value(true);
}
// armadillo 111462
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89195 = c[0]; Value q2_89196 = c[1]; Value T6_89197 = c[2]; 
const Value t212786 = listOf(({ const Value t212782[] = {({ Value t212785 = get(K2_89195, NM(507), SITE(134064)); add(t212785, Value((num(({ const Value t212783 = T6_89197; ({ const Value t212784[] = {Value(2.0)}; invoke(t212783, NM(61), SITE(134065), t212784, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_3477, undefined, t212782, uint32_t(3)); })); Value at19_89198 = element(t212786, 0.0); Value dir_89199 = element(t212786, 1.0); Value P15_89200 = ({ const Value t212787[] = {K2_89195, ({ Value t212788 = get(T6_89197, NM(7), SITE(134066)); add(t212788, Value((num(at19_89198) * num(get(T6_89197, NM(302), SITE(134067)))))); }), get(T6_89197, NM(8), SITE(134068)), get(T6_89197, NM(302), SITE(134069)), get(T6_89197, NM(190), SITE(134070)), dir_89199}; call(G.pen5_3198, undefined, t212787, uint32_t(6)); });
Value g_89201 = ({ const Value t212789 = T6_89197; ({ const Value t212790[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t212789, NM(204), SITE(134071), t212790, uint32_t(1)); }); }); double s2_89202 = (0.05 * std::sin((num(get(K2_89195, NM(507), SITE(134072))) * 7.0)));
for (Walk t212791(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t212791.next();) { const Value t212792 = listOf(t212791.now()); Value a2_89203 = element(t212792, 0.0); Value e_89204 = element(t212792, 1.0);
(void)({ const Value t212793 = P15_89200; ({ const Value t212794[] = {listed({listed({listed({a2_89203, Value(0.12)}), listed({add(a2_89203, Value((s2_89202 * num(e_89204)))), Value(0.01)})})}), g_89201, Value(Jmax(1.2, (0.05 * num(get(T6_89197, NM(302), SITE(134073))))))}; invoke(t212793, NM(210), SITE(134074), t212794, uint32_t(3)); }); });
}
(void)({ const Value t212795 = P15_89200; ({ const Value t212796[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_89201, Value(Jmax(1.0, (0.035 * num(get(T6_89197, NM(302), SITE(134075))))))}; invoke(t212795, NM(210), SITE(134076), t212796, uint32_t(3)); }); });
(void)({ const Value t212797 = P15_89200; ({ const Value t212798[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_89201}; invoke(t212797, NM(487), SITE(134077), t212798, uint32_t(2)); }); });
(void)({ const Value t212799 = P15_89200; ({ const Value t212800[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_89201}; invoke(t212799, NM(722), SITE(134078), t212800, uint32_t(2)); }); });
(void)({ const Value t212801 = P15_89200; ({ const Value t212802[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t212803 = K2_89195; ({ const Value t212804[] = {G.BLACK15_3436, Value(0.4)}; invoke(t212803, NM(479), SITE(134079), t212804, uint32_t(2)); }); }), Value(0.8)}; invoke(t212801, NM(210), SITE(134080), t212802, uint32_t(3)); }); });
return undefined;
}
// sugarmill 113369
Value w14853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90042 = c[0]; Value i_90043 = c[1]; Value T6_90044 = c[2]; 
Value P15_90045 = ({ const Value t215277[] = {K2_90042, T6_90044}; call(G.P04_3508, undefined, t215277, uint32_t(2)); }); const Value t215278 = T6_90044; needObject(t215278); Value mat5_90046 = get(t215278, NM(484), SITE(135457)); Value r4_90047 = get(t215278, NM(61), SITE(135458)); Value m3_90048 = get(t215278, NM(302), SITE(135459)); Value w_90049 = ({ const Value t215279[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_90046, undefined, t215279, uint32_t(1)); }); Value dk_90050 = ({ const Value t215280[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_90046, undefined, t215280, uint32_t(1)); }); Value on14_90051 = ({ const Value t215281[] = {K2_90042}; call(G.season2_3512, undefined, t215281, uint32_t(1)); });
(void)({ const Value t215282 = P15_90045; ({ const Value t215283[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_90049}; invoke(t215282, NM(488), SITE(135460), t215283, uint32_t(5)); }); });
(void)({ const Value t215284 = P15_90045; ({ const Value t215285[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_90050}; invoke(t215284, NM(487), SITE(135461), t215285, uint32_t(2)); }); });
(void)({ const Value t215286 = P15_90045; ({ const Value t215287[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_90049}; invoke(t215286, NM(488), SITE(135462), t215287, uint32_t(5)); }); });
(void)({ const Value t215288 = P15_90045; ({ const Value t215289[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_90050}; invoke(t215288, NM(488), SITE(135463), t215289, uint32_t(5)); }); });
(void)({ const Value t215290 = P15_90045; ({ const Value t215291[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t215292[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_90046, undefined, t215292, uint32_t(1)); })}; invoke(t215290, NM(488), SITE(135464), t215291, uint32_t(5)); }); });
(void)({ const Value t215293 = P15_90045; ({ const Value t215294[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_90050}; invoke(t215293, NM(487), SITE(135465), t215294, uint32_t(2)); }); });
{ double e_90052 = 0.0;
for (; (e_90052 < 14.0); (e_90052 = (e_90052 + 1.0))) {
(void)({ const Value t215296 = P15_90045; ({ const Value t215297[] = {Value(((-66.0) + (e_90052 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t215298[] = {K2_90042, ({ const Value t215299[] = {Value(e_90052)}; call(r4_90047, undefined, t215299, uint32_t(1)); })}; call(G.pane7_3197, undefined, t215298, uint32_t(2)); }), Value(less(m3_90048, Value(1.0), 1))}; invoke(t215296, NM(488), SITE(135466), t215297, uint32_t(6)); }); });
} }
(void)({ const Value t215300[] = {K2_90042, P15_90045, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_90043, NM(516), SITE(135467)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_3517, undefined, t215300, uint32_t(12)); });
for (Walk t215301(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t215301.next();) { const Value t215302 = listOf(t215301.now()); Value x_90053 = element(t215302, 0.0); Value H7_90054 = element(t215302, 1.0);
{
(void)({ const Value t215303 = P15_90045; ({ const Value t215304[] = {listed({listed({Value((num(x_90053) - 1.8)), Value(16.0)}), listed({Value((num(x_90053) - 1.4)), H7_90054}), listed({add(x_90053, Value(1.4)), H7_90054}), listed({add(x_90053, Value(1.8)), Value(16.0)})}), ({ const Value t215305[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_90046, undefined, t215305, uint32_t(1)); })}; invoke(t215303, NM(487), SITE(135468), t215304, uint32_t(2)); }); });
(void)({ const Value t215306 = P15_90045; ({ const Value t215307[] = {Value((num(x_90053) - 1.6)), Value((num(H7_90054) - 4.0)), Value(3.2), Value(2.0), ({ const Value t215308[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_90046, undefined, t215308, uint32_t(1)); }), Value(false)}; invoke(t215306, NM(488), SITE(135469), t215307, uint32_t(6)); }); });
if (less(on14_90051, Value(0.1), 1)) {
{ double e_90055 = 0.0;
for (; (e_90055 < 6.0); (e_90055 = (e_90055 + 1.0))) {
{
Value u_90056 = ({ Value t215310 = get(K2_90042, NM(507), SITE(135470)); double t215311 = e_90055; f379(t215310, 0.05, t215311, Value(6.0), Value((num(x_90053) * 0.01))); });
(void)({ Value t215322 = get(K2_90042, NM(186), SITE(135471)); Value t215323 = ({ Value t215314 = ({ const Value t215312 = P15_90045; ({ const Value t215313[] = {x_90053}; invoke(t215312, NM(481), SITE(135472), t215313, uint32_t(1)); }); }); add(t215314, Value((((num(u_90056) * 34.0) + 2.0) * num(m3_90048)))); }); Value t215324 = ({ const Value t215315 = P15_90045; ({ const Value t215316[] = {({ Value t215317 = add(H7_90054, Value(3.0)); add(t215317, Value((num(u_90056) * 20.0))); })}; invoke(t215315, NM(485), SITE(135473), t215316, uint32_t(1)); }); }); double t215325 = ((2.4 + (8.0 * num(u_90056))) * num(m3_90048)); Value t215326 = ({ const Value t215318 = K2_90042; ({ const Value t215319[] = {get(get(K2_90042, NM(207), SITE(135474)), NM(506), SITE(135475)), G.WHITE18_3500, Value((0.5 * num(get(get(K2_90042, NM(207), SITE(135476)), NM(502), SITE(135477)))))}; invoke(t215318, NM(480), SITE(135478), t215319, uint32_t(3)); }); }); double t215327 = ({ double t215321 = ({ double t215320 = (0.46 * num(on14_90051)); (t215320 * (1.0 - num(u_90056))); }); (t215321 * Jmin(1.0, (num(u_90056) * 8.0))); }); f417(t215322, t215323, t215324, t215325, t215326, Value(t215327), Value(e_90055)); });
}
} }
}
}
}
(void)({ const Value t215328 = P15_90045; ({ const Value t215329[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_90050, Value(Jmax(1.4, (1.4 * num(m3_90048))))}; invoke(t215328, NM(210), SITE(135479), t215329, uint32_t(3)); }); });
(void)({ const Value t215330 = P15_90045; ({ const Value t215331[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t215332[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_90046, undefined, t215332, uint32_t(1)); })}; invoke(t215330, NM(488), SITE(135480), t215331, uint32_t(5)); }); });
(void)({ const Value t215333 = P15_90045; ({ const Value t215334[] = {TX(13476), Value(58.0), Value(5.7), Value(1.7), ({ const Value t215335 = K2_90042; ({ const Value t215336[] = {G.WHITE18_3500, Value(0.95)}; invoke(t215335, NM(479), SITE(135481), t215336, uint32_t(2)); }); })}; invoke(t215333, NM(39), SITE(135482), t215334, uint32_t(5)); }); });
if (less(on14_90051, Value(0.3), 1)) {
{ double e_90057 = 0.0;
for (; (e_90057 < 3.0); (e_90057 = (e_90057 + 1.0))) {
{
double x_90058 = (84.0 + (e_90057 * 17.0));
(void)({ const Value t215338 = P15_90045; ({ const Value t215339[] = {Value((x_90058 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t215340[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_90046, undefined, t215340, uint32_t(1)); })}; invoke(t215338, NM(488), SITE(135483), t215339, uint32_t(5)); }); });
(void)({ const Value t215341 = P15_90045; ({ const Value t215342[] = {listed({listed({Value((x_90058 - 6.0)), Value(4.2)}), listed({Value((x_90058 - 3.0)), Value(5.2)}), listed({Value((x_90058 + 3.0)), Value(5.4)}), listed({Value((x_90058 + 6.0)), Value(4.2)})}), ({ const Value t215343[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_90046, undefined, t215343, uint32_t(1)); })}; invoke(t215341, NM(487), SITE(135484), t215342, uint32_t(2)); }); });
(void)({ const Value t215344 = P15_90045; ({ const Value t215345[] = {Value((x_90058 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t215346[] = {({ Value t215347 = G.SHADE_3441; element(t215347, e_90057); })}; call(mat5_90046, undefined, t215346, uint32_t(1)); })}; invoke(t215344, NM(488), SITE(135485), t215345, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t215348[] = {K2_90042, P15_90045, ({ const Value t215349 = global(NM(122), SITE(135486)); ({ const Value t215350[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14854, "", 2, {}, 2))}; invoke(t215349, NM(123), SITE(135487), t215350, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t215348, uint32_t(6)); });
if (less(get(get(K2_90042, NM(207), SITE(135488)), NM(65), SITE(135489)), Value(0.01), 1)) {
(void)({ const Value t215351[] = {K2_90042, ({ const Value t215352 = P15_90045; ({ const Value t215353[] = {Value(8.0)}; invoke(t215352, NM(481), SITE(135490), t215353, uint32_t(1)); }); }), ({ const Value t215354 = P15_90045; ({ const Value t215355[] = {Value(16.0)}; invoke(t215354, NM(485), SITE(135491), t215355, uint32_t(1)); }); }), Value((40.0 * num(m3_90048))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K2_90042, NM(207), SITE(135492)), NM(65), SITE(135493)))))}; call(G.glow3_3199, undefined, t215351, uint32_t(6)); });
}
return undefined;
}
// chapter 115693
Value w15053(const Call& c) { (void)c;     Value w_90877 = c[0]; Value s2_90878 = c[1]; 
Value c2_90879 = ({ const Value t217443 = w_90877; ({ const Value t217444[] = {s2_90878}; invoke(t217443, NM(455), SITE(136735), t217444, uint32_t(1)); }); });
return c2_90879;
}
// green 115884
Value w15083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91019 = c[0]; Value y_91020 = c[1]; Value w_91021 = c[2]; Value h4_91022 = c[3]; Value sd_91023 = c[4]; Value t217671 = c[5]; if (t217671.undef()) t217671 = Value(1.0); Value dense_91024 = t217671; 
const Value t217672 = self; needObject(t217672); Value c2_91025 = get(t217672, NM(186), SITE(136885)); double n3_91026 = Jmax(2.0, Jround((((num(w_91021) / Jmax(num(h4_91022), 0.8)) * 1.5) * num(dense_91024))));
{ double e_91027 = 0.0;
for (; (e_91027 < 2.0); (e_91027 = (e_91027 + 1.0))) {
{
(void)({ const Value t217674 = c2_91025; invoke(t217674, NM(119), SITE(136886), nullptr, uint32_t(0)); });
{ double i_91028 = 0.0;
for (; (i_91028 < n3_91026); (i_91028 = (i_91028 + 1.0))) {
{
double r4_91029 = (num(h4_91022) * (0.42 + (0.3 * num(({ const Value t217676[] = {sd_91023, Value(i_91028), Value(e_91027)}; call(G.hash_268, undefined, t217676, uint32_t(3)); }))))); Value X_91030 = add(x_91019, Value(((({ double t217678 = (i_91028 + 0.2); (t217678 + (0.6 * num(({ const Value t217677[] = {sd_91023, Value(i_91028), Value((e_91027 + 3.0))}; call(G.hash_268, undefined, t217677, uint32_t(3)); })))); }) * num(w_91021)) / n3_91026))); Value Y_91031 = ({ Value t217682 = add(y_91020, Value((r4_91029 * 0.6))); add(t217682, Value(({ double t217681 = ({ double t217680 = (num(h4_91022) * 0.3); (t217680 * num(({ const Value t217679[] = {sd_91023, Value(i_91028), Value((e_91027 + 5.0))}; call(G.hash_268, undefined, t217679, uint32_t(3)); }))); }); (t217681 * (truthy(e_91027) ? 1.0 : 0.4)); }))); });
(void)({ const Value t217683 = c2_91025; ({ const Value t217684[] = {add(X_91030, Value(r4_91029)), Y_91031}; invoke(t217683, NM(326), SITE(136887), t217684, uint32_t(2)); }); });
(void)({ const Value t217685 = c2_91025; ({ const Value t217686[] = {X_91030, Y_91031, Value(r4_91029), Value(0.0), Value(G.TAU47_3644)}; invoke(t217685, NM(275), SITE(136888), t217686, uint32_t(5)); }); });
}
} }
(void)({ const Value t217690 = ({ const Value t217687 = self; ({ const Value t217688[] = {({ Value t217689 = G.LEAFS_3654; element(t217689, double(i32(num(add(sd_91023, Value(e_91027)))) & i32(3.0))); })}; invoke(t217687, NM(779), SITE(136889), t217688, uint32_t(1)); }); }); set(c2_91025, NM(27), t217690, SITE(136890)); t217690; });
(void)({ const Value t217691 = c2_91025; invoke(t217691, NM(204), SITE(136891), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// roofing 115981
Value w15088(const Call& c) { (void)c;     Value B14_91041 = c[0]; Value w_91042 = c[1]; Value y_91043 = c[2]; Value sd_91044 = c[3]; 

(void)({ const Value t217713 = B14_91041; ({ const Value t217714[] = {Value(((-num(w_91042)) * 0.3)), y_91043, Value((num(w_91042) * 0.22)), Value((2.4 + (2.0 * num(f15089(1.0, sd_91044))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t217713, NM(488), SITE(136908), t217714, uint32_t(5)); }); });
(void)({ const Value t217715 = B14_91041; ({ const Value t217716[] = {Value((num(w_91042) * 0.06)), y_91043, Value((num(w_91042) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t217715, NM(488), SITE(136909), t217716, uint32_t(5)); }); });
(void)({ const Value t217717 = B14_91041; ({ const Value t217718[] = {listed({listed({Value(({ double t217719 = (num(w_91042) * 0.2); (t217719 * (num(f15089(2.0, sd_91044)) - 0.5)); })), y_91043}), listed({Value(({ double t217720 = (num(w_91042) * 0.2); (t217720 * (num(f15089(2.0, sd_91044)) - 0.5)); })), ({ Value t217721 = add(y_91043, Value(7.0)); add(t217721, Value((9.0 * num(f15089(3.0, sd_91044))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t217717, NM(49), SITE(136910), t217718, uint32_t(3)); }); });
if (less(f15089(4.0, sd_91044), Value(0.5), 0)) {
{
(void)({ const Value t217722 = B14_91041; ({ const Value t217723[] = {Value(((-num(w_91042)) * 0.46)), y_91043, Value((num(w_91042) * 0.92)), Value(2.4), sd_91044}; invoke(t217722, NM(97), SITE(136911), t217723, uint32_t(5)); }); });
}
}
return undefined;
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
// P15 117835
Value f15262(Value q2_91816, Value B14_91812) { 
return (truthy(get(B14_91812, NM(126), SITE(137807))) ? listed({Value(((num(element(q2_91816, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_91816, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_91816, 2.0)) * 0.34) + 14.0))}) : q2_91816);
}
Value w15262(const Call& c) { (void)c; const Value B14_91812 = c.fn->held_()[0]; return Value(f15262(c[0], B14_91812)); }
// height 117838
Value w15267(const Call& c) { (void)c;      
return Value(0.0);
}
// apply 118759
Value w15293(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_3748;
}
// hexa 119573
Value w15325(const Call& c) { (void)c;     Value v_92018 = c[0]; 
return (equal(Value(kindOf(v_92018)), TX(495)) ? ({ const Value t219831 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219832[] = {Value(function(w15326, "", 1, {v_92018}, 2))}; invoke(t219831, NM(16), SITE(138041), t219832, uint32_t(1)); }); }) : v_92018);
}
// printer 120020
Value w15357(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92136 = c[0]; Value i_92137 = c[1]; Value T6_92138 = c[2]; 
Value P15_92139 = ({ const Value t220039[] = {K2_92136, i_92137, T6_92138}; call(G.begin2_3862, undefined, t220039, uint32_t(3)); }); Value mat5_92140 = ({ const Value t220040[] = {K2_92136, T6_92138}; call(G.matOf_3879, undefined, t220040, uint32_t(2)); }); const Value t220041 = K2_92136; needObject(t220041); Value c2_92141 = get(t220041, NM(186), SITE(138162)); Value time_92142 = get(t220041, NM(507), SITE(138163)); Value L5_92143 = get(t220041, NM(207), SITE(138164)); Value wall6_92144 = ({ const Value t220042[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_92140, undefined, t220042, uint32_t(1)); }); double C7_92145 = 420.0; double u_92146 = (Jmod(num(add(time_92142, Value(Jmod(num(get(i_92137, NM(516), SITE(138165))), C7_92145)))), C7_92145) / C7_92145); double h4_92147 = (Jmin(1.0, (u_92146 * 1.15)) * 6.4);
for (Walk t220043(listed({Value((-34.0)), Value((-18.0))})); t220043.next();) { Value x_92155 = t220043.now();
{
(void)f15358(x_92155, 7.0, 9.0, c2_92141, P15_92139, wall6_92144, mat5_92140);
(void)({ const Value t220044 = P15_92139; ({ const Value t220045[] = {listed({listed({Value((num(x_92155) - 1.3)), Value(0.0)}), listed({Value((num(x_92155) - 1.3)), Value(2.4), x_92155, Value(2.5)}), listed({add(x_92155, Value(1.3)), Value(2.4), add(x_92155, Value(1.3)), Value(0.0)})}), ({ const Value t220046 = K2_92136; ({ const Value t220047[] = {({ const Value t220048 = K2_92136; ({ const Value t220049[] = {({ const Value t220050 = mat5_92140; ({ const Value t220051[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t220050, NM(1757), SITE(138166), t220051, uint32_t(1)); }); }), G.WARM21_3648, Value((0.8 * num(get(L5_92143, NM(65), SITE(138167)))))}; invoke(t220048, NM(480), SITE(138168), t220049, uint32_t(3)); }); })}; invoke(t220046, NM(479), SITE(138169), t220047, uint32_t(1)); }); })}; invoke(t220044, NM(722), SITE(138170), t220045, uint32_t(2)); }); });
if (less(get(L5_92143, NM(65), SITE(138171)), Value(0.02), 1)) {
(void)({ const Value t220052[] = {K2_92136, ({ const Value t220053 = P15_92139; ({ const Value t220054[] = {x_92155}; invoke(t220053, NM(481), SITE(138172), t220054, uint32_t(1)); }); }), ({ const Value t220055 = P15_92139; ({ const Value t220056[] = {Value(1.4)}; invoke(t220055, NM(485), SITE(138173), t220056, uint32_t(1)); }); }), Value((5.0 * num(get(P15_92139, NM(302), SITE(138174))))), G.WARM21_3648, Value((0.5 * num(get(L5_92143, NM(65), SITE(138175)))))}; call(G.glow3_3199, undefined, t220052, uint32_t(6)); });
}
}
}
(void)f15358(Value(6.0), 8.0, h4_92147, c2_92141, P15_92139, wall6_92144, mat5_92140);
double X_92149 = (6.0 + ((7.0 * std::sin((num(time_92142) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_92147 / 7.6), 2.0))))));
(void)({ const Value t220057 = P15_92139; ({ const Value t220058[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t220059[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_92140, undefined, t220059, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_92139, NM(302), SITE(138176))))))}; invoke(t220057, NM(210), SITE(138177), t220058, uint32_t(3)); }); });
(void)({ const Value t220060 = P15_92139; ({ const Value t220061[] = {({ const Value t220062 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t220063[] = {Value(function(w15360, "", 1, {}, 2))}; invoke(t220062, NM(16), SITE(138178), t220063, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t220060, NM(210), SITE(138179), t220061, uint32_t(3)); }); });
(void)({ const Value t220064 = P15_92139; ({ const Value t220065[] = {Value((X_92149 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t220066[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_92140, undefined, t220066, uint32_t(1)); })}; invoke(t220064, NM(488), SITE(138180), t220065, uint32_t(5)); }); });
(void)({ const Value t220067 = P15_92139; ({ const Value t220068[] = {listed({listed({listed({Value(X_92149), Value(9.4)}), listed({Value(X_92149), Value((h4_92147 + 0.3))})})}), ({ const Value t220069[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92140, undefined, t220069, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P15_92139, NM(302), SITE(138181))))))}; invoke(t220067, NM(210), SITE(138182), t220068, uint32_t(3)); }); });
(void)({ const Value t220072 = ({ const Value t220070 = K2_92136; ({ const Value t220071[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t220070, NM(479), SITE(138183), t220071, uint32_t(1)); }); }); set(c2_92141, NM(27), t220072, SITE(138184)); t220072; });
(void)({ const Value t220073 = c2_92141; ({ const Value t220074[] = {Value((num(({ const Value t220075 = P15_92139; ({ const Value t220076[] = {Value(X_92149)}; invoke(t220075, NM(481), SITE(138185), t220076, uint32_t(1)); }); })) - 1.4)), ({ const Value t220077 = P15_92139; ({ const Value t220078[] = {Value((h4_92147 + 0.3))}; invoke(t220077, NM(485), SITE(138186), t220078, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t220073, NM(46), SITE(138187), t220074, uint32_t(4)); }); });
(void)({ const Value t220079[] = {K2_92136, ({ const Value t220080 = P15_92139; ({ const Value t220081[] = {Value(X_92149)}; invoke(t220080, NM(481), SITE(138188), t220081, uint32_t(1)); }); }), ({ const Value t220082 = P15_92139; ({ const Value t220083[] = {Value(h4_92147)}; invoke(t220082, NM(485), SITE(138189), t220083, uint32_t(1)); }); }), Value((2.2 * num(get(P15_92139, NM(302), SITE(138190))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_3199, undefined, t220079, uint32_t(6)); });
(void)({ const Value t220084 = P15_92139; ({ const Value t220085[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t220086[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_92140, undefined, t220086, uint32_t(1)); })}; invoke(t220084, NM(722), SITE(138191), t220085, uint32_t(2)); }); });
(void)({ const Value t220087[] = {K2_92136, P15_92139, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3880, undefined, t220087, uint32_t(6)); });
(void)({ const Value t220088[] = {K2_92136, add(get(i_92137, NM(103), SITE(138192)), Value(21.0)), Value((num(get(i_92137, NM(522), SITE(138193))) - 3.0)), made(SHAPE(2185), {Value((-1.0)), TX(1080), element(G.HUE2_3871, 2.0)})}; call(G.standing2_3811, undefined, t220088, uint32_t(4)); });
return undefined;
}
// solar 121273
Value w15439(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92627 = c[0]; Value i_92628 = c[1]; Value T6_92629 = c[2]; 
Value P15_92630 = ({ const Value t221531[] = {K2_92627, i_92628, T6_92629}; call(G.begin2_3862, undefined, t221531, uint32_t(3)); }); Value mat5_92631 = ({ const Value t221532[] = {K2_92627, T6_92629}; call(G.matOf_3879, undefined, t221532, uint32_t(2)); }); const Value t221533 = K2_92627; needObject(t221533); Value L5_92632 = get(t221533, NM(207), SITE(139053)); Value c2_92633 = get(t221533, NM(186), SITE(139054)); Value a2_92634 = ({ const Value t221534[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K2_92627, NM(544), SITE(139055)), NM(501), SITE(139056)), NM(547), SITE(139057))))))), Value(0.35), Value(1.2)}; call(G.clamp4_264, undefined, t221534, uint32_t(3)); });
{ double row9_92635 = 1.0;
for (; (row9_92635 >= 0.0); (row9_92635 = (row9_92635 - 1.0))) {
{ double e_92636 = (-4.0);
for (; (e_92636 <= 4.0); (e_92636 = (e_92636 + 1.0))) {
{
double x_92637 = ({ double t221537 = (e_92636 * 9.0); (t221537 + (row9_92635 * 4.0)); }); double y_92638 = (3.4 + (row9_92635 * 2.2)); double w_92639 = 3.8; double h4_92640 = ((2.4 * std::sin(num(a2_92634))) + 0.5); double k_92641 = (num(get(L5_92632, NM(271), SITE(139058))) * 0.9);
(void)({ const Value t221538 = P15_92630; ({ const Value t221539[] = {listed({listed({listed({Value(x_92637), Value((row9_92635 * 1.2))}), listed({Value(x_92637), Value(y_92638)})})}), null, Value(1.2)}; invoke(t221538, NM(210), SITE(139059), t221539, uint32_t(3)); }); });
(void)({ const Value t221540 = P15_92630; ({ const Value t221541[] = {listed({listed({Value((x_92637 - w_92639)), Value(((y_92638 - h4_92640) + (k_92641 * 0.5)))}), listed({Value((x_92637 - w_92639)), Value(((y_92638 + h4_92640) + (k_92641 * 0.5)))}), listed({Value((x_92637 + w_92639)), Value(((y_92638 + h4_92640) - (k_92641 * 0.5)))}), listed({Value((x_92637 + w_92639)), Value(((y_92638 - h4_92640) - (k_92641 * 0.5)))})}), ({ const Value t221542[] = {G.SOLAR_3861}; call(mat5_92631, undefined, t221542, uint32_t(1)); })}; invoke(t221540, NM(487), SITE(139060), t221541, uint32_t(2)); }); });
(void)({ const Value t221543 = c2_92633; const Value t221545 = get(t221543, NM(30), SITE(139061)); const double t221546 = (num(t221545) * 0.55); set(t221543, NM(30), Value(t221546), SITE(139062)); t221546; });
(void)({ const Value t221547 = P15_92630; ({ const Value t221548[] = {({ Arr* t221549 = array(2); t221549->push(listed({listed({Value((x_92637 - w_92639)), Value((y_92638 + (k_92641 * 0.5)))}), listed({Value((x_92637 + w_92639)), Value((y_92638 - (k_92641 * 0.5)))})})); spread(t221549, ({ const Value t221550 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t221551[] = {Value(function(w15440, "", 1, {Value(x_92637), Value(w_92639), Value(y_92638), Value(h4_92640), Value(k_92641)}, 2))}; invoke(t221550, NM(16), SITE(139063), t221551, uint32_t(1)); }); })); Value{t221549}; }), ({ const Value t221552 = T6_92629; ({ const Value t221553[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t221552, NM(484), SITE(139064), t221553, uint32_t(1)); }); }), Value(0.7)}; invoke(t221547, NM(210), SITE(139065), t221548, uint32_t(3)); }); });
(void)({ const Value t221554 = c2_92633; const Value t221556 = get(t221554, NM(30), SITE(139066)); const double t221557 = (num(t221556) / 0.55); set(t221554, NM(30), Value(t221557), SITE(139067)); t221557; });
if (less(get(L5_92632, NM(513), SITE(139068)), Value(0.1), 1)) {
{
(void)({ const Value t221560 = ({ const Value t221558 = K2_92627; ({ const Value t221559[] = {G.WHITE24_3852, Value((0.22 * num(get(L5_92632, NM(513), SITE(139069)))))}; invoke(t221558, NM(479), SITE(139070), t221559, uint32_t(2)); }); }); set(c2_92633, NM(27), t221560, SITE(139071)); t221560; });
(void)({ const Value t221561 = c2_92633; invoke(t221561, NM(119), SITE(139072), nullptr, uint32_t(0)); });
(void)({ const Value t221562 = c2_92633; ({ const Value t221563[] = {({ const Value t221564 = P15_92630; ({ const Value t221565[] = {Value((x_92637 - w_92639))}; invoke(t221564, NM(481), SITE(139073), t221565, uint32_t(1)); }); }), ({ const Value t221566 = P15_92630; ({ const Value t221567[] = {Value(((y_92638 + h4_92640) + (k_92641 * 0.5)))}; invoke(t221566, NM(485), SITE(139074), t221567, uint32_t(1)); }); })}; invoke(t221562, NM(326), SITE(139075), t221563, uint32_t(2)); }); });
(void)({ const Value t221568 = c2_92633; ({ const Value t221569[] = {({ const Value t221570 = P15_92630; ({ const Value t221571[] = {Value((x_92637 - (w_92639 * 0.2)))}; invoke(t221570, NM(481), SITE(139076), t221571, uint32_t(1)); }); }), ({ const Value t221572 = P15_92630; ({ const Value t221573[] = {Value((y_92638 + h4_92640))}; invoke(t221572, NM(485), SITE(139077), t221573, uint32_t(1)); }); })}; invoke(t221568, NM(276), SITE(139078), t221569, uint32_t(2)); }); });
(void)({ const Value t221574 = c2_92633; ({ const Value t221575[] = {({ const Value t221576 = P15_92630; ({ const Value t221577[] = {Value((x_92637 - (w_92639 * 0.7)))}; invoke(t221576, NM(481), SITE(139079), t221577, uint32_t(1)); }); }), ({ const Value t221578 = P15_92630; ({ const Value t221579[] = {Value((y_92638 - h4_92640))}; invoke(t221578, NM(485), SITE(139080), t221579, uint32_t(1)); }); })}; invoke(t221574, NM(276), SITE(139081), t221575, uint32_t(2)); }); });
(void)({ const Value t221580 = c2_92633; ({ const Value t221581[] = {({ const Value t221582 = P15_92630; ({ const Value t221583[] = {Value((x_92637 - w_92639))}; invoke(t221582, NM(481), SITE(139082), t221583, uint32_t(1)); }); }), ({ const Value t221584 = P15_92630; ({ const Value t221585[] = {Value(((y_92638 - h4_92640) + (k_92641 * 0.5)))}; invoke(t221584, NM(485), SITE(139083), t221585, uint32_t(1)); }); })}; invoke(t221580, NM(276), SITE(139084), t221581, uint32_t(2)); }); });
(void)({ const Value t221586 = c2_92633; invoke(t221586, NM(204), SITE(139085), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t221587 = P15_92630; ({ const Value t221588[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t221589[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_92631, undefined, t221589, uint32_t(1)); })}; invoke(t221587, NM(488), SITE(139086), t221588, uint32_t(5)); }); });
(void)({ const Value t221590[] = {K2_92627, P15_92630, Value((-43.0)), Value(3.5), G.MINT2_3858, Value(0.8)}; call(G.c4_3881, undefined, t221590, uint32_t(6)); });
return undefined;
}
// luggage 121678
Value w15476(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92922 = c[0]; Value q2_92923 = c[1]; Value T6_92924 = c[2]; 
const Value t222335 = listOf(({ const Value t222331[] = {({ Value t222334 = get(K2_92922, NM(507), SITE(139554)); add(t222334, Value((90.0 * num(({ const Value t222332 = q2_92923; ({ const Value t222333[] = {Value(1.0)}; invoke(t222332, NM(61), SITE(139555), t222333, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_3865, undefined, t222331, uint32_t(3)); })); Value u_92925 = element(t222335, 0.0); Value dir_92926 = element(t222335, 1.0); Value X_92927 = add(get(q2_92923, NM(103), SITE(139556)), u_92925); Value x_92928 = ({ const Value t222336 = K2_92922; ({ const Value t222337[] = {X_92927, get(q2_92923, NM(522), SITE(139557))}; invoke(t222336, NM(523), SITE(139558), t222337, uint32_t(2)); }); }); Value y_92929 = add(({ const Value t222338 = K2_92922; ({ const Value t222339[] = {({ const Value t222340 = get(K2_92922, NM(515), SITE(139559)); ({ const Value t222341[] = {X_92927}; invoke(t222340, NM(42), SITE(139560), t222341, uint32_t(1)); }); }), get(q2_92923, NM(522), SITE(139561))}; invoke(t222338, NM(524), SITE(139562), t222339, uint32_t(2)); }); }), Value(1.0)); Value P15_92930 = ({ const Value t222342[] = {K2_92922, x_92928, y_92929, get(T6_92924, NM(302), SITE(139563)), get(T6_92924, NM(190), SITE(139564)), dir_92926}; call(G.pen5_3198, undefined, t222342, uint32_t(6)); }); Value f3_92931 = get(T6_92924, NM(204), SITE(139565));
(void)({ const double t222343 = 0.9; set(get(K2_92922, NM(186), SITE(139566)), NM(290), Value(t222343), SITE(139567)); t222343; });
(void)({ const Value t222344 = T6_92924; ({ const Value t222345[] = {x_92928, y_92929, Value(1.6)}; invoke(t222344, NM(239), SITE(139568), t222345, uint32_t(3)); }); });
{ double e_92932 = 0.0;
for (; (e_92932 < 3.0); (e_92932 = (e_92932 + 1.0))) {
{
double a2_92933 = ((-e_92932) * 1.7);
(void)({ const Value t222347 = P15_92930; ({ const Value t222348[] = {Value((a2_92933 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t222349[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_92931, undefined, t222349, uint32_t(1)); })}; invoke(t222347, NM(488), SITE(139569), t222348, uint32_t(5)); }); });
(void)({ const Value t222350 = P15_92930; ({ const Value t222351[] = {Value((a2_92933 - 0.4)), Value(0.18), Value(0.16), ({ const Value t222352[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92931, undefined, t222352, uint32_t(1)); }), Value(true)}; invoke(t222350, NM(349), SITE(139570), t222351, uint32_t(5)); }); });
(void)({ const Value t222353 = P15_92930; ({ const Value t222354[] = {Value((a2_92933 + 0.4)), Value(0.18), Value(0.16), ({ const Value t222355[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_92931, undefined, t222355, uint32_t(1)); }), Value(true)}; invoke(t222353, NM(349), SITE(139571), t222354, uint32_t(5)); }); });
(void)({ const Value t222356 = P15_92930; ({ const Value t222357[] = {Value((a2_92933 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t222358[] = {({ Value t222360 = G.HUE2_3871; element(t222360, double(i32(num(({ Value t222359 = get(q2_92923, NM(532), SITE(139572)); add(t222359, Value(e_92932)); }))) & i32(3.0))); })}; call(f3_92931, undefined, t222358, uint32_t(1)); })}; invoke(t222356, NM(488), SITE(139573), t222357, uint32_t(5)); }); });
(void)({ const Value t222361 = P15_92930; ({ const Value t222362[] = {Value((a2_92933 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t222363[] = {({ Value t222365 = G.HUE2_3871; element(t222365, double(i32(num(add(({ Value t222364 = get(q2_92923, NM(532), SITE(139574)); add(t222364, Value(e_92932)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_92931, undefined, t222363, uint32_t(1)); })}; invoke(t222361, NM(488), SITE(139575), t222362, uint32_t(5)); }); });
}
} }
(void)({ const Value t222366[] = {K2_92922, add(X_92927, Value((num(dir_92926) * 1.7))), get(q2_92923, NM(522), SITE(139576)), made(SHAPE(2204), {dir_92926, Value((num(u_92925) * 4.6)), Value(((num(get(q2_92923, NM(532), SITE(139577))) * 7.0) + 3.0))})}; call(G.who_3872, undefined, t222366, uint32_t(4)); });
return undefined;
}
// meadow2 122150
Value w15529(const Call& c) { (void)c;     Value t222558 = c[0]; if (t222558.undef()) t222558 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_93074 = t222558; Value t222559 = c[1]; if (t222559.undef()) t222559 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_93075 = t222559; 
return Value(function(w15530, "", 1, {g_93074, w_93075}, 2));
}
// neon 123674
Value w15623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93659 = c[0]; Value P15_93660 = c[1]; Value r4_93661 = c[2]; Value i_93662 = c[3]; Value G23_93663 = c[4]; Value X_93664 = c[5]; 
Value u_93665 = ({ const Value t223564[] = {Value(1.0)}; call(r4_93661, undefined, t223564, uint32_t(1)); }); double n3_93666 = (std::fabs(num(i_93662)) * 4.0);
if (less(u_93665, Value(0.1), 0)) {
{
(void)({ const Value t223565[] = {K2_93659, P15_93660, r4_93661, i_93662, G23_93663, X_93664}; call(G.cornershrineOr_4012, undefined, t223565, uint32_t(6)); });
return undefined;
}
}
if (less(u_93665, Value(0.24), 0)) {
{
(void)({ const Value t223566[] = {K2_93659, P15_93660, Value(0.2), Value((num(G23_93663) - 0.4)), i_93662, X_93664, Value((5.0 + double(i32((num(({ const Value t223567[] = {Value(2.0)}; call(r4_93661, undefined, t223567, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_4008, undefined, t223566, uint32_t(7)); });
(void)f3872(K2_93659, P15_93660, 2.0, 9.0, (num(G23_93663) - 4.0), 8.5, i_93662);
return undefined;
}
}

if (less(u_93665, Value(0.8), 0)) {
{
double w_93669 = (less(u_93665, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t223568[] = {K2_93659, X_93664, G23_93663, Value(function(w15625, "", 0, {K2_93659, P15_93660, G23_93663, Value(w_93669), Value(n3_93666), X_93664}, 2)), Value(function(w15626, "", 0, {K2_93659, P15_93660, G23_93663, Value(w_93669), Value(n3_93666), X_93664}, 2))}; call(G.pair2_4010, undefined, t223568, uint32_t(5)); });
}
} else {
(void)({ const Value t223569[] = {K2_93659, P15_93660, Value(0.0), G23_93663, Value((n3_93666 + 1.0)), X_93664, made(SHAPE(2208), {Value((7.0 + double(i32((num(({ const Value t223570[] = {Value(3.0)}; call(r4_93661, undefined, t223570, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_4006, undefined, t223569, uint32_t(7)); });
}
return undefined;
}
// crowd3 124541
Value w15663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93824 = c[0]; Value X_93825 = c[1]; Value z_93826 = c[2]; Value n3_93827 = c[3]; Value seed2_93828 = c[4]; Value w_93829 = c[5]; Value t223816 = c[6]; if (t223816.undef()) t223816 = Value(object()); Value o_93830 = t223816; 
{ double j_93831 = 0.0;
for (; less(Value(j_93831), n3_93827, 0); (j_93831 = (j_93831 + 1.0))) {
(void)({ const Value t223818 = K2_93824; ({ const Value t223819[] = {add(X_93825, Value(((num(({ const Value t223820[] = {seed2_93828, Value(j_93831)}; call(G.hash_268, undefined, t223820, uint32_t(2)); })) - 0.5) * num(w_93829)))), add(z_93826, Value((0.6 * (num(({ const Value t223821[] = {seed2_93828, Value(j_93831), Value(2.0)}; call(G.hash_268, undefined, t223821, uint32_t(3)); })) - 0.5)))), ({ Obj* t223822 = object(4); copyInto(t223822, ({ const Value t223823 = K2_93824; ({ const Value t223824[] = {Value(({ double t223825 = (num(seed2_93828) * 7.0); (t223825 + j_93831); }))}; invoke(t223823, NM(578), SITE(140226), t223824, uint32_t(1)); }); })); t223822->put(NM(370), Value((less(({ const Value t223826[] = {seed2_93828, Value(j_93831), Value(3.0)}; call(G.hash_268, undefined, t223826, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t223822->put(NM(361), ({ Value t223829 = listed({TX(509), TX(636), TX(509), TX(1324)}); element(t223829, double(i32(({ Value t223828 = ({ const Value t223827[] = {seed2_93828, Value(j_93831), Value(4.0)}; call(G.hash_268, undefined, t223827, uint32_t(3)); }); (num(t223828) * (truthy(get(o_93830, NM(244), SITE(140227))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t223822, o_93830); Value{t223822}; })}; invoke(t223818, NM(579), SITE(140228), t223819, uint32_t(3)); }); });
} }
return undefined;
}
// function 127075
Value w15853(const Call& c) { (void)c;   const Value K2_95163 = c.fn->held_()[0]; const Value q2_95164 = c.fn->held_()[1];  Value X_95166 = c[0]; Value d_95167 = c[1]; Value u_95168 = c[2]; 
return ({ const Value t227659 = K2_95163; ({ const Value t227660[] = {X_95166, get(q2_95164, NM(522), SITE(142304)), ({ Obj* t227661 = object(6); copyInto(t227661, ({ const Value t227662 = K2_95163; ({ const Value t227663[] = {get(q2_95164, NM(532), SITE(142305))}; invoke(t227662, NM(578), SITE(142306), t227663, uint32_t(1)); }); })); t227661->put(NM(563), Value(1.0)); t227661->put(NM(258), TX(12471)); t227661->put(NM(588), ({ Value t227664 = listed({TX(13787), TX(13788), TX(13789)}); element(t227664, double(i32(Jmod(num(get(q2_95164, NM(532), SITE(142307))), 3.0)) | i32(0.0))); })); t227661->put(NM(370), d_95167); t227661->put(NM(784), Value(((num(u_95168) / 1.1) * M_PI))); Value{t227661}; })}; invoke(t227659, NM(579), SITE(142308), t227660, uint32_t(3)); }); });
}
// city3 127905
Value w15940(const Call& c) { Globals& G = *now_; (void)c;     Value X_95618 = c[0]; Value z_95619 = c[1]; Value base11_95620 = c[2]; Value k_95621 = c[3]; Value sd_95622 = c[4]; 
return Value(({ double t228778 = (num(base11_95620) - 0.5); (t228778 + (less(z_95619, Value(9000.0), 1) ? (260.0 * num(({ const Value t228777[] = {sd_95622, add(k_95621, Value(100.0)), X_95618, Value((num(z_95619) * 0.3))}; call(G.ribs2_4127, undefined, t228777, uint32_t(4)); }))) : 0.0)); }));
}
// knolls2 127928
Value w15946(const Call& c) { Globals& G = *now_; (void)c;     Value X_95652 = c[0]; Value z_95653 = c[1]; Value base11_95654 = c[2]; Value k_95655 = c[3]; Value sd_95656 = c[4]; 
Value n3_95657 = ({ const Value t228811[] = {sd_95656, k_95655, X_95652, Value(((num(z_95653) * 0.42) + 190.0)), Value(((num(z_95653) * 0.15) + 60.0)), Value(((num(z_95653) * 0.05) + 20.0))}; call(G.N35_4125, undefined, t228811, uint32_t(6)); }); double off3_95658 = Jmax(0.0, (num(z_95653) - 40.0)); Value r4_95659 = ({ const Value t228812[] = {sd_95656, add(k_95655, Value(100.0)), X_95652, Value(((num(z_95653) * 0.3) + 210.0))}; call(G.ridge6_4126, undefined, t228812, uint32_t(4)); });
return ({ Value t228815 = ({ Value t228814 = add(base11_95654, Value(((Jmin(off3_95658, 340.0) * 0.15) * ({ double t228813 = (0.35 + (0.95 * num(r4_95659))); (t228813 + (0.3 * num(n3_95657))); })))); add(t228814, Value((less(z_95653, Value(500.0), 1) ? ((Jmin(num(z_95653), 5000.0) * 0.02) * num(r4_95659)) : 0.0))); }); add(t228815, Value((less(z_95653, Value(5000.0), 1) ? (160.0 * num(r4_95659)) : 0.0))); });
}
// function 129807
Value w16083(const Call& c) { Globals& G = *now_; (void)c;   const double turn8_96201 = num(c.fn->held_()[0]);  Value z_96202 = c[0]; 
return Value((less(z_96202, Value(60.0), 1) ? (((turn8_96201 * 9.0) * std::sin((std::log(num(z_96202)) * 3.4))) * num(({ const Value t229827[] = {z_96202, Value(60.0), Value(140.0)}; call(G.ease_267, undefined, t229827, uint32_t(3)); }))) : 0.0));
}
// head6 131280
Value f16161(double d_96656, double k_96657, Value a2_96601, double s2_96614, double o_96615, Value g_96616, Value red_96607, Value L5_96599) { Globals& G = *now_; 
Value c2_96659 = ({ const Value t230469[] = {red_96607, Value(k_96657)}; call(G.dim7_4295, undefined, t230469, uint32_t(2)); }); Value l_96660 = listed({f16162(1.5, 10.6, a2_96601, s2_96614, d_96656, o_96615, g_96616), f16162(1.5, 12.2, a2_96601, s2_96614, d_96656, o_96615, g_96616), f16162((-1.6), 12.2, a2_96601, s2_96614, d_96656, o_96615, g_96616), f16162((-1.6), 10.6, a2_96601, s2_96614, d_96656, o_96615, g_96616)});
(void)({ const Value t230470 = L5_96599; ({ Arr* t230471 = array(3); spread(t230471, ((k_96657 == 1.0) ? ({ const Value t230472 = l_96660; invoke(t230472, NM(59), SITE(144027), nullptr, uint32_t(0)); }) : l_96660)); t230471->push(c2_96659); t230471->push(Value(3.0)); const Value t230471r = invoke(t230470, NM(767), SITE(144028), t230471->a, uint32_t(t230471->n)); keep(t230471); t230471r; }); });
Value t_96661 = listed({f16162((-1.6), 9.9, a2_96601, s2_96614, d_96656, o_96615, g_96616), f16162((-1.6), 12.9, a2_96601, s2_96614, d_96656, o_96615, g_96616), f16162((-3.6), 11.4, a2_96601, s2_96614, d_96656, o_96615, g_96616), f16162((-3.6), 11.4, a2_96601, s2_96614, d_96656, o_96615, g_96616)});
(void)({ const Value t230473 = L5_96599; ({ Arr* t230474 = array(3); spread(t230474, ((k_96657 == 1.0) ? t_96661 : listed({element(t_96661, 1.0), element(t_96661, 0.0), element(t_96661, 2.0), element(t_96661, 3.0)}))); t230474->push(c2_96659); t230474->push(Value(3.0)); const Value t230474r = invoke(t230473, NM(767), SITE(144029), t230474->a, uint32_t(t230474->n)); keep(t230474); t230474r; }); });
return undefined;
}
// stone 131465
Value w16184(const Call& c) { Globals& G = *now_; (void)c;     Value l_96789 = c[0]; Value i_96790 = c[1]; 
(void)({ const Value t230640[] = {l_96789, Value((-14.2)), Value(27.42), Value(0.0), Value(10.93), Value(3.95), ({ Value t230643 = G.STONE6_4314; element(t230643, (truthy(({ const Value t230641 = G.LOWLAND_1217; ({ const Value t230642[] = {get(i_96790, NM(623), SITE(144100))}; invoke(t230641, NM(84), SITE(144101), t230642, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(0.02)}; call(G.onEnd_4310, undefined, t230640, uint32_t(8)); });
return undefined;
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
// at 131801
Value w16207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96883 = c[0]; Value X_96884 = c[1]; Value t230808 = c[2]; if (t230808.undef()) t230808 = TX(2092); Value what_96885 = t230808; 
Value u_96886 = ({ const Value t230809[] = {({ double t230811 = ({ double t230810 = (num(X_96884) - num(get(l_96883, NM(103), SITE(144214)))); (t230810 / G.GAP3_4337); }); add(Value(t230811), get(l_96883, NM(126), SITE(144215))); }), Value(0.0), Value((num(lengthOf(get(l_96883, NM(552), SITE(144216)), SITE(144217))) - 1.001))}; call(G.clamp4_264, undefined, t230809, uint32_t(3)); }); double i_96887 = std::floor(num(u_96886));
return ({ const Value t230812[] = {element(element(l_96883, what_96885), i_96887), element(element(l_96883, what_96885), (i_96887 + 1.0)), Value((num(u_96886) - i_96887))}; call(G.mix3_265, undefined, t230812, uint32_t(3)); });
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
// line10 133745
Value f16349(Value X_97872, Value Y_97873, double d_97874, double y02_97875, double y12_97876, double sag_97877, double w_97878, Value c2_97879, Value K2_97841) { 
double m3_97880 = (num(add(X_97872, Y_97873)) / 2.0); double y_97881 = (((y02_97875 + y12_97876) / 2.0) - sag_97877);
(void)({ const Value t232460 = K2_97841; ({ const Value t232461[] = {X_97872, Value(y02_97875), Value(d_97874), Value(m3_97880), Value(y_97881), Value(d_97874), Value(w_97878), c2_97879}; invoke(t232460, NM(146), SITE(145074), t232461, uint32_t(8)); }); });
(void)({ const Value t232462 = K2_97841; ({ const Value t232463[] = {Value(m3_97880), Value(y_97881), Value(d_97874), Y_97873, Value(y12_97876), Value(d_97874), Value(w_97878), c2_97879}; invoke(t232462, NM(146), SITE(145075), t232463, uint32_t(8)); }); });
return undefined;
}
// function 134389
Value w16398(const Call& c) { (void)c;   const Value K2_98132 = c.fn->held_()[0]; const Value SHEET4_98140 = c.fn->held_()[1];  Value q2_98179 = c[0]; 
return ({ const Value t233562 = K2_98132; ({ const Value t233563[] = {q2_98179, Value(3.1), element(SHEET4_98140, 3.0)}; invoke(t233562, NM(1679), SITE(145608), t233563, uint32_t(3)); }); });
}
// build 134697
Value w16419(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98274 = c[0]; Value X_98275 = c[1]; Value near14_98276 = c[2]; Value s2_98277 = c[3]; 
Value n3_98278 = get(K2_98274, NM(126), SITE(145800));
if ((less(s2_98277, Value(0.0), 0) && (equal(n3_98278, Value((-1.0))) || equal(n3_98278, Value(2.0))))) {
(void)({ const Value t233898 = get(G.SITES_4406, NM(90), SITE(145801)); ({ const Value t233899[] = {K2_98274, X_98275, near14_98276, s2_98277}; invoke(t233898, NM(692), SITE(145802), t233899, uint32_t(4)); }); });
} else {
{
(void)({ const Value t233900[] = {K2_98274, X_98275, Value((num(near14_98276) * 0.7)), s2_98277, made(SHAPE(1769), {Value((less(n3_98278, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_8106, undefined, t233900, uint32_t(5)); });
if (((Jmod(num(n3_98278), 2.0) == 0.0) && less(X_98275, Value(700.0), 0))) {
(void)({ const Value t233901 = K2_98274; ({ const Value t233902[] = {Value((num(X_98275) - 2.6)), Value(3.0)}; invoke(t233901, NM(3415), SITE(145803), t233902, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 135131
Value w16430(const Call& c) { (void)c;     Value q2_98315 = c[0]; 
return get(q2_98315, NM(725), SITE(145843));
}
// dim11 135440
Value w16440(const Call& c) { (void)c;     Value c2_98371 = c[0]; Value k_98372 = c[1]; 
return listed({Value((num(element(c2_98371, 0.0)) * num(k_98372))), Value((num(element(c2_98371, 1.0)) * num(k_98372))), Value((num(element(c2_98371, 2.0)) * num(k_98372)))});
}
// stone 135941
Value w16473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98471 = c[0]; 
return ({ const Value t234214 = self; ({ const Value t234215[] = {TX(25), pick7_98471, Value(function(w16474, "", 2, {}, 2)), Value(2.7)}; invoke(t234214, NM(1734), SITE(146023), t234215, uint32_t(4)); }); });
}
// function 136400
Value w16551(const Call& c) { (void)c;   const Value fine2_98863 = c.fn->held_()[0];  Value f3_98893 = c[0]; 
return f16548(f3_98893, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98863);
}
// P15 136970
Value f16718(double e_99751, double r4_99752, double u_99753, Value pt_99746, Value f3_99747, Value o_99748, Value Q6_99736, Value wd_99740) { 
Value p_99754 = ({ const Value t236099[] = {f3_99747, add(add(o_99748, Value((num(get(Q6_99736, NM(271), SITE(147198))) * 9.0))), Value(((std::sin(e_99751) * r4_99752) * 24.0))), Value(u_99753)}; call(pt_99746, undefined, t236099, uint32_t(3)); }); double d_99755 = (((std::cos(e_99751) * r4_99752) * num(wd_99740)) * 1.15);
return listed({({ Value t236100 = element(p_99754, 0.0); add(t236100, Value((num(get(f3_99747, NM(126), SITE(147199))) * d_99755))); }), element(p_99754, 1.0), Value(({ Value t236101 = element(p_99754, 2.0); (num(t236101) - (num(get(f3_99747, NM(186), SITE(147200))) * d_99755)); }))});
}
// key2 138462
Value w16814(const Call& c) { (void)c;     Value q2_100202 = c[0]; 
return ({ const Value t236857 = ({ const Value t236855 = listed({get(q2_100202, NM(321), SITE(147904)), get(q2_100202, NM(368), SITE(147905)), get(q2_100202, NM(322), SITE(147906)), get(q2_100202, NM(369), SITE(147907))}); ({ const Value t236856[] = {Value(function(w16815, "", 1, {}, 2))}; invoke(t236855, NM(16), SITE(147908), t236856, uint32_t(1)); }); }); invoke(t236857, NM(17), SITE(147909), nullptr, uint32_t(0)); });
}
// stride 139687
Value w16891(const Call& c) { Globals& G = *now_; (void)c;     Value k_100433 = c[0]; 
return ({ const Value t237481 = element(made(SHAPE(2308), {Value(1.2), Value(1.3), Value(1.45)}), k_100433); truthy(t237481) ? t237481 : ({ const Value t237480 = ({ const Value t237479[] = {(equal(k_100433, TX(1496)) ? TX(1486) : k_100433), Value(false)}; call(G.STRIDE_1991, undefined, t237479, uint32_t(2)); }); truthy(t237480) ? t237480 : Value(1.4); }); });
}
// function 141047
Value w16926(const Call& c) { Globals& G = *now_; (void)c;     Value d_100518 = c[0]; Value j_100519 = c[1]; 
return (truthy(({ const Value t237600 = G.NEARD_4707; ({ const Value t237601[] = {d_100518}; invoke(t237600, NM(443), SITE(148431), t237601, uint32_t(1)); }); })) ? null : ({ const Value t237599 = Value(function(w16927, "", 0, {j_100519, d_100518}, 2)); call(t237599, undefined, nullptr, uint32_t(0)); }));
}
// function 141818
Value w17026(const Call& c) { (void)c;     Value i_101144 = c[0]; 
return Value((equal(get(i_101144, NM(83), SITE(149789)), TX(486)) && !truthy(get(i_101144, NM(459), SITE(149790)))));
}
// function 142459
Value w17151(const Call& c) { (void)c;     Value g_101692 = c[0]; 
return Value(!equal(get(g_101692, NM(83), SITE(150599)), Value(2.0)));
}
// r4 142631
Value f17185(double e2_101917, Value sd_101884, Box* i_101890, Box* k_101891, Value t_101889) { Globals& G = *now_; 
return ({ const Value t240472[] = {sd_101884, Value((1220.0 + e2_101917)), ({ double t240473 = (num(i_101890->v) * 64.0); add(Value(t240473), k_101891->v); }), Value(double(i32(num(get(t_101889, NM(103), SITE(150870)))) | i32(0.0)))}; call(G.hash_268, undefined, t240472, uint32_t(4)); });
}
// run9 143196
double f17249(double d_102386) { 
return (1.0 + (d_102386 * 1.5));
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
// path3 143921
Value w17321(const Call& c) { Globals& G = *now_; (void)c;     Value d_102847 = c[0]; 
Value p_102848 = ({ const Value t242727 = G.kept14_4747; ({ const Value t242728[] = {d_102847}; invoke(t242727, NM(75), SITE(153369), t242728, uint32_t(1)); }); });
if (!truthy(p_102848)) {
{
if (less(get(G.kept14_4747, NM(111), SITE(153370)), Value(4000.0), 1)) {
(void)({ const Value t242729 = G.kept14_4747; invoke(t242729, NM(478), SITE(153371), nullptr, uint32_t(0)); });
}
Value a2_102849 = ({ const Value t242730[] = {d_102847}; construct(global(NM(274), SITE(153372)), t242730, uint32_t(1)); }); Value b_102850 = construct(global(NM(274), SITE(153373)), nullptr, uint32_t(0));
(void)({ const Value t242731 = b_102850; ({ const Value t242732[] = {a2_102849, G.M6_4746}; invoke(t242731, NM(379), SITE(153374), t242732, uint32_t(2)); }); });
Value both2_102851 = ({ const Value t242733[] = {a2_102849}; construct(global(NM(274), SITE(153375)), t242733, uint32_t(1)); });
(void)({ const Value t242734 = both2_102851; ({ const Value t242735[] = {b_102850}; invoke(t242734, NM(379), SITE(153376), t242735, uint32_t(1)); }); });
(void)({ const Value t242736 = G.kept14_4747; ({ const Value t242737[] = {d_102847, (p_102848 = listed({a2_102849, both2_102851, b_102850}))}; invoke(t242736, NM(76), SITE(153377), t242737, uint32_t(2)); }); });
}
}
return p_102848;
}
// rear 144021
Value w17342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102922 = c[0]; Value lo_102923 = c[1]; Value hi_102924 = c[2]; Value both2_102925 = c[3]; 
if (truthy(({ const Value t242879 = both2_102925; !truthy(t242879) ? t242879 : get(get(self, NM(171), SITE(153478)), NM(2517), SITE(153479)); }))) {
{
const Value t242881 = listOf(({ const Value t242880[] = {d_102922}; call(G.span6_4757, undefined, t242880, uint32_t(1)); })); Value x02_102930 = element(t242881, 0.0); Value x12_102931 = element(t242881, 1.0);
for (Walk t242882(listed({Value(1.0), Value((-1.0))})); t242882.next();) { Value s2_102932 = t242882.now();
(void)({ const Value t242883 = get(get(self, NM(171), SITE(153480)), NM(2517), SITE(153481)); ({ const Value t242884[] = {made(SHAPE(2365), {(less(s2_102932, Value(0.0), 1) ? d_102922 : null), d_102922, Value(((num(s2_102932) * num(add(x02_102930, x12_102931))) / 2.0)), add(lo_102923, Value(((num(hi_102924) - num(lo_102923)) * 0.45))), Value((num(x12_102931) - num(x02_102930))), s2_102932, Value(true), Value(!!truthy(get(get(self, NM(171), SITE(153482)), NM(1070), SITE(153483))))})}; invoke(t242883, NM(2), SITE(153484), t242884, uint32_t(1)); }); });
}
}
}
Value B14_102926 = get(get(self, NM(171), SITE(153485)), NM(1507), SITE(153486)); Value p_102927 = ({ Value t242886 = ({ const Value t242885[] = {d_102922}; call(G.path3_4750, undefined, t242885, uint32_t(1)); }); element(t242886, (truthy(both2_102925) ? 1.0 : 0.0)); });
if (truthy(({ const bool t242887 = !truthy(B14_102926); t242887 ? Value(t242887) : get(B14_102926, NM(638), SITE(153487)); }))) {
{
(void)({ const Value t242888 = self; ({ const Value t242889[] = {p_102927, ({ const Value t242890 = get(self, NM(186), SITE(153488)); ({ const Value t242891[] = {Value(0.0), lo_102923, Value(0.0), hi_102924}; invoke(t242890, NM(301), SITE(153489), t242891, uint32_t(4)); }); }), (truthy(B14_102926) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t242888, NM(3564), SITE(153490), t242889, uint32_t(3)); }); });
return undefined;
}
}
Value g_102929 = ({ const Value t242892 = get(self, NM(186), SITE(153491)); ({ const Value t242893[] = {Value(0.0), lo_102923, Value(0.0), hi_102924}; invoke(t242892, NM(301), SITE(153492), t242893, uint32_t(4)); }); });
for (Walk t242894(listed({listed({Value(0.0), ({ const Value t242896 = get(B14_102926, NM(104), SITE(153493)); ({ const Value t242897[] = {Value(function(w17345, "", 1, {}, 2))}; invoke(t242896, NM(16), SITE(153494), t242897, uint32_t(1)); }); })}), listed({Value(0.38), get(B14_102926, NM(104), SITE(153495))}), listed({Value(0.44), ({ const Value t242898 = get(B14_102926, NM(104), SITE(153496)); ({ const Value t242899[] = {Value(function(w17346, "", 2, {B14_102926}, 2))}; invoke(t242898, NM(16), SITE(153497), t242899, uint32_t(1)); }); })}), listed({Value(0.46), get(B14_102926, NM(506), SITE(153498))}), listed({Value(1.0), get(B14_102926, NM(544), SITE(153499))})})); t242894.next();) { const Value t242895 = listOf(t242894.now()); Value t_102938 = element(t242895, 0.0); Value c2_102939 = element(t242895, 1.0);
(void)({ const Value t242900 = g_102929; ({ const Value t242901[] = {t_102938, f17343(c2_102939)}; invoke(t242900, NM(45), SITE(153500), t242901, uint32_t(2)); }); });
}
(void)({ const Value t242902 = g_102929; set(get(self, NM(186), SITE(153501)), NM(27), t242902, SITE(153502)); t242902; });
(void)({ const Value t242903 = get(self, NM(186), SITE(153503)); ({ const Value t242904[] = {p_102927}; invoke(t242903, NM(204), SITE(153504), t242904, uint32_t(1)); }); });
return undefined;
}
// function 145381
Value w17375(const Call& c) { (void)c;   const Value b_103048 = c.fn->held_()[0]; const Value k_103049 = c.fn->held_()[1];  Value v_103050 = c[0]; Value i_103051 = c[1]; 
return add(v_103050, Value((num(element(b_103048, i_103051)) * num(k_103049))));
}
// constructor 145391
Value w17382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103063 = c[0]; 
(void)({ const Value t243107 = t_103063; set(self, NM(174), t243107, SITE(153618)); t243107; });
(void)({ const Value t243108 = Value(object()); set(self, NM(3565), t243108, SITE(153619)); t243108; });
(void)({ const Value t243109 = Value(array()); set(self, NM(100), t243109, SITE(153620)); t243109; });
Value c2_103064 = get(t_103063, NM(186), SITE(153621)); double w_103065 = std::floor((num(get(t_103063, NM(863), SITE(153622))) / 34.0)); double h4_103066 = std::floor((num(get(t_103063, NM(863), SITE(153623))) * 0.017)); double y_103067 = ((num(get(t_103063, NM(863), SITE(153624))) - h4_103066) - 1.0);
(void)({ const Value t243110 = c2_103064; invoke(t243110, NM(35), SITE(153625), nullptr, uint32_t(0)); });
(void)({ const Value t243111 = c2_103064; ({ const Value t243112[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243111, NM(118), SITE(153626), t243112, uint32_t(6)); }); });
(void)({ const Value t243115 = ({ const Value t243113 = global(NM(50), SITE(153627)); ({ const Value t243114[] = {G.TONES_4775}; invoke(t243113, NM(112), SITE(153628), t243114, uint32_t(1)); }); }); ({ const Value t243116[] = {Value(function(w17383, "", 2, {t_103063, Value(w_103065), c2_103064, Value(y_103067), Value(h4_103066), self}, 2))}; invoke(t243115, NM(21), SITE(153629), t243116, uint32_t(1)); }); });
(void)({ const Value t243117 = c2_103064; invoke(t243117, NM(40), SITE(153630), nullptr, uint32_t(0)); });
return self;
}
// function 146245
Value w17492(const Call& c) { (void)c;     Value q2_103462 = c[0]; 
return element(q2_103462, 0.0);
}
// one 146312
Value w17515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103508 = c[0]; Value o_103509 = c[1]; 
Value l_103510 = ({ const Value t244187 = self; Value t244186 = get(t244187, NM(3588), SITE(154606)); if (!truthy(t244186)) { t244186 = listed({({ const Value t244189 = ({ const Value t244188[] = {Value((4.0 * G.MOST14_4817))}; construct(global(NM(122), SITE(154608)), t244188, uint32_t(1)); }); ({ const Value t244190[] = {Value(0.0)}; invoke(t244189, NM(204), SITE(154609), t244190, uint32_t(1)); }); }), ({ const Value t244192 = ({ const Value t244191[] = {Value((4.0 * G.MOST14_4817))}; construct(global(NM(122), SITE(154610)), t244191, uint32_t(1)); }); ({ const Value t244193[] = {Value(0.0)}; invoke(t244192, NM(204), SITE(154611), t244193, uint32_t(1)); }); }), Value(object())}); set(t244187, NM(3588), t244186, SITE(154607)); } t244186; });
(void)({ const Value t244194 = self; ({ const Value t244195[] = {A3_103508, o_103509, element(l_103510, 0.0), element(l_103510, 1.0), Value(0.0), get(A3_103508, NM(287), SITE(154612)), call(G.now3_4819, undefined, nullptr, uint32_t(0)), element(l_103510, 2.0)}; invoke(t244194, NM(691), SITE(154613), t244195, uint32_t(8)); }); });
(void)({ const double t244196 = 400.0; put(element(l_103510, 0.0), Value(3.0), Value(t244196)); t244196; });
return l_103510;
}
// function 146356
Value w17520(const Call& c) { (void)c;   const Value size2_103537 = c.fn->held_()[0];  Value t_103539 = c[0]; 
return Value(equal(get(t_103539, NM(4), SITE(154675)), size2_103537));
}
// moves 146827
Value w17577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_103898 = c[0]; Value s2_103899 = c[1]; Value time_103900 = c[2]; 
Value w_103901 = get(self, NM(4), SITE(155287)); Value t_103902 = get(self, NM(174), SITE(155288)); Value halls_103903 = (truthy(t_103902) ? get(t_103902, NM(102), SITE(155289)) : Value(array())); Value M7_103904 = ({ const Value t245004 = self; Value t245003 = get(t245004, NM(3597), SITE(155290)); if (!truthy(t245003)) { t245003 = construct(G.Movers_4833, nullptr, uint32_t(0)); set(t245004, NM(3597), t245003, SITE(155291)); } t245003; }); Value n3_103905 = ({ const Value t245005 = M7_103904; ({ const Value t245006[] = {get(self, NM(1510), SITE(155292)), w_103901, halls_103903, ({ const Value t245007[] = {w_103901, Value((num(s2_103899) - 100.0)), add(s2_103899, Value(2400.0))}; call(G.domesNear_3641, undefined, t245007, uint32_t(3)); }), s2_103899, time_103900, (truthy(({ const Value t245016 = t_103902; !truthy(t245016) ? t245016 : ({ const Value t245015[] = {w_103901, s2_103899}; call(G.underAt_3630, undefined, t245015, uint32_t(2)); }); })) ? ({ const Value t245008[] = {Value(Jmod((Jmod(num(get(st6_103898, NM(174), SITE(155293))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3706, undefined, t245008, uint32_t(1)); }) : ({ const Value t245009[] = {Value(((num(({ const Value t245014 = ({ Value t245011; t245011 = ({ const Value t245013 = ({ const Value t245012 = get(get(self, NM(537), SITE(155294)), NM(3595), SITE(155295)); if (t245012.none()) goto L245010; get(t245012, NM(3596), SITE(155296)); }); if (t245013.none()) goto L245010; element(t245013, 1.0); }); L245010: t245011; }); !t245014.none() ? t245014 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_264, undefined, t245009, uint32_t(1)); }))}; invoke(t245005, NM(451), SITE(155297), t245006, uint32_t(7)); }); }); Value gl_103906 = get(self, NM(537), SITE(155298));
if (truthy(n3_103905)) {
{
(void)({ const Value t245017 = gl_103906; ({ const Value t245018[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t245017, NM(76), SITE(155299), t245018, uint32_t(2)); }); });
(void)({ const Value t245019 = gl_103906; ({ const Value t245020[] = {TX(2688), Value(1.0)}; invoke(t245019, NM(76), SITE(155300), t245020, uint32_t(2)); }); });
(void)({ const Value t245021 = gl_103906; ({ const Value t245022[] = {TX(1971), get(get(M7_103904, NM(207), SITE(155301)), NM(116), SITE(155302)), Value((num(n3_103905) * 7.0))}; invoke(t245021, NM(780), SITE(155303), t245022, uint32_t(3)); }); });
}
}
return undefined;
}
// stands2 148082
Value w17637(const Call& c) { (void)c;     Value o_104346 = c[0]; Value H7_104347 = c[1]; 
return (truthy(get(o_104346, NM(1518), SITE(156232))) ? listed({made(SHAPE(2402), {get(o_104346, NM(103), SITE(156224)), ({ const Value t246164[] = {get(o_104346, NM(103), SITE(156225))}; call(H7_104347, undefined, t246164, uint32_t(1)); }), Value(std::atan((({ Value t246167 = ({ const Value t246165[] = {add(get(o_104346, NM(103), SITE(156226)), Value(1.0))}; call(H7_104347, undefined, t246165, uint32_t(1)); }); (num(t246167) - num(({ const Value t246166[] = {Value((num(get(o_104346, NM(103), SITE(156227))) - 1.0))}; call(H7_104347, undefined, t246166, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t246169 = get(o_104346, NM(152), SITE(156228)); Value t246170 = get(o_104346, NM(148), SITE(156229)); Value t246171 = get(o_104346, NM(103), SITE(156230)); f886(t246169, t246170, t246171, ({ const Value t246168 = get(o_104346, NM(370), SITE(156231)); truthy(t246168) ? t246168 : Value(1.0); }), H7_104347); }));
}
// glow 148312
Value w17664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104503 = c[0]; Value K2_104504 = c[1]; Value L5_104505 = c[2]; Value time_104506 = c[3]; 
Value e_104507 = get(A3_104503, NM(287), SITE(156827)); double far8_104508 = Jmax(30.0, num(get(get(K2_104504, NM(504), SITE(156828)), NM(730), SITE(156829)))); Value dark5_104509 = get(L5_104505, NM(65), SITE(156830)); double seen4_104510 = Jmax(num(dark5_104509), (0.8 * num(({ const Value t246745[] = {({ const Value t246746 = get(K2_104504, NM(1328), SITE(156831)); truthy(t246746) ? t246746 : Value(0.0); })}; call(G.clamp4_264, undefined, t246745, uint32_t(1)); }))));
for (Walk t246747((truthy(({ const Value t246749 = get(self, NM(1077), SITE(156835)); !truthy(t246749) ? t246749 : get(A3_104503, NM(3634), SITE(156836)); })) ? ({ Arr* t246748 = array(2); spread(t246748, get(self, NM(117), SITE(156832))); t246748->push(get(self, NM(1077), SITE(156833))); Value{t246748}; }) : get(self, NM(117), SITE(156834)))); t246747.next();) { Value q2_104511 = t246747.now();
{
const Value t246750 = q2_104511; needObject(t246750); Value p_104512 = get(t246750, NM(124), SITE(156837)); Value o_104513 = get(t246750, NM(171), SITE(156838)); Value M7_104514 = ({ const Value t246751[] = {get(q2_104511, NM(60), SITE(156839)), get(q2_104511, NM(380), SITE(156840)), get(q2_104511, NM(374), SITE(156841))}; call(G.turnOf3_4768, undefined, t246751, uint32_t(3)); }); Value P15_104515 = Value(function(w17665, "P15", 3, {q2_104511, M7_104514}, 2)); double dist_104516 = ({ double t246754 = ({ Value t246752 = get(q2_104511, NM(7), SITE(156842)); (num(t246752) - num(element(e_104507, 0.0))); }); Jhypot(t246754, ({ Value t246753 = get(q2_104511, NM(522), SITE(156843)); (num(t246753) - num(element(e_104507, 2.0))); })); }); double air_104517 = std::exp((((-1.2) * dist_104516) / far8_104508)); double away3_104518 = ({ double t246759 = ({ double t246756 = ({ Value t246755 = element(e_104507, 0.0); (num(t246755) - num(get(q2_104511, NM(7), SITE(156844)))); }); (t246756 * num(element(M7_104514, 8.0))); }); (t246759 + ({ double t246758 = ({ Value t246757 = element(e_104507, 2.0); (num(t246757) - num(get(q2_104511, NM(522), SITE(156845)))); }); (t246758 * num(element(M7_104514, 10.0))); })); }); double see3_104519 = (away3_104518 / Jmax(1.0, dist_104516)); Value lit8_104520 = ({ const Value t246760 = get(q2_104511, NM(489), SITE(156846)); truthy(t246760) ? t246760 : Value(0.0); }); double grow3_104521 = (1.0 + (dist_104516 * 0.006)); double vo_104522 = (truthy(o_104513) ? ({ Value t246762 = ({ const Value t246761 = get(o_104513, NM(296), SITE(156847)); truthy(t246761) ? t246761 : Value(0.0); }); (num(t246762) * num(get(A3_104503, NM(629), SITE(156848)))); }) : 0.0); Value run9_104523 = (truthy(({ const Value t246766 = get(A3_104503, NM(1057), SITE(156852)); !truthy(t246766) ? t246766 : o_104513; })) ? listed({({ Value t246763 = element(get(A3_104503, NM(1057), SITE(156849)), 0.0); add(t246763, Value((num(element(M7_104514, 8.0)) * vo_104522))); }), ({ Value t246764 = element(get(A3_104503, NM(1057), SITE(156850)), 1.0); add(t246764, Value((num(element(M7_104514, 9.0)) * vo_104522))); }), ({ Value t246765 = element(get(A3_104503, NM(1057), SITE(156851)), 2.0); add(t246765, Value((num(element(M7_104514, 10.0)) * vo_104522))); })}) : null); bool last4_104524 = (!truthy(o_104513) || ({ Value t246774 = get(q2_104511, NM(126), SITE(156853)); equal(t246774, Value((num(({ const Value t246773 = ({ Value t246768; t246768 = ({ const Value t246772 = ({ const Value t246771 = ({ const Value t246769 = get(get(A3_104503, NM(173), SITE(156854)), NM(1516), SITE(156855)); ({ const Value t246770[] = {element(get(o_104513, NM(3624), SITE(156856)), 0.0)}; invoke(t246769, NM(75), SITE(156857), t246770, uint32_t(1)); }); }); if (t246771.none()) goto L246767; get(t246771, NM(815), SITE(156858)); }); if (t246772.none()) goto L246767; lengthOf(t246772, SITE(156859)); }); L246767: t246768; }); truthy(t246773) ? t246773 : Value(1.0); })) - 1.0))); }));
if (((see3_104519 > 0.05) && last4_104524)) {
{
bool br_104528 = (!truthy(({ const Value t246775[] = {p_104512, lit8_104520}; call(G.dumb_4919, undefined, t246775, uint32_t(2)); })) && (truthy(o_104513) ? less(get(o_104513, NM(392), SITE(156860)), Value(0.3), 1) : less(get(q2_104511, NM(392), SITE(156861)), Value(0.05), 1)));
for (Walk t246776(get(p_104512, NM(148), SITE(156862))); t246776.next();) { Value l_104529 = t246776.now();
{
Value two11_104530 = get(l_104529, NM(83), SITE(156863));
if ((((equal(two11_104530, TX(143)) || equal(two11_104530, TX(144))) || equal(two11_104530, TX(117))) || equal(two11_104530, TX(364)))) {
continue;
}
double a2_104531 = ((((br_104528 && !equal(two11_104530, TX(279))) ? 0.85 : (((less(lit8_104520, Value(0.1), 1) && !equal(two11_104530, TX(5218))) && !equal(two11_104530, TX(287))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen4_104510))) * air_104517);
if ((a2_104531 > 0.02)) {
{
bool mid6_104532 = equal(two11_104530, TX(287)); Value r4_104533 = (mid6_104532 ? Value(0.06) : ({ const Value t246777[] = {get(l_104529, NM(61), SITE(156864)), Value(0.05), Value(0.22)}; call(G.clamp4_264, undefined, t246777, uint32_t(3)); }));
(void)({ const Value t246778 = self; ({ const Value t246779[] = {A3_104503, P15_104515, l_104529, add(get(l_104529, NM(522), SITE(156865)), Value(0.04)), Value(((num(r4_104533) * (br_104528 ? 3.4 : 2.4)) * grow3_104521)), G.RED19_4914, Value((mid6_104532 ? (a2_104531 * 0.7) : a2_104531)), run9_104523}; invoke(t246778, NM(641), SITE(156866), t246779, uint32_t(8)); }); });
if ((br_104528 && !mid6_104532)) {
(void)({ const Value t246780 = self; ({ const Value t246781[] = {A3_104503, P15_104515, l_104529, add(get(l_104529, NM(522), SITE(156867)), Value(0.05)), Value(((num(r4_104533) * 1.7) * grow3_104521)), G.HOT2_4913, Value(a2_104531)}; invoke(t246780, NM(641), SITE(156868), t246781, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t246782 = (((see3_104519 > 0.05) && last4_104524) && (dist_104516 < 160.0)); !t246782 ? Value(t246782) : (truthy(o_104513) ? Value(less(get(o_104513, NM(1186), SITE(156869)), Value((-0.05)), 0)) : get(q2_104511, NM(158), SITE(156870))); }))) {
{
for (Walk t246783(get(p_104512, NM(148), SITE(156871))); t246783.next();) { Value l_104534 = t246783.now();
if (equal(get(l_104534, NM(83), SITE(156872)), TX(144))) {
{
(void)({ const Value t246784 = self; ({ const Value t246785[] = {A3_104503, P15_104515, l_104534, add(get(l_104534, NM(522), SITE(156873)), Value(0.05)), Value(((Jmax(0.05, num(get(l_104534, NM(61), SITE(156874)))) * 2.6) * grow3_104521)), G.WHITE33_4917, Value(((0.55 + (0.35 * num(dark5_104509))) * air_104517))}; invoke(t246784, NM(641), SITE(156875), t246785, uint32_t(7)); }); });
(void)({ const Value t246786 = self; ({ const Value t246787[] = {A3_104503, P15_104515, l_104534, add(get(l_104534, NM(522), SITE(156876)), Value(0.06)), Value(((Jmax(0.04, num(get(l_104534, NM(61), SITE(156877)))) * 1.2) * grow3_104521)), G.WHITE33_4917, Value((0.95 * air_104517))}; invoke(t246786, NM(641), SITE(156878), t246787, uint32_t(7)); }); });
}
}
}
if ((less(dark5_104509, Value(0.1), 1) && (dist_104516 < 60.0))) {
(void)({ const Value t246788 = A3_104503; ({ const Value t246789[] = {f17665(Value(0.0), Value(0.04), Value(((num(get(p_104512, NM(85), SITE(156879))) / 2.0) + 1.0)), q2_104511, M7_104514), Value(1.8), G.WHITE33_4917, Value((0.16 * num(dark5_104509))), Value(true)}; invoke(t246788, NM(1059), SITE(156880), t246789, uint32_t(5)); }); });
}
}
}
if ((((last4_104524 && (see3_104519 > 0.0)) && less(dark5_104509, Value(0.1), 1)) && (dist_104516 < 60.0))) {
{
bool br_104535 = (!truthy(({ const Value t246790[] = {p_104512, lit8_104520}; call(G.dumb_4919, undefined, t246790, uint32_t(2)); })) && (truthy(o_104513) ? less(get(o_104513, NM(392), SITE(156881)), Value(0.3), 1) : less(get(q2_104511, NM(392), SITE(156882)), Value(0.05), 1))); double a2_104536 = ((br_104535 ? 0.13 : (less(lit8_104520, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_104509));
if ((a2_104536 > 0.02)) {
(void)({ const Value t246791 = A3_104503; ({ const Value t246792[] = {f17665(Value(0.0), Value(0.04), Value(((num(get(p_104512, NM(85), SITE(156883))) / 2.0) + 0.5)), q2_104511, M7_104514), Value(1.5), G.RED19_4914, Value(a2_104536), Value(true)}; invoke(t246791, NM(1059), SITE(156884), t246792, uint32_t(5)); }); });
}
}
}
if (((see3_104519 < (-0.05)) && (!truthy(o_104513) || equal(get(q2_104511, NM(126), SITE(156885)), Value(0.0))))) {
{
Value fl_104537 = ({ const Value t246796 = ({ Value t246794; t246794 = ({ const Value t246795 = o_104513; if (t246795.none()) goto L246793; get(t246795, NM(399), SITE(156886)); }); L246793: t246794; }); !truthy(t246796) ? t246796 : Value((Jmod((num(time_104506) * 5.0), 1.0) < 0.5)); }); double a2_104538 = (({ double t246797 = (num(lit8_104520) * (0.18 + (0.82 * num(dark5_104509)))); Jmax(t246797, (truthy(fl_104537) ? 1.0 : 0.0)); }) * air_104517);
if ((a2_104538 > 0.02)) {
{
for (Walk t246798(get(p_104512, NM(149), SITE(156887))); t246798.next();) { Value l_104539 = t246798.now();
if ((equal(get(l_104539, NM(83), SITE(156888)), TX(117)) || equal(get(l_104539, NM(83), SITE(156889)), TX(364)))) {
(void)({ const Value t246799 = self; ({ const Value t246800[] = {A3_104503, P15_104515, l_104539, Value((num(get(l_104539, NM(522), SITE(156890))) - 0.04)), Value((({ Value t246802 = ({ const Value t246801[] = {get(l_104539, NM(61), SITE(156891)), Value(0.06), Value(0.2)}; call(G.clamp4_264, undefined, t246801, uint32_t(3)); }); (num(t246802) * (truthy(fl_104537) ? 7.0 : 4.2)); }) * grow3_104521)), G.WARM26_4912, Value((0.9 * a2_104538)), run9_104523}; invoke(t246799, NM(641), SITE(156892), t246800, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t246804 = ({ const bool t246803 = (((!truthy(o_104513) && equal(q2_104511, get(self, NM(1077), SITE(156893)))) && last4_104524) && (see3_104519 > 0.0)); !t246803 ? Value(t246803) : get(q2_104511, NM(610), SITE(156894)); }); !truthy(t246804) ? t246804 : Value((Jmod(num(time_104506), 0.76) < 0.38)); }))) {
(void)({ const Value t246805 = A3_104503; ({ const Value t246806[] = {({ double t246809 = (({ Value t246807 = get(q2_104511, NM(610), SITE(156895)); (num(t246807) * num(get(p_104512, NM(4), SITE(156896)))); }) * 0.4); Value t246810 = ({ const Value t246808[] = {Value((num(get(p_104512, NM(140), SITE(156897))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_264, undefined, t246808, uint32_t(3)); }); f17665(Value(t246809), t246810, Value(((num(get(p_104512, NM(85), SITE(156898))) / 2.0) + 0.03)), q2_104511, M7_104514); }), Value((0.17 * grow3_104521)), G.AMBER4_4915, Value((0.9 * air_104517))}; invoke(t246805, NM(1059), SITE(156899), t246806, uint32_t(4)); }); });
}
if (truthy(({ const Value t246815 = ({ const Value t246812 = o_104513; !truthy(t246812) ? t246812 : ({ const Value t246811 = get(o_104513, NM(836), SITE(156900)); truthy(t246811) ? t246811 : get(o_104513, NM(626), SITE(156901)); }); }); !truthy(t246815) ? t246815 : ({ const Value t246814 = get(o_104513, NM(836), SITE(156902)); truthy(t246814) ? t246814 : Value((Jmod(num(add(time_104506, Value((num(({ const Value t246813 = get(o_104513, NM(80), SITE(156903)); truthy(t246813) ? t246813 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right3_104540 = (truthy(get(o_104513, NM(836), SITE(156905))) ? 0.0 : (less(get(o_104513, NM(626), SITE(156904)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back6_104541 = (see3_104519 > 0.0);
if ((back6_104541 ? last4_104524 : equal(get(q2_104511, NM(126), SITE(156906)), Value(0.0)))) {
for (Walk t246816((truthy(right3_104540) ? listed({Value(right3_104540)}) : listed({Value((-1.0)), Value(1.0)}))); t246816.next();) { Value x_104542 = t246816.now();
{
Value l_104543 = (truthy(({ const Value t246822 = get(p_104512, NM(212), SITE(156910)); !truthy(t246822) ? t246822 : Value(!equal(({ Value t246820; t246820 = ({ const Value t246821 = get(o_104513, NM(3635), SITE(156911)); if (t246821.none()) goto L246819; get(t246821, NM(428), SITE(156912)); }); L246819: t246820; }), Value(0.0))); })) ? ({ const Value t246817 = (back6_104541 ? get(p_104512, NM(148), SITE(156907)) : get(p_104512, NM(149), SITE(156908))); ({ const Value t246818[] = {Value(function(w17666, "", 1, {}, 2))}; invoke(t246817, NM(208), SITE(156909), t246818, uint32_t(1)); }); }) : null); Value z_104544 = (truthy(l_104543) ? add(get(l_104543, NM(522), SITE(156913)), Value((back6_104541 ? 0.04 : (-0.04)))) : Value((back6_104541 ? ((num(get(p_104512, NM(85), SITE(156914))) / 2.0) + 0.03) : (((-num(get(p_104512, NM(85), SITE(156915)))) / 2.0) - 0.03))));
(void)({ const Value t246823 = A3_104503; ({ const Value t246824[] = {({ double t246826 = (num(x_104542) * (truthy(l_104543) ? std::fabs(num(get(l_104543, NM(7), SITE(156916)))) : (truthy(get(p_104512, NM(212), SITE(156918))) ? 0.17 : (num(get(p_104512, NM(4), SITE(156917))) * 0.4)))); f17665(Value(t246826), (truthy(l_104543) ? get(l_104543, NM(8), SITE(156919)) : ({ const Value t246825[] = {Value((num(get(p_104512, NM(140), SITE(156920))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_264, undefined, t246825, uint32_t(3)); })), z_104544, q2_104511, M7_104514); }), Value((0.17 * grow3_104521)), G.AMBER4_4915, Value((0.9 * air_104517))}; invoke(t246823, NM(1059), SITE(156921), t246824, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t246830 = ({ Value t246828; t246828 = ({ const Value t246829 = o_104513; if (t246829.none()) goto L246827; get(t246829, NM(838), SITE(156922)); }); L246827: t246828; }); !truthy(t246830) ? t246830 : Value(equal(get(q2_104511, NM(126), SITE(156923)), Value(0.0))); }))) {
{
Value b_104546 = ({ const Value t246831 = get(p_104512, NM(146), SITE(156924)); truthy(t246831) ? t246831 : listed({Value(20.0), Value(55.0), Value(((num(get(p_104512, NM(140), SITE(156925))) * 100.0) + 4.0)), Value(((num(get(p_104512, NM(140), SITE(156926))) * 100.0) + 14.0))}); }); double n3_104547 = ((Jmod((num(time_104506) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_104548 = (equal(get(o_104513, NM(98), SITE(156927)), TX(59)) || ((equal(get(o_104513, NM(98), SITE(156928)), TX(750)) || equal(get(o_104513, NM(98), SITE(156929)), TX(60))) && (n3_104547 > 0.0)));
(void)({ const Value t246832 = A3_104503; ({ const Value t246833[] = {({ double t246836 = ((n3_104547 * num(({ Value t246834 = element(b_104546, 0.0); add(t246834, element(b_104546, 1.0)); }))) / 200.0); f17665(Value(t246836), Value((num(({ Value t246835 = element(b_104546, 2.0); add(t246835, element(b_104546, 3.0)); })) / 200.0)), Value(0.0), q2_104511, M7_104514); }), Value(((0.4 + (0.5 * num(dark5_104509))) * grow3_104521)), (red_104548 ? G.RED19_4914 : G.BLUE4_4916), Value((0.95 * air_104517))}; invoke(t246832, NM(1059), SITE(156930), t246833, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_265; undefined; });
(void)({ G.ease_267; undefined; });
return undefined;
}
// unit4 149038
Value w17711(const Call& c) { (void)c;     Value c2_104789 = c[0]; 
return listed({Value((num(element(c2_104789, 0.0)) / 255.0)), Value((num(element(c2_104789, 1.0)) / 255.0)), Value((num(element(c2_104789, 2.0)) / 255.0))});
}
// function 149109
Value w17727(const Call& c) { (void)c;   const double k__104830 = num(c.fn->held_()[0]); const Value S44_104831 = c.fn->held_()[1]; const Value o_104837 = c.fn->held_()[2];  Value v_104838 = c[0]; Value i_104839 = c[1]; 
return Value(({ double t247473 = (num(v_104838) * (1.0 - (0.6 * k__104830))); (t247473 + ({ double t247472 = (k__104830 * num(element(S44_104831, i_104839))); (t247472 * (0.45 + ((0.55 * num(element(o_104837, i_104839))) / 230.0))); })); }));
}
// trail 149147
Value w17731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104870 = c[0]; Value r4_104871 = c[1]; Value c2_104872 = c[2]; Value a2_104873 = c[3]; Value d_104874 = c[4]; 
Value l_104875 = get(self, NM(3641), SITE(157428)); Value i_104876 = get(self, NM(3645), SITE(157429));
if ((({ Value t247521 = add(i_104876, Value(54.0)); less(t247521, lengthOf(l_104875, SITE(157430)), 1); }) || less(a2_104873, Value(0.01), 0))) {
return undefined;
}
Value e_104877 = get(self, NM(287), SITE(157431)); Value A3_104878 = listed({Value(({ Value t247522 = element(p_104870, 0.0); (num(t247522) - num(element(e_104877, 0.0))); })), Value(({ Value t247523 = element(p_104870, 1.0); (num(t247523) - num(element(e_104877, 1.0))); })), Value(({ Value t247524 = element(p_104870, 2.0); (num(t247524) - num(element(e_104877, 2.0))); }))}); double n3_104879 = ({ Value t247525 = element(d_104874, 0.0); Value t247526 = element(d_104874, 1.0); Jhypot({num(t247525), num(t247526), num(element(d_104874, 2.0))}); });
if (((n3_104879 < 0.3) || (({ double t247529 = ({ Value t247527 = element(A3_104878, 0.0); (num(t247527) * num(element(get(self, NM(1823), SITE(157432)), 0.0))); }); (t247529 + ({ Value t247528 = element(A3_104878, 2.0); (num(t247528) * num(element(get(self, NM(1823), SITE(157433)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_104880 = listed({({ Value t247530 = element(A3_104878, 0.0); add(t247530, Value((num(element(d_104874, 0.0)) / 2.0))); }), ({ Value t247531 = element(A3_104878, 1.0); add(t247531, Value((num(element(d_104874, 1.0)) / 2.0))); }), ({ Value t247532 = element(A3_104878, 2.0); add(t247532, Value((num(element(d_104874, 2.0)) / 2.0))); })});
Value X_104881 = listed({Value(({ double t247535 = ({ Value t247533 = element(d_104874, 1.0); (num(t247533) * num(element(m3_104880, 2.0))); }); (t247535 - ({ Value t247534 = element(d_104874, 2.0); (num(t247534) * num(element(m3_104880, 1.0))); })); })), Value(({ double t247538 = ({ Value t247536 = element(d_104874, 2.0); (num(t247536) * num(element(m3_104880, 0.0))); }); (t247538 - ({ Value t247537 = element(d_104874, 0.0); (num(t247537) * num(element(m3_104880, 2.0))); })); })), Value(({ double t247541 = ({ Value t247539 = element(d_104874, 0.0); (num(t247539) * num(element(m3_104880, 1.0))); }); (t247541 - ({ Value t247540 = element(d_104874, 1.0); (num(t247540) * num(element(m3_104880, 0.0))); })); }))});
double q2_104882 = (num(r4_104871) / Jmax(0.000001, ({ Value t247542 = element(X_104881, 0.0); Value t247543 = element(X_104881, 1.0); Jhypot({num(t247542), num(t247543), num(element(X_104881, 2.0))}); })));
(void)(X_104881 = ({ const Value t247544 = X_104881; ({ const Value t247545[] = {Value(function(w17732, "", 1, {Value(q2_104882)}, 2))}; invoke(t247544, NM(16), SITE(157434), t247545, uint32_t(1)); }); }));
Value j_104883 = i_104876;
for (Walk t247546(G.CORN2_4982); t247546.next();) { const Value t247547 = listOf(t247546.now()); Value u_104885 = element(t247547, 0.0); Value v_104886 = element(t247547, 1.0);
{
double t_104887 = (less(v_104886, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_104888 = 0.0;
for (; (k_104888 < 3.0); (k_104888 = (k_104888 + 1.0))) {
(void)({ double t247554 = ({ const double t247552 = num(j_104883); j_104883 = Value((t247552 + 1.0)); t247552; }); ({ const Value t247553 = ({ Value t247551 = ({ Value t247550 = element(A3_104878, k_104888); add(t247550, Value((num(({ Value t247549 = X_104881; element(t247549, k_104888); })) * num(u_104885)))); }); add(t247551, Value((num(element(d_104874, k_104888)) * t_104887))); }); put(l_104875, Value(t247554), t247553); t247553; }); });
} }
(void)({ const Value t247556 = u_104885; put(l_104875, Value(({ const double t247555 = num(j_104883); j_104883 = Value((t247555 + 1.0)); t247555; })), t247556); t247556; });
(void)({ const double t247558 = 0.0; put(l_104875, Value(({ const double t247557 = num(j_104883); j_104883 = Value((t247557 + 1.0)); t247557; })), Value(t247558)); t247558; });
(void)({ double t247561 = ({ const double t247559 = num(j_104883); j_104883 = Value((t247559 + 1.0)); t247559; }); ({ const Value t247560 = element(c2_104872, 0.0); put(l_104875, Value(t247561), t247560); t247560; }); });
(void)({ double t247564 = ({ const double t247562 = num(j_104883); j_104883 = Value((t247562 + 1.0)); t247562; }); ({ const Value t247563 = element(c2_104872, 1.0); put(l_104875, Value(t247564), t247563); t247563; }); });
(void)({ double t247567 = ({ const double t247565 = num(j_104883); j_104883 = Value((t247565 + 1.0)); t247565; }); ({ const Value t247566 = element(c2_104872, 2.0); put(l_104875, Value(t247567), t247566); t247566; }); });
(void)({ const Value t247569 = (truthy(t_104887) ? Value(0.0) : a2_104873); put(l_104875, Value(({ const double t247568 = num(j_104883); j_104883 = Value((t247568 + 1.0)); t247568; })), t247569); t247569; });
}
}
(void)({ const Value t247570 = j_104883; set(self, NM(3645), t247570, SITE(157435)); t247570; });
return undefined;
}
// hand 151752
Value w17955(const Call& c) { Globals& G = *now_; (void)c;     Value o_106360 = c[0]; Value s2_106361 = c[1]; Value n3_106362 = c[2]; 
Value q2_106363 = element(G.SPOTS_5070, n3_106362);
(void)({ double t251306 = (9.0 + (num(s2_106361) * 2.0)); ({ const Value t251305 = element(q2_106363, 0.0); put(o_106360, Value(t251306), t251305); t251305; }); });
(void)({ double t251308 = (10.0 + (num(s2_106361) * 2.0)); ({ const Value t251307 = element(q2_106363, 1.0); put(o_106360, Value(t251308), t251307); t251307; }); });
return undefined;
}
// x0 152549
Value w18017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t251922 = ({ Value t251920 = ({ Value t251919 = get(self, NM(166), SITE(161213)); add(t251919, get(self, NM(482), SITE(161214))); }); add(t251920, (truthy(get(self, NM(2270), SITE(161217))) ? get(get(self, NM(2270), SITE(161215)), NM(1580), SITE(161216)) : Value(0.0))); }); (num(t251922) - num((truthy(get(get(self, NM(3464), SITE(161225)), NM(244), SITE(161226))) ? ({ const Value t251921[] = {get(get(self, NM(3464), SITE(161218)), NM(698), SITE(161219)), get(get(self, NM(3464), SITE(161220)), NM(166), SITE(161221)), get(self, NM(381), SITE(161222))}; call(G.mix12_5038, undefined, t251921, uint32_t(3)); }) : get(get(self, NM(3464), SITE(161223)), NM(166), SITE(161224))))); }));
}
// see3 152821
Value f18039(double d_106729) { Globals& G = *now_; 
return ({ const Value t252593[] = {Value(d_106729), Value(0.4)}; call(G.turn5_5090, undefined, t252593, uint32_t(2)); });
}
// function 153890
Value w18096(const Call& c) { (void)c;   const Value x_107244 = c.fn->held_()[0]; const Value P15_107252 = c.fn->held_()[1]; const Value k_107247 = c.fn->held_()[2]; const Value hx7_107257 = c.fn->held_()[3]; const double C1_107255 = num(c.fn->held_()[4]); const double S110_107256 = num(c.fn->held_()[5]); const double hy2_107258 = num(c.fn->held_()[6]);  Value p_107270 = c[0]; Value i_107271 = c[1]; 
return ({ const Value t254255 = x_107244; ({ Arr* t254256 = array(1); spread(t254256, f18094(p_107270, 0.0, P15_107252, k_107247, hx7_107257, C1_107255, S110_107256, hy2_107258)); const Value t254256r = invoke(t254255, NM(276), SITE(163215), t254256->a, uint32_t(t254256->n)); keep(t254256); t254256r; }); });
}
// ahead 155182
Value w18201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107978 = c[0]; Value box11_107979 = c[1]; Value st6_107980 = c[2]; Value q2_107981 = c[3]; 
if (truthy(({ const Value t256017 = get(q2_107981, NM(1464), SITE(164780)); !truthy(t256017) ? t256017 : ({ const Value t256016 = ({ Value t256011; t256011 = ({ const Value t256012 = get(q2_107981, NM(1572), SITE(164781)); if (t256012.none()) goto L256010; get(t256012, NM(1402), SITE(164782)); }); L256010: t256011; }); truthy(t256016) ? t256016 : Value(((equal(get(q2_107981, NM(1464), SITE(164783)), Value(1.0)) && equal(({ Value t256014; t256014 = ({ const Value t256015 = get(q2_107981, NM(1572), SITE(164784)); if (t256015.none()) goto L256013; get(t256015, NM(83), SITE(164785)); }); L256013: t256014; }), TX(2788))) && equal(get(get(get(q2_107981, NM(1572), SITE(164786)), NM(186), SITE(164787)), NM(83), SITE(164788)), TX(776)))); }); }))) {
(void)(q2_107981 = ({ Obj* t256018 = object(2); copyInto(t256018, q2_107981); t256018->put(NM(1464), Value(0.0)); Value{t256018}; }));
}
(void)({ const double t256019 = 0.0; set(self, NM(2025), Value(t256019), SITE(164789)); t256019; });
Value t_107982 = get(self, NM(174), SITE(164790)); Value now5_107983 = ({ const Value t256020 = G.TICK_248; invoke(t256020, NM(219), SITE(164791), nullptr, uint32_t(0)); }); Value dt_107984 = ({ const Value t256021[] = {Value(((num(now5_107983) - num(get(self, NM(1294), SITE(164792)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp23_5125, undefined, t256021, uint32_t(3)); });
(void)({ const Value t256022 = now5_107983; set(self, NM(1294), t256022, SITE(164793)); t256022; });
if (truthy(get(self, NM(2373), SITE(164794)))) {
return null;
}
if (truthy(({ const Value t256026 = get(self, NM(1510), SITE(164795)); !truthy(t256026) ? t256026 : ({ const bool t256025 = ({ Value t256023 = get(get(self, NM(1510), SITE(164796)), NM(4), SITE(164797)); !equal(t256023, get(t_107982, NM(515), SITE(164798))); }); t256025 ? Value(t256025) : ({ const Value t256024 = get(get(self, NM(1510), SITE(164799)), NM(537), SITE(164800)); invoke(t256024, NM(441), SITE(164801), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t256027 = get(get(self, NM(1510), SITE(164802)), NM(537), SITE(164803)); invoke(t256027, NM(441), SITE(164804), nullptr, uint32_t(0)); }))) {
(void)({ const Value t256028 = self; ({ const Value t256029[] = {now5_107983}; invoke(t256028, NM(441), SITE(164805), t256029, uint32_t(1)); }); });
}
(void)({ const Value t256030 = self; invoke(t256030, NM(101), SITE(164806), nullptr, uint32_t(0)); });
(void)({ const Value t256031 = now5_107983; set(self, NM(1691), t256031, SITE(164807)); t256031; });
}
}
if (truthy(({ const Value t256032 = get(self, NM(1691), SITE(164808)); !truthy(t256032) ? t256032 : Value(((num(now5_107983) - num(get(self, NM(1691), SITE(164809)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t256033 = false; set(self, NM(2261), Value(t256033), SITE(164810)); t256033; });
Value want_107985 = ({ const Value t256034 = self; invoke(t256034, NM(1530), SITE(164811), nullptr, uint32_t(0)); });
if (!truthy(want_107985)) {
{
(void)({ const double t256035 = 0.0; set(self, NM(152), Value(t256035), SITE(164812)); t256035; });
(void)({ const Value t256036 = self; invoke(t256036, NM(1009), SITE(164813), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1510), SITE(164814)))) {
{
{ try {
(void)({ const Value t256039 = ({ const Value t256038[] = {get(t_107982, NM(515), SITE(164815))}; construct(G.Ahead_4976, t256038, uint32_t(1)); }); set(self, NM(1510), t256039, SITE(164816)); t256039; });
}
 catch (Thrown& t256037) { (void)t256037; Value e2_108005 = t256037.v;
(void)({ const Value t256040 = global(NM(2510), SITE(164817)); ({ const Value t256041[] = {TX(14088), get(e2_108005, NM(2831), SITE(164818))}; invoke(t256040, NM(32), SITE(164819), t256041, uint32_t(2)); }); });
(void)({ const Value t256042 = TX(14089); set(self, NM(2373), t256042, SITE(164820)); t256042; });
return null;
} }
}
}
(void)({ const Value t256043 = get(self, NM(721), SITE(164821)); ({ const Value t256044[] = {({ const Value t256045 = G.TICK_248; invoke(t256045, NM(81), SITE(164822), nullptr, uint32_t(0)); })}; invoke(t256043, NM(655), SITE(164823), t256044, uint32_t(1)); }); });
Value bare6_107986 = ({ const Value t256047 = ({ const Value t256046 = get(self, NM(280), SITE(164824)); !truthy(t256046) ? t256046 : Value(!equal(get(x_107978, NM(537), SITE(164825)), Value(true))); }); !truthy(t256047) ? t256047 : Value(!!truthy(get(get(x_107978, NM(1626), SITE(164826)), NM(3863), SITE(164827)))); });
Value i_107987 = ({ const Value t256049 = ({ const Value t256048[] = {get(st6_107980, NM(83), SITE(164828))}; call(G.bodyOf_127, undefined, t256048, uint32_t(1)); }); set(self, NM(1146), t256049, SITE(164829)); t256049; }); Value A3_107988 = element(G.ART2_708, i_107987); Value p_107989 = ({ const Value t256050[] = {get(st6_107980, NM(83), SITE(164830))}; call(G.worn_383, undefined, t256050, uint32_t(1)); }); Value id_107990 = ({ Value t256060 = ({ Value t256058 = ({ Value t256055 = ({ Value t256054 = add(({ Value t256052 = add(TX(1087), i_107987); add(t256052, (truthy(({ Value t256051 = G.OUT2_2516; element(t256051, get(st6_107980, NM(83), SITE(164832))); })) ? add(TX(2687), get(st6_107980, NM(83), SITE(164831))) : TX(2))); }), TX(115)); add(t256054, ({ const Value t256053 = get(p_107989, NM(126), SITE(164833)); truthy(t256053) ? t256053 : TX(2); })); }); add(t256055, get(p_107989, NM(186), SITE(164834))); }); add(t256058, ({ const Value t256057 = ({ const Value t256056 = get(p_107989, NM(13), SITE(164835)); truthy(t256056) ? t256056 : get(p_107989, NM(736), SITE(164836)); }); truthy(t256057) ? t256057 : TX(2); })); }); add(t256060, (truthy(({ const Value t256059 = get(A3_107988, NM(378), SITE(164837)); !truthy(t256059) ? t256059 : get(st6_107980, NM(457), SITE(164838)); })) ? TX(246) : TX(2))); }); Value len3_107991 = lengthOf(A3_107988, SITE(164839));
if (({ Value t256061 = get(self, NM(3864), SITE(164840)); !equal(t256061, get(p_107989, NM(186), SITE(164841))); })) {
{
(void)({ const Value t256062 = get(p_107989, NM(186), SITE(164842)); set(self, NM(3864), t256062, SITE(164843)); t256062; });
Value n3_108006 = ({ const Value t256063[] = {({ const Value t256064 = get(p_107989, NM(186), SITE(164845)); ({ const Value t256065[] = {Value(1.0)}; invoke(t256064, NM(74), SITE(164846), t256065, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(164844)), undefined, t256063, uint32_t(2)); });
(void)({ const double t256070 = ({ Value t256069 = ({ const Value t256066 = element(G.NOSE_5130, i_107987); truthy(t256066) ? t256066 : Value(0.0); }); Jmax(num(t256069), (({ double t256068 = ({ double t256067 = (double(i32(num(n3_108006)) >> (u32(16.0) & 31)) * 0.3); (t256067 + (double(i32(double(i32(num(n3_108006)) >> (u32(8.0) & 31))) & i32(255.0)) * 0.59)); }); (t256068 + (double(i32(num(n3_108006)) & i32(255.0)) * 0.11)); }) / 255.0)); }); set(self, NM(1232), Value(t256070), SITE(164847)); t256070; });
}
}
(void)({ const Value t256071 = id_107990; set(self, NM(221), t256071, SITE(164848)); t256071; });
(void)({ const Value t256072 = get(st6_107980, NM(103), SITE(164849)); set(self, NM(3854), t256072, SITE(164850)); t256072; });
double dpr2_107992 = ({ Value t256075 = get(get(self, NM(721), SITE(164851)), NM(3), SITE(164852)); Jmin(num(t256075), ({ Value t256074 = get(get(x_107978, NM(1626), SITE(164853)), NM(29), SITE(164854)); (num(t256074) / Jmax(1.0, num(({ const Value t256073 = get(get(x_107978, NM(1626), SITE(164855)), NM(3865), SITE(164856)); truthy(t256073) ? t256073 : get(box11_107979, NM(4), SITE(164857)); })))); })); });
(void)({ const Value t256076 = null; set(self, NM(604), t256076, SITE(164858)); t256076; });
(void)({ const Value t256079 = (less(get(self, NM(152), SITE(164862)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_107981, NM(710), SITE(164859))))) : ({ const Value t256077[] = {({ Value t256078 = get(self, NM(627), SITE(164860)); add(t256078, Value((num((truthy(get(q2_107981, NM(710), SITE(164861))) ? dt_107984 : Value((-num(dt_107984))))) / 0.6))); })}; call(G.clamp23_5125, undefined, t256077, uint32_t(1)); })); set(self, NM(627), t256079, SITE(164863)); t256079; });
Value near14_107993 = (truthy(get(q2_107981, NM(1464), SITE(164865))) ? Value(0.0) : ({ const Value t256080 = get(q2_107981, NM(450), SITE(164864)); truthy(t256080) ? t256080 : Value(0.0); })); Value l0_107994 = (truthy(get(q2_107981, NM(1464), SITE(164867))) ? Value(0.0) : ({ const Value t256081 = get(q2_107981, NM(3866), SITE(164866)); truthy(t256081) ? t256081 : Value(0.0); })); Value e_107995 = ({ const Value t256082[] = {Value(((std::fabs(num(({ const Value t256083 = get(st6_107980, NM(296), SITE(164868)); truthy(t256083) ? t256083 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp23_5125, undefined, t256082, uint32_t(1)); });
(void)({ const Value t256084 = l0_107994; set(get(get(self, NM(1510), SITE(164869)), NM(544), SITE(164870)), NM(456), t256084, SITE(164871)); t256084; });
Value pane__107996 = (truthy(({ const Value t256091 = ({ const bool t256088 = equal(get(q2_107981, NM(1464), SITE(164873)), Value(2.0)); !t256088 ? Value(t256088) : ({ Value t256086; t256086 = ({ const Value t256087 = element(G.ENDS_940, i_107987); if (t256087.none()) goto L256085; get(t256087, NM(1582), SITE(164874)); }); L256085: t256086; }); }); !truthy(t256091) ? t256091 : Value(!truthy(({ const Value t256090 = ({ const Value t256089 = get(element(G.ENDS_940, i_107987), NM(212), SITE(164875)); truthy(t256089) ? t256089 : get(get(element(G.ENDS_940, i_107987), NM(1582), SITE(164876)), NM(137), SITE(164877)); }); truthy(t256090) ? t256090 : get(A3_107988, NM(137), SITE(164878)); }))); })) ? get(self, NM(228), SITE(164872)) : null);
if (truthy(pane__107996)) {
{
Value k_108007 = ({ const Value t256092[] = {box11_107979}; call(G.scaleOf_5127, undefined, t256092, uint32_t(1)); }); double v_108008 = std::fabs(num(({ const Value t256093 = get(st6_107980, NM(296), SITE(164879)); truthy(t256093) ? t256093 : Value(0.0); })));
(void)({ const Value t256094 = pane__107996; ({ const Value t256095[] = {made(SHAPE(2492), {i_107987, k_108007, get(box11_107979, NM(4), SITE(164880)), ({ const Value t256096 = get(get(self, NM(1582), SITE(164881)), NM(868), SITE(164882)); truthy(t256096) ? t256096 : Value((num(get(box11_107979, NM(140), SITE(164883))) / 2.0)); }), Value(({ double t256098 = (num(get(box11_107979, NM(4), SITE(164884))) / 2.0); (t256098 - (num(({ const Value t256097[] = {i_107987, box11_107979, k_108007}; call(G.aside5_4989, undefined, t256097, uint32_t(3)); })) * num(k_108007))); })), Value(dpr2_107992), dt_107984, Value(v_108008), get(t_107982, NM(2651), SITE(164885)), ({ const Value t256099 = self; ({ const Value t256100[] = {Value(v_108008)}; invoke(t256099, NM(1804), SITE(164886), t256100, uint32_t(1)); }); }), ({ const Value t256104 = ({ Value t256102; t256102 = ({ const Value t256103 = get(t_107982, NM(2651), SITE(164887)); if (t256103.none()) goto L256101; get(t256103, NM(2540), SITE(164888)); }); L256101: t256102; }); !t256104.none() ? t256104 : Value(1.0); })})}; invoke(t256094, NM(76), SITE(164889), t256095, uint32_t(1)); }); });
}
} else {
(void)({ const Value t256105 = get(self, NM(228), SITE(164890)); ({ const Value t256106[] = {made(SHAPE(2385), {Value((-1.0))})}; invoke(t256105, NM(76), SITE(164891), t256106, uint32_t(1)); }); });
}
Value rise_107997 = ({ const Value t256107 = self; ({ const Value t256108[] = {st6_107980}; invoke(t256107, NM(611), SITE(164892), t256108, uint32_t(1)); }); });
Value r4_107998 = ({ const Value t256109 = get(self, NM(1510), SITE(164893)); ({ const Value t256110[] = {x_107978, box11_107979, ({ Obj* t256111 = object(20); copyInto(t256111, st6_107980); t256111->put(NM(627), ({ const Value t256115 = ({ Value t256113; t256113 = ({ const Value t256114 = rise_107997; if (t256114.none()) goto L256112; get(t256114, NM(8), SITE(164894)); }); L256112: t256113; }); truthy(t256115) ? t256115 : Value(0.0); })); t256111->put(NM(2962), pane__107996); copyInto(t256111, (truthy(l0_107994) ? made(SHAPE(1373), {Value(({ double t256117 = (num(l0_107994) * (1.0 - ({ double t256116 = ((0.15 * num(e_107995)) * num(e_107995)); (t256116 * (3.0 - (2.0 * num(e_107995)))); }))); (t256117 * (1.0 + (0.28 * num(near14_107993)))); }))}) : Value(object()))); t256111->put(NM(2825), Value(dpr2_107992)); t256111->put(NM(294), bare6_107986); t256111->put(NM(780), Value(1.0)); t256111->put(NM(450), near14_107993); t256111->put(NM(287), ((equal(get(q2_107981, NM(1464), SITE(164896)), Value(2.0)) && !truthy(({ Value t256121; t256121 = ({ const Value t256122 = element(G.ENDS_940, i_107987); if (t256122.none()) goto L256120; get(t256122, NM(1582), SITE(164897)); }); L256120: t256121; }))) ? TX(2593) : ({ const Value t256119 = ({ Value t256118 = G.EYE5_5126; element(t256118, get(q2_107981, NM(1464), SITE(164895))); }); truthy(t256119) ? t256119 : TX(765); }))); t256111->put(NM(818), ({ Value t256126 = ({ const Value t256123[] = {i_107987}; call(G.seat2_4994, undefined, t256123, uint32_t(1)); }); add(t256126, Value((equal(get(q2_107981, NM(1464), SITE(164898)), Value(2.0)) ? (num(({ const Value t256124[] = {i_107987, box11_107979, ({ const Value t256125[] = {box11_107979}; call(G.scaleOf_5127, undefined, t256125, uint32_t(1)); })}; call(G.aside5_4989, undefined, t256124, uint32_t(3)); })) / 100.0) : 0.0))); })); t256111->put(NM(227), ({ const Value t256127[] = {Value((num(get(A3_107988, NM(42), SITE(164899))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp23_5125, undefined, t256127, uint32_t(3)); })); t256111->put(NM(3650), ({ const Value t256128[] = {i_107987}; call(G.lensOf_5019, undefined, t256128, uint32_t(1)); })); t256111->put(NM(85), len3_107991); t256111->put(NM(1572), get(q2_107981, NM(1572), SITE(164900))); t256111->put(NM(2241), get(q2_107981, NM(2241), SITE(164901))); t256111->put(NM(3649), ({ const Value t256133 = (truthy(get(q2_107981, NM(62), SITE(164904))) ? ({ const Value t256129 = self; ({ const Value t256130[] = {i_107987, box11_107979, q2_107981}; invoke(t256129, NM(62), SITE(164902), t256130, uint32_t(3)); }); }) : ({ const Value t256131 = self; ({ const Value t256132[] = {i_107987, box11_107979, q2_107981}; invoke(t256131, NM(677), SITE(164903), t256132, uint32_t(3)); }); })); set(self, NM(506), t256133, SITE(164905)); t256133; })); t256111->put(NM(158), Value(({ double t256143 = ({ double t256136 = Jmax(0.0, ((num(len3_107991) / 2.0) - 2.2)); (t256136 + (truthy(({ const Value t256135 = ({ const Value t256134 = get(q2_107981, NM(62), SITE(164908)); !truthy(t256134) ? t256134 : Value(!truthy(get(q2_107981, NM(1464), SITE(164909)))); }); !truthy(t256135) ? t256135 : Value(less(get(box11_107979, NM(4), SITE(164910)), Value(700.0), 0)); })) ? (equal(i_107987, Value(15.0)) ? (truthy(get(q2_107981, NM(654), SITE(164906))) ? 2.6 : 1.3) : (truthy(get(q2_107981, NM(654), SITE(164907))) ? 0.95 : 0.0)) : 0.0)); }); (t256143 + ({ double t256142 = (truthy(get(q2_107981, NM(62), SITE(164911))) ? 15.0 : 10.5); (t256142 * num(({ const Value t256141 = ({ Value t256138; t256138 = ({ const Value t256140 = ({ const Value t256139 = get(st6_107980, NM(457), SITE(164912)); if (t256139.none()) goto L256137; get(t256139, NM(1930), SITE(164913)); }); if (t256140.none()) goto L256137; get(t256140, NM(280), SITE(164914)); }); L256137: t256138; }); truthy(t256141) ? t256141 : Value(0.0); }))); })); }))); t256111->put(NM(898), Value(({ double t256149 = (truthy(get(q2_107981, NM(62), SITE(164915))) ? 3.4 : 3.0); (t256149 * num(({ const Value t256148 = ({ Value t256145; t256145 = ({ const Value t256147 = ({ const Value t256146 = get(st6_107980, NM(457), SITE(164916)); if (t256146.none()) goto L256144; get(t256146, NM(1930), SITE(164917)); }); if (t256147.none()) goto L256144; get(t256147, NM(280), SITE(164918)); }); L256144: t256145; }); truthy(t256148) ? t256148 : Value(0.0); }))); }))); t256111->put(NM(375), (less(get(self, NM(152), SITE(164921)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(152), SITE(164920)), Value(0.0), 2) ? Value(0.001) : get(self, NM(152), SITE(164919))))); t256111->put(NM(1146), made(SHAPE(2493), {get(q2_107981, NM(1572), SITE(164922)), Value(less(({ const Value t256153 = ({ Value t256151; t256151 = ({ const Value t256152 = get(st6_107980, NM(457), SITE(164923)); if (t256152.none()) goto L256150; get(t256152, NM(1913), SITE(164924)); }); L256150: t256151; }); !t256153.none() ? t256153 : Value(2.0); }), Value(1.0), 1)), id_107990, i_107987, made(SHAPE(2494), {i_107987, Value(!!truthy(get(st6_107980, NM(457), SITE(164925)))), get(st6_107980, NM(83), SITE(164926)), ({ Obj* t256154 = object(1); copyInto(t256154, p_107989); Value{t256154}; }), Value(true)}), Value(!!truthy(get(st6_107980, NM(1580), SITE(164927)))), ({ const Value t256158 = ({ Value t256156; t256156 = ({ const Value t256157 = rise_107997; if (t256157.none()) goto L256155; get(t256157, NM(8), SITE(164928)); }); L256155: t256156; }); truthy(t256158) ? t256158 : Value(0.0); }), ({ const Value t256162 = ({ Value t256160; t256160 = ({ const Value t256161 = rise_107997; if (t256161.none()) goto L256159; get(t256161, NM(380), SITE(164929)); }); L256159: t256160; }); truthy(t256162) ? t256162 : Value(0.0); }), ({ const Value t256166 = ({ Value t256164; t256164 = ({ const Value t256165 = rise_107997; if (t256165.none()) goto L256163; get(t256165, NM(374), SITE(164930)); }); L256163: t256164; }); truthy(t256166) ? t256166 : Value(0.0); }), ({ const Value t256167 = get(st6_107980, NM(2222), SITE(164931)); truthy(t256167) ? t256167 : Value(0.0); }), ({ const Value t256168 = get(q2_107981, NM(66), SITE(164932)); truthy(t256168) ? t256168 : Value(0.0); }), ({ const Value t256172 = ({ Value t256170; t256170 = ({ const Value t256171 = get(st6_107980, NM(197), SITE(164933)); if (t256171.none()) goto L256169; get(t256171, NM(392), SITE(164934)); }); L256169: t256170; }); truthy(t256172) ? t256172 : Value(0.0); }), ({ Value t256174; t256174 = ({ const Value t256175 = get(st6_107980, NM(197), SITE(164935)); if (t256175.none()) goto L256173; get(t256175, NM(158), SITE(164936)); }); L256173: t256174; }), ({ const Value t256176 = self; ({ const Value t256177[] = {st6_107980}; invoke(t256176, NM(3867), SITE(164937), t256177, uint32_t(1)); }); }), get(q2_107981, NM(2450), SITE(164938))})); Value{t256111}; })}; invoke(t256109, NM(451), SITE(164939), t256110, uint32_t(3)); }); });
(void)({ const bool t256178 = !!truthy(r4_107998); set(self, NM(2261), Value(t256178), SITE(164940)); t256178; });
if (truthy(get(self, NM(2325), SITE(164941)))) {
(void)({ const bool t256179 = true; set(self, NM(3853), Value(t256179), SITE(164942)); t256179; });
}
if (truthy(bare6_107986)) {
(void)({ const Value t256180 = self; ({ const Value t256181[] = {get(x_107978, NM(1626), SITE(164943)), box11_107979}; invoke(t256180, NM(145), SITE(164944), t256181, uint32_t(2)); }); });
}
if ((!truthy(r4_107998) || (less(get(self, NM(152), SITE(164945)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1510), SITE(164946)), NM(1195), SITE(164947)), NM(1077), SITE(164948)))))) {
return null;
}
Value whole3_107999 = (truthy(get(box11_107979, NM(394), SITE(164951))) ? ({ Obj* t256182 = object(2); copyInto(t256182, box11_107979); t256182->put(NM(140), ({ Value t256183 = get(box11_107979, NM(140), SITE(164949)); add(t256183, get(box11_107979, NM(394), SITE(164950))); })); Value{t256182}; }) : box11_107979);
double cool_108000 = ({ Value t256184 = get(t_107982, NM(515), SITE(164952)); f59(t256184, get(st6_107980, NM(103), SITE(164953))); }); double kin5_108001 = ({ Value t256185 = get(t_107982, NM(515), SITE(164954)); f60(t256185, get(st6_107980, NM(103), SITE(164955))); }); Value soon2_108002 = ({ const bool t256190 = (kin5_108001 > 0.0); t256190 ? Value(t256190) : ({ const Value t256188 = ({ const Value t256186 = get(t_107982, NM(515), SITE(164956)); ({ const Value t256187[] = {Value((num(get(st6_107980, NM(103), SITE(164957))) - 60.0)), add(get(st6_107980, NM(103), SITE(164958)), Value(420.0)), TX(61)}; invoke(t256186, NM(100), SITE(164959), t256187, uint32_t(3)); }); }); ({ const Value t256189[] = {Value(function(w18202, "", 1, {st6_107980}, 2))}; invoke(t256188, NM(73), SITE(164960), t256189, uint32_t(1)); }); }); }); Value lampLit_108003 = ({ const Value t256192 = self; Value t256191 = get(t256192, NM(3868), SITE(164961)); if (!truthy(t256191)) { t256191 = made(SHAPE(1871), {Value(function(w18203, "paint", 1, {}, 2))}); set(t256192, NM(3868), t256191, SITE(164962)); } t256191; }); Value tone3_108004 = Value(function(w18205, "tone3", 1, {r4_107998, Value(kin5_108001)}, 2));
(void)({ const double t256193 = 1.0; set(lampLit_108003, NM(65), Value(t256193), SITE(164963)); t256193; });
(void)({ const double t256194 = cool_108000; set(lampLit_108003, NM(2355), Value(t256194), SITE(164964)); t256194; });
if (less(get(self, NM(152), SITE(164965)), Value(1.0), 3)) {
(void)({ Value t256201 = made(SHAPE(2495), {x_107978, G.css2_2578, G.mixc3_2579, whole3_107999, get(r4_107998, NM(189), SITE(164966)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2273(t256201, (({ Value t256200 = ({ const Value t256197 = ({ const Value t256196 = self; Value t256195 = get(t256196, NM(287), SITE(164967)); if (!truthy(t256195)) { t256195 = construct(G.Eye_2622, nullptr, uint32_t(0)); set(t256196, NM(287), t256195, SITE(164968)); } t256195; }); ({ const Value t256198[] = {Value(kin5_108001), get(st6_107980, NM(103), SITE(164969)), get(t_107982, NM(507), SITE(164970))}; invoke(t256197, NM(655), SITE(164971), t256198, uint32_t(3)); }); }); (num(t256200) * num(({ const Value t256199 = get(get(r4_107998, NM(189), SITE(164972)), NM(502), SITE(164973)); truthy(t256199) ? t256199 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t256203 = equal(get(q2_107981, NM(1464), SITE(164974)), Value(1.0)); !t256203 ? Value(t256203) : ({ const Value t256202[] = {i_107987}; call(G.lensOf_5019, undefined, t256202, uint32_t(1)); }); }))) {
{
Value O2_108017 = get(get(self, NM(1510), SITE(164975)), NM(1195), SITE(164976)); Value v_108018 = ({ const Value t256204 = get(st6_107980, NM(296), SITE(164977)); truthy(t256204) ? t256204 : Value(0.0); }); Value h4_108019 = ({ const Value t256205 = get(p_107989, NM(186), SITE(164978)); ({ const Value t256206[] = {TX(1791), TX(2)}; invoke(t256205, NM(1662), SITE(164979), t256206, uint32_t(2)); }); }); Value body3_108020 = ({ const Value t256207 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t256208[] = {Value(function(w18207, "", 1, {h4_108019}, 2))}; invoke(t256207, NM(16), SITE(164980), t256208, uint32_t(1)); }); });
(void)f5347(x_107978, whole3_107999, made(SHAPE(2496), {Value(!!truthy(get(box11_107979, NM(394), SITE(164981)))), i_107987, get(r4_107998, NM(116), SITE(164982)), get(r4_107998, NM(868), SITE(164983)), get(st6_107980, NM(103), SITE(164984)), v_108018, body3_108020, tone3_108004, Value(({ double t256211 = (truthy(get(get(self, NM(1510), SITE(164985)), NM(12), SITE(164986))) ? (-1.0) : 1.0); (t256211 * (({ Value t256210 = get(st6_107980, NM(610), SITE(164989)); !equal(t256210, ({ 0.0; undefined; })); }) ? (0.5 * num(get(st6_107980, NM(610), SITE(164987)))) : ({ double t256209 = (((2.7 * 24.0) * num(get(O2_108017, NM(374), SITE(164988)))) / 0.0048); (t256209 / Jmax(90.0, (num(v_108018) * num(v_108018)))); }))); })), (less(get(self, NM(152), SITE(164991)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(164990)))}));
}
}
if (truthy(({ const bool t256215 = equal(get(q2_107981, NM(1464), SITE(164992)), Value(2.0)); !t256215 ? Value(t256215) : ({ Value t256213; t256213 = ({ const Value t256214 = element(G.ENDS_940, i_107987); if (t256214.none()) goto L256212; get(t256214, NM(1582), SITE(164993)); }); L256212: t256213; }); }))) {
{
Value O2_108022 = get(get(self, NM(1510), SITE(164994)), NM(1195), SITE(164995)); double v_108023 = std::fabs(num(({ const Value t256216 = get(st6_107980, NM(296), SITE(164996)); truthy(t256216) ? t256216 : Value(0.0); }))); Value k_108024 = ({ const Value t256217[] = {box11_107979}; call(G.scaleOf_5127, undefined, t256217, uint32_t(1)); }); Value open11_108025 = ({ const Value t256219 = ({ const Value t256218 = get(element(G.ENDS_940, i_107987), NM(212), SITE(164997)); truthy(t256218) ? t256218 : get(get(element(G.ENDS_940, i_107987), NM(1582), SITE(164998)), NM(137), SITE(164999)); }); truthy(t256219) ? t256219 : get(A3_107988, NM(137), SITE(165000)); }); Value J4_108026 = get(get(self, NM(1510), SITE(165001)), NM(3197), SITE(165002)); Value T6_108027 = ({ Value t256221; t256221 = ({ const Value t256222 = J4_108026; if (t256222.none()) goto L256220; get(t256222, NM(1582), SITE(165003)); }); L256220: t256221; }); Value w_108028 = get(q2_107981, NM(1572), SITE(165004)); Value cx_108029 = ({ Value t256223 = get(box11_107979, NM(7), SITE(165005)); add(t256223, Value((num(get(box11_107979, NM(4), SITE(165006))) / 2.0))); }); double ax2_108030 = (num(cx_108029) - (num(({ const Value t256224[] = {i_107987, box11_107979, k_108024}; call(G.aside5_4989, undefined, t256224, uint32_t(3)); })) * num(k_108024))); Value cy_108031 = ({ Value t256225 = get(box11_107979, NM(8), SITE(165007)); add(t256225, get(r4_107998, NM(868), SITE(165008))); }); double m3_108032 = (truthy(get(get(self, NM(1510), SITE(165009)), NM(12), SITE(165010))) ? (-1.0) : 1.0); Value hit3_108033 = (truthy(({ const Value t256226 = T6_108027; !truthy(t256226) ? t256226 : Value(equal(get(w_108028, NM(83), SITE(165011)), TX(2788))); })) ? made(SHAPE(2497), {k_108024, Value(ax2_108030), cy_108031}) : null); Value side8_108034 = ({ const Value t256228 = ({ Value t256227 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t256227, get(get(element(G.ENDS_940, i_107987), NM(1582), SITE(165012)), NM(271), SITE(165013))); }); truthy(t256228) ? t256228 : Value(0.0); });
(void)({ const Value t256229 = x_107978; invoke(t256229, NM(35), SITE(165014), nullptr, uint32_t(0)); });
if (truthy(T6_108027)) {
{
double f3_108035 = (70.0 * num(k_108024)); double dx_108036 = ((m3_108032 * num(get(T6_108027, NM(7), SITE(165015)))) * f3_108035); double dy_108037 = ({ double t256232 = ((-num(get(T6_108027, NM(8), SITE(165016)))) * f3_108035); (t256232 + ({ double t256231 = Jpow(num(({ const Value t256230 = get(J4_108026, NM(1144), SITE(165017)); truthy(t256230) ? t256230 : Value(0.0); })), 2.0); (t256231 * num(get(box11_107979, NM(140), SITE(165018)))); })); }); double z_108038 = ({ double t256234 = (1.0 / (1.0 - num(({ const Value t256233[] = {Value((num(get(T6_108027, NM(450), SITE(165019))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp23_5125, undefined, t256233, uint32_t(3)); })))); Jmax(t256234, (1.0 + ((2.0 * std::fabs(dx_108036)) / num(get(box11_107979, NM(4), SITE(165020)))))); });
(void)({ const Value t256235 = x_107978; invoke(t256235, NM(119), SITE(165021), nullptr, uint32_t(0)); });
(void)({ const Value t256236 = x_107978; ({ const Value t256237[] = {get(box11_107979, NM(7), SITE(165022)), get(box11_107979, NM(8), SITE(165023)), get(box11_107979, NM(4), SITE(165024)), get(whole3_107999, NM(140), SITE(165025))}; invoke(t256236, NM(120), SITE(165026), t256237, uint32_t(4)); }); });
(void)({ const Value t256238 = x_107978; invoke(t256238, NM(121), SITE(165027), nullptr, uint32_t(0)); });
(void)({ const Value t256239 = x_107978; ({ const Value t256240[] = {add(cx_108029, Value(dx_108036)), add(cy_108031, Value(dy_108037))}; invoke(t256239, NM(187), SITE(165028), t256240, uint32_t(2)); }); });
(void)({ const Value t256241 = x_107978; ({ const Value t256242[] = {Value(z_108038), Value(z_108038)}; invoke(t256241, NM(188), SITE(165029), t256242, uint32_t(2)); }); });
(void)({ const Value t256243 = x_107978; ({ const Value t256244[] = {Value((-num(cx_108029))), Value((-num(cy_108031)))}; invoke(t256243, NM(187), SITE(165030), t256244, uint32_t(2)); }); });
if (!truthy(get(J4_108026, NM(1144), SITE(165031)))) {
{
(void)({ const Value t256245 = TX(5849); set(x_107978, NM(27), t256245, SITE(165032)); t256245; });
(void)({ const Value t256246 = x_107978; ({ const Value t256247[] = {get(box11_107979, NM(7), SITE(165033)), Value((num(({ Value t256248 = get(box11_107979, NM(8), SITE(165034)); add(t256248, get(whole3_107999, NM(140), SITE(165035))); })) - 1.0)), get(box11_107979, NM(4), SITE(165036)), get(whole3_107999, NM(140), SITE(165037))}; invoke(t256246, NM(46), SITE(165038), t256247, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t256250 = ({ const Value t256249 = hit3_108033; !truthy(t256249) ? t256249 : Value(!truthy(get(element(G.ENDS_940, i_107987), NM(212), SITE(165039)))); }); !truthy(t256250) ? t256250 : get(get(element(G.ENDS_940, i_107987), NM(1582), SITE(165040)), NM(2448), SITE(165041)); }))) {
(void)({ const Value t256251[] = {x_107978, w_108028, ({ Obj* t256252 = object(3); copyInto(t256252, hit3_108033); t256252->put(NM(58), Value(((-num(side8_108034)) * 24.0))); t256252->put(NM(189), get(r4_107998, NM(189), SITE(165042))); Value{t256252}; })}; call(G.sheet7_8227, undefined, t256251, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t256253 = hit3_108033; !truthy(t256253) ? t256253 : Value(!truthy(open11_108025)); }))) {
(void)({ const Value t256254[] = {x_107978, w_108028, ({ Obj* t256255 = object(3); copyInto(t256255, hit3_108033); t256255->put(NM(65), get(get(r4_107998, NM(189), SITE(165043)), NM(65), SITE(165044))); t256255->put(NM(271), ({ const Value t256256 = side8_108034; truthy(t256256) ? t256256 : Value((-1.0)); })); Value{t256255}; })}; call(G.pane9_8228, undefined, t256254, uint32_t(3)); });
}
(void)({ const Value t256257 = get(self, NM(1582), SITE(165045)); ({ const Value t256258[] = {x_107978, box11_107979, made(SHAPE(2498), {pane__107996, get(st6_107980, NM(83), SITE(165046)), Value(!truthy(get(q2_107981, NM(260), SITE(165047)))), i_107987, get(q2_107981, NM(2444), SITE(165048)), ({ Value t256260; t256260 = ({ const Value t256262 = ({ const Value t256261 = get(q2_107981, NM(2444), SITE(165049)); if (t256261.none()) goto L256259; get(t256261, NM(2359), SITE(165050)); }); if (t256262.none()) goto L256259; get(t256262, NM(2007), SITE(165051)); }); L256259: t256260; }), get(q2_107981, NM(174), SITE(165052)), Value(Jmax(0.001, num(dt_107984))), p_107989, get(r4_107998, NM(189), SITE(165053)), get(r4_107998, NM(1507), SITE(165054)), Value(kin5_108001), soon2_108002, lampLit_108003, ({ const Value t256263 = get(q2_107981, NM(66), SITE(165055)); truthy(t256263) ? t256263 : Value(0.0); }), ({ const Value t256264 = self; ({ const Value t256265[] = {dt_107984}; invoke(t256264, NM(1275), SITE(165056), t256265, uint32_t(1)); }); }), ({ const Value t256266[] = {({ const Value t256270 = ({ Value t256268; t256268 = ({ const Value t256269 = get(get(self, NM(1510), SITE(165057)), NM(1204), SITE(165058)); if (t256269.none()) goto L256267; get(t256269, NM(559), SITE(165059)); }); L256267: t256268; }); truthy(t256270) ? t256270 : Value(0.0); })}; call(G.clamp23_5125, undefined, t256266, uint32_t(1)); }), get(st6_107980, NM(174), SITE(165060)), Value(dpr2_107992), ({ double t256278 = ({ double t256273 = (truthy(get(get(self, NM(1510), SITE(165061)), NM(12), SITE(165062))) ? (-1.0) : 1.0); (t256273 * num((({ Value t256272 = get(st6_107980, NM(610), SITE(165065)); !equal(t256272, ({ 0.0; undefined; })); }) ? Value((1.5 * num(get(st6_107980, NM(610), SITE(165063))))) : ({ const Value t256271[] = {Value(((((2.7 * 24.0) * num(get(O2_108022, NM(374), SITE(165064)))) / 0.0048) / Jmax(90.0, (v_108023 * v_108023)))), Value((-1.3)), Value(1.3)}; call(G.clamp23_5125, undefined, t256271, uint32_t(3)); })))); }); add(Value(t256278), ({ const Value t256277 = ({ Value t256275; t256275 = ({ const Value t256276 = T6_108027; if (t256276.none()) goto L256274; get(t256276, NM(610), SITE(165066)); }); L256274: t256275; }); truthy(t256277) ? t256277 : Value(0.0); })); }), get(r4_107998, NM(868), SITE(165067)), get(self, NM(604), SITE(165068)), k_108024, (({ Value t256281 = get(box11_107979, NM(4), SITE(165070)); less(t256281, get(box11_107979, NM(140), SITE(165071)), 1); }) ? ({ const Value t256279 = G.Cab_5005; ({ const Value t256280[] = {i_107987, box11_107979, k_108024, q2_107981}; invoke(t256279, NM(3861), SITE(165069), t256280, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(152), SITE(165073)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(165072)))})}; invoke(t256257, NM(451), SITE(165074), t256258, uint32_t(3)); }); });
(void)({ Value t256284 = get(self, NM(228), SITE(165078)); ({ const double t256283 = ({ Value t256282 = get(r4_107998, NM(868), SITE(165075)); (num(t256282) - num(get(get(self, NM(1582), SITE(165076)), NM(868), SITE(165077)))); }); set(t256284, NM(898), Value(t256283), SITE(165079)); t256283; }); });
if (truthy(({ const Value t256285 = hit3_108033; !truthy(t256285) ? t256285 : Value(!truthy(open11_108025)); }))) {
{
Value C7_108039 = get(element(G.ENDS_940, i_107987), NM(1582), SITE(165080));
(void)({ const Value t256286[] = {x_107978, w_108028, made(SHAPE(2499), {k_108024, Value((ax2_108030 + (num(get(get(C7_108039, NM(150), SITE(165081)), NM(7), SITE(165082))) * num(k_108024)))), Value(({ Value t256290 = ({ Value t256287 = get(box11_107979, NM(8), SITE(165083)); add(t256287, get(get(self, NM(1582), SITE(165084)), NM(868), SITE(165085))); }); (num(t256290) - (num(({ const Value t256288 = G.Cab_5005; ({ const Value t256289[] = {i_107987}; invoke(t256288, NM(3716), SITE(165086), t256289, uint32_t(1)); }); })) * num(k_108024))); })), get(r4_107998, NM(189), SITE(165087))})}; call(G.bag_8229, undefined, t256286, uint32_t(3)); });
}
}
(void)({ const Value t256291 = x_107978; invoke(t256291, NM(40), SITE(165088), nullptr, uint32_t(0)); });
}
}
(void)({ const double t256292 = 1.0; set(self, NM(152), Value(t256292), SITE(165089)); t256292; });
if (truthy(({ const bool t256293 = less(get(self, NM(152), SITE(165090)), Value(1.0), 3); !t256293 ? Value(t256293) : want_107985; }))) {
{
(void)({ const Value t256295 = add(({ const Value t256294 = get(self, NM(282), SITE(165091)); truthy(t256294) ? t256294 : Value(0.0); }), dt_107984); set(self, NM(282), t256295, SITE(165092)); t256295; });
if (less(get(self, NM(282), SITE(165093)), Value(5.0), 1)) {
{
(void)({ const double t256296 = (-20.0); set(self, NM(282), Value(t256296), SITE(165094)); t256296; });
(void)({ Value t256298; t256298 = ({ const Value t256301 = get(({ const Value t256299[] = {({ const Value t256300 = get(t_107982, NM(456), SITE(165095)); truthy(t256300) ? t256300 : get(t_107982, NM(515), SITE(165096)); })}; call(G.liveOf_2693, undefined, t256299, uint32_t(1)); }), NM(1471), SITE(165097)); if (t256301.none()) goto L256297; invoke(t256301, NM(478), SITE(165098), nullptr, uint32_t(0)); }); L256297: t256298; });
}
}
}
} else {
(void)({ const double t256302 = 0.0; set(self, NM(282), Value(t256302), SITE(165099)); t256302; });
}
return r4_107998;
}
// function 156123
Value w18278(const Call& c) { (void)c;     Value c2_108406 = c[0]; 
return get(c2_108406, NM(532), SITE(166463));
}
// rename 156180
Value w18298(const Call& c) { (void)c; Value self = c.self;    Value name_108433 = c[0]; 
Value n3_108434 = ({ const Value t257716 = ({ const Value t257715 = ({ const Value t257714 = name_108433; truthy(t257714) ? t257714 : TX(2); }); invoke(t257715, NM(328), SITE(166517), nullptr, uint32_t(0)); }); ({ const Value t257717[] = {Value(0.0), Value(18.0)}; invoke(t257716, NM(74), SITE(166518), t257717, uint32_t(2)); }); });
if (truthy(n3_108434)) {
{
(void)({ const Value t257718 = n3_108434; set(get(self, NM(219), SITE(166519)), NM(91), t257718, SITE(166520)); t257718; });
(void)({ const Value t257719 = self; invoke(t257719, NM(35), SITE(166521), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(219), SITE(166522)), NM(91), SITE(166523));
}
// along2 156748
Value w18372(const Call& c) { (void)c;     Value a2_108625 = c[0]; Value k_108626 = c[1]; 
double n3_108627 = (num(lengthOf(a2_108625, SITE(167212))) - 1.0);
if (less(k_108626, Value(0.0), 2)) {
return element(a2_108625, 0.0);
}
if (less(k_108626, Value(n3_108627), 3)) {
return element(a2_108625, n3_108627);
}
double i_108628 = double(i32(num(k_108626)) | i32(0.0)); double f3_108629 = (num(k_108626) - i_108628); double d_108630 = ({ Value t258377 = element(a2_108625, (i_108628 + 1.0)); (num(t258377) - num(element(a2_108625, i_108628))); });
if ((d_108630 <= 0.0)) {
return add(element(a2_108625, i_108628), Value((d_108630 * f3_108629)));
}
double u_108632 = f18373(((i_108628 > 0.0) ? ({ Value t258378 = element(a2_108625, i_108628); (num(t258378) - num(element(a2_108625, (i_108628 - 1.0)))); }) : 0.0), d_108630); double v_108633 = f18373(d_108630, (((i_108628 + 2.0) <= n3_108627) ? ({ Value t258379 = element(a2_108625, (i_108628 + 2.0)); (num(t258379) - num(element(a2_108625, (i_108628 + 1.0)))); }) : d_108630));
return add(element(a2_108625, i_108628), Value((f3_108629 * (u_108632 + (f3_108629 * ((((3.0 * d_108630) - (2.0 * u_108632)) - v_108633) + (f3_108629 * ((u_108632 + v_108633) - (2.0 * d_108630)))))))));
}
// function 157300
Value w18411(const Call& c) { (void)c;   const Value a2_108731 = c.fn->held_()[0];  Value q2_108743 = c[0]; 
return Value(({ Value t258680 = get(q2_108743, NM(1291), SITE(167460)); equal(t258680, element(a2_108731, 3.0)); }));
}
// worry 159547
Value w18591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109535 = get(self, NM(219), SITE(170017));
if (truthy(({ const Value t261185 = ({ const Value t261184 = ({ const bool t261182 = (looseEqual(get(n3_109535, NM(4035), SITE(170018)), null) || !truthy(get(n3_109535, NM(1326), SITE(170019)))); t261182 ? Value(t261182) : get(n3_109535, NM(2074), SITE(170020)); }); truthy(t261184) ? t261184 : Value(({ Value t261183 = get(self, NM(174), SITE(170021)); less(t261183, get(n3_109535, NM(4035), SITE(170022)), 0); })); }); truthy(t261185) ? t261185 : Value(less(get(n3_109535, NM(4036), SITE(170023)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t261186 = n3_109535; const Value t261188 = get(t261186, NM(4036), SITE(170024)); const double t261189 = (num(t261188) + 1.0); set(t261186, NM(4036), Value(t261189), SITE(170025)); t261189; });
(void)({ const Value t261192 = ({ Value t261191 = add(get(self, NM(174), SITE(170026)), Value(5.0)); add(t261191, Value((5.0 * num(({ const Value t261190 = self; invoke(t261190, NM(1391), SITE(170027), nullptr, uint32_t(0)); }))))); }); set(n3_109535, NM(4035), t261192, SITE(170028)); t261192; });
if (({ Value t261194 = ({ const Value t261193 = self; invoke(t261193, NM(1391), SITE(170029), nullptr, uint32_t(0)); }); less(t261194, Value((0.35 + (0.5 * num(get(self, NM(4002), SITE(170030)))))), 0); })) {
(void)({ const Value t261195 = self; ({ const Value t261196[] = {Value(3.0), listed({TX(14423), TX(14424), TX(14420)}), made(SHAPE(2566), {Value(0.25)})}; invoke(t261195, NM(1112), SITE(170031), t261196, uint32_t(3)); }); });
}
return undefined;
}
// deal 159953
Value w18648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109717 = c[0]; 
if (truthy(({ const Value t261933 = ({ const bool t261930 = ((!truthy(({ const Value t261927 = self; invoke(t261927, NM(4052), SITE(170742), nullptr, uint32_t(0)); })) || !truthy(({ const Value t261928 = self; invoke(t261928, NM(504), SITE(170743), nullptr, uint32_t(0)); }))) || ({ Value t261929 = get(self, NM(2875), SITE(170744)); equal(t261929, Value(G.RUN5_5345)); })); t261930 ? Value(t261930) : get(self, NM(4054), SITE(170745)); }); truthy(t261933) ? t261933 : Value(less(({ const Value t261932 = add(({ const Value t261931 = get(self, NM(4055), SITE(170746)); truthy(t261931) ? t261931 : Value(0.0); }), dt_109717); set(self, NM(4055), t261932, SITE(170747)); t261932; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t261934 = 0.0; set(self, NM(4055), Value(t261934), SITE(170748)); t261934; });
Value need3_109718 = Value(object());
for (Walk t261935(G.HAND4_5356); t261935.next();) { Value g_109719 = t261935.now();
{
(void)({ const Value t261937 = add(({ const Value t261936 = element(need3_109718, g_109719); truthy(t261936) ? t261936 : Value(0.0); }), Value(1.0)); put(need3_109718, g_109719, t261937); t261937; });
if (((({ Value t261938 = get(self, NM(110), SITE(170749)); less(t261938, element(element(G.KIND14_5351, g_109719), 2.0), 0); }) || !truthy(element(get(self, NM(1633), SITE(170750)), g_109719))) || ({ Value t261940 = lengthOf(({ const Value t261939 = element(get(self, NM(1520), SITE(170751)), g_109719); truthy(t261939) ? t261939 : Value(array()); }), SITE(170752)); less(t261940, element(need3_109718, g_109719), 3); }))) {
continue;
}
Value S44_109720 = get(self, NM(4003), SITE(170753)); double top3_109721 = (0.36 + (0.7 * num(get(self, NM(110), SITE(170754))))); Value L5_109722 = ({ const Value t261941 = element(get(self, NM(1633), SITE(170755)), g_109719); ({ const Value t261942[] = {Value(function(w18649, "", 1, {Value(top3_109721), g_109719, S44_109720, self}, 2))}; invoke(t261941, NM(70), SITE(170756), t261942, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109722, SITE(170757)))) {
continue;
}
Value c2_109723 = element(L5_109722, double(i32(({ Value t261944 = ({ const Value t261943 = self; invoke(t261943, NM(1391), SITE(170758), nullptr, uint32_t(0)); }); (num(t261944) * num(lengthOf(L5_109722, SITE(170759)))); })) | i32(0.0)));
(void)({ const Value t261948 = ({ const Value t261946 = get(self, NM(1520), SITE(170760)); const Value t261947 = g_109719; Value t261945 = element(t261946, t261947); if (!truthy(t261945)) { t261945 = Value(array()); put(t261946, t261947, t261945); } t261945; }); ({ const Value t261949[] = {get(c2_109723, NM(80), SITE(170761))}; invoke(t261948, NM(2), SITE(170762), t261949, uint32_t(1)); }); });
(void)({ const bool t261950 = true; set(self, NM(4054), Value(t261950), SITE(170763)); t261950; });
(void)({ const Value t261953 = ({ const Value t261951 = self; ({ const Value t261952[] = {get(c2_109723, NM(80), SITE(170764))}; invoke(t261951, NM(1329), SITE(170765), t261952, uint32_t(1)); }); }); ({ const Value t261954[] = {Value(function(w18650, "", 0, {self}, 2))}; invoke(t261953, NM(1340), SITE(170766), t261954, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 160278
Value w18737(const Call& c) { (void)c;     Value e_109878 = c[0]; 
return Value((({ Value t262790 = ({ const Value t262786 = e_109878; ({ const Value t262787[] = {TX(2240), TX(14457), TX(486)}; invoke(t262786, NM(81), SITE(171364), t262787, uint32_t(3)); }); }); (num(t262790) * num(({ const Value t262788 = e_109878; ({ const Value t262789[] = {Value((-1.0)), Value(4.0)}; invoke(t262788, NM(624), SITE(171365), t262789, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160310
Value w18767(const Call& c) { Globals& G = *now_; (void)c;     Value e_109908 = c[0]; 
return Value((({ double t262973 = ({ Value t262970 = ({ const Value t262967[] = {e_109908, TX(14466), TX(14464), TX(594), TX(14467)}; call(G.at16_5367, undefined, t262967, uint32_t(5)); }); (num(t262970) * num(({ Value t262969 = ({ Value t262968 = get(e_109908, NM(549), SITE(171450)); add(t262968, Value((0.7 * num(get(e_109908, NM(426), SITE(171451)))))); }); add(t262969, Value((truthy(get(e_109908, NM(1449), SITE(171453))) ? (0.4 * num(get(e_109908, NM(502), SITE(171452)))) : 0.0))); }))); }); (t262973 * num(({ const Value t262971 = e_109908; ({ const Value t262972[] = {Value(95.0), Value(300.0)}; invoke(t262971, NM(652), SITE(171454), t262972, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160326
Value w18782(const Call& c) { (void)c;     Value e_109923 = c[0]; 
return Value((({ Value t263058 = ({ const Value t263054 = e_109923; ({ const Value t263055[] = {TX(3654), TX(634)}; invoke(t263054, NM(81), SITE(171493), t263055, uint32_t(2)); }); }); (num(t263058) * num(({ const Value t263056 = e_109923; ({ const Value t263057[] = {Value(0.0), Value(5.0)}; invoke(t263056, NM(624), SITE(171494), t263057, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160367
Value w18819(const Call& c) { Globals& G = *now_; (void)c;     Value e_109960 = c[0]; 
return Value(({ Value t263376 = ({ const Value t263373 = e_109960; ({ const Value t263374[] = {TX(14488), Value(1600.0)}; invoke(t263373, NM(2429), SITE(171628), t263374, uint32_t(2)); }); }); (num(t263376) * num(({ const Value t263375[] = {e_109960}; call(G.work_5370, undefined, t263375, uint32_t(1)); }))); }));
}
// function 160379
Value w18831(const Call& c) { Globals& G = *now_; (void)c;     Value e_109972 = c[0]; 
return Value((({ double t263481 = ({ Value t263479 = ({ const Value t263477[] = {e_109972, TX(486), TX(2106), TX(488), TX(2217), TX(14461)}; call(G.at16_5367, undefined, t263477, uint32_t(6)); }); (num(t263479) * num(({ const Value t263478[] = {e_109972, Value(13.5), Value(19.0)}; call(G.hours_5368, undefined, t263478, uint32_t(3)); }))); }); (t263481 * num(({ const Value t263480[] = {get(e_109972, NM(608), SITE(171673)), Value(20.0), Value(26.0)}; call(G.up3_5365, undefined, t263480, uint32_t(3)); }))); }) * 0.4));
}
// function 160545
Value w18937(const Call& c) { (void)c;     Value e_110086 = c[0]; 
return Value(({ double t264056 = ({ double t264054 = (equal(get(e_110086, NM(104), SITE(171962)), TX(47)) ? (1.6 * double(equal(get(e_110086, NM(623), SITE(171961)), TX(486)))) : 1.0); (t264054 * num(({ const Value t264052 = e_110086; ({ const Value t264053[] = {Value(1800.0)}; invoke(t264052, NM(450), SITE(171963), t264053, uint32_t(1)); }); }))); }); (t264056 * ({ double t264055 = (num(get(e_110086, NM(4086), SITE(171964))) * 1.8); (t264055 + (0.22 * num(get(e_110086, NM(502), SITE(171965))))); })); }));
}
// function 160592
Value w18980(const Call& c) { (void)c;     Value e_110129 = c[0]; 
return Value(({ Value t264331 = ({ const Value t264327 = e_110129; ({ const Value t264328[] = {TX(600), TX(486), TX(34), TX(3654)}; invoke(t264327, NM(81), SITE(172115), t264328, uint32_t(4)); }); }); (num(t264331) * num(({ Value t264330 = ({ double t264329 = (num(get(e_110129, NM(4086), SITE(172116))) * 2.0); add(Value(t264329), get(e_110129, NM(426), SITE(172117))); }); add(t264330, Value((0.3 * num(get(e_110129, NM(502), SITE(172118)))))); }))); }));
}
// function 160608
Value w18994(const Call& c) { (void)c;     Value e_110143 = c[0]; 
return Value((({ Value t264416 = ({ Value t264413 = ({ const Value t264409 = e_110143; ({ const Value t264410[] = {TX(618), TX(634)}; invoke(t264409, NM(81), SITE(172165), t264410, uint32_t(2)); }); }); add(t264413, Value((0.45 * num(({ const Value t264411 = e_110143; ({ const Value t264412[] = {TX(1969), TX(3654)}; invoke(t264411, NM(81), SITE(172166), t264412, uint32_t(2)); }); }))))); }); (num(t264416) * num(({ const Value t264414 = e_110143; ({ const Value t264415[] = {Value(6.0), Value(14.0)}; invoke(t264414, NM(624), SITE(172167), t264415, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160629
Value w19014(const Call& c) { (void)c;     Value e_110163 = c[0]; 
return Value((({ Value t264561 = ({ Value t264558 = get(e_110163, NM(549), SITE(172242)); add(t264558, Value((0.3 * num(get(e_110163, NM(426), SITE(172243)))))); }); (num(t264561) * num(({ const Value t264559 = e_110163; ({ const Value t264560[] = {TX(14457), TX(2240)}; invoke(t264559, NM(81), SITE(172244), t264560, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160636
Value w19020(const Call& c) { Globals& G = *now_; (void)c;     Value e_110169 = c[0]; 
return Value(({ double t264615 = ({ double t264613 = ({ double t264610 = ({ Value t264605 = ({ const Value t264601 = e_110169; ({ const Value t264602[] = {Value(125.0), Value(200.0)}; invoke(t264601, NM(652), SITE(172270), t264602, uint32_t(2)); }); }); (num(t264605) * (0.4 + (0.6 * num(({ const Value t264603 = e_110169; ({ const Value t264604[] = {Value(43.0)}; invoke(t264603, NM(96), SITE(172271), t264604, uint32_t(1)); }); }))))); }); (t264610 * num(({ Value t264609 = ({ Value t264606 = get(e_110169, NM(426), SITE(172272)); add(t264606, get(e_110169, NM(549), SITE(172273))); }); add(t264609, Value((0.3 * num(({ const Value t264607 = e_110169; ({ const Value t264608[] = {Value(20.0), Value(40.0)}; invoke(t264607, NM(624), SITE(172274), t264608, uint32_t(2)); }); }))))); }))); }); (t264613 * num(({ const Value t264611 = e_110169; ({ const Value t264612[] = {TX(265), TX(14449), TX(14445)}; invoke(t264611, NM(81), SITE(172275), t264612, uint32_t(3)); }); }))); }); (t264615 * num(({ const Value t264614[] = {get(e_110169, NM(608), SITE(172276)), Value(10.0), Value(15.0)}; call(G.up4_5387, undefined, t264614, uint32_t(3)); }))); }));
}
// old3 160996
Value w19090(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_110340 = c.fn->held_()[0];  Value k2_110360 = c[0]; 
return Value((num(t_110340) - num(({ const Value t265486 = ({ const Value t265484 = get(self, NM(3184), SITE(173017)); ({ const Value t265485[] = {k2_110360}; invoke(t265484, NM(75), SITE(173018), t265485, uint32_t(1)); }); }); !t265486.none() ? t265486 : Value((-1000000000.0)); }))));
}
// stop 161375
Value w19134(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_110530 = c[0]; Value s2_110531 = c[1]; 
return ({ const Value t266057 = self; ({ const Value t266058[] = {v_110530, s2_110531}; invoke(t266057, NM(1131), SITE(173579), t266058, uint32_t(2)); }); });
}
// function 161742
Value w19174(const Call& c) { (void)c;   const Value H7_110677 = c.fn->held_()[0]; const double few2_110681 = num(c.fn->held_()[1]);  Value k2_110696 = c[0]; 
return Value(equal(element(element(H7_110677, k2_110696), 0.0), Value(few2_110681)));
}
// recall 161793
Value w19180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110709 = c[0]; 
(void)({ const Value t266762 = get(self, NM(4126), SITE(174219)); ({ const Value t266763[] = {k_110709}; invoke(t266762, NM(2), SITE(174220), t266763, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(4126), SITE(174221)), SITE(174222)), Value(2.0), 1)) {
(void)({ const Value t266764 = get(self, NM(4126), SITE(174223)); invoke(t266764, NM(224), SITE(174224), nullptr, uint32_t(0)); });
}
return undefined;
}
// chain 161907
Value w19201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_110756 = get(get(self, NM(140), SITE(174396)), NM(2220), SITE(174397));
if (equal(c2_110756, get(self, NM(2220), SITE(174398)))) {
{
if (({ Value t266934 = get(self, NM(4144), SITE(174399)); !equal(t266934, get(self, NM(104), SITE(174400))); })) {
(void)({ const Value t266935 = self; invoke(t266935, NM(192), SITE(174401), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t266936 = c2_110756; set(self, NM(2220), t266936, SITE(174402)); t266936; });
(void)({ const Value t266937 = Value(object()); set(self, NM(518), t266937, SITE(174403)); t266937; });
for (Walk t266938(get(self, NM(1482), SITE(174404))); t266938.next();) { Value v_110762 = t266938.now();
(void)({ const Value t266939 = null; set(v_110762, NM(886), t266939, SITE(174405)); t266939; });
}
Value m3_110757 = get(self, NM(219), SITE(174406));
if (truthy(({ Value t266941; t266941 = ({ const Value t266942 = m3_110757; if (t266942.none()) goto L266940; get(t266942, NM(886), SITE(174407)); }); L266940: t266941; }))) {
{
(void)({ const bool t266943 = true; set(m3_110757, NM(2373), Value(t266943), SITE(174408)); t266943; });
(void)({ const Value t266948 = made(SHAPE(2634), {get(m3_110757, NM(152), SITE(174409)), ({ const Value t266944[] = {Value(({ Value t266946 = ({ Value t266945 = get(m3_110757, NM(81), SITE(174410)); add(t266945, get(self, NM(174), SITE(174411))); }); (num(t266946) - num(get(m3_110757, NM(4141), SITE(174412)))); })), Value(0.0), Value((num(get(({ Value t266947 = get(self, NM(4125), SITE(174413)); element(t266947, get(m3_110757, NM(152), SITE(174414))); }), NM(103), SITE(174415))) - 6.0))}; call(G.lim5_5399, undefined, t266944, uint32_t(3)); }), Value(true)}); set(self, NM(219), t266948, SITE(174416)); t266948; });
}
}

(void)({ const Value t266949 = f19202(Value(0.0), c2_110756); set(self, NM(143), t266949, SITE(174417)); t266949; });
Value top3_110761 = ({ const Value t266950 = c2_110756; invoke(t266950, NM(4059), SITE(174418), nullptr, uint32_t(0)); });
(void)({ const double t266951 = (-10.0); set(get(top3_110761, NM(4060), SITE(174419)), NM(114), Value(t266951), SITE(174420)); t266951; });
(void)({ const double t266952 = 8.0; set(get(top3_110761, NM(250), SITE(174421)), NM(114), Value(t266952), SITE(174422)); t266952; });
(void)({ const double t266953 = 8.0; set(get(top3_110761, NM(2026), SITE(174423)), NM(114), Value(t266953), SITE(174424)); t266953; });
(void)({ const double t266954 = 0.004; set(get(top3_110761, NM(4061), SITE(174425)), NM(114), Value(t266954), SITE(174426)); t266954; });
(void)({ const double t266955 = 0.2; set(get(top3_110761, NM(4062), SITE(174427)), NM(114), Value(t266955), SITE(174428)); t266955; });
(void)({ const Value t266956 = f19203(TX(14441), Value(16000.0), undefined, c2_110756); set(self, NM(372), t266956, SITE(174429)); t266956; });
(void)({ const Value t266957 = get(self, NM(372), SITE(174430)); ({ const Value t266958[] = {top3_110761}; invoke(t266957, NM(4058), SITE(174431), t266958, uint32_t(1)); }); });
(void)({ const Value t266959 = top3_110761; ({ const Value t266960[] = {get(self, NM(143), SITE(174432))}; invoke(t266959, NM(4058), SITE(174433), t266960, uint32_t(1)); }); });
(void)({ const Value t266961 = get(self, NM(143), SITE(174434)); ({ const Value t266962[] = {get(c2_110756, NM(4056), SITE(174435))}; invoke(t266961, NM(4058), SITE(174436), t266962, uint32_t(1)); }); });
(void)({ const Value t266963 = f19202(Value(1.0), c2_110756); set(self, NM(2393), t266963, SITE(174437)); t266963; });
(void)({ const Value t266964 = get(self, NM(2393), SITE(174438)); ({ const Value t266965[] = {get(self, NM(372), SITE(174439))}; invoke(t266964, NM(4058), SITE(174440), t266965, uint32_t(1)); }); });
(void)({ const Value t266966 = f19202(Value(1.0), c2_110756); set(self, NM(1028), t266966, SITE(174441)); t266966; });
(void)({ const Value t266967 = f19203(TX(14549), Value(560.0), Value(2.4), c2_110756); set(self, NM(4145), t266967, SITE(174442)); t266967; });
(void)({ const double t266968 = 5.0; set(get(get(self, NM(4145), SITE(174443)), NM(886), SITE(174444)), NM(114), Value(t266968), SITE(174445)); t266968; });
(void)({ const Value t266969 = f19203(TX(14549), Value(2700.0), Value(2.0), c2_110756); set(self, NM(4146), t266969, SITE(174446)); t266969; });
(void)({ const double t266970 = 7.0; set(get(get(self, NM(4146), SITE(174447)), NM(886), SITE(174448)), NM(114), Value(t266970), SITE(174449)); t266970; });
(void)({ const Value t266971 = f19203(TX(14550), Value(8000.0), Value(1.6), c2_110756); set(self, NM(4147), t266971, SITE(174450)); t266971; });
(void)({ const Value t266972 = f19202(Value(0.16), c2_110756); set(self, NM(4148), t266972, SITE(174451)); t266972; });
(void)({ const Value t266973 = f19203(TX(14442), Value(300.0), Value(0.8), c2_110756); set(self, NM(4149), t266973, SITE(174452)); t266973; });
(void)({ const Value t266974 = f19203(TX(14442), Value(240.0), undefined, c2_110756); set(self, NM(4150), t266974, SITE(174453)); t266974; });
(void)({ const Value t266976 = ({ const Value t266975 = c2_110756; invoke(t266975, NM(4151), SITE(174454), nullptr, uint32_t(0)); }); set(self, NM(203), t266976, SITE(174455)); t266976; });
(void)({ const Value t266977 = f19203(TX(14549), Value(1300.0), Value(0.9), c2_110756); set(self, NM(4152), t266977, SITE(174456)); t266977; });
(void)({ const Value t266978 = f19203(TX(14441), Value(4500.0), Value(0.8), c2_110756); set(self, NM(4153), t266978, SITE(174457)); t266978; });
(void)({ const Value t266979 = f19203(TX(14441), Value(5200.0), undefined, c2_110756); set(self, NM(4154), t266979, SITE(174458)); t266979; });
(void)({ const Value t266980 = f19202(Value(1.0), c2_110756); set(self, NM(328), t266980, SITE(174459)); t266980; });
(void)({ const Value t266981 = f19202(Value(0.0), c2_110756); set(self, NM(137), t266981, SITE(174460)); t266981; });
(void)({ const Value t266982 = f19202(Value(0.16), c2_110756); set(self, NM(4098), t266982, SITE(174461)); t266982; });
(void)({ const Value t266983 = get(self, NM(1028), SITE(174462)); ({ const Value t266984[] = {get(self, NM(4149), SITE(174463))}; invoke(t266983, NM(4058), SITE(174464), t266984, uint32_t(1)); }); });
(void)({ const Value t266985 = get(self, NM(4149), SITE(174465)); ({ const Value t266986[] = {get(self, NM(203), SITE(174466))}; invoke(t266985, NM(4058), SITE(174467), t266986, uint32_t(1)); }); });
(void)({ const Value t266987 = get(self, NM(203), SITE(174468)); ({ const Value t266988[] = {get(self, NM(4150), SITE(174469))}; invoke(t266987, NM(4058), SITE(174470), t266988, uint32_t(1)); }); });
(void)({ const Value t266989 = get(self, NM(4150), SITE(174471)); ({ const Value t266990[] = {get(self, NM(4145), SITE(174472))}; invoke(t266989, NM(4058), SITE(174473), t266990, uint32_t(1)); }); });
(void)({ const Value t266991 = get(self, NM(4145), SITE(174474)); ({ const Value t266992[] = {get(self, NM(4152), SITE(174475))}; invoke(t266991, NM(4058), SITE(174476), t266992, uint32_t(1)); }); });
(void)({ const Value t266993 = get(self, NM(4152), SITE(174477)); ({ const Value t266994[] = {get(self, NM(4146), SITE(174478))}; invoke(t266993, NM(4058), SITE(174479), t266994, uint32_t(1)); }); });
(void)({ const Value t266995 = get(self, NM(4146), SITE(174480)); ({ const Value t266996[] = {get(self, NM(4153), SITE(174481))}; invoke(t266995, NM(4058), SITE(174482), t266996, uint32_t(1)); }); });
(void)({ const Value t266997 = get(self, NM(4153), SITE(174483)); ({ const Value t266998[] = {get(self, NM(4154), SITE(174484))}; invoke(t266997, NM(4058), SITE(174485), t266998, uint32_t(1)); }); });
(void)({ const Value t266999 = get(self, NM(4154), SITE(174486)); ({ const Value t267000[] = {get(self, NM(328), SITE(174487))}; invoke(t266999, NM(4058), SITE(174488), t267000, uint32_t(1)); }); });
(void)({ const Value t267001 = get(self, NM(4152), SITE(174489)); ({ const Value t267002[] = {get(self, NM(4147), SITE(174490))}; invoke(t267001, NM(4058), SITE(174491), t267002, uint32_t(1)); }); });
(void)({ const Value t267003 = get(self, NM(4147), SITE(174492)); ({ const Value t267004[] = {get(self, NM(4148), SITE(174493))}; invoke(t267003, NM(4058), SITE(174494), t267004, uint32_t(1)); }); });
(void)({ const Value t267005 = get(self, NM(4148), SITE(174495)); ({ const Value t267006[] = {get(self, NM(328), SITE(174496))}; invoke(t267005, NM(4058), SITE(174497), t267006, uint32_t(1)); }); });
(void)({ const Value t267007 = get(self, NM(328), SITE(174498)); ({ const Value t267008[] = {get(self, NM(137), SITE(174499))}; invoke(t267007, NM(4058), SITE(174500), t267008, uint32_t(1)); }); });
(void)({ const Value t267009 = get(self, NM(137), SITE(174501)); ({ const Value t267010[] = {get(self, NM(372), SITE(174502))}; invoke(t267009, NM(4058), SITE(174503), t267010, uint32_t(1)); }); });
for (Walk t267011(G.ABOVE_5408); t267011.next();) { const Value t267012 = listOf(t267011.now()); Value s2_110771 = element(t267012, 0.0); Value g_110772 = element(t267012, 1.0); Value side8_110773 = element(t267012, 2.0); Value dull_110774 = element(t267012, 3.0);
{
Value d_110775 = f19204(s2_110771, c2_110756); Value l_110776 = f19203(TX(14441), dull_110774, undefined, c2_110756); Value e_110777 = f19202(g_110772, c2_110756);
(void)({ const Value t267013 = get(self, NM(4154), SITE(174504)); ({ const Value t267014[] = {d_110775}; invoke(t267013, NM(4058), SITE(174505), t267014, uint32_t(1)); }); });
(void)({ const Value t267015 = d_110775; ({ const Value t267016[] = {l_110776}; invoke(t267015, NM(4058), SITE(174506), t267016, uint32_t(1)); }); });
(void)({ const Value t267017 = l_110776; ({ const Value t267018[] = {e_110777}; invoke(t267017, NM(4058), SITE(174507), t267018, uint32_t(1)); }); });
Value end2_110778 = e_110777;
if (truthy(get(c2_110756, NM(4076), SITE(174508)))) {
{
(void)(end2_110778 = ({ const Value t267019 = c2_110756; invoke(t267019, NM(4076), SITE(174509), nullptr, uint32_t(0)); }));
(void)({ const Value t267020 = side8_110773; set(get(end2_110778, NM(987), SITE(174510)), NM(114), t267020, SITE(174511)); t267020; });
(void)({ const Value t267021 = e_110777; ({ const Value t267022[] = {end2_110778}; invoke(t267021, NM(4058), SITE(174512), t267022, uint32_t(1)); }); });
}
}
(void)({ const Value t267023 = end2_110778; ({ const Value t267024[] = {get(self, NM(4098), SITE(174513))}; invoke(t267023, NM(4058), SITE(174514), t267024, uint32_t(1)); }); });
}
}
(void)({ const Value t267025 = get(self, NM(4098), SITE(174515)); ({ const Value t267026[] = {get(self, NM(328), SITE(174516))}; invoke(t267025, NM(4058), SITE(174517), t267026, uint32_t(1)); }); });
(void)({ const Value t267027 = self; invoke(t267027, NM(192), SITE(174518), nullptr, uint32_t(0)); });
return undefined;
}
// function 162190
Value w19218(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110884 = c[0]; 
return Value(({ Value t267398 = get(element(get(self, NM(4125), SITE(174883)), q2_110884), NM(104), SITE(174884)); equal(t267398, get(self, NM(104), SITE(174885))); }));
}
// function 162565
Value w19259(const Call& c) { (void)c;   const Value c2_111043 = c.fn->held_()[0]; const Value b_111046 = c.fn->held_()[1];  Value ok2_111054 = c[0]; Value no_111055 = c[1]; 
Value p_111056 = ({ const Value t267911 = c2_111043; ({ const Value t267912[] = {b_111046, ok2_111054, no_111055}; invoke(t267911, NM(4069), SITE(175365), t267912, uint32_t(3)); }); });
(void)({ Value t267914; t267914 = ({ const Value t267915 = p_111056; if (t267915.none()) goto L267913; const Value t267916 = get(t267915, NM(1340), SITE(175366)); if (t267916.none()) goto L267913; ({ const Value t267917[] = {ok2_111054, no_111055}; call(t267916, t267915, t267917, uint32_t(2)); }); }); L267913: t267914; });
return undefined;
}
// function 163383
Value w19406(const Call& c) { (void)c;   const Value own9_111483 = c.fn->held_()[0];  Value b_111492 = c[0]; Value n3_111493 = c[1]; 
return Value((std::fabs((({ Value t269174 = element(b_111492, 1.0); (num(t269174) / num(element(element(own9_111483, n3_111493), 1.0))); }) - 1.0)) < 0.03));
}
// turn6 165241
Value w19586(const Call& c) { Globals& G = *now_; (void)c;     Value x_112554 = c[0]; Value X_112555 = c[1]; Value y_112556 = c[2]; Value s2_112557 = c[3]; Value side8_112558 = c[4]; Value deg_112559 = c[5]; Value c2_112560 = c[6]; 
double a2_112561 = ((num(deg_112559) * M_PI) / 180.0); double r4_112562 = (num(s2_112557) * 0.34); Value P15_112563 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(s2_112557) * 0.3))})});
{ double i_112583 = 1.0;
for (; (i_112583 <= 8.0); (i_112583 = (i_112583 + 1.0))) {
{
double q2_112584 = ((a2_112561 * i_112583) / 8.0);
(void)({ const Value t271919 = P15_112563; ({ const Value t271920[] = {listed({Value((r4_112562 * (1.0 - std::cos(q2_112584)))), Value(((num(s2_112557) * 0.3) + (r4_112562 * std::sin(q2_112584))))})}; invoke(t271919, NM(2), SITE(178673), t271920, uint32_t(1)); }); });
}
} }
const Value t271921 = listOf(element(P15_112563, 9.0)); Value px3_112564 = element(t271921, 0.0); Value py2_112565 = element(t271921, 1.0); double dx_112566 = std::sin(a2_112561); double dy_112567 = std::cos(a2_112561); Value ex_112568 = add(px3_112564, Value(((dx_112566 * num(s2_112557)) * 0.12))); Value ey_112569 = add(py2_112565, Value(((dy_112567 * num(s2_112557)) * 0.12))); Value hx7_112570 = add(ex_112568, Value(((dx_112566 * num(s2_112557)) * 0.32))); Value hy2_112571 = add(ey_112569, Value(((dy_112567 * num(s2_112557)) * 0.32))); double W9_112572 = (num(s2_112557) * 0.24); Value H7_112573 = listed({listed({hx7_112570, hy2_112571}), listed({Value((num(ex_112568) - (dy_112567 * W9_112572))), add(ey_112569, Value((dx_112566 * W9_112572)))}), listed({add(ex_112568, Value((dy_112567 * W9_112572))), Value((num(ey_112569) - (dx_112566 * W9_112572)))})}); Value all6_112574 = ({ Arr* t271922 = array(2); spread(t271922, P15_112563); spread(t271922, H7_112573); Value{t271922}; }); double x02_112575 = num(({ const Value t271923 = global(NM(14), SITE(178674)); ({ Arr* t271924 = array(1); spread(t271924, ({ const Value t271925 = all6_112574; ({ const Value t271926[] = {Value(function(w19587, "", 1, {}, 2))}; invoke(t271925, NM(16), SITE(178675), t271926, uint32_t(1)); }); })); const Value t271924r = invoke(t271923, NM(134), SITE(178676), t271924->a, uint32_t(t271924->n)); keep(t271924); t271924r; }); })); double x12_112576 = num(({ const Value t271927 = global(NM(14), SITE(178677)); ({ Arr* t271928 = array(1); spread(t271928, ({ const Value t271929 = all6_112574; ({ const Value t271930[] = {Value(function(w19588, "", 1, {}, 2))}; invoke(t271929, NM(16), SITE(178678), t271930, uint32_t(1)); }); })); const Value t271928r = invoke(t271927, NM(130), SITE(178679), t271928->a, uint32_t(t271928->n)); keep(t271928); t271928r; }); })); double y02_112577 = num(({ const Value t271931 = global(NM(14), SITE(178680)); ({ Arr* t271932 = array(1); spread(t271932, ({ const Value t271933 = all6_112574; ({ const Value t271934[] = {Value(function(w19589, "", 1, {}, 2))}; invoke(t271933, NM(16), SITE(178681), t271934, uint32_t(1)); }); })); const Value t271932r = invoke(t271931, NM(134), SITE(178682), t271932->a, uint32_t(t271932->n)); keep(t271932); t271932r; }); })); double y12_112578 = num(({ const Value t271935 = global(NM(14), SITE(178683)); ({ Arr* t271936 = array(1); spread(t271936, ({ const Value t271937 = all6_112574; ({ const Value t271938[] = {Value(function(w19590, "", 1, {}, 2))}; invoke(t271937, NM(16), SITE(178684), t271938, uint32_t(1)); }); })); const Value t271936r = invoke(t271935, NM(130), SITE(178685), t271936->a, uint32_t(t271936->n)); keep(t271936); t271936r; }); })); double k_112579 = ((Jmin((1.0 / (y12_112578 - y02_112577)), (1.0 / (x12_112576 - x02_112575))) * num(s2_112557)) * 0.9); Value to2_112580 = Value(function(w19591, "to2", 1, {X_112555, s2_112557, side8_112558, Value(x02_112575), Value(x12_112576), Value(k_112579), y_112556, Value(y02_112577), Value(y12_112578)}, 2));
Value sh4_112581 = get(x_112554, NM(37), SITE(178686)); Value sb_112582 = get(x_112554, NM(25), SITE(178687));
(void)({ const Value t271939[] = {x_112554}; call(G.thin_5487, undefined, t271939, uint32_t(1)); });
(void)({ const Value t271941 = ({ const Value t271940 = c2_112560; set(x_112554, NM(27), t271940, SITE(178688)); t271940; }); set(x_112554, NM(289), t271941, SITE(178689)); t271941; });
(void)({ const double t271942 = ((num(s2_112557) * 0.15) * k_112579); set(x_112554, NM(290), Value(t271942), SITE(178690)); t271942; });
(void)({ const Value t271943 = TX(225); set(x_112554, NM(325), t271943, SITE(178691)); t271943; });
(void)({ const Value t271944 = TX(225); set(x_112554, NM(303), t271944, SITE(178692)); t271944; });
(void)({ const Value t271945 = x_112554; invoke(t271945, NM(119), SITE(178693), nullptr, uint32_t(0)); });
(void)({ const Value t271947 = ({ Arr* t271946 = array(2); spread(t271946, P15_112563); t271946->push(listed({ex_112568, ey_112569})); Value{t271946}; }); ({ const Value t271948[] = {Value(function(w19592, "", 2, {to2_112580, x_112554}, 2))}; invoke(t271947, NM(21), SITE(178694), t271948, uint32_t(1)); }); });
(void)({ const Value t271949 = x_112554; invoke(t271949, NM(291), SITE(178695), nullptr, uint32_t(0)); });
(void)({ const Value t271950 = x_112554; invoke(t271950, NM(119), SITE(178696), nullptr, uint32_t(0)); });
(void)({ const Value t271951 = H7_112573; ({ const Value t271952[] = {Value(function(w19593, "", 2, {to2_112580, x_112554}, 2))}; invoke(t271951, NM(21), SITE(178697), t271952, uint32_t(1)); }); });
(void)({ const Value t271953 = x_112554; invoke(t271953, NM(277), SITE(178698), nullptr, uint32_t(0)); });
(void)({ const Value t271954 = x_112554; invoke(t271954, NM(204), SITE(178699), nullptr, uint32_t(0)); });
(void)({ const Value t271955 = TX(241); set(x_112554, NM(325), t271955, SITE(178700)); t271955; });
(void)({ const Value t271956 = sh4_112581; set(x_112554, NM(37), t271956, SITE(178701)); t271956; });
(void)({ const Value t271957 = sb_112582; set(x_112554, NM(25), t271957, SITE(178702)); t271957; });
return undefined;
}
// bar2 165371
Value w19599(const Call& c) { Globals& G = *now_; (void)c;     Value x_112630 = c[0]; Value X_112631 = c[1]; Value y_112632 = c[2]; Value W9_112633 = c[3]; Value q2_112634 = c[4]; 
Value sh4_112635 = get(x_112630, NM(37), SITE(178758)); Value sb_112636 = get(x_112630, NM(25), SITE(178759));
(void)({ const Value t272024[] = {x_112630}; call(G.thin_5487, undefined, t272024, uint32_t(1)); });
(void)({ const Value t272025 = TX(5448); set(x_112630, NM(27), t272025, SITE(178760)); t272025; });
(void)({ const Value t272026 = x_112630; ({ const Value t272027[] = {X_112631, y_112632, W9_112633, Value(3.0)}; invoke(t272026, NM(46), SITE(178761), t272027, uint32_t(4)); }); });
(void)({ const Value t272028 = get(q2_112634, NM(372), SITE(178762)); set(x_112630, NM(27), t272028, SITE(178763)); t272028; });
(void)({ const Value t272029 = x_112630; ({ const Value t272030[] = {X_112631, y_112632, Value((num(W9_112633) * num(get(q2_112634, NM(146), SITE(178764))))), Value(3.0)}; invoke(t272029, NM(46), SITE(178765), t272030, uint32_t(4)); }); });
(void)({ const Value t272031 = sh4_112635; set(x_112630, NM(37), t272031, SITE(178766)); t272031; });
(void)({ const Value t272032 = sb_112636; set(x_112630, NM(25), t272032, SITE(178767)); t272032; });
return undefined;
}
// wake4 166685
Value w19687(const Call& c) { Globals& G = *now_; (void)c;     Value gap3_113071 = c[0]; Value dy_113072 = c[1]; Value t273460 = c[2]; if (t273460.undef()) t273460 = Value(false); Value big4_113073 = t273460; 
return Value(((less(gap3_113071, Value(0.0), 0) || less(gap3_113071, Value(45.0), 1)) ? 0.0 : ({ double t273464 = ({ double t273462 = (truthy(big4_113073) ? 0.42 : 0.32); (t273462 * std::exp(({ double t273461 = (-num(gap3_113071)); (t273461 / (truthy(big4_113073) ? 16.0 : 9.0)); }))); }); (t273464 * num(({ const Value t273463[] = {Value(((1.7 - std::fabs(num(dy_113072))) / 0.9))}; call(G.clamp33_5544, undefined, t273463, uint32_t(1)); }))); })));
}
// function 166876
Value w19711(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value T6_113146 = c.fn->held_()[0];  Value st6_113151 = c[0]; 
Value r4_113152 = self; Value H7_113153 = get(get(self, NM(3870), SITE(180480)), NM(2540), SITE(180481));
if (truthy(({ Value t273687; t273687 = ({ const Value t273689 = ({ const Value t273688 = H7_113153; if (t273688.none()) goto L273686; get(t273688, NM(219), SITE(180482)); }); if (t273689.none()) goto L273686; get(t273689, NM(1567), SITE(180483)); }); L273686: t273687; }))) {
{
if ((std::fabs(({ Value t273690 = get(st6_113151, NM(103), SITE(180484)); (num(t273690) - num(get(T6_113146, NM(103), SITE(180485)))); })) > 400.0)) {
(void)({ const bool t273691 = true; set(r4_113152, NM(4215), Value(t273691), SITE(180486)); t273691; });
}
(void)({ const Value t273692 = get(self, NM(234), SITE(180487)); ({ const Value t273693[] = {H7_113153, st6_113151}; invoke(t273692, NM(655), SITE(180488), t273693, uint32_t(2)); }); });
(void)({ const Value t273694 = r4_113152; invoke(t273694, NM(691), SITE(180489), nullptr, uint32_t(0)); });
return T6_113146;
}
}
Value was_113154 = get(({ const Value t273695 = global(NM(50), SITE(180490)); ({ const Value t273696[] = {T6_113146}; invoke(t273695, NM(463), SITE(180491), t273696, uint32_t(1)); }); }), NM(655), SITE(180492)); bool far8_113155 = (std::fabs(({ Value t273697 = get(st6_113151, NM(103), SITE(180493)); (num(t273697) - num(get(T6_113146, NM(103), SITE(180494)))); })) > 400.0);
if (far8_113155) {
(void)({ const bool t273698 = true; set(r4_113152, NM(4215), Value(t273698), SITE(180495)); t273698; });
}
(void)({ const Value t273699 = r4_113152; invoke(t273699, NM(691), SITE(180496), nullptr, uint32_t(0)); });
if (!truthy(H7_113153)) {
{
(void)({ Value t273701 = get(T6_113146, NM(1194), SITE(180497)); ({ const Value t273700 = Value(function(w19712, "", 2, {r4_113152, T6_113146}, 2)); set(t273701, NM(655), t273700, SITE(180498)); t273700; }); });
(void)({ const Value t273702 = was_113154; ({ const Value t273703[] = {T6_113146, st6_113151}; invoke(t273702, NM(467), SITE(180499), t273703, uint32_t(2)); }); });
(void)eraseName(get(T6_113146, NM(1194), SITE(180500)), NM(655));
if (!far8_113155) {
(void)({ const Value t273704 = r4_113152; invoke(t273704, NM(691), SITE(180501), nullptr, uint32_t(0)); });
}
(void)({ const bool t273705 = false; set(get(T6_113146, NM(1520), SITE(180502)), NM(3050), Value(t273705), SITE(180503)); t273705; });
return T6_113146;
}
}
(void)({ const Value t273706 = was_113154; ({ const Value t273707[] = {T6_113146, st6_113151}; invoke(t273706, NM(467), SITE(180504), t273707, uint32_t(2)); }); });
if (!truthy(get(st6_113151, NM(442), SITE(180505)))) {
(void)({ const Value t273708 = r4_113152; invoke(t273708, NM(158), SITE(180506), nullptr, uint32_t(0)); });
}
return T6_113146;
}
// above 168565
Value w19844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113796 = c[0]; Value e_113797 = c[1]; Value y_113798 = c[2]; 
Value cab3_113799 = ({ const Value t276293 = ({ const Value t276288 = get(get(global(NM(5), SITE(183302)), NM(6), SITE(183303)), NM(18), SITE(183304)); ({ const Value t276289[] = {TX(5117)}; invoke(t276288, NM(2097), SITE(183305), t276289, uint32_t(1)); }); }); !truthy(t276293) ? t276293 : ({ Value t276291; t276291 = ({ const Value t276292 = get(self, NM(1603), SITE(183306)); if (t276292.none()) goto L276290; get(t276292, NM(2642), SITE(183307)); }); L276290: t276291; }); });
if (!truthy(cab3_113799)) {
return made(SHAPE(2515), {l_113796, Value((num(e_113797) - num(l_113796))), y_113798, Value((num(e_113797) - num(l_113796)))});
}
Value near14_113800 = ({ const Value t276294 = get(self, NM(1603), SITE(183308)); ({ const Value t276295[] = {l_113796, Value((num(y_113798) - 38.0)), e_113797, y_113798, Value(1.0)}; invoke(t276294, NM(710), SITE(183309), t276295, uint32_t(5)); }); }); Value x_113801 = (less(near14_113800, l_113796, 1) ? add(near14_113800, Value(6.0)) : l_113796);
if ((((num(e_113797) - num(x_113801)) >= 200.0) && !truthy(get(self, NM(2540), SITE(183310))))) {
return made(SHAPE(2515), {x_113801, Value((num(e_113797) - num(x_113801))), y_113798, Value((num(e_113797) - num(x_113801)))});
}
return made(SHAPE(2515), {l_113796, Value((num(e_113797) - num(l_113796))), Value(Jmin(num(y_113798), (num(({ const Value t276296[] = {get(self, NM(1603), SITE(183311)), l_113796, e_113797}; call(G.crest_47, undefined, t276296, uint32_t(3)); })) - 8.0))), Value((num(e_113797) - num(l_113796)))});
}
// function 168825
Value w19873(const Call& c) { (void)c;     Value q2_114013 = c[0]; Value i2_114014 = c[1]; 
return Value((less(i2_114014, Value(0.0), 1) && !truthy(element(q2_114013, 0.0))));
}
// function 169177
Value w19914(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277407 = self; invoke(t277407, NM(2665), SITE(184593), nullptr, uint32_t(0)); });
}
// rest 169682
Value w19977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277973 = TX(771); set(self, NM(1230), t277973, SITE(185116)); t277973; });
(void)({ const double t277974 = 0.0; set(self, NM(174), Value(t277974), SITE(185117)); t277974; });
(void)({ const Value t277975 = self; ({ const Value t277976[] = {TX(771)}; invoke(t277975, NM(2356), SITE(185118), t277976, uint32_t(1)); }); });
(void)({ const bool t277979 = true; set(({ const Value t277977 = get(self, NM(547), SITE(185119)); ({ const Value t277978[] = {TX(14851)}; invoke(t277977, NM(2586), SITE(185120), t277978, uint32_t(1)); }); }), NM(1167), Value(t277979), SITE(185121)); t277979; });
(void)({ const bool t277982 = false; set(({ const Value t277980 = get(self, NM(547), SITE(185122)); ({ const Value t277981[] = {TX(14822)}; invoke(t277980, NM(2586), SITE(185123), t277981, uint32_t(1)); }); }), NM(1167), Value(t277982), SITE(185124)); t277982; });
(void)({ const Value t277985 = get(({ const Value t277983 = get(self, NM(547), SITE(185125)); ({ const Value t277984[] = {TX(14852)}; invoke(t277983, NM(2586), SITE(185126), t277984, uint32_t(1)); }); }), NM(18), SITE(185127)); ({ const Value t277986[] = {TX(5130)}; invoke(t277985, NM(2593), SITE(185128), t277986, uint32_t(1)); }); });
return undefined;
}
// near14 171569
Value f20124(Value b_115068, Value g_115069, bool ahead3_115070, Value m3_115061) { 
if (truthy(({ const bool t280261 = !truthy(b_115068); t280261 ? Value(t280261) : get(b_115068, NM(143), SITE(187454)); }))) {
return null;
}
(void)({ const Value t280262 = get(b_115068, NM(91), SITE(187455)); set(g_115069, NM(91), t280262, SITE(187456)); t280262; });
(void)({ const double t280264 = std::fabs(({ Value t280263 = get(b_115068, NM(103), SITE(187457)); (num(t280263) - num(get(m3_115061, NM(103), SITE(187458)))); })); set(g_115069, NM(302), Value(t280264), SITE(187459)); t280264; });
(void)({ const double t280267 = ((!equal(get(b_115068, NM(507), SITE(187465)), null) && !equal(get(m3_115061, NM(507), SITE(187466)), null)) ? std::fabs(({ Value t280265 = get(b_115068, NM(507), SITE(187460)); (num(t280265) - num(get(m3_115061, NM(507), SITE(187461)))); })) : ({ Value t280266 = get(g_115069, NM(302), SITE(187462)); (num(t280266) / Jmax(5.0, num((ahead3_115070 ? get(m3_115061, NM(296), SITE(187463)) : get(b_115068, NM(296), SITE(187464)))))); })); set(g_115069, NM(359), Value(t280267), SITE(187467)); t280267; });
return g_115069;
}
// then 172280
Value w20166(const Call& c) { (void)c;     Value x_115137 = c[0]; Value k_115138 = c[1]; 
return (equal(k_115138, TX(13892)) ? listed({listed({TX(2652), TX(15017), TX(14048)}), listed({TX(2652), TX(15018), TX(14048)}), listed({TX(2), TX(15019)})}) : listed({listed({TX(2), TX(15020)}), listed({TX(2652), TX(15021), TX(15022)}), listed({TX(2652), TX(15023), TX(15024)})}));
}
// ask 172423
Value w20210(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15185), TX(15187), TX(15188)}), listed({TX(1093), TX(15189), TX(15190)})})});
}
// then 172806
Value w20325(const Call& c) { (void)c;     Value x_115280 = c[0]; Value k_115281 = c[1]; 
return ({ Arr* t280431 = array(3); spread(t280431, (equal(get(get(x_115280, NM(473), SITE(187722)), NM(603), SITE(187723)), TX(2681)) ? listed({listed({TX(14972), TX(15653), TX(15275)})}) : (equal(k_115281, TX(14313)) ? listed({listed({TX(14972), TX(15654), TX(15275)})}) : listed({listed({TX(14972), TX(15655), TX(15275)})})))); t280431->push(listed({TX(248), TX(15656)})); t280431->push(listed({TX(2), TX(15657)})); Value{t280431}; });
}
// act 172979
Value w20371(const Call& c) { (void)c;     Value x_115339 = c[0]; Value k_115340 = c[1]; Value D11_115341 = c[2]; 
(void)({ Value t280484 = get(x_115339, NM(116), SITE(187856)); ({ const double t280483 = (truthy(({ const Value t280482 = get(get(x_115339, NM(116), SITE(187854)), NM(2230), SITE(187855)); truthy(t280482) ? t280482 : Value(!equal(k_115340, TX(2681))); })) ? 1.0 : 0.0); set(t280484, NM(2230), Value(t280483), SITE(187857)); t280483; }); });
if (!equal(k_115340, TX(2681))) {
(void)({ const Value t280485 = D11_115341; ({ const Value t280486[] = {get(x_115339, NM(103), SITE(187858))}; invoke(t280485, NM(2337), SITE(187859), t280486, uint32_t(1)); }); });
}
return undefined;
}
// function 173049
Value w20393(const Call& c) { Globals& G = *now_; (void)c;     Value x_115349 = c[0]; 
return Value(!truthy(({ const Value t280490[] = {x_115349, TX(3235)}; call(G.out7_5726, undefined, t280490, uint32_t(2)); })));
}
// faultOf 173751
Value w20476(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115474 = c[0]; Value i_115475 = c[1]; 
return ({ const Value t280641[] = {element(G.FAULTS_5789, f3_115474), i_115475}; call(G.worded_5798, undefined, t280641, uint32_t(2)); });
}
// function 174350
Value w20592(const Call& c) { (void)c;     Value q2_115685 = c[0]; 
return Value(equal(get(q2_115685, NM(152), SITE(188270)), TX(776)));
}
// text 174521
Value w20623(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115736 = c[0]; 
return glue({({ const Value t281115[] = {({ const Value t281116[] = {r4_115736}; call(G.he_5828, undefined, t281116, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281115, uint32_t(1)); }), TX(15977), ({ const Value t281117[] = {({ const Value t281118[] = {r4_115736}; call(G.he_5828, undefined, t281118, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281117, uint32_t(1)); }), TX(15978)});
}
// text 174523
Value w20629(const Call& c) { (void)c;      
return TX(15982);
}
// title 174526
Value w20639(const Call& c) { (void)c;      
return TX(15990);
}
// function 174542
Value w20691(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115774 = c.fn->held_()[0];  Value c2_115775 = c[0]; 
return ({ const bool t281197 = ({ Value t281195 = get(c2_115775, NM(80), SITE(188414)); equal(t281195, ({ Value t281192; t281192 = ({ const Value t281194 = ({ const Value t281193 = get(s2_115774, NM(244), SITE(188415)); if (t281193.none()) goto L281191; get(t281193, NM(127), SITE(188416)); }); if (t281194.none()) goto L281191; get(t281194, NM(1146), SITE(188417)); }); L281191: t281192; })); }); !t281197 ? Value(t281197) : ({ const Value t281196[] = {s2_115774, c2_115775}; call(G.fit2_5935, undefined, t281196, uint32_t(2)); }); });
}
// function 174693
Value w20712(const Call& c) { Globals& G = *now_; (void)c;     Value x_115808 = c[0]; 
return Value(equal(get(({ Value t281263 = G.FAULTS_5789; element(t281263, get(x_115808, NM(116), SITE(188464))); }), NM(1870), SITE(188465)), TX(2387)));
}
// on 175447
Value w20795(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116068 = c[0]; 
(void)({ const Value t282392[] = {({ const Value t282393 = get(s2_116068, NM(2222), SITE(189316)); truthy(t282393) ? t282393 : get(s2_116068, NM(159), SITE(189317)); }), TX(16230)}; call(G.need2_5943, undefined, t282392, uint32_t(2)); });
if (truthy(({ const Value t282394 = get(s2_116068, NM(159), SITE(189318)); !truthy(t282394) ? t282394 : Value(!truthy(get(s2_116068, NM(2222), SITE(189319)))); }))) {
{
(void)({ const Value t282395[] = {Value(false), TX(16231)}; call(G.need2_5943, undefined, t282395, uint32_t(2)); });
}
}
(void)({ const Value t282396 = null; set(s2_116068, NM(2222), t282396, SITE(189320)); t282396; });
return undefined;
}
// tripFuel 175627
Value w20834(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116136 = c[0]; Value car3_116137 = c[1]; 
return (!equal(get(q2_116136, NM(502), SITE(189431)), TX(3236)) ? Value(0.0) : ({ const Value t282527 = ({ Value t282526 = made(SHAPE(2845), {Value(40.0), Value(35.0), Value(5.0)}); element(t282526, get(({ Value t282525 = G.CARS6_5767; element(t282525, get(car3_116137, NM(532), SITE(189429))); }), NM(83), SITE(189430))); }); truthy(t282527) ? t282527 : Value(10.0); }));
}
// briefing 176596
Value w20872(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116221 = c[0]; Value r4_116222 = c[1]; 
return (equal(get(r4_116222, NM(1230), SITE(189606)), TX(3657)) ? TX(16291) : (equal(get(r4_116222, NM(83), SITE(189605)), TX(3552)) ? glue({TX(16285), ({ const Value t282688[] = {get(get(s2_116221, NM(2255), SITE(189592)), NM(1002), SITE(189593)), Value(3.0)}; call(G.sec5_5758, undefined, t282688, uint32_t(2)); }), TX(2884)}) : (equal(get(r4_116222, NM(83), SITE(189604)), TX(771)) ? TX(16292) : (truthy(get(r4_116222, NM(211), SITE(189603))) ? TX(16293) : (truthy(get(r4_116222, NM(2305), SITE(189602))) ? glue({TX(16294), ({ const Value t282689[] = {get(r4_116222, NM(2306), SITE(189594))}; call(G.sec5_5758, undefined, t282689, uint32_t(1)); }), TX(2884)}) : (equal(get(r4_116222, NM(83), SITE(189601)), TX(3555)) ? (truthy(get(get(get(s2_116221, NM(2255), SITE(189598)), NM(127), SITE(189599)), NM(1042), SITE(189600))) ? TX(16295) : glue({({ const Value t282690[] = {get(get(get(s2_116221, NM(2255), SITE(189595)), NM(127), SITE(189596)), NM(2319), SITE(189597))}; call(G.money_5756, undefined, t282690, uint32_t(1)); }), TX(16296)})) : TX(16293)))))));
}
// pits 176676
Value w20908(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116300 = c[0]; 
Value e_116301 = get(s2_116300, NM(2255), SITE(189999)); Value c2_116302 = ({ const Value t283013[] = {s2_116300}; call(G.carOf2_5967, undefined, t283013, uint32_t(1)); }); Value g_116303 = Value(array()); Value l_116304 = ({ const Value t283014[] = {({ const Value t283015 = c2_116302; truthy(t283015) ? t283015 : made(SHAPE(985), {Value(array())}); }), get(e_116301, NM(1458), SITE(190000)), ({ const Value t283016[] = {e_116301}; call(G.groundOf_5857, undefined, t283016, uint32_t(1)); })}; call(G.lastRuns_5863, undefined, t283014, uint32_t(3)); }); Value facts_116305 = listed({listed({(truthy(get(e_116301, NM(1177), SITE(190001))) ? TX(16384) : TX(16385)), (truthy(get(e_116301, NM(1177), SITE(190007))) ? glue({Value(Jmax(1.0, num(get(e_116301, NM(15), SITE(190002))))), TX(2938), get(e_116301, NM(1177), SITE(190003))}) : (equal(get(e_116301, NM(83), SITE(190006)), TX(3552)) ? glue({get(e_116301, NM(293), SITE(190004)), TX(16386)}) : glue({get(e_116301, NM(2340), SITE(190005)), TX(16386)})))}), listed({TX(3965), ({ const Value t283017[] = {get(s2_116300, NM(2121), SITE(190008))}; call(G.money_5756, undefined, t283017, uint32_t(1)); })})});
if (truthy(c2_116302)) {
(void)({ const Value t283018 = facts_116305; ({ const Value t283019[] = {listed({TX(2814), ({ const Value t283020[] = {get(c2_116302, NM(2001), SITE(190009))}; call(G.cond_6012, undefined, t283020, uint32_t(1)); })}), listed({TX(2847), add(Value(Jround(num(get(get(c2_116302, NM(1845), SITE(190010)), NM(12), SITE(190011))))), TX(5114))})}; invoke(t283018, NM(2), SITE(190012), t283019, uint32_t(2)); }); });
}
if (equal(get(e_116301, NM(1913), SITE(190013)), TX(3307))) {
return made(SHAPE(2867), {TX(3638), TX(16387), ({ const Value t283024 = glue({get(e_116301, NM(2374), SITE(190014)), TX(67), ({ const Value t283022 = ({ const Value t283021 = get(e_116301, NM(1884), SITE(190015)); truthy(t283021) ? t283021 : Value(array()); }); ({ const Value t283023[] = {TX(67)}; invoke(t283022, NM(17), SITE(190016), t283023, uint32_t(1)); }); })}); invoke(t283024, NM(328), SITE(190017), nullptr, uint32_t(0)); }), ({ Arr* t283025 = array(2); spread(t283025, ({ const Value t283026[] = {e_116301}; call(G.ran2_6010, undefined, t283026, uint32_t(1)); })); spread(t283025, facts_116305); Value{t283025}; }), listed({made(SHAPE(847), {TX(2), listed({({ const Value t283027[] = {TX(16388), listed({TX(5221)}), made(SHAPE(2868), {Value(true), ({ const Value t283028[] = {s2_116300, e_116301}; call(G.roundPay_5991, undefined, t283028, uint32_t(2)); })})}; call(G.ch_6013, undefined, t283027, uint32_t(3)); }), ({ const Value t283029[] = {TX(16389), listed({TX(3336)}), ({ Obj* t283030 = object(2); copyInto(t283030, ({ const Value t283031[] = {s2_116300}; call(G.homeSum_5990, undefined, t283031, uint32_t(1)); })); t283030->put(NM(717), TX(16390)); Value{t283030}; })}; call(G.ch_6013, undefined, t283029, uint32_t(3)); })})})})});
}
if ((equal(get(e_116301, NM(1913), SITE(190018)), TX(3306)) || equal(get(e_116301, NM(1913), SITE(190019)), TX(2896)))) {
return made(SHAPE(2867), {TX(3638), (truthy(get(e_116301, NM(2266), SITE(190025))) ? (equal(get(e_116301, NM(83), SITE(190020)), TX(3552)) ? TX(16391) : TX(16392)) : (equal(get(e_116301, NM(83), SITE(190024)), TX(3552)) ? TX(16393) : (equal(get(e_116301, NM(1913), SITE(190023)), TX(2896)) ? TX(16394) : (truthy(({ const Value t283032 = listed({TX(3555), TX(771)}); ({ const Value t283033[] = {get(e_116301, NM(83), SITE(190021))}; invoke(t283032, NM(443), SITE(190022), t283033, uint32_t(1)); }); })) ? TX(16395) : TX(2920))))), ({ const Value t283038 = glue({({ const Value t283034 = get(e_116301, NM(2374), SITE(190026)); truthy(t283034) ? t283034 : TX(2); }), TX(67), ({ const Value t283036 = ({ const Value t283035 = get(e_116301, NM(1884), SITE(190027)); truthy(t283035) ? t283035 : Value(array()); }); ({ const Value t283037[] = {TX(67)}; invoke(t283036, NM(17), SITE(190028), t283037, uint32_t(1)); }); })}); invoke(t283038, NM(328), SITE(190029), nullptr, uint32_t(0)); }), ({ Arr* t283039 = array(2); spread(t283039, ({ const Value t283040[] = {e_116301}; call(G.ran2_6010, undefined, t283040, uint32_t(1)); })); spread(t283039, facts_116305); Value{t283039}; }), listed({made(SHAPE(847), {TX(2), ({ Arr* t283041 = array(2); spread(t283041, (truthy(get(e_116301, NM(2375), SITE(190033))) ? listed({({ const Value t283042[] = {TX(16396), listed({TX(16397)}), made(SHAPE(2869), {get(e_116301, NM(2341), SITE(190030)), Value(({ Value t283043 = get(s2_116300, NM(2121), SITE(190031)); less(t283043, get(e_116301, NM(2341), SITE(190032)), 3); })), TX(16398)})}; call(G.ch_6013, undefined, t283042, uint32_t(3)); })}) : Value(array()))); t283041->push(({ const Value t283044[] = {TX(16399), listed({TX(3336)}), ({ Obj* t283045 = object(2); copyInto(t283045, ({ const Value t283046[] = {s2_116300}; call(G.homeSum_5990, undefined, t283046, uint32_t(1)); })); t283045->put(NM(2191), Value((!truthy(get(e_116301, NM(2375), SITE(190034))) || ({ Value t283047 = get(s2_116300, NM(2121), SITE(190035)); less(t283047, get(e_116301, NM(2341), SITE(190036)), 0); })))); Value{t283045}; })}; call(G.ch_6013, undefined, t283044, uint32_t(3)); })); Value{t283041}; })})})});
}
if (truthy(({ const Value t283048 = get(e_116301, NM(2347), SITE(190037)); !truthy(t283048) ? t283048 : get(e_116301, NM(2211), SITE(190038)); }))) {
{
Value p_116308 = (truthy(get(e_116301, NM(2035), SITE(190040))) ? null : ({ const Value t283049[] = {s2_116300, get(e_116301, NM(2347), SITE(190039))}; call(G.person5_5875, undefined, t283049, uint32_t(2)); })); Value r4_116309 = ({ Value t283050 = G.RIVALS_5820; element(t283050, get(e_116301, NM(2347), SITE(190041))); }); Value m3_116310 = ({ Value t283051 = get(s2_116300, NM(2181), SITE(190042)); element(t283051, get(e_116301, NM(2347), SITE(190043))); });
(void)({ const Value t283052 = g_116303; ({ const Value t283053[] = {made(SHAPE(2870), {get(get(e_116301, NM(2211), SITE(190044)), NM(532), SITE(190045)), (truthy(get(e_116301, NM(2035), SITE(190048))) ? ({ const Value t283054[] = {get(e_116301, NM(2035), SITE(190046))}; call(G.carName_5773, undefined, t283054, uint32_t(1)); }) : ({ const Value t283055[] = {s2_116300, get(e_116301, NM(2347), SITE(190047))}; call(G.nameOf2_5876, undefined, t283055, uint32_t(2)); })), (truthy(get(e_116301, NM(2035), SITE(190053))) ? ({ const Value t283056[] = {get(e_116301, NM(2035), SITE(190049))}; call(G.carName_5773, undefined, t283056, uint32_t(1)); }) : glue({({ const Value t283057[] = {s2_116300, get(e_116301, NM(2347), SITE(190050))}; call(G.nameOf2_5876, undefined, t283057, uint32_t(2)); }), TX(2835), ({ const Value t283058[] = {get(get(e_116301, NM(2211), SITE(190051)), NM(532), SITE(190052))}; call(G.carName_5773, undefined, t283058, uint32_t(1)); })})), ({ const Value t283071 = glue({(truthy(r4_116309) ? add(get(r4_116309, NM(49), SITE(190054)), TX(67)) : TX(2)), (truthy(get(e_116301, NM(2305), SITE(190058))) ? glue({(truthy(get(e_116301, NM(211), SITE(190055))) ? TX(16400) : TX(16401)), TX(67), ({ const Value t283059[] = {get(get(e_116301, NM(2211), SITE(190056)), NM(2306), SITE(190057))}; call(G.sec5_5758, undefined, t283059, uint32_t(1)); }), TX(3039)}) : glue({TX(16402), ({ const Value t283060[] = {f5902(s2_116300, e_116301)}; call(G.sec5_5758, undefined, t283060, uint32_t(1)); }), TX(3039)})), (truthy(({ const Value t283062 = m3_116310; !truthy(t283062) ? t283062 : ({ Value t283061 = get(m3_116310, NM(4), SITE(190062)); add(t283061, get(m3_116310, NM(117), SITE(190063))); }); })) ? glue({TX(14375), get(m3_116310, NM(117), SITE(190059)), TX(2835), (equal(get(r4_116309, NM(4348), SITE(190060)), TX(250)) ? TX(15940) : TX(15941)), TX(67), get(m3_116310, NM(4), SITE(190061)), TX(3039)}) : TX(2)), (truthy(({ const Value t283069 = ({ Value t283067; t283067 = ({ const Value t283068 = m3_116310; if (t283068.none()) goto L283066; get(t283068, NM(2300), SITE(190065)); }); L283066: t283067; }); !truthy(t283069) ? t283069 : get(e_116301, NM(2305), SITE(190066)); })) ? glue({({ const Value t283063[] = {({ const Value t283064[] = {r4_116309}; call(G.he_5828, undefined, t283064, uint32_t(1)); })}; call(G.cap3_5830, undefined, t283063, uint32_t(1)); }), TX(16403), ({ const Value t283065[] = {r4_116309}; call(G.he_5828, undefined, t283065, uint32_t(1)); }), TX(16404), (less(get(r4_116309, NM(211), SITE(190064)), Value(0.04), 1) ? TX(2577) : TX(16405)), TX(2884)}) : TX(2)), ({ const Value t283070 = get(e_116301, NM(2356), SITE(190067)); truthy(t283070) ? t283070 : TX(2); })}); invoke(t283071, NM(328), SITE(190068), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t283052, NM(2), SITE(190069), t283053, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t283075 = ({ const Value t283073 = ({ const Value t283072 = c2_116302; !truthy(t283072) ? t283072 : Value(!truthy(get(c2_116302, NM(2182), SITE(190070)))); }); !truthy(t283073) ? t283073 : Value(!truthy(get(e_116301, NM(233), SITE(190071)))); }); !truthy(t283075) ? t283075 : ({ const Value t283074 = get(get(c2_116302, NM(815), SITE(190072)), NM(2304), SITE(190073)); truthy(t283074) ? t283074 : get(get(c2_116302, NM(815), SITE(190074)), NM(2070), SITE(190075)); }); }))) {
(void)({ const Value t283076 = g_116303; ({ const Value t283077[] = {made(SHAPE(2871), {TX(16406), TX(2), ({ const Value t283078[] = {c2_116302}; call(G.tuneLimits_5982, undefined, t283078, uint32_t(1)); }), ({ const Value t283079[] = {s2_116300, c2_116302}; call(G.dials_5996, undefined, t283079, uint32_t(2)); })})}; invoke(t283076, NM(2), SITE(190076), t283077, uint32_t(1)); }); });
}
if (less(get(e_116301, NM(2340), SITE(190077)), Value(0.0), 1)) {
(void)({ const Value t283080 = g_116303; ({ const Value t283081[] = {made(SHAPE(850), {(equal(get(e_116301, NM(83), SITE(190078)), TX(3554)) ? TX(16407) : TX(16408)), ({ const Value t283094 = ({ const bool t283087 = equal(({ Value t283083; t283083 = ({ const Value t283086 = ({ const Value t283084 = get(e_116301, NM(2104), SITE(190079)); ({ const Value t283085[] = {Value((-1.0))}; invoke(t283084, NM(81), SITE(190080), t283085, uint32_t(1)); }); }); if (t283086.none()) goto L283082; get(t283086, NM(1230), SITE(190081)); }); L283082: t283083; }), TX(3657)); !t283087 ? Value(t283087) : get(e_116301, NM(2374), SITE(190082)); }); truthy(t283094) ? t283094 : (truthy(lengthOf(l_116304, SITE(190086))) ? glue({TX(16409), ({ const Value t283090 = ({ const Value t283088 = l_116304; ({ const Value t283089[] = {Value(function(w20909, "", 1, {}, 2))}; invoke(t283088, NM(16), SITE(190083), t283089, uint32_t(1)); }); }); ({ const Value t283091[] = {TX(2835)}; invoke(t283090, NM(17), SITE(190084), t283091, uint32_t(1)); }); }), TX(2884)}) : ({ const Value t283092[] = {c2_116302, get(e_116301, NM(1458), SITE(190085)), ({ const Value t283093[] = {e_116301}; call(G.groundOf_5857, undefined, t283093, uint32_t(1)); })}; call(G.noRuns_5867, undefined, t283092, uint32_t(3)); })); }), listed({({ const Value t283095[] = {(equal(get(e_116301, NM(83), SITE(190087)), TX(3554)) ? TX(16410) : TX(16411)), listed({TX(3657)}), made(SHAPE(2858), {glue({get(e_116301, NM(2340), SITE(190088)), TX(16412)}), Value((equal(get(e_116301, NM(83), SITE(190089)), TX(3554)) || !truthy(lengthOf(l_116304, SITE(190090)))))})}; call(G.ch_6013, undefined, t283095, uint32_t(3)); })})})}; invoke(t283080, NM(2), SITE(190091), t283081, uint32_t(1)); }); });
}
Value byEar_116306 = ({ const Value t283100 = get(e_116301, NM(1445), SITE(190092)); !truthy(t283100) ? t283100 : Value(less(({ const Value t283099 = ({ Value t283097; t283097 = ({ const Value t283098 = c2_116302; if (t283098.none()) goto L283096; get(t283098, NM(2201), SITE(190093)); }); L283096: t283097; }); truthy(t283099) ? t283099 : Value(0.0); }), Value(45.0), 3)); }); Value look7_116307 = ({ const Value t283101[] = {TX(16413), listed({TX(16414), TX(2584)}), made(SHAPE(852), {glue({(less(({ const Value t283105 = ({ Value t283103; t283103 = ({ const Value t283104 = c2_116302; if (t283104.none()) goto L283102; get(t283104, NM(2201), SITE(190094)); }); L283102: t283103; }); truthy(t283105) ? t283105 : Value(0.0); }), Value(70.0), 3) ? TX(16415) : TX(16416)), TX(16417)})})}; call(G.ch_6013, undefined, t283101, uint32_t(3)); });
if (truthy(({ const Value t283106 = byEar_116306; !truthy(t283106) ? t283106 : Value(!truthy(get(e_116301, NM(2074), SITE(190095)))); }))) {
(void)({ const Value t283107 = g_116303; ({ const Value t283108[] = {made(SHAPE(850), {TX(16418), TX(16419), listed({look7_116307})})}; invoke(t283107, NM(2), SITE(190096), t283108, uint32_t(1)); }); });
}
if (truthy(({ const Value t283109 = get(e_116301, NM(1445), SITE(190097)); !truthy(t283109) ? t283109 : Value(!truthy(get(e_116301, NM(2138), SITE(190098)))); }))) {
(void)({ const Value t283110 = g_116303; ({ const Value t283111[] = {made(SHAPE(850), {TX(16420), TX(16421), ({ Arr* t283112 = array(4); t283112->push(({ const Value t283113[] = {TX(16422), listed({TX(16414), TX(16222)}), made(SHAPE(852), {TX(16423)})}; call(G.ch_6013, undefined, t283113, uint32_t(3)); })); spread(t283112, (truthy(byEar_116306) ? Value(array()) : listed({look7_116307}))); t283112->push(({ const Value t283114[] = {TX(16424), listed({TX(16414), TX(5388)}), made(SHAPE(852), {TX(16425)})}; call(G.ch_6013, undefined, t283114, uint32_t(3)); })); t283112->push(({ const Value t283115[] = {glue({TX(16426), ({ const Value t283116[] = {({ const Value t283117[] = {s2_116300, get(e_116301, NM(2347), SITE(190099))}; call(G.nameOf2_5876, undefined, t283117, uint32_t(2)); })}; call(G.short_5916, undefined, t283116, uint32_t(1)); })}), listed({TX(16414), TX(14042)}), made(SHAPE(852), {TX(16427)})}; call(G.ch_6013, undefined, t283115, uint32_t(3)); })); Value{t283112}; })})}; invoke(t283110, NM(2), SITE(190100), t283111, uint32_t(1)); }); });
}
if (equal(get(e_116301, NM(83), SITE(190101)), TX(3552))) {
(void)({ const Value t283118 = g_116303; ({ const Value t283119[] = {made(SHAPE(850), {TX(16428), (truthy(({ const Value t283122 = regex(TX(16430), ""); ({ const Value t283123[] = {get(e_116301, NM(2374), SITE(190105))}; invoke(t283122, NM(72), SITE(190106), t283123, uint32_t(1)); }); })) ? get(e_116301, NM(2374), SITE(190102)) : glue({({ const Value t283120[] = {get(e_116301, NM(1002), SITE(190103)), Value(3.0)}; call(G.sec5_5758, undefined, t283120, uint32_t(2)); }), TX(3039), ({ const Value t283121 = get(e_116301, NM(2374), SITE(190104)); truthy(t283121) ? t283121 : TX(16429); })})), listed({({ const Value t283124[] = {TX(14651), listed({TX(2357)}), made(SHAPE(903), {Value(true)})}; call(G.ch_6013, undefined, t283124, uint32_t(3)); })})})}; invoke(t283118, NM(2), SITE(190107), t283119, uint32_t(1)); }); });
} else {
if (!equal(get(e_116301, NM(83), SITE(190108)), TX(3554))) {
{
if (truthy(get(e_116301, NM(211), SITE(190109)))) {
(void)({ const Value t283125 = g_116303; ({ const Value t283126[] = {made(SHAPE(850), {TX(14371), (truthy(({ const Value t283134 = lengthOf(l_116304, SITE(190124)); truthy(t283134) ? t283134 : Value(!truthy(get(e_116301, NM(2340), SITE(190125)))); })) ? glue({(truthy(lengthOf(l_116304, SITE(190112))) ? glue({TX(16431), ({ const Value t283127[] = {get(e_116301, NM(2306), SITE(190110))}; call(G.sec5_5758, undefined, t283127, uint32_t(1)); }), TX(16432)}) : glue({TX(16433), ({ const Value t283128[] = {get(e_116301, NM(2306), SITE(190111))}; call(G.sec5_5758, undefined, t283128, uint32_t(1)); }), TX(16432)})), TX(67), ({ const Value t283129[] = {get(get(e_116301, NM(2211), SITE(190113)), NM(2306), SITE(190114))}; call(G.sec5_5758, undefined, t283129, uint32_t(1)); }), TX(3039), (({ Value t283133 = get(e_116301, NM(2306), SITE(190121)); equal(t283133, get(get(e_116301, NM(2211), SITE(190122)), NM(2306), SITE(190123))); }) ? TX(16434) : glue({(({ Value t283130 = get(e_116301, NM(2306), SITE(190115)); less(t283130, get(get(e_116301, NM(2211), SITE(190116)), NM(2306), SITE(190117)), 1); }) ? TX(16435) : TX(16436)), TX(67), ({ const Value t283131[] = {Value(std::fabs(({ Value t283132 = get(e_116301, NM(2306), SITE(190118)); (num(t283132) - num(get(get(e_116301, NM(2211), SITE(190119)), NM(2306), SITE(190120)))); })))}; call(G.sec5_5758, undefined, t283131, uint32_t(1)); }), TX(16437)}))}) : TX(16438)), listed({({ const Value t283135[] = {TX(16439), listed({TX(2357)}), made(SHAPE(903), {Value((!!truthy(lengthOf(l_116304, SITE(190126))) || !truthy(get(e_116301, NM(2340), SITE(190127)))))})}; call(G.ch_6013, undefined, t283135, uint32_t(3)); })})})}; invoke(t283125, NM(2), SITE(190128), t283126, uint32_t(1)); }); });
} else {
if (truthy(get(e_116301, NM(2305), SITE(190129)))) {
{
Value x_116312 = ({ const Value t283136[] = {c2_116302, get(e_116301, NM(1458), SITE(190130)), ({ const Value t283137[] = {e_116301}; call(G.groundOf_5857, undefined, t283137, uint32_t(1)); })}; call(G.expected_5864, undefined, t283136, uint32_t(3)); }); double sp_116313 = (less(lengthOf(l_116304, SITE(190133)), Value(2.0), 1) ? std::sqrt(({ Value t283141 = ({ const Value t283138[] = {({ const Value t283139 = l_116304; ({ const Value t283140[] = {Value(function(w20910, "", 1, {l_116304}, 2))}; invoke(t283139, NM(16), SITE(190131), t283140, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t283138, uint32_t(1)); }); (num(t283141) / num(lengthOf(l_116304, SITE(190132)))); })) : 0.06);
(void)({ const Value t283142 = g_116303; ({ const Value t283143[] = {made(SHAPE(2872), {glue({TX(16440), ({ const Value t283144[] = {({ Value t283146; t283146 = ({ const Value t283147 = c2_116302; if (t283147.none()) goto L283145; get(t283147, NM(532), SITE(190134)); }); L283145: t283146; })}; call(G.marked_5783, undefined, t283144, uint32_t(1)); })}), ({ const Value t283148[] = {({ Value t283150; t283150 = ({ const Value t283151 = c2_116302; if (t283151.none()) goto L283149; get(t283151, NM(532), SITE(190135)); }); L283149: t283150; })}; call(G.marked_5783, undefined, t283148, uint32_t(1)); }), ({ const Value t283164 = glue({(truthy(lengthOf(l_116304, SITE(190145))) ? glue({TX(16441), (less(lengthOf(l_116304, SITE(190136)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2954), ({ const Value t283154 = ({ const Value t283152 = l_116304; ({ const Value t283153[] = {Value(function(w20912, "", 1, {}, 2))}; invoke(t283152, NM(16), SITE(190137), t283153, uint32_t(1)); }); }); ({ const Value t283155[] = {TX(2835)}; invoke(t283154, NM(17), SITE(190138), t283155, uint32_t(1)); }); }), TX(2884)}) : ((less(get(e_116301, NM(2340), SITE(190140)), Value(0.0), 1) && !truthy(({ const bool t283163 = equal(({ Value t283159; t283159 = ({ const Value t283162 = ({ const Value t283160 = get(e_116301, NM(2104), SITE(190141)); ({ const Value t283161[] = {Value((-1.0))}; invoke(t283160, NM(81), SITE(190142), t283161, uint32_t(1)); }); }); if (t283162.none()) goto L283158; get(t283162, NM(1230), SITE(190143)); }); L283158: t283159; }), TX(3657)); !t283163 ? Value(t283163) : get(e_116301, NM(2374), SITE(190144)); }))) ? TX(2) : ({ const Value t283156[] = {c2_116302, get(e_116301, NM(1458), SITE(190139)), ({ const Value t283157[] = {e_116301}; call(G.groundOf_5857, undefined, t283157, uint32_t(1)); })}; call(G.noRuns_5867, undefined, t283156, uint32_t(3)); }))), TX(16442)}); invoke(t283164, NM(328), SITE(190146), nullptr, uint32_t(0)); }), made(SHAPE(2873), {get(e_116301, NM(2306), SITE(190147)), Value(0.01)}), listed({f20911(Value((num(x_116312) - (sp_116313 * 0.8))), TX(16443), TX(16444), e_116301), ({ Obj* t283165 = object(2); copyInto(t283165, f20911(x_116312, TX(16445), ({ Value t283168 = made(SHAPE(2860), {TX(16446), TX(16447), TX(16448), TX(16449)}); element(t283168, ({ const Value t283166[] = {c2_116302, get(e_116301, NM(1458), SITE(190148)), ({ const Value t283167[] = {e_116301}; call(G.groundOf_5857, undefined, t283167, uint32_t(1)); })}; call(G.basis_5866, undefined, t283166, uint32_t(3)); })); }), e_116301)); t283165->put(NM(2191), Value(true)); Value{t283165}; }), f20911(add(x_116312, Value((sp_116313 * 1.2))), TX(16450), TX(16451), e_116301)})})}; invoke(t283142, NM(2), SITE(190149), t283143, uint32_t(1)); }); });
}
} else {
(void)({ const Value t283169 = g_116303; ({ const Value t283170[] = {made(SHAPE(850), {TX(16452), (truthy(get(e_116301, NM(1143), SITE(190153))) ? glue({(less(get(e_116301, NM(1143), SITE(190151)), Value(0.0), 1) ? TX(16435) : glue({({ const Value t283171[] = {s2_116300, get(e_116301, NM(2347), SITE(190150))}; call(G.nameOf2_5876, undefined, t283171, uint32_t(2)); }), TX(16453)})), TX(67), ({ const Value t283172[] = {Value(std::fabs(num(get(e_116301, NM(1143), SITE(190152)))))}; call(G.sec5_5758, undefined, t283172, uint32_t(1)); }), TX(16437)}) : TX(16454)), ({ Arr* t283173 = array(2); t283173->push(({ const Value t283174[] = {(equal(({ Value t283176; t283176 = ({ const Value t283177 = get(e_116301, NM(544), SITE(190154)); if (t283177.none()) goto L283175; get(t283177, NM(542), SITE(190155)); }); L283175: t283176; }), TX(3556)) ? TX(16455) : TX(16439)), listed({TX(2357)}), ({ Obj* t283178 = object(2); t283178->put(NM(2191), Value(true)); copyInto(t283178, (equal(({ Value t283180; t283180 = ({ const Value t283181 = get(e_116301, NM(544), SITE(190156)); if (t283181.none()) goto L283179; get(t283181, NM(542), SITE(190157)); }); L283179: t283180; }), TX(3556)) ? made(SHAPE(852), {TX(16456)}) : Value(object()))); Value{t283178}; })}; call(G.ch_6013, undefined, t283174, uint32_t(3)); })); spread(t283173, (truthy(({ const bool t283187 = equal(({ Value t283184; t283184 = ({ const Value t283185 = get(e_116301, NM(544), SITE(190158)); if (t283185.none()) goto L283183; get(t283185, NM(542), SITE(190159)); }); L283183: t283184; }), TX(3556)); !t283187 ? Value(t283187) : ({ const Value t283186[] = {s2_116300, e_116301}; call(G.roadRubber_5966, undefined, t283186, uint32_t(2)); }); })) ? listed({({ const Value t283182[] = {TX(16457), listed({TX(14629)}), made(SHAPE(852), {TX(16458)})}; call(G.ch_6013, undefined, t283182, uint32_t(3)); })}) : Value(array()))); Value{t283173}; })})}; invoke(t283169, NM(2), SITE(190160), t283170, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t283188 = g_116303; ({ const Value t283189[] = {made(SHAPE(847), {TX(2), listed({({ const Value t283190[] = {(equal(get(e_116301, NM(83), SITE(190161)), TX(3554)) ? TX(16399) : TX(3335)), listed({TX(3336)}), ({ Obj* t283191 = object(2); copyInto(t283191, ({ const Value t283192[] = {s2_116300}; call(G.homeSum_5990, undefined, t283192, uint32_t(1)); })); t283191->put(NM(717), ((equal(get(e_116301, NM(83), SITE(190165)), TX(3554)) || !truthy(get(e_116301, NM(1177), SITE(190166)))) ? TX(2) : (less(get(e_116301, NM(15), SITE(190164)), Value(1.0), 1) ? (less(get(({ const Value t283193[] = {s2_116300}; call(G.homeSum_5990, undefined, t283193, uint32_t(1)); }), NM(2209), SITE(190162)), Value(0.0), 1) ? TX(16459) : TX(16460)) : (equal(get(e_116301, NM(83), SITE(190163)), TX(3555)) ? TX(16461) : TX(3337))))); Value{t283191}; })}; call(G.ch_6013, undefined, t283190, uint32_t(3)); })})})}; invoke(t283188, NM(2), SITE(190167), t283189, uint32_t(1)); }); });
return made(SHAPE(2867), {TX(3638), get(e_116301, NM(91), SITE(190168)), ({ const Value t283199 = ({ Value t283195; t283195 = ({ const Value t283196 = get(e_116301, NM(1884), SITE(190169)); if (t283196.none()) goto L283194; ({ const Value t283197[] = {TX(67)}; invoke(t283196, NM(17), SITE(190170), t283197, uint32_t(1)); }); }); L283194: t283195; }); truthy(t283199) ? t283199 : ({ const Value t283198[] = {e_116301}; call(G.skyText_5965, undefined, t283198, uint32_t(1)); }); }), facts_116305, g_116303});
}
// function 176746
Value w20956(const Call& c) { (void)c;   const Value s2_116377 = c.fn->held_()[0]; const Value c2_116380 = c.fn->held_()[1]; const Value j_116399 = c.fn->held_()[2];  Value h4_116401 = c[0]; 
return made(SHAPE(2892), {h4_116401, f5859(s2_116377, c2_116380, j_116399, h4_116401)});
}
// function 176758
Value w20967(const Call& c) { (void)c;     Value p_116419 = c[0]; 
return element(made(SHAPE(2895), {TX(14413), TX(5228), TX(16605)}), p_116419);
}
// rented 176772
Value w20980(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116433 = c[0]; 
Value c2_116434 = get(s2_116433, NM(2103), SITE(190713));
if (!truthy(c2_116434)) {
return ({ const Value t283786 = G.V4_6021; ({ const Value t283787[] = {s2_116433}; invoke(t283786, NM(2136), SITE(190714), t283787, uint32_t(1)); }); });
}
Value k_116435 = ({ Value t283788 = G.CARS6_5767; element(t283788, get(c2_116434, NM(532), SITE(190715))); }); Value l_116436 = ({ const Value t283793 = ({ const Value t283791 = ({ const Value t283789 = f5873(s2_116433); ({ const Value t283790[] = {Value(function(w20981, "", 1, {s2_116433}, 2))}; invoke(t283789, NM(16), SITE(190716), t283790, uint32_t(1)); }); }); ({ const Value t283792[] = {Value(function(w20982, "", 1, {}, 2))}; invoke(t283791, NM(70), SITE(190717), t283792, uint32_t(1)); }); }); ({ const Value t283794[] = {Value(function(w20983, "", 2, {}, 2))}; invoke(t283793, NM(78), SITE(190718), t283794, uint32_t(1)); }); });
return made(SHAPE(2896), {TX(16613), glue({({ const Value t283795[] = {get(c2_116434, NM(532), SITE(190719))}; call(G.carName_5773, undefined, t283795, uint32_t(1)); }), TX(16373)}), glue({TX(16614), ({ const Value t283796[] = {get(c2_116434, NM(2286), SITE(190720))}; call(G.money_5756, undefined, t283796, uint32_t(1)); }), TX(3808), (truthy(get(c2_116434, NM(2383), SITE(190722))) ? glue({TX(67), ({ const Value t283797[] = {get(c2_116434, NM(2383), SITE(190721))}; call(G.money_5756, undefined, t283797, uint32_t(1)); }), TX(16615)}) : TX(2))}), get(c2_116434, NM(532), SITE(190723)), ({ const Value t283798[] = {c2_116434}; call(G.coatOf2_5846, undefined, t283798, uint32_t(1)); }), listed({listed({TX(16616), Value(toStr(get(k_116435, NM(652), SITE(190724))))}), listed({TX(16617), glue({({ const Value t283799[] = {({ const Value t283800[] = {c2_116434}; call(G.expected_5864, undefined, t283800, uint32_t(1)); })}; call(G.sec5_5758, undefined, t283799, uint32_t(1)); }), TX(2838)})}), listed({TX(2814), ({ const Value t283801[] = {get(c2_116434, NM(2001), SITE(190725))}; call(G.cond_6012, undefined, t283801, uint32_t(1)); })}), listed({TX(2832), ({ const Value t283802[] = {get(c2_116434, NM(2008), SITE(190726))}; call(G.cond_6012, undefined, t283802, uint32_t(1)); })}), listed({TX(2847), glue({Value(Jround(num(get(get(c2_116434, NM(1845), SITE(190727)), NM(12), SITE(190728))))), TX(5114)})})}), listed({TX(3167)}), listed({made(SHAPE(850), {TX(16618), (truthy(lengthOf(l_116436, SITE(190729))) ? TX(2) : TX(16619)), ({ const Value t283803 = l_116436; ({ const Value t283804[] = {Value(function(w20984, "", 2, {s2_116433}, 2))}; invoke(t283803, NM(16), SITE(190730), t283804, uint32_t(1)); }); })})})});
}
// place 176967
Value w21065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116595 = c[0]; 
Value t_116596 = ({ const Value t284256 = get(self, NM(3876), SITE(191265)); invoke(t284256, NM(3870), SITE(191266), nullptr, uint32_t(0)); }); Value v_116597 = ({ Value t284258; t284258 = ({ const Value t284259 = get(self, NM(3876), SITE(191267)); const Value t284260 = get(t284259, NM(3869), SITE(191268)); if (t284260.none()) goto L284257; call(t284260, t284259, nullptr, uint32_t(0)); }); L284257: t284258; }); Value k_116598 = get(self, NM(1316), SITE(191269));
if (!truthy(v_116597)) {
return undefined;
}
(void)({ const Value t284261 = t_116596; invoke(t284261, NM(137), SITE(191270), nullptr, uint32_t(0)); });
(void)({ const bool t284262 = true; set(k_116598, NM(544), Value(t284262), SITE(191271)); t284262; });
(void)({ const Value t284263 = v_116597; ({ const Value t284264[] = {({ const Value t284268 = ({ Value t284266; t284266 = ({ const Value t284267 = get(run9_116595, NM(1145), SITE(191272)); if (t284267.none()) goto L284265; get(t284267, NM(1903), SITE(191273)); }); L284265: t284266; }); truthy(t284268) ? t284268 : null; })}; invoke(t284263, NM(1903), SITE(191274), t284264, uint32_t(1)); }); });
(void)({ const bool t284269 = !!truthy(get(run9_116595, NM(2369), SITE(191275))); set(v_116597, NM(2369), Value(t284269), SITE(191276)); t284269; });
(void)({ const Value t284271 = ({ const Value t284270 = get(run9_116595, NM(425), SITE(191277)); truthy(t284270) ? t284270 : TX(2); }); set(v_116597, NM(425), t284271, SITE(191278)); t284271; });
(void)({ const Value t284272 = t_116596; ({ const Value t284273[] = {({ Obj* t284274 = object(3); copyInto(t284274, get(run9_116595, NM(544), SITE(191279))); t284274->put(NM(4), Value(3.0)); t284274->put(NM(104), ({ const Value t284275 = self; ({ const Value t284276[] = {({ Value t284278; t284278 = ({ const Value t284279 = get(run9_116595, NM(1145), SITE(191280)); if (t284279.none()) goto L284277; get(t284279, NM(104), SITE(191281)); }); L284277: t284278; })}; invoke(t284275, NM(428), SITE(191282), t284276, uint32_t(1)); }); })); Value{t284274}; })}; invoke(t284272, NM(2599), SITE(191283), t284273, uint32_t(1)); }); });
if (!truthy(({ Value t284281; t284281 = ({ const Value t284282 = get(run9_116595, NM(544), SITE(191284)); if (t284282.none()) goto L284280; get(t284282, NM(4), SITE(191285)); }); L284280: t284281; }))) {
return undefined;
}
Value warm16_116599 = get(({ const Value t284283 = get(t_116596, NM(515), SITE(191286)); ({ const Value t284284[] = {get(t_116596, NM(1912), SITE(191287)), Value(14.0)}; invoke(t284283, NM(81), SITE(191288), t284284, uint32_t(2)); }); }), NM(608), SITE(191289)); Value w_116600 = ((equal(get(get(run9_116595, NM(544), SITE(191292)), NM(4), SITE(191293)), TX(3551)) && !less(warm16_116599, Value(16.0), 1)) ? TX(3547) : get(get(run9_116595, NM(544), SITE(191290)), NM(4), SITE(191291))); Value n3_116601 = ({ const Value t284285 = G.WEATHERS_2361; ({ const Value t284286[] = {w_116600}; invoke(t284285, NM(229), SITE(191294), t284286, uint32_t(1)); }); });
if (less(n3_116601, Value(0.0), 3)) {
{
(void)({ const Value t284287 = t_116596; ({ const Value t284288[] = {TX(14686), n3_116601}; invoke(t284287, NM(691), SITE(191295), t284288, uint32_t(2)); }); });
(void)({ const Value t284289 = get(t_116596, NM(2475), SITE(191296)); ({ const Value t284290[] = {n3_116601, Value(true)}; invoke(t284289, NM(691), SITE(191297), t284290, uint32_t(2)); }); });
}
}
return undefined;
}
// function 177880
Value w21156(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116806 = c.fn->held_()[0];  Value p_116807 = c[0]; 
(void)({ const Value t284901[] = {p_116807, (truthy(get(get(c2_116806, NM(103), SITE(192069)), NM(626), SITE(192070))) ? made(SHAPE(1637), {Value(1.0)}) : made(SHAPE(1379), {listed({TX(16789), TX(16790)})}))}; call(G.basket_2478, undefined, t284901, uint32_t(2)); });
if (!truthy(get(get(c2_116806, NM(103), SITE(192071)), NM(4386), SITE(192072)))) {
(void)({ const Value t284902 = p_116807; ({ const Value t284903[] = {Value(0.02), Value(0.1), Value(function(w21157, "", 1, {c2_116806}, 2))}; invoke(t284902, NM(638), SITE(192073), t284903, uint32_t(3)); }); });
}
(void)({ const Value t284904 = p_116807; ({ const Value t284905[] = {TX(16791), TX(16792)}; invoke(t284904, NM(473), SITE(192074), t284905, uint32_t(2)); }); });
if (truthy(get(get(c2_116806, NM(103), SITE(192075)), NM(159), SITE(192076)))) {
{ Box* n3_116809 = box(Value(0.0));
for (bool t284906 = false;; t284906 = true) { if (t284906) { n3_116809 = box(n3_116809->v); (n3_116809->v = Value((num(n3_116809->v) + 1.0)));
 } if (!less(n3_116809->v, Value(34.0), 0)) break;
{
double q2_116810 = Jmod((num(n3_116809->v) * 0.618), 1.0); double u_116811 = Jmod(((num(n3_116809->v) * 0.377) + 0.1), 1.0); double e_116812 = (0.2 + ((0.5 * q2_116810) * q2_116810));
(void)({ const Value t284907 = p_116807; ({ const Value t284908[] = {Value((0.5 + (0.4 * u_116811))), Value(function(w21158, "", 1, {Value(e_116812), Value(u_116811), Value(q2_116810), Value(reinterpret_cast<uint64_t>(n3_116809), 0), c2_116806}, 2))}; invoke(t284907, NM(1200), SITE(192077), t284908, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_116806, NM(103), SITE(192078)), NM(4386), SITE(192079))) && !truthy(get(get(c2_116806, NM(103), SITE(192080)), NM(4387), SITE(192081))))) {
{
double f3_116814 = Jmod((num(get(c2_116806, NM(174), SITE(192082))) * 0.45), 1.0);
if ((Jmod(num(get(c2_116806, NM(174), SITE(192083))), 14.0) < 11.0)) {
(void)({ const Value t284909 = p_116807; ({ const Value t284910[] = {TX(247), Value((0.74 + (f3_116814 * 0.1))), Value((0.24 + (f3_116814 * 0.25))), Value((0.09 + (f3_116814 * 0.05))), glue({TX(16793), Value((0.8 * (1.0 - f3_116814))), TX(22)})}; invoke(t284909, NM(174), SITE(192084), t284910, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 178126
Value w21190(const Call& c) { (void)c;     Value p_116938 = c[0]; 
return ({ const Value t285301 = ({ const Value t285299 = p_116938; ({ const Value t285300[] = {Value(function(w21191, "", 1, {}, 2))}; invoke(t285299, NM(16), SITE(192455), t285300, uint32_t(1)); }); }); ({ const Value t285302[] = {TX(67)}; invoke(t285301, NM(17), SITE(192456), t285302, uint32_t(1)); }); });
}
// function 178321
Value w21202(const Call& c) { (void)c;     Value c2_116978 = c[0]; 
return ({ const Value t285360 = c2_116978; ({ const Value t285361[] = {TX(1093), Value(function(w21203, "", 1, {c2_116978}, 2))}; invoke(t285360, NM(2445), SITE(192517), t285361, uint32_t(2)); }); });
}
// function 179175
Value w21323(const Call& c) { (void)c;   const Value c2_117216 = c.fn->held_()[0]; const Value near14_117212 = c.fn->held_()[1]; const Value R6_117217 = c.fn->held_()[2]; const double deck4_117215 = num(c.fn->held_()[3]);  Value p_117218 = c[0]; 
return ({ const Value t285954 = p_117218; ({ const Value t285955[] = {c2_117216, Value(0.0), Value(function(w21324, "", 1, {near14_117212, R6_117217, Value(deck4_117215)}, 2))}; invoke(t285954, NM(638), SITE(192934), t285955, uint32_t(3)); }); });
}
// RARE 179734
Value w21452(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE4_6235;
}
// S36 180292
Value w21525(const Call& c) { Globals& G = *now_; (void)c;     Value t_117630 = c[0]; Value a2_117631 = c[1]; Value b_117632 = c[2]; 
return ({ const Value t286978[] = {Value(({ double t286979 = (num(t_117630) - num(a2_117631)); (t286979 / (num(b_117632) - num(a2_117631))); }))}; call(G.ease21_6191, undefined, t286978, uint32_t(1)); });
}
// function 180867
Value w21568(const Call& c) { (void)c;   const Value d_117724 = c.fn->held_()[0];  Value p3_117743 = c[0]; 
(void)({ const Value t287403 = p3_117743; ({ const Value t287404[] = {TX(17084), f21563(listed({Value(110.0), Value(100.0), Value(54.0)}), d_117724)}; invoke(t287403, NM(473), SITE(194013), t287404, uint32_t(2)); }); });
(void)({ const Value t287405 = p3_117743; ({ const Value t287406[] = {Value(0.064), Value(0.015), Value(0.014), f21563(listed({Value(140.0), Value(140.0), Value(90.0)}), d_117724), Value(0.0)}; invoke(t287405, NM(171), SITE(194014), t287406, uint32_t(5)); }); });
(void)({ const Value t287407 = p3_117743; ({ const Value t287408[] = {TX(1945), Value(0.0), Value(0.008), Value(0.035), TX(4485)}; invoke(t287407, NM(174), SITE(194015), t287408, uint32_t(5)); }); });
return undefined;
}
// bow3 182326
Value w21791(const Call& c) { Globals& G = *now_; (void)c;     Value p_118313 = c[0]; Value t288910 = c[1]; if (t288910.undef()) t288910 = Value(1.0); Value s2_118314 = t288910; 
for (Walk t288911(listed({Value((-1.0)), Value(1.0)})); t288911.next();) { Value d_118315 = t288911.now();
{
(void)({ const Value t288912 = p_118313; ({ const Value t288913[] = {glue({TX(1921), Value(((num(d_118315) * 0.07) * num(s2_118314))), TX(67), Value((0.09 * num(s2_118314))), TX(67), Value(((num(d_118315) * 0.13) * num(s2_118314))), TX(67), Value((0.05 * num(s2_118314))), TX(393), Value(((num(d_118315) * 0.14) * num(s2_118314))), TX(67), Value(((-0.03) * num(s2_118314))), TX(17250)}), TX(17157), G.INK14_6241, Value(0.005)}; invoke(t288912, NM(473), SITE(194997), t288913, uint32_t(4)); }); });
(void)({ const Value t288914 = p_118313; ({ const Value t288915[] = {glue({TX(1921), Value(((num(d_118315) * 0.03) * num(s2_118314))), TX(67), Value(((-0.08) * num(s2_118314))), TX(67), Value(((num(d_118315) * 0.08) * num(s2_118314))), TX(67), Value(((-0.13) * num(s2_118314))), TX(473), Value(((num(d_118315) * 0.045) * num(s2_118314))), TX(67), Value(((-0.14) * num(s2_118314))), TX(393), Value(((num(d_118315) * 0.01) * num(s2_118314))), TX(67), Value(((-0.07) * num(s2_118314))), TX(17250)}), TX(17251), G.INK14_6241, Value(0.004)}; invoke(t288914, NM(473), SITE(194998), t288915, uint32_t(4)); }); });
}
}
(void)({ const Value t288916 = p_118313; ({ const Value t288917[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_118314))), TX(17252), G.INK14_6241, Value(0.004)}; invoke(t288916, NM(171), SITE(194999), t288917, uint32_t(6)); }); });
return undefined;
}
// mix 182960
Value w21824(const Call& c) { (void)c;     Value c2_118416 = c[0]; 
return f6633(({ Obj* t289041 = object(2); copyInto(t289041, c2_118416); t289041->put(NM(1398), TX(2559)); Value{t289041}; }));
}
// function 183607
Value w21930(const Call& c) { (void)c;     Value p2_118706 = c[0]; 
(void)({ const Value t289752 = p2_118706; ({ const Value t289753[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1941), Value(1.0), Value(0.02)}; invoke(t289752, NM(61), SITE(195665), t289753, uint32_t(7)); }); });
(void)({ const Value t289754 = p2_118706; ({ const Value t289755[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1941), Value(0.02)}; invoke(t289754, NM(496), SITE(195666), t289755, uint32_t(3)); }); });
return undefined;
}
// get 184128
static Sleeper g22004(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_118872 = c[0]; Value how_118873 = c[1]; 
Value r4_118874 = (co_await Wait{({ const Value t290240[] = {({ const Value t290241[] = {u_118872, TX(13947)}; construct(global(NM(3575), SITE(196107)), t290241, uint32_t(2)); })}; call(global(NM(1329), SITE(196106)), undefined, t290240, uint32_t(1)); })});
if (!truthy(get(r4_118874, NM(1336), SITE(196108)))) {
throw Thrown{({ const Value t290242[] = {u_118872}; construct(global(NM(1619), SITE(196109)), t290242, uint32_t(1)); })};
}
co_return ({ const Value t290243 = r4_118874; const Value t290244 = element(t290243, how_118873); call(t290244, t290243, nullptr, uint32_t(0)); });
}
Value w22004(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22004(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hens 186136
Value w22334(const Call& c) { Globals& G = *now_; (void)c;     Value p_119817 = c[0]; Value c2_119818 = c[1]; Value front7_119819 = c[2]; 
const Value t293074 = c2_119818; needObject(t293074); Value t_119820 = get(t293074, NM(174), SITE(198665)); Value T6_119821 = get(t293074, NM(807), SITE(198666));
(void)({ const Value t293075 = G.HENS_6472; ({ const Value t293076[] = {Value(function(w22335, "", 2, {T6_119821, t_119820, front7_119819, p_119817, c2_119818}, 2))}; invoke(t293075, NM(21), SITE(198667), t293076, uint32_t(1)); }); });
return undefined;
}
// function 186453
Value w22381(const Call& c) { (void)c;   const double o_120049 = num(c.fn->held_()[0]);  Value h4_120051 = c[0]; 
return ({ const Value t293600 = add(TX(10), ({ const Value t293598 = Value(double(i32((num(({ const Value t293597[] = {h4_120051, Value(16.0)}; call(global(NM(414), SITE(198938)), undefined, t293597, uint32_t(2)); })) * o_120049)) | i32(0.0))); ({ const Value t293599[] = {Value(16.0)}; invoke(t293598, NM(1202), SITE(198939), t293599, uint32_t(1)); }); })); ({ const Value t293601[] = {Value((-2.0))}; invoke(t293600, NM(74), SITE(198940), t293601, uint32_t(1)); }); });
}
// sign 186612
Value w22392(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120107 = c[0]; Value n3_120108 = c[1]; 
return ({ const Value t293830[] = {get(c2_120107, NM(174), SITE(199079)), Value(({ double t293831 = G.GLOW3_6480; (t293831 + (num(n3_120108) * 0.16)); })), Value((({ double t293832 = G.GLOW3_6480; (t293832 + (num(n3_120108) * 0.16)); }) + 0.22))}; call(G.st3_6442, undefined, t293830, uint32_t(3)); });
}
// lamp 187403
Value w22476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294991 = self; needObject(t294991); Value x_120503 = get(t294991, NM(7), SITE(200183)); Value L5_120504 = get(t294991, NM(207), SITE(200184)); Value T6_120505 = get(t294991, NM(807), SITE(200185)); Value q2_120506 = get(L5_120504, NM(133), SITE(200186)); double y_120507 = ({ Value t294994 = get(q2_120506, NM(8), SITE(200187)); (num(t294994) - ({ Value t294993 = get(get(self, NM(1464), SITE(200188)), NM(125), SITE(200189)); (num(t294993) * num(({ Value t294992 = get(q2_120506, NM(8), SITE(200190)); add(t294992, Value((num(get(q2_120506, NM(61), SITE(200191))) * 2.2))); }))); })); }); double a2_120508 = ({ double t294995 = (0.0042 * std::sin((num(T6_120505) * 0.71))); (t294995 + (0.0028 * std::sin(((num(T6_120505) * 0.43) + 1.3)))); }); Value p_120509 = ({ const Value t294996[] = {x_120503, get(q2_120506, NM(61), SITE(200192))}; construct(G.Pen5_6492, t294996, uint32_t(2)); });
if ((y_120507 < ((-num(get(q2_120506, NM(61), SITE(200193)))) * 1.9))) {
return undefined;
}
(void)({ const Value t294997 = x_120503; invoke(t294997, NM(35), SITE(200194), nullptr, uint32_t(0)); });
(void)({ const Value t294998 = x_120503; ({ const Value t294999[] = {get(q2_120506, NM(7), SITE(200195)), Value((-40.0))}; invoke(t294998, NM(187), SITE(200196), t294999, uint32_t(2)); }); });
(void)({ const Value t295000 = x_120503; ({ const Value t295001[] = {Value(a2_120508)}; invoke(t295000, NM(279), SITE(200197), t295001, uint32_t(1)); }); });
(void)({ const Value t295002 = p_120509; ({ const Value t295003[] = {Value(0.0), Value((y_120507 + 40.0)), Value(function(w22477, "", 1, {Value(y_120507), q2_120506}, 2))}; invoke(t295002, NM(81), SITE(200198), t295003, uint32_t(3)); }); });
(void)({ const Value t295004 = x_120503; invoke(t295004, NM(40), SITE(200199), nullptr, uint32_t(0)); });
return undefined;
}
// function 188382
Value w22623(const Call& c) { Globals& G = *now_; (void)c;   const double n3_121076 = num(c.fn->held_()[0]);  Value p2_121077 = c[0]; 
{ double i_121078 = 0.0;
for (; (i_121078 < n3_121076); (i_121078 = (i_121078 + 1.0))) {
{
double e_121079 = ({ double t296362 = ((i_121078 - ((n3_121076 - 1.0) / 2.0)) * ((n3_121076 > 5.0) ? 0.085 : 0.12)); (t296362 + ((num(({ const Value t296361[] = {Value(61.0), Value(i_121078)}; call(G.hash_268, undefined, t296361, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_121080 = ({ Value t296364 = G.BAND3_6562; element(t296364, ({ double t296363 = i_121078; Jmod(t296363, num(lengthOf(G.BAND3_6562, SITE(201103)))); })); }); double l_121081 = (0.088 + (0.014 * num(({ const Value t296365[] = {Value(62.0), Value(i_121078)}; call(G.hash_268, undefined, t296365, uint32_t(2)); }))));
(void)({ const Value t296366 = p2_121077; ({ const Value t296367[] = {Value(0.0), Value(0.0), Value(function(w22624, "", 1, {Value(l_121081), c2_121080}, 2)), Value(e_121079)}; invoke(t296366, NM(638), SITE(201104), t296367, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 189344
Value w22768(const Call& c) { Globals& G = *now_; (void)c;   Box* i_121564 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_121565 = c[0]; 
return ({ const Value t297573[] = {p3_121565, Value((0.2 + (0.035 * num(i_121564->v))))}; call(G.spanner_2463, undefined, t297573, uint32_t(2)); });
}
// ridge9 190169
Value f22874(double n3_121862, double hi_121863, Value c3_121864, double k_121865, Value y_121858, Value w_121857, Value p_121856) { Globals& G = *now_; 
Value l_121866 = listed({listed({Value((-0.2)), Value((num(y_121858) - 0.3))})});
{ double i_121867 = 0.0;
for (; (i_121867 <= n3_121862); (i_121867 = (i_121867 + 1.0))) {
(void)({ const Value t298378 = l_121866; ({ const Value t298379[] = {listed({Value((({ double t298380 = (i_121867 / n3_121862); (t298380 * num(add(w_121857, Value(0.4)))); }) - 0.2)), add(y_121858, Value((hi_121863 * (0.35 + (0.65 * num(({ const Value t298381[] = {Value(k_121865), Value(i_121867)}; call(G.hash_268, undefined, t298381, uint32_t(2)); })))))))})}; invoke(t298378, NM(2), SITE(202033), t298379, uint32_t(1)); }); });
} }
(void)({ const Value t298382 = l_121866; ({ const Value t298383[] = {listed({add(w_121857, Value(0.2)), Value((num(y_121858) - 0.3))})}; invoke(t298382, NM(2), SITE(202034), t298383, uint32_t(1)); }); });
(void)({ const Value t298384 = p_121856; ({ const Value t298385[] = {l_121866, c3_121864, Value(0.0)}; invoke(t298384, NM(124), SITE(202035), t298385, uint32_t(3)); }); });
return undefined;
}
// back 190903
Value w23006(const Call& c) { Globals& G = *now_; (void)c;     Value p_122252 = c[0]; Value w_122253 = c[1]; Value h4_122254 = c[2]; 
(void)({ const Value t299468 = p_122252; ({ const Value t299469[] = {Value((-0.1)), Value(0.0), add(w_122253, Value(0.2)), add(h4_122254, Value(0.2)), TX(18316), Value(0.0)}; invoke(t299468, NM(61), SITE(202531), t299469, uint32_t(6)); }); });
(void)({ const Value t299470 = p_122252; ({ const Value t299471[] = {Value((-0.1)), Value(2.62), add(w_122253, Value(0.2)), Value(4.0), TX(18317), Value(0.0)}; invoke(t299470, NM(61), SITE(202532), t299471, uint32_t(6)); }); });
(void)({ const Value t299472 = p_122252; ({ const Value t299473[] = {Value((-0.1)), Value(2.6), add(w_122253, Value(0.2)), Value(0.14), TX(18318)}; invoke(t299472, NM(61), SITE(202533), t299473, uint32_t(5)); }); });
(void)({ const Value t299474 = p_122252; ({ const Value t299475[] = {Value((-0.1)), Value(0.0), add(w_122253, Value(0.2)), Value(0.9), TX(18319), Value(0.0)}; invoke(t299474, NM(61), SITE(202534), t299475, uint32_t(6)); }); });
(void)({ const Value t299476 = p_122252; ({ const Value t299477[] = {Value((-0.1)), Value(0.84), add(w_122253, Value(0.2)), Value(0.1), TX(4542), Value(0.0)}; invoke(t299476, NM(61), SITE(202535), t299477, uint32_t(6)); }); });
(void)({ const Value t299478 = p_122252; ({ const Value t299479[] = {TX(18320), Value(2.8), Value(1.32), Value(0.8), TX(4542)}; invoke(t299478, NM(174), SITE(202536), t299479, uint32_t(5)); }); });
for (Walk t299480(listed({Value(0.4), Value(5.55)})); t299480.next();) { Value a2_122255 = t299480.now();
(void)({ const Value t299481 = p_122252; ({ const Value t299482[] = {Value((less(a2_122255, Value(1.0), 0) ? 10.0 : 9.0)), a2_122255, Value(0.1), Value(0.86), made(SHAPE(986), {Value((less(a2_122255, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t299481, NM(1146), SITE(202537), t299482, uint32_t(5)); }); });
}
(void)({ const Value t299483 = p_122252; ({ const Value t299484[] = {Value((-0.1)), Value((-2.0)), add(w_122253, Value(0.2)), Value(2.08), ({ const Value t299485 = p_122252; ({ const Value t299486[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18321)}), listed({Value(1.0), TX(18322)})}; invoke(t299485, NM(127), SITE(202538), t299486, uint32_t(6)); }); }), Value(0.0)}; invoke(t299483, NM(61), SITE(202539), t299484, uint32_t(6)); }); });
{ double a2_122256 = 0.1;
for (; less(Value(a2_122256), w_122253, 0); (void)(a2_122256 = (a2_122256 + 2.4))) {
(void)({ const Value t299488 = p_122252; ({ const Value t299489[] = {listed({listed({Value(a2_122256), Value(0.08)}), listed({Value((a2_122256 - 0.3)), Value((-0.12))})}), TX(18323), Value(0.04)}; invoke(t299488, NM(117), SITE(202540), t299489, uint32_t(3)); }); });
} }
for (Walk t299490(listed({Value(2.15), Value(5.0)})); t299490.next();) { Value a2_122257 = t299490.now();
{
(void)({ const Value t299491 = p_122252; ({ const Value t299492[] = {a2_122257, Value(0.0), Value(0.5), Value(2.7), ({ const Value t299493 = p_122252; ({ const Value t299494[] = {a2_122257, Value(0.0), add(a2_122257, Value(0.5)), Value(0.0), listed({Value(0.0), TX(18324)}), listed({Value(0.5), TX(18325)}), listed({Value(1.0), TX(18326)})}; invoke(t299493, NM(127), SITE(202541), t299494, uint32_t(7)); }); }), G.INK22_6622}; invoke(t299491, NM(61), SITE(202542), t299492, uint32_t(6)); }); });
{ double i_122258 = 0.0;
for (; (i_122258 < 4.0); (i_122258 = (i_122258 + 1.0))) {
(void)({ const Value t299496 = p_122252; ({ const Value t299497[] = {listed({listed({a2_122257, Value((0.1 + (i_122258 * 0.3)))}), listed({add(a2_122257, Value(0.5)), Value((0.25 + (i_122258 * 0.3)))}), listed({add(a2_122257, Value(0.5)), Value((0.4 + (i_122258 * 0.3)))}), listed({a2_122257, Value((0.25 + (i_122258 * 0.3)))})}), (truthy(Jmod(i_122258, 2.0)) ? TX(4786) : TX(4542)), Value(0.0)}; invoke(t299496, NM(124), SITE(202543), t299497, uint32_t(3)); }); });
} }
}
}
for (Walk t299498(listed({Value(0.8), Value(3.6), Value(6.4)})); t299498.next();) { Value a2_122259 = t299498.now();
{
(void)({ const Value t299499 = p_122252; ({ const Value t299500[] = {a2_122259, Value(2.5), Value(1.2), Value(0.1), TX(18327)}; invoke(t299499, NM(61), SITE(202544), t299500, uint32_t(5)); }); });
(void)({ const Value t299501 = p_122252; ({ const Value t299502[] = {add(a2_122259, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(18328), Value(0.0)}; invoke(t299501, NM(61), SITE(202545), t299502, uint32_t(6)); }); });
}
}
(void)({ const Value t299503 = p_122252; ({ const Value t299504[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(18144), Value(0.0)}; invoke(t299503, NM(124), SITE(202546), t299504, uint32_t(3)); }); });
return undefined;
}
// over 191312
Value w23072(const Call& c) { Globals& G = *now_; (void)c;     Value p_122422 = c[0]; Value t_122423 = c[1]; 
(void)({ const Value t300020 = p_122422; ({ const Value t300021[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t300020, NM(470), SITE(202763), t300021, uint32_t(5)); }); });
(void)({ const Value t300022 = p_122422; ({ const Value t300023[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t300024[] = {Value((num(t_122423) * 2.0))}; call(G.sin12_6625, undefined, t300024, uint32_t(1)); })))))}; invoke(t300022, NM(470), SITE(202764), t300023, uint32_t(5)); }); });
return undefined;
}
// pit2 191440
Value w23084(const Call& c) { (void)c;     Value q2_122453 = c[0]; Value s2_122454 = c[1]; 
return Value(({ Value t300106 = get(q2_122453, NM(552), SITE(202800)); (num(t300106) - (0.385 * num(s2_122454))); }));
}
// clockhand 191515
Value w23102(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122520 = c[0]; 
return ({ const Value t300235[] = {Value(0.86), Value(0.0), Value(function(w23103, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_122520, NM(1137), SITE(202869)), TX(9)) ? listed({listed({Value(1.0), TX(4710), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4714), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4714), Value((-8.0)), Value(0.5)})})), Value(function(w23104, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300235, uint32_t(4)); });
}
// function 191882
Value w23185(const Call& c) { Globals& G = *now_; (void)c;     Value p_122783 = c[0]; Value w_122784 = c[1]; Value h4_122785 = c[2]; 
(void)({ const Value t300869[] = {p_122783, w_122784, h4_122785, made(SHAPE(3193), {Value(0.4), listed({TX(18542), TX(18543)}), listed({TX(18544), TX(18545)}), TX(18546), TX(18547)})}; call(G.FAR15_6674, undefined, t300869, uint32_t(4)); });
(void)({ const Value t300870 = p_122783; ({ const Value t300871[] = {Value(0.98), Value(((num(h4_122785) * 0.4) - 0.02)), Value(function(w23186, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t300870, NM(638), SITE(203165), t300871, uint32_t(5)); }); });
(void)({ const Value t300872[] = {p_122783, Value((-0.1)), Value((num(h4_122785) - 0.06)), Value(1.1), Value((num(h4_122785) - 0.12)), Value(0.06)}; call(G.bunting_6643, undefined, t300872, uint32_t(6)); });
(void)({ const Value t300873[] = {p_122783, Value(1.1), Value((num(h4_122785) - 0.12)), Value(2.2), Value((num(h4_122785) - 0.04)), Value(0.06)}; call(G.bunting_6643, undefined, t300873, uint32_t(6)); });
return undefined;
}
// over 191918
Value w23195(const Call& c) { (void)c;     Value p_122809 = c[0]; Value t_122810 = c[1]; Value q3_122811 = c[2]; 
return ({ const Value t300935 = p_122809; ({ const Value t300936[] = {Value(0.94), add(get(q3_122811, NM(552), SITE(203198)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t300935, NM(470), SITE(203199), t300936, uint32_t(5)); }); });
}
// counter 192190
Value w23250(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122979 = c[0]; 
return ({ const Value t301344[] = {Value(0.72), Value(0.0), Value(function(w23251, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4714), Value((-4.0)), Value(0.5)})}), Value(function(w23252, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301344, uint32_t(4)); });
}
// over 192241
Value w23262(const Call& c) { Globals& G = *now_; (void)c;     Value p_123020 = c[0]; Value t_123021 = c[1]; Value q3_123022 = c[2]; 
for (Walk t301423(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t301423.next();) { const Value t301424 = listOf(t301423.now()); Value a2_123023 = element(t301424, 0.0); Value b_123024 = element(t301424, 1.0);
(void)({ const Value t301425 = p_123020; ({ const Value t301426[] = {a2_123023, Value((num(get(q3_123022, NM(552), SITE(203429))) * num(b_123024))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t301427[] = {Value((num(t_123021) * 13.0))}; call(G.sin12_6625, undefined, t301427, uint32_t(1)); })))))}; invoke(t301425, NM(470), SITE(203430), t301426, uint32_t(5)); }); });
}
return undefined;
}
// NAME3 192497
Value w23299(const Call& c) { Globals& G = *now_; (void)c;     Value id_123138 = c[0]; 
return ({ const Value t301765 = element(G.PEOPLE_5709, id_123138); truthy(t301765) ? t301765 : id_123138; });
}
// function 192515
Value w23301(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_123143 = c[0]; 
(void)({ const Value t301796 = e_123143; invoke(t301796, NM(3917), SITE(203750), nullptr, uint32_t(0)); });
Value q2_123144 = ({ const Value t301797 = get(e_123143, NM(3895), SITE(203751)); ({ const Value t301798[] = {TX(14147)}; invoke(t301797, NM(2615), SITE(203752), t301798, uint32_t(1)); }); });
if (equal(q2_123144, get(self, NM(7), SITE(203753)))) {
return ({ const Value t301799 = self; invoke(t301799, NM(1064), SITE(203754), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t301801; t301801 = get(({ const Value t301802 = q2_123144; if (t301802.none()) goto L301800; get(t301802, NM(105), SITE(203755)); }), NM(152), SITE(203756)); L301800: t301801; }))) {
return ((({ Value t301806 = ({ const Value t301805 = global(NM(218), SITE(203760)); invoke(t301805, NM(219), SITE(203761), nullptr, uint32_t(0)); }); (num(t301806) - num(get(self, NM(2193), SITE(203762)))); }) < 350.0) ? Value(0.0) : ({ const Value t301803 = self; ({ const Value t301804[] = {get(get(q2_123144, NM(105), SITE(203757)), NM(152), SITE(203758))}; invoke(t301803, NM(2137), SITE(203759), t301804, uint32_t(1)); }); }));
}
if (truthy(({ Value t301808; t301808 = get(({ const Value t301809 = q2_123144; if (t301809.none()) goto L301807; get(t301809, NM(105), SITE(203763)); }), NM(292), SITE(203764)); L301807: t301808; }))) {
return ({ const Value t301810 = self; invoke(t301810, NM(292), SITE(203765), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t301812; t301812 = get(({ const Value t301813 = q2_123144; if (t301813.none()) goto L301811; get(t301813, NM(105), SITE(203766)); }), NM(101), SITE(203767)); L301811: t301812; }))) {
return ({ const Value t301814 = self; invoke(t301814, NM(1064), SITE(203768), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t301821 = ({ const bool t301818 = equal(q2_123144, get(get(self, NM(1518), SITE(203769)), NM(488), SITE(203770))); t301818 ? Value(t301818) : ({ Value t301816; t301816 = get(({ const Value t301817 = q2_123144; if (t301817.none()) goto L301815; get(t301817, NM(105), SITE(203771)); }), NM(2356), SITE(203772)); L301815: t301816; }); }); truthy(t301821) ? t301821 : ({ const Value t301819 = get(e_123143, NM(3895), SITE(203773)); ({ const Value t301820[] = {TX(18641)}; invoke(t301819, NM(2615), SITE(203774), t301820, uint32_t(1)); }); }); }))) {
(void)({ const Value t301822 = self; invoke(t301822, NM(113), SITE(203775), nullptr, uint32_t(0)); });
}
return undefined;
}
// me 192746
Value w23337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_123216 = c[0]; 
Value A3_123217 = get(get(self, NM(296), SITE(204092)), NM(3876), SITE(204093)); Value sim_123218 = f5907(get(get(self, NM(296), SITE(204094)), NM(103), SITE(204095)), car3_123216); Value all6_123219 = ({ const Value t302110 = get(A3_123217, NM(292), SITE(204096)); truthy(t302110) ? t302110 : get(A3_123217, NM(1516), SITE(204097)); });
(void)({ const Value t302111[] = {get(A3_123217, NM(1516), SITE(204098))}; call(G.useCars_5283, undefined, t302111, uint32_t(1)); });
return ({ Obj* t302112 = object(2); copyInto(t302112, ({ Value t302120 = ({ const Value t302117 = ({ const Value t302113 = all6_123219; ({ const Value t302114[] = {Value(function(w23338, "", 1, {sim_123218}, 2))}; invoke(t302113, NM(208), SITE(204099), t302114, uint32_t(1)); }); }); truthy(t302117) ? t302117 : ({ Value t302116 = get(A3_123217, NM(1516), SITE(204100)); element(t302116, ({ const Value t302115[] = {get(sim_123218, NM(532), SITE(204101))}; call(G.bodyOf_127, undefined, t302115, uint32_t(1)); })); }); }); f6801(sim_123218, t302120, ({ Value t302119 = get(A3_123217, NM(1516), SITE(204102)); element(t302119, ({ const Value t302118[] = {get(sim_123218, NM(532), SITE(204103))}; call(G.bodyOf_127, undefined, t302118, uint32_t(1)); })); })); })); t302112->put(NM(2511), sim_123218); Value{t302112}; });
}
// function 192803
Value w23363(const Call& c) { (void)c;   const Value f3_123298 = c.fn->held_()[0];  Value p_123300 = c[0]; Value k_123301 = c[1]; 
return made(SHAPE(3235), {get(p_123300, NM(532), SITE(204324)), element(get(f3_123298, NM(1000), SITE(204325)), k_123301), ({ const Value t302337 = get(p_123300, NM(80), SITE(204326)); truthy(t302337) ? t302337 : TX(2); })});
}
// function 193233
Value w23441(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_123614 = c.fn->held_()[0]; const Value a2_123615 = c.fn->held_()[1];  Value p2_123616 = c[0]; 
return ({ const Value t302987[] = {p2_123616, r4_123614, Value(0.0), Value(1.0), made(SHAPE(3244), {Value(true), Value((num(a2_123615) * 3.0))}), Value(0.0001)}; call(G.auto_6581, undefined, t302987, uint32_t(6)); });
}
// tow 193293
Value w23455(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123645 = c[0]; 
Value l_123646 = ({ const Value t303037[] = {get(q2_123645, NM(1077), SITE(204674))}; call(G.long3_6579, undefined, t303037, uint32_t(1)); }); double bed3_123647 = Jmax(4.6, num(add(l_123646, Value(0.5)))); double W9_123648 = (bed3_123647 + 5.3); Value D11_123649 = ({ Obj* t303038 = object(2); copyInto(t303038, q2_123645); t303038->put(NM(633), Value((equal(get(q2_123645, NM(633), SITE(204675)), Value(6.0)) ? 6.0 : 5.0))); Value{t303038}; }); Value pull2_123650 = ({ const Value t303041 = ({ const Value t303040 = get(q2_123645, NM(2052), SITE(204676)); truthy(t303040) ? t303040 : ({ Value t303039 = made(SHAPE(3246), {TX(180), TX(772)}); element(t303039, get(q2_123645, NM(104), SITE(204677))); }); }); truthy(t303041) ? t303041 : TX(770); }); double b0_123651 = 0.75; double X_123652 = (b0_123651 + bed3_123647);
return ({ Obj* t303042 = object(6); copyInto(t303042, ({ const Value t303043[] = {D11_123649, Value(W9_123648), made(SHAPE(2777), {Value(function(w23456, "live", 0, {}, 2))})}; call(G.base10_6756, undefined, t303043, uint32_t(3)); })); t303042->put(NM(101), Value(9.0)); t303042->put(NM(197), listed({listed({Value((W9_123648 - 0.2)), Value(0.6), Value(1.8), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}), listed({Value((X_123652 + 1.6)), Value(1.9), Value(1.8), Value(1.1), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.3)})})); t303042->put(NM(2358), listed({listed({Value(0.0), TX(5031), Value((-10.0)), Value(0.4), Value(0.4)}), listed({Value(4.0), TX(5031), Value((-13.0)), Value(0.6), Value(0.5)})})); t303042->put(NM(780), Value(function(w23457, "live", 2, {Value(W9_123648), Value(b0_123651), Value(bed3_123647), Value(X_123652), q2_123645, l_123646, pull2_123650}, 2))); t303042->put(NM(159), Value(function(w23463, "over", 2, {pull2_123650, Value(X_123652)}, 2))); Value{t303042}; });
}
// coatIn 193529
Value w23496(const Call& c) { (void)c;     Value v_123757 = c[0]; 
return (truthy(({ const Value t303342 = regex(TX(6775), ""); ({ const Value t303343[] = {v_123757}; invoke(t303342, NM(72), SITE(204846), t303343, uint32_t(1)); }); })) ? Value(num(v_123757)) : v_123757);
}
// function 194042
Value w23577(const Call& c) { (void)c;   const Value e_123877 = c.fn->held_()[0];  Value t_123893 = c[0]; 
return ({ const Value t304078 = get(e_123877, NM(107), SITE(205692)); ({ const Value t304079[] = {t_123893}; invoke(t304078, NM(443), SITE(205693), t304079, uint32_t(1)); }); });
}
// hand7 194265
Value f23700(Value a2_124171) { 
return (equal(element(a2_124171, 0.0), TX(3011)) ? TX(3161) : (truthy(({ const Value t304957 = listed({TX(597), TX(3140)}); ({ const Value t304958[] = {element(a2_124171, 0.0)}; invoke(t304957, NM(443), SITE(206559), t304958, uint32_t(1)); }); })) ? TX(3155) : (truthy(({ const Value t304955 = listed({TX(1080), TX(4837), TX(4838)}); ({ const Value t304956[] = {element(a2_124171, 0.0)}; invoke(t304955, NM(443), SITE(206558), t304956, uint32_t(1)); }); })) ? element(a2_124171, 3.0) : (equal(element(a2_124171, 0.0), TX(2584)) ? element(a2_124171, 2.0) : null))));
}
// keepTank 194681
Value w23765(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t305337 = get(G.tanks_6832, NM(81), SITE(206941)); !equal(t305337, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_6832, NM(81));
(void)({ const Value t305338 = G.store4_5170; ({ const Value t305339[] = {TX(19182), G.tanks_6832}; invoke(t305338, NM(76), SITE(206942), t305339, uint32_t(2)); }); });
}
}
return undefined;
}
// function 195389
Value w23819(const Call& c) { Globals& G = *now_; (void)c;     Value e_124366 = c[0]; 
if (G.passing_6881) {
return undefined;
}
(void)(G.given2_6888 = null);
(void)({ const Value t305841 = G.eaten_6884; ({ const Value t305842[] = {get(e_124366, NM(2575), SITE(207387))}; invoke(t305841, NM(115), SITE(207388), t305842, uint32_t(1)); }); });
if (truthy(({ const Value t305846 = call(G.ended_6858, undefined, nullptr, uint32_t(0)); truthy(t305846) ? t305846 : Value((({ Value t305843 = get(e_124366, NM(3895), SITE(207389)); !equal(t305843, G.body2_6784); }) && !truthy(({ const Value t305844 = get(e_124366, NM(3895), SITE(207390)); ({ const Value t305845[] = {TX(5193)}; invoke(t305844, NM(2615), SITE(207391), t305845, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_124367 = ({ const Value t305847 = get(e_124366, NM(3895), SITE(207392)); ({ const Value t305848[] = {TX(19251)}; invoke(t305847, NM(2615), SITE(207393), t305848, uint32_t(1)); }); });
if (truthy((truthy(b_124367) ? ({ const Value t305854 = get(b_124367, NM(2613), SITE(207394)); truthy(t305854) ? t305854 : ({ const Value t305853 = ({ const bool t305851 = equal(get(b_124367, NM(80), SITE(207395)), TX(490)); !t305851 ? Value(t305851) : ({ const Value t305849 = get(b_124367, NM(18), SITE(207396)); ({ const Value t305850[] = {TX(5130)}; invoke(t305849, NM(2097), SITE(207397), t305850, uint32_t(1)); }); }); }); !truthy(t305853) ? t305853 : Value((std::fabs(num(({ const Value t305852 = get(get(G.host4_6791, NM(219), SITE(207398)), NM(1992), SITE(207399)); truthy(t305852) ? t305852 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t305855 = get(e_124366, NM(3895), SITE(207400)); ({ const Value t305856[] = {TX(19252)}; invoke(t305855, NM(2615), SITE(207401), t305856, uint32_t(1)); }); })))) {
return undefined;
}
Value to2_124368 = f6851(e_124366);
if (!truthy(to2_124368)) {
return undefined;
}
(void)({ const Value t305857 = e_124366; invoke(t305857, NM(2574), SITE(207402), nullptr, uint32_t(0)); });
(void)({ const Value t305858 = e_124366; invoke(t305858, NM(3917), SITE(207403), nullptr, uint32_t(0)); });
if (!truthy(b_124367)) {
{
(void)({ const Value t305859 = G.eaten_6884; ({ const Value t305860[] = {get(e_124366, NM(2575), SITE(207404))}; invoke(t305859, NM(307), SITE(207405), t305860, uint32_t(1)); }); });
return ({ const Value t305861[] = {to2_124368, e_124366}; call(G.handTo_6882, undefined, t305861, uint32_t(2)); });
}
}
(void)call(G.stays_6892, undefined, nullptr, uint32_t(0));
(void)(G.maybe_6885 = made(SHAPE(3286), {b_124367, to2_124368, e_124366, ({ const Value t305862[] = {e_124366}; call(G.fingerTime_51, undefined, t305862, uint32_t(1)); }), ({ const Value t305863[] = {Value(function(w23820, "", 0, {}, 2)), Value(G.HELD3_6883)}; call(global(NM(223), SITE(207406)), undefined, t305863, uint32_t(2)); })}));
(void)({ const Value t305864 = get(b_124367, NM(18), SITE(207407)); ({ const Value t305865[] = {TX(3233)}; invoke(t305864, NM(307), SITE(207408), t305865, uint32_t(1)); }); });
return undefined;
}
// wipeStep 195707
Value w23863(const Call& c) { Globals& G = *now_; (void)c;     Value t_124413 = c[0]; Value dt_124414 = c[1]; 
Value A3_124415 = (equal(get(G.S43_6810, NM(1230), SITE(207661)), TX(3063)) ? ({ Value t306115; t306115 = ({ const Value t306116 = get(G.tour_7129, NM(2475), SITE(207657)); if (t306116.none()) goto L306114; get(t306116, NM(1294), SITE(207658)); }); L306114: t306115; }) : (equal(get(G.S43_6810, NM(1230), SITE(207660)), TX(52)) ? get(G.venue_7130, NM(504), SITE(207659)) : null)); Value r4_124416 = (truthy(({ const Value t306119 = ({ const bool t306118 = !truthy(A3_124415); t306118 ? Value(t306118) : get(A3_124415, NM(695), SITE(207663)); }); truthy(t306119) ? t306119 : get(A3_124415, NM(491), SITE(207664)); })) ? Value(0.0) : ({ const Value t306117 = get(A3_124415, NM(542), SITE(207662)); truthy(t306117) ? t306117 : Value(0.0); })); Value sn_124417 = ({ const Value t306123 = ({ Value t306121; t306121 = ({ const Value t306122 = A3_124415; if (t306122.none()) goto L306120; get(t306122, NM(1111), SITE(207665)); }); L306120: t306121; }); truthy(t306123) ? t306123 : Value(0.0); });
(void)({ const Value t306124 = G.wipers_6940; ({ const Value t306125[] = {call(G.byHand_6941, undefined, nullptr, uint32_t(0))}; invoke(t306124, NM(459), SITE(207666), t306125, uint32_t(1)); }); });
(void)({ Value t306129 = G.wipers_6940; ({ const double t306128 = Jmax(0.0, Jmin(1.0, ((num(({ const Value t306127 = ({ const Value t306126 = get(t_124413, NM(2710), SITE(207667)); !t306126.none() ? t306126 : get(t_124413, NM(2544), SITE(207668)); }); !t306127.none() ? t306127 : Value(90.0); })) - 30.0) / 45.0))); set(t306129, NM(2540), Value(t306128), SITE(207669)); t306128; }); });
(void)({ const Value t306130 = G.wipers_6940; ({ const Value t306131[] = {dt_124414, made(SHAPE(3289), {Value((num(r4_124416) * (1.0 - num(sn_124417)))), Value((num(r4_124416) * num(sn_124417))), Value(less(get(t_124413, NM(449), SITE(207670)), Value(0.0), 1)), ({ const Value t306133 = get(t_124413, NM(1527), SITE(207671)); !t306133.none() ? t306133 : Value((num(({ const Value t306132 = get(t_124413, NM(1992), SITE(207672)); truthy(t306132) ? t306132 : Value(0.0); })) / 3.6)); })}), Value(function(w23864, "", 2, {}, 2))}; invoke(t306130, NM(655), SITE(207673), t306131, uint32_t(3)); }); });
(void)call(G.wipeKey_6945, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t306137 = ({ const Value t306136 = ({ const Value t306134 = get(G.wipers_6940, NM(1892), SITE(207674)); !truthy(t306134) ? t306134 : Value(less(get(G.wipers_6940, NM(729), SITE(207675)), Value(0.2), 1)); }); !truthy(t306136) ? t306136 : Value(({ Value t306135 = get(G.wipers_6940, NM(1230), SITE(207676)); equal(t306135, Value(G.OFF_357)); })); }); !truthy(t306137) ? t306137 : Value(!truthy(get(G.WIPE_6944, NM(1167), SITE(207677)))); }))) {
(void)({ const Value t306138[] = {TX(1142), TX(19267), TX(1142)}; call(G.nudge_6943, undefined, t306138, uint32_t(3)); });
}
return undefined;
}
// downUp 195893
Value w23896(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306274[] = {Value(false)}; call(G.walk5_6977, undefined, t306274, uint32_t(1)); });
if (!truthy(G.downFoot_6982)) {
return undefined;
}
(void)(G.downFoot_6982 = Value(false));
if (truthy(({ const double t306275 = G.byDown_6900; !truthy(t306275) ? Value(t306275) : Value(less(get(get(G.host4_6791, NM(219), SITE(207819)), NM(38), SITE(207820)), Value(0.0), 3)); }))) {
(void)call(G.down4_6980, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_6900 = 0.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196494
Value w24029(const Call& c) { Globals& G = *now_; (void)c;     Value k_124620 = c[0]; 
return ({ const Value t307016 = G.U_21; ({ const Value t307017[] = {k_124620}; invoke(t307016, NM(91), SITE(208500), t307017, uint32_t(1)); }); });
}
// function 196597
Value w24070(const Call& c) { (void)c;     Value k_124685 = c[0]; 
return Value((!equal(k_124685, TX(14320)) && !equal(k_124685, TX(14686))));
}
// point 197659
Value w24236(const Call& c) { Globals& G = *now_; (void)c;     Value e_124849 = c[0]; 
(void)({ Value t308176; t308176 = ({ const Value t308178 = ({ const Value t308177 = G.focusOn_7172; if (t308177.none()) goto L308175; get(t308177, NM(18), SITE(209477)); }); ({ const Value t308179[] = {TX(31)}; invoke(t308178, NM(2593), SITE(209478), t308179, uint32_t(1)); }); }); L308175: t308176; });
if ((G.grip_7173 && !equal(e_124849, G.focusOn_7172))) {
(void)f6900();
}
(void)(G.focusOn_7172 = e_124849);
if (truthy(e_124849)) {
{
(void)({ const Value t308180 = get(e_124849, NM(18), SITE(209479)); ({ const Value t308181[] = {TX(31)}; invoke(t308180, NM(307), SITE(209480), t308181, uint32_t(1)); }); });
if (!truthy(({ const Value t308182[] = {e_124849}; call(G.typing_7175, undefined, t308182, uint32_t(1)); }))) {
(void)({ const Value t308183 = e_124849; ({ const Value t308184[] = {made(SHAPE(3059), {Value(true)})}; invoke(t308183, NM(3758), SITE(209481), t308184, uint32_t(1)); }); });
}
(void)({ const Value t308185 = e_124849; ({ const Value t308186[] = {made(SHAPE(2529), {TX(14159), TX(14159)})}; invoke(t308185, NM(3902), SITE(209482), t308186, uint32_t(1)); }); });
Value p_124850 = ({ const Value t308187[] = {e_124849}; call(G.rollOf_7176, undefined, t308187, uint32_t(1)); });
if (truthy(p_124850)) {
{
Value r4_124851 = ({ const Value t308188 = e_124849; invoke(t308188, NM(11), SITE(209483), nullptr, uint32_t(0)); }); Value q2_124852 = ({ const Value t308189 = p_124850; invoke(t308189, NM(11), SITE(209484), nullptr, uint32_t(0)); });
if (({ Value t308190 = get(r4_124851, NM(13), SITE(209485)); less(t308190, add(get(q2_124852, NM(13), SITE(209486)), Value(8.0)), 0); })) {
(void)({ const Value t308191 = p_124850; ({ const Value t308192[] = {Value(0.0), Value((({ Value t308193 = get(r4_124851, NM(13), SITE(209487)); (num(t308193) - num(get(q2_124852, NM(13), SITE(209488)))); }) - 8.0))}; invoke(t308191, NM(4508), SITE(209489), t308192, uint32_t(2)); }); });
} else {
if (({ Value t308194 = get(r4_124851, NM(2096), SITE(209490)); less(t308194, Value((num(get(q2_124852, NM(2096), SITE(209491))) - 8.0)), 1); })) {
(void)({ const Value t308195 = p_124850; ({ const Value t308196[] = {Value(0.0), Value(({ double t308199 = (({ Value t308197 = get(r4_124851, NM(2096), SITE(209492)); (num(t308197) - num(get(q2_124852, NM(2096), SITE(209493)))); }) + 8.0); Jmin(t308199, (({ Value t308198 = get(r4_124851, NM(13), SITE(209494)); (num(t308198) - num(get(q2_124852, NM(13), SITE(209495)))); }) - 8.0)); }))}; invoke(t308195, NM(4508), SITE(209496), t308196, uint32_t(2)); }); });
}
}
if ((less(get(p_124850, NM(2587), SITE(209497)), Value(0.0), 1) && ({ Value t308203 = ({ double t308202 = ({ Value t308201 = get(({ const Value t308200 = e_124849; invoke(t308200, NM(11), SITE(209498), nullptr, uint32_t(0)); }), NM(2096), SITE(209499)); (num(t308201) - num(get(q2_124852, NM(13), SITE(209500)))); }); add(Value(t308202), get(p_124850, NM(2587), SITE(209501))); }); less(t308203, Value((num(get(p_124850, NM(3907), SITE(209502))) * 0.6)), 0); }))) {
(void)({ const double t308204 = 0.0; set(p_124850, NM(2587), Value(t308204), SITE(209503)); t308204; });
}
}
}
}
}
return undefined;
}
// function 197727
Value w24249(const Call& c) { (void)c;     Value e_124874 = c[0]; 
return ({ const Value t308283 = e_124874; ({ const Value t308284[] = {TX(19813)}; invoke(t308283, NM(2579), SITE(209542), t308284, uint32_t(1)); }); });
}
// function 197827
Value w24299(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308397 = G.tour_7129; ({ const Value t308398[] = {TX(1400), Value(0.0)}; invoke(t308397, NM(737), SITE(209617), t308398, uint32_t(2)); }); });
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f5, "draw.js:81 cell3"},
{(const void*)w51, "roadshape.js:64 function"},
{(const void*)f119, "traffic.js:347 wallfront"},
{(const void*)w216, "bones.js:90 function"},
{(const void*)f234, "carpipes.js:42 tube3"},
{(const void*)f255, "carart.js:1380 bend4"},
{(const void*)w306, "carart.js:1515 function"},
{(const void*)w318, "carart.js:1534 function"},
{(const void*)f333, "carart.js:1576 grade"},
{(const void*)f369, "sides.js:10 poly2"},
{(const void*)f394, "mould.js:30 go4"},
{(const void*)w404, "mould.js:35 function"},
{(const void*)w416, "mould.js:44 function"},
{(const void*)w425, "germanykit.js:10 area"},
{(const void*)f459, "form.js:11 line3"},
{(const void*)f925, "roadsolid.js:20 bodies2"},
{(const void*)w1071, "figure.js:214 plug"},
{(const void*)f1108, "fauna.js:188 mane"},
{(const void*)w1139, "fauna.js:294 function"},
{(const void*)w1180, "nature.js:18 function"},
{(const void*)w1193, "stationroom.js:15 function"},
{(const void*)f1236, "stationkinds.js:155 slabPosts"},
{(const void*)g1408, "stationlocal.js:92 function"}, {(const void*)w1408, "stationlocal.js:92 function"},
{(const void*)w1429, "stationlocal.js:108 function"},
{(const void*)g1567, "stationwild.js:21 function"}, {(const void*)w1567, "stationwild.js:21 function"},
{(const void*)w1592, "stationwild.js:33 function"},
{(const void*)g1605, "stationwild.js:39 function"}, {(const void*)w1605, "stationwild.js:39 function"},
{(const void*)g1659, "stationwild.js:60 function"}, {(const void*)w1659, "stationwild.js:60 function"},
{(const void*)g1751, "stationrest.js:70 function"}, {(const void*)w1751, "stationrest.js:70 function"},
{(const void*)g1780, "stationmoonrest.js:25 function"}, {(const void*)w1780, "stationmoonrest.js:25 function"},
{(const void*)g1833, "stationplays.js:48 rider2"}, {(const void*)w1833, "stationplays.js:48 rider2"},
{(const void*)w1882, "stationmoon.js:30 function"},
{(const void*)f1989, "leaf.js:6 retire"},
{(const void*)f2005, "clouds.js:226 inside13"},
{(const void*)w2211, "roadpaint.js:86 function"},
{(const void*)f2237, "roadpaint.js:118 laneSign"},
{(const void*)f2311, "roadview.js:384 at19"},
{(const void*)f2465, "roadview.js:653 folk4"}, {(const void*)w2465, "roadview.js:653 folk4"},
{(const void*)w2517, "roadview.js:757 function"},
{(const void*)w2743, "roadview.js:968 function"},
{(const void*)w2747, "alpsvillage.js:34 function"},
{(const void*)f2765, "alpsland.js:77 fronts3"}, {(const void*)w2765, "alpsland.js:77 fronts3"},
{(const void*)f2835, "nevadaview.js:324 porch"},
{(const void*)w2869, "nevadaland.js:68 function"},
{(const void*)w2912, "nevadaland.js:162 function"},
{(const void*)f2943, "nevadacanyon.js:57 bottom"},
{(const void*)f3168, "asiaview.js:437 r4"}, {(const void*)w3168, "asiaview.js:437 r4"},
{(const void*)f3310, "floridaview.js:303 dress4"}, {(const void*)w3310, "floridaview.js:303 dress4"},
{(const void*)w3475, "mooncity.js:84 function"},
{(const void*)w3526, "mooncity.js:128 function"},
{(const void*)f3566, "mooncity.js:180 t"},
{(const void*)f3656, "moonsky.js:85 flash2"},
{(const void*)f3661, "moonlockview.js:51 live"},
{(const void*)w3736, "dreamview.js:58 r"},
{(const void*)w3793, "japankit.js:170 function"},
{(const void*)w3823, "japantokyo.js:58 function"},
{(const void*)w3839, "japantokyo.js:95 function"},
{(const void*)w3877, "japantokyo.js:161 function"},
{(const void*)f3965, "japansights.js:37 signal"},
{(const void*)w4041, "japanview.js:12 function"},
{(const void*)w4084, "coarse.js:91 function"},
{(const void*)w4115, "bridges.js:48 function"},
{(const void*)w4152, "earth.js:72 function"},
{(const void*)w4234, "gorge.js:47 function"},
{(const void*)f4320, "terraces.js:6 want"},
{(const void*)w4329, "craters.js:10 function"},
{(const void*)f4443, "fans.js:63 sheet2"},
{(const void*)w4473, "sites.js:321 function"},
{(const void*)w4511, "mend.js:19 function"},
{(const void*)f4555, "stop.js:35 dim15"},
{(const void*)w4623, "form3.js:113 function"},
{(const void*)f4659, "form3.js:117 fan2"},
{(const void*)f4792, "loose.js:32 hash3"},
{(const void*)f4896, "meet.js:128 P15"},
{(const void*)f4898, "gate.js:10 room5"},
{(const void*)w5014, "skin.js:13 front"},
{(const void*)w5034, "skin.js:22 function"},
{(const void*)f5092, "solid.js:39 X"},
{(const void*)w5134, "solid.js:69 function"},
{(const void*)w5160, "solid.js:80 function"},
{(const void*)w5180, "solid.js:84 wide"},
{(const void*)f5200, "solid.js:100 tex3"}, {(const void*)w5200, "solid.js:100 tex3"},
{(const void*)f5237, "solid.js:145 V32"}, {(const void*)w5237, "solid.js:145 V32"},
{(const void*)f5285, "rows.js:8 most2"},
{(const void*)w5325, "rear.js:31 function"},
{(const void*)f5373, "crash.js:129 tone3"},
{(const void*)f5395, "carbook.js:18 at19"},
{(const void*)f5411, "garage.js:5 wide4"},
{(const void*)f5443, "body.js:43 lasts"},
{(const void*)w5466, "radio.js:23 function"},
{(const void*)w5470, "radio.js:24 function"},
{(const void*)w5711, "story.js:588 level"},
{(const void*)f5728, "careerroad.js:25 day17"}, {(const void*)w5728, "careerroad.js:25 day17"},
{(const void*)w5924, "career.js:805 function"},
{(const void*)w6043, "shoprudy.js:31 function"},
{(const void*)f6143, "shopunder.js:44 outBelow"},
{(const void*)w6173, "shopollie.js:66 function"},
{(const void*)w6177, "shopollie.js:69 function"},
{(const void*)w6365, "shopshed.js:123 function"},
{(const void*)f6509, "shopshed.js:283 mostly"},
{(const void*)w6570, "shopacts.js:39 function"},
{(const void*)w6627, "shopacts.js:121 at"},
{(const void*)w6632, "shopacts.js:133 fx"},
{(const void*)f6723, "shopbig.js:13 street8"},
{(const void*)f6823, "main.js:61 applyCar"}, {(const void*)w6823, "main.js:61 applyCar"},
{(const void*)f6824, "main.js:70 tempOf"},
{(const void*)w6832, "main.js:97 function"},
{(const void*)w6945, "clocks.js:1 chief"},
{(const void*)w7047, "draw.js:210 function"},
{(const void*)f7164, "dials2.js:12 topOf2"},
{(const void*)w7303, "dials2.js:358 back"},
{(const void*)w7507, "dials.js:307 major"},
{(const void*)w7577, "dials.js:418 back"},
{(const void*)w7692, "clocks.js:38 icon"},
{(const void*)w7740, "clocks.js:215 function"},
{(const void*)f7784, "clocks.js:290 size2"},
{(const void*)w7811, "report.js:13 way"},
{(const void*)w7967, "paint.js:80 function"},
{(const void*)w7977, "paint.js:87 draw"},
{(const void*)w7995, "loads.js:12 again2"},
{(const void*)f8028, "stands.js:16 g"},
{(const void*)w8063, "threewheel.js:49 function"},
{(const void*)w8075, "threewheel.js:68 function"},
{(const void*)w8078, "traffic.js:7 I"},
{(const void*)w8083, "traffic.js:11 ov3"},
{(const void*)w8222, "traffic.js:289 function"},
{(const void*)w8379, "traffic.js:578 nose"},
{(const void*)w8420, "traffic.js:645 lid"},
{(const void*)w8453, "traffic.js:672 back"},
{(const void*)w8567, "bones.js:20 ARM"},
{(const void*)w8571, "bones.js:22 FOOT"},
{(const void*)w8630, "carpipes.js:18 function"},
{(const void*)w8633, "carpipes.js:18 function"},
{(const void*)w8731, "young.js:29 LIT2"},
{(const void*)w8763, "young.js:390 rear"},
{(const void*)w8830, "bikes.js:103 rear"},
{(const void*)w9008, "cars3.js:14 oct"},
{(const void*)w9161, "hoods.js:46 draw"},
{(const void*)w9274, "young.js:15 door"},
{(const void*)w9355, "blades.js:9 two4"},
{(const void*)w9356, "blades.js:9 one3"},
{(const void*)w9372, "blades.js:47 fits3"},
{(const void*)w9484, "germanyview.js:37 burg"},
{(const void*)w9490, "germanyview.js:71 frisian"},
{(const void*)w9526, "germanchurches.js:6 tri"},
{(const void*)w9608, "germanydom.js:102 regions"},
{(const void*)w9642, "peoples.js:51 wideOf"},
{(const void*)w9651, "pumproofs.js:22 set2"},
{(const void*)w9688, "pumproofs.js:62 swept"},
{(const void*)f9785, "alpsview.js:54 foot8"},
{(const void*)w9826, "alpsview.js:107 land_"},
{(const void*)w9904, "germanysights.js:69 altfarm"},
{(const void*)w10001, "germanyland.js:56 behind"},
{(const void*)f10085, "germanylittles.js:12 q2"},
{(const void*)w10173, "road.js:7 function"},
{(const void*)w10184, "roadkit.js:8 kitOf3"},
{(const void*)w10194, "roadlamps.js:14 whiteAt"},
{(const void*)f10228, "roadside.js:55 grow3"},
{(const void*)w10269, "roadside.js:129 function"},
{(const void*)w10274, "openland.js:16 lift"},
{(const void*)w10323, "townside.js:55 lie"},
{(const void*)w10382, "roadfine.js:6 hairOf"},
{(const void*)w10462, "roadhorn.js:43 mind"},
{(const void*)w10504, "roadfast.js:50 function"},
{(const void*)w10520, "roadfast.js:77 function"},
{(const void*)w10544, "roadyard.js:25 slope"},
{(const void*)w10554, "roadyard.js:67 function"},
{(const void*)w10603, "roadclose.js:94 halts"},
{(const void*)w10620, "roadsolid.js:49 ours"},
{(const void*)w10737, "roadround.js:16 may"},
{(const void*)w10896, "roadage.js:71 strips"},
{(const void*)w10991, "figure.js:12 cross"},
{(const void*)w11268, "roadstop.js:48 tint"},
{(const void*)w11325, "roadstop.js:183 put"},
{(const void*)w11356, "stationlocal.js:17 function"},
{(const void*)w11379, "stationlocal.js:40 function"},
{(const void*)w11546, "stationlife.js:88 function"},
{(const void*)w11591, "stationlife.js:142 trip"},
{(const void*)w11645, "stationlife.js:201 function"},
{(const void*)w11680, "stationlife.js:247 box"},
{(const void*)w11749, "stationlife.js:267 grill"},
{(const void*)w11762, "roadsky.js:70 paraglider"},
{(const void*)w11803, "roadherd.js:63 function"},
{(const void*)w11807, "shopwrecks.js:1 blown"},
{(const void*)w11832, "shopthings.js:1 boxstand"},
{(const void*)w11962, "clouds.js:114 side4"},
{(const void*)w11997, "weather.js:64 function"},
{(const void*)w12041, "weather.js:220 gritted"},
{(const void*)w12042, "weather.js:221 tell"},
{(const void*)w12179, "weatherview.js:119 function"},
{(const void*)w12206, "shopthings.js:22 in"},
{(const void*)w12254, "shopthings.js:97 bottles"},
{(const void*)w12265, "shopthings.js:108 television"},
{(const void*)w12399, "roaddust.js:28 plume"},
{(const void*)w12482, "stills.js:16 begin"},
{(const void*)w12509, "roadview.js:95 seaShare"},
{(const void*)w12589, "alpssights.js:42 watercastle"},
{(const void*)w12718, "alpsland.js:37 has"},
{(const void*)w12944, "nevadaview.js:233 function"},
{(const void*)w13028, "nevadaland.js:6 function"},
{(const void*)w13090, "nevadaland.js:147 function"},
{(const void*)w13102, "nevadaregions.js:6 snowy5"},
{(const void*)w13262, "nevadasights.js:130 blimphall"},
{(const void*)w13306, "nevadalittles.js:12 day7"},
{(const void*)w13325, "nevadalittles.js:27 r"},
{(const void*)w13481, "nevadacity.js:56 canalpalace"},
{(const void*)f13485, "nevadacity.js:65 dep"},
{(const void*)f13505, "nevadacity.js:110 h4"},
{(const void*)f13561, "africaplants.js:23 at19"},
{(const void*)w13581, "africaplants.js:35 fig"},
{(const void*)w13584, "africaplants.js:35 function"},
{(const void*)w13715, "africalittles.js:98 picnic"},
{(const void*)f13737, "africaview.js:25 X"},
{(const void*)w13747, "africaview.js:31 function"},
{(const void*)w13775, "africaview.js:58 market"},
{(const void*)w13906, "africamarket.js:56 behind4"},
{(const void*)f14014, "asiaview.js:241 soil"},
{(const void*)w14022, "asiaview.js:271 longhouses"},
{(const void*)w14098, "asiaview.js:404 netmenders"},
{(const void*)w14280, "africaplaces.js:142 function"},
{(const void*)w14318, "africaplaces.js:184 nightfood"},
{(const void*)w14360, "africa.js:8 function"},
{(const void*)w14382, "africa.js:32 function"},
{(const void*)w14406, "africa.js:114 species"},
{(const void*)w14493, "asiabazaar.js:76 function"},
{(const void*)w14586, "floridaview.js:47 function"},
{(const void*)w14723, "floridaview.js:284 armadillo"},
{(const void*)w14853, "floridaplaces.js:218 sugarmill"},
{(const void*)w15053, "moonplace.js:25 chapter"},
{(const void*)w15083, "moonstamp.js:29 green"},
{(const void*)w15088, "moonstamp.js:50 roofing"},
{(const void*)w15158, "moontown.js:57 slide"},
{(const void*)f15262, "mooncity.js:127 P15"}, {(const void*)w15262, "mooncity.js:127 P15"},
{(const void*)w15267, "mooncity.js:127 height"},
{(const void*)w15293, "mooncity.js:244 apply"},
{(const void*)w15325, "moonlockview.js:60 hexa"},
{(const void*)w15357, "moonsights.js:15 printer"},
{(const void*)w15439, "dreamview.js:109 solar"},
{(const void*)w15476, "dreamview.js:160 luggage"},
{(const void*)w15529, "japankit.js:21 meadow2"},
{(const void*)w15623, "japantokyo.js:153 neon"},
{(const void*)w15663, "japansights.js:8 crowd3"},
{(const void*)w15853, "japanlittles.js:107 function"},
{(const void*)w15940, "japan.js:11 city3"},
{(const void*)w15946, "japan.js:21 knolls2"},
{(const void*)w16083, "bridges.js:36 function"},
{(const void*)f16161, "roofs.js:70 head6"},
{(const void*)w16184, "roofs.js:123 stone"},
{(const void*)w16200, "rails.js:18 closer"},
{(const void*)w16207, "rails.js:23 at"},
{(const void*)f16227, "rails.js:69 place9"},
{(const void*)f16349, "sites.js:138 line10"},
{(const void*)w16398, "sites.js:228 function"},
{(const void*)w16419, "sites.js:284 build"},
{(const void*)w16430, "mend.js:9 function"},
{(const void*)w16440, "stakes.js:3 dim11"},
{(const void*)w16473, "close.js:17 stone"},
{(const void*)w16551, "moon.js:74 function"},
{(const void*)f16718, "moon.js:170 P15"},
{(const void*)w16814, "houses.js:4 key2"},
{(const void*)w16891, "cast.js:44 stride"},
{(const void*)w16926, "scene.js:13 function"},
{(const void*)w17026, "scene.js:190 function"},
{(const void*)w17151, "scene.js:294 function"},
{(const void*)f17185, "scene.js:329 r4"},
{(const void*)f17249, "scene.js:426 run9"},
{(const void*)w17257, "scene.js:435 rise"},
{(const void*)w17321, "pen.js:13 path3"},
{(const void*)w17342, "pen.js:35 rear"},
{(const void*)w17375, "out.js:6 function"},
{(const void*)w17382, "out.js:10 constructor"},
{(const void*)w17492, "rules.js:40 function"},
{(const void*)w17515, "fallen.js:18 one"},
{(const void*)w17520, "herd.js:10 function"},
{(const void*)w17577, "moonview.js:86 moves"},
{(const void*)w17637, "others.js:15 stands2"},
{(const void*)w17664, "others.js:63 glow"},
{(const void*)w17711, "view.js:6 unit4"},
{(const void*)w17727, "view.js:21 function"},
{(const void*)w17731, "view.js:28 trail"},
{(const void*)w17955, "scene.js:122 hand"},
{(const void*)w18017, "scene.js:288 x0"},
{(const void*)f18039, "scene.js:384 see3"},
{(const void*)w18096, "scene.js:611 function"},
{(const void*)w18201, "ride.js:69 ahead"},
{(const void*)w18278, "order.js:15 function"},
{(const void*)w18298, "profile.js:17 rename"},
{(const void*)w18372, "rival.js:5 along2"},
{(const void*)w18411, "link.js:43 function"},
{(const void*)w18591, "crowd.js:132 worry"},
{(const void*)w18648, "crowd.js:262 deal"},
{(const void*)w18737, "surroundlife.js:71 function"},
{(const void*)w18767, "surroundlife.js:102 function"},
{(const void*)w18782, "surroundlife.js:118 function"},
{(const void*)w18819, "surroundlife.js:158 function"},
{(const void*)w18831, "surroundlife.js:170 function"},
{(const void*)w18937, "surround.js:70 function"},
{(const void*)w18980, "surround.js:116 function"},
{(const void*)w18994, "surround.js:131 function"},
{(const void*)w19014, "surround.js:152 function"},
{(const void*)w19020, "surround.js:160 function"},
{(const void*)w19090, "surround.js:241 old3"},
{(const void*)w19134, "station.js:37 stop"},
{(const void*)w19174, "station.js:127 function"},
{(const void*)w19180, "station.js:137 recall"},
{(const void*)w19201, "station.js:160 chain"},
{(const void*)w19218, "station.js:206 function"},
{(const void*)w19259, "radio.js:49 function"},
{(const void*)w19406, "stage.js:75 function"},
{(const void*)w19586, "board.js:38 turn6"},
{(const void*)w19599, "board.js:65 bar2"},
{(const void*)w19687, "bend.js:26 wake4"},
{(const void*)w19711, "reins.js:46 function"},
{(const void*)w19844, "tour.js:215 above"},
{(const void*)w19873, "tour.js:263 function"},
{(const void*)w19914, "tilt.js:13 function"},
{(const void*)w19977, "hello.js:49 rest"},
{(const void*)f20124, "heat.js:89 near14"},
{(const void*)w20166, "story.js:68 then"},
{(const void*)w20210, "story.js:147 ask"},
{(const void*)w20325, "story.js:347 then"},
{(const void*)w20371, "story.js:425 act"},
{(const void*)w20393, "story.js:462 function"},
{(const void*)w20476, "career.js:121 faultOf"},
{(const void*)w20592, "career.js:409 function"},
{(const void*)w20623, "career.js:487 text"},
{(const void*)w20629, "career.js:489 text"},
{(const void*)w20639, "career.js:492 title"},
{(const void*)w20691, "career.js:505 function"},
{(const void*)w20712, "career.js:555 function"},
{(const void*)w20795, "career.js:639 on"},
{(const void*)w20834, "career.js:709 tripFuel"},
{(const void*)w20872, "career.js:950 briefing"},
{(const void*)w20908, "career.js:991 pits"},
{(const void*)w20956, "career.js:1024 function"},
{(const void*)w20967, "career.js:1028 function"},
{(const void*)w20980, "career.js:1036 rented"},
{(const void*)w21065, "careerrun.js:43 place"},
{(const void*)w21156, "shoprudy.js:71 function"},
{(const void*)w21190, "shopcar.js:40 function"},
{(const void*)w21202, "shopmarta.js:35 function"},
{(const void*)w21323, "shopollie.js:84 function"},
{(const void*)w21452, "shophome.js:1 RARE"},
{(const void*)w21525, "shophome.js:5 S36"},
{(const void*)w21568, "shophome.js:81 function"},
{(const void*)w21791, "shopshed.js:291 bow3"},
{(const void*)w21824, "shopacts.js:170 mix"},
{(const void*)w21930, "shoplife.js:46 function"},
{(const void*)g22004, "shopsound.js:30 get"}, {(const void*)w22004, "shopsound.js:30 get"},
{(const void*)w22334, "firstplaces.js:55 hens"},
{(const void*)w22381, "firstplaces.js:124 function"},
{(const void*)w22392, "firstplaces.js:155 sign"},
{(const void*)w22476, "firstevening.js:155 lamp"},
{(const void*)w22623, "lastweek.js:79 function"},
{(const void*)w22768, "weekcard.js:146 function"},
{(const void*)f22874, "storyart.js:21 ridge9"},
{(const void*)w23006, "storyart.js:119 back"},
{(const void*)w23072, "storyart.js:144 over"},
{(const void*)w23084, "storyart.js:158 pit2"},
{(const void*)w23102, "storyart.js:172 clockhand"},
{(const void*)w23185, "storyart.js:203 function"},
{(const void*)w23195, "storyart.js:205 over"},
{(const void*)w23250, "storyart.js:226 counter"},
{(const void*)w23262, "storyart.js:229 over"},
{(const void*)w23299, "storyview.js:24 NAME3"},
{(const void*)w23301, "storyview.js:29 function"},
{(const void*)w23337, "roadpages.js:24 me"},
{(const void*)w23363, "roadpages.js:48 function"},
{(const void*)w23441, "roadcards.js:79 function"},
{(const void*)w23455, "roadcards.js:85 tow"},
{(const void*)w23496, "careerview.js:8 coatIn"},
{(const void*)w23577, "careerview.js:147 function"},
{(const void*)f23700, "careerview.js:268 hand7"},
{(const void*)w23765, "main.js:91 keepTank"},
{(const void*)w23819, "main.js:240 function"},
{(const void*)w23863, "main.js:286 wipeStep"},
{(const void*)w23896, "main.js:308 downUp"},
{(const void*)w24029, "main.js:431 function"},
{(const void*)w24070, "main.js:465 function"},
{(const void*)w24236, "main.js:610 point"},
{(const void*)w24249, "main.js:621 function"},
{(const void*)w24299, "main.js:636 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
